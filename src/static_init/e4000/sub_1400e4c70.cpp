// name: StaticInit_BSResource_BSTArray_14331b418  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417b1af0 for exit; used by BSResource::CreateResourceRecord sub_140ec5cf0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331b418[];
extern "C" void BSTArray_Destroy_BSTArray_On();

extern "C" void sub_1400e4c70() {
    static_object::Array(g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator, BSTArray_Destroy_BSTArray_On);
}
