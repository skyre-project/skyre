// name: hkMap0x10::hasKey_140ac53c0  // src: GUESS (confidence: high) (stores whether the key is in the map)
// sub_140ac53c0: calls sub_140ac4c00(this,a3), stores (result <= this->[+0xC]) as bool into out, returns out.

namespace {
// Struct_140ac53c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac53c0_self {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac53c0_self) == 0x10, "Struct_140ac53c0_self layout");
}
extern "C" int hkMapBase_void_const_findKey(void*, unsigned long long);  // 140ac4c00

extern "C" bool* sub_140ac53c0(Struct_140ac53c0_self* self, bool* out, unsigned long long key /* src: GUESS (medium) */) {
    *out = (hkMapBase_void_const_findKey(self, key) <= self->hashMask);
    return out;
}
