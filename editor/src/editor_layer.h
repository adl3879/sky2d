#pragma once

#include "core/layer.h"
#include <skypch.h>

namespace sky {
class EditorLayer : public Layer {
  public:
    EditorLayer() = default;
    ~EditorLayer() override = default;

    void onAttach() override;
    void onDetach() override;
    void onUpdate(float dt) override;
    void onEvent(Event &e) override;
    void onFixedUpdate(float dt) override;
    void onImGuiRender() override;
};
}