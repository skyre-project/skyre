// name: BSGraphics::Renderer::SetConstantBufferData  // src: GUESS (confidence: low) (copies 32-byte record into a looked-up slot, then vtable calls on global renderer)
// sub_14158b500: cloned from sub_14158b350 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 32-byte record into a looked-up slot, sets errno/invalid-param on null source, then dispatches vtable calls on the global object.
#include "d3d11_slots.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShader;

namespace {
// Struct_14158b500_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158b500_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14158b500_src) == 0x14, "Struct_14158b500_src layout");
}

// Opaque_14158b500_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158b500_src;

namespace {
// Struct_14158b500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158b500_self {
    unsigned char _pad_0[0x1A1];
    unsigned char isComputeShader;  // 1A1  src: GUESS (medium)
    unsigned char _pad_1A2[0x6];
};
static_assert(sizeof(Struct_14158b500_self) == 0x1A8, "Struct_14158b500_self layout");
}

namespace {
// Struct_14158b500_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158b500_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_14158b500_slot) == 0x20, "Struct_14158b500_slot layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" char DAT_143331f40[];
extern "C" char* DAT_143331f30;

extern "C" void sub_14158b500(Struct_14158b500_self* self /* src: GUESS (high) */, Opaque_14158b500_src* src /* src: GUESS (medium) */) {
    Struct_14158b500_slot* slotPtr;  // src: GUESS (low) out-param of the lookup
    if (self->isComputeShader)
        return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    long long* lookup = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &slotPtr, 2);  // src: GUESS (low)
    Struct_14158b500_slot* slot = slotPtr;  // src: GUESS (low) destination record
    long long* lookupOut = lookup;  // src: GUESS (low) returned handle
    if (!slotPtr)
        goto L6;
    if (!src) {
        slot->unk00 = 0;
        slot->unk08 = 0;
        slot->unk10 = 0;
        slot->unk18 = 0;
    L6:
        // null source or failed lookup: set errno to EINVAL and report invalid parameter
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    _mm_storeu_ps((float*)slotPtr, _mm_loadu_ps((float*)src));
    _mm_storeu_ps((float*)&slotPtr->unk10, _mm_loadu_ps(&((Struct_14158b500_src*)src)->unk10));
L7:
    if (*lookupOut)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *lookupOut, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, lookupOut);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, lookupOut);
}
