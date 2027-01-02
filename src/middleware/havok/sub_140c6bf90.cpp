// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::hasKey  // src: FO4_PDB (order: between 140c6baa0 and 140c6d1b0; same size, bytes alike, no other candidate close; FO4 size 57, here 57)
#include <intrin.h>
#include "types/_hk.h"

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_6baf0(void* self, void* key);  // 140c6baf0
extern "C" bool* sub_140c6bf90(clib::hkMapOf* self, bool* out /* src: GUESS (medium) */, __m128i* key /* src: GUESS (medium) */) {
    __m128i v = *key;
    *out = hkMapBase_hkDataObject_Handle_int_findKey_6baf0(self, &v) <= self->hashMod;
    return out;
}
