// BSGraphics__Renderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__Renderer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGraphics__Renderer.cpp.
#include "types/BSGraphics__Renderer.h"
#include "public_slots.h"
#include "d3d11_slots.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include <unknwn.h>
#include "global_names.h"  // global names
#include "types/Struct_14100bac0.h"
#include "types/SkinPartitionIndexBuffer.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/Struct_14100f570.h"
extern "C" long long BSGraphics_CreateSwapChainRenderTarget(unsigned int a1);
extern "C" void BSGraphics_State_ResetCachedState(void* a1);
extern "C" unsigned int BSGraphics_State_GetCurrentDepthStencilWord(char* a);
extern "C" unsigned int sub_141015520(char* a);
extern "C" unsigned int sub_141015570(char* a);
extern "C" unsigned int sub_141015590(char* a);
extern "C" unsigned int DAT_1420cfc00;
extern "C" int DAT_1420cfc40;
extern "C" float DAT_1420cfc70;
extern "C" float DAT_1420cfc74;
extern "C" float DAT_1420cfc78;
extern "C" float DAT_1420cfc7c;
extern "C" float DAT_1420d01b0;
extern "C" float DAT_1420d01b4;
extern "C" float DAT_1420d01b8;
extern "C" float DAT_1420d01bc;
extern "C" void* DAT_143331f30;
extern "C" char DAT_143335600[];
extern "C" void (*DAT_143336380)(void);
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" int DAT_1433364c8;
namespace window_size {

struct SwapChain : IUnknown {  // IDXGISwapChain: only what is called here has its arguments
    virtual void SetPrivateData() = 0;
    virtual void SetPrivateDataInterface() = 0;
    virtual void GetPrivateData() = 0;
    virtual void GetParent() = 0;
    virtual void GetDevice() = 0;
    virtual void Present() = 0;
    virtual void GetBuffer() = 0;
    virtual void SetFullscreenState() = 0;
    virtual long GetFullscreenState(BOOL* isFullscreen, void** output) = 0;
    virtual void GetDesc() = 0;
    virtual long ResizeBuffers(unsigned int count, unsigned int width, unsigned int height, int format, unsigned int flags) = 0;
};

struct Window {  // BSGraphics::RendererWindow; src: COMMONLIB (the names)
    HWND handle;
    int x, y;
    int width, height;
    SwapChain* swapChain;
    int renderTarget;
    unsigned int unk24;
    unsigned long long unk28;
    IUnknown* renderView;
    IUnknown* resourceView;
    unsigned long long unk40;
    IUnknown* unk48;
};
static_assert(sizeof(Window) == 0x50, "retail layout");

struct RenderTarget {  // BSGraphics::RenderTargetData; src: COMMONLIB (the names)
    IUnknown* texture;
    IUnknown* textureCopy;
    IUnknown* renderView;
    IUnknown* resourceView;
    IUnknown* resourceViewCopy;
    IUnknown* unorderedView;
};

struct DepthStencil {  // BSGraphics::DepthStencilData; src: COMMONLIB (the names)
    IUnknown* texture;
    IUnknown* views[8];
    IUnknown* readOnlyViews[8];
    IUnknown* depthView;
    IUnknown* stencilView;
};
static_assert(sizeof(DepthStencil) == 0x98, "retail layout");

struct Renderer {
    enum { kNumWindows = 32,
           kNumRenderTargets = 116,
           kNumDepthStencils = 12 };
    unsigned char unk0000[0x2C];
    int isFullscreen;
    unsigned char unk0030[0x28];
    Window windows[kNumWindows];
    RenderTarget renderTargets[kNumRenderTargets];
    DepthStencil depthStencils[kNumDepthStencils];
};
static_assert(offsetof(Renderer, renderTargets) == 0xA58 && offsetof(Renderer, depthStencils) == 0x2018, "retail layout");

__forceinline void Release(IUnknown*& object) {
    if (object) {
        object->Release();
        object = nullptr;
    }
}

__forceinline void ReleaseAll(RenderTarget& target) {
    if (!target.renderView)
        return;
    Release(target.renderView);
    Release(target.resourceView);
    Release(target.texture);
    if (target.textureCopy) {
        target.textureCopy->Release();
        if (target.resourceViewCopy)
            target.resourceViewCopy->Release();
        target.textureCopy = nullptr;
        target.resourceViewCopy = nullptr;
    }
}

__forceinline void ReleaseAll(DepthStencil& target) {
    Release(target.texture);
    Release(target.depthView);
    Release(target.stencilView);
    for (int i = 0; i < 8; ++i) {
        Release(target.views[i]);
        Release(target.readOnlyViews[i]);
    }
}

__forceinline void CallContext(void* ID3D11DeviceContext_vtbl::* slot) {
    ((void (*)(void*))((*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->*slot))(BSGraphics_pContext);
}

// The part of the picture that the camera fills
__forceinline void SetViewport() {
    const unsigned int kViewportIsDirty = 2;
    const float left = g_BSGraphics_Renderer_float_5, right = g_BSGraphics_Renderer_float_6, top = g_BSGraphics_Renderer_float_7, bottom = g_BSGraphics_Renderer_float_8;  // 0 to 1, from the lower left corner
    const bool isResolutionFixed = g_DynamicResolution_Execute_int != 0;
    const float widthRatio = isResolutionFixed ? 1.0f : g_DynamicResolution_Execute_float;
    const float heightRatio = isResolutionFixed ? 1.0f : g_DynamicResolution_Execute_float_2;
    char* const state = BSGraphics_gRenderTargetManager;
    const bool hasOwnTarget = g_BSGraphics_Renderer_SetRenderTarget_index != -1;
    const float width = (float)(hasOwnTarget ? sub_141015570(state) : BSGraphics_State_GetCurrentDepthStencilWord(state));
    const float height = (float)(hasOwnTarget ? sub_141015590(state) : sub_141015520(state));
    g_BSGraphics_RenderLocalMap_pStateCache |= kViewportIsDirty;
    g_BSGraphics_Renderer_float = left * width;
    g_BSGraphics_Renderer_float_2 = (1.0f - top) * height;
    g_BSGraphics_Renderer_float_3 = ((right - left) * width) * widthRatio;
    g_BSGraphics_Renderer_float_4 = ((top - bottom) * height) * heightRatio;
}

}
// namespace window_size
using window_size::Renderer;
using window_size::Window;
using window_size::RenderTarget;
namespace {
struct BufferDesc {
    uint32_t ByteWidth;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
    uint32_t StructureByteStride;
};

struct SubresourceData {
    const void* pSysMem;
    uint32_t SysMemPitch;
    uint32_t SysMemSlicePitch;
};

struct ShaderResourceViewDesc {
    uint32_t Format;
    uint32_t ViewDimension;
    uint32_t FirstElement;
    uint32_t NumElements;
};

struct RenderGlobals {
    void* device;                       // +0x00 (0x143330190)
    void* pad08;                        // +0x08 (0x143330198)
    void* buffers[4];                   // +0x10 (0x1433301a0)
    void* ib;                           // +0x30 (0x1433301c0)
    void* vb;                           // +0x38 (0x1433301c8)
    void* pad40[2];                     // +0x40 (0x1433301d0)
    void* srvs[3];                      // +0x50 (0x1433301e0)
    uint8_t flags[3];                   // +0x68 (0x1433301f8)
};
}
extern "C" RenderGlobals DAT_143330190;
extern "C" void* DAT_1433301c0;
extern "C" void* DAT_1433301c8;
extern "C" uint8_t DAT_1433301f8[];
extern "C" float DAT_141b5be28;
extern "C" unsigned short FloatToHalf(float f);
namespace {
// Struct_14102b120_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14102b120_DAT_143330188 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14102b120_DAT_143330188) == 0x40, "Struct_14102b120_DAT_143330188 layout");
}
extern "C" char* DAT_143330188;
extern "C" void* DAT_143330230[];
namespace {
struct StencilOpDesc {
    int failOp;
    int depthFailOp;
    int passOp;
    int func;
};
struct DepthStencilDesc {
    int depthEnable;
    int depthWriteMask;
    int depthFunc;
    int stencilEnable;
    unsigned char stencilReadMask;
    unsigned char stencilWriteMask;
    StencilOpDesc front;
    StencilOpDesc back;
};
}
namespace {
// Struct_141008ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141008ba0_self {
    unsigned char _pad_0[0x30];
    char unk30;  // 30
    unsigned char _pad_31[0x3];
    char unk34;  // 34
    unsigned char _pad_35[0x3];
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char _pad_40[0x28];
    int unk68;                          // 68
    int unk6C;                          // 6C
};
static_assert(sizeof(Struct_141008ba0_self) == 0x70, "Struct_141008ba0_self layout");
}
extern "C" char DAT_1420cfbf0;
namespace {
// Struct_14100a3f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100a3f0_self {
    unsigned char _pad_0[0x27D8];
    float unk27D8;  // 27D8
};
static_assert(sizeof(Struct_14100a3f0_self) == 0x27DC, "Struct_14100a3f0_self layout");
}
extern "C" float DAT_143331f20;
extern "C" float DAT_143331f24;
extern "C" float DAT_143331f28;
extern "C" float DAT_143331f2c;
struct MemoryManager;
// Opaque_140feaf60_newBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feaf60_newBuf;
// Opaque_14100bac0_buf2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100bac0_buf2;
namespace {
// Struct_14100bac0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100bac0_owner {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_14100bac0_owner) == 0x50, "Struct_14100bac0_owner layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* s, int v) : p(s), old(*s) { *s = v; }
    ~TagScope() { *p = old; }
};

