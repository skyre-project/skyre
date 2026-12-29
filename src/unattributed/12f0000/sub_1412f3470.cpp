// name: std::_Partition_by_median_guess<ModPrice>  // src: GUESS (confidence: high) (MSVC <algorithm>; the sort sub_1412f3b70 calls it)
// Divides prices into those below, equal to and above a middle one. The result is the range of the equal ones.
#include "bs_mod_records.h"

namespace {
struct Range {
    ModPrice* first;                    // 00
    ModPrice* last;                     // 08
};
}

extern "C" void std_Med3_unchecked_f32e0(ModPrice* first, ModPrice* middle, ModPrice* last);  // 1412f32e0: _Med3: puts the middle one of three into the middle
extern "C" ModPrice* BSPlatform_CatalogFulfillment_ctor(ModPrice* self, const ModPrice* other);  // 1412f4160: copy constructor
extern "C" ModPrice* BSPlatform_CatalogFulfillment_assign(ModPrice* self, const ModPrice* other);  // 1412f42f0: copy assignment

namespace {
// Without a price an item comes last.
__forceinline unsigned long long KeyOf(const ModPrice* item) { return item->price ? item->price : ~0ull; }
__forceinline bool IsLess(const ModPrice* a, const ModPrice* b) { return KeyOf(a) < KeyOf(b); }
__forceinline void Swap(ModPrice* a, ModPrice* b) {
    ModPrice copy;
    BSPlatform_CatalogFulfillment_ctor(&copy, a);
    BSPlatform_CatalogFulfillment_assign(a, b);
    BSPlatform_CatalogFulfillment_assign(b, &copy);
}

__forceinline void GuessMedian(ModPrice* first, ModPrice* middle, ModPrice* last) {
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

extern "C" Range* sub_1412f3470(Range* result, ModPrice* first, ModPrice* last) {
    ModPrice* equalFirst = first + ((last - first) >> 1);
    GuessMedian(first, equalFirst, last - 1);
    ModPrice* equalLast = equalFirst + 1;
    while (first < equalFirst && KeyOf(equalFirst - 1) == KeyOf(equalFirst)) --equalFirst;
    while (equalLast < last && KeyOf(equalLast) == KeyOf(equalFirst)) ++equalLast;

    // Between the equal ones and these two everything is on its side already.
    ModPrice* above = equalLast;
    ModPrice* below = equalFirst;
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
            ModPrice* const item = below - 1;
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
