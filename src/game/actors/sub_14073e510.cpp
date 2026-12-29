// name: Actor::GetRelatedObjectForActor  // src: GUESS (confidence: low) (thin wrapper; passes self through one lookup, then feeds result and self into a second)
// sub_14073e510: calls sub_14076f060(a1), then tail-jumps to sub_140773ed0(result, a1).
#include "types/Struct_140772620.h"

// Opaque_14073e510_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e510_self;
extern "C" Struct_140772620* PoisonedWeapon_GetEventSource(void* a1);  // 14076f060
extern "C" void* BSTEventSource_RemoveListener_73ed0(void* self, Opaque_14073e510_self* a2);  // 140773ed0

extern "C" void* sub_14073e510(Opaque_14073e510_self* self /* src: GUESS (low) */) {
    Struct_140772620* intermediate = PoisonedWeapon_GetEventSource(self);  // src: GUESS (low)
    return BSTEventSource_RemoveListener_73ed0(intermediate, self);
}