__forceinline void mmOnce() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
}
namespace {
// Struct_14100d7e0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100d7e0_result {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14100d7e0_result) == 0x10, "Struct_14100d7e0_result layout");
}
namespace {
// Struct_14100d7e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100d7e0_self {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_14100d7e0_self) == 0x50, "Struct_14100d7e0_self layout");
}
struct Opaque_14100d7e0_context;
namespace {
struct Blob {
    int a;
    int b;
    long long c;
    long long d;
};
}
namespace {
// Struct_14100e6d0_DAT_143330198: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100e6d0_DAT_143330198 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14100e6d0_DAT_143330198) == 0x20, "Struct_14100e6d0_DAT_143330198 layout");
}
namespace {
// Struct_14100e6d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100e6d0_vtbl {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14100e6d0_vtbl) == 0x50, "Struct_14100e6d0_vtbl layout");
}
namespace {
// Struct_14100e6d0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100e6d0_manager {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14100e6d0_manager) == 0x8, "Struct_14100e6d0_manager layout");
}
// Opaque_14100e6d0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e6d0_result;
extern "C" __int64 BSGraphics_SaveD3D11TextureToFile(void* obj, void* a3, unsigned a4);
extern "C" void* DAT_143330198;
extern "C" char desc_141a74388[];
// Opaque_14100f660_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f660_self;
extern "C" unsigned long long DAT_1420cff00[];
extern "C" unsigned DAT_1420cfc14;
namespace {
// Struct_14100f930_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100f930_self_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x28];         // 08
};
}
// sub_1410108d0 -- fetch the 8-byte value through the object at owner+0x10's vtbl slot 7 (out-param) and return it.
namespace {
// Struct_1410108d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410108d0_owner {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410108d0_owner) == 0x18, "Struct_1410108d0_owner layout");
}
// Opaque_1410108d0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410108d0_context;

