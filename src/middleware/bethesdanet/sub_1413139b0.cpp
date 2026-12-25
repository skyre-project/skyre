// name: std::_Partition_by_median_guess_unchecked<bnet::CountryName>  // src: GUESS (confidence: high) (introsort partition (MSVC _Partition_by_median_guess_unchecked) over 16-byte {key, value} records ordered by CompareStrings(key) < 0)
// sub_1413139b0 -- introsort partition (MSVC _Partition_by_median_guess_unchecked) over 16-byte {key, value}
// records ordered by sub_14128ec10(key) < 0. Median guess via sub_141313930 (median of 3, or of 9 above 40 records);
// returns the [first, last) range of records equal to the pivot in mid[0], mid[1].
namespace {
struct Rec {
    const char* key;
    long long val;
};
__forceinline void swap_rec(Rec* a, Rec* b) {
    Rec t = *a;
    *a = *b;
    *b = t;
}
}

extern "C" int CompareStrings_8ec10(const char* a, const char* b);  // 14128ec10
extern "C" int std_Med3_unchecked_13930(Rec* a, Rec* b, Rec* c);  // 141313930

// arity: retail +0x43 movzx ebx,r9b -- the (empty) comparator byte is a 4th parameter, re-loaded into r9d for each
// sub_141313930 call; the caller sub_141313d40 passes it.
extern "C" Rec** sub_1413139b0(Rec** mid_out, Rec* first, Rec* last, unsigned char pred) {
    (void)pred;
    Rec* lastm1 = last - 1;
    Rec* mid = first + ((last - first) >> 1);
    long long count = lastm1 - first;
    if (count <= 0x28) {
        std_Med3_unchecked_13930(first, mid, lastm1);
    } else {
        long long step = (count + 1) >> 3;
        long long two = step * 2;
        std_Med3_unchecked_13930(first, first + step, first + two);
        std_Med3_unchecked_13930(mid - step, mid, mid + step);
        std_Med3_unchecked_13930(lastm1 - two, lastm1 - step, lastm1);
        std_Med3_unchecked_13930(first + step, mid, lastm1 - step);
    }
    Rec* pfirst = mid;
    Rec* plast = mid + 1;
    while (first < pfirst && CompareStrings_8ec10(pfirst[-1].key, pfirst->key) >= 0 &&
           CompareStrings_8ec10(pfirst->key, pfirst[-1].key) >= 0)
        --pfirst;
    while (plast < last && CompareStrings_8ec10(plast->key, pfirst->key) >= 0 && CompareStrings_8ec10(pfirst->key, plast->key) >= 0)
        ++plast;
    Rec* gfirst = plast;
    Rec* glast = pfirst;
    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (CompareStrings_8ec10(pfirst->key, gfirst->key) >= 0) {
                if (CompareStrings_8ec10(gfirst->key, pfirst->key) < 0)
                    break;
                if (plast != gfirst)
                    swap_rec(plast, gfirst);
                ++plast;
            }
        }
        for (; first < glast; --glast) {
            if (CompareStrings_8ec10(glast[-1].key, pfirst->key) >= 0) {
                if (CompareStrings_8ec10(pfirst->key, glast[-1].key) < 0)
                    break;
                if (--pfirst != glast - 1)
                    swap_rec(pfirst, glast - 1);
            }
        }
        if (glast == first && gfirst == last) {
            mid_out[0] = pfirst;
            mid_out[1] = plast;
            return mid_out;
        }
        if (glast == first) {
            if (plast != gfirst)
                swap_rec(pfirst, plast);
            ++plast;
            swap_rec(pfirst, gfirst);
            ++pfirst;
            ++gfirst;
        } else if (gfirst == last) {
            if (--glast != --pfirst)
                swap_rec(glast, pfirst);
            swap_rec(pfirst, --plast);
        } else {
            swap_rec(gfirst++, --glast);
        }
    }
}
