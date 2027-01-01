// name: StaticInit_BGSKillActorEvent_BSTArray_143204098  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f970 for exit; used by BGSKillActorEvent::CreateMembers sub_140530140)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204098[];
extern "C" void sub_14178f970();

extern "C" void sub_14008d170() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray, sub_14178f970);
}
