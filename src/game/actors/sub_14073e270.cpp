// name: Actor_RemoveListener  // src: GUESS (confidence: low) (resolves a set from the argument via sub_14076f150, then tail-calls ListenerSet::Removeset, listener)
// sub_14073e270: forwards a1 through sub_14076f150, then tail-calls sub_140774060(result, a1).
#include "types/Struct_1407705e0.h"

// Opaque_14073e270_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e270_listener;
extern "C" void* RelationshipChange_GetEventSource(void*);  // 14076f150
extern "C" long long ListenerSet_Remove_74060(void*, Opaque_14073e270_listener*);  // 140774060

// sub_140774060 is ListenerSet::Remove (known name, comment only).
extern "C" long long sub_14073e270(Opaque_14073e270_listener* listener /* src: GUESS (low) */) {
    Struct_1407705e0* set = (Struct_1407705e0*)RelationshipChange_GetEventSource(listener);  // src: GUESS (low)
    return ListenerSet_Remove_74060(set, listener);
}
