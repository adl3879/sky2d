#include "application.h"

extern sky::Application *createApplication();

int main(int argc, char **argv) {
    auto app = sky::createApplication();
    app->run();
    delete app;
}
