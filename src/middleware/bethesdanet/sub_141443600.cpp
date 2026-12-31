// name: bnet::FixedVector<bnet::Catalog::PriceInfo>::clear  // src: GUESS (confidence: medium) (Clears/releases an array of 0x298-byte elements (bnet::FixedVector<>::clear))
// Destroys a list of fulfillments that keeps its first ones inside itself.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Fulfillment;
using Fulfillments = bnet::SmallVector<Fulfillment, 1>;  // how many items fit into it does not matter here

extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(bnet::Vector<Fulfillment>* self, Fulfillment* first, Fulfillment* last) throw(...);  // 141442c80: destroys a range
extern "C" void std_vector_dtor_73040(bnet::Catalog::EntitlementDetails* value);  // 141473040: destroys the value of any kind

extern "C" void sub_141443600(Fulfillments* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            Fulfillment* item = &self->inlineItems[i];
            if (item->displayPriority.hasValue)
                item->displayPriority.hasValue = false;
            std_vector_dtor_73040(&item->entitlement);
            item->deliverableId.heap.FreeBlock();
        }
    } else {
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(self, self->first, self->last);
        self->last = self->first;
    }
    self->size = 0;
    if (self->first) {
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(self, self->first, self->last);
        self->ReleaseBlock();
    }
}
