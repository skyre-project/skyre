// name: StaticInit_BSTArray_143220800  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792db0 for exit; used by noCreationsDownloadedCallback::Process sub_140606ec0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143220800[];
extern "C" void ShutdownGlobalPointerArray();  // 141792db0

extern "C" void sub_140097070() {
    static_object::Array(g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator, ShutdownGlobalPointerArray);
}
