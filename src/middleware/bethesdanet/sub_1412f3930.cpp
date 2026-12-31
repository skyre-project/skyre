// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: high) (a heap's hole sinks to the bottom, then the value climbs up)
// Puts a value into a heap of `count` fulfillments in which the item at `hole` is missing. The one with the highest display priority is at
// the front; a priority of 0 means that there is none, and counts as the highest.
#include "bs_catalog_items.h"

extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_assign(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f42f0: operator=

static __forceinline unsigned long long OrderOf(const CatalogFulfillment& item) {
    return item.displayPriority != 0 ? item.displayPriority : ~0ull;
}

extern "C" void sub_1412f3930(CatalogFulfillment* items, long long hole, long long count, const CatalogFulfillment* value) {
    const long long top = hole;
    const long long lastParent = (count - 1) >> 1;
    long long child = hole;
    while (child < lastParent) {
        child = 2 * child + 2;
        if (OrderOf(items[child]) < OrderOf(items[child - 1]))
            --child;
        items[hole] = items[child];
        hole = child;
    }
    if (child == lastParent && count % 2 == 0) {  // the last item is an only child
        BSPlatform_CatalogFulfillment_assign(&items[hole], &items[count - 1]);
        hole = count - 1;
    }
    while (hole > top) {
        long long parent = (hole - 1) >> 1;
        if (OrderOf(items[parent]) >= OrderOf(*value))
            break;
        items[hole] = items[parent];
        hole = parent;
    }
    BSPlatform_CatalogFulfillment_assign(&items[hole], value);
}
