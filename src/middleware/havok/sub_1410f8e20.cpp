// name: hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex, hkAlgorithm::less<hkgpConvexHullImpl::Vertex> >  // src: HAVOK_SDK (called from a matched function 0.735; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex> >(hkgpConvexHullImpl::Vertex *,int,int,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>))
// sub_1410f8e20 -- quicksort of 64-byte records keyed by three signed ints at +0x20.
// Only bytes +0x10..+0x37 of each record are swapped.
#include <string.h>

namespace {
// Struct_1410f8e20_pArr_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1410f8e20_pArr_el {
    unsigned char _pad_0[0x10];
    unsigned char element[0x10];          // 10  src: GUESS (low)
    unsigned char sortKey[0x20];          // 20  src: GUESS (medium)
};
}

extern "C" int sub_1410f8e20(char* base, unsigned a2, int a3, unsigned char cmpLess);

namespace {
static inline bool keyLess(const int* a, const int* b) {
    for (int c = 0; c < 3; ++c) {
        if (a[c] < b[c]) return true;
        if (a[c] > b[c]) return false;
    }
    return false;
}
}

extern "C" int sub_1410f8e20(char* pArr /* name src: FO4_PDB */, unsigned d /* name src: FO4_PDB */, int h /* name src: FO4_PDB */, unsigned char cmpLess /* name src: FO4_PDB */) {
    unsigned lo = d;
    for (;;) {
        int i = lo;
        int j = h;
        int mid = (int)(lo + (unsigned)h) >> 1;
        char pivot[0x28];
        memcpy(pivot, (char*)&((Struct_1410f8e20_pArr_el*)pArr)[(long long)mid].element[0], 0x28);
        const int* pk = (const int*)(pivot + 0x10);
        do {
            while (keyLess((const int*)&((Struct_1410f8e20_pArr_el*)pArr)[(long long)i].sortKey[0], pk)) ++i;
            while (keyLess(pk, (const int*)&((Struct_1410f8e20_pArr_el*)pArr)[(long long)j].sortKey[0])) --j;
            if (j < i) break;
            if (j != i) {
                char* pj = (char*)&((Struct_1410f8e20_pArr_el*)pArr)[(long long)j].element[0];
                char* pi = (char*)&((Struct_1410f8e20_pArr_el*)pArr)[(long long)i].element[0];
                char tmp[0x28];
                memcpy(tmp, pj, 0x28);
                memcpy(pj, pi, 0x28);
                memcpy(pi, tmp, 0x28);
            }
            --j;
            ++i;
        } while (i <= j);
        if ((int)lo < j) sub_1410f8e20(pArr, lo, j, cmpLess);
        if (i < h) {
            lo = i;
            continue;
        }
        return h;
    }
}
