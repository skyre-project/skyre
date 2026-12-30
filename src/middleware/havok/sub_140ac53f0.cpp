// name: hkMap0x10::hasKey_140ac53f0  // src: GUESS (confidence: high) (stores whether the key is in the map)
// sub_140ac53f0: *out = (sub_140ac4c50(self, arg) <= self->field_0xc); return out;

namespace {
// Struct_140ac53f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac53f0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac53f0_a1) == 0x10, "Struct_140ac53f0_a1 layout");
}
extern "C" int hkMapBase_int_findKey(void* self, void* arg);  // 140ac4c50

struct Opaque_140ac53f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool* sub_140ac53f0(Struct_140ac53f0_a1* self /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */, Opaque_140ac53f0_a3* key /* src: GUESS (medium) */) {
    *out = hkMapBase_int_findKey(self, key) <= self->hashMask;
    return out;
}
