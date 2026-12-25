// name: std::_Partition_by_median_guess_unchecked  // src: GUESS (confidence: high) (median-of-3 pivot via _Med3 calls, three-way gap partition, returns pivot-equal band; matches MSVC S)
// sub_14012b750 -- std::_Partition_by_median_guess_unchecked for a range of 8-byte
// elements with a function-pointer predicate (the introsort partition step). Chooses a
// pivot with a median-of-3 (median-of-medians-of-3 when the range holds more than 40
// elements), then runs the three-way "gap" partition: equal elements are collected around the
// pivot, strictly smaller ones move below, larger ones above. Returns { first, last } of the
// pivot-equal band through the hidden return slot.

typedef unsigned long long T;
typedef bool (*Pred)(T, T);

struct Band {
    T* first;
    T* last;
};

extern "C" void crt_Med3_unchecked(T* a, T* b, T* c, Pred pred);  // 14012be90: _Med3_unchecked

static inline void swapT(T* a, T* b)
{
    T t = *a;
    *a = *b;
    *b = t;
}

extern "C" Band sub_14012b750(T* first, T* last, Pred pred)
{
    T* mid = first + ((last - first) >> 1);
    long long n = ((char*)last - 8 - (char*)first) >> 3;
    T* lo;
    T* hi;
    if (n <= 0x28) {
        hi = last - 1;
        lo = first;
    } else {
        long long step = (n + 1) >> 3;
        crt_Med3_unchecked(first, first + step, first + step * 2, pred);
        crt_Med3_unchecked(mid - step, mid, mid + step, pred);
        hi = last - 1 - step;
        crt_Med3_unchecked(last - 1 - step * 2, hi, last - 1, pred);
        lo = first + step;
    }
    crt_Med3_unchecked(lo, mid, hi, pred);

    T* pfirst = mid;
    while (first < pfirst && !pred(pfirst[-1], *pfirst) && !pred(*pfirst, pfirst[-1]))
        --pfirst;

    T* plast = mid + 1;
    while (plast < last && !pred(*plast, *pfirst) && !pred(*pfirst, *plast))
        ++plast;

    T* gfirst = plast;
    T* glast = pfirst;
    for (;;) {
        for (; gfirst < last; ++gfirst) {
            if (pred(*pfirst, *gfirst)) {
            } else if (pred(*gfirst, *pfirst)) {
                break;
            } else if (plast != gfirst) {
                swapT(plast, gfirst);
                ++plast;
            } else {
                ++plast;
            }
        }
        for (; first < glast; --glast) {
            if (pred(glast[-1], *pfirst)) {
            } else if (pred(*pfirst, glast[-1])) {
                break;
            } else {
                --pfirst;
                if (pfirst != glast - 1)
                    swapT(pfirst, glast - 1);
            }
        }
        if (glast == first && gfirst == last) {
            Band b = { pfirst, plast };
            return b;
        }
        if (glast == first) {
            if (plast != gfirst)
                swapT(pfirst, plast);
            ++plast;
            swapT(pfirst, gfirst);
            ++pfirst;
            ++gfirst;
        } else if (gfirst == last) {
            --glast;
            --pfirst;
            if (glast != pfirst)
                swapT(glast, pfirst);
            --plast;
            swapT(pfirst, plast);
        } else {
            --glast;
            swapT(gfirst, glast);
            ++gfirst;
        }
    }
}
