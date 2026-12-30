// Renderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Renderer.h
#include "types/Renderer.h"
#include <math.h>
#include "global_names.h"  // global names
#include "public_slots.h"
namespace {
// Struct_141012060_DAT_143330188: the fields this code uses; src: SHAPE (30 accesses, class not known)
struct Struct_141012060_DAT_143330188 {
    unsigned int adapterIndex;                 // 00  src: GUESS (medium)
    unsigned int targetRefreshNumerator;                 // 04  src: GUESS (medium)
    unsigned int targetRefreshDenominator;                 // 08  src: GUESS (medium)
    unsigned char refreshNumerator[0x4];           // 0C  src: GUESS (medium)
    unsigned int refreshDenominator;                 // 10  src: GUESS (medium)
    unsigned int scaling;                 // 14  src: GUESS (medium)
    unsigned int scanlineOrdering;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    signed char isFullscreen;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x17];
    void* device;                        // 38  src: GUESS (medium)
    void* deviceContext;                        // 40  src: GUESS (medium)
    void* outputWindow;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x10];
    void* swapChain;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141012060_DAT_143330188) == 0x68, "Struct_141012060_DAT_143330188 layout");
}
extern "C" long CreateDXGIFactory_b9472(const void* riid, void* factory);
extern "C" long D3D11CreateDeviceAndSwapChain_b9412(void* adapter, int driverType, void* software, unsigned flags, const void* featureLevels,
                                                    unsigned numFeatureLevels, unsigned sdkVersion, const void* swapChainDesc,
                                                    void* swapChain, void* device, unsigned* featureLevel,
                                                    void* context);
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);
extern "C" char DAT_141a74368[];
extern "C" char DAT_141a74378[];
extern "C" char* DAT_143330188;
extern "C" void* DAT_143330190;
extern "C" void* DAT_143330198;
extern "C" void* DAT_143331f18;
extern "C" void* DAT_143331f30;
extern "C" unsigned DAT_1433363cc;
extern "C" unsigned DAT_1433363d0;
extern "C" int DAT_1420d03c0;
extern "C" char DAT_1420d03d8;
extern "C" char DAT_1420d03f0;
namespace {
struct Unk {
    void** vtbl;
};
typedef long (*Fn_EnumAt)(Unk*, unsigned, void*);
typedef long (*Fn_GetModes)(Unk*, unsigned, unsigned, unsigned*, void*);
typedef long (*Fn_Ptr)(Unk*, const void*);
typedef long (*Fn_QI)(Unk*, const void*, void*);
typedef long (*Fn_Break)(Unk*, unsigned, int);
typedef long (*Fn_Assoc)(Unk*, void*, unsigned);
typedef unsigned long (*Fn_Release)(Unk*);
#define VCALL(T, o, slot) ((T)((Unk*)(o))->vtbl[slot])

struct ModeDesc {  // DXGI_MODE_DESC
    unsigned width, height;
    unsigned refreshNum, refreshDen;
    unsigned format;
    unsigned scanlineOrdering;
    unsigned scaling;
};
struct SwapChainDesc {  // DXGI_SWAP_CHAIN_DESC
    unsigned width, height;
    unsigned long long refresh;
    unsigned format;
    unsigned scanlineOrdering;
    unsigned scaling;
    unsigned sampleCount, sampleQuality;
    unsigned bufferUsage;
    unsigned bufferCount;
    void* outputWindow;
    int windowed;
    unsigned swapEffect;
    unsigned flags;
};
struct InfoQueueFilter {  // D3D11_INFO_QUEUE_FILTER
    unsigned long long allow[6];
    unsigned long long denyCategories[2];
    unsigned long long denySeverities[2];
    unsigned denyNumIDs;
    unsigned* denyIDList;
};
}

