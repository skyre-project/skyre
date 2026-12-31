// name: bnet::FixedVector<bnet::Catalog::PriceInfo>::Destroy_Inline_141453e60  // src: GUESS (confidence: medium) (Destroys inline 0x298-byte elements of container a1)
// Destroys the fulfillments that a list keeps inside itself.
#include "bnet_catalog.h"

using bnet::Catalog::Fulfillment;

extern "C" void std_vector_dtor_73040(bnet::Catalog::EntitlementDetails* value);  // 141473040: destroys the value of any kind

extern "C" void sub_141453e60(bnet::SmallVector<Fulfillment, 1>* self) {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i) {
        Fulfillment* item = &self->inlineItems[i];
        if (item->displayPriority.hasValue)
            item->displayPriority.hasValue = false;
        std_vector_dtor_73040(&item->entitlement);
        item->deliverableId.heap.FreeBlock();
    }
}
