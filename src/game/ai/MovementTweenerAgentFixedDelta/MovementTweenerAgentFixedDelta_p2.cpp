// MovementTweenerAgentFixedDelta: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgentFixedDelta.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementTweenerAgentFixedDelta.cpp.
#include "types/MovementControllerNPC.h"
#include "types/MovementTweenerAgent.h"
#include "types/MovementTweenerAgentFixedDelta.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_141222410_S: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141222410_S {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned char coefficients[0x8];           // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141222410_S) == 0x24, "Struct_141222410_S layout");
}

namespace {
// Struct_141222410_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141222410_out {
    unsigned char _pad_0[0x2C];
    unsigned int rotationZZ;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141222410_out) == 0x30, "Struct_141222410_out layout");
}

namespace {
// Struct_141222410_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141222410_r {
    unsigned char _pad_0[0x20];
    unsigned int rotationZZ;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141222410_r) == 0x24, "Struct_141222410_r layout");
}
extern "C" char DAT_141ac6820[];
extern "C" char DAT_141ac6890[];
extern "C" char DAT_141ac68b8[];
extern "C" char DAT_141ac6808[];
extern "C" char DAT_143350fa8[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" {
extern float DAT_14331c458;
extern float DAT_14331c45c;
extern float DAT_14331c460;
extern float DAT_1420ced98[4];
extern float DAT_1420ceda8[4];
extern float DAT_1420cedb8;
char* BSTArrayHeapAllocator_ctor(char* a);
char* BSTArrayBase_ctor(char* a);
void BSTArrayHeapAllocator_Deallocate(void** holder);
void BSTArrayBase_dtor_e0ca0(void* arr);
void BSTArrayHeapAllocator_dtor();
void BSSpline_Interpolate_NiPoint3(char* self, float* p2, float* p3, float* p4, float* p5, float t, float* p7, float* p8);
void MovementUtils_ComputeRotationFromEulerAngles(float p1, float p2, float p3, float* m);
float* NiMatrix3_Congruence(const float* A, float* out, const float* B);
}
namespace {
// Hermite basis (retail 0x1420d4680..0x1420d46b0)
const float kHermite[16] = {
    2.0f,
    -2.0f,
    1.0f,
    1.0f,
    -3.0f,
    3.0f,
    -2.0f,
    -1.0f,
    0.0f,
    0.0f,
    1.0f,
    0.0f,
    1.0f,
    0.0f,
    0.0f,
    0.0f,
};
}

// sub_1412220d0  name: MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta  // src: FO4_PDB (??1MovementTweenerAgentFixedDelta@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 7.1 above the next one)
// Destructor-style teardown for MovementTweenerAgentFixedDelta (vtables, member release, base dtor chain).
void MovementTweenerAgentFixedDelta::Destruct() {
    SKD_FN(1412220d0);
    MovementControllerNPC* npc;  // src: GUESS (medium)
    (*(void**)this) = MovementTweenerAgentFixedDelta_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentFixedDelta_vftable_IMovementTweenerAgent;
    (*(void**)((char*)(this) + 0x20)) = MovementTweenerAgentFixedDelta_vftable_IMovementSetCorrectionData;
    npc = this->registerInterface;
    if (npc) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(npc))->UnregisterInterface)(npc, IMovementSetCorrectionData_TypeString);
        this->registerInterface = 0;
    }
    (*(void**)((char*)(this) + 0x20)) = IMovementSetCorrectionData_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)((char*)(this) + 0x20)));
    this->MovementTweenerAgent::Destruct();
}

