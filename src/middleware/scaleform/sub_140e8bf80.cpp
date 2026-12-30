// name: G_QuickSortSliced<GArrayPagedLH_POD<unsigned int>,GTessellator::CmpEdges>  // src: GUESS (confidence: medium) (quick sort of a range of paged edge numbers)
// sub_140e8bf80: Scaleform tessellator quicksort of a paged u32 index array (a1: pages ptr at +0x18, 1024 entries per
// page) over [lo, hi), keyed on the y of the indexed vertex (a4: paged 8-byte (x,y) array, pages at +0x18).
// Median-of-three style partition with an explicit range stack, insertion sort for ranges of <= 9 elements.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_Ctx_vtx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ctx_vtx {
    unsigned char _pad_0[0x18];
    char** unk18;  // 18
};
}

namespace {
// Struct_at_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_at_idx {
    unsigned char _pad_0[0x18];
    char** unk18;  // 18
};
}

namespace {
// Struct_Ctx_v_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ctx_v_el {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}
namespace {
struct Ctx {
    char* idx;
    char* vtx;
    unsigned* at(unsigned long long i) const {
        return &((unsigned*)(((Struct_at_idx*)idx)->unk18)[i >> 10])[i & 0x3FF];
    }
    float key(unsigned v) const {
        return ((Struct_Ctx_v_el*)((((Struct_Ctx_vtx*)vtx)->unk18)[v >> 10]))[(v & 0x3FF)].unk04;
    }
    float keyAt(unsigned long long i) const { return key(*at(i)); }
};
}  // namespace

extern "C" void sub_140e8bf80(char* arr /* src: GUESS (low) */, unsigned long long low /* src: GUESS (medium) */, unsigned long long high /* src: GUESS (medium) */, char* verts /* src: GUESS (low) */) {
    Ctx c = {arr, verts};
    unsigned long long lo = low;
    unsigned long long hi = high;
    if (hi - lo < 2) return;

    unsigned long long stack[80];
    unsigned long long* sp = stack;
    for (;;) {
        for (;;) {
            if ((long long)(hi - lo) <= 9) break;

            unsigned long long j = hi - 1;
            unsigned long long mid = lo + (long long)(hi - lo) / 2;
            {
                unsigned t = *c.at(lo);
                *c.at(lo) = *c.at(mid);
                *c.at(mid) = t;
            }
            unsigned long long i = lo + 1;

            unsigned vj = *c.at(j);
            unsigned vi = *c.at(i);
            if (c.key(vi) > c.key(vj)) {
                *c.at(j) = vi;
                *c.at(i) = vj;
            }
            unsigned vlo = *c.at(lo);
            vi = *c.at(i);
            if (c.key(vi) > c.key(vlo)) {
                *c.at(lo) = vi;
                *c.at(i) = vlo;
            }
            vj = *c.at(j);
            if (c.keyAt(lo) > c.key(vj)) {
                *c.at(j) = *c.at(lo);
                *c.at(lo) = vj;
            }

            unsigned ej;
            for (;;) {
                float pivot = c.keyAt(lo);
                do {
                    ++i;
                } while (pivot > c.keyAt(i));
                do {
                    --j;
                } while (c.keyAt(j) > pivot);
                ej = *c.at(j);
                if ((long long)i > (long long)j) break;
                unsigned ei = *c.at(i);
                *c.at(i) = ej;
                *c.at(j) = ei;
            }
            unsigned elo = *c.at(lo);
            *c.at(lo) = ej;
            *c.at(j) = elo;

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

        // insertion sort of [lo, hi)
        unsigned long long k = lo + 1;
        unsigned long long cur = lo;
        if ((long long)k < (long long)hi) {
            do {
                if (c.keyAt(cur) > c.keyAt(cur + 1)) {
                    unsigned long long prev;
                    do {
                        unsigned t = *c.at(cur + 1);
                        *c.at(cur + 1) = *c.at(cur);
                        *c.at(cur) = t;
                        prev = cur;
                        if (cur == lo) break;
                        --cur;
                    } while (c.keyAt(cur) > c.keyAt(prev));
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
