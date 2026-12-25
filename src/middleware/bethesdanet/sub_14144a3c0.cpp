// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: medium) (MSVC 14's vector code: emplace_back() of sub_14144abd0 puts a new, empty item into a full vector with it)
// sub_14144a3c0: puts a value-initialized item (0x380 bytes: zero, with an empty text) into a full vector at `place`, with a block
// half as large again (or as large as needed): the old items are moved before and after it with their move constructor, and the
// old block is given back by sub_14144c3d0. Returns the new item's address.
#include <new>
#include "bnet_fixed_string.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
// A text that starts empty; its first pointer is left to the value-initialization (retail reads it back); src: SHAPE
struct Struct_14144a3c0_text : bnet::FixedString<200> {
    __forceinline Struct_14144a3c0_text() {
        last = nullptr;
        end = nullptr;
        bnet::ClearString(this);
    }
};

// Struct_14144a3c0_item: the members the constructor sets; src: SHAPE
struct Struct_14144a3c0_item {
    unsigned char unk000[0x28];         // 000
    Struct_14144a3c0_text unk028;       // 028  // src: GUESS (low)
    unsigned long long unk110[6] = {};  // 110
    unsigned int unk140 = 0;            // 140
    unsigned char _pad144[0xC];
    bool unk150 = false;  // 150
    unsigned char _pad151[0xB];
    bool unk15C = false;  // 15C
    unsigned char _pad15D[0xDB];
    bool unk238 = false;  // 238
    unsigned char _pad239[0x7];
    unsigned long long unk240[4] = {};  // 240
    unsigned char unk260[0x120];        // 260
};
static_assert(offsetof(Struct_14144a3c0_item, unk110) == 0x110 && offsetof(Struct_14144a3c0_item, unk15C) == 0x15C &&
                  offsetof(Struct_14144a3c0_item, unk240) == 0x240 && sizeof(Struct_14144a3c0_item) == 0x380,
              "Struct_14144a3c0_item layout");

using Items = bnet::Vector<Struct_14144a3c0_item>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();  // throws std::length_error ("vector<T> too long")
extern "C" void move_constructor_fb6b0(Struct_14144a3c0_item* self, Struct_14144a3c0_item* other);  // 1413fb6b0: move constructor
extern "C" void std_vector_Change_array_4c3d0(Items* self, Struct_14144a3c0_item* block, size_t size, size_t capacity);  // 14144c3d0: _Change_array

namespace {
// std::_Uninitialized_move
__forceinline void MoveRange(Struct_14144a3c0_item* first, Struct_14144a3c0_item* last, Struct_14144a3c0_item* to) {
    for (; first != last; ++first, ++to)
        move_constructor_fb6b0(to, first);
}
}  // namespace

extern "C" Struct_14144a3c0_item* sub_14144a3c0(Items* self /* src: GUESS (high) */, Struct_14144a3c0_item* place /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Struct_14144a3c0_item>)
        std_vector_Xlen_742a0();
    const size_t capacity = bnet::GrownCapacity<Struct_14144a3c0_item>(oldSize + 1, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (Struct_14144a3c0_item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Struct_14144a3c0_item));  // src: GUESS (high)
    Struct_14144a3c0_item* newItem = block + index;  // src: GUESS (high)
    ::new (static_cast<void*>(newItem)) Struct_14144a3c0_item();
    if (place == self->last) {
        MoveRange(self->first, self->last, block);
    } else {
        MoveRange(self->first, place, block);
        MoveRange(place, self->last, newItem + 1);
    }
    std_vector_Change_array_4c3d0(self, block, oldSize + 1, capacity);
    return self->first + index;
}
