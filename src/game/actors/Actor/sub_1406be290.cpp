// name: Actor_ShouldSkipAlarmTarget  // src: GUESS (confidence: low) (dereferences handle to object, tests formFlags 0x820, virtual check; only used by alarm callers)
// sub_1406be290 -- o = *self; true when o is null, or (o->+0x10 & 0x820) == 0 and o->vtbl[0x99](1) is false.
#include "types/Actor.h"

extern "C" bool sub_1406be290(Actor** self) {
    Actor* obj = *self;  // src: GUESS (medium) (object the handle at *self points to)
    if (obj == 0) return true;
    // formFlags at +0x10; 0x820 masks the flag bits checked before the virtual call
    if ((obj->formFlags & 0x820) == 0 && obj->IsDead(true) == 0) return true;
    return false;
}
