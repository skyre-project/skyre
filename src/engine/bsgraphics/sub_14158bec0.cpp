// name: BSImagespaceShader::SetShaderConstants  // src: GUESS (confidence: low) (copies a 48-byte parameter record into an allocated slot, then dispatches on the renderer vtable; ca)
// sub_14158bec0: cloned from sub_14158bfb0 (same instruction shape; address references re-pointed by shapeclone.py)
// Guarded 48-byte record copy/reset into an allocated slot, then two vtable dispatches on the global object.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShader.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158bec0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158bec0_record {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_14158bec0_record) == 0x24, "Struct_14158bec0_record layout");
}

namespace {
// Struct_14158bec0_record_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158bec0_record_dst {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    float unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // +18
    float unk20;  // 20
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14158bec0_record_dst) == 0x30, "Struct_14158bec0_record_dst layout");
}

// Opaque_14158bec0_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bec0_record;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158bec0(BSImagespaceShader* self /* src: GUESS (high) */, Opaque_14158bec0_record* record /* src: GUESS (medium) */) {
    long long* allocated;  // src: GUESS (medium) out-param slot pointer
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    long long* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)0xC, &allocated, 2);  // src: GUESS (medium)
    Struct_14158bec0_record_dst* record_dst = (Struct_14158bec0_record_dst*)allocated;  // src: GUESS (medium) destination record
    long long* entry = handle;  // src: GUESS (low) same value as handle
    if (!allocated)
        goto L6;
    if (!record) {
        // no source record: zero the 48-byte destination
        ((long long*)record_dst)[0] = 0;
        record_dst->unk08 = 0;
        *(long long*)&record_dst->unk10 = 0;
        record_dst->unk18 = 0;
        *(long long*)&record_dst->unk20 = 0;
        record_dst->unk28 = 0;
    } else {
        _mm_storeu_ps((float*)record_dst, _mm_loadu_ps((const float*)record));
        _mm_storeu_ps(&record_dst->unk10, _mm_loadu_ps(&((Struct_14158bec0_record*)record)->unk10));
        _mm_storeu_ps(&record_dst->unk20, _mm_loadu_ps(&((Struct_14158bec0_record*)record)->unk20));
        goto L7;
    }
L6:
    // allocation failed: set errno to EINVAL and invoke the invalid-parameter handler
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*entry)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *entry, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, entry);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, entry);
}
