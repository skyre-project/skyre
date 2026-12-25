// name: BSGraphics::ConstantGroup::UpdateCBuffer  // src: GUESS (confidence: low) (guarded 16-byte copy into a looked-up buffer slot, then map/unmap-style vtable calls on the global r)
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISApplyVolumetricLighting.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14158ac80_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ac80_src;

namespace {
// Struct_14158ac80_slotValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ac80_slotValue {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14158ac80_slotValue) == 0x10, "Struct_14158ac80_slotValue layout");
}

// sub_14158ac80: guarded 16-byte store into a looked-up slot, then two vtable dispatches on the global object.
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" int* _errno();
extern "C" void _invalid_parameter_noinfo();
extern "C" char DAT_143331f40[];
extern "C" char* DAT_143331f30;

extern "C" void sub_14158ac80(BSImagespaceShaderISApplyVolumetricLighting* self /* src: GUESS (medium) */, Opaque_14158ac80_src* src /* src: GUESS (low) */) {
    Struct_14158ac80_slotValue* slotValue;  // src: GUESS (low)
    long long* lookup;  // src: GUESS (low)
    Struct_14158ac80_slotValue* dest;  // src: GUESS (medium)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    lookup = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &slotValue, 2);
    dest = slotValue;
    if (!dest)
        goto L6;
    if (!src) {
        dest->unk00 = 0;
        dest->unk08 = 0;
    L6:
        // invalid parameter path: errno = EINVAL
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    _mm_storeu_ps((float*)dest, _mm_loadu_ps((float*)src));
L7:
    if (*lookup)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *lookup, 0);
    ((void (*)(void*, long long, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, lookup);
    ((void (*)(void*, long long, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, lookup);
}
