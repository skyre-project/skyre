// name: Actor::RemoveListener  // src: GUESS (confidence: low) (thin wrapper: fetches a listener set via sub_14076f600, then calls ListenerSet::Remove on listener)
// sub_14073e660: v = sub_14076f600(listener); return sub_140774830(v, listener);
#include "types/Struct_140772860.h"

// Opaque_14073e660_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e660_a1;
extern "C" Struct_140772860* WordUnlocked_GetEventSource(void* a1);  // 14076f600
extern "C" void* ListenerSet_Remove_74830(void* self, Opaque_14073e660_a1* a2);  // 140774830

extern "C" void* sub_14073e660(Opaque_14073e660_a1* listener /* src: GUESS (medium) */) {
    Struct_140772860* v = WordUnlocked_GetEventSource(listener);
    return ListenerSet_Remove_74830(v, listener);
}
