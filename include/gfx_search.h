// gfx_search.h -- binary search in sorted arrays of Scaleform GFx
#pragma once

namespace gfx {

// How many of the `count` entries from `first` on the predicate is true for; it has to be true for the front part of the array only.
template <class IsBefore> __forceinline long long PartitionPoint(long long first, long long count, IsBefore isBefore) {
    while (count > 0) {
        const long long half = count >> 1;
        if (isBefore(first + half)) {
            first += half + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

}  // namespace gfx
