// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC 14's vector code: sub_141405950 inserts an item into a full vector with it)
// sub_1413f7dd0: puts a copy of `item` (0xC0 bytes) into a full vector at `place`, with a block half as large again (or as large
// as needed): the old items are moved before and after it, and the old block is given back. Returns the new item's address.
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
// Members with copy constructors of their own; src: SHAPE
struct Struct_1413f7dd0_part0 {
    unsigned char data[0x48];
};
struct Struct_1413f7dd0_part1 {
    unsigned char data[0x60];
};

// Struct_1413f7dd0_item: src: SHAPE
struct Struct_1413f7dd0_item {
    Struct_1413f7dd0_part0 unk00;       // 00
    unsigned long long unk48;           // 48
    Struct_1413f7dd0_part1 unk50;       // 50
    unsigned long long unkB0;           // B0
    bool unkB8;                         // B8
    unsigned char _pad_B9[7];
};
static_assert(offsetof(Struct_1413f7dd0_item, unk50) == 0x50 && offsetof(Struct_1413f7dd0_item, unkB8) == 0xB8 &&
                  sizeof(Struct_1413f7dd0_item) == 0xC0,
              "Struct_1413f7dd0_item layout");

using Items = bnet::Vector<Struct_1413f7dd0_item>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();  // throws std::length_error ("vector<T> too long")
extern "C" void FixedString_FixedString_Move_0c6e0(Struct_1413f7dd0_part0* self, const Struct_1413f7dd0_part0* other);  // 14130c6e0: copy constructors
extern "C" void FixedString_FixedString_Move_7c470(Struct_1413f7dd0_part1* self, const Struct_1413f7dd0_part1* other);  // 14137c470
extern "C" Struct_1413f7dd0_item* std_Uninitialized_move_f8ea0(Struct_1413f7dd0_item* first, Struct_1413f7dd0_item* last, Struct_1413f7dd0_item* to, Items* allocator);  // 1413f8ea0: std::_Uninitialized_move
extern "C" void std_vector_Change_array_02720(Items* self, Struct_1413f7dd0_item* block, size_t size, size_t capacity);  // 141402720: _Change_array

namespace {
__forceinline void CopyConstruct(Struct_1413f7dd0_item* self, const Struct_1413f7dd0_item* other) {
    FixedString_FixedString_Move_0c6e0(&self->unk00, &other->unk00);
    self->unk48 = other->unk48;
    FixedString_FixedString_Move_7c470(&self->unk50, &other->unk50);
    self->unkB0 = other->unkB0;
    self->unkB8 = other->unkB8;
}
}  // namespace

extern "C" Struct_1413f7dd0_item* sub_1413f7dd0(Items* self /* src: GUESS (high) */, Struct_1413f7dd0_item* place /* src: GUESS (high) */,
                                                const Struct_1413f7dd0_item* item /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Struct_1413f7dd0_item>)
        std_vector_Xlen_742e0();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<Struct_1413f7dd0_item>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (Struct_1413f7dd0_item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Struct_1413f7dd0_item));  // src: GUESS (high)
    Struct_1413f7dd0_item* newItem = block + index;  // src: GUESS (high)
    CopyConstruct(newItem, item);
    if (place == self->last) {
        std_Uninitialized_move_f8ea0(self->first, self->last, block, self);
    } else {
        std_Uninitialized_move_f8ea0(self->first, place, block, self);
        std_Uninitialized_move_f8ea0(place, self->last, newItem + 1, self);
    }
    std_vector_Change_array_02720(self, block, size, capacity);
    return self->first + index;
}