// sub_141009360  name: BSGraphics::Renderer::WindowSizeChanged  // src: COMMONLIB (CommonLibSSE-po3)
// The game's window has another size, or has become the whole screen, or a window again: makes everything anew that is as large as the picture.
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141009360: D3D11 swap-chain and render-target resize handler
void BSGraphics__Renderer::WindowSizeChanged(unsigned int windowIndex) {
    SKD_FN(141009360);
    Renderer* renderer = (Renderer*)this;
    using namespace window_size;
    Window& window = renderer->windows[windowIndex];
    if (!window.swapChain) return;
    RECT place;
    GetWindowRect(window.handle, &place);
    const int width = place.right - place.left;
    const int height = place.bottom - place.top;
    BOOL isFullscreen = FALSE;
    window.swapChain->GetFullscreenState(&isFullscreen, nullptr);
    if (height <= 0) return;  // minimized
    if (isFullscreen == renderer->isFullscreen && width == window.width && height == window.height) return;

    CallContext(&ID3D11DeviceContext_vtbl::ClearState);
    CallContext(&ID3D11DeviceContext_vtbl::Flush);
    BSGraphics_State_ResetCachedState(&g_BSGraphics_RenderLocalMap_pStateCache);
    // Nothing that belongs to the window may be in use while its buffers change.
    window.renderView->Release();
    if (window.resourceView) window.resourceView->Release();
    if (window.unk48) window.unk48->Release();
    window.renderView = window.resourceView = window.unk48 = nullptr;
    RenderTarget& frameBuffer = renderer->renderTargets[0];  // uses the views of the first window
    frameBuffer.renderView = frameBuffer.resourceView = frameBuffer.unorderedView = nullptr;
    for (int i = 0; i < Renderer::kNumRenderTargets; ++i) ReleaseAll(renderer->renderTargets[i]);
    for (int i = 0; i < Renderer::kNumDepthStencils && renderer->depthStencils[i].texture; ++i) ReleaseAll(renderer->depthStencils[i]);
    CallContext(&ID3D11DeviceContext_vtbl::Flush);

    const unsigned int kAllowModeSwitch = 2;  // DXGI_SWAP_CHAIN_FLAG
    window.swapChain->ResizeBuffers(0, 0, 0, 0, kAllowModeSwitch);  // as many as before, as large as the window
    BSGraphics_CreateSwapChainRenderTarget(windowIndex);
    if (g_BSGraphics_Renderer_ptr_3) g_BSGraphics_Renderer_ptr_3();  // makes the other render targets again
    frameBuffer.renderView = renderer->windows[0].renderView;
    frameBuffer.resourceView = renderer->windows[0].resourceView;
    frameBuffer.unorderedView = renderer->windows[0].unk48;
    SetViewport();
    BSGraphics_State_ResetCachedState(&g_BSGraphics_RenderLocalMap_pStateCache);
    renderer->isFullscreen = isFullscreen;
    window.width = width;
    window.height = height;
}

