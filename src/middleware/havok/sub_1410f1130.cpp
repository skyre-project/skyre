// name: hkgpConvexHull::build  // src: FO4_PDB (hkgpConvexHull::build, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1410f1130: forwards a 16-byte-stride array to sub_1410f1100, repacking into a temp buffer when unaligned or strided.
#include "types/hkMemoryAllocator.h"
#include "types/hkgpConvexHull.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f1130_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410f1130_a1 {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: GUESS (medium)
};
}

struct ArrData;

extern "C" unsigned int hkgpConvexHull_build_f1100(void* self, void* data, int count, void* config);  // 1410f1100
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

namespace {
struct ArrSrc {
    void* data;
    int count;
    int stride;
};
struct Tmp {
    void* data;
    int count;
    int cap;
};
}

struct Opaque_1410f1130_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1410f1130(hkgpConvexHull* hull /* src: GUESS (medium) */, ArrSrc* points /* name src: FO4_PDB */, Opaque_1410f1130_a3* config /* name src: FO4_PDB */) {
    if (points->stride == 0x10) {
        void* p = points->data;
        if (((uintptr_t)p & 0xf) == 0)
            return hkgpConvexHull_build_f1100(hull, p, points->count, config);
    }
    int n = points->count;
    char* src = (char*)points->data;
    Tmp t;
    t.data = 0;
    t.count = 0;
    t.cap = 0x80000000;
    if (n > 0)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&t, n, 0x10);
    t.count = n;
    if (points->count > 0) {
        long long off = 0;
        int i = 0;
        do {
            off += 0x10;
            ++i;
            *(__m128*)((char*)t.data + off - 0x10) = _mm_unpacklo_ps(
                _mm_unpacklo_ps(_mm_load_ss((float*)src), _mm_load_ss((float*)&((Struct_1410f1130_a1*)src)->z[0])),
                _mm_unpacklo_ps(_mm_load_ss((float*)&((Struct_1410f1130_a1*)src)->y[0]), _mm_setzero_ps()));
            src += points->stride;
        } while (i < points->count);
        n = t.count;
    }
    void* pointData = n ? t.data : 0;
    unsigned int ebx = hkgpConvexHull_build_f1100(hull, pointData, n, config);
    t.count = 0;
    if (t.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(t.data, (t.cap & 0x3fffffff) << 4);
    }
    return ebx;
}
