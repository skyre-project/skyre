// name: std::_Sort_unchecked1<CatalogFulfillment>  // src: GUESS (confidence: high) (MSVC <algorithm>: parts, then a heap if they stay too long, and an insertion sort for the rest)
// Sorts fulfillments by their display priority, the lowest one first.
#include "bs_catalog_items.h"

namespace {
struct ByPriority {};  // the comparison; retail passes it on, but it has no state
struct Range {
    CatalogFulfillment* first;                    // 00
    CatalogFulfillment* last;                     // 08
};
constexpr ptrdiff_t kInsertionSortSize = 32;
}

extern "C" Range* std_Partition_by_median_guess_CatalogFulfillment(Range* result, CatalogFulfillment* first, CatalogFulfillment* last);  // 1412f3470: _Partition_by_median_guess
extern "C" CatalogFulfillment* std_Insertion_sort_0x58(CatalogFulfillment* first, CatalogFulfillment* last);  // 1412f2f50: _Insertion_sort
extern "C" void std_Pop_heap_hole_by_index_f3930(CatalogFulfillment* items, ptrdiff_t hole, ptrdiff_t count, const CatalogFulfillment* value);  // 1412f3930: _Pop_heap_hole_by_index
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_ctor(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f4160: copy constructor
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_assign(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f42f0: copy assignment
extern "C" void sub_1412f3b70(CatalogFulfillment* first, CatalogFulfillment* last, ptrdiff_t ideal, ByPriority comparison);

namespace {
__forceinline void CopyFields(CatalogFulfillment* self, const CatalogFulfillment* other) {
    self->fulfillmentId = other->fulfillmentId;
    self->isRepeatable = other->isRepeatable;
    self->quantity = other->quantity;
    self->displayPriority = other->displayPriority;
    self->entitlement.entitlementId = other->entitlement.entitlementId;
    self->entitlement.unk08 = other->entitlement.unk08;
    self->entitlement.status = other->entitlement.status;
    Construct(&self->entitlement.name, TextOf(other->entitlement.name.text));
    Construct(&self->entitlement.unk28, TextOf(other->entitlement.unk28.text));
}

__forceinline void MakeHeap(CatalogFulfillment* first, ptrdiff_t count) {
    for (ptrdiff_t hole = count >> 1; hole > 0;) {
        --hole;
        CatalogFulfillment value;
        CopyFields(&value, &first[hole]);
        std_Pop_heap_hole_by_index_f3930(first, hole, count, &value);
    }
}
__forceinline void SortHeap(CatalogFulfillment* first, CatalogFulfillment* last) {
    for (; last - first >= 2; --last) {
        CatalogFulfillment value;
        // stack note: value is raw memory here, as in retail; the copy constructor writes its fields and reads none. The bytes behind the
        // bool at +08 are padding.
        BSPlatform_CatalogFulfillment_ctor(&value, last - 1);
        BSPlatform_CatalogFulfillment_assign(last - 1, first);
        std_Pop_heap_hole_by_index_f3930(first, 0, last - 1 - first, &value);
    }
}
}

extern "C" void sub_1412f3b70(CatalogFulfillment* first, CatalogFulfillment* last, ptrdiff_t ideal, ByPriority comparison) {
    for (; last - first > kInsertionSortSize && ideal > 0;) {
        Range middle;
        std_Partition_by_median_guess_CatalogFulfillment(&middle, first, last);
        ideal = (ideal >> 1) + (ideal >> 2);
        if (middle.first - first < last - middle.last) {
            sub_1412f3b70(first, middle.first, ideal, comparison);
            first = middle.last;
        } else {
            sub_1412f3b70(middle.last, last, ideal, comparison);
            last = middle.first;
        }
    }
    const ptrdiff_t count = last - first;
    if (count > kInsertionSortSize) {
        MakeHeap(first, count);
        SortHeap(first, last);
    } else if (count >= 2) {
        std_Insertion_sort_0x58(first, last);
    }
}
