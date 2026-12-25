// name: IsRotating_Condition  // src: EXE (script command table entry 1420803e0 "IsRotating": its condition function)
// sub_14033e6e0: sets *a4 to 1.0 if a1 has type byte 0x3E and sub_1406aeff0 succeeds, else 0.0; always returns true.
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "skd_ints.h"

extern "C" char sub_14033e6e0(TESObjectREFR* self /* src: GUESS (medium) */, s64 a2, s64 a3, double* result /* src: GUESS (medium) */) {
    Character* target = 0;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        // type byte at +0x1A identifies the object kind
        if (((char*)self)[0x1a] == 0x3e)
            target = (Character*)self;
        if (target && target->GetTurning())
            *((unsigned long long*)result) = 0x3ff0000000000000ULL;
    }
    return 1;
}
