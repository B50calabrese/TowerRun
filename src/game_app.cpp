#include "game_app.h"

#include "engine/core/timestep.h"

#include <memory>

#include "scenes/overworld_scene.h"

GameApp::GameApp(engine::core::AppConfig config) : engine::core::Application(std::move(config)) {}

void GameApp::OnInit() {
  scene_manager_.RegisterScene("overworld_scene", std::make_unique<scenes::OverworldScene>());

  scene_manager_.SwitchTo("overworld_scene");
}

void GameApp::OnUpdate(float dt) {
  scene_manager_.Update(engine::core::Timestep(dt));
}

void GameApp::OnRender(float, float) {
  scene_manager_.Render();
}

void GameApp::OnShutdown() {}