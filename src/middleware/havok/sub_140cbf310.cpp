// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::hasKey  // src: HAVOK_SDK (matching code (stage gap, score 0.941))
// Copies 16-byte key to stack, calls sub_140c669b0, stores (result <= self->[+0xC]) into *out; returns out.
#include <intrin.h>
#include "types/_hk.h"

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_669b0(void* self, void* key);  // 140c669b0

extern "C" bool* sub_140cbf310(clib::hkMapOf* self, bool* out, void* key) {
    __m128 v = _mm_loadu_ps((const float*)key);
    *out = hkMapBase_hkDataObject_Handle_int_findKey_669b0(self, &v) <= self->hashMod;
    return out;
}
