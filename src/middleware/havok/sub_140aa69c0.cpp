// name: hkMapBase<unsigned long long,unsigned long long>::hasKey  // src: GUESS (confidence: high) (stores whether the key is in the map)
// sub_140aa69c0: stores (sub_140aa6700(this,a3) <= this->[+0xC]) into *out, returns out

namespace {
// Struct_140aa69c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa69c0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa69c0_a1) == 0x10, "Struct_140aa69c0_a1 layout");
}
extern "C" int hkMapBase_findKey(void* self, unsigned long long key);  // 140aa6700

extern "C" bool* sub_140aa69c0(Struct_140aa69c0_a1* self, bool* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    *out = (int)hkMapBase_findKey(self, key) <= self->hashMask;
    return out;
}