// sub_141012ab0  name: BSGraphics::Renderer::InitSharedBuffers  // src: GUESS (confidence: medium) (creates per-frame buffers and SRVs, plus shared index and vertex buffers, called from Renderer::Init)
// Builds stack-resident vertex/index tables and submits them through the render device vtable (sub_141012ab0).
// static
long long BSGraphics__Renderer::InitSharedBuffers() {
    SKD_FN(141012ab0);
    BufferDesc bigBufDesc;  // src: GUESS (low)
    BufferDesc ibDesc;  // src: GUESS (low)
    BufferDesc vbDesc;  // src: GUESS (low)
    SubresourceData ibData;  // src: GUESS (low)
    SubresourceData vbData;  // src: GUESS (low)
    uint16_t indices[0x3000];  // src: GUESS (medium)
    uint16_t vertices[0x4000];  // src: GUESS (medium)
    ShaderResourceViewDesc srvDesc;  // src: GUESS (low)

    bigBufDesc.ByteWidth = 0x400000;
    bigBufDesc.Usage = 2;
    bigBufDesc.BindFlags = 3;
    bigBufDesc.CPUAccessFlags = 0x10000;
    bigBufDesc.MiscFlags = 0;
    bigBufDesc.StructureByteStride = 0;

    // Create one large buffer and a matching SRV per frame slot.
    for (int i = 0; i < 3; ++i) {  // src: GUESS (medium)
        void* dev = BSGraphics_pDevice.device;  // src: GUESS (medium)
        ((long long (*)(void*, BufferDesc*, void*, void**))(*(ID3D11Device_vtbl**)dev)->CreateBuffer)(dev, &bigBufDesc, nullptr, &BSGraphics_pDevice.buffers[i]);
        srvDesc.Format = 0;
        srvDesc.ViewDimension = 0;
        dev = BSGraphics_pDevice.device;
        ((long long (*)(void*, ShaderResourceViewDesc*, void**))(*(ID3D11Device_vtbl**)dev)->CreateQuery)(dev, &srvDesc, &BSGraphics_pDevice.srvs[i]);
        g_BSGraphics_Renderer_InitSharedBuffers_data[i] = 1;
    }

    // Fill the index table with two triangles per quad (6 indices each).
    uint16_t* idxCursor = indices;  // src: GUESS (medium)
    uint16_t baseVertex = 0;  // src: GUESS (medium)
    for (int i = 0; i < 0x800; ++i) {  // src: GUESS (medium)
        idxCursor[0] = baseVertex;
        idxCursor += 6;
        uint16_t idx1 = baseVertex + 1;  // src: GUESS (low)
        idxCursor[-5] = idx1;
        uint16_t idx2 = idx1 + 1;  // src: GUESS (low)
        idxCursor[-4] = idx2;
        idxCursor[-3] = idx2 - 2;
        idxCursor[-2] = idx2;
        uint16_t idx3 = idx2 + 1;  // src: GUESS (low)
        idxCursor[-1] = idx3;
        baseVertex = idx3 + 1;
    }

    ibDesc.ByteWidth = 0x6000;
    ibDesc.Usage = 0;
    ibDesc.BindFlags = 2;
    ibDesc.CPUAccessFlags = 0;
    ibDesc.MiscFlags = 0;
    ibDesc.StructureByteStride = 0;
    ibData.pSysMem = indices;
    {
        void* dev = BSGraphics_pDevice.device;  // src: GUESS (medium)
        ((long long (*)(void*, BufferDesc*, SubresourceData*, void**))(*(ID3D11Device_vtbl**)dev)->CreateBuffer)(dev, &ibDesc, &ibData, &g_BSGraphics_Renderer_data_2);
    }

    // Fill the vertex table with two packed half-float values.
    uint16_t* vtxCursor = vertices;  // src: GUESS (medium)
    uint16_t halfZero = FloatToHalf(0.0f);  // src: GUESS (low)
    uint16_t halfOne = FloatToHalf(kFloat_1_copy10);  // src: GUESS (low)
    for (int i = 0; i < 0x800; ++i) {  // src: GUESS (medium)
        vtxCursor[0] = halfZero;
        vtxCursor[1] = halfOne;
        vtxCursor[2] = halfOne;
        vtxCursor[3] = halfOne;
        vtxCursor[4] = halfOne;
        vtxCursor[5] = halfZero;
        vtxCursor[6] = halfZero;
        vtxCursor[7] = halfZero;
        vtxCursor += 8;
    }

    vbDesc.ByteWidth = 0x8000;
    vbDesc.Usage = 0;
    vbDesc.BindFlags = 1;
    vbDesc.CPUAccessFlags = 0;
    vbDesc.MiscFlags = 0;
    vbDesc.StructureByteStride = 0;
    vbData.pSysMem = vertices;
    void* dev = BSGraphics_pDevice.device;  // src: GUESS (medium)
    return ((long long (*)(void*, BufferDesc*, SubresourceData*, void**))(*(ID3D11Device_vtbl**)dev)->CreateBuffer)(dev, &vbDesc, &vbData, &g_BSGraphics_Renderer_data_3);
}

