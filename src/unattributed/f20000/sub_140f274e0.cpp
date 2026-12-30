// name: SeparatingAxisTest::Evaluate  // src: GUESS (confidence: low) (cross product of two axis vectors feeds a normal and length test, then projection and axis output)
// sub_140f274e0: evaluates 3D geometric intersection/projection steps and writes out result state and optional normalized axes.
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_140f274e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f274e0_self {
    unsigned char _pad_0[0x40];
    float pointX;                        // 40  src: GUESS (low)
    float pointY;                        // 44  src: GUESS (low)
    float pointZ;                        // 48  src: GUESS (low)
    float directionX;                        // 4C  src: GUESS (medium)
    float directionY;                        // 50  src: GUESS (medium)
    float directionZ;                        // 54  src: GUESS (medium)
    float crossX;                        // 58  src: GUESS (medium)
    float crossY;                        // 5C  src: GUESS (medium)
    float crossZ;                        // 60  src: GUESS (medium)
    float lenSq;                        // 64  src: GUESS (low)
    unsigned char _pad_68[0x90];
    float firstNormalX;                        // F8  src: GUESS (low)
    float firstNormalY;                        // FC  src: GUESS (low)
    float firstNormalZ;                       // 100  src: GUESS (low)
    unsigned char _pad_104[0x34];
    float planeDistance;                       // 138  src: GUESS (medium)
    float denom;                       // 13C  src: GUESS (low)
    unsigned char _pad_140[0x54];
    float secondNormalX;                       // 194  src: GUESS (low)
    float secondNormalY;                       // 198  src: GUESS (low)
    float secondNormalZ;                       // 19C  src: GUESS (low)
    unsigned char _pad_1A0[0xAC];
    float sweepTime;                       // 24C  src: GUESS (medium)
    unsigned int outState;                // 250  src: GUESS (low)
    unsigned int contactX;                // 254  src: GUESS (low)
    unsigned int contactY;                // 258  src: GUESS (low)
    unsigned int contactZ;                // 25C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f274e0_self) == 0x260, "Struct_140f274e0_self layout");
}

extern "C" bool TriangleSweep_TestFirstNormal(void* test);  // 140f29260
extern "C" bool TriangleSweep_TestSecondNormal(void* test);  // 140f295d0
extern "C" bool TriangleSweep_TestEdges00(void* test);  // 140f29910
extern "C" bool TriangleSweep_TestEdges01(void* test);  // 140f29b80
extern "C" bool sub_140f29e10(void* self);
extern "C" bool TriangleSweep_TestEdges10(void* test);  // 140f29fe0
extern "C" bool TriangleSweep_TestEdges11(void* test);  // 140f2a280
extern "C" bool TriangleSweep_TestEdges12(void* test);  // 140f2a540
extern "C" bool sub_140f2a720(void* self);
extern "C" bool sub_140f2a8f0(void* a1);
extern "C" bool sub_140f2aac0(void* a1);
extern "C" bool TriangleSweep_TestSecondInner0(void* test);  // 140f2ac80
extern "C" bool TriangleSweep_TestSecondInner1(void* test);  // 140f2b000
extern "C" bool sub_140f2b350(void* a1);
extern "C" bool TriangleSweep_TestFirstInner0(void* test);  // 140f2b590
extern "C" bool TriangleSweep_TestFirstInner1(void* test);  // 140f2b940
extern "C" bool ShapeCastState_TestSeparatingAxis(void* self);  // 140f2bcc0
extern "C" void sub_140f2d620(void* ctx);
extern "C" void NiPoint3_Unitize(NiPoint3* vec);  // 1402b6540

