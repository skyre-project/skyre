// name: StaticInit_BSTArray_14369ae00  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14173be60 for exit; used by Marketplace::Initialize sub_1415bbf20)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14369ae00[];
extern "C" void sub_14173be60();

extern "C" void sub_140007a70() {
    static_object::Array(g_ReleaseMenuEntryTable_BSTArrayHeapAllocator, sub_14173be60);
}
