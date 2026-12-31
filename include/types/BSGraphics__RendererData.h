// BSGraphics__RendererData -- the class owns functions of the original (names from its link map / debug information); its members (below) have the names of Fallout 4's class
// Declares the methods of src/engine/bsgraphics/BSGraphics__RendererData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "skd.h"

struct HWND__;
struct HINSTANCE__;
struct IDXGISwapChain;
struct ID3D11Device;
struct ID3D11DeviceContext;
struct ID3D11Texture2D;
struct ID3D11RenderTargetView;
struct ID3D11DepthStencilView;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;

// a texture the game draws into, with the views of it
struct BSGraphics__RenderTarget {
    ID3D11Texture2D*              texture;                           // 00  // src: FO4_PDB (BSGraphics::RenderTarget::pTexture)
    ID3D11Texture2D*              copyTexture;                       // 08  // src: FO4_PDB (BSGraphics::RenderTarget::pCopyTexture)
    ID3D11RenderTargetView*       renderTargetView;                  // 10  // src: FO4_PDB (BSGraphics::RenderTarget::pRTView)
    ID3D11ShaderResourceView*     shaderResourceView;                // 18  // src: FO4_PDB (BSGraphics::RenderTarget::pSRView)
    ID3D11ShaderResourceView*     copyShaderResourceView;            // 20  // src: FO4_PDB (BSGraphics::RenderTarget::pCopySRView)
    ID3D11UnorderedAccessView*    unorderedAccessView;               // 28  // src: FO4_PDB (BSGraphics::RenderTarget::pUAView)
};
static_assert(sizeof(BSGraphics__RenderTarget) == 0x30, "BSGraphics__RenderTarget layout");

struct BSGraphics__RendererWindow {
    HWND__*                       hWnd;                              // 00  // src: FO4_PDB (BSGraphics::RendererWindow::hWnd)
    int32_t                       windowX;                           // 08  // src: FO4_PDB (BSGraphics::RendererWindow::iWindowX)
    int32_t                       windowY;                           // 0C  // src: FO4_PDB (BSGraphics::RendererWindow::iWindowY)
    uint32_t                      windowWidth;                       // 10  // src: FO4_PDB (BSGraphics::RendererWindow::uiWindowWidth)
    uint32_t                      windowHeight;                      // 14  // src: FO4_PDB (BSGraphics::RendererWindow::uiWindowHeight)
    IDXGISwapChain*               swapChain;                         // 18  // src: FO4_PDB (BSGraphics::RendererWindow::pSwapChain)
    BSGraphics__RenderTarget      swapChainRenderTarget;             // 20  // src: FO4_PDB (BSGraphics::RendererWindow::SwapChainRenderTarget)

    BSGraphics__RendererWindow() {
        hWnd = nullptr;
        windowX = 0;
        windowY = 0;
        windowWidth = 0;
        windowHeight = 0;
        swapChain = nullptr;
        swapChainRenderTarget.texture = nullptr;
        swapChainRenderTarget.copyTexture = nullptr;
        swapChainRenderTarget.renderTargetView = nullptr;
        swapChainRenderTarget.shaderResourceView = nullptr;
        swapChainRenderTarget.copyShaderResourceView = nullptr;
    }
};
static_assert(sizeof(BSGraphics__RendererWindow) == 0x50, "BSGraphics__RendererWindow layout");

struct BSGraphics__DepthStencilTarget {
    ID3D11Texture2D*              texture;                           // 00  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pTexture)
    ID3D11DepthStencilView*       views[4];                          // 08  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pDSView)
    ID3D11DepthStencilView*       readOnlyDepthViews[4];             // 28  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pDSViewReadOnlyDepth)
    ID3D11DepthStencilView*       readOnlyStencilViews[4];           // 48  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pDSViewReadOnlyStencil)
    ID3D11DepthStencilView*       readOnlyViews[4];                  // 68  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pDSViewReadOnlyDepthStencil)
    ID3D11ShaderResourceView*     depthResourceView;                 // 88  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pSRViewDepth)
    ID3D11ShaderResourceView*     stencilResourceView;               // 90  // src: FO4_PDB (BSGraphics::DepthStencilTarget::pSRViewStencil)

    BSGraphics__DepthStencilTarget() {
        texture = nullptr;
        depthResourceView = nullptr;
        stencilResourceView = nullptr;
        memset(views, 0, 0x80);  // the four tables of views
    }
};
static_assert(sizeof(BSGraphics__DepthStencilTarget) == 0x98, "BSGraphics__DepthStencilTarget layout");

