// name: BSGraphics::Renderer::UpdateConstantBufferData  // src: GUESS (confidence: low) (guarded by a self flag, copies 32 bytes into an allocated slot, then rebinds it via global renderer )
// Guarded 32-byte copy-or-zero into a slot from a table lookup, then vtable dispatch on the global object.
#include "d3d11_slots.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShader;

namespace {
// Struct_14158b5e0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158b5e0_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14158b5e0_src) == 0x14, "Struct_14158b5e0_src layout");
}

namespace {
// Struct_14158b5e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158b5e0_slot {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14158b5e0_slot) == 0x14, "Struct_14158b5e0_slot layout");
}

// Opaque_14158b5e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158b5e0_src;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158b5e0(char* self /* src: GUESS (medium) */, Opaque_14158b5e0_src* src /* src: GUESS (medium) */) {
    Struct_14158b5e0_slot* slot;  // src: GUESS (medium)
    long long* entry;  // src: GUESS (medium)
    // Byte at +0x1a1 is a flag that suppresses the update.
    if (*(self + 0x1a1))
        return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    entry = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &slot, 2);
    if (!slot)
        goto L6;
    if (!src) {
        ((long long*)slot)[0] = 0;
        ((long long*)slot)[1] = 0;
        ((long long*)slot)[2] = 0;
        ((long long*)slot)[3] = 0;
    } else {
        _mm_storeu_ps((float*)slot, _mm_loadu_ps((const float*)src));
        _mm_storeu_ps(&slot->unk10, _mm_loadu_ps(&((Struct_14158b5e0_src*)src)->unk10));
        goto L7;
    }
L6:
    // Failed slot allocation: set errno and trip the invalid-parameter handler.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    // Vtable slots 0x78, 0x38, 0x80 on the global renderer rebind the slot.
    if (*entry)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *entry, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, entry);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, entry);
}
