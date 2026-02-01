#pragma once
#include <d3d11.h>
#include <wrl/client.h>

class DX11Renderer {
public:
    DX11Renderer(HWND hwnd);
    ~DX11Renderer();

    void beginFrame(float r, float g, float b);
    void endFrame();

private:
    Microsoft::WRL::ComPtr<ID3D11Device> device;
    Microsoft::WRL::ComPtr<ID3D11DeviceContext> context;
    Microsoft::WRL::ComPtr<IDXGISwapChain> swapchain;
    Microsoft::WRL::ComPtr<ID3D11RenderTargetView> rtv;
};
