// BSGraphics__Renderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__Renderer.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSGraphics__Renderer.cpp.
#include "types/BSGraphics__Renderer.h"
#include "types/BSGraphics__RenderTargetProperties.h"
#include "public_slots.h"
#include "d3d11_slots.h"
#include "types/RendererContext.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/BSResourceNiBinaryStream.h"
#include "types/hkMemoryAllocator.h"
#include "placeholder_slots.h"

namespace {
// Struct_141009d30_renderer_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141009d30_renderer_el {
    unsigned char window[0x50];  // 00  src: GUESS (medium)
};
}
struct RendererContext;
namespace {
// Struct_141009d30_DAT_143330198: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141009d30_DAT_143330198 {
    unsigned char _pad_0[0x38];
    long long resourceView;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141009d30_DAT_143330198) == 0x40, "Struct_141009d30_DAT_143330198 layout");
}
namespace {
// Struct_141009d30_cfgBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141009d30_cfgBase {
    unsigned char _pad_0[0x58];
    unsigned char windowHandle[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long swapChain;                    // 70  src: GUESS (low)
    unsigned char _pad_78[0x10];
    long long frameBufferRenderView;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141009d30_cfgBase) == 0x90, "Struct_141009d30_cfgBase layout");
}
namespace {
// Struct_141009d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141009d30_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x20];
    char unk30;                         // 30
    char unk31;                         // 31
    unsigned char _pad_32[0x2];
    char unk34;  // 34
    unsigned char _pad_35[0x3];
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char _pad_40[0x18];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x8];
    int unk68;                          // 68
    int unk6C;                          // 6C
    void* unk70;                        // 70
    unsigned char _pad_78[0x9F0];
    long long unkA68;                   // A68
    long long unkA70;                   // A70
};
static_assert(sizeof(Struct_141009d30_self) == 0xA78, "Struct_141009d30_self layout");
}
extern "C" void BSGraphics_Renderer_ResetWindow(RendererContext* self, unsigned int flag);  // 1410097f0
extern "C" void BSGraphics_Renderer_WindowSizeChanged(void* self, unsigned int flag);  // 141009360
extern "C" void BSGraphics_State_ResetCachedState(void* lock);  // 1410149f0
extern "C" long long BSGraphics_RenderTargetManager_SetFrameBufferProperties(void* cfg, void* args);  // 141015400
extern "C" void BSShaderManager_SetFlatAmbientColor(void* lock);  // 14101e360
extern "C" char DAT_1420cfbf0;
extern "C" char DAT_143336400;
extern "C" char DAT_1433363a0[];
extern "C" char DAT_1420cfc00[];
extern "C" char DAT_143331f08[];
extern "C" char DAT_143335600[];
extern "C" void* DAT_143331f30;
extern "C" void* DAT_143330198;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
namespace {
// Struct_14100ad40_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100ad40_self_el {
    unsigned char unk00[0x40];  // 00
};
}
namespace {
// Struct_14100ad40_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100ad40_slot_2 {
    unsigned char _pad_0[0x2770];
    unsigned char shaderView[0x8];  // 2770  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100ad40_slot_2) == 0x2778, "Struct_14100ad40_slot_2 layout");
}
namespace {
// Struct_14100ad40_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSGraphics::Renderer by the code it comes from or goes to, field names from there)
struct Struct_14100ad40_self {
    unsigned char _pad_0[0x48];
    char* device;  // 48
};
static_assert(sizeof(Struct_14100ad40_self) == 0x50, "Struct_14100ad40_self layout");
}
// sub_14100ad40: creates a 0x2738+idx*0x40 render object via manager vtable slots (+0x28 on this->+0x48, +0x48 x6, +0x38 on DAT_143330190).
namespace {
// Struct_14100ad40_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100ad40_slot {
    unsigned char _pad_0[0x2738];
    long long cubeTexture;  // 2738  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100ad40_slot) == 0x2740, "Struct_14100ad40_slot layout");
}
extern "C" void* DAT_143330190;
#pragma pack(push, 1)
namespace {
struct RecA {
    int x0, x1, x2, x3, x4;
    long long x5;
    int x6;
    long long x7;
    int x8;
};
struct RecB {
    int a;
    long long b;
    int c;
    int d;
};
struct RecC {
    int a;
    long long b;
    int c;
    long long d;
};
}
#pragma pack(pop)
namespace {
// Struct_14100d990_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100d990_result {
    void* texture;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char shaderView[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short height;                        // 18  src: GUESS (medium)
    short width;                        // 1A  src: GUESS (medium)
    char unk1C;                         // 1C
    char format;                         // 1D  src: GUESS (medium)
    short unk1E;                        // 1E
    int refCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14100d990_result) == 0x28, "Struct_14100d990_result layout");
}
namespace {
// Struct_14100d990_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100d990_alloc {
    long long texture;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long shaderView;                    // 10  src: GUESS (medium)
    long long unk18;                    // 18
    int refCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14100d990_alloc) == 0x28, "Struct_14100d990_alloc layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
