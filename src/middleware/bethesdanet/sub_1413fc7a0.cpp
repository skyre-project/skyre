// name: FixedVector::DestroyInline  // src: GUESS (confidence: medium) (destroys the two strings and the vector of each item that is inside the vector)
// Destroys the 0x800-byte items that a vector keeps inside itself.
#include "bnet_mods.h"
#include "bnet_support.h"

using bnet::Mods::MarketplaceData;

extern "C" void bnet_FixedVector_clear_747a0(void* values);  // 1412747a0: clears the vector
extern "C" void std_vector_dtor_73ee0(void* values);  // 141273ee0: destroys its heap part

extern "C" void sub_1413fc7a0(bnet::SmallVector<MarketplaceData, 1>* self) {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i) {
        MarketplaceData* item = &self->inlineItems[i];
        item->catalogItemExternalId.heap.FreeBlock();
        item->catalogExternalId.heap.FreeBlock();
        bnet_FixedVector_clear_747a0(&item->prices);
        std_vector_dtor_73ee0(&item->prices);
    }
}
