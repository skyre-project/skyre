// name: std::_Partition_by_median_guess_unchecked  // src: GUESS (confidence: medium) (MSVC introsort partition over 32-byte elements with the {data, len} string order; called by the introsort driver sub_1413dfaa0, writes the {pfirst, plast} pair through the hidden out pointer)
// Picks a median-of-3 / ninther pivot (sub_1413df200 = _Med3 with the pred byte in r9), widens the run of elements
// equal to the pivot, then three-way partitions [first, last) around it. Returns {start, end} of the equal range in
// out[0], out[1]. Key: string {data at +0, len at +8}, memcmp over the shorter length, then longer is greater.
#include <stddef.h>

extern "C" int bnet_MemCompare(const void* a, const void* b, size_t n);  // 14128ec60: memcmp
extern "C" void std_Sort3_unchecked(char* a, char* b, char* c, unsigned char pred);  // 1413df200

namespace {
struct Elem {
    const char* data;
    size_t len;
    unsigned long long q2;
    unsigned long long q3;
};

// pred(a, b): a < b as strings
__forceinline bool less_str(const Elem* a, const Elem* b) {
    size_t n = b->len;
    if (n >= a->len)
        n = a->len;
    int r = bnet_MemCompare(a->data, b->data, n);
    if (!r && a->len != b->len)
        r = (a->len > b->len) ? 1 : -1;
    return r < 0;
}

__forceinline void swap_elem(Elem* a, Elem* b) {
    Elem t = *a;
    *a = *b;
    *b = t;
}
}

extern "C" char** sub_1413df390(char** out, char* first_, char* last_, unsigned char pred) {
    Elem* first = (Elem*)first_;
    Elem* last = (Elem*)last_;
    Elem* mid = first + ((last_ - first_) >> 6);

    // _Guess_median_unchecked
    long long count = last - 1 - first;
    if (count <= 40) {
        std_Sort3_unchecked((char*)first, (char*)mid, (char*)(last - 1), pred);
    } else {
        long long step = (count + 1) >> 3;
        long long twoStep = step << 1;
        std_Sort3_unchecked((char*)first, (char*)(first + step), (char*)(first + twoStep), pred);
        std_Sort3_unchecked((char*)(mid - step), (char*)mid, (char*)(mid + step), pred);
        std_Sort3_unchecked((char*)(last - 1 - twoStep), (char*)(last - 1 - step), (char*)(last - 1), pred);
        std_Sort3_unchecked((char*)(first + step), (char*)mid, (char*)(last - 1 - step), pred);
    }

    Elem* pfirst = mid;
    Elem* plast = mid + 1;
    while (first < pfirst && !less_str(pfirst - 1, pfirst) && !less_str(pfirst, pfirst - 1))
        --pfirst;
    while (plast < last && !less_str(plast, pfirst) && !less_str(pfirst, plast))
        ++plast;

    Elem* gfirst = plast;
    Elem* glast = pfirst;
    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (less_str(pfirst, gfirst))
                continue;
            if (less_str(gfirst, pfirst))
                break;
            if (plast != gfirst)
                swap_elem(plast, gfirst);
            ++plast;
        }
        for (; first < glast; --glast) {
            if (less_str(glast - 1, pfirst))
                continue;
            if (less_str(pfirst, glast - 1))
                break;
            if (--pfirst != glast - 1)
                swap_elem(pfirst, glast - 1);
        }
        if (glast == first && gfirst == last)
            break;
        if (glast == first) {
            // no room at bottom: rotate the pivot run upward
            if (plast != gfirst)
                swap_elem(pfirst, plast);
            ++plast;
            swap_elem(pfirst, gfirst);
            ++pfirst;
            ++gfirst;
        } else if (gfirst == last) {
            // no room at top: rotate the pivot run downward
            if (--glast != --pfirst)
                swap_elem(glast, pfirst);
            swap_elem(pfirst, --plast);
        } else {
            swap_elem(gfirst++, --glast);
        }
    }
    out[0] = (char*)pfirst;
    out[1] = (char*)plast;
    return out;
}
