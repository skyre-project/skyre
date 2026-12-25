// name: IsEnteringInteractionQuick_Condition  // src: EXE (script command table entry 14208afc0 "IsEnteringInteractionQuick": its condition function)
// sub_14033dbf0: if obj (tag 0x3E at +0x1A) passes sub_140679300 and (flags>>14)&0xF is nonzero and <=3 or in 5..7, store 1.0 to *out; always returns 1.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"

// Opaque_14033dbf0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dbf0_ctx;

// Opaque_14033dbf0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dbf0_extra;
extern "C" char sub_140679300(Actor*);

extern "C" char sub_14033dbf0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033dbf0_ctx* ctx /* src: GUESS (low) */, Opaque_14033dbf0_extra* extra /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    Actor* target = 0;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (medium)
    if (!self)
        return 1;
    if (self->formType == 0x3e)
        target = (Actor*)self;
    if (target) {
        if (sub_140679300(target)) {
            flags = (target->actorState1.lifeState >> 0xe) & 0xf;
            if (flags) {
                // Bits 14-17 select a category; values 1..3 and 5..7 mark the result.
                if (flags <= 3 || flags - 5 <= 2)
                    *((unsigned long long*)out) = 0x3ff0000000000000ULL;
            }
        }
    }
    return 1;
}
