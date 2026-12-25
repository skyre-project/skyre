// BSImagespaceShaderISWaterBlend: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISWaterBlend.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSImagespaceShaderISWaterBlend.cpp.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISWaterBlend.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158c9f0_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14158c9f0_slot {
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

// sub_14158c9f0  name: BSGraphics_CopyRecordToPoolAndSubmit  // src: GUESS (confidence: low) (copies a 16-byte record into a pool slot, zeroes on null src, then two vtable submits on a global se)
// sub_14158c9f0: cloned from sub_14158c920 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 16-byte record into a pool-allocated slot (or zeroes it on null src), sets errno/invalid-param on failure, then issues two vtable calls on the global service object.
void BSImagespaceShaderISWaterBlend::sub_14158c9f0(void* src /* src: GUESS (medium) */) {
    SKD_FN(14158c9f0);
    long long* slot;  // src: GUESS (medium)
    long long* handle;  // src: GUESS (low)
    // Bail out when the shader is a compute shader (flag at 0x1A1).
    if (this->isComputeShader)
        return;
    this->FindShaderPair(0, 0, 0);
    handle = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);
    if (!slot)
        goto L6;
    if (src) {
        *(Pair16*)slot = *(Pair16*)src;
        goto L7;
    }
    slot[0] = 0;
    ((Struct_14158c9f0_slot*)slot)->unk08 = 0;
L6:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
