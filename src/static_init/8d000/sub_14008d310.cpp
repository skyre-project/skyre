// name: RunStaticInitializers_8d310  // src: GUESS (confidence: low) (runs two file-scope object constructors in sequence, then registers an atexit destructor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204378[];
extern "C" void sub_14178f9b0();

extern "C" void sub_14008d310() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray, sub_14178f9b0);
}