// sub_14102b120  name: BSGraphics::Renderer::CreateDepthStencilStates  // src: GUESS (confidence: medium) (fills D3D11 depth-stencil state table)
// Builds the renderer's depth-stencil state table: for each of 6 depth modes x 40 stencil modes it fills a
// D3D11_DEPTH_STENCIL_DESC and calls ID3D11Device::CreateDepthStencilState (vtable +0xa8) on the device at
// (*DAT_143330188)+0x38, storing the state in DAT_143330230[mode * 40 + stencil]. Unknown modes hit DebugBreak.
// static
void BSGraphics__Renderer::CreateDepthStencilStates() {
    SKD_FN(14102b120);
    DepthStencilDesc desc;  // src: GUESS (high) (D3D11_DEPTH_STENCIL_DESC filled in place)
    desc.front.failOp = 1;
    desc.back.failOp = 1;
    desc.front.depthFailOp = 1;
    desc.back.depthFailOp = 1;
    for (unsigned depthMode = 0; depthMode < 6; ++depthMode) {  // src: GUESS (medium) (outer loop over 6 depth modes)
        switch (depthMode) {
        case 0:
            desc.depthEnable = 0;
            desc.depthWriteMask = 0;
            desc.depthFunc = 8;
            break;
        case 1:
            desc.depthEnable = 1;
            desc.depthWriteMask = 0;
            desc.depthFunc = 4;
            break;
        case 2:
            desc.depthEnable = 1;
            desc.depthWriteMask = 1;
            desc.depthFunc = 8;
            break;
        case 3:
            desc.depthEnable = 1;
            desc.depthWriteMask = 1;
            desc.depthFunc = 4;
            break;
        case 4:
            desc.depthEnable = 1;
            desc.depthWriteMask = 0;
            desc.depthFunc = 3;
            break;
        case 5:
            desc.depthEnable = 1;
            desc.depthWriteMask = 0;
            desc.depthFunc = 7;
            break;
        default:
            if (IsDebuggerPresent() == 1)
                DebugBreak();
            break;
        }
        for (unsigned stencilMode = 0; stencilMode < 0x28; ++stencilMode) {  // src: GUESS (medium) (inner loop over 40 stencil modes)
            desc.stencilReadMask = 0xFF;
            switch (stencilMode) {
            case 0x00:
                desc.stencilEnable = 0;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x01:
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x02:
                desc.stencilWriteMask = 0x01;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x03:
                desc.stencilWriteMask = 0x02;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x04:
                desc.stencilWriteMask = 0x04;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x05:
                desc.stencilWriteMask = 0x08;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x06:
                desc.stencilWriteMask = 0x10;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x07:
                desc.stencilWriteMask = 0x20;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x08:
                desc.stencilWriteMask = 0x40;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x09:
                desc.stencilWriteMask = 0x80;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x0A:
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 8;
                desc.back.func = 8;
                break;
            case 0x0B:
                desc.stencilEnable = 1;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.front.func = 5;
                desc.back.func = 5;
                break;
            case 0x0C:
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x0D:
                desc.stencilReadMask = 0x01;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x0E:
                desc.stencilReadMask = 0x02;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x0F:
                desc.stencilReadMask = 0x04;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x10:
                desc.stencilReadMask = 0x08;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x11:
                desc.stencilReadMask = 0x10;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x12:
                desc.stencilReadMask = 0x20;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x13:
                desc.stencilReadMask = 0x40;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x14:
                desc.stencilReadMask = 0x80;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x15:
                desc.stencilReadMask = 0x02;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x16:
                desc.stencilReadMask = 0x04;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x17:
                desc.stencilReadMask = 0x08;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x18:
                desc.stencilReadMask = 0x10;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x19:
                desc.stencilReadMask = 0x20;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x1A:
                desc.stencilReadMask = 0x40;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x1B:
                desc.stencilReadMask = 0x80;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x1C:
                desc.stencilEnable = 1;
                desc.stencilReadMask = 0x01;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.front.func = 6;
                desc.back.func = 6;
                break;
            case 0x1D:
                desc.stencilWriteMask = 0xFF;
                desc.stencilEnable = 1;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.front.func = 6;
                desc.back.func = 6;
                break;
            case 0x1E:
                desc.stencilReadMask = 0x01;
                desc.stencilWriteMask = 0xFF;
                desc.stencilEnable = 1;
                desc.front.passOp = 1;
                desc.back.passOp = 1;
                desc.front.func = 6;
                desc.back.func = 6;
                break;
            case 0x1F:
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x20:
                desc.stencilReadMask = 0x02;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x21:
                desc.stencilReadMask = 0x04;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x22:
                desc.stencilReadMask = 0x08;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x23:
                desc.stencilReadMask = 0x10;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x24:
                desc.stencilReadMask = 0x20;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x25:
                desc.stencilReadMask = 0x40;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x26:
                desc.stencilReadMask = 0x80;
                desc.stencilWriteMask = 0xFF;
                desc.front.passOp = 7;
                desc.back.passOp = 7;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            case 0x27:
                desc.stencilWriteMask = 0x00;
                desc.front.passOp = 3;
                desc.back.passOp = 3;
                desc.stencilEnable = 1;
                desc.front.func = 3;
                desc.back.func = 3;
                break;
            default:
                if (IsDebuggerPresent() == 1)
                    DebugBreak();
                break;
            }
            void* device = ((Struct_14102b120_DAT_143330188*)BSGraphics_pData)->unk38;  // src: GUESS (medium) (ID3D11Device* from renderer +0x38)
            ((long (*)(void*, DepthStencilDesc*, void**))(*(ID3D11Device_vtbl**)device)->CreateDepthStencilState)(device, &desc, &g_BSGraphics_ReleaseStateObjects_data[depthMode * 0x28 + stencilMode]);
        }
    }
}

