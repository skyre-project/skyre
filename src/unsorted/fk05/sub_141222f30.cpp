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

extern "C" void sub_141222f30(
    InterpState* self,
    const Vec3* a2,
    const Vec3* a3,
    const Vec3* a4,
    const Vec3* a5,
    const Vec3* a6,
    const Vec3* a7,
    float a8,
    float a9,
    float a10) {
    float dt = a9 - a8;
    if (dt > 0.0f) {
        self->tMid = a9;
        self->tStart = a8;
        self->tEnd = a10;
        self->field28 = 0;

        float invDt = 1.0f / dt;
        float rem1 = a10 - a9;

        self->v54.x = (a2->x - rem1 * a5->x) * invDt;
        self->v54.y = (a2->y - rem1 * a5->y) * invDt;
        self->v54.z = (a2->z - rem1 * a5->z) * invDt;

        self->v60 = *a4;
        self->v6C = *a5;

        if ((a5->y * a5->y + a5->x * a5->x + a5->z * a5->z) < 0.010000001f) {
            self->v6C.x = NiPoint3_ZERO;
            self->v6C.y = g_HighProcessData_ctor_float;
            self->v6C.z = g_HighProcessData_ctor_float_2;
        }

        float rem2 = self->tEnd - self->tMid;

        self->v78.x = (a3->x - rem2 * a7->x) * invDt;
        self->v78.y = (a3->y - rem2 * a7->y) * invDt;
        self->v78.z = (a3->z - rem2 * a7->z) * invDt;

        self->v84 = *a6;

        float x7 = a7->x;
        self->v90.x = x7;
        float y7 = a7->y;
        self->v90.y = y7;
        float z7 = a7->z;
        self->v90.z = z7;

        if ((y7 * y7 + x7 * x7 + z7 * z7) < 0.00030461742f) {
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
