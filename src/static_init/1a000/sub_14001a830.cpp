// name: StaticInit_BSTArray_1431df150  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141748a60 for exit; used by InitGlobalArrayAllocator sub_1402b78d0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df150[];
extern "C" void BSTArray_dtor_48a60();  // 141748a60

extern "C" void sub_14001a830() {
    static_object::Array(g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator, BSTArray_dtor_48a60);
}
