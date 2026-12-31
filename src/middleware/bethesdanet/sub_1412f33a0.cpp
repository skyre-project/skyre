// name: std::_Move_backward<0x58>  // src: GUESS (confidence: high) (Backward-copies 0x58-byte records [a1,a2) into the region ending at a3, assigning two string fields per record; returns new cursor)
// Copies fulfillments, the last one first, to the place that ends at `toEnd`. Returns the first copy.
#include "bs_catalog_items.h"

extern "C" CatalogFulfillment* sub_1412f33a0(CatalogFulfillment* first, CatalogFulfillment* last, CatalogFulfillment* toEnd) throw(...) {
    while (last != first)
        *--toEnd = *--last;
    return toEnd;
}
