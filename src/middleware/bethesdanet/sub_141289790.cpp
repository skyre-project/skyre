// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x178 bytes long)
// Destroys the old items, frees the old block and takes over the new one.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Content {
    char bytes[0x150];
};
struct Item {
    Content content;                    // 000
    BSString name;                      // 150
    msvc::Vector<Content> contents;     // 160
};
static_assert(sizeof(Item) == 0x178, "Item layout");
extern "C" void std_vector_dtor_8a070(msvc::Vector<Content>* self);  // 14128a070: destructor
extern "C" void BSPlatform_CatalogItem_dtor(Content* self);  // 1412893f0: destructor

extern "C" void sub_141289790(msvc::Vector<Item>* self, Item* block, size_t size, size_t capacity) {
    if (self->first) {
        for (Item* item = self->first; item != self->last; ++item) {
            std_vector_dtor_8a070(&item->contents);
            FreeBlockAndNull(&item->name);
            BSPlatform_CatalogItem_dtor(&item->content);
        }
    }
    self->ChangeArray(block, size, capacity);
}
