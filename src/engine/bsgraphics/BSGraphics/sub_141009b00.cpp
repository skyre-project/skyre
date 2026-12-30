// name: BSGraphics::Renderer::CreateSwapChain  // src: COMMONLIB (CommonLibSSE-po3)
// Reconstructed DXGI SwapChain setup routine (sub_141009b00)
#include "d3d11_slots.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141009b00_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141009b00_self_2 {
    unsigned char _pad_0[0x1C];
    unsigned char refreshRate[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141009b00_self_2) == 0x20, "Struct_141009b00_self_2 layout");
}

namespace {
// Struct_141009b00_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSGraphics::Renderer, field names from there)
struct Struct_141009b00_self {
    unsigned char _pad_0[0x30];
    unsigned char appFullScreen;  // 30
    unsigned char _pad_31[0x27];
    unsigned char windowHandle[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char swapChain[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141009b00_self) == 0x78, "Struct_141009b00_self layout");
}

extern "C" void* DAT_143330190;
extern "C" void* DAT_143330198;
extern "C" char DAT_141a743c0[];
extern "C" char DAT_141a743d0[];
extern "C" char DAT_141a74368[];

extern "C" long long BSGraphics_CreateSwapChainRenderTarget(unsigned int a1);  // 141012480

namespace {
#pragma pack(push, 4)
struct SwapChainDescLocal {
    uint32_t Width;
    uint32_t Height;
    uint64_t RefreshRate;
    uint32_t Format;
    uint64_t ScanlineAndScaling;
    uint64_t SampleDesc;
    uint32_t BufferUsage;
    uint32_t BufferCount;
    uint32_t pad64;
    void* OutputWindow;
    int32_t Windowed;
    uint32_t SwapEffect;
    uint32_t Flags;
    uint32_t tail7C;
};
#pragma pack(pop)
}  // namespace

extern "C" unsigned int sub_141009b00(Struct_141009b00_self* self /* src: GUESS (high) */, HWND* windowHandle /* src: GUESS (medium) */, bool recordBackbuffer /* src: GUESS (low) */) {
    void* factory;  // src: GUESS (low)
    void* adapter;  // src: GUESS (low)
    void* context;  // src: GUESS (low)

    // Device is the global D3D device; factory -> adapter -> context via vtable queries.
    void* device = BSGraphics_pDevice;  // src: GUESS (medium)
    ((void (*)(void*, void*, void**))(*(ID3D11Device_vtbl**)device)->QueryInterface)(device, Table_BSGraphics_Renderer_CreateSwapChain, &factory);
    (*(void (**)(void*, void*, void**))(*(char**)factory + 0x30))(factory, Table_BSGraphics_Renderer_CreateSwapChain_2, &adapter);
    (*(void (**)(void*, void*, void**))(*(char**)adapter + 0x30))(adapter, Table_Renderer_CreateDeviceAndSwapChain, &context);

    HWND hwnd = *windowHandle;  // src: GUESS (medium)
    SwapChainDescLocal desc;  // src: GUESS (medium)
    desc.ScanlineAndScaling = 0;
    *(uint64_t*)&desc.pad64 = 0;
    desc.tail7C = 0;
    // Fall back to the stored window when none was supplied.
    if (!hwnd) {
        hwnd = *(HWND*)&self->windowHandle;
    }
    desc.OutputWindow = hwnd;

    RECT rect;  // src: GUESS (medium)
    GetClientRect(hwnd, &rect);

    void** slot = (void**)&self->swapChain;  // src: GUESS (medium)
    BOOL windowed = (self->appFullScreen == 0);  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)

    desc.Width = rect.right;
    desc.Height = rect.bottom;
    desc.RefreshRate = *(uint64_t*)((Struct_141009b00_self_2*)self)->refreshRate;
    desc.BufferCount = 2;
    desc.Windowed = windowed;
    desc.Format = 0x1c;
    desc.BufferUsage = 0x30;
    desc.SampleDesc = 1;
    desc.SwapEffect = 1;
    desc.Flags = 2;

    // Find the first free slot (max 0x20) and try to create a swap chain there.
    while (true) {
        if (*slot == nullptr) {
            int hr = (*(int (**)(void*, void*, void*, void*))(*(char**)context + 0x50))(
                context, BSGraphics_pDevice, &desc, (char*)&self->swapChain + (uint64_t)idx * 0x50);  // src: GUESS (medium)
            if (hr >= 0) {
                *(HWND*)((char*)self + (uint64_t)idx * 0x50 + 0x58) = *windowHandle;
                GetWindowRect(*windowHandle, &rect);
                *(int*)((char*)self + (uint64_t)idx * 0x50 + 0x68) = rect.right - rect.left;
                *(int*)((char*)self + (uint64_t)idx * 0x50 + 0x6c) = rect.bottom - rect.top;
                break;
            }
            *slot = nullptr;
        }
        ++idx;
        slot += 10;
        if (idx >= 0x20) {
            break;
        }
    }

    if (recordBackbuffer) {
        BSGraphics_pCurrentRenderWindow = (char*)self + (uint64_t)idx * 0x50 + 0x58;
        BSGraphics_CreateSwapChainRenderTarget(idx);
    }

    (*(void (**)(void*, void*, unsigned int))(*(char**)context + 0x40))(
        context, *(void**)((char*)self + (uint64_t)idx * 0x50 + 0x58), 3);
    (*(void (**)(void*))(*(char**)adapter + 0x10))(adapter);
    (*(void (**)(void*))(*(char**)context + 0x10))(context);

    return idx;
}
