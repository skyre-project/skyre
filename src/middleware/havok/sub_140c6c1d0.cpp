// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::remove  // src: FO4_PDB (order: between 140c6c060 and 140c6c210; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 91, here 62)
// sub_140c6c1d0: copy 16-byte key to stack, lookup index via sub_140c6baf0, bounds-check against [this+0xC], then call sub_140c6c210 or return 1.
#include <intrin.h>
#include "types/_hk.h"

extern "C" void hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_remove_6c210(void* self, int idx);  // 140c6c210
extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_6baf0(void* self, void* key);  // 140c6baf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c6c1d0(clib::hkMapOf* self, void* keyPtr /* src: GUESS (medium) */) {
    __m128 keyVec = _mm_loadu_ps((const float*)keyPtr);
    int r = hkMapBase_hkDataObject_Handle_int_findKey_6baf0(self, &keyVec);
    if (r > self->hashMod) return 1;
    hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_remove_6c210(self, r);
    return 0;
}
