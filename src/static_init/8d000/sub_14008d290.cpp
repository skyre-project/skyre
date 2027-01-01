// name: StaticInit_BGSArrestEvent_BSTArray_143204360  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f990 for exit; used by BGSArrestEvent::CreateMembers sub_140530f60)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204360[];
extern "C" void sub_14178f990();

extern "C" void sub_14008d290() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray, sub_14178f990);
}
