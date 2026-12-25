// name: BSGraphics_CopyRecordToPoolSlot  // src: GUESS (confidence: low) (allocates a 16-byte pool slot, copies or zeroes it, then calls renderer vtable slots 0x38/0x80 on a )
// sub_14158b430: cloned from sub_14158c920 (same instruction shape; address references re-pointed by shapeclone.py)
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

extern "C" void sub_14158b430(BSImagespaceShader* self /* src: GUESS (high) */, void* src /* src: GUESS (medium) */) {
    long long* slotRaw;  // src: GUESS (low)
    long long* handle;  // src: GUESS (low)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    handle = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slotRaw, 2);
    if (!slotRaw)
        goto L6;
    if (src) {
        *(Pair16*)slotRaw = *(Pair16*)src;
        goto L7;
    }
    slotRaw[0] = 0;
    slotRaw[1] = 0;
L6:
    // allocation failed: set errno to EINVAL and raise invalid-parameter
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    // no type header is available for the service object, so slots stay raw offsets
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
