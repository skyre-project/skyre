// name: G_QuickSortSliced<GArrayPagedLH_POD<GTessellator::MonoChainType>>  // src: GUESS (confidence: medium) (quick sort of a range of paged 32-byte records with a comparison function)
// sub_140e8c4a0: Scaleform tessellator quicksort of a paged array of 32-byte records (64 per page, page table at
// a1+0x18) over [lo, hi) with a "less" callback taking element pointers. Same scheme as sub_140e8c970 / sub_140e8bf80.

namespace {
// Struct_elem_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_elem_a0 {
    unsigned char _pad_0[0x18];
    char** unk18;  // 18
};
}
typedef unsigned char (*CmpFn)(void*, void*);

namespace {
struct Rec32 {
    unsigned long long q[4];
};
inline Rec32* elem(char* a1, unsigned long long i) {
    return (Rec32*)(((Struct_elem_a0*)a1)->unk18)[i >> 6] + (i & 0x3F);
}
inline void swap32(Rec32* a, Rec32* b) {
    Rec32 t = *a;
    *a = *b;
    *b = t;
}
}  // namespace

extern "C" void sub_140e8c4a0(char* elements /* src: GUESS (medium) */, unsigned long long lo, unsigned long long hi, CmpFn cmp) {
    if (hi - lo < 2) return;

    unsigned long long stack[80];
    unsigned long long* sp = stack;
    for (;;) {
        for (;;) {
            if ((long long)(hi - lo) <= 9) break;
            unsigned long long i = lo + 1;
            unsigned long long j = hi - 1;
            unsigned long long mid = (long long)(hi - lo) / 2 + lo;
            swap32(elem(elements, lo), elem(elements, mid));
            if (cmp(elem(elements, j), elem(elements, i))) swap32(elem(elements, j), elem(elements, i));
            if (cmp(elem(elements, lo), elem(elements, i))) swap32(elem(elements, lo), elem(elements, i));
            if (cmp(elem(elements, j), elem(elements, lo))) swap32(elem(elements, j), elem(elements, lo));

            for (;;) {
                do {
                    ++i;
                } while (cmp(elem(elements, i), elem(elements, lo)));
                do {
                    --j;
                } while (cmp(elem(elements, lo), elem(elements, j)));
                if ((long long)i > (long long)j) break;
                swap32(elem(elements, i), elem(elements, j));
            }
            swap32(elem(elements, lo), elem(elements, j));

            bool left = (long long)(j - lo) <= (long long)(hi - i);
            unsigned long long nlo = i, pushLo = lo, pushHi = j, nhi = hi;
            if (left) {
                nlo = lo;
                pushHi = hi;
                pushLo = i;
                nhi = j;
            }
            sp[0] = pushLo;
            sp[1] = pushHi;
            sp += 2;
            lo = nlo;
            hi = nhi;
        }

        unsigned long long k = lo + 1;
        unsigned long long cur = lo;
        if ((long long)k < (long long)hi) {
            do {
                if (cmp(elem(elements, cur + 1), elem(elements, cur))) {
                    for (;;) {
                        swap32(elem(elements, cur), elem(elements, cur + 1));
                        if (cur == lo) break;
                        --cur;
                        if (!cmp(elem(elements, cur + 1), elem(elements, cur))) break;
                    }
                }
                cur = k++;
            } while ((long long)k < (long long)hi);
        }

        if (sp <= stack) break;
        sp -= 2;
        lo = sp[0];
        hi = sp[1];
    }
}
