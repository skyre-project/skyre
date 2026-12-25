// name: std::_Sort_unchecked<bnet::CountryName>  // src: GUESS (confidence: high) (introsort body (MSVC _Sort_unchecked) over 16-byte {const char* key)
// sub_141313d40 -- introsort body (MSVC _Sort_unchecked) over 16-byte {const char* key, value} records ordered by
// sub_14128ec10(key) < 0: partition (sub_1413139b0) while the ideal budget lasts and the range has more than 32
// records, heap sort when the budget runs out, insertion sort for the small tail.
#include <string.h>

namespace {
struct Rec {
    const char* key;
    long long val;
};
}

extern "C" int CompareStrings_8ec10(const char* a, const char* b);  // 14128ec10
extern "C" Rec** std_Partition_by_median_guess_unchecked_bnet_CountryName(Rec** mid, Rec* first, Rec* last, unsigned char pred);  // 1413139b0: arity: retail +0x4a movzx r9d,bl (the comparator byte) before the call.
extern "C" void std_Pop_heap_hole_by_index_13c40(Rec* base, long long hole, long long bottom, Rec* val);  // 141313c40

extern "C" long long sub_141313d40(Rec* first, Rec* last, long long ideal, unsigned char pred) {
    long long n = last - first;
    while (n > 0x20) {
        if (ideal <= 0) {
            // heap sort: make_heap, then pop each maximum to the back
            long long count = last - first;
            long long hole = count >> 1;
            if (hole > 0) {
                long long bottom = (count - 1) >> 1;
                do {
                    --hole;
                    Rec val = first[hole];
                    long long h = hole, c = hole;
                    while (c < bottom) {
                        c = 2 * c + 2;
                        if (CompareStrings_8ec10(first[c].key, first[c - 1].key) < 0)
                            --c;
                        first[h] = first[c];
                        h = c;
                    }
                    if (c == bottom && (count & 1) == 0) {
                        first[h] = first[count - 1];
                        h = count - 1;
                    }
                    for (long long p = (h - 1) >> 1; hole < h; p = (h - 1) >> 1) {
                        if (CompareStrings_8ec10(first[p].key, val.key) >= 0)
                            break;
                        first[h] = first[p];
                        h = p;
                    }
                    first[h] = val;
                } while (hole > 0);
            }
            for (Rec* back = last - 1; count >= 2; --back) {
                Rec val = *back;
                *back = *first;
                std_Pop_heap_hole_by_index_13c40(first, 0, back - first, &val);
                count = back - first;
            }
            return count;
        }
        Rec* mid[2];
        std_Partition_by_median_guess_unchecked_bnet_CountryName(mid, first, last, pred);
        ideal = (ideal >> 2) + (ideal >> 1);
        if (mid[0] - first >= last - mid[1]) {
            sub_141313d40(mid[1], last, ideal, pred);
            last = mid[0];
        } else {
            sub_141313d40(first, mid[0], ideal, pred);
            first = mid[1];
        }
        n = last - first;
    }
    if (n >= 2 && first != last) {
        for (Rec* i = first + 1; i != last; ++i) {
            Rec val = *i;
            if (CompareStrings_8ec10(val.key, first->key) < 0) {
                memmove(first + 1, first, (char*)i - (char*)first);
                *first = val;
            } else {
                Rec* hole = i;
                for (Rec* prev = i - 1; CompareStrings_8ec10(val.key, prev->key) < 0; --prev) {
                    *hole = *prev;
                    hole = prev;
                }
                *hole = val;
            }
        }
    }
    return n;
}
