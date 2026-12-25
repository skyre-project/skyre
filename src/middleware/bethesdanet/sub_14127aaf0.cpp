// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Empties the optional fields of the old items, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

namespace {

struct Optional {
    bool hasValue;  // 00
    char value[15];
    __forceinline void Reset() {
        if (hasValue)
            hasValue = false;
    }
};

struct Item {
    void* unk0;                         // 00
    Optional unk8;                      // 08
    Optional unk18;                     // 18
    char unk28[8];                      // 28
};
static_assert(sizeof(Item) == 0x30 && offsetof(Item, unk18) == 0x18, "item layout");

}  // namespace

extern "C" void sub_14127aaf0(bnet::Vector<Item>* vector, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, [](Item* item) {
        item->unk18.Reset();
        item->unk8.Reset();
    });
}
