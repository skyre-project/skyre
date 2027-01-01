// name: StaticInit_BSTArray_1431a4f98  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417439e0 for exit; used by ReleaseHolderEntries sub_14024a0f0)
#include "static_object.h"

extern "C" char g_1431a4f98[];
extern "C" void sub_1417439e0();

extern "C" void sub_140012c80() {
    static_object::Array(g_1431a4f98, sub_1417439e0);
}
