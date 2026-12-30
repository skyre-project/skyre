// name: hkUnionFind::assignGroups  // src: HAVOK_SDK (declared in hkUnionFind.h; numbers the groups and stores how many elements each has)
// sub_140c126f0 -- compact an index remap: negative entries (new items) are appended (negated) to the output array and
// renumbered consecutively; non-negative entries are replaced by the value they point at.
#include "types/Struct_140c126f0.h"

namespace {
// Struct_140c126f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c126f0_out {
    unsigned char _pad_0[0x8];
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c126f0_out) == 0x10, "Struct_140c126f0_out layout");
}
extern "C" void hkUnionFind_collapseTree(Struct_140c126f0*, void*);  // 140c12db0
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char ptr_1420bce08[];
extern "C" void sub_140c126f0(Struct_140c126f0* a, Struct_140c126f0_out* out) {
    hkUnionFind_collapseTree(a, out);
    int j = 0;
    int i = 0;
    if (a->nodeCount > 0) {
        long long off = 0;
        do {
            char* base = (char*)*(long long*)a->parents;
            int v = *(int*)(off + base);
            if (v < 0) {
                v = -v;
                if (out->count == (out->capacityAndFlags & 0x3fffffff))
                    hkArrayUtil_reserveMore(ptr_1420bce08, out, 4);
                ((int*)(*(long long*)out))[(long long)(int)((long long*)out)[1]] = v;
                out->count = (int)((long long*)out)[1] + 1;
                *(int*)(off + *(long long*)a->parents) = j;
                j++;
            } else {
                *(int*)(off + base) = ((int*)base)[(long long)v];
            }
            i++;
            off += 4;
        } while (i < a->nodeCount);
    }
}
