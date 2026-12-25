// name: BSGraphics::Renderer::QueueDeferredRecordCopy  // src: GUESS (confidence: low) (copies a 16-byte record into a pool slot, then issues two vtable calls on the global renderer object)
// sub_14158b1b0: cloned from sub_14158c920 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 16-byte record into a pool-allocated slot (or zeroes it on null src), sets errno/invalid-param on failure, then issues two vtable calls on the global service object.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISCompositeLensFlare.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158b1b0_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14158b1b0_slot {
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

extern "C" void sub_14158b1b0(BSImagespaceShaderISCompositeLensFlare* self /* src: GUESS (medium) */, void* src /* src: GUESS (high) */) {
    long long* slot;  // src: GUESS (medium)
    long long* slotHandle;  // src: GUESS (low)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    slotHandle = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);
    if (!slot)
        goto fail;  // src: GUESS (low)
    if (src) {
        *(Pair16*)slot = *(Pair16*)src;
        goto done;  // src: GUESS (low)
    }
    slot[0] = 0;
    ((Struct_14158b1b0_slot*)slot)->unk08 = 0;
fail:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
done:
    if (*slotHandle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotHandle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotHandle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotHandle);
}
