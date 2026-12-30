// BSGraphics__Renderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__Renderer.h
#include "types/BSGraphics__Renderer.h"
#include <windows.h>
#include <d3d11.h>
#include <dxgi.h>
#include <stddef.h>
#include "bs_render_state.h"
#include "types/RendererContext.h"
#include <stdint.h>
#include "public_slots.h"
#include "skd_ints.h"
#include "types/Struct_14100e750.h"
#include "global_names.h"  // global names
#include "d3d11_slots.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include "types/Struct_14100c6d0.h"
#include "types/Struct_14100bcd0.h"
#include "types/BSTriShape.h"
#include "field_mem_alloc_free.h"
#include "types/ScrapHeap.h"
#include "types/BSIStream.h"

namespace {
// Struct_14100a590_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100a590_self_h {
    unsigned char _pad_0[0xA58];
    unsigned char renderTargets[0x8];  // A58  src: GUESS (medium)
};
}

namespace {
// Struct_CreateQueries_DAT_143334788_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CreateQueries_DAT_143334788_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_14100a590_self_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14100a590_self_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_14100a590_self_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14100a590_self_el_b {
    void* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_Script_data: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 13 accesses, class not known)
struct Struct_Script_data {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
}
namespace {
struct Struct_141007b70_renderer;
struct Struct_141007b70_wd;
struct Struct_141007b70_ds;
struct Struct_141007b70_dxgi;
struct RendererData;
}
extern "C" RendererData* DAT_143330188;
extern "C" ID3D11Device* DAT_143330190;
extern "C" unsigned DAT_1433363c4;
extern "C" unsigned DAT_1433363c8;
extern "C" unsigned DAT_1433363cc;
extern "C" unsigned DAT_1433363d0;
extern "C" void (*DAT_143336380)();
extern "C" ID3D11Query* DAT_14332ff80[];
extern "C" char DAT_143334788[];
extern "C" unsigned DAT_1420cfc98;
extern "C" unsigned DAT_1420cfca4;
extern "C" char DAT_1433363a0[];
extern "C" void Renderer_CreateDeviceAndSwapChain();  // 141012060
extern "C" void BSGraphics_CreateSwapChainRenderTarget(int window);  // 141012480
extern "C" void BSGraphics_State_CreateBlendStates();  // 14102abd0
extern "C" void BSGraphics_Renderer_CreateDepthStencilStates();  // 14102b120
extern "C" void sub_14102b680();
extern "C" void BSGraphics_CreateRasterStateObjects();  // 14102b6c0
extern "C" void sub_14102b910();
extern "C" void BSGraphics_CreateDynamicConstantBuffers();  // 141012830
extern "C" void BSGraphics_Renderer_InitSharedBuffers();  // 141012ab0
extern "C" void BSShaderManager_GenerateNormalizationCubeMap(void* state);  // 14101d750
extern "C" int CreateDirectorySafe(const char* folder, void* security);  // 140662760
namespace {

// Names src: FO4_PDB, COMMONLIB
struct RenderTarget {
    void* texture;
    void* copy;
    void* renderView;                   // 10
    void* resourceView;                 // 18
    void* copyView;
    void* unorderedView;
};
struct RendererWindow {
    HWND window;                        // 00
    int x, y;                           // 08
    int width, height;                  // 10
    void* swapChain;                    // 18
    RenderTarget swapChainTarget;       // 20
};
struct RendererData {
    unsigned adapter;                   // 00
    unsigned refreshRate[2];            // 04  a fraction
    unsigned char _pad_C[0x10];
    int isFullScreenNow;                // 1C
    bool isFullScreen;                  // 20
    bool isBorderless;                  // 21
    bool isVSync;                       // 22
    bool isInitialized;                 // 23
    unsigned char _pad_24[0xC];
    unsigned presentInterval;  // 30
    unsigned char _pad_34[0x14];
    RendererWindow windows[32];         // 48
    RenderTarget renderTargets[1];      // A48  and more
    unsigned char _pad_A78[0x1D90];
    const char* className;              // 2808
    HINSTANCE instance;                 // 2810
};
static_assert(offsetof(RendererData, renderTargets) == 0xA48 && offsetof(RendererData, className) == 0x2808, "RendererData layout");
struct Renderer {
    unsigned char _pad_0[0x10];
    RendererData data;
};
struct InitializationParameters {
    HWND window;  // null: make one
    HINSTANCE instance;
    WNDPROC windowProcedure;
    HICON icon;
    const char* className;  // the title as well
    unsigned adapter;
    unsigned makesSwapChain;  // src: GUESS (medium)
};
struct WindowProperties {
    unsigned width, height;
    int x, y;
    unsigned refreshRate;
    unsigned presentInterval;
    bool isFullScreen;
    bool isBorderless;
};

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

__forceinline void TakeSettings(const InitializationParameters& parameters, const WindowProperties& wanted) {
    g_BSGraphics_Renderer_Init_07b70_int_33 = wanted.width;
    g_BSGraphics_Renderer_Init_07b70_int_34 = wanted.height;
    g_BSGraphics_Renderer_Init_07b70_int_35 = wanted.width;
    g_BSGraphics_Renderer_Init_07b70_int_36 = wanted.height;
    RendererData& data = *BSGraphics_pData;
    data.isFullScreen = wanted.isFullScreen;
    data.isBorderless = wanted.isBorderless;
    data.presentInterval = wanted.presentInterval;
    data.windows[0].x = wanted.x;
    data.windows[0].y = wanted.y;
    data.adapter = parameters.adapter;
    data.refreshRate[0] = wanted.refreshRate;
    data.refreshRate[1] = 1;
    data.instance = parameters.instance;
    data.className = parameters.className;
}

__forceinline void RegisterWindowClass(const InitializationParameters& parameters) {
    WNDCLASSA windowClass;
    windowClass.style = CS_VREDRAW | CS_HREDRAW;
    windowClass.lpfnWndProc = parameters.windowProcedure;
    windowClass.cbClsExtra = 0;
    windowClass.cbWndExtra = 0;
    windowClass.hInstance = parameters.instance;
    windowClass.hIcon = parameters.icon;
    windowClass.hCursor = nullptr;
    windowClass.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    windowClass.lpszMenuName = nullptr;
    windowClass.lpszClassName = parameters.className;
    RegisterClassA(&windowClass);
}

__forceinline void OpenWindow(const InitializationParameters& parameters) {
    RegisterWindowClass(parameters);
    const bool hasNoFrame = BSGraphics_pData->isFullScreenNow || BSGraphics_pData->isBorderless;
    const DWORD style = hasNoFrame ? WS_POPUP : WS_CAPTION;
    RECT outside;
    SetRect(&outside, 0, 0, g_BSGraphics_Renderer_Init_07b70_int_35, g_BSGraphics_Renderer_Init_07b70_int_36);
    AdjustWindowRect(&outside, style, FALSE);
    RendererWindow& window = BSGraphics_pData->windows[0];
    window.width = outside.right - outside.left;
    window.height = outside.bottom - outside.top;
    window.window = parameters.window ? parameters.window
                                      : CreateWindowExA(0, parameters.className, parameters.className, style, window.x, window.y, window.width, window.height,
                                                        nullptr, nullptr, parameters.instance, nullptr);
    ShowWindow(BSGraphics_pData->windows[0].window, SW_SHOW);
    SetForegroundWindow(BSGraphics_pData->windows[0].window);
    SetFocus(BSGraphics_pData->windows[0].window);
}

__forceinline void CreateSharedResources() {
    if (g_BSGraphics_Renderer_ptr_3) g_BSGraphics_Renderer_ptr_3();
    BSGraphics_State_CreateBlendStates();
    BSGraphics_Renderer_CreateDepthStencilStates();
    sub_14102b680();
    BSGraphics_CreateRasterStateObjects();
    sub_14102b910();
    BSGraphics_CreateDynamicConstantBuffers();
    BSGraphics_Renderer_InitSharedBuffers();
}

// The processor may be two frames ahead of the graphics card. (Nobody lets go of dxgiDevice, in retail either.)
__forceinline void LimitLatency() {
    IDXGIDevice1* dxgiDevice;
    BSGraphics_pDevice->QueryInterface(__uuidof(IDXGIDevice1), (void**)&dxgiDevice);
    dxgiDevice->SetMaximumFrameLatency(2);
}

__forceinline void CreateQueries() {
    for (int i = 0; i < 64; ++i) {
        const D3D11_QUERY_DESC occlusion = {D3D11_QUERY_OCCLUSION, 0};
        BSGraphics_pDevice->CreateQuery(&occlusion, &g_BSGraphics_Renderer_Init_07b70_data[i]);
    }
    for (int i = 0; i < 6; ++i) {
        const D3D11_QUERY_DESC clock = {D3D11_QUERY_TIMESTAMP_DISJOINT, 0};
        BSGraphics_pDevice->CreateQuery(&clock, (ID3D11Query**)&((Struct_CreateQueries_DAT_143334788_el*)g_BSGraphics_Renderer_Init_07b70_data_2)[i]);
    }
}

// What was changed before there was a device is marked as changed.
__forceinline void ResetStates() {
    using namespace renderstate;
    const unsigned kFillMode = 1 << 4, kScissor = 1 << 12;  // bits of DAT_1420cfc00; src: GUESS (medium)
    const unsigned kFilter = 3;  // anisotropic; src: GUESS (medium)
    SetAlphaBlendMode(0);
    SetAlphaToCoverage(0);
    SetAlphaBlendWriteMode(1);
    SetDepthMode(kDepthTestWrite);
    SetStencil(0, 0xFF);
    Set(g_Main_DrawWorldStandard_index, 0u, g_BSGraphics_RenderLocalMap_pStateCache, kFillMode);
    SetCullMode(1);
    SetDepthBiasMode(0);
    Set(g_BSGraphics_Renderer_Init_07b70_int_3, 0u, g_BSGraphics_RenderLocalMap_pStateCache, kScissor);
    for (int slot = 0; slot < 16; ++slot) {
        SetAddressMode(slot, kClampBoth);
        SetFilterMode(slot, kFilter);
        SetTexture(slot, 0);
    }
}

}
struct RendererContext;
extern "C" void BSGraphics_Renderer_WindowSizeChanged(void* self, unsigned int windowIndex);  // 141009360
extern "C" void BSGraphics_Renderer_ResetWindow(RendererContext* self, unsigned int index);  // 1410097f0
namespace {
}
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" unsigned int DAT_1420cfcc0;
extern "C" unsigned int DAT_1420cfcc4;
extern "C" unsigned int DAT_1420cfcc8;
extern "C" unsigned int DAT_1420cfccc;
extern "C" unsigned int DAT_1420cfcd0;
extern "C" unsigned int DAT_1420cfcd4;
extern "C" unsigned int DAT_1420cfcd8;
extern "C" unsigned int DAT_1420cfcdc;
extern "C" unsigned int DAT_1420cfce0;
extern "C" unsigned int DAT_1420cfce4;
extern "C" unsigned int DAT_1420cfce8;
extern "C" unsigned int DAT_1420cfcec;
extern "C" unsigned int DAT_1420cfcf0;
extern "C" unsigned int DAT_1420cfcf4;
extern "C" unsigned int DAT_1420cfcf8;
extern "C" unsigned int DAT_1420cfd00;
extern "C" unsigned int DAT_1420cfd04;
extern "C" unsigned int DAT_1420cfd08;
extern "C" unsigned int DAT_1420cfd0c;
extern "C" unsigned int DAT_1420cfd10;
extern "C" unsigned int DAT_1420cfd14;
extern "C" unsigned int DAT_1420cfd18;
extern "C" unsigned int DAT_1420cfd1c;
extern "C" unsigned int DAT_1420cfd20;
extern "C" unsigned int DAT_1420cfd24;
extern "C" unsigned int DAT_1420cfd28;
extern "C" unsigned int DAT_1420cfd2c;
extern "C" unsigned int DAT_1420cfd30;
extern "C" unsigned int DAT_1420cfd34;
extern "C" unsigned int DAT_1420cfd38;
extern "C" void* DAT_1420cfd48;
extern "C" void* DAT_1420cfd50;
extern "C" void* DAT_1420cfd58;
extern "C" void* DAT_1420cfd60;
extern "C" void* DAT_1420cfd68;
extern "C" void* DAT_1420cfd70;
extern "C" void* DAT_1420cfd78;
extern "C" void* DAT_1420cfd80;
extern "C" void* DAT_1420cfd88;
extern "C" void* DAT_1420cfd90;
extern "C" void* DAT_1420cfd98;
extern "C" void* DAT_1420cfda0;
extern "C" void* DAT_1420cfda8;
extern "C" void* DAT_1420cfdb0;
extern "C" void* DAT_1420cfdb8;
namespace {
struct IUnknownLike {
    void** vtbl;
    __forceinline void Release() {
        ((void(__fastcall*)(IUnknownLike*))((const IUnknown_vtbl*)vtbl)->Release)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}
namespace {
// Struct_1410097f0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410097f0_self_el {
    unsigned char window[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1410097f0_self_el) == 0x50, "Struct_1410097f0_self_el layout");
}
namespace {
// Struct_1410097f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410097f0_entry {
    unsigned char _pad_0[0x58];
    unsigned long long windowHandle;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x10];
    void* swapChain;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1410097f0_entry) == 0x78, "Struct_1410097f0_entry layout");
}
namespace {
// Struct_1410097f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410097f0_self {
    unsigned char _pad_0[0x30];
    char unk30;  // 30
    unsigned char _pad_31[0x27];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x10];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_1410097f0_self) == 0x78, "Struct_1410097f0_self layout");
}
namespace {
struct ModeDesc {
    int width;
    int height;
    long long refreshRate;
    int format;
    int scanlineOrdering;
    int scaling;
};
}
struct Opaque_141009960_unused;
extern "C" char DAT_143335600[];
extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" int DAT_1420cfc40;
extern "C" float DAT_1420cfc70;
extern "C" float DAT_1420cfc74;
extern "C" float DAT_1420cfc78;
extern "C" float DAT_1420cfc7c;
extern "C" float DAT_1420d01b0;
extern "C" float DAT_1420d01b4;
extern "C" float DAT_1420d01b8;
extern "C" float DAT_1420d01bc;
extern "C" float DAT_141b5be28;
extern "C" unsigned int sub_141015570(char* a);
extern "C" unsigned int sub_141015590(char* a);
extern "C" unsigned int BSGraphics_State_GetCurrentDepthStencilWord(char* a);  // 1410154e0
extern "C" unsigned int BSGraphics_RenderTargetManager_GetDepthStencilHeight(char* a);  // 141015520
namespace {
// Struct_141009f70_DAT_143330198: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141009f70_DAT_143330198 {
    unsigned char _pad_0[0x18];
    char* swapChain;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141009f70_DAT_143330198) == 0x20, "Struct_141009f70_DAT_143330198 layout");
}
namespace {
// Struct_141009f70_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141009f70_DAT_143330188 {
    unsigned char _pad_0[0x30];
    unsigned int syncInterval;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141009f70_DAT_143330188) == 0x34, "Struct_141009f70_DAT_143330188 layout");
}
extern "C" long long BSSystemMonitor_StopTimer(int);  // 1415948a0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" long long BSSystemMonitor_StartTimer(int);  // 141594850
extern "C" void* DAT_143330198;
extern "C" char DAT_1420d0200;
extern "C" char DAT_1420ccad8[];
extern "C" long long DAT_143334778;
extern "C" int DAT_1433363f4;
extern "C" char DAT_143336400;
namespace {
// Struct_14100a530_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100a530_self_2 {
    unsigned char _pad_0[0x2020];
    unsigned char depthStencilViews[0x8];  // 2020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a530_self_2) == 0x2028, "Struct_14100a530_self_2 layout");
}
// Opaque_14100a530_tableEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100a530_tableEntry;
namespace {
}
extern "C" int DAT_1420cfc38;
extern "C" unsigned int DAT_1420cfc3c;
// Creates the view set (slots at this+0xA58, 0x30 stride) for slot a2 through the device at DAT_143330190.
// a4: {+0 w, +4 h, +8 fmt, +0xC bool, +0xD bool, +0xE bool, +0x10 srcSlot (-1 = new), +0x14 srcIdx}.
namespace {
// Struct_14100a590_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100a590_desc {
    unsigned char _pad_0[0xC];
    unsigned char hasCopy[0x1];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasUnorderedAccess[0x1];           // 0D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char allowMipGeneration[0x2];           // 0E  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a590_desc) == 0x10, "Struct_14100a590_desc layout");
}
namespace {
// Struct_14100a590_slotBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100a590_slotBase {
    unsigned char _pad_0[0xA58];
    void* texture;                       // A58  src: GUESS (medium)
    void* textureCopy;                       // A60  src: GUESS (medium)
    unsigned char renderTargetView[0x8];          // A68  src: GUESS (medium)
    unsigned char shaderResourceView[0x8];          // A70  src: GUESS (medium)
    unsigned char copyShaderResourceView[0x8];          // A78  src: GUESS (medium)
    unsigned char unorderedAccessView[0x8];          // A80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a590_slotBase) == 0xA88, "Struct_14100a590_slotBase layout");
}
struct Desc {
    int a, b, c, d, e, f, g, h, i, j, k;
};
struct Desc5 {
    int a, b, c, d, e;
};
typedef void* (*Fn)(void*, void*, void*, void*);
#define VCALL(off, p, b, c, d) ((*(Fn**)(p))[(off) / 8]((p), (b), (c), (d)))
// Opaque_14100c2f0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c2f0_buf;
// Opaque_14100c2f0_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c2f0_srcData;
namespace {
}
namespace {
// Struct_14100c2f0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100c2f0_record {
    unsigned long long vertexBuffer;           // 00  src: GUESS (medium)
    unsigned char indexBuffer[0x8];           // 08  src: GUESS (medium)
    unsigned long long rowBits;           // 10  src: GUESS (low)
    int unk18;                          // 18
    int vertexDataSize;                          // 1C  src: GUESS (medium)
    int refCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned long long buffer;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14100c2f0_record) == 0x38, "Struct_14100c2f0_record layout");
}
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x1F; }
    ~TagScope() { *p = old; }
};
struct Desc_14100c2f0 {
    int a;
    int b;
    long long c;
    long long d;
};
}
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_14100c720_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100c720_params {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14100c720_params) == 0x20, "Struct_14100c720_params layout");
}
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0
extern "C" unsigned long long DAT_1420cff40;
extern "C" int DAT_1420cff58;
extern "C" unsigned long long DAT_1433301a0[];
extern "C" unsigned int DAT_1433301b8;
namespace {
}
namespace {
// Struct_14100d270_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100d270_node {
    long long vertexBuffer;                    // 00  src: GUESS (medium)
    unsigned char indexBuffer[0x8];           // 08  src: GUESS (medium)
    unsigned long long count;           // 10  src: GUESS (low)
    int unk18;                          // 18
    int vertexDataSize;                          // 1C  src: GUESS (medium)
    int refCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_14100d270_node) == 0x38, "Struct_14100d270_node layout");
}
// 140cde250: MemoryManager::GetThreadScrapHeap
namespace {
struct Blk {
    int a;
    int b;
    long long c;
    long long d;
};
}
// Opaque_14100d3f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d3f0_ctx;
namespace {
// Struct_14100de60_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100de60_w {
    unsigned char _pad_0[0x18];
    unsigned short height;               // 18  src: GUESS (medium)
    unsigned short width;               // 1A  src: GUESS (medium)
    char mipCount;                         // 1C  src: GUESS (low)
    char format;                         // 1D  src: GUESS (medium)
    unsigned short unk1E;               // 1E
    int refCount;                          // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100de60_w) == 0x24, "Struct_14100de60_w layout");
}
// Opaque_14100de60_init: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100de60_init;
extern "C" unsigned BSGraphics_GetFormatBPP(unsigned fmt);  // 141011c70
// 141011c70
struct DevVtbl {
    void* fn[16];
};
// device object (vtable at [0])
namespace {
struct TagScope_14100de60 {
    unsigned* p;
    unsigned old;
    TagScope_14100de60(unsigned v) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = v;
    }
    ~TagScope_14100de60() { *p = old; }
};
struct Wrapper {
    long long handle, f8, view, f18;
    int f20;
    static void* operator new(size_t n) { return MMAlloc(n); }
    Wrapper() {
        handle = 0;
        f8 = 0;
        view = 0;
        f18 = 0;
        f20 = 0;
    }
};
// D3D11_SUBRESOURCE_DATA {pSysMem, SysMemPitch, SysMemSlicePitch}: ONE stack object (retail rsp+0x30/+0x38); the
// slice pitch is left unset like retail (ignored for 2D textures).
struct InitData {
    long long sysMem;
    unsigned pitch;
    unsigned slicePitch;
};
static_assert(sizeof(InitData) == 0x10, "D3D11_SUBRESOURCE_DATA");
typedef int (*CreateFn)(void* dev, void* desc, void* init, long long* out, ...);
typedef void (*ViewFn)(void* dev, long long h, void* desc, void* out, ...);
}
namespace {
// Struct_14100e080_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100e080_DAT_143330188 {
    unsigned char _pad_0[0x38];
    void* device;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100e080_DAT_143330188) == 0x40, "Struct_14100e080_DAT_143330188 layout");
}
// Opaque_14100e080_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e080_ctx;
namespace {
// Struct_14100e080_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100e080_record {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long resourceView;                    // 10  src: GUESS (medium)
    long long unk18;                    // 18
    int refCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14100e080_record) == 0x28, "Struct_14100e080_record layout");
}
extern "C" size_t mbstowcs(wchar_t*, const char*, size_t);
extern "C" void DirectX_LoadFromDDSFile(wchar_t* f, unsigned mode, void* a, void* b);  // 1410221b0
extern "C" void DirectX_LoadFromTGAFile(wchar_t* f, void* a, void* b);  // 141024a90
extern "C" int DirectX_LoadFromWICFile(void* f, unsigned int mode, void* a, void* b);  // 141026640
extern "C" int DirectX_CreateShaderResourceView(void* obj, void* a, unsigned long long b, void* c, void* d);  // 141029e70
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
namespace {
struct Frame9 {
    long long a[9];
    long long b;
    long long c;
    ~Frame9() { DirectX_ScratchImage_Release((MemoryManager*)a); }
};
}
// Forwards data/size to sub_141012f80 on an object fetched via vtable slot +0x38, then returns vcall +0x10 result.
// Opaque_14100e680_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e680_ctx;
namespace {
// Struct_14100e680_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100e680_req {
    unsigned char _pad_0[0x10];
    void* provider;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14100e680_req) == 0x18, "Struct_14100e680_req layout");
}
extern "C" void BSGraphics_SaveD3D11TextureToFile(void* obj /* src: GUESS (medium) */, const char* data /* src: GUESS (low) */, int size /* src: GUESS (low) */);  // 141012f80
namespace {
// Struct_14100f290_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f290_holder {
    unsigned char _pad_0[0x10];
    void* srv;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14100f290_holder) == 0x18, "Struct_14100f290_holder layout");
}
// Opaque_14100f290_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f290_a1;
namespace {
// Struct_14100f310_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f310_owner {
    unsigned char _pad_0[0x10];
    char* subObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14100f310_owner) == 0x18, "Struct_14100f310_owner layout");
}
// Opaque_14100f310_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f310_unusedCtx;
namespace {
struct Desc_14100f310 {
    char pad0[0x10];
    unsigned int val;
    char pad1[0x14];
};
}
// sub_14100f3a0: byte remap at [a1+5]; if a2 set, pass through sub_141020580, else table remap.
namespace {
// Struct_14100f3a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f3a0_self {
    unsigned char _pad_0[0x5];
    unsigned char format;  // 05  // src: FO4_PDB (confidence: high) (BSGraphics::TextureHeader::uiFormat)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_14100f3a0_self) == 0x8, "Struct_14100f3a0_self layout");
}
extern "C" unsigned char sub_141020580(unsigned int);
namespace {
// Struct_14100f980_dstObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f980_dstObj {
    unsigned char _pad_0[0x10];
    unsigned char shaderResourceView[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100f980_dstObj) == 0x18, "Struct_14100f980_dstObj layout");
}
// Opaque_14100f980_dstCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f980_dstCtx;
// Opaque_14100f980_srcCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f980_srcCtx;
namespace {
}
extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" unsigned int DirectX_CopyRectangle(const void* srcImage, const void* srcRect, const void* dstImage, unsigned int filter, unsigned long long xOffset, unsigned long long yOffset);  // 141028de0
extern "C" unsigned int DirectX_CreateTexture(void* d3dDevice, const void* images, unsigned long long nimages, const void* metadata, void* ppResource);  // 1410299f0
extern "C" int DirectX_CaptureTexture(void* device, void* context, void* srcResource, void* outImage);  // 141029fd0
namespace {

struct ComObject {
    struct Vtbl {
        void* pad0[2];
        void (*Release)(ComObject*);
        void* pad1[4];
        void (*GetResource)(ComObject*, ComObject**);
        void* pad2[2];
        void (*GetDesc)(ComObject*, unsigned int*);
    };
    Vtbl* vtbl;
};

struct ComPtr {
    ComObject* p;
    __forceinline ComPtr() {}
    __forceinline ~ComPtr() {
        p->vtbl->Release(p);
    }
};

struct TexHelper {
    long long q0;
    long long q1;
    char desc[0x38];
    long long q9;
    long long q10;

