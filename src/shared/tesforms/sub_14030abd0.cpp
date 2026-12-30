// name: SortCompare_U32KeyDescending  // src: GUESS (confidence: low) (two-pointer comparator reads u32 at +8, returns -1/1/0 for descending order)
// sub_14030abd0 -- sort comparator on the u32 at +8, descending: -1 when a > b, 1 when a < b, 0 when equal.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_14030abd0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030abd0_lhs {
    unsigned char _pad_0[0x8];
    unsigned int rhsKey;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14030abd0_lhs) == 0x10, "Struct_14030abd0_lhs layout");
}

extern "C" int sub_14030abd0(const Struct_14030abd0_lhs* lhs /* src: GUESS (medium) */, const Struct_14030abd0_lhs* rhs /* src: GUESS (medium) */) {
    unsigned lhsKey = (const unsigned int)lhs->rhsKey, rhsKey = (const unsigned int)rhs->rhsKey;  // src: GUESS (medium)
    if (lhsKey > rhsKey) return -1;
    return lhsKey < rhsKey ? 1 : 0;
}
