#ifndef SCENES_OVERWORLD_SCENE_H_
#define SCENES_OVERWORLD_SCENE_H_

#include "engine/core/log.h"
#include "engine/core/scene.h"
#include "engine/core/timestep.h"
#include "engine/ecs/registry.h"

namespace scenes {

/**
 * Scene to represent the actual overworld of the game itself.
 */
class OverworldScene : public engine::core::Scene {
 public:
  void OnEnter();

  void OnExit() {}

  void OnUpdate(engine::core::Timestep dt) {
    dt = dt;
  }

  void OnRender();

 private:
  engine::ecs::Registry registry_;
};

}  // namespace scenes

#endif  // SCENES_OVERWORLD_SCENE_H_