// name: Actor::SendDisarmedEvent  // src: GUESS (confidence: medium) (fetches DisarmedEvent::GetEventSource, then forwards it with the actor object to a dispatch helper)
#include "types/BSTEventSource.h"
// sub_14066fbb0: calls sub_1406c0db0(), then tail-calls sub_1406c3410(result, a1).

// Opaque_14066fbb0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066fbb0_obj;
extern "C" BSTEventSource* DisarmedEvent_GetEventSource(void);  // 1406c0db0
extern "C" void* sub_1406c3410(void*, Opaque_14066fbb0_obj*);

extern "C" void* sub_14066fbb0(Opaque_14066fbb0_obj* obj /* src: GUESS (low) */) {
    BSTEventSource* eventSource = DisarmedEvent_GetEventSource();  // src: GUESS (medium) (known callee DisarmedEvent::GetEventSource)
    return sub_1406c3410(eventSource, obj);  // known callee Actor::RemoveListener; forwards event source and actor
}
