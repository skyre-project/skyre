// name: Delete  // src: GUESS (confidence: medium) (deleter of a vector of 0x530-byte items: destroys them, frees the block and the vector)
// Deletes a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x530>;

extern "C" void bnet_Entitlements_Item_dtor(Item* item);  // 1413cc9b0: destroys an item

extern "C" void sub_1413cbc40(bnet::Vector<Item>* vector) {
    if (!vector)
        return;
    bnet::DestroyVector(vector, [](Item* item) { bnet_Entitlements_Item_dtor(item); });
    bnet::Free(vector);
}
