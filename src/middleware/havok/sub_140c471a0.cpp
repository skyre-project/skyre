// name: hkVectorN::setSizeAndZero  // src: HAVOK_SDK (matching code (stage gap, score 0.941))
// sub_140c471a0: calls sub_140aa77d0(this+8), then tail-calls sub_140aa77d0(this).

namespace {
// Struct_140c471a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c471a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char second[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c471a0_a1) == 0x10, "Struct_140c471a0_a1 layout");
}
extern "C" void* hkStringPtr_dtor(void* p);  // 140aa77d0

extern "C" void* sub_140c471a0(Struct_140c471a0_a1* str /* src: GUESS (medium) */) {
    hkStringPtr_dtor(&str->second);
    return hkStringPtr_dtor(str);
}
