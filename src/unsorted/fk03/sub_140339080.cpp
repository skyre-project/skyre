// name: Exists_Condition  // src: EXE (script command table entry 142086bf0 "Exists": its condition function)
// Checks if a1 is non-null and not equal to other, writing 1.0 or 0.0 to *a4.
#include "types/TESObjectREFR.h"
struct Opaque_140339080_a3;
extern "C" bool sub_140339080(TESObjectREFR* reference, TESObjectREFR* other /* src: GUESS (low) */, Opaque_140339080_a3* param2 /* src: GUESS (medium) */, double* out /* src: GUESS (medium) */) {
    (void)param2;
    if (reference && reference != other) {
        *out = 1.0;
        return true;
    }
    *out = 0.0;
    return true;
}
