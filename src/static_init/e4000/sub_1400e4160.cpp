// name: StaticInit_BSTArray_143275738  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417b11c0 for exit; used by BSTArrayHeapAllocator::Deallocate sub_140ce0ed0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143275738[];
extern "C" void BSTArray_dtor_b11c0();  // 1417b11c0

extern "C" void sub_1400e4160() {
    static_object::Array(g_Rumble_Update_BSTArrayHeapAllocator_2, BSTArray_dtor_b11c0);
}
