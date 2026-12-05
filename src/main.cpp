#include "engine/core/clock.h"
#include "engine/core/scene.h"
#include "engine/core/timestep.h"
#include "engine/input/input.h"
#include "engine/platform/window.h"
#include "engine/renderer/color.h"
#include "engine/renderer/primitive_renderer.h"
#include "engine/renderer/render_command.h"

#include <thread>

#include "flags.h"
#include "scenes/overworld_scene.h"

int main(void) {
  engine::platform::WindowProps window_props;
  window_props.title = "TowerRun";
  window_props.width = WINDOW_WIDTH;
  window_props.height = WINDOW_HEIGHT;

  auto window = engine::platform::Window::Create(window_props);
  // Error cases
  if (!window) {
    return 1;
  }
  engine::input::Input::SetTargetWindow(window.get());
  if (!engine::renderer::PrimitiveRenderer::Initialize()) {
    return 1;
  }

  engine::renderer::RenderCommand::SetViewport(0, 0, window->GetWidth(), window->GetHeight());

  engine::core::SceneManager scene_manager;
  scene_manager.RegisterScene("overworld", std::make_unique<scenes::OverworldScene>());
  scene_manager.SwitchTo("overworld");

  engine::core::Clock clock;
  while (!window->ShouldClose()) {
    const engine::core::Timestep dt = clock.Tick();
    scene_manager.Update(dt);

    engine::renderer::RenderCommand::SetClearColor(
        engine::renderer::Color(0.08f, 0.10f, 0.14f, 1.0f));
    engine::renderer::RenderCommand::Clear();

    engine::renderer::PrimitiveRenderer::BeginBatch(static_cast<float>(window->GetWidth()),
                                                    static_cast<float>(window->GetHeight()));

    scene_manager.Render();

    engine::renderer::PrimitiveRenderer::EndBatch();
    window->OnUpdate();
  }

  engine::renderer::PrimitiveRenderer::Shutdown();
  return 0;
}