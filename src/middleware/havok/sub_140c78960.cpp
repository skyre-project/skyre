// name: hkMapBase::remove_ByKey_140c78960  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c78960: compare sub_140c77fa0 result against this+0xC; else call sub_140c789a0, return 0/1.

namespace {
// Struct_140c78960_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c78960_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c78960_a1) == 0x10, "Struct_140c78960_a1 layout");
}
extern "C" long long hkMapBase_findKey_77fa0(void* self, unsigned long long key);  // 140c77fa0
extern "C" void hkMapBase_remove_789a0(void* self, long long idx);  // 140c789a0

extern "C" int sub_140c78960(Struct_140c78960_a1* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    long long iterator = hkMapBase_findKey_77fa0(self, key);
    if ((int)iterator > self->hashMask)
        return 1;
    hkMapBase_remove_789a0(self, iterator);
    return 0;
}
