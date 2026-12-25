// name: Papyrus_Actor_GetFactionReaction  // src: EXE (Papyrus native registration "Actor"."GetFactionReaction")
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
extern "C" void Actor_GetFactionFightReaction(char* self, Actor* other);  // 14069ca50

extern "C" void sub_140a00a20(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int errorFlags /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */) {
    // A None target has no reaction to query; report the error through the object's vtable.
    if (target) {
        return Actor_GetFactionFightReaction((char*)actor, target);
    }
    self->PostErrorToLogger_2("Cannot get faction reaction against a None actor", errorFlags, 2);
}
