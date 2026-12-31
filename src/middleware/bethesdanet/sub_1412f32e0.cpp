// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (sorts three events of which the second is the pivot of the sort)
// Puts three fulfillments into the order of their display priority; one without a priority comes last.
#include "bs_catalog_items.h"

extern "C" void std_swap_0x58(CatalogFulfillment* a, CatalogFulfillment* b);  // 1412f40f0: std::iter_swap

static __forceinline unsigned long long OrderOf(const CatalogFulfillment* item) {
    return item->displayPriority ? item->displayPriority : ~0ull;
}
static __forceinline bool IsBefore(const CatalogFulfillment* a, const CatalogFulfillment* b) {
    return OrderOf(a) < OrderOf(b);
}

extern "C" void sub_1412f32e0(CatalogFulfillment* first, CatalogFulfillment* middle, CatalogFulfillment* last) {
    if (IsBefore(middle, first))
        std_swap_0x58(middle, first);
    if (!IsBefore(last, middle))
        return;
    std_swap_0x58(last, middle);
    if (IsBefore(middle, first))
        std_swap_0x58(middle, first);
}
