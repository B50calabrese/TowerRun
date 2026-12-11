#ifndef GAME_APP_H_
#define GAME_APP_H_

#include "engine/core/application.h"
#include "engine/core/scene.h"

class GameApp : public engine::core::Application {
 public:
  explicit GameApp(engine::core::AppConfig config);

 protected:
  void OnInit() override;
  void OnUpdate(float dt) override;
  void OnRender(float width, float height) override;
  void OnShutdown() override;

 private:
  engine::core::SceneManager scene_manager_;
};

#endif  // GAME_APP_H