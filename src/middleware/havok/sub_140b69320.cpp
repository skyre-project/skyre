// name: hkpBoxMotion::hkpBoxMotion_140b69320  // src: EXE (constructor, RTTI: sets the vtable of hkpBoxMotion)
// sub_140b69320 -- constructor: base constructor sub_140b4f3d0(this, a, b, 0), install vtable, 16-byte constant at +0xd0, kind byte = 3.
#include "types/hkpBoxMotion.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char vtbl_1419eb900[];
extern "C" float DAT_141829440[4];
extern "C" void hkpMotion_ctor_4f3d0(void*, void*, void*, int);  // 140b4f3d0
struct Opaque_140b69320_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b69320_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140b69320(hkpBoxMotion* self, Opaque_140b69320_a* a, Opaque_140b69320_b* b) {
    hkpMotion_ctor_4f3d0(self, a, b, 0);
    *(void**)self = vtbl_1419eb900;
    _mm_store_ps((float*)&self->inertiaAndMassInv, _mm_load_ps(kVec4_1));
    self->type = 3;
    return (char*)self;
}
