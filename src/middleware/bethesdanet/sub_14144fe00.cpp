// name: move constructor  // src: GUESS (confidence: medium) (moves the string and the value of a 0x298-byte item; an optional member leaves the other item)
// Moves an item.
#include "bnet_catalog.h"
#include "bnet_support.h"

using bnet::Catalog::Fulfillment;

extern "C" void FixedString_FixedString_Move_4aca0(bnet::FixedString<16>* self, bnet::FixedString<16>* other);  // 14144aca0: move constructors
extern "C" void bnet_Catalog_Fulfillment_Fulfillment_Move(bnet::Catalog::EntitlementDetails* value, bnet::Catalog::EntitlementDetails* other);  // 141472c40

extern "C" Fulfillment* sub_14144fe00(Fulfillment* self, Fulfillment* other) {
    self->fulfillmentId = other->fulfillmentId;
    FixedString_FixedString_Move_4aca0(&self->deliverableId, &other->deliverableId);
    bnet_Catalog_Fulfillment_Fulfillment_Move(&self->entitlement, &other->entitlement);
    self->quantity = other->quantity;
    self->isRepeatable = other->isRepeatable;
    self->isExpiring = other->isExpiring;
    self->displayPriority.hasValue = other->displayPriority.hasValue;
    if (other->displayPriority.hasValue) {
        self->displayPriority.value = other->displayPriority.value;
        other->displayPriority.hasValue = false;
    }
    return self;
}