    __forceinline TexHelper() : q0(0), q1(0), q9(0), q10(0) {}
    __forceinline ~TexHelper() {
        DirectX_ScratchImage_Release((MemoryManager*)&q0);
    }
};

struct SrvDesc {
    unsigned int format;
    unsigned int viewDimension;
    unsigned int mostDetailedMip;
    unsigned int mipLevels;
    unsigned int pad[2];
};

}
namespace {
// Struct_14100ffe0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100ffe0_src {
    unsigned char _pad_0[0x8];
    unsigned char resourceStream[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSIStream)
    char isValid;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100ffe0_src) == 0x11, "Struct_14100ffe0_src layout");
}
// Opaque_14100ffe0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100ffe0_ctx;
typedef unsigned long long u64;
extern "C" char DAT_143334ff0[];
extern "C" u64 DAT_143331c80[];
extern "C" u64 DAT_143331d20[];
extern "C" u64 DAT_143331dc0[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned int BSIOStreamTraits_Read(void* s, void* a, unsigned int b);  // 140fe45a0
namespace {
// Struct_1410102d0_stream: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410102d0_stream {
    unsigned char _pad_0[0x10];
    signed char isGood;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410102d0_stream) == 0x11, "Struct_1410102d0_stream layout");
}
// Opaque_1410102d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410102d0_ctx;
namespace {
// Struct_1410102d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410102d0_record {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
    int sizeA;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    int sizeB;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    unsigned long long unk48;           // 48
    void* unk50;                        // 50
    int sizeC;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned char shader[0x8];           // 60  src: GUESS (medium)
    unsigned char unk68[0x4];           // 68
    unsigned int dataSize;                 // 6C  src: GUESS (low)
    unsigned char unk70[0x20];          // 70
    unsigned char byteCode[0x1];           // 90 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410102d0_record) == 0x98, "Struct_1410102d0_record layout");
}
extern "C" char DAT_1433353f0[];
// Opaque_141010570_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010570_buffer;
// Opaque_141010570_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010570_context;
// Opaque_141010570_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010570_src;
extern "C" long long DAT_143331f00;
// Opaque_141010ae0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010ae0_owner;
namespace {
// Struct_141010ae0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010ae0_node {
    unsigned char _pad_0[0x8];
    void* query;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x11];
    char isEnded;  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141010ae0_node) == 0x28, "Struct_141010ae0_node layout");
}
namespace {
// Struct_141010ae0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010ae0_table {
    unsigned char _pad_0[0x2C];
    unsigned int capacity;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* sentinel;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* buckets;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141010ae0_table) == 0x50, "Struct_141010ae0_table layout");
}
namespace {
// Struct_141010ae0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010ae0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* timer;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010ae0_entry) == 0x18, "Struct_141010ae0_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" int DAT_143331a84;
extern "C" char DAT_143334780[];
// Opaque_1410155b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410155b0_unused;
struct DevTbl {
    char pad[0xa58];
    long long e[64][6];
};
extern "C" DevTbl DAT_143331f40;
struct StateCache {
    int flags;
    int pad0[5];
    int a[10];
    int x40;
    int pad1;
    int b[16];
};
extern "C" float BSGraphics_Renderer_UpdateViewPort(void*, int, unsigned int, char);  // 141009960

// sub_141007b70  name: BSGraphics::Renderer::Init  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141007b70: starts the renderer: makes the game's window and the D3D11 device, the states and buffers that all shaders share, and the
// folder for compiled shaders. Gives back the window.
// locals: src: GUESS (confidence: high) (named from their use)
int BSGraphics__Renderer::Init(void* initializationParameters__p, void* windowProperties__p, void* window__p) {
    SKD_FN(141007b70);
    Struct_141007b70_renderer* itsRenderer /* src: COMMONLIB */ = (Struct_141007b70_renderer*)this;
    Struct_141007b70_wd* initializationParameters /* src: COMMONLIB */ = (Struct_141007b70_wd*)initializationParameters__p;
    Struct_141007b70_ds* windowProperties /* src: COMMONLIB */ = (Struct_141007b70_ds*)windowProperties__p;
    Struct_141007b70_dxgi* window /* src: COMMONLIB */ = (Struct_141007b70_dxgi*)window__p;
    MemoryTag tag(0x1A);
    Renderer* const renderer = (Renderer*)itsRenderer;
    const InitializationParameters& parameters = *(const InitializationParameters*)initializationParameters;
    TakeSettings(parameters, *(const WindowProperties*)windowProperties);
    OpenWindow(parameters);
    Renderer_CreateDeviceAndSwapChain();
    if (parameters.makesSwapChain) {
        BSGraphics_CreateSwapChainRenderTarget(0);
        RendererData& data = *BSGraphics_pData;
        data.renderTargets[0].renderView = data.windows[0].swapChainTarget.renderView;
        data.renderTargets[0].resourceView = data.windows[0].swapChainTarget.resourceView;
    }
    CreateSharedResources();
    LimitLatency();
    CreateQueries();
    ResetStates();
    BSShaderManager_GenerateNormalizationCubeMap(g_BSGraphics_ShadowSampleSet);
    renderer->data.isInitialized = true;
    *(HWND*)window = renderer->data.windows[0].window;
    return CreateDirectorySafe("Data/ShaderCache", nullptr);
}

// sub_141008b30  name: BSGraphics::Renderer::ResizeWindow  // src: COMMONLIB (CommonLibSSE-po3)
// Reconstructed swapchain/window resize helper (sub_141008b30)
void BSGraphics__Renderer::ResizeWindow(unsigned int index /* src: GUESS (medium) */, int width /* src: GUESS (low) */, int height /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(141008b30);
    RendererContext* self /* src: GUESS (medium) */ = (RendererContext*)this;  // src: GUESS (confidence: medium) (read off the code: self -> RendererContext)
    BSGraphics_Renderer_WindowSizeChanged(self, index);
    // Per-entry stride is 0x50; width/height live at +0x68/+0x6c inside each entry.
    uint64_t idx = (uint64_t)index * 0x50;
    *(int*)((char*)self + idx + 0x6c) = height;
    *(int*)((char*)self + idx + 0x68) = width;
    self->wantsFullScreen = flagA;
    self->unk31 = flagB;
    BSGraphics_Renderer_ResetWindow(self, index);
}

// sub_141008be0  name: BSGraphics::Renderer::SetWindowActiveState  // src: COMMONLIB (CommonLibSSE-po3)
int BSGraphics__Renderer::SetWindowActiveState(char active /* src: GUESS (high) */) {
    SKD_FN(141008be0);
    BSGraphics__Renderer* self = this;
    if (self->appFullScreen) {
        void* stateObj = self->swapChain;  // src: GUESS (low)
        if (stateObj) {
            if (active) {
                return ShowWindow((HWND)self->windowHandle, 9);  // SW_RESTORE
            }
            // vtable slot 0x50 / 8 = 10: deactivate state object before minimizing
            ((void (*)(void*, int, int))(*(IDXGISwapChain_vtbl**)stateObj)->SetFullscreenState)(stateObj, 0, 0);
            return ShowWindow((HWND)self->windowHandle, 6);  // SW_MINIMIZE
        }
    }
    return 0;
}

// sub_141008c40  name: BSGraphics::Renderer::KillWindow  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141008c40: releases a render window's swap chain, render target/depth views, resets 16 sampler/texture slots, and destroys the HWND.
void BSGraphics__Renderer::KillWindow(unsigned int windowIndex /* src: GUESS (medium) */) {
    SKD_FN(141008c40);
    IUnknownLike** windows /* src: GUESS (medium) */ = (IUnknownLike**)this;
    // each window record is 10 pointers wide; slots 0x0E/0x0B/0x11/0x12 hold its device objects
    IUnknownLike** window = &windows[10 * (uintptr_t)windowIndex];  // src: GUESS (medium)
    if (!window[0x0E])
        return;

    (*(void(__fastcall**)(void*, uint64_t, void*, void*))(*(char**)(*(void**)&BSGraphics_pContext) + 0x108))(
        (*(void**)&BSGraphics_pContext), 0, nullptr, nullptr);

    window[0x11]->Release();
    window[0x12]->Release();

    IUnknownLike** slot = windows + 0x14E;  // src: GUESS (low)
    window[0x11] = nullptr;
    window[0x12] = nullptr;
    windows[0x14D] = nullptr;
    *slot = nullptr;

    // dirty bitmasks: one bit per texture/sampler slot whose state was reset
    unsigned int dirtyBitsC08 = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (medium)
    if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_int_5) != 0) {
        dirtyBitsC08 |= (1u << 0);
        (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_int_5) = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if ((*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_int_20) != 3) {
        dirtyBitsC08 |= (1u << 0);
        (*(unsigned int*)&g_BSGraphics_Renderer_Init_07b70_int_20) = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    unsigned int dirtyBitsC04 = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (medium)
    if ((*(void**)&g_BSGraphics_Renderer_Init_07b70_ptr) != nullptr) {
        dirtyBitsC04 |= (1u << 0);
        (*(void**)&g_BSGraphics_Renderer_Init_07b70_ptr) = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_6 != 0) {
        dirtyBitsC08 |= (1u << 1);
        g_BSGraphics_Renderer_Init_07b70_int_6 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 3) {
        dirtyBitsC08 |= (1u << 1);
        g_BSGraphics_Renderer_Init_07b70_int_21 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != nullptr) {
        dirtyBitsC04 |= (1u << 1);
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_7 != 0) {
        dirtyBitsC08 |= (1u << 2);
        g_BSGraphics_Renderer_Init_07b70_int_7 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_22 != 3) {
        dirtyBitsC08 |= (1u << 2);
        g_BSGraphics_Renderer_Init_07b70_int_22 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != nullptr) {
        dirtyBitsC04 |= (1u << 2);
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_8 != 0) {
        dirtyBitsC08 |= (1u << 3);
        g_BSGraphics_Renderer_Init_07b70_int_8 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_23 != 3) {
        dirtyBitsC08 |= (1u << 3);
        g_BSGraphics_Renderer_Init_07b70_int_23 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != nullptr) {
        dirtyBitsC04 |= (1u << 3);
        g_BSGraphics_Renderer_Init_07b70_ptr_4 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_9 != 0) {
        dirtyBitsC08 |= (1u << 4);
        g_BSGraphics_Renderer_Init_07b70_int_9 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_24 != 3) {
        dirtyBitsC08 |= (1u << 4);
        g_BSGraphics_Renderer_Init_07b70_int_24 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != nullptr) {
        dirtyBitsC04 |= (1u << 4);
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_10 != 0) {
        dirtyBitsC08 |= (1u << 5);
        g_BSGraphics_Renderer_Init_07b70_int_10 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_25 != 3) {
        dirtyBitsC08 |= (1u << 5);
        g_BSGraphics_Renderer_Init_07b70_int_25 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != nullptr) {
        dirtyBitsC04 |= (1u << 5);
        g_BSGraphics_Renderer_Init_07b70_ptr_6 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_11 != 0) {
        dirtyBitsC08 |= (1u << 6);
        g_BSGraphics_Renderer_Init_07b70_int_11 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_26 != 3) {
        dirtyBitsC08 |= (1u << 6);
        g_BSGraphics_Renderer_Init_07b70_int_26 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_7 != nullptr) {
        dirtyBitsC04 |= (1u << 6);
        g_BSGraphics_Renderer_Init_07b70_ptr_7 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_12 != 0) {
        dirtyBitsC08 |= (1u << 7);
        g_BSGraphics_Renderer_Init_07b70_int_12 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_27 != 3) {
        dirtyBitsC08 |= (1u << 7);
        g_BSGraphics_Renderer_Init_07b70_int_27 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_8 != nullptr) {
        dirtyBitsC04 |= (1u << 7);
        g_BSGraphics_Renderer_Init_07b70_ptr_8 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_13 != 0) {
        dirtyBitsC08 |= (1u << 8);
        g_BSGraphics_Renderer_Init_07b70_int_13 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_28 != 3) {
        dirtyBitsC08 |= (1u << 8);
        g_BSGraphics_Renderer_Init_07b70_int_28 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_9 != nullptr) {
        dirtyBitsC04 |= (1u << 8);
        g_BSGraphics_Renderer_Init_07b70_ptr_9 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_14 != 0) {
        dirtyBitsC08 |= (1u << 9);
        g_BSGraphics_Renderer_Init_07b70_int_14 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_int_2 != 3) {
        dirtyBitsC08 |= (1u << 9);
        g_BSGraphics_Renderer_int_2 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_10 != nullptr) {
        dirtyBitsC04 |= (1u << 9);
        g_BSGraphics_Renderer_Init_07b70_ptr_10 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_15 != 0) {
        dirtyBitsC08 |= (1u << 10);
        g_BSGraphics_Renderer_Init_07b70_int_15 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_29 != 3) {
        dirtyBitsC08 |= (1u << 10);
        g_BSGraphics_Renderer_Init_07b70_int_29 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_11 != nullptr) {
        dirtyBitsC04 |= (1u << 10);
        g_BSGraphics_Renderer_Init_07b70_ptr_11 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_16 != 0) {
        dirtyBitsC08 |= (1u << 11);
        g_BSGraphics_Renderer_Init_07b70_int_16 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_30 != 3) {
        dirtyBitsC08 |= (1u << 11);
        g_BSGraphics_Renderer_Init_07b70_int_30 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_12 != nullptr) {
        dirtyBitsC04 |= (1u << 11);
        g_BSGraphics_Renderer_Init_07b70_ptr_12 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_17 != 0) {
        dirtyBitsC08 |= (1u << 12);
        g_BSGraphics_Renderer_Init_07b70_int_17 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_31 != 3) {
        dirtyBitsC08 |= (1u << 12);
        g_BSGraphics_Renderer_Init_07b70_int_31 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_13 != nullptr) {
        dirtyBitsC04 |= (1u << 12);
        g_BSGraphics_Renderer_Init_07b70_ptr_13 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_18 != 0) {
        dirtyBitsC08 |= (1u << 13);
        g_BSGraphics_Renderer_Init_07b70_int_18 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_int_3 != 3) {
        dirtyBitsC08 |= (1u << 13);
        g_BSGraphics_Renderer_int_3 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_14 != nullptr) {
        dirtyBitsC04 |= (1u << 13);
        g_BSGraphics_Renderer_Init_07b70_ptr_14 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_int != 0) {
        dirtyBitsC08 |= (1u << 14);
        g_BSGraphics_Renderer_int = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_int_4 != 3) {
        dirtyBitsC08 |= (1u << 14);
        g_BSGraphics_Renderer_int_4 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_15 != nullptr) {
        dirtyBitsC04 |= (1u << 14);
        g_BSGraphics_Renderer_Init_07b70_ptr_15 = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_19 != 0) {
        dirtyBitsC08 |= (1u << 15);
        g_BSGraphics_Renderer_Init_07b70_int_19 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_32 != 3) {
        dirtyBitsC08 |= (1u << 15);
        g_BSGraphics_Renderer_Init_07b70_int_32 = 3;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyBitsC08;
    }
    if (g_BSGraphics_Renderer_ptr != nullptr) {
        dirtyBitsC04 |= (1u << 15);
        g_BSGraphics_Renderer_ptr = nullptr;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBitsC04;
    }

    BSGraphics_Renderer_ApplyState((long long)windows, 0);

    if (windowIndex == 0) {
        // release the 0x74 cached texture/view entries, 6 pointers each
        u64 remaining = 0x74;  // src: GUESS (medium)
        do {
            if (slot[-1]) {
                slot[-1]->Release();
                if (slot[0])
                    slot[0]->Release();
                if (slot[-3])
                    slot[-3]->Release();
                IUnknownLike* ownedView = slot[-2];  // src: GUESS (low)
                slot[-1] = nullptr;
                slot[0] = nullptr;
                slot[-3] = nullptr;
                if (ownedView) {
                    ownedView->Release();
                    if (slot[1])
                        slot[1]->Release();
                    slot[-2] = nullptr;
                    slot[1] = nullptr;
                }
            }
            slot += 6;
            --remaining;
        } while (remaining);

        // walk up to 12 sampler groups of 0x13 pointers each
        unsigned int groupIndex = 0;  // src: GUESS (medium)
        if (windows[0x403]) {
            do {
                if (groupIndex >= 0xC)
                    break;
                IUnknownLike** group = &windows[0x13 * (uintptr_t)groupIndex + 0x403];  // src: GUESS (medium)
                if (group[0]) {
                    group[0]->Release();
                    group[0] = nullptr;
                }
                if (group[0x11]) {
                    group[0x11]->Release();
                    group[0x11] = nullptr;
                }
                if (group[0x12]) {
                    group[0x12]->Release();
                    group[0x12] = nullptr;
                }
                IUnknownLike** sampler = group + 9;  // src: GUESS (medium)
                u64 samplerRemaining = 8;  // src: GUESS (medium)
                do {
                    if (sampler[-8]) {
                        sampler[-8]->Release();
                        sampler[-8] = nullptr;
                    }
                    if (sampler[0]) {
                        sampler[0]->Release();
                        sampler[0] = nullptr;
                    }
                    ++sampler;
                    --samplerRemaining;
                } while (samplerRemaining);
                ++groupIndex;
            } while (windows[0x13 * (uintptr_t)groupIndex + 0x403]);
        }
    }

    window[0x0E]->Release();
    HWND hwnd = (HWND)window[0x0B];
    window[0x0E] = nullptr;
    DestroyWindow(hwnd);
}

// sub_1410097f0  name: BSGraphics::Renderer::ResetWindow  // src: COMMONLIB (CommonLibSSE-po3)
// Client-rect vs. swap-chain size check, then resize/fullscreen-state update and ShowWindow/SetWindowPos.
void BSGraphics__Renderer::ResetWindow(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1410097f0);
    RendererContext* self /* src: GUESS (medium) */ = (RendererContext*)this;
    Struct_1410097f0_entry* entry = (Struct_1410097f0_entry*)((Struct_1410097f0_self_el*)self)[index].window;  // src: GUESS (medium) per-slot record, stride 0x50
    if (!entry->swapChain)
        return;

    RECT Rect;  // src: GUESS (medium) client rect from GetClientRect
    GetClientRect((HWND)entry->windowHandle, &Rect);

    bool needResize = false;  // src: GUESS (medium) set when client size differs from swap chain
    ModeDesc mode;  // src: GUESS (medium) display mode descriptor passed to swap chain
    mode.width = Rect.right - Rect.left;
    mode.height = Rect.bottom - Rect.top;
    mode.refreshRate = 0;
    mode.format = 0x1c;
    Struct_14100e750* globals = (Struct_14100e750*)(*(void**)&BSGraphics_pData);  // src: GUESS (low) global renderer state
    mode.scaling = globals->unk14;
    mode.scanlineOrdering = globals->unk18;

    void* swapChain = entry->swapChain;  // src: GUESS (medium) swap chain object
    int currentDesc[18];  // src: GUESS (low) output buffer; [0]=width, [1]=height
    ((void (*)(void*, int*))(*(IDXGISwapChain_vtbl**)swapChain)->GetDesc)(swapChain, currentDesc);
    if (mode.width != currentDesc[0] || mode.height != currentDesc[1])
        needResize = true;

    void* selfSwapChain = self->swapChain;  // src: GUESS (medium) same field of self
    int fullscreenState = 0;  // src: GUESS (medium) out value of the 0x58 query
    ((void (*)(void*, int*, void*))(*(IDXGISwapChain_vtbl**)selfSwapChain)->GetFullscreenState)(selfSwapChain, &fullscreenState, nullptr);
    HWND foregroundWnd = GetForegroundWindow();  // src: GUESS (medium) compared against window handle
    if (self->wantsFullScreen && !fullscreenState && foregroundWnd == (HWND)self->windowHandle) {
        void* sc = entry->swapChain;  // src: GUESS (medium) swap chain object
        ((void (*)(void*, int, void*))(*(IDXGISwapChain_vtbl**)sc)->SetFullscreenState)(sc, 1, nullptr);
        needResize = true;
    }
    if (needResize) {
        void* sc = entry->swapChain;  // src: GUESS (medium) swap chain object
        ((void (*)(void*, ModeDesc*))(*(IDXGISwapChain_vtbl**)sc)->ResizeTarget)(sc, &mode);
    }
    // Show the window unless it is minimized.
    if (!IsIconic((HWND)entry->windowHandle))
        ShowWindow((HWND)entry->windowHandle, SW_SHOWNORMAL);
    // Non-windowed case: re-place the window as not-topmost (HWND_NOTOPMOST == -2), no move/size.
    if (!self->wantsFullScreen)
        SetWindowPos((HWND)entry->windowHandle, HWND_NOTOPMOST, 0, 0, 0, 0, 3u);
}

