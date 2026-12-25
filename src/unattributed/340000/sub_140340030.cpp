// name: IsUndead_Condition  // src: EXE (script command table entry 14208ca00 "IsUndead": its condition function)
// sub_140340030: if a1 is a 0x3E-tagged object that passes sub_1406aca60, store 1.0 into *a4; always returns 1.
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct Actor;
extern "C" bool Actor_IsUndead(Actor* obj);  // 1406aca60

extern "C" char sub_140340030(TESObjectREFR* self /* src: GUESS (medium) */, s64 arg2 /* src: GUESS (low) */, s64 arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    TESObjectREFR* tagged = 0;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        if (self->formType == 0x3e)
            tagged = self;
        if (tagged && Actor_IsUndead((Actor*)tagged))
            *((unsigned long long*)result) = 0x3ff0000000000000ULL;  // 1.0 as IEEE-754 double
    }
    return 1;
}
