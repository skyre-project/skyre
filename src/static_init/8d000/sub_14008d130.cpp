// name: StaticInit_BGSAssualtActorEvent_BSTArray_1432040b8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f960 for exit; used by BGSAssualtActorEvent::CreateMembers sub_14052fe10)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432040b8[];
extern "C" void sub_14178f960();

extern "C" void sub_14008d130() {
    static_object::Array(BSTArray_BGSAssualtActorEvent_MemberArray, sub_14178f960);
}
