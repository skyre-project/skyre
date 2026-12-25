// name: GetNoRumors_Condition  // src: EXE (script command table entry 142084e90 "GetNoRumors": its condition function)
// sub_140338380: zero *a4; if a1 && a1[0x1a]==0x3e && sub_140673ea0(a1) then *a4 = 1.0; return true
#include "types/TESObjectREFR.h"

// Opaque_140338380_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338380_param2;

// Opaque_140338380_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338380_param3;
extern "C" char Actor_HasNoRumors(void*);  // 140673ea0

extern "C" char sub_140338380(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140338380_param2* param2 /* src: GUESS (low) */, Opaque_140338380_param3* param3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* candidate = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // type byte at +0x1A must be 0x3E before the predicate runs
        candidate = (TESObjectREFR*)((self->formType == 0x3e) ? ((void*)self) : 0);
        if (candidate && Actor_HasNoRumors(candidate))
            *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;  // IEEE-754 bits of 1.0
    }
    return 1;
}
