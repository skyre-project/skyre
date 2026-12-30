// name: BSGraphics::Renderer::UpdateStateBlock  // src: GUESS (confidence: low) (guarded by a flag byte, copies a 0x110-byte record into a fresh allocation, then dispatches vtable c)
// sub_14158aa70: cloned from sub_14158aea0 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 0x110-byte record into a fresh allocation, then dispatches two vtable calls on the global object.
#include <string.h>  // memcpy_s
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISDownsampleIgnoreBrightest.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14158aa70_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158aa70_block;
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Oword {
    unsigned long long q[2];
};
}

// body: MUDCRAB (bsshader/ImagespaceShader158aa70.cpp)
extern "C" void sub_14158aa70(BSImagespaceShaderISDownsampleIgnoreBrightest* self /* src: GUESS (medium) */, Oword* src /* src: GUESS (medium) */) {
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    void* slot;
    long long* buffer = sub_1410104f0(BSGraphics_gRenderer, (void*)0x44, &slot, 2);
    // a null source zeroes the slot and reports an invalid argument
    memcpy_s(slot, 0x110, src, 0x110);
    if (*buffer)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *buffer, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, buffer);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, buffer);
}
