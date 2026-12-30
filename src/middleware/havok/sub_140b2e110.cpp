// name: hkDynamicClassNameRegistry::getClasses  // src: HAVOK_SDK (vtable slot 0x5 of hkDynamicClassNameRegistry, declared by hkClassNameRegistry: void getClasses(void* classes))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b2e110: iterate range via ab5ce0/ab59e0, push ab5aa0 results into growable array a2.
#include "types/hkDynamicClassNameRegistry.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2e110_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2e110_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2e110_a2) == 0x10, "Struct_140b2e110_a2 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" long long hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" long long hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b2e110(hkDynamicClassNameRegistry* self, Struct_140b2e110_a2* classes /* name src: FO4_PDB */) {
    char* unk18 = (char*)&self->map;
    long long iter = hkCachedHashMap_getIterator_b59a0(unk18);
    bool valid;
    char* result = hkCachedHashMap_isValid(unk18, (char*)&valid, (char*)iter);
    while (valid) {
        char* classData = hkCachedHashMap_getValue(unk18, (char*)iter);
        if (classes->count == (classes->capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)classes, 8);
        char* unk00 = (char*)classes->entries;
        long long unk08 = classes->count;
        classes->count = unk08 + 1;
        ((char**)unk00)[unk08] = classData;
        iter = hkCachedHashMap_hkStringMapOperations_getNext(unk18, (char*)iter);
        result = hkCachedHashMap_isValid(unk18, (char*)&valid, (char*)iter);
    }
    return result;
}
