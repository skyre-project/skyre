// name: StaticInit_BSTArray_1431f4e10  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178e130 for exit; used by AddRecordToGlobalArray sub_14050af30)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431f4e10[];
extern "C" void ReleaseGlobalRefcountedArray();  // 14178e130

extern "C" void sub_14008a970() {
    static_object::Array(BSTArray_BGSDistantTreeBlock_TreeTypes, ReleaseGlobalRefcountedArray);
}
