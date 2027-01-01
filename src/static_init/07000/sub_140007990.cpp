// name: StaticInit_BSTArray_14369adb0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173bc60 for exit; used by MemoryManager::Shutdown sub_1415bb9b0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369adb0[];
extern "C" void BSTArray_dtor_3bc60();  // 14173bc60

extern "C" void sub_140007990() {
    static_object::Array(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator, BSTArray_dtor_3bc60);
}