// sub_141012060  name: Renderer::CreateDeviceAndSwapChain  // src: GUESS (confidence: high) (D3D11CreateDeviceAndSwapChain, DXGI factory, swap chain setup)
// sub_141012060 -- D3D11 device + swap chain creation for the renderer whose state block is DAT_143330188:
//   CreateDXGIFactory(IID_IDXGIFactory) -> EnumAdapters(state->adapterIndex) -> EnumOutputs(0, &DAT_143331f18).
//   Fullscreen (+0x20): enumerate the output's R8G8B8A8_UNORM display modes (at most 1000) and pick the one matching
//   the resolution DAT_1433363cc x DAT_1433363d0 whose refresh ratio is closest to state(+4)/(+8) -> state refresh
//   (+0xC/+0x10); a stretched mode sets scaling (+0x14) = 2; no matching mode -> windowed. Windowed: refresh 0/1.
//   D3D11CreateDeviceAndSwapChain(adapter, UNKNOWN, 0, debug ? D3D11_CREATE_DEVICE_DEBUG : 0, 0, 0, SDK 7, &desc,
//   &state->swapChain(+0x60), &state->device(+0x38), &featureLevel(=9_1 in), &state->context(+0x40)); fullscreen ->
//   swapChain->ResizeTarget. Debug + DAT_1420d03d8: ID3D11InfoQueue break-on-severity (corruption/error, +warning if
//   DAT_1420d03f0) and a storage filter denying message 0x300161. Publishes DAT_143330198 = &state->hwnd,
//   DAT_143330190 = device, DAT_143331f30 = context; factory->MakeWindowAssociation(hwnd, 3); releases adapter/factory.
// static
void Renderer::CreateDeviceAndSwapChain() {
    SKD_FN(141012060);
    ModeDesc modes[1000];  // src: GUESS (high) (DXGI mode list, capped at 1000)
    unsigned count;  // src: GUESS (medium) (mode count from GetDisplayModeList)
    Unk* factory;  // src: GUESS (high) (IDXGIFactory from CreateDXGIFactory)
    Unk* adapter;  // src: GUESS (high) (IDXGIAdapter from EnumAdapters)
    Unk* infoQueue;  // src: GUESS (high) (ID3D11InfoQueue from QueryInterface)
    unsigned featureLevel;  // src: GUESS (medium) (D3D_FEATURE_LEVEL out param)

    CreateDXGIFactory_b9472(Table_Renderer_CreateDeviceAndSwapChain, &factory);
    adapter = 0;
    ((Fn_EnumAt)(*(const IDXGIFactory_vtbl**)factory)->EnumAdapters)(factory, ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->adapterIndex, &adapter);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Fn_EnumAt)(*(const IDXGIAdapter_vtbl**)adapter)->EnumOutputs)(adapter, 0, &g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl);  // class: GUESS (confidence: medium) (read, not recorded)
    if (((Struct_141012060_DAT_143330188*)BSGraphics_pData)->isFullscreen) {
        ((Fn_GetModes)(*(const IDXGIOutput_vtbl**)g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl)->GetDisplayModeList)((Unk*)g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl, 0x1C, 1, &count, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        if (count > 1000) count = 1000;
        ((Fn_GetModes)(*(const IDXGIOutput_vtbl**)g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl)->GetDisplayModeList)((Unk*)g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl, 0x1C, 1, &count, modes);  // class: GUESS (confidence: medium) (read, not recorded)
        bool found = false;  // src: GUESS (high) (set when a matching resolution mode is seen)
        for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high) (loop index over modes)
            ModeDesc* m = &modes[i];  // src: GUESS (high) (current mode entry)
            if (m->width == g_BSGraphics_Renderer_Init_07b70_int_35 && m->height == g_BSGraphics_Renderer_Init_07b70_int_36) {
                if (m->scaling) ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->scaling = 2;
                if (!found) {
                    found = true;
                    *(unsigned long long*)&((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshNumerator[0] = *(unsigned long long*)&m->refreshNum;
                } else {
                    unsigned num = m->refreshNum;  // src: GUESS (medium) (candidate refresh numerator)
                    unsigned den = m->refreshDen;  // src: GUESS (medium) (candidate refresh denominator)
                    float target = (float)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->targetRefreshNumerator / (float)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->targetRefreshDenominator;  // src: GUESS (medium) (requested refresh ratio)
                    float diff = fabsf(target - (float)num / (float)den);  // src: GUESS (medium) (error of candidate)
                    float best = fabsf(target - (float)*(unsigned*)&((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshNumerator[0] / (float)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshDenominator);  // src: GUESS (medium) (error of current best)
                    if (diff >= best) continue;
                    *(unsigned*)&((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshNumerator[0] = num;
                    ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshDenominator = den;
                }
            }
        }
        if (!found) ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->isFullscreen = 0;
    } else {
        *(unsigned*)&((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshNumerator[0] = 0;
        ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshDenominator = 1;
    }

    SwapChainDesc desc = {};  // src: GUESS (high) (DXGI_SWAP_CHAIN_DESC passed to device creation)
    desc.width = g_BSGraphics_Renderer_Init_07b70_int_35;
    desc.height = g_BSGraphics_Renderer_Init_07b70_int_36;
    desc.format = 0x1C;
    desc.refresh = *(unsigned long long*)&((Struct_141012060_DAT_143330188*)BSGraphics_pData)->refreshNumerator[0];
    desc.scaling = ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->scaling;
    desc.scanlineOrdering = ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->scanlineOrdering;
    desc.bufferUsage = 0x30;
    desc.outputWindow = ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->outputWindow;
    desc.sampleCount = 1;
    desc.sampleQuality = 0;
    desc.bufferCount = 2;
    desc.windowed = ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->isFullscreen == 0;
    desc.swapEffect = 0;
    desc.flags = 2;
    unsigned createFlags = 0;  // src: GUESS (high) (D3D11_CREATE_DEVICE_DEBUG when debug layer on)
    if (bUseDeviceDebug_Display) createFlags = 2;
    featureLevel = 0x9100;
    D3D11CreateDeviceAndSwapChain_b9412(adapter, 0, 0, createFlags, 0, 0, 7, &desc, &((Struct_141012060_DAT_143330188*)BSGraphics_pData)->swapChain, &((Struct_141012060_DAT_143330188*)BSGraphics_pData)->device,
                                        &featureLevel, &((Struct_141012060_DAT_143330188*)BSGraphics_pData)->deviceContext);
    if (((Struct_141012060_DAT_143330188*)BSGraphics_pData)->isFullscreen) ((Fn_Ptr)(*(const IDXGISwapChain_vtbl**)((Unk*)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->swapChain))->ResizeTarget)((Unk*)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->swapChain, &desc);  // class: GUESS (confidence: medium) (read, not recorded)
    if (bUseDeviceDebug_Display && bBreakOnValidationError_Display) {
        ((Fn_QI)(*(const IUnknown_vtbl**)((Unk*)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->device))->QueryInterface)((Unk*)((Struct_141012060_DAT_143330188*)BSGraphics_pData)->device, Table_Renderer_CreateDeviceAndSwapChain_2, &infoQueue);  // class: GUESS (confidence: medium) (read, not recorded)
        if (infoQueue) {
            ((Fn_Break)(*(const ID3D11InfoQueue_vtbl**)infoQueue)->SetBreakOnSeverity)(infoQueue, 1, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            ((Fn_Break)(*(const ID3D11InfoQueue_vtbl**)infoQueue)->SetBreakOnSeverity)(infoQueue, 0, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            if (bBreakOnValidationWarning_Display) ((Fn_Break)(*(const ID3D11InfoQueue_vtbl**)infoQueue)->SetBreakOnSeverity)(infoQueue, 2, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            unsigned denyId = 0x300161;  // src: GUESS (medium) (message ID to suppress)
            InfoQueueFilter filter;  // src: GUESS (high) (D3D11_INFO_QUEUE_FILTER)
            crt_memset(&filter, 0, sizeof(filter));
            filter.denyNumIDs = 1;
            filter.denyIDList = &denyId;
            ((Fn_Ptr)(*(const ID3D11InfoQueue_vtbl**)infoQueue)->AddStorageFilterEntries)(infoQueue, &filter);  // class: GUESS (confidence: medium) (read, not recorded)
            ((Fn_Release)(*(const IUnknown_vtbl**)infoQueue)->Release)(infoQueue);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    BSGraphics_pCurrentRenderWindow = &((Struct_141012060_DAT_143330188*)BSGraphics_pData)->outputWindow;
    BSGraphics_pDevice = ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->device;
    BSGraphics_pContext = ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->deviceContext;
    ((Fn_Assoc)(*(const IDXGIFactory_vtbl**)factory)->MakeWindowAssociation)(factory, ((Struct_141012060_DAT_143330188*)BSGraphics_pData)->outputWindow, 3);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Fn_Release)(*(const IUnknown_vtbl**)adapter)->Release)(adapter);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Fn_Release)(*(const IUnknown_vtbl**)factory)->Release)(factory);  // class: GUESS (confidence: medium) (read, not recorded)
}