// sub_141008ba0  name: BSGraphics::Renderer::RequestWindowResize  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141008ba0: request a new client size (w,h) when it differs from the current one at +0x68/+0x6c.
void BSGraphics__Renderer::RequestWindowResize(int w /* src: GUESS (high) */, int h /* src: GUESS (high) */) {
    SKD_FN(141008ba0);
    Struct_141008ba0_self* self = (Struct_141008ba0_self*)this;
    // Store the pending size only when it differs from the current size, under either flag condition.
    if ((!g_BSGraphics_Renderer_flag && (w != self->unk68 || h != self->unk6C)) || (!self->unk30 && (w != self->unk68 || h != self->unk6C))) {
        self->unk34 = 1;
        self->unk38 = w;
        self->unk3C = h;
    }
}

// sub_14100a3f0  name: BSGraphics::Renderer::SetClearColor  // src: FO4_PDB (BSGraphics::Renderer::SetClearColor, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.65; callees same 0, other 0)
// Renderer: save the current clear colour (+0x27d8..+0x27e4) into DAT_143331f20..2c and set a new one.
void BSGraphics__Renderer::SetClearColor(float r /* src: GUESS (high) */, float g /* src: GUESS (high) */, float b /* src: GUESS (high) */, float a /* src: GUESS (high) */) {
    SKD_FN(14100a3f0);
    Struct_14100a3f0_self* self = (Struct_14100a3f0_self*)this;
    float* c = &self->unk27D8;  // src: GUESS (medium) clear colour block
    g_BSGraphics_Renderer_float_9 = c[0];
    g_BSGraphics_Renderer_float_10 = c[1];
    g_BSGraphics_Renderer_float_11 = c[2];
    g_BSGraphics_Renderer_float_12 = c[3];
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}

