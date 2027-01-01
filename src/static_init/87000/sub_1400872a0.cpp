// name: StaticInit_BSTArray_1431eca90  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178cf00 for exit; used by TESForm::LookupFormByIDIntoRef sub_1404a9b30)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca90[];
extern "C" void sub_14178cf00();

extern "C" void sub_1400872a0() {
    static_object::Array(g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator, sub_14178cf00);
}
