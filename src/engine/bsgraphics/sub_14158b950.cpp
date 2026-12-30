// name: BSImagespaceShader::SetShaderConstantVector4  // src: GUESS (confidence: low) (guarded by isComputeShader, copies a 16-byte float4 into a constant-buffer slot, then flushes via de)
// sub_14158b950: guarded 16-byte store into slot from sub_1410104f0, errno/invalid-param on failure, then two vtable dispatches
#include <string.h>  // memcpy_s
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

// body: MUDCRAB (bsshader/Rendering_158b950.cpp)
extern "C" void sub_14158b950(BSImagespaceShader* self /* src: GUESS (high) */, Opaque_14158b950_value* value /* src: GUESS (medium) */) {
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    void* slot;
    long long* buffer = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);
    // a null source zeroes the slot and reports an invalid argument
    memcpy_s(slot, 0x10, value, 0x10);
    if (*buffer)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *buffer, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, buffer);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, buffer);
}
