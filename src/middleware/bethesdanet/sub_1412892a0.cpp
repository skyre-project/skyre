// name: std::vector::~vector  // src: GUESS (confidence: high) (the items hold a string)
// Destroys a vector and its items.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Item {
    void* unk00;                        // 00
    BSString name;                      // 08
    char unk18[0x18];                   // 18
};
static_assert(sizeof(Item) == 0x30, "Item layout");

extern "C" void sub_1412892a0(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    for (Item* item = self->first; item != self->last; ++item)
        FreeBlockAndNull(&item->name);
    self->Tidy();
}
