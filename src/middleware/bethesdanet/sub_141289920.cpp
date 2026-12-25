// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage)
// Destroys the old items, frees the vector's old storage and makes it use the new one.
#include "msvc_std.h"

namespace {

struct Item {
    void* unk0;                         // 00
    void* text;                         // 08  a BSString: characters, length, capacity
    char unk10[0x20];                   // 10
};
static_assert(sizeof(Item) == 0x30, "item size");

}  // namespace

extern "C" void FreeBlockAndNull(void** text);  // 14010d6a0: ~BSString

extern "C" void sub_141289920(msvc::Vector<Item>* vector, Item* items, size_t size, size_t capacity) {
    if (vector->first) {
        for (Item *item = vector->first, *last = vector->last; item != last; ++item)
            FreeBlockAndNull(&item->text);
    }
    vector->ChangeArray(items, size, capacity);
}
