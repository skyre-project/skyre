// name: ShaderReferenceEffect_ReleaseEffectShaderData  // src: GUESS (confidence: medium) (deleting destructor of the 0x88-byte shader data: releases the three textures at +0x10, +0x18 and +0x20, then frees the block if asked)
// sub_1405e1e20 -- scalar deleting dtor: release NiPointers at +0x20,+0x18,+0x10; free(this,0x88) if flags&1
#include "ni_ref_inc_dec.h"
#include "try_catch_rethrow_wrapper.h"
#include "types/ShaderReferenceEffect.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" ShaderReferenceEffect* sub_1405e1e20(ShaderReferenceEffect* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    {
        NP t;
        t.p = *(void**)&self->age;
    }
    {
        NP t;
        t.p = self->cell;
    }
    {
        NP t;
        t.p = *(void**)&self->lifetime;
    }
    if (flags & 1) { TRYC(operator_delete_sized(self, 0x88)); }
    return self;
}
