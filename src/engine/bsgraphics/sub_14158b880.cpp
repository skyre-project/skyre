// name: BSImagespaceShader::UpdateConstantBuffer  // src: GUESS (confidence: low) (copies a 16-byte payload into an allocated slot, then calls renderer vtable slots; sole caller is Re)
// Guarded 16-byte store into an allocated slot with errno/invalid-param fallback, then two vtable dispatches on the global object.
#include <string.h>  // memcpy_s
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISSAOBlurH.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158b880_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14158b880_slot {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

// body: MUDCRAB (bsshader/Rendering_158b880.cpp)
extern "C" void sub_14158b880(BSImagespaceShaderISSAOBlurH* self /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    void* slot;
    long long* buffer = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);
    // a null source zeroes the slot and reports an invalid argument
    memcpy_s(slot, 0x10, src, 0x10);
    if (*buffer)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *buffer, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, buffer);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, buffer);
}
