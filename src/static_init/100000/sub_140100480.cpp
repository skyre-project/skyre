// name: StaticInit_BSTArray_1433d49e8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417c17f0 for exit; used by BSLightingShaderProperty_FindOrAddVector3 sub_14151c2c0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d49e8[];
extern "C" void BSTArray_dtor_c17f0();  // 1417c17f0

extern "C" void sub_140100480() {
    static_object::Array(g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator, BSTArray_dtor_c17f0);
}
