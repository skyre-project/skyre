// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_141450530, a vector's reallocation, moves the old items into the new block with it)
// sub_141452180: moves the items (0x1938 bytes each) from first to last into raw memory at `to`: a member has a move constructor
// of its own, and a vector that keeps up to 8 items inside itself is move-constructed. Returns the end of the moved items.
#include "bnet_small_vector_move.h"

namespace {
// Members with move constructors of their own; src: SHAPE
struct Struct_141452180_part {
    unsigned char data[0x1598];
};
struct Struct_141452180_entry {
    unsigned char data[0x70];
};

using Entries = bnet::SmallVector<Struct_141452180_entry, 8>;

// Struct_141452180_item: src: SHAPE
struct Struct_141452180_item {
    Struct_141452180_part unk0000;      // 0000
    Entries entries;                    // 1598  // src: GUESS (low)
};
static_assert(offsetof(Struct_141452180_item, entries) == 0x1598 && sizeof(Struct_141452180_item) == 0x1938, "Struct_141452180_item layout");
}  // namespace

extern "C" void move_constructor_52cc0(Struct_141452180_part* self, Struct_141452180_part* other) throw(...);  // 141452cc0: move constructors
extern "C" void FixedString_ctor_52650(Struct_141452180_entry* self, Struct_141452180_entry* other) throw(...);  // 141452650
extern "C" void bnet_FixedVector_0x70_Destroy_Inline(Entries* self) throw(...);  // 141453bb0: destroys the items inside the vector
extern "C" void std_Destroy_range_0x70_50310(Struct_141452180_entry* first, Struct_141452180_entry* last, Entries* allocator) throw(...);  // 141450310: std::_Destroy_range

namespace {
// clear(): destroys the items; size is set by the caller
__forceinline void DestroyItems(Entries* entries) {
    if (entries->IsInline()) {
        bnet_FixedVector_0x70_Destroy_Inline(entries);
    } else {
        std_Destroy_range_0x70_50310(entries->first, entries->last, entries);
        entries->last = entries->first;
    }
}

// ~vector of the heap part
__forceinline void Tidy(Entries* entries) {
    if (!entries->first)
        return;
    std_Destroy_range_0x70_50310(entries->first, entries->last, entries);
    entries->FreeBlock();
}
}  // namespace

extern "C" Struct_141452180_item* sub_141452180(Struct_141452180_item* first /* src: GUESS (high) */, Struct_141452180_item* last /* src: GUESS (high) */,
                                                Struct_141452180_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) noexcept {
    for (; first != last; ++first, ++to) {
        move_constructor_52cc0(&to->unk0000, &first->unk0000);
        bnet::MoveConstruct(&to->entries, &first->entries, DestroyItems, FixedString_ctor_52650, Tidy);
    }
    return to;
}
