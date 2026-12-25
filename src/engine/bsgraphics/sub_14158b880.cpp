// name: BSImagespaceShader::UpdateConstantBuffer  // src: GUESS (confidence: low) (copies a 16-byte payload into an allocated slot, then calls renderer vtable slots; sole caller is Re)
// Guarded 16-byte store into an allocated slot with errno/invalid-param fallback, then two vtable dispatches on the global object.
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
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158b880(BSImagespaceShaderISSAOBlurH* self /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    // Bail out when the compute-shader flag is set.
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    long long* slot;  // src: GUESS (low)
    long long* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);  // src: GUESS (medium)
    if (!slot)
        goto L6;
    if (!src) {
        slot[0] = 0;
        ((Struct_14158b880_slot*)slot)->unk08 = 0;
        goto L6;
    }
    *(__m128i*)slot = *(__m128i*)src;
    goto L7;
L6:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*handle)
        ((void (*)(void*, long long, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, unsigned, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, unsigned, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
