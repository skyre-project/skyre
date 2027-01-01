// name: StaticInit_BGSPayFine_BSTArray_1432042c8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fac0 for exit; used by BGSPayFine::CreateMembers sub_140531600)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432042c8[];
extern "C" void sub_14178fac0();

extern "C" void sub_14008d750() {
    static_object::Array(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray, sub_14178fac0);
}
