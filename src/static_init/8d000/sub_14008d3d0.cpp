// name: _GLOBAL__sub_I_StaticInit_8d3d0  // src: GUESS (confidence: medium) (calls two object constructors on file-scope globals, then registers atexit destructor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204348[];
extern "C" void sub_14178f9e0();

extern "C" void sub_14008d3d0() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray, sub_14178f9e0);
}
