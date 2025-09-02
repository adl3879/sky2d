#pragma once

#include "layer_stack.h"

int main(int argc, char** argv);

namespace sky {
class Application {
  public:
    Application();
    virtual ~Application();  

    Application(const Application&) = delete;
    Application& operator=(const Application&) = delete;

    static constexpr int WIDTH = 1;
    static constexpr int HEIGHT = 1;
    static constexpr const char* TITLE = "Sky 2D Engine";

  public:
    void pushLayer(Layer *layer);
    void pushOverlay(Layer *layer);
  
  private:
    void run();

  private:
    friend int ::main(int argc, char** argv);

  private:
    LayerStack m_layerStack{};
};

Application *createApplication();
}