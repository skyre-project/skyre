// name: Actor::ProcessActorTarget  // src: GUESS (confidence: low) (thin wrapper; resolves a value from actor, then passes it with actor to a second routine)
#include "types/BSTEventSource.h"
// sub_14073e2d0: r = sub_14076eac0(a1); return sub_140773570(r, a1);

// Opaque_14073e2d0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e2d0_actor;
extern "C" BSTEventSource* FinePaid_GetEventSource(void* p);  // 14076eac0
extern "C" long long BSTEventSource_RemoveEventSink_73570(void* a, Opaque_14073e2d0_actor* b);  // 140773570

extern "C" long long sub_14073e2d0(Opaque_14073e2d0_actor* actor /* src: GUESS (low) */) {
    BSTEventSource* target = FinePaid_GetEventSource(actor);  // src: GUESS (low)
    return BSTEventSource_RemoveEventSink_73570(target, actor);
}
