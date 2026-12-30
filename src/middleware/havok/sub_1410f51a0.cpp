// name: hkgpConvexHull::fetchPlanes  // src: FO4_PDB (order: between 1410f4e80 and 1410f52b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 177, here 185)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f51a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f51a0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410f51a0_data_el) == 0x10, "Struct_1410f51a0_data_el layout");
}

struct ArrData {
    Struct_1410f51a0_data_el* data;
    int size;
    unsigned cap;
};

extern "C" unsigned long long hkgpConvexHull_getNumPlanes(void* self);  // 1410f34f0
extern "C" void* hkgpConvexHull_getPlane(void* self, int idx);  // 1410f35d0
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// Grow array if needed, append sub_1410f34f0(self) elements copied from sub_1410f35d0 results.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410f51a0(hkgpConvexHull* self, ArrData* planes /* src: GUESS (medium) */) {
    unsigned long long numPlanes = hkgpConvexHull_getNumPlanes(self);
    long long size = planes->size;
    int addedPlanes = numPlanes;
    int capacity = planes->cap & 0x3FFFFFFF;
    int needed = (int)size + numPlanes;
    if (capacity < needed) {
        int doubledCapacity = 2 * capacity;
        if (needed < doubledCapacity)
            needed = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, planes, needed, 0x10);
    }
    planes->size += addedPlanes;
    char* unk00 = (char*)(planes->data)[size].unk00;
    void* result = (void*)hkgpConvexHull_getNumPlanes(self);
    int index = 0;
    int n = (int)(long long)result;
    while (index < n) {
        char* dst = unk00;
        unk00 += 0x10;
        result = hkgpConvexHull_getPlane(self, index++);
        *(__m128*)dst = *(__m128*)result;
    }
    return result;
}
