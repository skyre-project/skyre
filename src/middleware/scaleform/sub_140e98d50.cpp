// name: G_QuickSortSliced<GArrayUnsafeLH_POD<unsigned int>,GEdgeAA::EdgeIdxLess>  // src: GUESS (confidence: medium) (quick sort of a range of edge numbers by the two vertices of each edge)
// sub_140e98d50: Scaleform tessellator quicksort of a flat u32 id array (*a1) over [lo, hi), ordered by the 2-dword key
// (dword0, then dword1, unsigned) of the 12-byte point each id names (pages: *(a4+8)+0x18, 1024 points per page).
// Same partition scheme as sub_140e8bf80 (median swap, three-way fix-up, Hoare scan, explicit stack, insertion sort <= 9).

namespace {
// Struct_Ctx_a4_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ctx_a4_b {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_Ctx_a4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ctx_a4 {
    unsigned char _pad_0[0x18];
    char** unk18;  // 18
};
}

namespace {
// Struct_Ctx_id_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ctx_id_el {
    unsigned char unk00[0xC];  // 00
};
}
namespace {
struct Ctx {
    char* a4;
    const unsigned* pt(unsigned id) const {
        char** pages = ((Struct_Ctx_a4*)(((Struct_Ctx_a4_b*)a4)->unk08))->unk18;
        return (const unsigned*)&((Struct_Ctx_id_el*)(pages[(unsigned long long)id >> 10]))[(id & 0x3FF)];
    }
    // key(a) < key(b)
    bool less(unsigned a, unsigned b) const {
        const unsigned* pa = pt(a);
        const unsigned* pb = pt(b);
        bool r = pa[0] < pb[0];
        if (pa[0] == pb[0]) r = pa[1] < pb[1];
        return r;
    }
};
}  // namespace

extern "C" void sub_140e98d50(long long* indices /* src: GUESS (low) */, long long lo, long long hi, char* keyBase /* src: GUESS (medium) */) {
    if ((unsigned long long)(hi - lo) < 2) return;
    Ctx c = {keyBase};

    long long stack[80];
    long long* sp = stack;
    for (;;) {
        for (;;) {
            long long i = lo + 1;
            if (hi - lo <= 9) break;
            long long j = hi - 1;
            unsigned* arr = *(unsigned**)indices;
            long long mid = (hi - lo) / 2 + lo;
            {
                unsigned t = arr[lo];
                arr[lo] = arr[mid];
                arr[mid] = t;
            }
            arr = *(unsigned**)indices;
            unsigned vj = arr[j];
            unsigned vi = arr[i];
            if (c.less(vj, vi)) {
                arr[j] = vi;
                arr[i] = vj;
                arr = *(unsigned**)indices;
            }
            unsigned vlo = arr[lo];
            vi = arr[i];
            if (c.less(vlo, vi)) {
                arr[lo] = vi;
                arr[i] = vlo;
            }
            unsigned vj2 = arr[j];
            unsigned vlo2 = arr[lo];
            if (c.less(vj2, vlo2)) {
                arr[j] = vlo2;
                arr[lo] = vj2;
            }

            unsigned ej;
            for (;;) {
                arr = *(unsigned**)indices;
                unsigned pivot = arr[lo];
                unsigned v;
                do {
                    v = arr[++i];
                } while (c.less(v, pivot));
                do {
                    v = arr[--j];
                } while (c.less(pivot, v));
                ej = v;
                if (i > j) break;
                unsigned t = arr[i];
                arr[i] = ej;
                arr[j] = t;
            }
            {
                unsigned t = arr[lo];
                arr[lo] = ej;
                arr[j] = t;
            }

            bool left = (j - lo) <= (hi - i);
            long long nlo = i, pushLo = lo, pushHi = j, nhi = hi;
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

        long long k = lo + 1;
        long long cur = lo;
        if (k < hi) {
            do {
                for (;;) {
                    unsigned* p = *(unsigned**)indices + cur;
                    unsigned a = p[1];
                    unsigned b = p[0];
                    if (!c.less(a, b)) break;
                    p[1] = b;
                    p[0] = a;
                    if (cur == lo) break;
                    --cur;
                }
                cur = k++;
            } while (k < hi);
        }

        if (sp <= stack) break;
        sp -= 2;
        lo = sp[0];
        hi = sp[1];
    }
}
