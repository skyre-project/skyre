// name: MovementTweenerAgentFixedDelta::SetCorrection  // src: FO4_PDB (?SetCorrection@MovementTweenerAgentFixedDelta@@AEAAXAEBVNiPoint3@@00000MMMMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// sub_141222f30: initializes linear and angular kinematic interpolation trajectories
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct InterpState {
    char pad00[0x28];
    uint32_t field28;  // +0x28
    char pad2C[0x28];
    Vec3 v54;                           // +0x54
    Vec3 v60;                           // +0x60
    Vec3 v6C;                           // +0x6C
    Vec3 v78;                           // +0x78
    Vec3 v84;                           // +0x84
    Vec3 v90;                           // +0x90
    float tStart;                       // +0x9C
    float tMid;                         // +0xA0
    float tEnd;                         // +0xA4
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141222f30(
    InterpState* self,
    const Vec3* positionA /* src: GUESS (low) */,
    const Vec3* positionB /* src: GUESS (low) */,
    const Vec3* tangentA /* src: GUESS (low) */,
    const Vec3* velocityA /* src: GUESS (low) */,
    const Vec3* tangentB /* src: GUESS (low) */,
    const Vec3* velocityB /* src: GUESS (low) */,
    float startTime /* src: GUESS (low) */,
    float midTime /* src: GUESS (low) */,
    float endTime /* src: GUESS (low) */) {
    float dt = midTime - startTime;
    if (dt > 0.0f) {
        self->tMid = midTime;
        self->tStart = startTime;
        self->tEnd = endTime;
        self->field28 = 0;

        float invDt = 1.0f / dt;
        float rem1 = endTime - midTime;

        self->v54.x = (positionA->x - rem1 * velocityA->x) * invDt;
        self->v54.y = (positionA->y - rem1 * velocityA->y) * invDt;
        self->v54.z = (positionA->z - rem1 * velocityA->z) * invDt;

        self->v60 = *tangentA;
        self->v6C = *velocityA;

        if ((velocityA->y * velocityA->y + velocityA->x * velocityA->x + velocityA->z * velocityA->z) < 0.010000001f) {
            self->v6C.x = NiPoint3_ZERO;
            self->v6C.y = g_HighProcessData_ctor_float;
            self->v6C.z = g_HighProcessData_ctor_float_2;
        }

        float rem2 = self->tEnd - self->tMid;

        self->v78.x = (positionB->x - rem2 * velocityB->x) * invDt;
        self->v78.y = (positionB->y - rem2 * velocityB->y) * invDt;
        self->v78.z = (positionB->z - rem2 * velocityB->z) * invDt;

        self->v84 = *tangentB;

        float velocityBX = velocityB->x;
        self->v90.x = velocityBX;
        float velocityBY = velocityB->y;
        self->v90.y = velocityBY;
        float velocityBZ = velocityB->z;
        self->v90.z = velocityBZ;

        if ((velocityBY * velocityBY + velocityBX * velocityBX + velocityBZ * velocityBZ) < 0.00030461742f) {
            self->v90.x = NiPoint3_ZERO;
            self->v90.y = g_HighProcessData_ctor_float;
            self->v90.z = g_HighProcessData_ctor_float_2;
        }
    } else {
        self->v78.x = NiPoint3_ZERO;
        self->v78.y = g_HighProcessData_ctor_float;
        self->v78.z = g_HighProcessData_ctor_float_2;

        self->v54.x = NiPoint3_ZERO;
        self->v54.y = g_HighProcessData_ctor_float;
        self->v54.z = g_HighProcessData_ctor_float_2;

        self->v60.x = NiPoint3_ZERO;
        self->v60.y = g_HighProcessData_ctor_float;
        self->v60.z = g_HighProcessData_ctor_float_2;

        self->v6C.x = NiPoint3_ZERO;
        self->v6C.y = g_HighProcessData_ctor_float;
        self->v6C.z = g_HighProcessData_ctor_float_2;

        self->v84.x = NiPoint3_ZERO;
        self->v84.y = g_HighProcessData_ctor_float;
        self->v84.z = g_HighProcessData_ctor_float_2;

        self->v90.x = NiPoint3_ZERO;
        self->v90.y = g_HighProcessData_ctor_float;
        self->v90.z = g_HighProcessData_ctor_float_2;

        *(uint64_t*)&self->tStart = 0;
        self->field28 = 0;
        *(uint32_t*)&self->tEnd = 0;
    }
}
