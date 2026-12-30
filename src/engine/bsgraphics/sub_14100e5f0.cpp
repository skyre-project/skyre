// name: BSGraphics_CopyTextureRect  // src: GUESS (confidence: low) (builds a 3D box rect from x/y/w/h and forwards src/dst to a renderer vtable slot)
// sub_14100e5f0: builds {a4, a5, 0, a4+a6, a5+a7, 1} on the stack and forwards to vtable slot 0x170 of DAT_143331f30.
#include "d3d11_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100e5f0_dstPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100e5f0_dstPtr {
    void* resource;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100e5f0_dstPtr) == 0x8, "Struct_14100e5f0_dstPtr layout");
}

extern "C" char DAT_143331f30[];

extern "C" long long sub_14100e5f0(long long ctx /* src: GUESS (low) */, Struct_14100e5f0_dstPtr* srcPtr /* src: GUESS (low) */, Struct_14100e5f0_dstPtr* dstPtr /* src: GUESS (low) */, int x /* src: GUESS (low) */, int y /* src: GUESS (low) */, int width /* src: GUESS (low) */, int height /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    int rect[6];  // src: GUESS (medium) {x, y, 0, x+width, y+height, 1} box
    rect[0] = x;
    rect[3] = x + width;
    rect[1] = y;
    rect[4] = y + height;
    rect[2] = 0;
    rect[5] = 1;
    void* obj = *(void**)BSGraphics_pContext;  // src: GUESS (medium) renderer instance loaded from the global
    return ((long long (*)(void*, void*, int, unsigned int, int, int, void*, int, int*))(*(ID3D11DeviceContext_vtbl**)obj)->CopySubresourceRegion)(obj, dstPtr->resource, 0, flags, extra, 0, srcPtr->resource, 0, rect);
}
