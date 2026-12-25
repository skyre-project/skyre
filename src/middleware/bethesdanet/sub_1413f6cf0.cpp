// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: medium) (MSVC 14's vector code: emplace_back() of sub_1413f9660 puts a new, empty item into a full vector with it)
// sub_1413f6cf0: puts a value-initialized item (0xC0 bytes: two empty texts, the rest zero) into a full vector at `place`, with a
// block half as large again (or as large as needed): the old items are moved before and after it, and the old block is given
// back. Returns the new item's address.
#include <new>
#include "bnet_fixed_string.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
// A text that starts empty; src: SHAPE
template <size_t kRoom>
struct Struct_1413f6cf0_text : bnet::FixedString<kRoom> {
    __forceinline Struct_1413f6cf0_text() {
        this->first = nullptr;
        this->last = nullptr;
        this->end = nullptr;
        bnet::ClearString(this);
    }
};

// Struct_1413f6cf0_item: src: SHAPE
struct Struct_1413f6cf0_item {
    Struct_1413f6cf0_text<0x28> unk00;  // 00  // src: GUESS (low)
    unsigned long long unk48 = 0;       // 48
    Struct_1413f6cf0_text<0x40> unk50;  // 50  // src: GUESS (low)
    unsigned long long unkB0 = 0;       // B0
    bool unkB8 = false;                 // B8
};
static_assert(offsetof(Struct_1413f6cf0_item, unk50) == 0x50 && offsetof(Struct_1413f6cf0_item, unkB8) == 0xB8 &&
                  sizeof(Struct_1413f6cf0_item) == 0xC0,
              "Struct_1413f6cf0_item layout");

using Items = bnet::Vector<Struct_1413f6cf0_item>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();  // throws std::length_error ("vector<T> too long")
extern "C" Struct_1413f6cf0_item* std_Uninitialized_move_f8ea0(Struct_1413f6cf0_item* first, Struct_1413f6cf0_item* last, Struct_1413f6cf0_item* to, Items* allocator);  // 1413f8ea0: std::_Uninitialized_move
extern "C" void std_vector_Change_array_02720(Items* self, Struct_1413f6cf0_item* block, size_t size, size_t capacity);  // 141402720: _Change_array

extern "C" Struct_1413f6cf0_item* sub_1413f6cf0(Items* self /* src: GUESS (high) */, Struct_1413f6cf0_item* place /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Struct_1413f6cf0_item>)
        std_vector_Xlen_742e0();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<Struct_1413f6cf0_item>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (Struct_1413f6cf0_item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Struct_1413f6cf0_item));  // src: GUESS (high)
    Struct_1413f6cf0_item* newItem = block + index;  // src: GUESS (high)
    ::new (static_cast<void*>(newItem)) Struct_1413f6cf0_item();
    if (place == self->last) {
        std_Uninitialized_move_f8ea0(self->first, self->last, block, self);
    } else {
        std_Uninitialized_move_f8ea0(self->first, place, block, self);
        std_Uninitialized_move_f8ea0(place, self->last, newItem + 1, self);
    }
    std_vector_Change_array_02720(self, block, size, capacity);
    return self->first + index;
}
