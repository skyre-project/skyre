#include "d3d11_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100e410_resource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100e410_resource {
    void* resource;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100e410_resource) == 0x8, "Struct_14100e410_resource layout");
}
// name: BSGraphics::MapBuffer  // src: GUESS (confidence: medium) (null-checks a2, calls vtable slot 0x70 with resource, 0, mapType, 0, pMapped, matching D3D11 Map; re)
// Null-checked vtable+0x70 call on DAT_143331f30; returns (result == 0).

// Opaque_14100e410_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e410_context;

// Opaque_14100e410_mappedResource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e410_mappedResource;

extern "C" void* DAT_143331f30;
extern "C" bool sub_14100e410(Opaque_14100e410_context* context /* src: GUESS (low) */, Struct_14100e410_resource* resource /* src: GUESS (medium) */, unsigned mapType /* src: GUESS (medium) */, Opaque_14100e410_mappedResource* mappedResource /* src: GUESS (medium) */) {
    return resource && ((int (*)(void*, void*, int, unsigned, int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(
                           BSGraphics_pContext, resource->resource, 0, mapType, 0, mappedResource) == 0;
}
