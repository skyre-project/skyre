// name: `anonymous namespace'::RampValueAndDecrementTimer<NiPoint3>  // src: LE_MAP (??$RampValueAndDecrementTimer@VNiPoint3@@@?A0xdcffcd7d@@YAXAAVNiPoint3@@ABV1@AAMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407a3480: linearly interpolates a 3D point toward a target over remaining time
// Draft fk04 checked line by line against the retail asm (2026-11-26); it was a trap stub.
#include <stdint.h>

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}

extern "C" void sub_1407a3480(NiPoint3* position /* src: GUESS (medium) */, const NiPoint3* target /* src: GUESS (medium) */, float* remaining /* src: GUESS (medium) */, float step /* src: GUESS (medium) */) {
    float rem = *remaining;
    if (rem > step) {
        float inv = 1.0f / rem;
        float dx = (target->x - position->x) * step * inv;
        float dy = (target->y - position->y) * step * inv;
        float dz = (target->z - position->z) * step * inv;
        position->x = position->x + dx;
        position->y = position->y + dy;
        position->z = position->z + dz;
        *remaining -= step;
    } else if (rem > 0.0f) {
        *position = *target;
        *remaining = 0.0f;
    }
}
