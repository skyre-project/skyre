// name: BSGraphics_MapResource  // src: GUESS (confidence: medium) (vtbl slot 0x70 is index 14, matching ID3D11DeviceContext::Mapresource, 0, flags, 0, out; returns HRE)
// sub_14100e480: if a2 is non-null, call vtbl[0x70] on DAT_143331f30 with (*a2, 0, a3, 0, a4) and return whether it returned 0.
#include "d3d11_slots.h"
#include "types/BSGraphicsMappedResource.h"
#include "global_names.h"  // global names

// Opaque_14100e480_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e480_ctx;

// Opaque_14100e480_outParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e480_outParam;
extern "C" void* DAT_143331f30;

extern "C" bool sub_14100e480(Opaque_14100e480_ctx* ctx /* src: GUESS (low) */, BSGraphicsMappedResource* handle /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, Opaque_14100e480_outParam* outParam /* src: GUESS (low) */) {
    if (!handle)
        return false;
    void* obj = BSGraphics_pContext;  // src: GUESS (medium) (device context global used as the call receiver)
    return ((unsigned int (*)(void*, void*, unsigned int, unsigned int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->Map)(obj, handle->data, 0u, flags, 0, outParam) == 0;
}
