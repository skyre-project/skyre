// name: hkMapBase<hkDataObject_Handle,int>::remove_ByKey  // src: GUESS (confidence: high) (finds the handle and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbf480: copy 16-byte key, lookup index via sub_140c669b0; if index > a1->count return 1, else sub_140c67960(a1,index) and return 0.
#include <intrin.h>

namespace {
// Struct_140cbf480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbf480_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbf480_a1) == 0x10, "Struct_140cbf480_a1 layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_669b0(void* self, void* key);  // 140c669b0
extern "C" void hkMapBase_remove_67960(void* self, int index);  // 140c67960

extern "C" int sub_140cbf480(Struct_140cbf480_a1* self /* src: GUESS (medium) */, __m128* keyVec /* src: GUESS (medium) */) {
    __m128 v = *keyVec;
    int iterator = hkMapBase_hkDataObject_Handle_int_findKey_669b0(self, &v);
    if (iterator > self->hashMask)
        return 1;
    hkMapBase_remove_67960(self, iterator);
    return 0;
}
