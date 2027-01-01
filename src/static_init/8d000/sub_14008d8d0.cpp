// name: _GLOBAL__sub_I_8d000  // src: GUESS (confidence: medium) (runs two file-scope object constructors then atexit-registers a destructor; compiler static-init pat)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432042f8[];
extern "C" void sub_14178fb20();

extern "C" void sub_14008d8d0() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray, sub_14178fb20);
}
