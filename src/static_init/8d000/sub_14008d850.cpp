// name: StaticInit_BGSRemoveFromPlayerEvent_BSTArray_143204168  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fb00 for exit; used by BGSRemoveFromPlayerEvent::CreateMembers sub_1405322f0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204168[];
extern "C" void sub_14178fb00();

extern "C" void sub_14008d850() {
    static_object::Array(BSTArray_BGSRemoveFromPlayerEvent_MemberArray, sub_14178fb00);
}
