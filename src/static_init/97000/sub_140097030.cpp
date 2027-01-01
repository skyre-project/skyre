// name: StaticInit_BSTArray_1432207e8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792d30 for exit; used by CreationClubUpdate_Shutdown sub_1406057e0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432207e8[];
extern "C" void sub_141792d30();

extern "C" void sub_140097030() {
    static_object::Array(g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator, sub_141792d30);
}