#pragma pack(push, 1)
struct Req {
    int a;
    int b;
    int c;
    int d;
    int e;
    long long f;
    int g;
    long long h;
    int i;
};
struct Rec {
    int a;
    long long b;
    int c;
    long long d;
};
#pragma pack(pop)

struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x28; }
    ~TagScope() { *p = old; }
};
}
struct NiBinaryStream;
namespace {
// Struct_14100dcc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100dcc0_result {
    unsigned char _pad_0[0x20];
    int refCount;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14100dcc0_result) == 0x24, "Struct_14100dcc0_result layout");
}
#pragma check_stack(off)
namespace {
struct TagScope_14100dcc0 {
    unsigned* slot;
    unsigned old;
    TagScope_14100dcc0(unsigned* s) : slot(s), old(*s) { *s = 0x28; }
    ~TagScope_14100dcc0() { *slot = old; }
};
}
extern "C" unsigned int LoadDDSFromStream(void* obj, NiBinaryStream* stream, void* out, void* buf, unsigned int x, int y);  // 14101ee90
namespace {
// Struct_14100f7e0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100f7e0_self_h {
    unsigned char _pad_0[0xA70];
    unsigned char renderTargets[0x8];  // A70  src: GUESS (low) (field of BSGraphics__Renderer)
};
}
namespace {
// Struct_14100f7e0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100f7e0_self_el {
    unsigned long long resourceView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}
extern "C" unsigned DAT_1420cfc0c;
extern "C" unsigned DAT_1420cfc10;
// Opaque_14100f850_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f850_self;
extern "C" char DAT_143331f20[];
extern "C" char DAT_143331f24[];
extern "C" char DAT_143331f28[];
extern "C" char DAT_143331f2c[];

