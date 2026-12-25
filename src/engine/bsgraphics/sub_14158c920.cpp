// name: BSGraphics_UpdateVec4Constant  // src: GUESS (confidence: low) (copies a 16-byte record into a pooled slot, then issues renderer vtable calls with it)
// Copies a 16-byte record into a pool-allocated slot (or zeroes it on null src), sets errno/invalid-param on failure, then issues two vtable calls on the global service object.
#include "d3d11_slots.h"
#include "types/BSImagespaceShader.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSShader.h"
#include "global_names.h"  // global names

extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);

namespace {
struct Pair16 {
    unsigned long long lo, hi;
};
}

extern "C" void sub_14158c920(BSImagespaceShader* self /* src: GUESS (high) */, void* src /* src: GUESS (medium) */) {
    long long* slotData;  // src: GUESS (medium)
    long long* slot;  // src: GUESS (medium)
    // flag at +0x1a1 marks the object as unusable; bail out early
    if (self->isComputeShader)
        return;
    // pre-step on the object; the call's result is not used here
    self->FindShaderPair(0, 0, 0);
    // acquire a pooled slot; slotData receives the allocated block
    slot = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slotData, 2);
    if (!slotData)
        goto L6;
    if (src) {
        *(Pair16*)slotData = *(Pair16*)src;
        goto L7;
    }
    slotData[0] = 0;
    slotData[1] = 0;
L6:
    // allocation failed: set errno and report invalid parameter
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    // release the previous binding in the slot, if any, before re-binding
    if (*slot)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slot, 0);
    // bind the slot on the renderer service object (two registration calls)
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
}
