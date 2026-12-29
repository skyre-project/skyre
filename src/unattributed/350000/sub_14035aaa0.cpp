// name: GetAmountSoldStolen_Execute  // src: EXE (script command table entry 1420825f0 "GetAmountSoldStolen": its execute function)
// sub_14035aaa0: forwards (a3, 0, 0, a7) to sub_140336830 and returns true.
// sub_140336830 is GetStatValueAsDouble (known name, comment only).
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
// Opaque_140336830_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336830_arg3;
// Opaque_140336830_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336830_arg2;

// Opaque_14035aaa0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035aaa0_unused2;
extern "C" void GetAmountSoldStolen_Condition(TESObjectREFR* a1, Opaque_140336830_arg2* a2, Opaque_140336830_arg3* a3, double* outValue);

extern "C" char sub_14035aaa0(
    SCRIPT_PARAMETER* self, /* src: GUESS (low) */
    Opaque_14035aaa0_unused2* unused2, /* src: GUESS (low) */
    TESObjectREFR* target, /* src: GUESS (low) */
    TESObjectREFR* unused3, /* src: GUESS (low) */
    int unused4, /* src: GUESS (low) */
    int unused5, /* src: GUESS (low) */
    double* values /* src: GUESS (medium) */) {
    GetAmountSoldStolen_Condition(target, 0, 0, values);
    return 1;
}