// sub_141009d30  name: BSGraphics::Renderer::Begin  // src: COMMONLIB (CommonLibSSE-po3)
// Window/viewport refresh: client-rect check, deferred callbacks, cached rect update, and final layout call.
long long BSGraphics__Renderer::Begin(unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(141009d30);
    long long renderer /* src: GUESS (medium) */ = (long long)this;
    long long slotIndex = slot;  // src: GUESS (medium)
    RendererContext* self = (RendererContext*)renderer;
    void* presenter = self->swapChain;  // src: GUESS (low)
    int focusBlocked = 0;  // src: GUESS (low)
    if (presenter)
        ((void (*)(void*, int*, int))(*(IDXGISwapChain_vtbl**)presenter)->GetFullscreenState)(presenter, &focusBlocked, 0);
    RECT Rect;
    GetClientRect((HWND)self->windowHandle, &Rect);
    int width = Rect.right - Rect.left;  // src: GUESS (medium)
    int height = Rect.bottom - Rect.top;  // src: GUESS (medium)
    int displayInfo[26];  // src: GUESS (low)
    ((void (*)(void*, int*))(*(const IDXGISwapChain_vtbl**)self->swapChain)->GetDesc)(self->swapChain, displayInfo);  // class: GUESS (confidence: medium) (read, not recorded)
    HWND foregroundWnd = GetForegroundWindow();  // src: GUESS (high)
    if (self->isResizeRequested) {
        // Full reset path: run the resize callback, then rebuild window state while keeping saved flags.
        void (*onResize)(HWND) = (void (*)(HWND))self->resizeCallback;  // src: GUESS (low)
        if (onResize)
            onResize(foregroundWnd);
        char prevFlag31 = self->unk31;  // src: GUESS (low)
        char prevFlag30 = self->wantsFullScreen;  // src: GUESS (low)
        int prevVal3C = self->pendingHeight;  // src: GUESS (low)
        int prevVal38 = self->pendingWidth;  // src: GUESS (low)
        self->isResizeRequested = 0;
        BSGraphics_Renderer_WindowSizeChanged(self, 0);
        self->windowHeight = prevVal3C;
        self->windowWidth = prevVal38;
        self->wantsFullScreen = prevFlag30;
        self->unk31 = prevFlag31;
        BSGraphics_Renderer_ResetWindow(self, 0);
    } else if (!g_BSGraphics_Renderer_flag && ((self->wantsFullScreen && !focusBlocked && foregroundWnd == (HWND)self->windowHandle) || width != displayInfo[0] || height != displayInfo[1]) || (self->wantsFullScreen && !focusBlocked && foregroundWnd == (HWND)self->windowHandle)) {
        // Window is active or its size changed since the last refresh: reset the window.
        BSGraphics_Renderer_ResetWindow(self, 0);
    }
    g_BSGraphics_Renderer_Begin_flag = 1;
    BSShaderManager_SetFlatAmbientColor(g_BSGraphics_ShadowSampleSet);
    ((void (*)(void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->ClearState)(BSGraphics_pContext);
    BSGraphics_State_ResetCachedState(g_BSGraphics_RenderLocalMap_pStateCache);
    ((void (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 0xC, 1, g_BSGraphics_Renderer_Shutdown_data_9);
    ((void (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 0xC, 1, g_BSGraphics_Renderer_Shutdown_data_9);
    Struct_141009d30_cfgBase* cfgBase = (Struct_141009d30_cfgBase*)&((Struct_141009d30_renderer_el*)renderer)[slotIndex];  // src: GUESS (low)
    if (!cfgBase->swapChain)
        cfgBase = (Struct_141009d30_cfgBase*)renderer;
    BSGraphics_pCurrentRenderWindow = &cfgBase->windowHandle;
    *(long long*)&self->frameBufferRenderView = cfgBase->frameBufferRenderView;
    *(long long*)&self->frameBufferResourceView = ((Struct_141009d30_DAT_143330198*)BSGraphics_pCurrentRenderWindow)->resourceView;
    RECT hostRect;  // src: GUESS (medium)
    GetClientRect(*(HWND*)BSGraphics_pCurrentRenderWindow, &hostRect);
    int bottom = hostRect.bottom;  // src: GUESS (medium)
    BSGraphics__RenderTargetProperties properties;  // src: GUESS (high); the rest stays unset, as in the original
    properties.copyable = false;
    properties.format = 0x1C;  // DXGI_FORMAT_R8G8B8A8_UNORM
    // Fall back to default size when the host rect reports zero.
    if (!hostRect.bottom)
        bottom = g_BSGraphics_Renderer_Init_07b70_int_34;
    properties.height = bottom;
    int right = hostRect.right;  // src: GUESS (medium)
    if (!hostRect.right)
        right = g_BSGraphics_Renderer_Init_07b70_int_33;
    properties.width = right;
    return BSGraphics_RenderTargetManager_SetFrameBufferProperties(BSGraphics_gRenderTargetManager, &properties);
}

// sub_14100ad40  name: BSGraphics::Renderer::CreateCubeMapRenderTargetSlot  // src: GUESS (confidence: medium) (called by CreateCubeMapRenderTarget; builds a texture descriptor, then six per-face views and a cube)
// locals: src: GUESS (confidence: medium) (named from their use)
long long BSGraphics__Renderer::CreateCubeMapRenderTargetSlot(unsigned int index /* src: GUESS (medium) */, long long a3, unsigned int* params /* src: GUESS (medium) */) {
    SKD_FN(14100ad40);
    Struct_14100ad40_self* self /* src: GUESS (high) */ = (Struct_14100ad40_self*)this;
    char* manager = self->device;  // src: GUESS (medium)
    RecA texDesc;
    texDesc.x0 = params[0];
    texDesc.x1 = params[1];
    Struct_14100ad40_slot* slot = (Struct_14100ad40_slot*)&((Struct_14100ad40_self_el*)self)[(unsigned long long)index];  // src: GUESS (medium)
    texDesc.x4 = params[2];
    texDesc.x2 = 1;
    texDesc.x3 = 6;
    texDesc.x5 = 1;
    texDesc.x6 = 0;
    texDesc.x7 = 0x28;
    texDesc.x8 = 4;
    u64 idx = index;  // src: GUESS (low)
    ((void (*)(void*, void*, long long, void*))(*(ID3D11Device_vtbl**)manager)->CreateTexture2D)(manager, &texDesc, 0, &slot->cubeTexture);
    long long tableOff = 8 * (long long)idx + 0x4e8;  // src: GUESS (low)
    RecB viewDesc;
    viewDesc.a = texDesc.x4;
    int i = 0;  // src: GUESS (medium)
    viewDesc.b = 5;
    viewDesc.d = 1;
    do {
        long long handle = slot->cubeTexture;  // src: GUESS (medium)
        viewDesc.c = i;
        ((void (*)(void*, long long, RecB*, char*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateRenderTargetView)(BSGraphics_pDevice, handle, &viewDesc, (char*)&((unsigned long long*)self)[tableOff + i]);
        i++;
    } while (i < 6);
    RecC srvDesc;
    srvDesc.a = texDesc.x4;
    long long handle2 = slot->cubeTexture;  // src: GUESS (medium)
    srvDesc.d = 0;
    srvDesc.b = 9;
    srvDesc.c = 1;
    return ((long long (*)(void*, long long, RecC*, char*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateShaderResourceView)(BSGraphics_pDevice, handle2, &srvDesc, (char*)((Struct_14100ad40_slot_2*)slot)->shaderView);
}

// sub_14100d990  name: BSGraphics::Renderer::CreateRenderTexture  // src: COMMONLIB (CommonLibSSE-po3)
// Tagged TLS scope + vtable query, lazy-init, 0x28-byte alloc and init, vtable notify (sub_14100d990).
void* BSGraphics__Renderer::CreateRenderTexture(int width /* src: GUESS (low) */, int height /* src: GUESS (low) */) {
    SKD_FN(14100d990);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    TagScope tag /* src: GUESS (medium) */ ((int*)&tls[g_tls_index]->memContext);  // restores the tag word on return
    Req req /* src: GUESS (medium) */;
    req.a = width;
    req.b = height;
    req.c = 1;
    req.d = 1;
    req.f = 1;
    req.g = 0;
    req.e = 0x1c;
    req.h = 8;
    req.i = 0;
    void* texture /* src: GUESS (medium) */;
    Struct_14100d990_result* result /* src: GUESS (medium) */ = nullptr;
    int hr /* src: GUESS (medium) */ = ((int (*)(void*, void*, void*, void**))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateTexture2D)(BSGraphics_pDevice, &req, nullptr, &texture);
    if (hr >= 0 && texture) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14100d990_alloc* alloc /* src: GUESS (medium) */ = (Struct_14100d990_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        result = (Struct_14100d990_result*)alloc;
        if (alloc) {
            alloc->texture = 0;
            alloc->unk08 = 0;
            alloc->shaderView = 0;
            alloc->unk18 = 0;
            alloc->refCount = 0;
        } else {
            result = nullptr;
        }
        result->width = req.a;
        result->height = req.b;
        result->format = req.e;
        result->unk1C = 1;
        result->unk1E = 0;
        result->refCount = 1;
        result->texture = texture;
        Rec rec /* src: GUESS (medium) */;
        rec.b = 4;
        rec.d = 0;
        rec.a = req.e;
        rec.c = req.c;
        // vtable notify with the record; the result's +0x10 block is the out-param
        ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateShaderResourceView)(BSGraphics_pDevice, texture, &rec, &result->shaderView);
    }
    return result;
}

// sub_14100dcc0  name: BSGraphics::Renderer::CleanupDynamicTriShapeData  // src: FO4_PDB (?CleanupDynamicTriShapeData@Renderer@BSGraphics@@QEAAXAEAVDynamicTriShapeData@2@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.2 above the next one)
// outBuf stays pointer-sized: the caller's stack buffer is passed through to sub_14101ee90 unchanged
long long BSGraphics__Renderer::CleanupDynamicTriShapeData(BSResourceNiBinaryStream* outBuf /* src: GUESS (medium) */) {
    SKD_FN(14100dcc0);
    TagScope_14100dcc0 g((unsigned*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768));
    Struct_14100dcc0_result* result = 0;  // src: GUESS (medium)
    char buf[0x80];  // src: GUESS (medium)
    LoadDDSFromStream(BSGraphics_pDevice, outBuf, &result, buf, 0, 0);
    if (result) {
        result->refCount = 1;
    }
    return (long long)result;
}

// sub_14100f7e0  name: BSGraphics::Renderer::SetCSTextureRenderTarget  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; BSGraphics::Renderer::SetCSTextureRenderTarget: sets the shader resource view of a render target (0x30 bytes each) for a slot of the compute shader and marks it as changed)
void BSGraphics__Renderer::SetCSTextureRenderTarget(unsigned idx /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(14100f7e0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    unsigned long long value = ((Struct_14100f7e0_self_el*)((Struct_14100f7e0_self_h*)self)->renderTargets)[(long long)slot].resourceView;  // src: GUESS (medium)
    u64* renderState = (unsigned long long*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x240) + idx;  // src: GUESS (medium)
    if (*renderState != value) {
        *renderState = value;
        g_BSGraphics_State_SetShaderResourceSlot_int |= 1u << (idx & 31);
        unsigned* dirtyWord = (unsigned*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x2c0) + idx;  // src: GUESS (low)
        if (*dirtyWord) {
            *dirtyWord = 0;
            g_BSGraphics_Renderer_SetCSTextureRenderTarget_int |= 1u << (idx & 31);
        }
    }
}

// sub_14100f850  name: BSGraphics::Renderer::SetCSTextureMode  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; BSGraphics::Renderer::SetCSTextureMode: sets the address and the filter mode of a slot of the compute shader and marks it as changed; all callers dispatch compute shaders)
// sub_14100f850: set two dword render-state tables (DAT_1420cfc00+0x1c0 / +0x200) at idx to a and b, marking dirty bit idx in DAT_1420cfc10 on each change.
void BSGraphics__Renderer::SetCSTextureMode(unsigned idx /* src: GUESS (medium) */, int valueA /* src: GUESS (medium) */, int valueB /* src: GUESS (medium) */) {
    SKD_FN(14100f850);
    Opaque_14100f850_self* self = (Opaque_14100f850_self*)this;
    int* stateA = (int*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x1c0) + idx;  // src: GUESS (medium)
    if (*stateA != valueA) {
        *stateA = valueA;
        // mark this index dirty so the changed state is flushed
        g_BSGraphics_Renderer_SetCSTextureRenderTarget_int |= 1u << (idx & 31);
    }
    int* stateB = (int*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x200) + idx;  // src: GUESS (medium)
    if (*stateB != valueB) {
        *stateB = valueB;
        g_BSGraphics_Renderer_SetCSTextureRenderTarget_int |= 1u << (idx & 31);
    }
}

// sub_14100a460  name: BSGraphics::Renderer::RestorePreviousClearColor  // src: FO4_PDB (BSGraphics::Renderer::RestorePreviousClearColor; confidence: medium; stands at the same place in 1 paired function; size 0.5)
// locals: src: GUESS (confidence: medium) (named from their use)
float BSGraphics__Renderer::RestorePreviousClearColor() {
    SKD_FN(14100a460);
    char* a = (char*)this;
    float clearR = *(float*)(DAT_143331f20);
    *(float*)(a + 0x27d8) = clearR;
    float clearG = *(float*)(DAT_143331f24);
    *(float*)(a + 0x27dc) = clearG;
    float clearB = *(float*)(DAT_143331f28);
    *(float*)(a + 0x27e0) = clearB;
    float clearA = *(float*)(DAT_143331f2c);
    *(float*)(a + 0x27e4) = clearA;
    return clearB;
}
