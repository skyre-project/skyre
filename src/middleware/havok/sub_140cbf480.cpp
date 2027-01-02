// name: hkMapBase<hkDataObject_Handle,int>::remove_ByKey  // src: GUESS (confidence: high) (finds the handle and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbf480: copy 16-byte key, lookup index via sub_140c669b0; if index > a1->count return 1, else sub_140c67960(a1,index) and return 0.
#include <intrin.h>
#include "types/_hk.h"

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_669b0(void* self, void* key);  // 140c669b0
extern "C" void hkMapBase_remove_67960(void* self, int index);  // 140c67960

extern "C" int sub_140cbf480(clib::hkMapOf* self /* src: GUESS (medium) */, __m128* keyVec /* src: GUESS (medium) */) {
    __m128 v = *keyVec;
    int iterator = hkMapBase_hkDataObject_Handle_int_findKey_669b0(self, &v);
    if (iterator > self->hashMod)
        return 1;
    hkMapBase_remove_67960(self, iterator);
    return 0;
}
