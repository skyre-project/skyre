// name: bnet::FixedVector::clear  // src: GUESS (confidence: high) (the items are 0x800 bytes long: a vector and two fixed strings)
// Destroys all items, in the vector itself or on the heap. The heap block stays.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MarketplaceData;

using Items = bnet::SmallVector<MarketplaceData, 1>;
extern "C" void bnet_FixedVector_clear_747a0(void* vector);  // 1412747a0: clears the vector at the beginning
extern "C" void std_vector_dtor_73ee0(void* vector);  // 141273ee0: destructor of its heap part
extern "C" MarketplaceData* bnet_FullObj_delete(MarketplaceData* self, unsigned flags);  // 14126fe60: scalar deleting destructor

extern "C" void sub_1412745d0(Items* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            MarketplaceData* item = &self->inlineItems[i];
            ((bnet::Vector<char>*)&item->catalogItemExternalId)->FreeBlock();
            ((bnet::Vector<char>*)&item->catalogExternalId)->FreeBlock();
            bnet_FixedVector_clear_747a0(&item->prices);
            std_vector_dtor_73ee0(&item->prices);
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](MarketplaceData* item) { bnet_FullObj_delete(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
}
