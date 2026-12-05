#include "overworld_scene.h"

#include "engine/renderer/color.h"
#include "engine/renderer/primitive_renderer.h"
#include "engine/renderer/render_command.h"

namespace scenes {

void OverworldScene::OnRender() {
	engine::renderer::PrimitiveRenderer::DrawQuad(
        280.0f, 0.0f, 400.0f, 180.0f, engine::renderer::Color(0.16f, 0.20f, 0.28f, 1.0f));
}

} // namespace scenes