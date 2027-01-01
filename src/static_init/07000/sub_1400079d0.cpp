// name: StaticInit_BSTArray_14369ad98  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173bcb0 for exit; used by MemoryManager::Shutdown sub_1415bb9b0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ad98[];
extern "C" void sub_14173bcb0();

extern "C" void sub_1400079d0() {
    static_object::Array(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator, sub_14173bcb0);
}
