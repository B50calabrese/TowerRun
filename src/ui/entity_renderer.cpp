#include "entity_renderer.h"

#include "engine/ecs/components.h"
#include "engine/renderer/color.h"
#include "engine/renderer/primitive_renderer.h"
#include "engine/renderer/render_command.h"

namespace ui {

void EntityRenderer::Render(engine::ecs::Registry& registry) {
  registry.GetView<engine::ecs::Transform2DComponent>().Each(
      [](engine::ecs::EntityId, const engine::ecs::Transform2DComponent& tf) {
        engine::renderer::PrimitiveRenderer::DrawQuad(tf.position, tf.scale,
                                                    engine::renderer::Color::White());
      });
}

}  // namespace ui