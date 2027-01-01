// name: StaticInit_BSTArray_143220a78  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792ff0 for exit; used by MainLoop::SetupJobs sub_14060d740)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143220a78[];
extern "C" void BSTArray_dtor_92ff0();  // 141792ff0

extern "C" void sub_140097350() {
    static_object::Array(g_MainLoop_SetupJobs_BSTArrayHeapAllocator, BSTArray_dtor_92ff0);
}
