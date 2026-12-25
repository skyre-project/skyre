// name: std::vector::~vector  // src: GUESS (confidence: high) (the items hold a string and a vector)
// Destroys a vector and its items.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Inner;
struct Item {
    char unk00[0x28];                   // 00
    BSString name;                      // 28
    char unk38[0x18];                   // 38
    msvc::Vector<Inner*> inner;         // 50
    char unk68[0x10];                   // 68
};
static_assert(sizeof(Item) == 0x78, "Item layout");
extern "C" void std_vector_Tidy_8a250(void* self);  // 14128a250: destructor of the inner vector

extern "C" void sub_14128a130(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    for (Item* item = self->first; item != self->last; ++item) {
        std_vector_Tidy_8a250(&item->inner);
        FreeBlockAndNull(&item->name);
    }
    self->Tidy();
}