// sub_14100bac0  name: BSGraphics::Renderer::Create  // src: GUESS (confidence: low) (allocates 0x30 record, builds index buffers, dispatches via owner+0x48)
// Allocates a 0x30-byte record from the MM singleton, copies two buffers (a2 payload and a4 doubled-count), and dispatches through a1+0x48's vtable.
SkinPartitionIndexBuffer* BSGraphics__Renderer::Create(Struct_14100bac0* srcData /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */, const void* indexData /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(14100bac0);
    Struct_14100bac0_owner* owner /* src: GUESS (low) */ = (Struct_14100bac0_owner*)this;
    int* tlsTagSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsTagSlot, 0x1F);  // src: GUESS (medium)

    mmOnce();
    SkinPartitionIndexBuffer* record = (SkinPartitionIndexBuffer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    record->vertexDesc = payload;
    record->refCount = 1;
    record->data = 0;
    record->vtable = 0;

    long long refObj = (long long)srcData->unk00;  // src: GUESS (medium)
    Opaque_140feaf60_newBuf* oldBuf = 0;  // src: GUESS (medium)
    if (refObj) {
        *(long long*)&record->vtable = refObj;
        ((void (*)(void*))(*(IUnknown_vtbl**)refObj)->AddRef)((void*)refObj);
        oldBuf = (Opaque_140feaf60_newBuf*)record->data;
    }
    if (oldBuf) {
        mmOnce();
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
    }

    unsigned long long srcSize = srcData->unk10;  // src: GUESS (medium)
    mmOnce();
    Opaque_140feaf60_newBuf* buf1 = (Opaque_140feaf60_newBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, srcSize, 0, false);  // src: GUESS (medium)
    record->data = buf1;
    crt_memcpy_s_0c240(buf1, srcData->unk10, srcData->unk08, srcData->unk10);

    u64 hi;
    unsigned long long lo = _umul128(2, count, &hi);
    u64 allocSize = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium)
    mmOnce();
    Opaque_14100bac0_buf2* buf2 = (Opaque_14100bac0_buf2*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    record->indexData = buf2;
    crt_memcpy_s_0c240(buf2, 2ULL * count, indexData, 2ULL * count);

    // D3D11_BUFFER_DESC as one record (retail rsp+0x38..0x4f) + D3D11_SUBRESOURCE_DATA. (fix: the desc was split into
    // v20[2] / v21 / v22; CreateBuffer read garbage flags and failed -> skinned geometry had no index buffer.)
    unsigned int bufDesc[6] = {2 * count, 0, 2, 0, 0, 0};  // D3D11_USAGE_DEFAULT, D3D11_BIND_INDEX_BUFFER (src: GUESS (low))
    const void* subData[2] = {indexData, 0};  // src: GUESS (medium)
    char* dev = (char*)owner->unk48;  // src: GUESS (medium)
    ((void (*)(void*, void*, const void**, void*))(*(ID3D11Device_vtbl**)dev)->CreateBuffer)(dev, bufDesc, subData, &record->indexBuffer);

    return record;  // src: GUESS (low)
}

// sub_14100d7e0  name: BSGraphics::Renderer::CreateScaledGeometryVisitor  // src: GUESS (confidence: low) (allocates 0x10-byte MM object, dispatches vtable+0x18 on self+0x48 with scale-derived blob, sets res)
// sub_14100d7e0: guarded 0x10-byte MM alloc, vtable+0x18 dispatch on this+0x48, set result[2]=1.
void* BSGraphics__Renderer::CreateScaledGeometryVisitor(int scale /* src: GUESS (low) */, void* context__p) {
    SKD_FN(14100d7e0);
    Struct_14100d7e0_self* self = (Struct_14100d7e0_self*)this;
    Opaque_14100d7e0_context* context /* src: GUESS (low) */ = (Opaque_14100d7e0_context*)context__p;
    Blob blob;  // src: GUESS (low) parameter block passed to the visitor by address
    blob.c = 2;
    blob.a = 2 * scale;
    Opaque_14100d7e0_context* ctx = context;  // src: GUESS (low) copy passed by address to the callee
    blob.b = 0;
    blob.d = 0;
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14100d7e0_result* result = (Struct_14100d7e0_result*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10u, 0, 0);  // src: GUESS (medium) allocated 0x10-byte object
    char* target = (char*)self->unk48;  // src: GUESS (low) object whose vtable is dispatched
    ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)target)->CreateBuffer)(target, &blob, &ctx, result);
    result->unk08 = 1;
    return result;
}

