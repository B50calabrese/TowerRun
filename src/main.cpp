#include <utility>

#include "flags.h"
#include "game_app.h"

int main(int argc, char** argv) {
  engine::core::AppConfig config;
  config.title = "TowerRun";
  config.width = static_cast<std::uint32_t>(WINDOW_WIDTH);
  config.height = static_cast<std::uint32_t>(WINDOW_HEIGHT);
  config.clear_color = engine::renderer::Color(0.08f, 0.11f, 0.18f, 1.0f);
  config.max_frames = engine::core::Application::ParseMaxFrames(argc, argv);

  GameApp app(std::move(config));
  return app.Run();
}