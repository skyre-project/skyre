// name: hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::remove  // src: FO4_PDB (order: hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle> >::remove; position, no other candidate close, 1 direct neighbour paired; FO4 size 91, here 62)
// sub_140c67a80: copy 16-byte key to stack, lookup index; if idx > self->count return 1, else sub_140c67ac0(self, idx) and return 0.
#include <intrin.h>
#include "types/_hk.h"

extern "C" int hkMapBase_hkDataObject_Handle_hkDataObject_Handle_findKey(void* self, void* key);  // 140c66a30
extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_remove_Slot(void* self, int idx);  // 140c67ac0

extern "C" int sub_140c67a80(clib::hkMapOf* self, const void* key) {
    __m128i v = _mm_loadu_si128((const __m128i*)key);
    int idx = hkMapBase_hkDataObject_Handle_hkDataObject_Handle_findKey(self, &v);
    if (idx > self->hashMod)
        return 1;
    hkMapBase_hkDataObject_Handle_hkDataObject_Handle_remove_Slot(self, idx);
    return 0;
}
