#include "application.h"

namespace sky {
Application::Application() {
}

Application::~Application() {}

void Application::run() {
    while (true) {
        //
    }
}

void Application::pushLayer(Layer *layer) {
    m_layerStack.pushLayer(layer);
    layer->onAttach();
}

void Application::pushOverlay(Layer *layer)  {
    m_layerStack.pushOverlay(layer);
    layer->onAttach();
}
}