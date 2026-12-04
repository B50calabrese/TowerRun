#include "engine/platform/window.h"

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

  while (!window->ShouldClose()) {
  	window->OnUpdate();
  }
  return 0;
}