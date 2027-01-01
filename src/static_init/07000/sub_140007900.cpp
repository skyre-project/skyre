// name: StaticInit_BSTArray_14369ad58  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173bac0 for exit; used by MemoryManager::Shutdown sub_1415bb9b0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ad58[];
extern "C" void sub_14173bac0();

extern "C" void sub_140007900() {
    static_object::Array(g_EventRegistry_Reinit_BSTArrayHeapAllocator, sub_14173bac0);
}
