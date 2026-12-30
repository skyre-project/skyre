// name: hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> >::EdgeDataState::~EdgeDataState  // src: HAVOK_SDK (between matched neighbours of the same object 0.807; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> >::EdgeDataState::~EdgeDataState(void))
// sub_141150d60: two-pass record reset; for entries with count>=0, calls vfunc+0x20 (free) on the stored pointer, then clears ptr and sets flag=0x80000000.
#include "global_names.h"  // global names

namespace {
// Struct_141150d60_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141150d60_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_141150d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150d60_a1 {
    unsigned char _pad_0[0x64];
    unsigned char arraysEnd[0x4];  // 64  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141150d60_a1) == 0x68, "Struct_141150d60_a1 layout");
}
extern "C" char DAT_1420bce08[];
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141150d60(Struct_141150d60_a1* arrSet /* src: GUESS (medium) */) {
    typedef long long (*Fn)(void*, void*, unsigned int);
    long long passLeft = 2;
    char* b = (char*)&arrSet->arraysEnd;
    long long result = 0;
    do {
        int r8 = *(int*)(b - 0x28);
        b -= 0x28;
        --passLeft;
        *(int*)(b - 4) = 0;
        if (r8 >= 0) {
            Fn f = *(Fn*)&((Struct_141150d60_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->bufFree[0];
            result = f(hkContainerHeapAllocator_s_alloc, *(void**)(b - 0xc), ((unsigned int)r8 & 0x3fffffff) << 3);
        }
        *(void**)(b - 0xc) = 0;
        *(int*)b = 0x80000000;
    } while (passLeft);
    return result;
}
