// name: StaticInit_BSFaceGenAnimationData_BSTArray_1431e1128  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141789080 for exit; used by BSFaceGenAnimationData::InitializeGlobalArray sub_140423c60)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e1128[];
extern "C" void BSTArray_dtor_89080();  // 141789080

extern "C" void sub_14007eb90() {
    static_object::Array(g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator, BSTArray_dtor_89080);
}
