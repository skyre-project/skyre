// name: IsExitingInteractionQuick_Condition  // src: EXE (script command table entry 14208c640 "IsExitingInteractionQuick": its condition function)
// sub_14033dc70: null/type-check a1 (+0x1A == 0x3E), call sub_140679300, store 1.0 to *a4 if flag bits 0x3C000 match.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"

// Opaque_14033dc70_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dc70_unusedArg2;

// Opaque_14033dc70_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dc70_unusedArg3;
extern "C" char sub_140679300(Actor* p);

extern "C" char sub_14033dc70(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033dc70_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_14033dc70_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    if (!self)
        return 1;
    Actor* refr = 0;  // src: GUESS (low)
    // type byte at +0x1A must be 0x3E to qualify
    if (self->formType == 0x3e)
        refr = (Actor*)self;
    if (refr) {
        if (sub_140679300(refr)) {
            unsigned flags = refr->actorState1.lifeState;  // src: GUESS (low)
            if ((flags & 0x3c000) == 0 || (flags & 0x3c000) == 0x10000 || (flags & 0x3c000) == 0x20000)
                *((unsigned long long*)result) = 0x3ff0000000000000ULL;
        }
    }
    return 1;
}
