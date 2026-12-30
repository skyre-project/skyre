// name: hkPackfileData::getImportsExports  // src: HAVOK_SDK (vtable slot 0x5 of hkPackfileData, declared by hkResource: void getImportsExports(void* impOut, void* expOut))
// Two inlined hkArray<16-byte POD>::operator=: grow the destination (hkArrayUtil reserve sub_140aa36f0 with the
// heap allocator DAT_1420bce08) when its capacity is short, copy over the already-constructed prefix, copy-construct
// the tail (retail keeps the placement-new null test), set the size.
#include "types/hkPackfileData.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_CopyArray_CopyArray_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CopyArray_CopyArray_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_CopyArray_src_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CopyArray_src_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_CopyArray_dataOff_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CopyArray_dataOff_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

namespace {
__forceinline void CopyArray(ArrData* dst, char* self, int dataOff, int n) {
    int keep = n;
    if (n > dst->size)
        keep = dst->size;
    int cap = dst->capAndFlags & 0x3fffffff;
    if (cap < n) {
        int twice = cap + cap;
        int want = n;
        if (n < twice)
            want = twice;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, dst, want, 0x10);
    }
    const char* src = *(const char**)(self + dataOff);
    char* d = dst->data;
    for (long long i = 0; i < keep; ++i)
        _mm_storeu_ps((float*)&((Struct_CopyArray_CopyArray_el*)d)[i], _mm_loadu_ps((const float*)&((Struct_CopyArray_src_el*)src)[i]));
    const char* s2 = (char*)&((Struct_CopyArray_dataOff_el*)(*(const char**)(self + dataOff)))[(long long)keep];
    char* d2 = (char*)&((Struct_CopyArray_CopyArray_el*)dst->data)[(long long)keep];
    long long rest = n - keep;
    if (n - keep > 0) {
        do {
            if (d2)
                _mm_storeu_ps((float*)d2, _mm_loadu_ps((const float*)s2));
            d2 += 0x10;
            s2 += 0x10;
            --rest;
        } while (rest);
    }
    dst->size = n;
}
}  // namespace

extern "C" void sub_140cbf960(hkPackfileData* self, ArrData* impOut /* name src: FO4_PDB */, ArrData* expOut /* name src: FO4_PDB */) {
    CopyArray(impOut, (char*)self, 0x88, self->importCount);
    CopyArray(expOut, (char*)self, 0x78, self->exportCount);
}
