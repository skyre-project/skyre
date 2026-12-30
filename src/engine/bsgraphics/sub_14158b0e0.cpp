// name: BSGraphics::ConstantGroup::SetVector4  // src: GUESS (confidence: low) (copies 16-byte float4 into an allocated buffer, then pushes it through global renderer vtable calls)
// sub_14158b0e0: guarded 16-byte store via global-object vtable dispatch with errno fallback
#include <string.h>  // memcpy_s
#include "d3d11_slots.h"
#include "types/BSImagespaceShader.h"
#include <intrin.h>
#include "types/BSShader.h"
#include "global_names.h"  // global names

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

// body: MUDCRAB (bsshader/Rendering_158b0e0.cpp)
extern "C" void sub_14158b0e0(BSImagespaceShader* self /* src: GUESS (medium) */, __m128i* src /* src: GUESS (medium) */) {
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
