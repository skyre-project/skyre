// name: std::vector<Item>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC std::vector growth path for a 0x2F0-byte item: 1.5x capacity, new item first, old items around it, blocks swapped; called by sub_14143ea50 when the vector is full)
// sub_14143cea0: grows a full vector into a new block, copy-constructs the given item at `where`, copies the old items
// around it, hands the block to the vector and returns the new item.
#include "bnet_containers.h"
#include "global_names.h"  // global names

namespace {
// one element of the vector; src: SHAPE (only its size is used here)
struct Struct_14143cea0_item {
    unsigned char unk0[0x2F0];
};
static_assert(sizeof(Struct_14143cea0_item) == 0x2F0, "Struct_14143cea0_item layout");

typedef bnet::Vector<Struct_14143cea0_item> ItemVector;
const size_t kMaxSize = 0x572620AE4C415Cull;  // src: GUESS (confidence: high) (std::vector max_size for 0x2F0-byte items)
}  // namespace

extern "C" void* bnet_Catalog_Category_Category_Move(Struct_14143cea0_item* self, const Struct_14143cea0_item* other);  // 14143d140: copy constructor
extern "C" void std_vector_Change_array_3e820(ItemVector* self, Struct_14143cea0_item* block, size_t size, size_t capacity);  // 14143e820: frees the old block, takes the new one
extern "C" __declspec(noreturn) void std_vector_Xlen_3e9e0();  // length error

namespace {
__forceinline void CopyItems(Struct_14143cea0_item* to, const Struct_14143cea0_item* first, const Struct_14143cea0_item* last) {
    for (; first != last; ++first, ++to)
        bnet_Catalog_Category_Category_Move(to, first);
}
}  // namespace

extern "C" Struct_14143cea0_item* sub_14143cea0(ItemVector* self /* src: GUESS (high) */,
                                                Struct_14143cea0_item* where /* src: GUESS (high) */,
                                                const Struct_14143cea0_item* source /* src: GUESS (high) */) {
    const ptrdiff_t index = where - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize)
        std_vector_Xlen_3e9e0();
    const size_t newSize = oldSize + 1;
    const size_t oldCapacity = self->endOfBlock - self->first;
    size_t newCapacity = newSize;
    if (oldCapacity <= kMaxSize - oldCapacity / 2) {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize)
            newCapacity = newSize;
    }

    Struct_14143cea0_item* block = (Struct_14143cea0_item*)g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(Struct_14143cea0_item));
    bnet_Catalog_Category_Category_Move(block + index, source);
    if (where == self->last) {
        CopyItems(block, self->first, self->last);
    } else {
        CopyItems(block, self->first, where);
        CopyItems(block + index + 1, where, self->last);
    }
    std_vector_Change_array_3e820(self, block, newSize, newCapacity);
    return self->first + index;
}
