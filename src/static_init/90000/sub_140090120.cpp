// name: StaticInit_BSTArray_1432045d8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417900f0 for exit; used by ResolveKeyedRecordAndAppendScrapList sub_140544ab0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045d8[];
extern "C" void BSTArray_dtor_900f0();  // 1417900f0

extern "C" void sub_140090120() {
    static_object::Array(g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator, BSTArray_dtor_900f0);
}
