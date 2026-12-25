// gfx_quick_sort.h -- G_QuickSortSliced of Scaleform GFx (the name: src: SCALEFORM_SDK, GAlgorithm.h): sorts the items from `start` up to,
// not including, `end` with quicksort. The parts left for later are on a stack of 40; the larger half waits, so the stack does not
// overflow. Parts of up to 9 items are sorted by insertion. Written from the retail code of its instances (sub_140e85140, sub_140e164f0).
// src: GUESS (confidence: high) (what the code does)
#pragma once
#include <stddef.h>

namespace gfx {

template <class Item> struct SortedArray {  // the start of a GArray / GArrayAdaptor
    Item* items;  // 00
    size_t size;  // 08
};

namespace quick_sort {

struct Range {
    long long start;  // 00
    long long end;    // 08
};
constexpr long long kShortRange = 9;
constexpr int kMaxRanges = 40;

template <class Item> __forceinline void Swap(SortedArray<Item>* array, long long a, long long b) {
    Item* const items = array->items;
    const Item old = items[a];
    items[a] = items[b];
    items[b] = old;
}

}  // namespace quick_sort

// isLess(a, b) on two items.
template <class Item, class IsLess> __forceinline void QuickSortSliced(SortedArray<Item>* array, long long start, long long end, IsLess isLess) {
    using quick_sort::Range;
    using quick_sort::Swap;
    if ((size_t)(end - start) < 2)
        return;
    const auto less = [&](long long a, long long b) { return isLess(array->items[a], array->items[b]); };
    Range later[quick_sort::kMaxRanges];
    Range* top = later;
    Range range = {start, end};
    for (;;) {
        while (range.end - range.start > quick_sort::kShortRange) {
            // Moves what is less than the item in the middle to the left, what is greater to the right.
            const long long base = range.start;
            long long i = base + 1;
            long long j = range.end - 1;
            Swap(array, base, base + (range.end - base) / 2);
            if (less(j, i))
                Swap(array, j, i);
            if (less(base, i))
                Swap(array, base, i);
            if (less(j, base))
                Swap(array, j, base);
            for (;;) {
                do {
                    ++i;
                } while (less(i, base));
                do {
                    --j;
                } while (less(base, j));
                if (i > j)
                    break;
                Swap(array, i, j);
            }
            Swap(array, base, j);
            const Range left = {base, j};
            const Range right = {i, range.end};
            const bool isLeftLarger = j - base > range.end - i;
            *top++ = isLeftLarger ? left : right;
            range = isLeftLarger ? right : left;
        }
        for (long long next = range.start + 1; next < range.end; ++next) {  // by insertion
            for (long long k = next - 1; less(k + 1, k); --k) {
                Swap(array, k, k + 1);
                if (k == range.start)
                    break;
            }
        }
        if (top == later)
            return;
        range = *--top;
    }
}

// G_QuickSortSlicedSafe: the same, for an order that a caller gives (the comparison function of ActionScript's Array.sort) and that
// may not be consistent: the scans stop at the ends of the array, and then it gives up and returns false. Written from the retail code
// of its instance sub_140d69d30.
template <class Item, class IsLess> __forceinline bool QuickSortSlicedSafe(SortedArray<Item>* array, long long start, long long end, IsLess isLess) {
    using quick_sort::Range;
    using quick_sort::Swap;
    if ((size_t)(end - start) < 2)
        return true;
    const auto less = [&](long long a, long long b) { return isLess(array->items[a], array->items[b]); };
    Range later[quick_sort::kMaxRanges];
    Range* top = later;
    Range range = {start, end};
    for (;;) {
        while (range.end - range.start > quick_sort::kShortRange) {
            const long long base = range.start;
            long long i = base + 1;
            long long j = range.end - 1;
            Swap(array, base, base + (range.end - base) / 2);
            if (less(j, i))
                Swap(array, j, i);
            if (less(base, i))
                Swap(array, base, i);
            if (less(j, base))
                Swap(array, j, base);
            for (;;) {
                do {
                    if (++i >= range.end)
                        return false;
                } while (less(i, base));
                do {
                    if (--j < 0)
                        return false;
                } while (less(base, j));
                if (i > j)
                    break;
                Swap(array, i, j);
            }
            Swap(array, base, j);
            const Range left = {base, j};
            const Range right = {i, range.end};
            const bool isLeftLarger = j - base > range.end - i;
            *top++ = isLeftLarger ? left : right;
            range = isLeftLarger ? right : left;
        }
        for (long long next = range.start + 1; next < range.end; ++next) {  // by insertion
            for (long long k = next - 1; less(k + 1, k); --k) {
                Swap(array, k, k + 1);
                if (k == range.start)
                    break;
            }
        }
        if (top == later)
            return true;
        range = *--top;
    }
}

// The same steps as QuickSortSliced for any array: less(a, b) and swap(a, b) take the numbers of two items. For the instances on
// paged arrays (GArrayPaged), e.g. sub_140e84300.
template <class Less, class SwapItems> __forceinline void QuickSortSlicedBy(long long start, long long end, Less less, SwapItems swap) {
    using quick_sort::Range;
    if ((size_t)(end - start) < 2)
        return;
    Range later[quick_sort::kMaxRanges];
    Range* top = later;
    Range range = {start, end};
    for (;;) {
        while (range.end - range.start > quick_sort::kShortRange) {
            const long long base = range.start;
            long long i = base + 1;
            long long j = range.end - 1;
            swap(base, base + (range.end - base) / 2);
            if (less(j, i))
                swap(j, i);
            if (less(base, i))
                swap(base, i);
            if (less(j, base))
                swap(j, base);
            for (;;) {
                do {
                    ++i;
                } while (less(i, base));
                do {
                    --j;
                } while (less(base, j));
                if (i > j)
                    break;
                swap(i, j);
            }
            swap(base, j);
            const Range left = {base, j};
            const Range right = {i, range.end};
            const bool isLeftLarger = j - base > range.end - i;
            *top++ = isLeftLarger ? left : right;
            range = isLeftLarger ? right : left;
        }
        for (long long next = range.start + 1; next < range.end; ++next) {  // by insertion
            for (long long k = next - 1; less(k + 1, k); --k) {
                swap(k, k + 1);
                if (k == range.start)
                    break;
            }
        }
        if (top == later)
            return;
        range = *--top;
    }
}

}  // namespace gfx
