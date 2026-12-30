// name: hkMapBase::remove_ByKey_140c78ab0  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c78ab0: returns 1 if sub_140c77ff0 result > self->+0xC, else calls sub_140c78af0 and returns 0

namespace {
// Struct_140c78ab0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c78ab0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c78ab0_a1) == 0x10, "Struct_140c78ab0_a1 layout");
}
extern "C" long long hkMapBase_findKey_77ff0(void* self, unsigned long long key);  // 140c77ff0
extern "C" void hkMapBase_remove_78af0(void* self, long long idx);  // 140c78af0

extern "C" long long sub_140c78ab0(Struct_140c78ab0_a1* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    long long iterator = hkMapBase_findKey_77ff0(self, key);
    if ((int)iterator > self->hashMask)
        return 1;
    hkMapBase_remove_78af0(self, iterator);
    return 0;
}
