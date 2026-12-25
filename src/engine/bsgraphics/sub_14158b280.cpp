// name: BSGraphics::StateBlock::SetRecord  // src: GUESS (confidence: low) (pool-allocates a 16-byte slot, copies or zeroes it, then notifies a global service via vtable calls)
// sub_14158b280: cloned from sub_14158c920 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 16-byte record into a pool-allocated slot (or zeroes it on null src), sets errno/invalid-param on failure, then issues two vtable calls on the global service object.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158b280_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14158b280_slot {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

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

extern "C" void sub_14158b280(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    long long* slot;  // src: GUESS (medium)
    long long* slotFlag;  // src: GUESS (medium)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    slotFlag = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);
    if (!slot)
        goto L6;
    if (src) {
        *(Pair16*)slot = *(Pair16*)src;
        goto L7;
    }
    slot[0] = 0;
    ((Struct_14158b280_slot*)slot)->unk08 = 0;
L6:
    // allocation failed: report EINVAL and invoke the invalid-parameter handler
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*slotFlag)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotFlag, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotFlag);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotFlag);
}
