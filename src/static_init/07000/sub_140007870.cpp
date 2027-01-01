// name: StaticInit_BSTArray_14369ad20  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173b9d0 for exit; used by ShutdownRegistry sub_1415bff10)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ad20[];
extern "C" void sub_14173b9d0();

extern "C" void sub_140007870() {
    static_object::Array(g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator, sub_14173b9d0);
}
