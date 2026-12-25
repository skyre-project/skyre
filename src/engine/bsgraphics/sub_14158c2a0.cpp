// name: BSGraphics::UpdateMatrixConstantBuffer  // src: GUESS (confidence: low) (copies a 64-byte record matrix-sized into a fresh allocation, then binds it via renderer vtable call)
// Guarded call into sub_141579120, allocates via sub_1410104f0, copies or zero-fills a 0x40-byte record, then dispatches two vtable calls on DAT_143331f30.
#include "d3d11_slots.h"
#include "types/BSImagespaceShaderISSILRawInd.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSShader.h"
#include "global_names.h"  // global names

// Opaque_14158c2a0_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158c2a0_record;

namespace {
// Struct_14158c2a0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158c2a0_block {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14158c2a0_block) == 0x40, "Struct_14158c2a0_block layout");
}

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void sub_14158c2a0(BSImagespaceShaderISSILRawInd* self /* src: GUESS (medium) */, Opaque_14158c2a0_record* record /* src: GUESS (medium) */) {
    if (self->isComputeShader) return;
    self->FindShaderPair(0, 0, 0);
    Struct_14158c2a0_block* slot = 0;  // src: GUESS (medium) out-param of allocator
    int64_t* allocResult = sub_1410104f0(BSGraphics_gRenderer, (void*)0x10, &slot, 2);  // src: GUESS (low)
    long long* block = (long long*)slot;  // src: GUESS (medium) allocated 0x40-byte record
    if (!block) goto L6;
    if (!record) {
        block[0] = 0;
        block[1] = 0;
        block[2] = 0;
        block[3] = 0;
        block[4] = 0;
        block[5] = 0;
        block[6] = 0;
        block[7] = 0;
    L6:
        // allocation failed: set errno to EINVAL and report invalid parameter
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    // copy the 64-byte record into the new block, 16 bytes at a time
    _mm_storeu_ps((float*)block, _mm_loadu_ps((const float*)record));
    _mm_storeu_ps((float*)block + 4, _mm_loadu_ps((const float*)record + 4));
    _mm_storeu_ps((float*)block + 8, _mm_loadu_ps((const float*)record + 8));
    _mm_storeu_ps((float*)block + 12, _mm_loadu_ps((const float*)record + 12));
L7:
    if ((*allocResult)) {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium) renderer singleton, used as vtable receiver
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)obj)->Unmap)(obj, *allocResult, 0);
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium) renderer singleton, used as vtable receiver
        ((void (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->VSSetConstantBuffers)(obj, 2, 1, allocResult);
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium) renderer singleton, used as vtable receiver
        ((void (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetConstantBuffers)(obj, 2, 1, allocResult);
    }
}
