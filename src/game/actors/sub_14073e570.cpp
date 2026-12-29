// name: Actor_ProcessWithIntermediate  // src: GUESS (confidence: low) (thin wrapper; first callee's result and obj are passed to second callee, no other logic)
#include "types/BSTEventSource.h"
// sub_14073e570: calls sub_14076e9d0(a1), then tail-calls sub_1407733e0(result, a1).

// Opaque_14073e570_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e570_obj;
extern "C" BSTEventSource* DaysJailed_GetEventSource(void* a1);  // 14076e9d0
extern "C" long long BSTEventSource_RemoveEventSink_733e0(void* a, Opaque_14073e570_obj* b);  // 1407733e0

extern "C" long long sub_14073e570(Opaque_14073e570_obj* obj /* src: GUESS (low) */) {
    BSTEventSource* intermediate = DaysJailed_GetEventSource(obj);  // src: GUESS (medium) result of first callee fed to second
    return BSTEventSource_RemoveEventSink_733e0(intermediate, obj);
}
