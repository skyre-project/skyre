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

// body: MUDCRAB (bsshader/Rendering_158c920.cpp)
extern "C" void sub_14158c920(BSImagespaceShader* self /* src: GUESS (high) */, void* src /* src: GUESS (medium) */) {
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
