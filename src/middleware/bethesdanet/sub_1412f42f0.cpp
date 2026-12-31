// name: BSPlatform::CatalogFulfillment::operator=  // src: GUESS (confidence: medium) (assigns the same 0x58 fulfillment record field by field; the sort by display priority swaps with it)
// sub_1412f42f0: the copy assignment.
#include "bs_catalog_items.h"

extern "C" CatalogFulfillment* sub_1412f42f0(CatalogFulfillment* self, const CatalogFulfillment* other) throw(...) {
    *self = *other;
    return self;
}
