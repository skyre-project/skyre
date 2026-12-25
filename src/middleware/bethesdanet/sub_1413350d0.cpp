// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; 0x1b0-byte items)
// Copies a vector.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

struct Item {
    char unk0[0x1b0];
};
using ItemVector = bnet::Vector<Item>;

}  // namespace

extern "C" Item* ItemVector_CopyItems(ItemVector* self, const Item* first, const Item* last, Item* to);  // 1413348a0: copies the items
extern "C" __declspec(noreturn) void std_vector_Xlen_3c6f0(ItemVector* self);  // _Xlength
extern "C" void std_vector_dtor_3c5f0(ItemVector* self);  // 14133c5f0: _Tidy

extern "C" ItemVector* sub_1413350d0(ItemVector* self, const ItemVector* other) {
    bnet::SetEmpty(self);
    size_t size = other->last - other->first;
    if (size == 0)
        return self;
    if (size > ~(size_t)0 / sizeof(Item))
        std_vector_Xlen_3c6f0(self);
    Item* items = (Item*)g_bnet_ModDetails_dtor_pItem(size * sizeof(Item));
    try {
        bnet::SetStorage(self, items, 0, size);
        self->last = ItemVector_CopyItems(self, other->first, other->last, self->first);
    } catch (...) {
        std_vector_dtor_3c5f0(self);
        throw;
    }
    return self;
}
