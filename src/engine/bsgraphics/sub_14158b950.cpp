// name: BSImagespaceShader::SetShaderConstantVector4  // src: GUESS (confidence: low) (guarded by isComputeShader, copies a 16-byte float4 into a constant-buffer slot, then flushes via de)
// sub_14158b950: guarded 16-byte store into slot from sub_1410104f0, errno/invalid-param on failure, then two vtable dispatches
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShader.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14158b950_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158b950_value;

namespace {
// Struct_14158b950_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158b950_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14158b950_slot) == 0x10, "Struct_14158b950_slot layout");
}

extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);

extern "C" void sub_14158b950(BSImagespaceShader* self /* src: GUESS (high) */, Opaque_14158b950_value* value /* src: GUESS (medium) */) {
    Struct_14158b950_slot* slot = 0;  // src: GUESS (medium)
    long long* result;  // src: GUESS (medium)
    Struct_14158b950_slot* slotCopy;  // src: GUESS (low)
    char* device;  // src: GUESS (low)
    // compute shaders take a separate path and never set constants here
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    result = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);
    slotCopy = slot;
    if (!slot)
        goto L6;
    // null value means zero the slot
    if (!value) {
        slot->unk00 = 0;
        slotCopy->unk08 = 0;
        goto L6;
    }
    _mm_storeu_ps((float*)slot, _mm_loadu_ps((float*)value));
    goto L7;
L6:
    // failure path: set errno to EINVAL and report invalid parameter
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    // release the previously bound resource, then flush via device vtable slots
    if (*result)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *result, 0);
    device = (char*)BSGraphics_pContext;
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)device)->VSSetConstantBuffers)(device, 2, 1, result);
    device = (char*)BSGraphics_pContext;
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)device)->PSSetConstantBuffers)(device, 2, 1, result);
}
