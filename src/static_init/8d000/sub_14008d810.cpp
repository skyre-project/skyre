// name: StaticInit_BGSRelationshipChangeRankEvent_BSTArray_143204248  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178faf0 for exit; used by BGSRelationshipChangeRankEvent::CreateMembers sub_140531830)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204248[];
extern "C" void sub_14178faf0();

extern "C" void sub_14008d810() {
    static_object::Array(BSTArray_BGSRelationshipChangeRankEvent_MemberArray, sub_14178faf0);
}
