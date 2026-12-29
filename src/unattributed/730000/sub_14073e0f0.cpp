// name: UnregisterEventListener  // src: GUESS (confidence: medium) (fetches a listener set from a global via sub_14076ef70, then tail-calls ListenerSet::Remove with the)
// Calls sub_14076ef70(a1) and tail-calls sub_140773d40(result, a1).
struct Opaque_14073e0f0_listenerSet;

// Opaque_14073e0f0_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e0f0_listener;
extern "C" void* Pickpocket_GetEventSource(void* a);  // 14076ef70
extern "C" void* ListenerSet_Remove_73d40(void* a, Opaque_14073e0f0_listener* b);  // 140773d40

// Tail-calls ListenerSet::Remove on the set returned by sub_14076ef70.
extern "C" void* sub_14073e0f0(Opaque_14073e0f0_listener* listener /* src: GUESS (low) */) {
    Opaque_14073e0f0_listenerSet* listenerSet = (Opaque_14073e0f0_listenerSet*)(Pickpocket_GetEventSource(listener));  // src: GUESS (medium)
    return ListenerSet_Remove_73d40(listenerSet, listener);
}
