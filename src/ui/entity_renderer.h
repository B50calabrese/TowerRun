#ifndef UI_ENTITY_RENDERER_H
#define UI_ENTITY_RENDERER_H

#include "engine/ecs/registry.h"

namespace ui {

/**
 * Renders all entities that are currently contained within the entity registry.
 */
class EntityRenderer {
 public:
  static void Render(const engine::ecs::Registry& registry);
};

}  // namespace ui

#endif  // UI_ENTITY_RENDERER_H