// sub_141222410  name: MovementTweenerAgentFixedDelta::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementTweenerAgent; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141222410: MovementTweenerAgentFixedDelta step. Samples a spline segment for the position/target vectors
// at time agent[4], writes the rotated/scaled velocity into out[0..2] and the 3x3 orientation delta into out[3..11],
// then rotates the agent's basis at agent[5..13].
unsigned MovementTweenerAgentFixedDelta::Update(float* params /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(141222410);
    // the function belongs to the part of the class at 0x18, so "this" is that part
    MovementTweenerAgentFixedDelta* agent /* src: GUESS (medium) */ = (MovementTweenerAgentFixedDelta*)((char*)this - 0x18);
    float p[3];
    float q[3];
    p[0] = NiPoint3_ZERO;
    p[1] = g_HighProcessData_ctor_float;
    p[2] = g_HighProcessData_ctor_float_2;
    q[0] = NiPoint3_ZERO;
    q[1] = g_HighProcessData_ctor_float;
    q[2] = g_HighProcessData_ctor_float_2;
    float defaultX = NiPoint3_ZERO, g1 = g_HighProcessData_ctor_float, g2 = g_HighProcessData_ctor_float_2;

    float t = agent->currentTime;
    float splineStart = agent->startTime;
    float ax, ay, az, bx, by, bz;
    if (t >= splineStart) {
        float splineEnd = agent->middleTime;
        if (t >= splineEnd) {
            ax = agent->endLinearVelocityX;
            ay = agent->endLinearVelocityY;
            az = agent->endLinearVelocityZ;
            bx = agent->endAngularVelocityX;
            by = agent->endAngularVelocityY;
            bz = agent->endAngularVelocityZ;
        } else {
            float s = (t - splineStart) / (splineEnd - splineStart);
            alignas(16) char S[0x60];
            float tmp[4];
            BSTArrayHeapAllocator_ctor(S);
            BSTArrayBase_ctor((char*)&((Struct_141222410_S*)S)->unk10);
            ((Struct_141222410_S*)S)->unk18 = 1;
            for (int i = 0; i < 16; ++i)
                ((float*)&((Struct_141222410_S*)S)->coefficients[0])[i] = kHermite[i];
            BSSpline_Interpolate_NiPoint3(S, &NiPoint3_ZERO, &agent->startLinearVelocityX, &agent->middleLinearVelocityX, &agent->endLinearVelocityX, s, tmp, p);
            BSSpline_Interpolate_NiPoint3(S, &NiPoint3_ZERO, &agent->startAngularVelocityX, &agent->middleAngularVelocityX, &agent->endAngularVelocityX, s, tmp, q);
            agent->currentTime = params[7] + agent->currentTime;
            if (*(void**)S) {
                BSTArrayHeapAllocator_Deallocate((void**)S);
                ((Struct_141222410_S*)S)->unk10 = 0;
            }
            BSTArrayBase_dtor_e0ca0((char*)&((Struct_141222410_S*)S)->unk10);
            BSTArrayHeapAllocator_dtor();
            ax = p[0];
            ay = p[1];
            az = p[2];
            bx = q[0];
            by = q[1];
            bz = q[2];
            defaultX = NiPoint3_ZERO;
            g1 = g_HighProcessData_ctor_float;
            g2 = g_HighProcessData_ctor_float_2;
        }
    } else {
        ax = defaultX;
        ay = g1;
        az = g2;
        bx = defaultX;
        by = g1;
        bz = g2;
    }

    const float eps = 0.0001f;
    if (fabsf(ax - defaultX) >= eps || fabsf(ay - g1) >= eps || fabsf(az - g2) >= eps) {
        float velocityX = (ay * agent->rotationYX + ax * agent->rotationXX) + az * agent->rotationZX;
        float velocityY = (ay * agent->rotationYY + ax * agent->rotationXY) + az * agent->rotationZY;
        float velocityZ = (ay * agent->rotationYZ + ax * agent->rotationXZ) + agent->rotationZZ * az;
        out[0] = velocityX;
        out[1] = velocityY;
        out[2] = velocityZ;
        float sc = params[7];
        out[0] = velocityX * sc;
        out[1] = velocityY * sc;
        out[2] = velocityZ * sc;
    } else {
        out[0] = defaultX;
        out[1] = g_HighProcessData_ctor_float;
        out[2] = g_HighProcessData_ctor_float_2;
    }

    if (fabsf(bx - NiPoint3_ZERO) >= eps || fabsf(by - g_HighProcessData_ctor_float) >= eps || fabsf(bz - g_HighProcessData_ctor_float_2) >= eps) {
        float sc = params[7];
        float m[9];
        MovementUtils_ComputeRotationFromEulerAngles(bz * sc, bx * sc, by * sc, m);
        float scratch[42];
        Struct_141222410_r* r = (Struct_141222410_r*)NiMatrix3_Congruence(m, scratch, &agent->rotationXX);
        for (int i = 0; i < 8; ++i)
            out[3 + i] = ((float*)r)[i];
        ((Struct_141222410_out*)out)->rotationZZ = r->rotationZZ;

        float basisRow = agent->rotationXX, b1 = agent->rotationXY, b2 = agent->rotationXZ, b3 = agent->rotationYX, b4 = agent->rotationYY, b5 = agent->rotationYZ, b6 = agent->rotationZX, b7 = agent->rotationZY, b8 = agent->rotationZZ;
        float orientA = (m[0] * basisRow + m[3] * b1) + m[6] * b2;
        float orientB = (m[3] * b4 + m[0] * b3) + m[6] * b5;
        float orientC = (m[3] * b7 + m[0] * b6) + m[6] * b8;
        float orientD = (m[1] * basisRow + m[4] * b1) + m[7] * b2;
        float orientE = (m[4] * b4 + m[1] * b3) + m[7] * b5;
        float orientF = (m[4] * b7 + m[1] * b6) + m[7] * b8;
        float orientG = (m[2] * basisRow + m[5] * b1) + m[8] * b2;
        float orientH = (m[5] * b4 + m[2] * b3) + m[8] * b5;
        float orientI = (m[5] * b7 + m[2] * b6) + m[8] * b8;
        agent->rotationXX = orientA;
        agent->rotationXY = orientD;
        agent->rotationXZ = orientG;
        agent->rotationYX = orientB;
        agent->rotationYY = orientE;
        agent->rotationYZ = orientH;
        agent->rotationZX = orientC;
        agent->rotationZY = orientF;
        agent->rotationZZ = orientI;
        return *(unsigned*)&orientI;
    }
    for (int i = 0; i < 4; ++i) out[3 + i] = NiMatrix3_IDENTITY[i];
    for (int i = 0; i < 4; ++i) out[7 + i] = g_Sun_Update_float[i];
    out[11] = g_Sun_Update_float_2;
    return *(unsigned*)&g_Sun_Update_float_2;
}
