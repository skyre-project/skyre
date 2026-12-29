// name: Actor::UnregisterListener  // src: GUESS (confidence: medium) (fetches a listener set from owner, then tail-calls ListenerSet::Remove with owner)
#include "types/BSTEventSource.h"
// sub_14073e3f0: calls sub_14076e8e0(a1), then tail-calls sub_140773250(result, a1).
// sub_140773250 is ListenerSet::Remove (known name, comment only).

// Opaque_14073e3f0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e3f0_owner;
extern "C" BSTEventSource* Bounty_GetEventSource(void* owner /* src: GUESS (low) */);  // 14076e8e0
extern "C" void* ListenerSet_Remove_73250(void* listenerSet, Opaque_14073e3f0_owner* owner);  // 140773250

extern "C" void* sub_14073e3f0(Opaque_14073e3f0_owner* owner /* src: GUESS (low) */) {
    BSTEventSource* listenerSet = Bounty_GetEventSource(owner);  // src: GUESS (medium)
    return ListenerSet_Remove_73250(listenerSet, owner);
}
