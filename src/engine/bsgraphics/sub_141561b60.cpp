// name: CompareByFloatKey20  // src: GUESS (confidence: low) (returns intlhs->float@+0x20 - rhs->float@+0x20; pure comparator, owner class unknown)
// sub_141561b60 -- comparator: (int)(a->f20 - b->f20). (Only the first 0xf bytes; 0x141561b70 is a separate function.)

namespace {
// Struct_141561b60_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561b60_lhs {
    unsigned char _pad_0[0x20];
    float sortKey;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141561b60_lhs) == 0x28, "Struct_141561b60_lhs layout");
}

extern "C" int sub_141561b60(Struct_141561b60_lhs* lhs /* src: GUESS (medium) */, Struct_141561b60_lhs* rhs /* src: GUESS (medium) */) {
    return (int)(lhs->sortKey - rhs->sortKey);
}