// sub_141009960  name: BSGraphics::Renderer::UpdateViewPort  // src: COMMONLIB (CommonLibSSE-po3)
float BSGraphics__Renderer::UpdateViewPort(int width /* src: GUESS (medium) */, unsigned int height /* src: GUESS (medium) */, char skipScale /* src: GUESS (low) */) {
    SKD_FN(141009960);
    Opaque_141009960_unused* unused /* src: GUESS (low) */ = (Opaque_141009960_unused*)this;
    float unitScale = kFloat_1_copy10;  // src: GUESS (low)
    float scaleX = unitScale;  // src: GUESS (low)
    float scaleY = unitScale;  // src: GUESS (low)
    float vpWidth;  // src: GUESS (medium)
    unsigned int vpHeight;  // src: GUESS (medium)
    (void)unused;
    if (width) {
        vpWidth = (float)(long long)(unsigned int)width;
        vpHeight = height;
    } else {
        if (!skipScale) {
            if (g_DynamicResolution_Execute_int) {
                scaleX = unitScale;
                scaleY = unitScale;
            } else {
                scaleX = g_DynamicResolution_Execute_float;
                scaleY = g_DynamicResolution_Execute_float_2;
            }
        }
        if (g_BSGraphics_Renderer_SetRenderTarget_index == -1) {
            vpWidth = (float)(long long)BSGraphics_State_GetCurrentDepthStencilWord(BSGraphics_gRenderTargetManager);
            vpHeight = BSGraphics_RenderTargetManager_GetDepthStencilHeight(BSGraphics_gRenderTargetManager);
        } else {
            vpWidth = (float)(long long)sub_141015570(BSGraphics_gRenderTargetManager);
            vpHeight = sub_141015590(BSGraphics_gRenderTargetManager);
        }
    }
    g_BSGraphics_RenderLocalMap_pStateCache |= 2u;
    g_BSGraphics_Renderer_float = g_BSGraphics_Renderer_float_5 * vpWidth;
    g_BSGraphics_Renderer_float_2 = (unitScale - g_BSGraphics_Renderer_float_7) * (float)(long long)vpHeight;
    g_BSGraphics_Renderer_float_4 = ((g_BSGraphics_Renderer_float_7 - g_BSGraphics_Renderer_float_8) * (float)(long long)vpHeight) * scaleY;
    float scaleXY = ((g_BSGraphics_Renderer_float_6 - g_BSGraphics_Renderer_float_5) * vpWidth) * scaleX;  // src: GUESS (low)
    g_BSGraphics_Renderer_float_3 = scaleXY;
    return scaleXY;  // src: GUESS (low)
}

