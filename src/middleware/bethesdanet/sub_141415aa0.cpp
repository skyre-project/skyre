// name: std::vector::_Emplace_reallocate<const T&>  // src: GUESS (confidence: medium) (MSVC 14's vector code: push_back and insert of sub_141417250 and sub_14141bd20 put a copy of an item into a full vector with it)
// sub_141415aa0: puts a copy of `item` (0xB0 bytes, with a copy constructor of its own) into a full vector at `place`, with a block
// half as large again (or as large as needed): the old items are copied before and after it, and the old block is given back by
// sub_141416f50. Returns the new item's address.
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
// Struct_141415aa0_item: copied with its own constructor; src: SHAPE
struct Struct_141415aa0_item {
    unsigned char data[0xB0];
};

using Items = bnet::Vector<Struct_141415aa0_item>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_17110();  // throws std::length_error ("vector<T> too long")
extern "C" void bnet_TransferEntry_TransferEntry_Move(Struct_141415aa0_item* self, const Struct_141415aa0_item* other);  // 141416050: copy constructor
extern "C" void std_vector_Change_array_16f50(Items* self, Struct_141415aa0_item* block, size_t size, size_t capacity);  // 141416f50: _Change_array

namespace {
// std::_Uninitialized_copy
__forceinline void CopyRange(const Struct_141415aa0_item* first, const Struct_141415aa0_item* last, Struct_141415aa0_item* to) {
    for (; first != last; ++first, ++to)
        bnet_TransferEntry_TransferEntry_Move(to, first);
}
}  // namespace

extern "C" Struct_141415aa0_item* sub_141415aa0(Items* self /* src: GUESS (high) */, Struct_141415aa0_item* place /* src: GUESS (high) */,
                                                const Struct_141415aa0_item* item /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Struct_141415aa0_item>)
        std_vector_Xlen_17110();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<Struct_141415aa0_item>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (Struct_141415aa0_item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Struct_141415aa0_item));  // src: GUESS (high)
    Struct_141415aa0_item* newItem = block + index;  // src: GUESS (high)
    bnet_TransferEntry_TransferEntry_Move(newItem, item);
    if (place == self->last) {
        CopyRange(self->first, self->last, block);
    } else {
        CopyRange(self->first, place, block);
        CopyRange(place, self->last, newItem + 1);
    }
    std_vector_Change_array_16f50(self, block, size, capacity);
    return self->first + index;
}
