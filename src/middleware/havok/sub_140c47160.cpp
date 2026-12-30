// name: hkTwoStringPtrs::hkTwoStringPtrs(hkFinishLoadedObjectFlag)_140c47160  // src: GUESS (confidence: medium) (runs hkStringPtr's finish-loaded constructor on both strings)
// sub_140c47160: if (a1) { sub_140aa77c0(a1, edx); return sub_140aa77c0(a1 + 8, edx); } return 0;

namespace {
// Struct_140c47160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c47160_a1 {
    unsigned char _pad_0[0x8];
    unsigned char second[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c47160_a1) == 0x10, "Struct_140c47160_a1 layout");
}
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140c47160(Struct_140c47160_a1* pair /* src: GUESS (medium) */, unsigned edx) {
    typedef char* (*F2)(char*, unsigned);
    if (!pair) return 0;
    ((F2)hkStringPtr_ctor_a77c0)((char*)pair, edx);
    return ((F2)hkStringPtr_ctor_a77c0)((char*)&pair->second, edx);
}
