// name: IsUndead_Condition  // src: EXE (script command table entry 14208ca00 "IsUndead": its condition function)
// sub_140340030: if a1 is a 0x3E-tagged object that passes sub_1406aca60, store 1.0 into *a4; always returns 1.
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

// Opaque_140340030_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340030_param2;

// Opaque_140340030_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340030_param3;
extern "C" char Actor_IsUndead(void*);  // 1406aca60

extern "C" char sub_140340030(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140340030_param2* param2 /* src: GUESS (low) */, Opaque_140340030_param3* param3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* candidate = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // type byte at +0x1A must be 0x3E before the predicate runs
        candidate = (TESObjectREFR*)((self->formType == 0x3e) ? ((void*)self) : 0);
        if (candidate && Actor_IsUndead(candidate))
            *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;  // IEEE-754 bits of 1.0
    }
    return 1;
}
