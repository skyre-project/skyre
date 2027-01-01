// name: StaticInit_BSTArray_1421a3760  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417407a0 for exit; used by ParsePreloadedMasterList sub_1401d06a0)
#include "static_object.h"

extern "C" char g_obj_1421a3760[];
extern "C" void DestroyPreloadedMasterList();

extern "C" void sub_14000e5e0() {
    static_object::Array(g_obj_1421a3760, DestroyPreloadedMasterList);
}
