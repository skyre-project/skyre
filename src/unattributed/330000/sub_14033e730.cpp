// name: GetCombatState_Condition  // src: EXE (script command table entry 142084f80 "GetCombatState": its condition function)
// sub_14033e730: if a1 non-null and a1->byte[0x1A]==0x3E, store (double)(u32)sub_1406c90b0(a1) into *a4 (else 0.0); returns 1.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"

// Opaque_14033e730_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e730_unusedArg2;

// Opaque_14033e730_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e730_unusedArg3;
extern "C" unsigned int Actor_GetCombatState(Actor* p);  // 1406c90b0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14033e730(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033e730_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_14033e730_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Actor* target = 0;  // src: GUESS (medium)
    // Output is zeroed first so the caller always gets a defined value.
    *(unsigned long long*)outValue = 0;
    if (self) {
        // Only objects whose form type byte (+0x1A) is 0x3E qualify.
        if (self->formType == 0x3E)
            target = (Actor*)self;
        if (target)
            *outValue = (double)(unsigned int)Actor_GetCombatState(target);
    }
    return 1;
}
