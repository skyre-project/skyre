// name: StaticInit_BSTArray_143275768  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417b1170 for exit; used by BSTArrayHeapAllocator::Deallocate sub_140ce0ed0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143275768[];
extern "C" void BSTArray_dtor_b1170();  // 1417b1170

extern "C" void sub_1400e4120() {
    static_object::Array(g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator, BSTArray_dtor_b1170);
}
