// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x78 bytes long)
// Destroys the old items, frees the old block and takes over the new one.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Part {
    char bytes[0x38];
};
struct Item {
    char unk00[0x28];                   // 00
    BSString name;                      // 28
    char unk38[0x18];                   // 38
    msvc::Vector<Part> parts;           // 50
    char unk68[0x10];                   // 68
};
static_assert(offsetof(Item, parts) == 0x50 && sizeof(Item) == 0x78, "Item layout");
extern "C" void std_vector_Tidy_8a250(msvc::Vector<Part>* self);  // 14128a250: destructor

extern "C" void sub_1412f44e0(msvc::Vector<Item>* self, Item* block, size_t size, size_t capacity) {
    if (self->first) {
        for (Item* item = self->first; item != self->last; ++item) {
            std_vector_Tidy_8a250(&item->parts);
            FreeBlockAndNull(&item->name);
        }
    }
    self->ChangeArray(block, size, capacity);
}
