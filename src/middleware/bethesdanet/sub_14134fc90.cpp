// name: bnet::FixedVector::~FixedVector  // src: GUESS (confidence: high) (the items are 0x800 bytes long: a vector and two fixed strings)
// Destroys all items, in the vector itself or on the heap, and the heap part.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MarketplaceData;

using Items = bnet::SmallVector<MarketplaceData, 1>;
extern "C" void bnet_FixedVector_dtor_6f090(void* vector);  // 14126f090: destructor of the vector at the beginning
extern "C" MarketplaceData* bnet_FullObj_delete(MarketplaceData* self, unsigned flags);  // 14126fe60: scalar deleting destructor
extern "C" void std_vector_dtor_6e740(bnet::Vector<MarketplaceData>* self);  // 14126e740: destructor of the heap part

extern "C" void sub_14134fc90(Items* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            MarketplaceData* item = &self->inlineItems[i];
            ((bnet::Vector<char>*)&item->catalogItemExternalId)->FreeBlock();
            ((bnet::Vector<char>*)&item->catalogExternalId)->FreeBlock();
            bnet_FixedVector_dtor_6f090(&item->prices);
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](MarketplaceData* item) { bnet_FullObj_delete(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
    std_vector_dtor_6e740(self);
}
