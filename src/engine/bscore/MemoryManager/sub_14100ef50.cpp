#include "public_slots.h"
#include "d3d11_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100ef50_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100ef50_self_h {
    unsigned char _pad_0[0xA58];
    unsigned char renderTargets[0x8];  // A58  src: GUESS (medium)
};
}

namespace {
// Struct_14100ef50_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100ef50_self_el {
    void* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_14100ef50_BSGraphics_gRenderTargetManager_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14100ef50_BSGraphics_gRenderTargetManager_el {
    int width;                          // 00  src: GUESS (medium)
    unsigned int height;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x14];         // 08
};
}

namespace {
// Struct_14100ef50_wrapper: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100ef50_wrapper {
    unsigned char _pad_0[0x10];
    void* resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100ef50_wrapper) == 0x18, "Struct_14100ef50_wrapper layout");
}
// sub_14100ef50  name: CreateAndBindTextureRecord  // src: GUESS (confidence: low) (indexes a table row to build a wrapper, then dispatches through a global vtable slot with a per-inde)
// Table-indexed lookup via sub_14100de60, then dispatch through the global vtable (a3==3 branch) or a two-step vcall with release.

// Opaque_14100ef50_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100ef50_entry;
struct Wrapper;
extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned int height, void* data, int kind, unsigned int fmt, char dynamic);  // 14100de60
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" void* DAT_143331f30;

extern "C" Wrapper* sub_14100ef50(char* self /* src: GUESS (low) */, unsigned index /* src: GUESS (high) */, int kind /* src: GUESS (medium) */) {
    Opaque_14100ef50_entry* entry = (Opaque_14100ef50_entry*)((Struct_14100ef50_self_el*)((Struct_14100ef50_self_h*)self)->renderTargets)[(size_t)index].texture;  // src: GUESS (medium) per-index record at +0xa58
    int idx = index;  // src: GUESS (high) table row
    Wrapper* wrapper = (Wrapper*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer,  // src: GUESS (low)
                                                                             ((Struct_14100ef50_BSGraphics_gRenderTargetManager_el*)BSGraphics_gRenderTargetManager)[(long long)idx].width,
                                                                             *(unsigned*)&((Struct_14100ef50_BSGraphics_gRenderTargetManager_el*)BSGraphics_gRenderTargetManager)[(long long)idx].height,
                                                                             0, kind, 0x1c, 0);
    Wrapper* result = wrapper;  // src: GUESS (high) return value kept across both branches
    if (kind == 3) {
        ((void (*)(void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->CopyResource)(BSGraphics_pContext, *(void**)wrapper, entry);
    } else {
        void* innerObj;  // src: GUESS (low) out-param of first vcall
        void* owner = ((Struct_14100ef50_wrapper*)wrapper)->resourceView;  // src: GUESS (medium) object held at wrapper+0x10
        ((void (*)(void*, void**))(*(ID3D11View_vtbl**)owner)->GetResource)(owner, &innerObj);
        ((void (*)(void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->CopyResource)(BSGraphics_pContext, innerObj, entry);
        ((void (*)(void*))(*(IUnknown_vtbl**)innerObj)->Release)(innerObj);  // release
    }
    return result;
}
