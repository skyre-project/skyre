// name: BSGraphics::ConstantGroup::UpdateFloat4  // src: GUESS (confidence: low) (copies a 16-byte value into an allocated slot, zeroes it when null, then rebinds via the device vtab)
// sub_14158abb0: guarded 16-byte store into a slot from sub_1410104f0, errno on null, then vtable dispatch on global object.
#include "d3d11_slots.h"
#include "types/BSImagespaceShader.h"
#include <intrin.h>
#include "types/BSShader.h"
#include "global_names.h"  // global names

// Opaque_14158abb0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158abb0_src;

namespace {
// Struct_14158abb0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158abb0_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14158abb0_slot) == 0x10, "Struct_14158abb0_slot layout");
}

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158abb0(BSImagespaceShader* self /* src: GUESS (medium) */, Opaque_14158abb0_src* src /* src: GUESS (medium) */) {
    // Bail out while the flag at +0x1a1 is set.
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    Struct_14158abb0_slot* slot;  // src: GUESS (medium)
    long long* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slot, 2);  // src: GUESS (medium)
    if (!slot)
        goto fail;  // src: GUESS (low)
    if (!src) {
        // A null source zeroes the 16-byte slot.
        ((long long*)slot)[0] = 0;
        ((long long*)slot)[1] = 0;
        goto fail;  // src: GUESS (low)
    }
    _mm_storeu_ps((float*)slot, _mm_loadu_ps((float*)src));
    goto rebind;  // src: GUESS (low)
fail:
    // Failed allocation: set errno to EINVAL and invoke the invalid-parameter handler.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
rebind:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
