// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys the value and frees the string of each 0x298-byte item)
// Destroys the items [first, last).
#include "bnet_catalog.h"
#include "bnet_support.h"

using bnet::Catalog::Fulfillment;

extern "C" void std_vector_dtor_73040(bnet::Catalog::EntitlementDetails* value);  // 141473040: destroys the value of any kind

extern "C" void sub_141450490(Fulfillment* first, Fulfillment* last, void* /*allocator*/) {
    bnet::DestroyItems(first, last, [](Fulfillment* item) {
        if (item->displayPriority.hasValue)
            item->displayPriority.hasValue = false;
        std_vector_dtor_73040(&item->entitlement);
        item->deliverableId.heap.FreeBlock();
    });
}
