#include "overworld_scene.h"

#include "engine/ecs/components.h"
#include "engine/math/vector2.h"
#include "engine/renderer/color.h"
#include "engine/renderer/primitive_renderer.h"

#include "ui/entity_renderer.h"

namespace scenes {

void OverworldScene::OnEnter() {
  for (int i = 0; i <= 10; i++) {
    auto entity = registry_.CreateEntity();
    registry_.AddComponent<engine::ecs::Transform2DComponent>(
        entity, engine::math::Vector2(i * 50.0f, i * 50.0f), engine::math::Vector2(10.0f, 10.0f),
        0.0f);
  }
}

void OverworldScene::OnRender() {
  engine::renderer::PrimitiveRenderer::BeginBatch(1280, 720, false);
  ui::EntityRenderer::Render(registry_);
  engine::renderer::PrimitiveRenderer::EndBatch();
}

}  // namespace scenes