// sub_141009f70  name: BSGraphics::Renderer::End  // src: COMMONLIB (CommonLibSSE-po3)
// Frame-time throttle: spin-sleep until ~16.39ms elapsed, vtable dispatch, timestamp update, tail-call.
long long BSGraphics__Renderer::End() {
    SKD_FN(141009f70);
    float tickScale;  // src: GUESS (low) (float scale read from DAT_1420ccad8, converts ticks to ms)
    float tickScaleLoop;  // src: GUESS (low) (re-read of the same scale inside the spin loop)
    BSSystemMonitor_StopTimer(1);
    if (bLockFramerate_Display) {
        tickScale = *(float*)BSPrecisionTimer_fFrequencyMSRecip;
        // Hold the frame until the ~16.39ms (about 61 fps) budget since the last timestamp has passed.
        if ((float)(long long)(BSPrecisionTimer_GetTimer() - g_BSGraphics_Renderer_End_qword) * tickScale < 16.393442f) {
            do {
                Sleep(0);
                tickScaleLoop = *(float*)BSPrecisionTimer_fFrequencyMSRecip;
            } while ((float)(long long)(BSPrecisionTimer_GetTimer() - g_BSGraphics_Renderer_End_qword) * tickScaleLoop < 16.393442f);
        }
    }
    ((void (*)(void*, unsigned int, void*))(*(const IDXGISwapChain_vtbl**)(((Struct_141009f70_DAT_143330198*)BSGraphics_pCurrentRenderWindow)->swapChain))->Present)(((Struct_141009f70_DAT_143330198*)BSGraphics_pCurrentRenderWindow)->swapChain, ((Struct_141009f70_DAT_143330188*)(*(void**)&BSGraphics_pData))->syncInterval, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    if (bLockFramerate_Display)
        g_BSGraphics_Renderer_End_qword = BSPrecisionTimer_GetTimer();
    ++g_BSGraphics_Renderer_End_count;
    g_BSGraphics_Renderer_Begin_flag = 0;
    return BSSystemMonitor_StartTimer(1);
}

// sub_14100a530  name: BSGraphics::Renderer::ClearDepthStencil  // src: FO4_PDB (?ClearDepthStencil@Renderer@BSGraphics@@QEAAXW4ClearDepthStencilTarget@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.9 above the next one)
// Clears this+0x32, then calls the render-context vfunc +0x1a8 with a table entry, a2, a float constant and a flag byte.
long long BSGraphics__Renderer::ClearDepthStencil(unsigned int slot /* src: GUESS (low) */) {
    SKD_FN(14100a530);
    BSGraphics__Renderer* self /* src: GUESS (medium) */ = this;
    self->unk32 = 0;  // reset the flag at +0x32 before the render call
    char* renderContext = BSGraphics_pContext;  // src: GUESS (medium)
    long long tableIndex = (long long)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword * 0x13 + g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_int;  // src: GUESS (low)
    Opaque_14100a530_tableEntry* tableEntry = (Opaque_14100a530_tableEntry*)((void**)(((Struct_14100a530_self_2*)self)->depthStencilViews))[tableIndex];  // src: GUESS (low)
    bool flag = self->stencilClearValue;  // src: GUESS (low)
    return ((long long (*)(void*, void*, unsigned int, float, bool))(*(ID3D11DeviceContext_vtbl**)renderContext)->ClearDepthStencilView)(renderContext, tableEntry, slot, kFloat_1_copy10, flag);
}

// sub_14100a590  name: BSGraphics::Renderer::CreateRenderTarget  // src: FO4_PDB (?CreateRenderTarget@Renderer@BSGraphics@@IEAAIHPEB_WAEBURenderTargetProperties@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.1)
// Creates the view set (slots at this+0xA58, 0x30 stride) for slot a2 through the device at DAT_143330190.
// a4: {+0 w, +4 h, +8 fmt, +0xC bool, +0xD bool, +0xE bool, +0x10 srcSlot (-1 = new), +0x14 srcIdx}.
void BSGraphics__Renderer::CreateRenderTarget(unsigned int slot /* src: GUESS (high) */, long long, int* desc /* src: GUESS (high) */) {
    SKD_FN(14100a590);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (desc[4] == -1) {
        Desc viewDesc;  // src: GUESS (medium)
        char eFlag = *((char*)((Struct_14100a590_desc*)desc)->allowMipGeneration);  // src: GUESS (low)
        viewDesc.a = desc[0];
        viewDesc.b = desc[1];
        viewDesc.d = 1;
        bool bigFmt = *((char*)((Struct_14100a590_desc*)desc)->hasUnorderedAccess) != 0;  // src: GUESS (low)
        viewDesc.c = (eFlag == 0);
        viewDesc.e = desc[2];
        int stride = 0x28;  // src: GUESS (low)
        if (bigFmt) stride = 0xA8;
        *(long long*)&viewDesc.f = 1;
        viewDesc.h = 0;
        viewDesc.i = stride;
        viewDesc.j = 0;
        viewDesc.k = (eFlag != 0);
        char* slotBase = (char*)&((Struct_14100a590_self_el*)self)[slot];  // src: GUESS (medium)
        void* dev = (*(void**)&BSGraphics_pDevice);  // src: GUESS (medium)
        ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateTexture2D)(dev, &viewDesc, 0, (char*)&((Struct_14100a590_slotBase*)slotBase)->texture);  // class: GUESS (confidence: medium) (read, not recorded)
        dev = (*(void**)&BSGraphics_pDevice);
        ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateRenderTargetView)(dev, ((Struct_14100a590_slotBase*)slotBase)->texture, 0, (char*)&((Struct_14100a590_slotBase*)slotBase)->renderTargetView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        dev = (*(void**)&BSGraphics_pDevice);
        ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateShaderResourceView)(dev, ((Struct_14100a590_slotBase*)slotBase)->texture, 0, (char*)&((Struct_14100a590_slotBase*)slotBase)->shaderResourceView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        if (*((char*)((Struct_14100a590_desc*)desc)->hasCopy)) {
            viewDesc.i = 8;
            dev = (*(void**)&BSGraphics_pDevice);
            ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateTexture2D)(dev, &viewDesc, 0, (char*)&((Struct_14100a590_slotBase*)slotBase)->textureCopy);  // class: GUESS (confidence: medium) (read, not recorded)
            dev = (*(void**)&BSGraphics_pDevice);
            ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateShaderResourceView)(dev, ((Struct_14100a590_slotBase*)slotBase)->textureCopy, 0, (char*)&((Struct_14100a590_slotBase*)slotBase)->copyShaderResourceView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (*((char*)((Struct_14100a590_desc*)desc)->hasUnorderedAccess)) {
            Desc5 mipDesc;  // src: GUESS (low)
            mipDesc.a = desc[2];
            mipDesc.b = 4;
            mipDesc.c = 0;
            mipDesc.d = 0;
            mipDesc.e = 0;
            dev = (*(void**)&BSGraphics_pDevice);
            ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateUnorderedAccessView)(dev, ((Struct_14100a590_slotBase*)slotBase)->texture, &mipDesc, (char*)&((Struct_14100a590_slotBase*)slotBase)->unorderedAccessView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        Desc5 srcDesc;  // src: GUESS (low)
        srcDesc.a = desc[2];
        srcDesc.b = 4;
        srcDesc.c = desc[4];
        srcDesc.d = 0;
        srcDesc.e = 0;
        char* slotBase = (char*)&((Struct_14100a590_self_el*)self)[slot];  // src: GUESS (medium)
        void* dev = (*(void**)&BSGraphics_pDevice);  // src: GUESS (low)
        ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateRenderTargetView)(dev, ((Struct_14100a590_self_el_b*)((Struct_14100a590_self_h*)self)->renderTargets)[(unsigned)desc[5]].texture, &srcDesc, (char*)&((Struct_14100a590_slotBase*)slotBase)->renderTargetView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        Desc5 copyDesc;  // src: GUESS (low)
        copyDesc.a = desc[2];
        copyDesc.b = 4;
        copyDesc.c = desc[4];
        copyDesc.d = 1;
        dev = (*(void**)&BSGraphics_pDevice);
        ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateShaderResourceView)(dev, ((Struct_14100a590_self_el_b*)((Struct_14100a590_self_h*)self)->renderTargets)[(unsigned)desc[5]].texture, &copyDesc, (char*)&((Struct_14100a590_slotBase*)slotBase)->shaderResourceView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        if (*((char*)((Struct_14100a590_desc*)desc)->hasUnorderedAccess)) {
            Desc5 lastDesc;  // src: GUESS (low)
            lastDesc.a = desc[2];
            lastDesc.b = 4;
            lastDesc.c = desc[4];
            lastDesc.d = 0;
            lastDesc.e = 0;
            dev = (*(void**)&BSGraphics_pDevice);
            ((Fn)(*(const ID3D11Device_vtbl**)dev)->CreateUnorderedAccessView)(dev, ((Struct_14100a590_self_el_b*)((Struct_14100a590_self_h*)self)->renderTargets)[(unsigned)desc[5]].texture, &lastDesc, (char*)&((Struct_14100a590_slotBase*)slotBase)->unorderedAccessView[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

// sub_14100c2f0  name: BSGraphics::Renderer::DrawInstancedTriShape  // src: FO4_PDB (?DrawInstancedTriShape@Renderer@BSGraphics@@QEAAXPEAVTriShape@2@III_KPEAVVertexBuffer@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// sub_14100c2f0: TLS-tagged allocate of 0x38-byte record + 2*a7 buffer copy, then vtable-dispatched fill calls.
unsigned long long* BSGraphics__Renderer::DrawInstancedTriShape(s64 handle /* src: GUESS (low) */, int flag /* src: GUESS (medium) */, u64 rowBits /* src: GUESS (low) */, int scale /* src: GUESS (low) */, void* srcData__p, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(14100c2f0);
    BSGraphics__Renderer* owner /* src: GUESS (low) */ = this;
    const Opaque_14100c2f0_srcData* srcData /* src: GUESS (medium) */ = (const Opaque_14100c2f0_srcData*)srcData__p;
    int* tlsTag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14100c2f0_record* record = (Struct_14100c2f0_record*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    record->rowBits = rowBits;
    record->refCount = 1;
    record->unk18 = -1;
    record->vertexDataSize = scale * (int)((rowBits >> 2) & 0x3C);
    u64 mulHi;  // src: GUESS (low)
    unsigned long long mulLo = _umul128(2ULL, count, &mulHi);  // src: GUESS (low)
    u64 bufBytes = mulHi ? 0xFFFFFFFFFFFFFFFFULL : mulLo;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14100c2f0_buf* buf = (Opaque_14100c2f0_buf*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bufBytes, 0, false);  // src: GUESS (medium)
    record->buffer = (unsigned long long)buf;
    crt_memcpy_s_0c240(buf, 2ULL * count, srcData, 2ULL * count);
    if (flag) {
        Desc_14100c2f0 desc1;  // src: GUESS (medium)
        desc1.a = flag;
        desc1.b = 0;
        desc1.c = 1;
        desc1.d = 0;
        long long argHandle = handle;  // src: GUESS (low)
        char* vtblObj = (char*)owner->device;  // src: GUESS (medium)
        ((void (*)(void*, Desc_14100c2f0*, long long*, unsigned long long*, unsigned long long))(*(ID3D11Device_vtbl**)vtblObj)->CreateBuffer)(vtblObj, &desc1, &argHandle, (unsigned long long*)record, 0xFFFFFFFFFFFFFFFEULL);
    } else {
        record->vertexBuffer = 0;
    }
    Desc_14100c2f0 desc2;  // src: GUESS (medium)
    desc2.a = count * 2;
    desc2.b = 0;
    desc2.c = 2;
    desc2.d = 0;
    const Opaque_14100c2f0_srcData* srcPtr = srcData;  // src: GUESS (low)
    char* vtblObj2 = (char*)owner->device;  // src: GUESS (medium)
    ((void (*)(void*, Desc_14100c2f0*, const void**, void*))(*(ID3D11Device_vtbl**)vtblObj2)->CreateBuffer)(vtblObj2, &desc2, (const void**)&srcPtr, &record->indexBuffer);
    return (unsigned long long*)record;  // src: GUESS (low)
}

// sub_14100c720  name: BSGraphics::Renderer::MapDynamicTriShapeDynamicData  // src: FO4_PDB (?MapDynamicTriShapeDynamicData@Renderer@BSGraphics@@QEAAPEAXPEAVBSDynamicTriShape@@PEAVDynamicTriShape@2@AEAVDynamicTriShapeDrawData@2@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.7, 2.1 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// Updates cached state globals, issues vtable calls on the singleton, and returns the final vcall result.
long long BSGraphics__Renderer::MapDynamicTriShapeDynamicData(Struct_14100c6d0* params /* src: GUESS (medium) */, long long offset /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    SKD_FN(14100c720);
    unsigned long long stateKey = params->unk10;  // src: GUESS (medium)
    long long basePtr = params->unk00;  // src: GUESS (low)
    long long secondWord = params->unk08;  // src: GUESS (low)
    int flagBits = params->unk18;  // src: GUESS (low)
    unsigned int cacheFlags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium)
    if (g_BSGraphics_SetupRenderPass_qword != stateKey) {
        cacheFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x400;
        g_BSGraphics_SetupRenderPass_qword = stateKey;
        g_BSGraphics_RenderLocalMap_pStateCache = cacheFlags;
    }
    if (g_BSGraphics_SetupRenderPass_int != 4) {
        g_BSGraphics_SetupRenderPass_int = 4;
        g_BSGraphics_RenderLocalMap_pStateCache = cacheFlags | 0x800;
    }
    BSGraphics_State_FlushDeferredState(0);
    ((void (*)(void*, long long, int, int))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->IASetIndexBuffer)((*(void**)&BSGraphics_pContext), secondWord, 0x39, 0);
    // splitlocal_fix: retail stack record rsp+0x78..0x80 {stride +0x0, v15 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x8 + 0x10];
    using slf_v14_t0 = int;
    slf_v14_t0& stride = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: stride overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& v15 = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x4);
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    stride = 0;
    v15 = flagBits;
    unsigned int offsets[2];  // src: GUESS (low)
    unsigned long long ranges[6];  // src: GUESS (low)
    offsets[0] = (unsigned int)(stateKey * 4) & 0x3c;
    ranges[0] = basePtr;
    ranges[1] = g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index];
    offsets[1] = (unsigned int)(stateKey >> 2) & 0x3c;
    ((void (*)(void*, int, int, unsigned long long*, unsigned int*, int*))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->IASetVertexBuffers)(
        (*(void**)&BSGraphics_pContext), 0, 2, ranges, offsets, &stride);
    return ((long long (*)(void*, unsigned, unsigned, int))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->DrawIndexed)(
        (*(void**)&BSGraphics_pContext), 3 * count, mode, 0);
}

// sub_14100d270  name: BSGraphics::Renderer::CreateDynamicLineShape  // src: FO4_PDB (?CreateDynamicLineShape@Renderer@BSGraphics@@QEAAPEAVDynamicLineShape@2@PEAXI_KIPEAGI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.4, 2.7 above the next one)
// sub_14100d270: allocate a 0x38-byte node, fill its fields, and dispatch two vtable fill calls.
void* BSGraphics__Renderer::CreateDynamicLineShape(s64 srcA /* src: GUESS (low) */, int slot /* src: GUESS (low) */, size_t count /* src: GUESS (low) */, int scale /* src: GUESS (low) */, s64 extra /* src: GUESS (low) */, int weight /* src: GUESS (low) */) {
    SKD_FN(14100d270);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14100d270_node* node = (Struct_14100d270_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Struct_14100d270_node), 0, false);
    node->count = count;
    node->refCount = 1;
    node->unk18 = -1;
    node->vertexDataSize = scale * (int)((count >> 2) & 0x3C);
    node->unk30 = 0;
    if (slot) {
        D3D11_BUFFER_DESC desc;
        desc.ByteWidth = slot;
        desc.Usage = D3D11_USAGE_DEFAULT;
        desc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
        desc.CPUAccessFlags = 0;
        desc.MiscFlags = 0;
        desc.StructureByteStride = 0;
        D3D11_SUBRESOURCE_DATA init;
        init.pSysMem = (const void*)srcA;
        ((ID3D11Device*)this->device)->CreateBuffer(&desc, &init, (ID3D11Buffer**)&node->vertexBuffer);
    } else {
        node->vertexBuffer = 0;
    }
    D3D11_BUFFER_DESC desc;
    desc.ByteWidth = weight * 2;
    desc.Usage = D3D11_USAGE_DEFAULT;
    desc.BindFlags = D3D11_BIND_INDEX_BUFFER;
    desc.CPUAccessFlags = 0;
    desc.MiscFlags = 0;
    desc.StructureByteStride = 0;
    D3D11_SUBRESOURCE_DATA init;
    init.pSysMem = (const void*)extra;
    ((ID3D11Device*)this->device)->CreateBuffer(&desc, &init, (ID3D11Buffer**)&node->indexBuffer);
    return node;
}

// sub_14100d3f0  name: BSGraphics::Renderer::DrawDynamicLineShape  // src: FO4_PDB (?DrawDynamicLineShape@Renderer@BSGraphics@@QEAAXPEAVDynamicLineShape@2@II@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.4, 2.5 above the next one)
// Sets global render-state bits, issues two vtable calls with a packed 4-slot array, then clears a2->0x18.
long long BSGraphics__Renderer::DrawDynamicLineShape(Struct_14100bcd0* desc /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    SKD_FN(14100d3f0);
    int renderBits;  // src: GUESS (medium)
    if ((*(long long*)&g_BSGraphics_SetupRenderPass_qword) == desc->vertexDesc) {
        renderBits = (*(int*)&g_BSGraphics_RenderLocalMap_pStateCache);
    } else {
        (*(long long*)&g_BSGraphics_SetupRenderPass_qword) = desc->vertexDesc;
        renderBits = (*(int*)&g_BSGraphics_RenderLocalMap_pStateCache) | 0x400;
        (*(int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x400;
    }
    if (g_BSGraphics_SetupRenderPass_int != 2) {
        g_BSGraphics_SetupRenderPass_int = 2;
        (*(int*)&g_BSGraphics_RenderLocalMap_pStateCache) = renderBits | 0x800;
    }
    BSGraphics_State_FlushDeferredState(0);
    ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->IASetIndexBuffer)((*(void**)&BSGraphics_pContext), (void*)desc->unk08, 0x39, 0);  // retail: mov rdx,[rbx+8] (the buffer, not its address)
    long long packedKey = desc->vertexDesc;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x68..0x70 {v12 +0x0, v13 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x10];
    using slf_v12_t0 = int;
    slf_v12_t0& flags0 = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v12_t0) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = int;
    slf_v12_t1& flags1 = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    flags0 = 0;
    int offsets[2];  // src: GUESS (medium)
    long long buffers[2];  // src: GUESS (medium)
    offsets[0] = (unsigned)(packedKey * 4) & 0x3c;
    flags1 = desc->dynamicBufferOffset;
    buffers[0] = *(long long*)desc;
    offsets[1] = (unsigned)(packedKey >> 2) & 0x3c;
    buffers[1] = ((long long*)((char*)g_BSGraphics_DispatchCurrentTableEntry_data))[g_AllocateDynamicBufferRange_index];
    ((void (*)(void*, int, int, long long*, int*, int*))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->IASetVertexBuffers)((*(void**)&BSGraphics_pContext), 0, 2, buffers, offsets, &flags0);
    long long result = ((long long (*)(void*, int, unsigned, int))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->DrawIndexed)((*(void**)&BSGraphics_pContext), 2 * count, flags, 0);
    desc->dynamicBufferOffset = -1;  // reset the descriptor's state field after the draw
    return result;
}

// sub_14100d950  name: BSGraphics::Renderer::UpdateIndexBufferForInstancing  // src: FO4_PDB (?UpdateIndexBufferForInstancing@Renderer@BSGraphics@@QEAAIPEAVBSMultiStreamInstanceTriShape@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.1 above the next one)
// min(0xffff / (3 * u16 at +0x158), 0xffff / u16 at +0x15a) of the second argument.
unsigned int BSGraphics__Renderer::UpdateIndexBufferForInstancing(BSTriShape* shape /* src: GUESS (medium) */) {
    SKD_FN(14100d950);
    void* context /* src: GUESS (low) */ = (void*)this;
    (void)context;
    unsigned int maxByTriangles = 0xffffu / (unsigned)(shape->triangleCount * 3u);  // src: GUESS (medium)
    unsigned int maxByVertices = 0xffffu / (unsigned)shape->vertexCount;  // src: GUESS (medium)
    return maxByVertices < maxByTriangles ? maxByVertices : maxByTriangles;
}

// sub_14100de60  name: BSGraphics::Renderer::CreateTextureFromBuffer  // src: FO4_PDB (?CreateTextureFromBuffer@Renderer@BSGraphics@@QEAAPEAVTexture@2@IIPEAD_N1W4Usage@2@W4Format@2@1@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 8.1)
// sub_14100de60 -- render-resource creation helper: under the allocation-tag scope (module-TLS
// +0x768 := 0x28) builds an 11-dword creation descriptor (width, height, format-derived pitch,
// type/usage/bind flags from `kind` (0/2/3) and `dynamic`), calls the device vfunc[5] to create the
// resource (optional initial data {ptr,pitch}), then allocates a 0x28-byte wrapper
// (MemoryManager) that records the handle, dims, format and, for kind != 3, a second
// vfunc[7] created view at +0x10.  Returns the wrapper (or null).
// sub_141011c70 = bits-per-pixel of a format.
// (fix: the initial-data pointer and pitch were two unrelated locals, so the device read a garbage SysMemPitch.)
void* BSGraphics__Renderer::CreateTextureFromBuffer(int width, unsigned height, s64 data, int kind, unsigned fmt, char dynamic) {
    SKD_FN(14100de60);
    TagScope_14100de60 scope(0x28);  // src: GUESS (medium) allocation-tag scope guard
    InitData initData;  // src: GUESS (high) D3D11_SUBRESOURCE_DATA
    initData.sysMem = data;
    initData.pitch = (BSGraphics_GetFormatBPP(fmt) >> 3) * (unsigned)width;
    unsigned desc[11];  // src: GUESS (high) D3D11 texture creation descriptor
    desc[2] = 1;
    desc[3] = 1;
    *(unsigned long long*)&desc[5] = 1;
    Wrapper* w = 0;  // src: GUESS (medium) resource wrapper
    desc[7] = kind;
    desc[4] = fmt;
    desc[8] = 8;
    if (kind == 3) desc[8] = 0;
    if (dynamic != 0) {
        desc[8] = 0x88;
        if (kind == 3) desc[8] = 0x80;
    }
    switch (kind) {
    case 0: desc[9] = 0; break;
    case 2: desc[9] = 0x10000; break;
    case 3: desc[9] = 0x30000; break;
    }
    desc[10] = 0;
    Opaque_14100de60_init* init;  // src: GUESS (medium) initial data pointer or null
    if (data == 0)
        init = 0;
    else
        init = (Opaque_14100de60_init*)&initData;
    desc[0] = width;
    desc[1] = height;
    long long handle;  // src: GUESS (medium) created resource handle
    int hr = ((CreateFn)(*(const ID3D11Device_vtbl**)(*(void***)&BSGraphics_pDevice))->CreateTexture2D)((*(void***)&BSGraphics_pDevice), desc, init, &handle);  // src: GUESS (medium) HRESULT; class: GUESS (confidence: medium) (read, not recorded)
    Wrapper* result = 0;  // src: GUESS (medium) return value, the wrapper or null
    if (hr >= 0 && handle != 0) {
        w = new Wrapper();
        ((Struct_14100de60_w*)w)->width = desc[0];
        ((Struct_14100de60_w*)w)->height = desc[1];
        ((Struct_14100de60_w*)w)->format = desc[4];
        ((Struct_14100de60_w*)w)->mipCount = 1;
        ((Struct_14100de60_w*)w)->unk1E = 0;
        ((Struct_14100de60_w*)w)->refCount = 1;
        w->handle = handle;
        result = w;
        if (kind == 3) {
            w->view = 0;
        } else {
            unsigned viewDesc[8];  // src: GUESS (medium) shader-resource view descriptor
            *(unsigned long long*)&viewDesc[1] = 4;
            *(unsigned long long*)&viewDesc[4] = 0;
            viewDesc[0] = desc[4];
            viewDesc[3] = desc[2];
            ((ViewFn)(*(const ID3D11Device_vtbl**)(*(void***)&BSGraphics_pDevice))->CreateShaderResourceView)((*(void***)&BSGraphics_pDevice), handle, viewDesc, &w->view);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    return result;
}

// sub_14100e080  name: BSGraphics::Renderer::CreateTextureFromFile  // src: FO4_PDB (?CreateTextureFromFile@Renderer@BSGraphics@@QEAAPEAVTexture@2@PEBDW4TextureFileFormat@2@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 9.1)
// sub_14100e080: mbstowcs path, mode-dispatched helper calls, allocate 0x28-byte record, restore TLS tag.
void* BSGraphics__Renderer::CreateTextureFromFile(const char* path /* src: GUESS (high) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(14100e080);
    // TLS slot holding a counter that is raised for the call and restored on exit
    int* tlsCounter = (int*)((char*)((long long*)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768);  // src: GUESS (low)
    int savedCounter = *tlsCounter;  // src: GUESS (low)
    *tlsCounter = 0x28;
    wchar_t fileName[276];  // src: GUESS (high)
    mbstowcs(fileName, path, 0x104);
    Struct_14100e080_record* result = nullptr;  // src: GUESS (medium)
    {
        Frame9 frame;  // src: GUESS (medium)
        char argBuf[64];  // src: GUESS (medium)
        frame.a[0] = 0;
        frame.a[1] = 0;
        frame.b = 0;
        frame.c = 0;
        if (mode >= 0) {
            if (mode <= 1)
                goto L8;
            switch (mode) {
            case 2:
                DirectX_LoadFromTGAFile(fileName, argBuf, frame.a);
                break;
            case 3:
            L8:
                DirectX_LoadFromWICFile(fileName, 0, argBuf, frame.a);
                break;
            case 4:
                DirectX_LoadFromDDSFile(fileName, 0, argBuf, frame.a);
                break;
            }
        }
        long long outValue = 0;  // src: GUESS (medium)
        if (DirectX_CreateShaderResourceView(((Struct_14100e080_DAT_143330188*)(*(void**)&BSGraphics_pData))->device, (void*)frame.b, frame.a[0], argBuf, &outValue) >= 0) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            Struct_14100e080_record* record = (Struct_14100e080_record*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28u, 0, 0);  // src: GUESS (medium)
            if (record) {
                record->unk00 = 0;
                record->unk08 = 0;
                record->resourceView = 0;
                record->unk18 = 0;
                record->refCount = 0;
                result = record;
            }
            result->refCount = 1;
            result->resourceView = outValue;
        }
    }
    *tlsCounter = savedCounter;
    return result;
}

// sub_14100e680  name: BSGraphics::Renderer::SaveTextureToFile  // src: FO4_PDB (?SaveTextureToFile@Renderer@BSGraphics@@QEAAXPEAVTexture@2@PEBDW4TextureFileFormat@2@_N3@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.9 above the next one)
// Forwards data/size to sub_141012f80 on an object fetched via vtable slot +0x38, then returns vcall +0x10 result.
long long BSGraphics__Renderer::SaveTextureToFile(void* req__p, void* data /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */) {
    SKD_FN(14100e680);
    Struct_14100e680_req* req /* src: GUESS (low) */ = (Struct_14100e680_req*)req__p;
    char* provider = (char*)req->provider;  // src: GUESS (low)
    void* obj;  // src: GUESS (medium)
    (*(void (**)(void*, void**))(*(char**)provider + 0x38))(provider, &obj);
    BSGraphics_SaveD3D11TextureToFile(obj, (const char*)data, size);
    return (*(long long (**)(void*))(*(char**)obj + 0x10))(obj);
}

// sub_14100f290  name: BSGraphics::Renderer::GetTextureDimensions  // src: FO4_PDB (?GetTextureDimensions@Renderer@BSGraphics@@QEAAXPEAVTexture@2@AEAI111@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.0 above the next one)
__int64 BSGraphics__Renderer::GetTextureDimensions(void* holder__p, int* outWidth /* src: GUESS (medium) desc.Width */, int* outHeight /* src: GUESS (medium) desc.Height */, int* outMipLevels /* src: GUESS (medium) desc.MipLevels */, int* outArraySize /* src: GUESS (medium) desc.ArraySize */) {
    SKD_FN(14100f290);
    Struct_14100f290_holder* holder /* src: GUESS (low) object with SRV at +0x10 */ = (Struct_14100f290_holder*)holder__p;
    __int64 result;  // src: GUESS (low) return value of the release call; left uninitialised on the null-SRV path
    void* texture;  // src: GUESS (high) ID3D11Resource from SRV GetResource; D3D11_TEXTURE2D_DESC (0x2c): ID3D11Texture2D::GetDesc (vfunc +0x50) fills all of it (retail rsp+0x20..0x50)
    int desc[11];  // src: GUESS (high) D3D11_TEXTURE2D_DESC (0x2c): ID3D11Texture2D::GetDesc (vfunc +0x50) fills all of it (retail rsp+0x20..0x50)
    void* srv = holder->srv;  // src: GUESS (high) shader resource view stored at +0x10
    if (srv) {
        // vfunc +0x38 on the SRV: GetResource
        (*(void (**)(void*, void**))(*(char**)srv + 0x38))(srv, &texture);
        // vfunc +0x50 on the texture: GetDesc fills desc[0..10]
        (*(void (**)(void*, int*))(*(char**)texture + 0x50))(texture, desc);
        *outWidth = desc[0];
        *outHeight = desc[1];
        *outMipLevels = desc[2];
        *outArraySize = desc[3];
        // vfunc +0x10 on the texture: Release, its result is the return value
        return (*(__int64 (**)(void*))(*(char**)texture + 0x10))(texture);
    }
    return result;
}

// sub_14100f310  name: BSGraphics::Renderer::GetTextureFormat  // src: FO4_PDB (?GetTextureFormat@Renderer@BSGraphics@@QEAA?AW4Format@2@PEAVTexture@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
// sub_14100f310: query sub-object, read 32-bit property from descriptor, and release
unsigned int BSGraphics__Renderer::GetTextureFormat(void* owner__p) {
    SKD_FN(14100f310);
    Struct_14100f310_owner* owner /* src: GUESS (low) */ = (Struct_14100f310_owner*)owner__p;
    char* subObject = owner->subObject;  // src: GUESS (low)
    if (!subObject)
        return 0;

    char* descriptor;  // src: GUESS (medium)
    (*(void(__fastcall**)(char*, char**))(*(char**)subObject + 0x38))(subObject, &descriptor);

    Desc_14100f310 desc;
    (*(void(__fastcall**)(char*, Desc_14100f310*))(*(char**)descriptor + 0x50))(descriptor, &desc);
    unsigned int value = desc.val;  // src: GUESS (medium)
    // release the descriptor object after reading its property
    (*(void(__fastcall**)(char*))(*(char**)descriptor + 0x10))(descriptor);
    return value;  // src: GUESS (low)
}

// sub_14100f3a0  name: BSGraphics::Renderer::SetSRGB  // src: FO4_PDB (?SetSRGB@Renderer@BSGraphics@@SAXAEAUTextureHeader@2@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 4.5)
// sub_14100f3a0: byte remap at [a1+5]; if a2 set, pass through sub_141020580, else table remap.
// static
void BSGraphics__Renderer::SetSRGB(void* self__p, bool useCallRemap /* src: GUESS (low) */) {
    SKD_FN(14100f3a0);
    Struct_14100f3a0_self* self /* src: GUESS (low) */ = (Struct_14100f3a0_self*)self__p;
    unsigned char curByte = self->format;  // src: GUESS (medium)
    if (useCallRemap) {
        self->format = sub_141020580(curByte);
        return;
    }
    // Fixed remap table for specific byte codes.
    switch (curByte) {
    case 0x1D: self->format = 0x1C; break;
    case 0x48: self->format = 0x47; break;
    case 0x4B: self->format = 0x4A; break;
    case 0x4E: self->format = 0x4D; break;
    case 0x5B: self->format = 0x57; break;
    case 0x5D: self->format = 0x58; break;
    case 0x63: self->format = 0x62; break;
    default: self->format = curByte; break;
    }
}

// sub_14100f980  name: BSGraphics::Renderer::CopyTexturesOffline  // src: FO4_PDB (?CopyTexturesOffline@Renderer@BSGraphics@@QEAAXPEAVTexture@2@IPEAPEAV32@PEBH2@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 4.3)
// sub_14100f980: copies sub-regions from an array of source textures into a destination texture and creates its shader resource view.
void BSGraphics__Renderer::CopyTexturesOffline(void* dstObj__p, unsigned int srcCount /* src: GUESS (medium) */, char** srcViews /* src: GUESS (medium) */, int* coordBegin /* src: GUESS (low) */, int* coordEnd /* src: GUESS (low) */) {
    SKD_FN(14100f980);
    BSGraphics__Renderer* owner /* src: GUESS (low) */ = this;
    Struct_14100f980_dstObj* dstObj /* src: GUESS (medium) */ = (Struct_14100f980_dstObj*)dstObj__p;
    ComObject** dstViewSlot = (ComObject**)&dstObj->shaderResourceView;  // src: GUESS (medium)
    ComPtr dstRes;
    (*dstViewSlot)->vtbl->GetResource(*dstViewSlot, &dstRes.p);

    TexHelper dstHelper;
    DirectX_CaptureTexture(owner->device, owner->context, dstRes.p, &dstHelper);
    Opaque_14100f980_dstCtx* dstCtx = (Opaque_14100f980_dstCtx*)DirectX_ScratchImage_GetImage(&dstHelper, 0, 0, 0);  // src: GUESS (medium)

    if (srcCount) {
        int* coordCur = coordBegin;  // src: GUESS (low)
        intptr_t coordStride = (char*)coordEnd - (char*)coordBegin;  // src: GUESS (low)
        u64 remaining = srcCount;  // src: GUESS (medium)
        unsigned int h;  // src: GUESS (medium)
        unsigned int w;  // src: GUESS (medium)
        do {
            ComObject* srcView = *(ComObject**)(*srcViews + 0x10);  // src: GUESS (medium)
            ComPtr srcRes;
            srcView->vtbl->GetResource(srcView, &srcRes.p);

            TexHelper srcHelper;
            DirectX_CaptureTexture(owner->device, owner->context, srcRes.p, &srcHelper);
            Opaque_14100f980_srcCtx* srcCtx = (Opaque_14100f980_srcCtx*)DirectX_ScratchImage_GetImage(&srcHelper, 0, 0, 0);  // src: GUESS (medium)

            ComObject* srcView2 = *(ComObject**)(*srcViews + 0x10);  // src: GUESS (medium)
            if (srcView2) {
                ComObject* srcDescView;  // src: GUESS (medium)
                srcView2->vtbl->GetResource(srcView2, &srcDescView);
                unsigned int desc[11];  // src: GUESS (medium)
                srcDescView->vtbl->GetDesc(srcDescView, desc);
                w = desc[0];
                h = desc[1];
                srcDescView->vtbl->Release(srcDescView);
            }

            uintptr_t rect[4];  // src: GUESS (medium)
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = w;
            rect[3] = h;
            DirectX_CopyRectangle(
                srcCtx,
                rect,
                dstCtx,
                0x100000,
                *coordCur,
                *(int*)((char*)coordCur + coordStride));

            srcViews += 1;
            coordCur += 1;
            remaining -= 1;
        } while (remaining);
    }

    ComObject* newTex = 0;  // src: GUESS (medium)
    DirectX_CreateTexture(owner->device, dstCtx, 1, dstHelper.desc, &newTex);

    SrvDesc srvDesc;  // src: GUESS (medium)
    *(unsigned long long*)&srvDesc.viewDimension = 4;
    *(unsigned long long*)&srvDesc.pad[0] = 0;
    srvDesc.format = 0x1C;
    srvDesc.mipLevels = 1;

    void* dev = (*(void**)&BSGraphics_pDevice);  // src: GUESS (low)
    ((void (*)(void*, ComObject*, SrvDesc*, ComObject**))(*(ID3D11Device_vtbl**)dev)->CreateShaderResourceView)(dev, newTex, &srvDesc, dstViewSlot);

    newTex->vtbl->Release(newTex);
}

// sub_14100ffe0  name: BSGraphics::Renderer::CreatePixelShaderFromStream  // src: FO4_PDB (?CreatePixelShaderFromStream@Renderer@BSGraphics@@QEAAPEAVPixelShader@2@PEAVBSIStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 3.8)
// Reads a tagged 0x80-byte record from a stream at a2+8 (magic-checked), resolves type-table entries, and returns the record.
u64* BSGraphics__Renderer::CreatePixelShaderFromStream(void* src__p) {
    SKD_FN(14100ffe0);
    Struct_14100ffe0_src* src /* src: GUESS (medium) */ = (Struct_14100ffe0_src*)src__p;
    u64 val2 = 0;  // src: GUESS (low)
    if (!src->isValid)
        return nullptr;
    char* payload = (char*)&src->resourceStream;  // stream handle at src+8 (src: GUESS (low))
    int magic;  // src: GUESS (high)
    BSIOStreamTraits_Read(payload, &magic, 4);  // src: GUESS (low)
    if (magic != 0x11223344)
        return nullptr;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    u64* allocated = (u64*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (low)
    u64* rec = allocated;  // src: GUESS (medium)
    if (allocated) {
        ((Struct_Script_data*)allocated)->unk10 = 0;
        ((Struct_Script_data*)allocated)->unk18 = 0;
        ((Struct_Script_data*)allocated)->unk20 = 0;
        ((Struct_Script_data*)allocated)->unk28 = 0;
        ((Struct_Script_data*)allocated)->unk30 = 0;
        ((Struct_Script_data*)allocated)->unk38 = 0;
    } else {
        rec = nullptr;
    }
    unsigned recSize;  // src: GUESS (medium)
    unsigned char tag[4];  // src: GUESS (medium)
    BSIOStreamTraits_Read(payload, &recSize, 4);  // src: GUESS (low)
    BSIOStreamTraits_Read(payload, rec, 4);  // src: GUESS (low)
    BSIOStreamTraits_Read(payload, rec + 8, 0x40);  // src: GUESS (low)
    BSIOStreamTraits_Read(payload, tag, 4);  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    unsigned blockSize = recSize;  // src: GUESS (medium)
    ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (low)
    u64* blockMem = mgr->Allocate(blockSize, 8);  // src: GUESS (medium)
    BSIOStreamTraits_Read(payload, blockMem, recSize);  // src: GUESS (low)
    u64 val0;  // src: GUESS (low)
    if (tag[0]) {
        val0 = g_BSGraphics_SerializeStateIndices_data[tag[0]];
    } else {
        ((Struct_Script_data*)rec)->unk18 = (u64)g_BSGraphics_Renderer_CreatePixelShaderFromStream_data;
        val0 = 0;
    }
    ((Struct_Script_data*)rec)->unk10 = val0;
    u64 val1;  // src: GUESS (low)
    if (tag[1]) {
        val1 = g_BSGraphics_SerializeStateIndices_data_2[tag[1]];
    } else {
        ((Struct_Script_data*)rec)->unk28 = (u64)g_BSGraphics_Renderer_CreatePixelShaderFromStream_data;
        val1 = 0;
    }
    ((Struct_Script_data*)rec)->unk20 = val1;
    if (tag[2])
        val2 = g_BSGraphics_SerializeStateIndices_data_3[tag[2]];
    else
        ((Struct_Script_data*)rec)->unk38 = (u64)g_BSGraphics_Renderer_CreatePixelShaderFromStream_data;
    ((Struct_Script_data*)rec)->unk30 = val2;
    char* owner = (*(char**)&BSGraphics_pDevice);  // src: GUESS (low)
    ((void (*)(char*, void*, unsigned int, int, void*))(*(ID3D11Device_vtbl**)owner)->CreatePixelShader)(owner, blockMem, recSize, 0, &((Struct_Script_data*)rec)->unk08);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* mgr2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (low)
    mgr2->Deallocate((u64)blockMem);
    return rec;  // src: GUESS (low)
}

// sub_1410102d0  name: BSGraphics::Renderer::CreateComputeShaderFromStream  // src: FO4_PDB (?CreateComputeShaderFromStream@Renderer@BSGraphics@@QEAAPEAVComputeShader@2@PEAVBSIStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 4.6)
// sub_1410102d0: reads a tagged record from a stream, allocates and fills a 0x...-byte record, invokes vtbl+0x90 on the global, returns the record (or null).
void* BSGraphics__Renderer::CreateComputeShaderFromStream(BSIStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410102d0);
    int sizeC = 0;  // src: GUESS (low)
    if (!((Struct_1410102d0_stream*)stream)->isGood)
        return nullptr;
    char* reader = (char*)&stream->resourceStream;  // src: GUESS (medium)
    int magic[4];  // src: GUESS (medium)
    BSIOStreamTraits_Read(reader, magic, 4);
    // Reject the record unless the stream starts with the expected tag.
    if (magic[0] != 0x11223344)
        return nullptr;
    unsigned dataSize;  // src: GUESS (medium)
    BSIOStreamTraits_Read(reader, &dataSize, 4);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Record is allocated with a 0x90-byte header followed by dataSize payload bytes.
    Struct_1410102d0_record* record = (Struct_1410102d0_record*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, dataSize + 0x90ULL, 0, 0);  // src: GUESS (medium)
    record->dataSize = dataSize;
    BSIOStreamTraits_Read(reader, &record->unk68, 4);  // src: GUESS (low)
    BSIOStreamTraits_Read(reader, &record->unk70, 0x20);  // src: GUESS (low)
    unsigned char flags[4];  // src: GUESS (low)
    BSIOStreamTraits_Read(reader, flags, 4);
    BSIOStreamTraits_Read(reader, &record->byteCode, dataSize);  // src: GUESS (low)
    int sizeA;  // src: GUESS (low)
    if (flags[0]) {
        sizeA = 0x10 * flags[0];
    } else {
        record->unk08 = 0;
        sizeA = 0;
        record->unk10 = BSGraphics_Renderer_CreateComputeShaderFromStream_SCRATCH;
    }
    record->sizeA = sizeA;
    int sizeB;  // src: GUESS (low)
    if (flags[1]) {
        sizeB = 0x10 * flags[1];
    } else {
        record->unk28 = 0;
        sizeB = 0;
        record->unk30 = BSGraphics_Renderer_CreateComputeShaderFromStream_SCRATCH;
    }
    record->sizeB = sizeB;
    if (flags[2]) {
        sizeC = 0x10 * flags[2];
    } else {
        record->unk48 = 0;
        record->unk50 = BSGraphics_Renderer_CreateComputeShaderFromStream_SCRATCH;
    }
    record->sizeC = sizeC;
    // Device vtbl+0x90 takes the payload bytes; device type is not in the shown headers.
    ((void (*)(void*, void*, unsigned, int, void*))(*(ID3D11Device_vtbl**)(*(void**)&BSGraphics_pDevice))->CreateComputeShader)(
        (*(void**)&BSGraphics_pDevice), &record->byteCode, dataSize, 0, &record->shader);
    return record;  // src: GUESS (low)
}

// sub_141010570  name: BSGraphics::Renderer::SetComputeConstants  // src: FO4_PDB (?SetComputeConstants@Renderer@BSGraphics@@QEAAXPEAEI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 3.0 above the next one)
// Guarded copy: if src non-null, acquire buffer via vslot 0x70, memcpy-like sub_14010c240, release via vslot 0x78.
long long BSGraphics__Renderer::SetComputeConstants(void* src__p, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(141010570);
    const Opaque_141010570_src* src /* src: GUESS (high) */ = (const Opaque_141010570_src*)src__p;
    s64 ret;  // src: GUESS (medium) (returned only on the non-null path, otherwise uninitialised)
    if (src) {
        Opaque_141010570_buffer* buffer;  // src: GUESS (medium) (out-pointer filled by vslot 0x70)
        // 0x240 is the destination size passed to the copy helper; the value is fixed in the code.
        ((void (*)(void*, long long, unsigned long long, unsigned int, int, void**))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->Map)(
            (*(void**)&BSGraphics_pContext), g_BSGraphics_Renderer_Shutdown_data_8, 0, 4, 0, (void**)&buffer);
        crt_memcpy_s_0c240(buffer, 0x240, src, count);
        return ((long long (*)(void*, long long, unsigned long long))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->Unmap)(
            (*(void**)&BSGraphics_pContext), g_BSGraphics_Renderer_Shutdown_data_8, 0);
    }
    return ret;  // src: GUESS (low)
}

// sub_141010ae0  name: BSGraphics::Renderer::CleanupCommandBuffer  // src: FO4_PDB (?CleanupCommandBuffer@Renderer@BSGraphics@@QEAAXPEAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.5 above the next one)
void* BSGraphics__Renderer::CleanupCommandBuffer(unsigned long long* key /* src: GUESS (medium) */) {
    SKD_FN(141010ae0);
    unsigned hash;  // src: GUESS (high)
    unsigned long long tableIndex = 10ULL * (unsigned)g_BSGraphics_SubmitAndAdvanceRingSlot_index;  // src: GUESS (medium)
    Struct_141010ae0_table* table = (Struct_141010ae0_table*)(g_RegisterStaticObjectArrayInit_data + tableIndex * 8);  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)table->buckets;  // src: GUESS (high)
    if (!buckets) return 0;
    unsigned mask = table->capacity - 1;  // src: GUESS (high)
    Struct_141010ae0_entry* entry = (Struct_141010ae0_entry*)(buckets + 0x18ULL * (hash & mask));  // src: GUESS (medium)
    if (!entry->next) return 0;
    // walk the collision chain until the key matches or the chain end is reached
    while (entry->key != *key) {
        entry = (Struct_141010ae0_entry*)entry->next;
        if ((char*)entry == (char*)table->sentinel) return entry;
    }
    Struct_141010ae0_node* node = (Struct_141010ae0_node*)entry->timer;  // src: GUESS (medium)
    if (node) {
        // first use of this node: flag it and notify the global object
        if (!node->isEnded) {
            node->isEnded = 1;
            void* obj = (*(void**)&BSGraphics_pContext);  // src: GUESS (medium)
            return ((void* (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)obj)->End)(obj, node->query);
        }
    }
    return entry;  // src: GUESS (low)
}

// sub_1410155b0  name: BSGraphics::Renderer::SetRenderTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1410155b0 -- set cached render-state slot (param_2) to (param_3,param_4); mode 5 first
// issues a virtual call on the device with the pair stored at DAT_143331f40+0xa58+idx*0x30.
void BSGraphics__Renderer::SetRenderTarget(unsigned slot /* src: GUESS (medium) */, int value /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, char flush /* src: GUESS (medium) */) {
    SKD_FN(1410155b0);
    Opaque_1410155b0_unused* unused /* src: GUESS (low) */ = (Opaque_1410155b0_unused*)this;
    if (mode == 5) {
        // mode 5 is remapped to 3 and pushes the stored pair to the device first
        mode = 3;
        typedef void (*Fn)(void*, long long, long long);
        ((void (*)(void*, long long, long long))(*(ID3D11DeviceContext_vtbl**)(*(void***)&BSGraphics_pContext))->CopyResource)((*(void***)&BSGraphics_pContext), BSGraphics_gRenderer.e[value][1], BSGraphics_gRenderer.e[value][0]);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    // only dirty the cache when the slot actually changes (or mode 3 forces a refresh)
    if ((*(StateCache*)&g_BSGraphics_RenderLocalMap_pStateCache).a[slot] != value || (*(StateCache*)&g_BSGraphics_RenderLocalMap_pStateCache).b[slot] != mode || mode != 3) {
        (*(StateCache*)&g_BSGraphics_RenderLocalMap_pStateCache).a[slot] = value;
        (*(StateCache*)&g_BSGraphics_RenderLocalMap_pStateCache).x40 = -1;
        (*(StateCache*)&g_BSGraphics_RenderLocalMap_pStateCache).b[slot] = mode;
        (*(StateCache*)&g_BSGraphics_RenderLocalMap_pStateCache).flags |= 1;
    }
    if (flush) BSGraphics_Renderer_UpdateViewPort(&BSGraphics_gRenderer, 0, 0, 0);
}
