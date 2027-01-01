// name: StaticInit_BGSJailEvent_BSTArray_1432042e0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178faa0 for exit; used by BGSJailEvent::CreateMembers sub_1405313c0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432042e0[];
extern "C" void sub_14178faa0();

extern "C" void sub_14008d6d0() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray, sub_14178faa0);
}