extern "C" float DAT_1420cf200;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140f274e0(
    Struct_140f274e0_self* self /* src: GUESS (high) */,
    float value /* src: GUESS (low) */,
    uint32_t* outState /* src: GUESS (medium) */,
    uint32_t* outVec /* src: GUESS (medium) */,
    bool wantAxes /* src: GUESS (medium) */,
    uint32_t* outAxis0 /* src: GUESS (low) */,
    uint32_t* outAxis1 /* src: GUESS (low) */) {
    // Reset the stored parameter and result state before running the tests.
    self->sweepTime = value;
    self->outState = 0;

    if (!TriangleSweep_TestFirstNormal(self) || !TriangleSweep_TestSecondNormal(self))
        return false;

    float v2_x = self->secondNormalX;  // src: GUESS (medium)
    float v1_y = self->firstNormalY;  // src: GUESS (medium)
    float v1_z = self->firstNormalZ;  // src: GUESS (medium)
    float v2_z = self->secondNormalZ;  // src: GUESS (medium)
    float v2_y = self->secondNormalY;  // src: GUESS (medium)
    float v1_x = self->firstNormalX;  // src: GUESS (medium)

    // Cross product of the two axis vectors gives the candidate separating normal.
    float cx = (v1_y * v2_z) - (v1_z * v2_y);  // src: GUESS (medium)
    float cy = (v2_x * v1_z) - (v1_x * v2_z);  // src: GUESS (medium)
    float cz = (v1_x * v2_y) - (v2_x * v1_y);  // src: GUESS (medium)

    self->crossX = cx;
    self->crossZ = cz;
    self->crossY = cy;

    float lenSq = (cy * cy) + (cx * cx) + (cz * cz);  // src: GUESS (medium)
    self->lenSq = lenSq;

    if (lenSq > g_TriangleSweep_FindFaceContact_float) {
        if (!TriangleSweep_TestEdges00(self) ||
            !TriangleSweep_TestEdges01(self) ||
            !sub_140f29e10(self) ||
            !TriangleSweep_TestEdges10(self) ||
            !TriangleSweep_TestEdges11(self) ||
            !TriangleSweep_TestEdges12(self) ||
            !sub_140f2a720(self) ||
            !sub_140f2a8f0(self) ||
            !sub_140f2aac0(self)) {
            return false;
        }
    } else {
        float denom = self->denom;  // src: GUESS (low)
        if (fabsf(denom) > g_TriangleSweep_FindFaceContact_float) {
            // Project the stored point onto the plane; the factor comes from the denominator.
            float factor = -(self->planeDistance / denom);  // src: GUESS (low)
            float pointX = (factor * self->directionX) + self->pointX;  // src: GUESS (low)
            float pointY = (self->directionY * factor) + self->pointY;  // src: GUESS (low)
            float pointZ = (self->directionZ * factor) + self->pointZ;  // src: GUESS (low)
            self->pointY = pointY;
            self->pointX = pointX;
            self->pointZ = pointZ;
            self->directionX = NiPoint3_ZERO;
            self->directionY = g_HighProcessData_ctor_float;
            self->directionZ = g_HighProcessData_ctor_float_2;
        }

        if (!TriangleSweep_TestSecondInner0(self) ||
            !TriangleSweep_TestSecondInner1(self) ||
            !sub_140f2b350(self) ||
            !TriangleSweep_TestFirstInner0(self) ||
            !TriangleSweep_TestFirstInner1(self) ||
            !ShapeCastState_TestSeparatingAxis(self)) {
            return false;
        }
    }

    sub_140f2d620(self);

    *outState = self->outState;
    outVec[0] = self->contactX;
    outVec[1] = self->contactY;
    outVec[2] = self->contactZ;

    // Optional output: copy both axis vectors and normalize each one in place.
    if (wantAxes) {
        outAxis0[0] = *(uint32_t*)&self->firstNormalX;
        outAxis0[1] = *(uint32_t*)&self->firstNormalY;
        outAxis0[2] = *(uint32_t*)&self->firstNormalZ;
        NiPoint3_Unitize((NiPoint3*)outAxis0);

        outAxis1[0] = *(uint32_t*)&self->secondNormalX;
        outAxis1[1] = *(uint32_t*)&self->secondNormalY;
        outAxis1[2] = *(uint32_t*)&self->secondNormalZ;
        NiPoint3_Unitize((NiPoint3*)outAxis1);
    }

    return true;
}
