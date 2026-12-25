// name: GetStartingAngle_Condition  // src: EXE (script command table entry 14207ee00 "GetStartingAngle": its condition function)
// Vtable-getter float component (selector 0x58..0x5a) scaled by 180/pi into a double out-param; returns 1.
#include "types/TESObjectREFR.h"

// Opaque_140330690_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330690_unused;
extern "C" char sub_140330690(TESObjectREFR* self /* src: GUESS (high) */, unsigned selector /* src: GUESS (high) */, Opaque_140330690_unused* unused /* src: GUESS (low) */, double* outDegrees /* src: GUESS (medium) */) {
    float rotation[3];  // src: GUESS (medium) float triple filled by vtable slot 0x290
    if (!self) return 1;
    self->GetStartingAngle(rotation);
    // 57.295776 = 180/pi, converts radians to degrees
    if (selector == 0x58) {
        *outDegrees = rotation[0] * 57.295776f;
    } else if (selector == 0x59) {
        *outDegrees = rotation[1] * 57.295776f;
    } else if (selector == 0x5a) {
        *outDegrees = rotation[2] * 57.295776f;
    }
    return 1;
}
