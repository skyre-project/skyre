// name: hkMapBase::remove_ByKey_140c78810  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140c78810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c78810_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c78810_a1) == 0x10, "Struct_140c78810_a1 layout");
}
extern "C" long long hkMapBase_findKey_77f50(void* p, int key);  // 140c77f50
extern "C" void hkMapBase_remove_78850(void* p, long long v);  // 140c78850

// Range check on key via sub_140c77f50; if within bound, dispatch to sub_140c78850; returns 1 when out of range.
extern "C" long long sub_140c78810(Struct_140c78810_a1* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    long long iterator = hkMapBase_findKey_77f50(self, key);
    if ((int)iterator > self->hashMask)
        return 1;
    hkMapBase_remove_78850(self, iterator);
    return 0;
}
