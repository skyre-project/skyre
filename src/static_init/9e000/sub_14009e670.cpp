// name: StaticInit_BSTArray_1432307a0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141796ed0 for exit; used by Main::DrawWorldStandard sub_140657c90)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432307a0[];
extern "C" void BSTArray_dtor_96ed0();  // 141796ed0

extern "C" void sub_14009e670() {
    static_object::Array(g_Main_DrawWorld_Init_BSTArrayHeapAllocator, BSTArray_dtor_96ed0);
}
