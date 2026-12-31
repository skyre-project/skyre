// name: BSPlatform::CatalogFulfillment::CatalogFulfillment  // src: GUESS (confidence: medium) (copies the 0x58 record made from a fulfillment: id, repeatable, quantity, display priority and its entitlement)
// sub_1412f4160: the copy constructor.
#include "bs_catalog_items.h"

extern "C" CatalogFulfillment* sub_1412f4160(CatalogFulfillment* self, const CatalogFulfillment* other) throw(...) {
    self->CatalogFulfillment::CatalogFulfillment(*other);
    return self;
}
