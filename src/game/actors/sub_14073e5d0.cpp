// name: Actor::LookupAndDispatch  // src: GUESS (confidence: low) (looks up a record from obj, then passes the result and obj to a second routine)
#include "types/BSTEventSource.h"
// sub_14073e5d0: calls sub_14076f510(a1) then tail-calls sub_1407746a0(result, a1).

// Opaque_14073e5d0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e5d0_obj;
extern "C" BSTEventSource* WordLearned_GetEventSource(void* a1);  // 14076f510
extern "C" void* BSTEventSource_RemoveListener_746a0(void* self, Opaque_14073e5d0_obj* listener);  // 1407746a0

extern "C" void* sub_14073e5d0(Opaque_14073e5d0_obj* obj /* src: GUESS (low) */) {
    BSTEventSource* lookupResult = WordLearned_GetEventSource(obj);  // src: GUESS (low)
    return BSTEventSource_RemoveListener_746a0(lookupResult, obj);
}
