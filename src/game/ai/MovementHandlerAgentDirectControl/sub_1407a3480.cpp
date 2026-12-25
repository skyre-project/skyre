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

extern "C" void sub_1407a3480(NiPoint3* a1, const NiPoint3* a2, float* a3, float a4) {
    float rem = *a3;
    if (rem > a4) {
        float inv = 1.0f / rem;
        float dx = (a2->x - a1->x) * a4 * inv;
        float dy = (a2->y - a1->y) * a4 * inv;
        float dz = (a2->z - a1->z) * a4 * inv;
        a1->x = a1->x + dx;
        a1->y = a1->y + dy;
        a1->z = a1->z + dz;
        *a3 -= a4;
    } else if (rem > 0.0f) {
        *a1 = *a2;
        *a3 = 0.0f;
    }
}