// sub_14100e6d0  name: BSGraphics::Renderer::SaveRenderTargetToFile  // src: COMMONLIB (CommonLibSSE-po3)
__int64 BSGraphics__Renderer::SaveRenderTargetToFile(ptrdiff_t index /* src: GUESS (medium) */, void* filePath /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(14100e6d0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Opaque_14100e6d0_result* result = 0;  // src: GUESS (medium)
    void* renderTarget;  // src: GUESS (medium)
    if ((int)index) {
        // non-zero index: render target lives in a 0x30-byte-stride table at self+0xA58
        renderTarget = *(void**)(self + 0x30 * (unsigned)index + 0xA58);
        result = (Opaque_14100e6d0_result*)renderTarget;
    } else {
        // index 0: fetch the manager and ask its virtual getter for the target
        Struct_14100e6d0_manager* manager = (Struct_14100e6d0_manager*)((Struct_14100e6d0_DAT_143330198*)BSGraphics_pCurrentRenderWindow)->unk18;  // src: GUESS (medium)
        Struct_14100e6d0_vtbl* vtbl = (Struct_14100e6d0_vtbl*)manager->unk00;  // src: GUESS (medium)
        (*(void (**)(void*, long long, void*, void**))vtbl->unk48)(manager, index, desc_141a74388, (void**)&result);
        renderTarget = result;
    }
    return BSGraphics_SaveD3D11TextureToFile(renderTarget, filePath, flags);
}

// sub_14100f660  name: BSGraphics::Renderer::CSSetStructuredBufferUAV  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; BSGraphics::Renderer::CSSetStructuredBufferUAV: sets the unordered access view of a buffer object, or none, for a slot of the compute shader and marks it as changed)
// sub_14100f660: set render-state slot idx of table DAT_1420cff00 to the pointer at obj+0x8 (or 0), marking dirty bit idx in DAT_1420cfc14 when it changed.
void BSGraphics__Renderer::CSSetStructuredBufferUAV(unsigned idx /* src: GUESS (high) */, Struct_14100f570* src /* src: GUESS (low) */) {
    SKD_FN(14100f660);
    Opaque_14100f660_self* self /* src: GUESS (low) */ = (Opaque_14100f660_self*)this;
    unsigned long long value = src ? src->unk08 : 0;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[idx] != value) {
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[idx] = value;
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index |= 1u << (idx & 31);
    }
}

// sub_14100f930  name: BSGraphics::Renderer::SetCSUnorderedAccessTarget  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; BSGraphics::Renderer::SetCSUnorderedAccessTarget: sets the unordered access view of a render target (0x30 bytes each), or none for -1, for a slot of the compute shader and marks it as changed)
// sub_14100f930: set pointer table DAT_1420cff00[idx] to the entry (slot+0x38)*0x30 in self (0 when slot == -1); mark dirty bit idx in DAT_1420cfc14 on change.
void BSGraphics__Renderer::SetCSUnorderedAccessTarget(unsigned idx, int slot) {
    SKD_FN(14100f930);
    char* self = (char*)this;
    unsigned long long entry = 0;  // src: GUESS (medium) entry address, 0 when slot == -1
    if (slot != -1)
        entry = ((Struct_14100f930_self_el*)self)[((long long)slot + 0x38)].unk00;
    if (g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[idx] != entry) {
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[idx] = entry;
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index |= 1u << (idx & 31);
    }
}

// sub_1410108d0  name: BSGraphics::Renderer::GetScaleformTextureType  // src: FO4_PDB (?GetScaleformTextureType@Renderer@BSGraphics@@QEAAPEAUID3D11Texture2D@@PEAVTexture@2@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 5.5 above the next one)
// sub_1410108d0 -- fetch the 8-byte value through the object at owner+0x10's vtbl slot 7 (out-param) and return it.
unsigned long long BSGraphics__Renderer::GetScaleformTextureType(void* owner__p) {
    SKD_FN(1410108d0);
    Opaque_1410108d0_context* context /* src: GUESS (low) */ = (Opaque_1410108d0_context*)this;
    Struct_1410108d0_owner* owner /* src: GUESS (low) */ = (Struct_1410108d0_owner*)owner__p;
    void* source = owner->unk10;  // src: GUESS (medium) (object stored at +0x10 of owner)
    unsigned long long outValue[3];  // src: GUESS (medium) (slot 7 writes an 8-byte result through this out-param)
    ((void (*)(void*, void*))((void**)*(void**)source)[7])(source, outValue);
    return outValue[0];  // src: GUESS (low)
}
