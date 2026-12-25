// name: BSGraphics::Renderer::UpdateStateBlock  // src: GUESS (confidence: low) (guarded by a flag byte, copies a 0x110-byte record into a fresh allocation, then dispatches vtable c)
// sub_14158aa70: cloned from sub_14158aea0 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 0x110-byte record into a fresh allocation, then dispatches two vtable calls on the global object.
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

extern "C" void sub_14158aa70(BSImagespaceShaderISDownsampleIgnoreBrightest* self /* src: GUESS (medium) */, Oword* src /* src: GUESS (medium) */) {
    if (self->isComputeShader)  // early out when isComputeShader (0x1A1) is set
        return;
    self->FindShaderPair(0, 0, 0);
    Opaque_14158aa70_block* block;  // src: GUESS (low)
    long long* slot = sub_1410104f0(BSGraphics_gRenderer, (void*)0x44, &block, 2);  // src: GUESS (low)
    Oword* dst = (Oword*)block;  // src: GUESS (medium)
    if (!block)
        goto L8;
    if (!src) {
        crt_memset(block, 0, 0x110);
        goto L8;
    }
    {
        s64 remaining = 2;  // src: GUESS (medium)
        Oword chunk;  // src: GUESS (medium)
        do {
            dst += 8;
            chunk = *src;
            src += 8;
            dst[-8] = chunk;
            dst[-7] = src[-7];
            dst[-6] = src[-6];
            dst[-5] = src[-5];
            dst[-4] = src[-4];
            dst[-3] = src[-3];
            dst[-2] = src[-2];
            dst[-1] = src[-1];
            --remaining;
        } while (remaining);
        *dst = *src;
        goto L9;
    }
L8:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L9:
    if (*slot)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slot, 0);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
}
