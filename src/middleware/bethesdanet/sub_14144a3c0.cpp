// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: medium) (MSVC 14's vector code: emplace_back() of sub_14144abd0 puts a new, empty item into a full vector with it)
// sub_14144a3c0: puts a value-initialized item (0x380 bytes: zero, with an empty text) into a full vector at `place`, with a block
// half as large again (or as large as needed): the old items are moved before and after it with their move constructor, and the
// old block is given back by sub_14144c3d0. Returns the new item's address.
#include <new>
#include "bnet_catalog.h"
#include "bnet_fixed_string.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::Catalog::Price;

namespace {

using Items = bnet::Vector<Price>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();  // throws std::length_error ("vector<T> too long")
extern "C" void move_constructor_fb6b0(Price* self, Price* other);  // 1413fb6b0: move constructor
extern "C" void std_vector_Change_array_4c3d0(Items* self, Price* block, size_t size, size_t capacity);  // 14144c3d0: _Change_array

namespace {
// std::_Uninitialized_move
__forceinline void MoveRange(Price* first, Price* last, Price* to) {
    for (; first != last; ++first, ++to)
        move_constructor_fb6b0(to, first);
}
}  // namespace

extern "C" Price* sub_14144a3c0(Items* self /* src: GUESS (high) */, Price* place /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Price>)
        std_vector_Xlen_742a0();
    const size_t capacity = bnet::GrownCapacity<Price>(oldSize + 1, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (Price*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Price));  // src: GUESS (high)
    Price* newItem = block + index;  // src: GUESS (high)
    ::new (static_cast<void*>(newItem)) Price();
    if (place == self->last) {
        MoveRange(self->first, self->last, block);
    } else {
        MoveRange(self->first, place, block);
        MoveRange(place, self->last, newItem + 1);
    }
    std_vector_Change_array_4c3d0(self, block, oldSize + 1, capacity);
    return self->first + index;
}
