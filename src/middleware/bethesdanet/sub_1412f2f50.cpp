// name: std::_Insertion_sort<0x58>  // src: GUESS (confidence: high) (Insertion sort over 0x58-byte entries ordered by key at +0x18 (0 sorts last))
// Insertion sort of fulfillments by their display priority; one without a priority comes last.
#include "bs_catalog_items.h"

static __forceinline unsigned long long OrderOf(const CatalogFulfillment* item) {
    return item->displayPriority ? item->displayPriority : ~0ull;
}
static __forceinline bool IsBefore(const CatalogFulfillment* a, const CatalogFulfillment* b) {
    return OrderOf(a) < OrderOf(b);
}

extern "C" CatalogFulfillment* sub_1412f2f50(CatalogFulfillment* first, CatalogFulfillment* last) throw(...) {
    if (first == last)
        return last;
    for (CatalogFulfillment* next = first + 1; next != last; ++next) {
        CatalogFulfillment* hole = next;
        CatalogFulfillment value(*next);
        if (IsBefore(&value, first)) {
            for (CatalogFulfillment* to = next + 1; hole != first;)
                *--to = *--hole;
            *first = value;
        } else {
            for (CatalogFulfillment* previous = hole; IsBefore(&value, --previous); hole = previous)
                *hole = *previous;
            *hole = value;
        }
    }
    return last;
}
