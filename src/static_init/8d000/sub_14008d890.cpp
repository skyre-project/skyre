// name: RunStaticInitializers_8d890  // src: GUESS (confidence: high) (calls two constructors on adjacent file-scope globals, then registers a dtor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432040f0[];
extern "C" void sub_14178fb10();

extern "C" void sub_14008d890() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray, sub_14178fb10);
}
