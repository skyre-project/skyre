// name: Papyrus_Actor_AddShout  // src: EXE (Papyrus native registration "Actor"."AddShout")
// sub_1409ff970: if a4 non-null tail-call sub_1406d4200(a3,a4); else report "Cannot add a None shout to the actor" via vtable+0x10 and return 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESShout.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419950d0[];

// Reports through the object's vtable; a4 is the shout, a3 the actor it is added to.
extern "C" char sub_1409ff970(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned reportArg /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESShout* shout /* src: GUESS (medium) */) {
    if (shout)
        return actor->Actor::AddShout(shout);
    self->PostErrorToLogger_2(str_CannotAddANoneShoutToTheActor, reportArg, 2);  // src: GUESS (confidence: low) (read off the code: vcall BSScript__Internal__VirtualMachine)
    return 0;
}
