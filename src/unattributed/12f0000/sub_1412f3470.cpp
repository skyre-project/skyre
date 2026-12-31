// name: std::_Partition_by_median_guess<CatalogFulfillment>  // src: GUESS (confidence: high) (MSVC <algorithm>; the sort sub_1412f3b70 calls it)
// Divides fulfillments by their display priority into those below, equal to and above a middle one. The result is the range of the equal ones.
#include "bs_catalog_items.h"

namespace {
struct Range {
    CatalogFulfillment* first;                    // 00
    CatalogFulfillment* last;                     // 08
};
}

extern "C" void std_Med3_unchecked_f32e0(CatalogFulfillment* first, CatalogFulfillment* middle, CatalogFulfillment* last);  // 1412f32e0: _Med3: puts the middle one of three into the middle
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_ctor(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f4160: copy constructor
extern "C" CatalogFulfillment* BSPlatform_CatalogFulfillment_assign(CatalogFulfillment* self, const CatalogFulfillment* other);  // 1412f42f0: copy assignment

namespace {
// Without a priority an item comes last.
__forceinline unsigned long long KeyOf(const CatalogFulfillment* item) { return item->displayPriority ? item->displayPriority : ~0ull; }
__forceinline bool IsLess(const CatalogFulfillment* a, const CatalogFulfillment* b) { return KeyOf(a) < KeyOf(b); }
__forceinline void Swap(CatalogFulfillment* a, CatalogFulfillment* b) {
    CatalogFulfillment copy;
    BSPlatform_CatalogFulfillment_ctor(&copy, a);
    BSPlatform_CatalogFulfillment_assign(a, b);
    BSPlatform_CatalogFulfillment_assign(b, &copy);
}

__forceinline void GuessMedian(CatalogFulfillment* first, CatalogFulfillment* middle, CatalogFulfillment* last) {
    const ptrdiff_t count = last - first;
    if (count > 40) {
        const ptrdiff_t step = (count + 1) >> 3;
        std_Med3_unchecked_f32e0(first, first + step, first + 2 * step);
        std_Med3_unchecked_f32e0(middle - step, middle, middle + step);
        std_Med3_unchecked_f32e0(last - 2 * step, last - step, last);
        std_Med3_unchecked_f32e0(first + step, middle, last - step);
    } else {
        std_Med3_unchecked_f32e0(first, middle, last);
    }
}
}

extern "C" Range* sub_1412f3470(Range* result, CatalogFulfillment* first, CatalogFulfillment* last) {
    CatalogFulfillment* equalFirst = first + ((last - first) >> 1);
    GuessMedian(first, equalFirst, last - 1);
    CatalogFulfillment* equalLast = equalFirst + 1;
    while (first < equalFirst && KeyOf(equalFirst - 1) == KeyOf(equalFirst)) --equalFirst;
    while (equalLast < last && KeyOf(equalLast) == KeyOf(equalFirst)) ++equalLast;

    // Between the equal ones and these two everything is on its side already.
    CatalogFulfillment* above = equalLast;
    CatalogFulfillment* below = equalFirst;
    for (;;) {
        for (; above < last; ++above) {
            if (IsLess(equalFirst, above))
                continue;
            if (IsLess(above, equalFirst))
                break;
            if (equalLast != above)
                Swap(equalLast, above);
            ++equalLast;
        }
        for (; first < below; --below) {
            CatalogFulfillment* const item = below - 1;
            if (IsLess(item, equalFirst))
                continue;
            if (IsLess(equalFirst, item))
                break;
            if (--equalFirst != item)
                Swap(equalFirst, item);
        }
        if (below == first && above == last) {
            result->first = equalFirst;
            result->last = equalLast;
            return result;
        }
        if (below == first) {  // no room below: the equal ones move up
            if (equalLast != above)
                Swap(equalFirst, equalLast);
            ++equalLast;
            Swap(equalFirst, above);
            ++equalFirst;
            ++above;
        } else if (above == last) {  // no room above: they move down
            if (--below != --equalFirst)
                Swap(below, equalFirst);
            Swap(equalFirst, --equalLast);
        } else {
            Swap(above, --below);
            ++above;
        }
    }
}
