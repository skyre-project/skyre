// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x60 bytes long)
// Destroys the old items, frees the old block and takes over the new one.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Item {
    char unk00[8];                      // 00
    BSString unk08;                     // 08
    char unk18[0x28];                   // 18
    BSString unk40;                     // 40
    BSString unk50;                     // 50
};
static_assert(offsetof(Item, unk40) == 0x40 && sizeof(Item) == 0x60, "Item layout");

extern "C" void sub_1412a3110(msvc::Vector<Item>* self, Item* block, size_t size, size_t capacity) {
    if (self->first) {
        for (Item* item = self->first; item != self->last; ++item) {
            FreeBlockAndNull(&item->unk50);
            FreeBlockAndNull(&item->unk40);
            FreeBlockAndNull(&item->unk08);
        }
    }
    self->ChangeArray(block, size, capacity);
}
