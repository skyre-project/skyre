// name: BSGraphics::Renderer::SetDeferredStateRecord  // src: GUESS (confidence: low) (copies a 0x60-byte record into an allocated slot, then dispatches vtable calls on the global rendere)
// sub_14158c720: cloned from sub_14158c820 (same instruction shape; address references re-pointed by shapeclone.py)
// Guarded 0x60-byte record copy into a sub_1410104f0-allocated slot, errno/invalid-param on failure, then two vtable dispatches on the global.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISTemporalAA_UI.h"
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158c720_slotValue: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14158c720_slotValue {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x8];           // 50
};
}

namespace {
// Struct_14158c720_a1: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14158c720_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x8];           // 50
};
}

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" char* DAT_143331f30;

extern "C" void sub_14158c720(BSImagespaceShaderISTemporalAA_UI* self /* src: GUESS (high) */, void* record /* src: GUESS (medium) */) {
    long long slotValue;  // src: GUESS (medium)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    long long* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)0x18, &slotValue, 2);  // src: GUESS (medium)
    char* slot = (char*)slotValue;  // src: GUESS (medium)
    if (slotValue == 0)
        goto errpath;
    if (record == 0) {
        crt_memset(slot, 0, 0x60);
        goto errpath;
    }
    {
        char* src = (char*)record;  // src: GUESS (medium)
        _mm_storeu_ps((float*)(slot + 0x00), _mm_loadu_ps((float*)(src + 0x00)));
        _mm_storeu_ps((float*)&((Struct_14158c720_slotValue*)slot)->unk10[0], _mm_loadu_ps((float*)&((Struct_14158c720_a1*)src)->unk10[0]));
        _mm_storeu_ps((float*)&((Struct_14158c720_slotValue*)slot)->unk20[0], _mm_loadu_ps((float*)&((Struct_14158c720_a1*)src)->unk20[0]));
        _mm_storeu_ps((float*)&((Struct_14158c720_slotValue*)slot)->unk30[0], _mm_loadu_ps((float*)&((Struct_14158c720_a1*)src)->unk30[0]));
        _mm_storeu_ps((float*)&((Struct_14158c720_slotValue*)slot)->unk40[0], _mm_loadu_ps((float*)&((Struct_14158c720_a1*)src)->unk40[0]));
        _mm_storeu_ps((float*)&((Struct_14158c720_slotValue*)slot)->unk50[0], _mm_loadu_ps((float*)&((Struct_14158c720_a1*)src)->unk50[0]));
    }
    goto after;
errpath:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
after:
    if (*handle)
        ((void (*)(void*, long long, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, nullptr);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
