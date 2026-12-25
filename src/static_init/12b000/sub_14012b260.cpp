// name: std::_Sort_unchecked1  // src: GUESS (confidence: high) (MSVC STL introsort driver: insertion-sort cutoff at 32, heap fallback on exhausted budget, calls to )
// sub_14012b260 -- std::_Sort_unchecked1 (introsort driver) for 8-byte elements with a
// function-pointer predicate: loop { <= 32 elements -> insertion sort; depth budget
// exhausted -> heap sort (inline make_heap with sift-down/sift-up, then repeated
// pop_heap through the out-of-line helper); otherwise median-guess pivot + 3-way gap
// partition, budget = ideal/2 + ideal/4, recurse into the smaller side and iterate on the
// larger }.

#include <string.h>

typedef unsigned long long T;
typedef bool (*Pred)(T, T);

extern "C" void crt_Med3_unchecked(T* a, T* b, T* c, Pred pred);  // 14012be90: _Med3_unchecked
extern "C" void std_Pop_heap_hole_by_index_2bd30(T* first, long long hole, long long bottom, T* val, Pred pred);  // 14012bd30: _Pop_heap_hole_by_index

static inline void swapT(T* a, T* b)
{
    T t = *a;
    *a = *b;
    *b = t;
}

extern "C" void sub_14012b260(T* first, T* last, long long ideal, Pred pred)
{
    for (;;) {
        long long count = last - first;

        if (count <= 0x20) {
            // insertion sort
            if (count > 1 && first != last) {
                for (T* p = first + 1; p != last; ++p) {
                    T v = *p;
                    if (pred(v, *first)) {
                        memmove(first + 1, first, (char*)p - (char*)first);
                        *first = v;
                    } else {
                        T* q = p;
                        bool lt = pred(v, q[-1]);
                        while (lt) {
                            *q = q[-1];
                            lt = pred(v, q[-2]);
                            --q;
                        }
                        *q = v;
                    }
                }
            }
            return;
        }

        if (ideal < 1) {
            // heap sort: make_heap
            unsigned long long bottom = (unsigned long long)(last - first);
            long long hole = (long long)((char*)last - (char*)first) >> 4;
            if (hole > 0) {
                long long top = (long long)(bottom - 1) >> 1;
                do {
                    T v = first[hole - 1];
                    --hole;
                    long long idx = hole;
                    while (idx < top) {
                        long long c = idx * 2;
                        long long r = c + 2;
                        if (pred(first[r], first[c + 1])) r = c + 1;
                        first[idx] = first[r];
                        idx = r;
                    }
                    if (idx == top && (bottom & 1) == 0) {
                        first[idx] = first[bottom - 1];
                        idx = (long long)bottom - 1;
                    }
                    while (hole < idx) {
                        long long par = (idx - 1) >> 1;
                        if (!pred(first[par], v)) break;
                        first[idx] = first[par];
                        idx = par;
                    }
                    first[idx] = v;
                } while (hole > 0);
            }
            // sort_heap
            if ((long long)bottom < 2) return;
            T* e = last - 1;
            do {
                if ((long long)bottom > 1) {
                    T v = *e;
                    *e = *first;
                    std_Pop_heap_hole_by_index_2bd30(first, 0, e - first, &v, pred);
                }
                --e;
                bottom = (unsigned long long)(e - first + 1);
            } while ((long long)bottom > 1);
            return;
        }

        // pivot selection
        T* mid = first + (count >> 1);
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
            if (glast == first && gfirst == last)
                break;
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

        ideal = (ideal >> 2) + (ideal >> 1);
        if (((long long)((char*)pfirst - (char*)first) & ~7LL) < ((long long)((char*)last - (char*)plast) & ~7LL)) {
            sub_14012b260(first, pfirst, ideal, pred);
            first = plast;
        } else {
            sub_14012b260(plast, last, ideal, pred);
            last = pfirst;
        }
    }
}
