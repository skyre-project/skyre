// name: BSImagespaceShader::SetDownsampleConstants  // src: GUESS (confidence: medium) (uploads a 0x110-byte constant block to slot 2 for the downsample shader of the depth of field chain)
// Copies a 0x110-byte record into a fresh allocation, then dispatches two vtable calls on the global object.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISDownsample.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14158aea0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158aea0_buffer;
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

extern "C" void sub_14158aea0(BSImagespaceShaderISDownsample* self /* src: GUESS (medium) */, Oword* record /* src: GUESS (medium) */) {
    // Byte at 0x1a1 is a guard flag; bail out when it is set.
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    Opaque_14158aea0_buffer* buffer;  // src: GUESS (medium)
    long long* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)0x44, &buffer, 2);  // src: GUESS (low)
    Oword* dst = (Oword*)buffer;  // src: GUESS (medium)
    if (!buffer)
        goto L8;
    if (!record) {
        crt_memset(buffer, 0, 0x110);
        goto L8;
    }
    {
        s64 remaining = 2;  // src: GUESS (medium)
        Oword chunk;  // src: GUESS (medium)
        do {
            dst += 8;
            chunk = *record;
            record += 8;
            dst[-8] = chunk;
            dst[-7] = record[-7];
            dst[-6] = record[-6];
            dst[-5] = record[-5];
            dst[-4] = record[-4];
            dst[-3] = record[-3];
            dst[-2] = record[-2];
            dst[-1] = record[-1];
            --remaining;
        } while (remaining);
        *dst = *record;
        goto L9;
    }
L8:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L9:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
