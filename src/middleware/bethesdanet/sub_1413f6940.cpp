// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: high) (emplace_back() into a full vector; the FixedVectors of sub_141405470 / sub_1414056e0 call it)
// sub_1413f6940: puts a new value-initialized 0x5A8-byte item (zeros, then its constructor) into a full vector at `place`, with a
// larger block; the old items are copied over (copy constructor) and _Change_array frees them. Returns the new item.
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
// Struct_1413f6940_item: the 0x5A8-byte item of sub_141405470; src: SHAPE
struct Struct_1413f6940_item {
    unsigned char data[0x5A8];
};

using Item = Struct_1413f6940_item;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_74280();  // throws "vector too long"
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" Item* bnet_Mods_MediaInfo_ctor(Item* self);  // 14134ddb0: constructor
extern "C" Item* bnet_Mods_MediaInfo_MediaInfo_Move(Item* self, const Item* other);  // 1413fb480: copy constructor
extern "C" void std_vector_Change_array_02670(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 141402670: _Change_array

namespace {
__forceinline void CopyItems(const Item* first, const Item* last, Item* to) {
    for (; first != last; ++first, ++to)
        bnet_Mods_MediaInfo_MediaInfo_Move(to, first);
}
}  // namespace

extern "C" Item* sub_1413f6940(bnet::Vector<Item>* self /* src: GUESS (high) */, Item* place /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Item>)
        std_vector_Xlen_74280();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<Item>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    Item* const block = (Item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Item));  // src: GUESS (high)
    Item* const item = block + index;  // src: GUESS (high)
    crt_memset(item, 0, sizeof(Item));
    bnet_Mods_MediaInfo_ctor(item);
    if (place == self->last) {
        CopyItems(self->first, self->last, block);
    } else {
        CopyItems(self->first, place, block);
        CopyItems(place, self->last, item + 1);
    }
    std_vector_Change_array_02670(self, block, size, capacity);
    return self->first + index;
}
