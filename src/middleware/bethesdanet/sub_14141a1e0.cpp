// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: high) (MSVC's heap step; sub_14141a6d0's heap sort calls it)
// sub_14141a1e0: moves the hole at `hole` down to the bottom of the heap [0, bottom) of 0xB0-byte items, always filling it from
// the larger child (items are compared by their first text, FixedString's operator<), then pushes `value` back up from there
// (_Push_heap_by_index, sub_14141a490).
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_14141a1e0_item: two texts and a number (as in sub_14141a6d0 and sub_14141abe0); src: SHAPE
struct Struct_14141a1e0_item {
    bnet::FixedString<40> name;         // 00  // src: GUESS (low)  (the items are compared by it)
    bnet::FixedString<64> unk48;        // 48
    unsigned short unkA8;               // A8
};
static_assert(offsetof(Struct_14141a1e0_item, unk48) == 0x48 && offsetof(Struct_14141a1e0_item, unkA8) == 0xA8 && sizeof(Struct_14141a1e0_item) == 0xB0,
              "Struct_14141a1e0_item layout");

// Struct_14141a1e0_less: the comparison, an empty object passed by value; src: SHAPE
struct Struct_14141a1e0_less {};

using Item = Struct_14141a1e0_item;
}  // namespace

extern "C" int bnet_MemCompare(const char* a, const char* b, size_t length);  // 14128ec60: memcmp
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" Item* bnet_SystemName_assign_Move(Item* self, Item* other);  // 14141af80: move assignment
extern "C" void std_Push_heap_by_index(Item* first, ptrdiff_t hole, ptrdiff_t top, Item* value, Struct_14141a1e0_less less);  // 14141a490: _Push_heap_by_index

namespace {
__forceinline const size_t& Smaller(const size_t& a, const size_t& b) {
    return b < a ? b : a;
}

// FixedString's operator<
__forceinline bool NameLess(const Item* a, const Item* b) {
    return bnet_MemCompare(a->name.Get(), b->name.Get(), Smaller(a->name.length + 1, b->name.length + 1)) < 0;
}

__forceinline void MoveAssign(Item* self, Item* other) {
    bnet::MoveAssign(&self->name, &other->name, FixedString_39_Append);
    bnet::MoveAssign(&self->unk48, &other->unk48, FixedString_Append_70a00);
    self->unkA8 = other->unkA8;
}
}  // namespace

extern "C" void sub_14141a1e0(Item* first /* src: GUESS (high) */, ptrdiff_t hole /* src: GUESS (high) */, ptrdiff_t bottom /* src: GUESS (high) */,
                              Item* value /* src: GUESS (high) */, Struct_14141a1e0_less less /* src: GUESS (high) */) {
    const ptrdiff_t top = hole;  // src: GUESS (high)
    const ptrdiff_t maxNonLeaf = (bottom - 1) >> 1;  // src: GUESS (high)
    ptrdiff_t child = hole;  // src: GUESS (high)
    while (child < maxNonLeaf) {
        child = 2 * child + 2;
        if (NameLess(&first[child], &first[child - 1]))
            --child;
        MoveAssign(&first[hole], &first[child]);
        hole = child;
    }
    if (child == maxNonLeaf && bottom % 2 == 0) {
        bnet_SystemName_assign_Move(&first[hole], &first[bottom - 1]);
        hole = bottom - 1;
    }
    std_Push_heap_by_index(first, hole, top, value, less);
}
