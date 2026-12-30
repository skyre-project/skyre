// name: BSGraphics_SubmitResourceUpdate  // src: GUESS (confidence: low) (null-checks srcPtr, forwards *srcPtr to global renderer vtbl[0x70], returns result==0)
// sub_14100e4f0: if a2 non-null, calls vtbl[0x70] of the global object with (*a2, 0, a3, 0, a4); returns eax==0.
#include "d3d11_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100e4f0_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100e4f0_srcPtr {
    void* resource;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100e4f0_srcPtr) == 0x8, "Struct_14100e4f0_srcPtr layout");
}

// Opaque_14100e4f0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e4f0_a1;

extern "C" void* DAT_143331f30;
extern "C" bool sub_14100e4f0(Opaque_14100e4f0_a1* a1 /* src: GUESS (low) */, Struct_14100e4f0_srcPtr* srcPtr /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    if (!srcPtr) return false;
    void* obj = BSGraphics_pContext;  // src: GUESS (low) (global renderer object)
    unsigned submitResult = ((unsigned int (*)(void*, void*, unsigned int, unsigned int, unsigned int, long long))(*(ID3D11DeviceContext_vtbl**)obj)->Map)(obj, srcPtr->resource, 0u, flags, 0u, extra);  // src: GUESS (medium) (return code of vtbl[0x70])
    return submitResult == 0;  // src: GUESS (low)
}
