// name: ItemList_QuickSortPartition  // src: GUESS (confidence: medium) (one partition step over the item pointers with the first one as the pivot)
// sub_140914130 -- quicksort partition of the item-entry pointer array (*a1) over [lo, hi] with the pivot at lo, for
// the inventory-style item lists (caller sub_1409146d0, recursion sub_140914360). Returns the pivot's final index.
// Order ("x before or equal to the pivot p"): entries with byte +0x39 set first; when both have it: byte +0x38 set
// first, then float +0x30 descending, then int +0x34 descending; then the item text (sub_140915110, unsigned byte
// compare) ascending; then the form id (**(e+8) +0x14) ascending, equal counts as "before". The scan is retail's:
// from the right while the entry at hi sorts after the pivot (--hi), then from the left (i) while entries sort before
// it; an out-of-place left entry is swapped with the one at hi and the right scan resumes; at the end the pivot at lo
// is swapped with the entry at hi. sub_140915110 is called on the pivot first, then on the candidate (as retail).
// Written from the retail asm / Hex-Rays (cover3, 2026-11-22: was a STUB SKIP -> `openactorcontainer` showed no
// ContainerMenu in ours).

namespace {
// Struct_BeforeOrEqual_x: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_BeforeOrEqual_x {
    unsigned char _pad_0[0x8];
    char** unk08;  // 08
    unsigned char _pad_10[0x20];
    float unk30;                        // 30
    int unk34;                          // 34
    unsigned char unk38;                // 38
    unsigned char unk39;                // 39
};
}

namespace {
// Struct_BeforeOrEqual_p: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_BeforeOrEqual_p {
    unsigned char _pad_0[0x8];
    char** unk08;  // 08
    unsigned char _pad_10[0x20];
    float unk30;                        // 30
    int unk34;                          // 34
    unsigned char unk38;                // 38
    unsigned char unk39;                // 39
};
}

namespace {
// Struct_BeforeOrEqual_x_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BeforeOrEqual_x_b {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_BeforeOrEqual_p_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BeforeOrEqual_p_b {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}
extern "C" unsigned char* ItemList_Item_GetName(char* entry);  // 140915110

namespace {
static __forceinline bool BeforeOrEqual(char* x, char* p) {
    unsigned char x39 = ((Struct_BeforeOrEqual_x*)x)->unk39, p39 = ((Struct_BeforeOrEqual_p*)p)->unk39;
    if (x39) {
        if (!p39) return true;
        unsigned char x38 = ((Struct_BeforeOrEqual_x*)x)->unk38, p38 = ((Struct_BeforeOrEqual_p*)p)->unk38;
        if (x38 && !p38) return true;
        if (!x38 && p38) return false;
        float xf = ((Struct_BeforeOrEqual_x*)x)->unk30, pf = ((Struct_BeforeOrEqual_p*)p)->unk30;
        if (xf > pf) return true;
        if (xf < pf) return false;
        int xi = ((Struct_BeforeOrEqual_x*)x)->unk34, pi = ((Struct_BeforeOrEqual_p*)p)->unk34;
        if (xi > pi) return true;
        if (xi < pi) return false;
    } else if (p39) {
        return false;
    }
    unsigned char* pn = ItemList_Item_GetName(p);
    unsigned char* xn = ItemList_Item_GetName(x);
    long long d = pn - xn;
    int c;
    for (;;) {
        unsigned char ch = *xn;
        if (ch != xn[d]) {
            c = ch < xn[d] ? -1 : 1;
            break;
        }
        ++xn;
        if (!ch) {
            c = 0;
            break;
        }
    }
    if (c) return c < 0;
    unsigned xid = *(unsigned*)&((Struct_BeforeOrEqual_x_b*)(*((Struct_BeforeOrEqual_x*)x)->unk08))->unk14;
    unsigned pid = *(unsigned*)&((Struct_BeforeOrEqual_p_b*)(*((Struct_BeforeOrEqual_p*)p)->unk08))->unk14;
    return xid <= pid;
}
}

extern "C" unsigned int sub_140914130(char*** entries /* src: GUESS (high) */, long long compare /* src: GUESS (low) */, unsigned int lo, unsigned int hi) {
    (void)compare;
    char** base = *entries;
    unsigned i = lo;
    if (lo < hi) {
        for (;;) {
            // right scan: entries at hi that sort after the pivot stay right
            if (!BeforeOrEqual((*entries)[hi], base[lo])) {
                if (i < --hi) continue;
                break;
            }
            // left scan from i
            bool swapped = false;
            for (;;) {
                if (BeforeOrEqual((*entries)[i], base[lo])) {
                    if (++i >= hi) break;
                } else {
                    char** arr = *entries;
                    char* t = arr[i];
                    arr[i] = arr[hi];
                    arr[hi] = t;
                    swapped = true;
                    break;
                }
            }
            if (!swapped) break;
        }
        base = *entries;
    }
    char* t = base[lo];
    base[lo] = base[hi];
    base[hi] = t;
    return hi;
}
