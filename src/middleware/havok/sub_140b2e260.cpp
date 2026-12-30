// name: hkDynamicClassNameRegistry::merge  // src: HAVOK_SDK (vtable slot 0xa of hkDynamicClassNameRegistry, declared by hkDynamicClassNameRegistry: void merge(void* mergeFromMap))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b2e260: iterate index chain from sub_140ab59a0, dispatch vtbl+0x38 on each flagged entry, return last lookup result.
#include "types/hkDynamicClassNameRegistry.h"
extern "C" char* hkCachedHashMap_getIterator_b59a0(void* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(void* a, char* b);  // 140ab59e0
extern "C" char* hkCachedHashMap_getValue(void* a, char* b);  // 140ab5aa0
extern "C" char* hkCachedHashMap_isValid(void* a, char* b, char* c);  // 140ab5ce0

struct Opaque_140b2e260_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b2e260(hkDynamicClassNameRegistry* self, Opaque_140b2e260_a2* mergeFromMap /* name src: FO4_PDB */) {
    bool valid;
    char* iter = hkCachedHashMap_getIterator_b59a0(mergeFromMap);
    char* result = hkCachedHashMap_isValid(mergeFromMap, (char*)&valid, iter);
    while (valid) {
        char* classData = hkCachedHashMap_getValue(mergeFromMap, iter);
        self->registerClass((hkClass*)classData, nullptr);
        iter = hkCachedHashMap_hkStringMapOperations_getNext(mergeFromMap, iter);
        result = hkCachedHashMap_isValid(mergeFromMap, (char*)&valid, iter);
    }
    return result;
}
