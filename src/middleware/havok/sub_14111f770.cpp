// name: EdgeEntryLess  // src: GUESS (confidence: medium) (the less-than handed to the quicksort sub_14111f790 by hkGeomConvexHullBuilder::mergeHulls (sub_14111b210); compares the float key at +0x1C of two 32-byte records)
// sub_14111f770: is a's key below b's key; returns hkBool through the hidden result pointer.

namespace {
// hkBool: Havok's one-byte bool, returned through a hidden result pointer; src: GUESS (confidence: high) (as in sub_14111f750)
struct hkBool_14111f770 {
    char value;  // 00  // src: GUESS (confidence: high)
    hkBool_14111f770(bool b) : value(b ? 1 : 0) {}
};
static_assert(sizeof(hkBool_14111f770) == 0x1, "hkBool_14111f770 layout");

// one 32-byte record sorted by mergeHulls; src: SHAPE (32-byte stride in sub_14111f790, key at +0x1C)
struct Struct_14111f770_entry {
    unsigned char _pad_0[0x1C];
    float key;  // 1C  // src: GUESS (confidence: high) (the compared key)
};
static_assert(sizeof(Struct_14111f770_entry) == 0x20, "Struct_14111f770_entry layout");
}  // namespace

extern "C" hkBool_14111f770 sub_14111f770(const Struct_14111f770_entry& a /* src: GUESS (high) */,
                                          const Struct_14111f770_entry& b /* src: GUESS (high) */) {
    // comiss + setb: an unordered pair counts as "less"
    return !(a.key >= b.key);
}
