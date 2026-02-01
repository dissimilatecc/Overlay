#include "window/window.h"
#include "render/dx11/DX11Renderer.h"
#include <Windows.h>

int WINAPI wWinMain(HINSTANCE, HINSTANCE, PWSTR, int) {
    Window window(1280, 720, L"DirectX 11 Renderer");
    DX11Renderer renderer(window.handle());

    while (window.processMessages()) {
        renderer.beginFrame(0.1f, 0.2f, 0.35f);
        renderer.endFrame();
    }
    return 0;
}
