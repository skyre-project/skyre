// name: StaticInit_BGSAddToPlayerInventoryEvent_BSTArray_143204150  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f980 for exit; used by BGSAddToPlayerInventoryEvent::CreateMembers sub_140531ed0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204150[];
extern "C" void sub_14178f980();

extern "C" void sub_14008d250() {
    static_object::Array(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray, sub_14178f980);
}
