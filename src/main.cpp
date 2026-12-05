#include "engine/input/input.h"
#include "engine/platform/window.h"
#include "engine/renderer/color.h"
#include "engine/renderer/primitive_renderer.h"
#include "engine/renderer/render_command.h"

#include <thread>

#include "flags.h"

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

  while (!window->ShouldClose()) {
  	window->OnUpdate();
	
    engine::renderer::RenderCommand::SetClearColor(
    	engine::renderer::Color(0.09f, 0.11f, 0.15f, 1.0f));
    engine::renderer::RenderCommand::Clear();
  }

  engine::renderer::PrimitiveRenderer::Shutdown();
  return 0;
}