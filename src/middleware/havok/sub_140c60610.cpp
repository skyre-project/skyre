// name: hkDataWorldDict::ObjectTracker::findTrackedClasses  // src: HAVOK_SDK (between matched neighbours of the same object 0.743; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkDataWorldDict::ObjectTracker::findTrackedClasses(hkArray<hkDataClassImpl *,hkContainerTempAllocator> &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c60610: grow-if-needed array reserve, then append iterator results from a1+8 into a2 (returns last bool* result)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "global_names.h"  // global names

namespace {
// Struct_140c60610_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkDataWorldDict::ObjectTracker, field names from there)
struct Struct_140c60610_a1 {
    unsigned char _pad_0[0x8];
    unsigned char classes[0x8];           // 08  src: SHAPE (embedded object: address only)
    int capacity;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c60610_a1) == 0x14, "Struct_140c60610_a1 layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned flags;
};

extern "C" char DAT_1420bce00[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140c60610(Struct_140c60610_a1* self /* src: GUESS (medium) */, ArrData* classesOut /* name src: FO4_PDB */) {
    int cap = self->capacity;
    int n = classesOut->flags & 0x3fffffff;
    if (n < cap) {
        int doubledCapacity = 2 * n;
        if (cap < doubledCapacity)
            cap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, classesOut, cap, 8);
    }
    char* unk08 = (char*)&self->classes;
    char* iterPos = hkCachedHashMap_getIterator_b59a0(unk08);
    bool hasNext;
    bool* result = (bool*)hkCachedHashMap_isValid(unk08, (char*)&hasNext, iterPos);
    while (hasNext) {
        char* val = hkCachedHashMap_getValue(unk08, iterPos);
        classesOut->data[classesOut->count] = val;
        classesOut->count++;
        iterPos = hkCachedHashMap_hkStringMapOperations_getNext(unk08, iterPos);
        result = (bool*)hkCachedHashMap_isValid(unk08, (char*)&hasNext, iterPos);
    }
    return result;
}