struct BSGraphics__CubeMapRenderTarget {
    ID3D11Texture2D*              texture;                           // 00  // src: FO4_PDB (BSGraphics::CubeMapRenderTarget::pTexture)
    ID3D11RenderTargetView*       sideViews[6];                      // 08  // src: FO4_PDB (BSGraphics::CubeMapRenderTarget::pRTView)
    ID3D11ShaderResourceView*     shaderResourceView;                // 38  // src: FO4_PDB (BSGraphics::CubeMapRenderTarget::pSRView)
};
static_assert(sizeof(BSGraphics__CubeMapRenderTarget) == 0x40, "BSGraphics__CubeMapRenderTarget layout");

// What the renderer keeps about Direct3D: the device, the windows and everything the game draws into.
// The fields stand in the order of Fallout 4's class, which has two pointers more in front.
struct BSGraphics__RendererData {
    SKD_METHOD char* RendererData();                    // sub_141013cf0

    uint32_t                      adapter;                           // 00  // src: FO4_PDB (BSGraphics::RendererData::uiAdapter)
    uint32_t                      desiredRefreshRate[2];             // 04  // src: FO4_PDB (BSGraphics::RendererData::DesiredRefreshRate)
    uint32_t                      actualRefreshRate[2];              // 0C  // src: FO4_PDB (BSGraphics::RendererData::ActualRefreshRate)
    uint32_t                      scaleMode;                         // 14  // src: FO4_PDB (BSGraphics::RendererData::ScaleMode)
    uint32_t                      scanlineMode;                      // 18  // src: FO4_PDB (BSGraphics::RendererData::ScanlineMode)
    int32_t                       fullScreen;                        // 1C  // src: FO4_PDB (BSGraphics::RendererData::bFullScreen)
    bool                          appFullScreen;                     // 20  // src: FO4_PDB (BSGraphics::RendererData::bAppFullScreen)
    bool                          borderlessWindow;                  // 21  // src: FO4_PDB (BSGraphics::RendererData::bBorderlessWindow)
    bool                          vSync;                             // 22  // src: FO4_PDB (BSGraphics::RendererData::bVSync)
    bool                          initialized;                       // 23  // src: FO4_PDB (BSGraphics::RendererData::bInitialized)
    bool                          requestWindowSizeChange;           // 24  // src: FO4_PDB (BSGraphics::RendererData::bRequestWindowSizeChange)
    bool                          unk25;                             // 25
    uint32_t                      newWidth;                          // 28  // src: FO4_PDB (BSGraphics::RendererData::uiNewWidth)
    uint32_t                      newHeight;                         // 2C  // src: FO4_PDB (BSGraphics::RendererData::uiNewHeight)
    uint32_t                      presentInterval;                   // 30  // src: FO4_PDB (BSGraphics::RendererData::uiPresentInterval)
    ID3D11Device*                 device;                            // 38  // src: FO4_PDB (BSGraphics::RendererData::pDevice)
    ID3D11DeviceContext*          context;                           // 40  // src: FO4_PDB (BSGraphics::RendererData::pContext)
    BSGraphics__RendererWindow    renderWindows[32];                 // 48  // src: FO4_PDB (BSGraphics::RendererData::RenderWindowA)
    BSGraphics__RenderTarget      renderTargets[116];                // A48  // src: FO4_PDB (BSGraphics::RendererData::pRenderTargetsA)
    BSGraphics__DepthStencilTarget depthStencilTargets[12];           // 2008  // src: FO4_PDB (BSGraphics::RendererData::pDepthStencilTargetsA)
    BSGraphics__CubeMapRenderTarget cubeMapRenderTargets[1];           // 2728  // src: FO4_PDB (BSGraphics::RendererData::pCubeMapRenderTargetsA)
    unsigned char                 texture3DRenderTargets[3][0x20];         // 2768  // src: COMMONLIB (RendererData::texture3DRenderTargets)
    float                         clearColor[4];                     // 27C8  // src: COMMONLIB (RendererData::clearColor)
    uint8_t                       clearStencil;                      // 27D8  // src: COMMONLIB (RendererData::clearStencil)
    alignas(8) unsigned char      rendererLock[0x28];                // 27E0  // src: FO4_PDB (BSGraphics::RendererData::RendererLock)
};
static_assert(offsetof(BSGraphics__RendererData, renderWindows) == 0x48, "BSGraphics__RendererData layout");
static_assert(offsetof(BSGraphics__RendererData, renderTargets) == 0xA48, "BSGraphics__RendererData layout");
static_assert(offsetof(BSGraphics__RendererData, depthStencilTargets) == 0x2008, "BSGraphics__RendererData layout");
static_assert(offsetof(BSGraphics__RendererData, cubeMapRenderTargets) == 0x2728, "BSGraphics__RendererData layout");
static_assert(offsetof(BSGraphics__RendererData, texture3DRenderTargets) == 0x2768, "BSGraphics__RendererData layout");
static_assert(offsetof(BSGraphics__RendererData, rendererLock) == 0x27E0, "BSGraphics__RendererData layout");
