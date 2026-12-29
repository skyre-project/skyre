// name: BSPlatform::FindOrAddContent  // src: GUESS (confidence: low) (sub_14058f0e0 appends the item)
// Returns the index of the item with the same number and name, and adds a copy of `item` if there is none.
#include <string.h>
#include "bs_game_types.h"

struct Item {
    int kind;                           // 00
    int pad04;                          // 04
    BSString name;                      // 08
    BSString unk18;                     // 18
};
static_assert(sizeof(Item) == 0x28, "Item layout");
extern "C" unsigned BSTArray_BSPlatform_ContentId_push_back(BSTArray<Item>* self, const Item* item);  // 14058f0e0: push_back

extern "C" unsigned sub_1412b8aa0(BSTArray<Item>* self, const Item* item) {
    for (unsigned i = 0; i < self->size; ++i) {
        const Item* other = &self->data[i];
        if (_stricmp(TextOf(item->name.text), TextOf(other->name.text)) == 0 && item->kind == other->kind)
            return i;
    }
    return BSTArray_BSPlatform_ContentId_push_back(self, item);
}
