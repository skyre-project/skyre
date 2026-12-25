// name: BSGraphics::State::UpdateMatrixConstantBuffer  // src: GUESS (confidence: low) (copies a 0x40-byte matrix from src into an allocated record, zero-fills if absent, then makes vtable)
// sub_14158afe0: cloned from sub_14158c2a0 (same instruction shape; address references re-pointed by shapeclone.py)
// Guarded call into sub_141579120, allocates via sub_1410104f0, copies or zero-fills a 0x40-byte record, then dispatches two vtable calls on DAT_143331f30.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISIBLensFlares.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158afe0_record_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 7 accesses, class not known)
struct Struct_14158afe0_record_b {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
}

// Opaque_14158afe0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158afe0_src;

namespace {
// Struct_14158afe0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158afe0_record {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14158afe0_record) == 0x40, "Struct_14158afe0_record layout");
}

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void sub_14158afe0(BSImagespaceShaderISIBLensFlares* self /* src: GUESS (medium) */, Opaque_14158afe0_src* src /* src: GUESS (medium) */) {
    // isComputeShader gates the whole routine
    if (self->isComputeShader) return;
    self->FindShaderPair(0, 0, 0);
    Struct_14158afe0_record* slot = 0;  // src: GUESS (low)
    int64_t* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)0x10, &slot, 2);  // src: GUESS (low)
    long long* record = (long long*)slot;  // src: GUESS (low)
    if (!record) goto L6;
    if (!src) {
        record[0] = 0;
        ((Struct_14158afe0_record_b*)record)->unk08 = 0;
        ((Struct_14158afe0_record_b*)record)->unk10 = 0;
        ((Struct_14158afe0_record_b*)record)->unk18 = 0;
        ((Struct_14158afe0_record_b*)record)->unk20 = 0;
        ((Struct_14158afe0_record_b*)record)->unk28 = 0;
        ((Struct_14158afe0_record_b*)record)->unk30 = 0;
        ((Struct_14158afe0_record_b*)record)->unk38 = 0;
    L6:
        // allocation failed or source missing: set errno and raise invalid-parameter
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    _mm_storeu_ps((float*)record, _mm_loadu_ps((const float*)src));
    _mm_storeu_ps((float*)record + 4, _mm_loadu_ps((const float*)src + 4));
    _mm_storeu_ps((float*)record + 8, _mm_loadu_ps((const float*)src + 8));
    _mm_storeu_ps((float*)record + 12, _mm_loadu_ps((const float*)src + 12));
L7:
    if ((*handle)) {
        void* obj = BSGraphics_pContext;  // src: GUESS (low)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)obj)->Unmap)(obj, *handle, 0);
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (low)
        ((void (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->VSSetConstantBuffers)(obj, 2, 1, handle);
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (low)
        ((void (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetConstantBuffers)(obj, 2, 1, handle);
    }
}
