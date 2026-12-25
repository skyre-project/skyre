// name: std::_Uninitialized_move<Element>  // src: GUESS (confidence: medium) (move-constructs [first, last) of 0x20-byte elements into raw memory at dest and returns the end, as vector reallocation does; the last two qwords are left zero in the source, the moved-from state of a shared pointer)
// sub_14138fd00: moves a range of 0x20-byte elements into uninitialized storage. The first two qwords are copied, the
// last two (a pointer and its control block) are taken over and cleared in the source. Returns the end of the
// destination range.

#include <cstddef>

namespace {
// Struct_14138fd00_element: one element of the range; src: SHAPE (0x20-byte stride, field use as here; class not known)
struct Struct_14138fd00_element {
    unsigned long long unk00;           // 00  // src: SHAPE (copied)
    unsigned long long unk08;           // 08  // src: SHAPE (copied)
    unsigned long long unk10;           // 10  // src: GUESS (confidence: medium) (pointer half of a moved shared pointer: copied, then cleared in the source)
    unsigned long long unk18;           // 18  // src: GUESS (confidence: medium) (control block half: copied, then cleared in the source)
};
static_assert(sizeof(Struct_14138fd00_element) == 0x20, "Struct_14138fd00_element layout");
static_assert(offsetof(Struct_14138fd00_element, unk10) == 0x10, "unk10");
static_assert(offsetof(Struct_14138fd00_element, unk18) == 0x18, "unk18");
}  // namespace

extern "C" Struct_14138fd00_element* sub_14138fd00(Struct_14138fd00_element* first /* src: GUESS (high) */,
                                                   Struct_14138fd00_element* last /* src: GUESS (high) */,
                                                   Struct_14138fd00_element* dest /* src: GUESS (high) */) {
    for (Struct_14138fd00_element* source = first; source != last; ++source, ++dest) {
        // the same order of reads and writes as retail: all four qwords out, then the source's last two cleared
        dest->unk00 = source->unk00;
        dest->unk08 = source->unk08;
        dest->unk10 = source->unk10;
        dest->unk18 = source->unk18;
        source->unk10 = 0;
        source->unk18 = 0;
    }
    return dest;
}
