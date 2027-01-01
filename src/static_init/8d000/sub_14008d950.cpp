// name: StaticInit_BGSTrespassEvent_BSTArray_143204328  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fb40 for exit; used by BGSTrespassEvent::CreateMembers sub_140531ca0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204328[];
extern "C" void sub_14178fb40();

extern "C" void sub_14008d950() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray, sub_14178fb40);
}
