// name: std::_Sort_unchecked<bnet::CuratedItem>  // src: GUESS (confidence: high) (std::_Sort_unchecked<Elem*, __int64, Less> over 16-byte elements keyed by uint64_t at +8)
// sub_1413594e0: std::_Sort_unchecked<Elem*, __int64, Less> over 16-byte elements keyed by uint64_t at +8
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
struct Elem {
    uint64_t a;
    uint64_t b;
};
}

extern "C" void std_Guess_median_unchecked_Elem_Pred(Elem* first, Elem* mid, Elem* last, uint8_t pred);  // 1413590e0
extern "C" void std_Adjust_heap_59280(Elem* first, int64_t hole, int64_t bottom, Elem* val, uint8_t pred);  // 141359280

extern "C" void sub_1413594e0(Elem* first, Elem* last, int64_t ideal, uint8_t pred) {
    int64_t count;
    while ((count = last - first) > 32 && ideal > 0) {
        Elem* mid = first + (count >> 1);
        std_Guess_median_unchecked_Elem_Pred(first, mid, last - 1, pred);
        Elem* pfirst = mid;
        Elem* plast = pfirst + 1;

        while (first < pfirst && !(pfirst[-1].b < pfirst->b) && !(pfirst->b < pfirst[-1].b)) {
            --pfirst;
        }
        while (plast < last && !(plast->b < pfirst->b) && !(pfirst->b < plast->b)) {
            ++plast;
        }

        Elem* gfirst = plast;
        Elem* glast = pfirst;

        for (;;) {
            for (; gfirst < last; ++gfirst) {
                if (pfirst->b < gfirst->b) {
                    continue;
                } else if (gfirst->b < pfirst->b) {
                    break;
                } else if (plast != gfirst) {
                    Elem tmp = *plast;
                    *plast = *gfirst;
                    *gfirst = tmp;
                    ++plast;
                } else {
                    ++plast;
                }
            }

            for (; first < glast; --glast) {
                Elem* glast_prev = glast - 1;
                if (glast_prev->b < pfirst->b) {
                    continue;
                } else if (pfirst->b < glast_prev->b) {
                    break;
                } else if (--pfirst != glast_prev) {
                    Elem tmp = *pfirst;
                    *pfirst = *glast_prev;
                    *glast_prev = tmp;
                }
            }

            if (glast == first) {
                if (gfirst == last) {
                    break;
                }
                if (plast != gfirst) {
                    Elem tmp = *pfirst;
                    *pfirst = *plast;
                    *plast = tmp;
                }
                ++plast;
                Elem tmp = *pfirst;
                *pfirst = *gfirst;
                *gfirst = tmp;
                ++pfirst;
                ++gfirst;
            } else if (gfirst == last) {
                --glast;
                if (glast != --pfirst) {
                    Elem tmp = *glast;
                    *glast = *pfirst;
                    *pfirst = tmp;
                }
                --plast;
                Elem tmp = *pfirst;
                *pfirst = *plast;
                *plast = tmp;
            } else {
                --glast;
                Elem tmp = *gfirst;
                *gfirst = *glast;
                *glast = tmp;
                ++gfirst;
            }
        }

        ideal = (ideal >> 1) + (ideal >> 2);
        if (pfirst - first < last - plast) {
            sub_1413594e0(first, pfirst, ideal, pred);
            first = plast;
        } else {
            sub_1413594e0(plast, last, ideal, pred);
            last = pfirst;
        }
    }

    if (count > 32) {
        int64_t bottom = last - first;
        int64_t hole = bottom >> 1;
        if (hole > 0) {
            int64_t max_non_leaf = (bottom - 1) >> 1;
            Elem* p = first + hole;
            do {
                --hole;
                --p;
                Elem val = *p;
                int64_t idx = hole;
                int64_t child = hole;
                while (child < max_non_leaf) {
                    child = 2 * child + 2 - (first[2 * child + 2].b < first[2 * child + 1].b ? 1 : 0);
                    first[idx] = first[child];
                    idx = child;
                }
                if (child == max_non_leaf && (bottom & 1) == 0) {
                    first[idx] = first[bottom - 1];
                    idx = bottom - 1;
                }
                int64_t parent = (idx - 1) >> 1;
                while (hole < idx && first[parent].b < val.b) {
                    first[idx] = first[parent];
                    idx = parent;
                    parent = (idx - 1) >> 1;
                }
                first[idx] = val;
            } while (hole > 0);
        }
        if (bottom >= 2) {
            Elem* end = last - 1;
            do {
                if (bottom >= 2) {
                    Elem val = *end;
                    *end = *first;
                    std_Adjust_heap_59280(first, 0, end - first, &val, pred);
                }
                --end;
                bottom = (end - first) + 1;
            } while (bottom >= 2);
        }
    } else if (count >= 2 && first != last) {
        Elem* next = first + 1;
        if (next != last) {
            size_t offset_bytes = sizeof(Elem);
            do {
                Elem val = *next;
                Elem* hole = next;
                uint64_t key = val.b;
                if (key < first->b) {
                    memmove(first + 1, first, offset_bytes);
                    *first = val;
                } else {
                    Elem* prev = (Elem*)((char*)first + offset_bytes - sizeof(Elem));
                    while (key < prev->b) {
                        *hole = *prev;
                        hole = prev;
                        --prev;
                    }
                    *hole = val;
                }
                ++next;
                offset_bytes += sizeof(Elem);
            } while (next != last);
        }
    }
}
