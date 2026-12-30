// name: hkMap0x10::remove_ByKey_140ac5860  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac5860: if ((int)sub_140ac4c50(a1,a2) > *(int*)(a1+0xC)) return 1; else sub_140ac58a0(a1,v); return 0;

namespace {
// Struct_140ac5860_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac5860_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac5860_a1) == 0x10, "Struct_140ac5860_a1 layout");
}
extern "C" long long hkMapBase_int_findKey(void* self, long long key);  // 140ac4c50
extern "C" void hkMapBase_remove_c58a0(void* self, long long slot);  // 140ac58a0

extern "C" long long sub_140ac5860(Struct_140ac5860_a1* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    long long iterator = hkMapBase_int_findKey(self, key);
    if ((int)iterator > self->hashMask)
        return 1;
    hkMapBase_remove_c58a0(self, iterator);
    return 0;
}
