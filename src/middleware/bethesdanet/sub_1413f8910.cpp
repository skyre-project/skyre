// name: std::_Uninitialized_move<Element>  // src: GUESS (confidence: medium) (move-constructs [first, last) into raw memory at dest and returns the end, as vector reallocation does)
// sub_1413f8910: moves a range of 0x158-byte elements into uninitialized storage. Each element is two records moved by
// sub_1413fa520 and one trailing qword that is copied. Returns the end of the destination range.
#include <cstddef>
#include <cstdint>

namespace {
// Struct_1413f8910_element: one vector element as this function moves it; src: SHAPE (class not known)
struct Struct_1413f8910_element {
    unsigned char unk0[0xA8];           // 00   moved with sub_1413fa520
    unsigned char unkA8[0xA8];          // A8   moved with sub_1413fa520
    std::uint64_t unk150;               // 150  copied
};
static_assert(sizeof(Struct_1413f8910_element) == 0x158, "Struct_1413f8910_element layout");
static_assert(offsetof(Struct_1413f8910_element, unkA8) == 0xA8, "Struct_1413f8910_element unkA8");
static_assert(offsetof(Struct_1413f8910_element, unk150) == 0x150, "Struct_1413f8910_element unk150");
}

extern "C" void move_constructor_fa520(void* a, void* b);  // 1413fa520

extern "C" Struct_1413f8910_element* sub_1413f8910(Struct_1413f8910_element* first /* src: GUESS (high) */,
                                                   Struct_1413f8910_element* last /* src: GUESS (high) */,
                                                   Struct_1413f8910_element* dest /* src: GUESS (high) */,
                                                   void* alloc /* src: GUESS (medium) (allocator, unused) */) {
    (void)alloc;
    for (Struct_1413f8910_element* source = first; source != last; ++source, ++dest) {
        move_constructor_fa520(dest->unk0, source->unk0);
        move_constructor_fa520(dest->unkA8, source->unkA8);
        dest->unk150 = source->unk150;
    }
    return dest;
}
