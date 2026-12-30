// name: MovementCorrection::ComputeCorrectionTargetPosAndIdle  // src: LE_MAP (?ComputeCorrectionTargetPosAndIdle@MovementCorrection@@ABE_NABUIMovementState@@AAUMovementCorrectionData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 14.9)
// sub_141219810: fills a tween record from the agent's transform: the angles still to turn, the transform turned so that a given
// direction points at the target, and the target's place in the agent's frame. False (and zero offsets) when it is 1000 or more away.
#include <math.h>
#include "ni_math.h"
#include "types/MovementTweenerArbiter.h"
#include "global_names.h"  // global names
struct NiTransform;

using namespace ni_math;

namespace {
// Struct_141219810_goal: the tween state; src: SHAPE
// field names: those of MovementCorrection at the same offsets
struct Struct_141219810_goal {
    int kind;                           // 00  // src: GUESS (high) (2 here)
    Point3 target;                      // 04  // src: GUESS (medium)
    Point3 angles;                      // 10  // src: GUESS (medium)
    Point3 direction;                   // 1C  // src: GUESS (medium) (in the agent's frame; turned towards the target)
    Point3 angleOffset;                 // 28  // src: GUESS (low)
    unsigned char _pad_34[0x48];
    unsigned int correctionStartTime;                 // 7C
    unsigned int correctionEndTime;                 // 80
    unsigned int correctionStartRotateTime;                 // 84
};
static_assert(sizeof(Struct_141219810_goal) == 0x88, "Struct_141219810_goal layout");

// Struct_141219810_record: what the arbiter keeps; src: SHAPE
struct Struct_141219810_record {
    clib::NiTransform transform;        // 00  // src: GUESS (high)
    Point3 localTarget;                 // 34  // src: GUESS (medium)
    Point3 angles;                      // 40  // src: GUESS (high)
    Point3 unk4C[4];                    // 4C
    unsigned int correctionStartTime;                 // 7C  src: GUESS (medium)
    unsigned int correctionEndTime;                 // 80  src: GUESS (medium)
    unsigned int correctionStartRotateTime;                 // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_141219810_record) == 0x88, "Struct_141219810_record layout");

constexpr float kPi = 3.1415927f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kMinLength = 10.0f;  // src: GUESS (high)
constexpr float kMaxDistanceSquared = 1.0e6f;  // src: GUESS (high)
}  // namespace

extern "C" Point3 DAT_14331c458;  // NiPoint3::ZERO
extern "C" clib::NiMatrix3 DAT_1420ced98;  // NiMatrix3::IDENTITY
extern "C" void IMovementState_GetTransform(void* agent, NiTransform* transform);  // 1411d66f0: the agent's transform
extern "C" void MovementUtils_ComputeRotationBetweenDirectionVectors(const Point3* from, const Point3* to, clib::NiMatrix3* rotation);  // 14120f240: the rotation that turns one direction into another
extern "C" clib::NiMatrix3* NiMatrix3_times(const clib::NiMatrix3* left, clib::NiMatrix3* result, const clib::NiMatrix3* right);  // 1401d6580: NiMatrix3::operator*

namespace {
// An angle between -pi and pi.
__forceinline void WrapAngle(float& angle) {
    if (angle > kPi)
        angle = fmodf(angle - -kPi, kTwoPi) - kPi;
    else if (angle < -kPi)
        angle = fmodf(angle - -kPi, kTwoPi) + kPi;
}

// p in the frame of m (the transposed matrix times p).
__forceinline Point3 RotateBack(const clib::NiMatrix3& m, const Point3& p) {
    return {m.entry[0][0] * p.x + m.entry[1][0] * p.y + m.entry[2][0] * p.z, m.entry[0][1] * p.x + m.entry[1][1] * p.y + m.entry[2][1] * p.z,
            m.entry[0][2] * p.x + m.entry[1][2] * p.y + m.entry[2][2] * p.z};
}
}  // namespace

extern "C" bool sub_141219810(const Struct_141219810_goal* goal /* src: GUESS (medium) */, MovementTweenerArbiter* agent /* src: GUESS (high) */,
                              Struct_141219810_record* record /* src: GUESS (medium) */) {
    clib::NiTransform transform;  // src: GUESS (high)
    transform.translate = {0.0f, 0.0f};
    IMovementState_GetTransform(agent, (NiTransform*)&transform);
    Point3 angles = {0.0f, 0.0f};  // src: GUESS (high)
    ((void (*)(MovementTweenerArbiter*, Point3*))(*(MovementTweenerArbiter_vtbl**)agent)->RegisterWithController)(agent, &angles);

    record->angles.x = goal->angles.x - (angles.x + goal->angleOffset.x);
    record->angles.z = goal->angles.z - (angles.z + goal->angleOffset.z);
    record->angles.y = goal->angles.y - (angles.y + goal->angleOffset.y);
    WrapAngle(record->angles.x);
    WrapAngle(record->angles.y);
    WrapAngle(record->angles.z);
    record->transform = transform;

    const float length = ni_math::Length(goal->direction);  // src: GUESS (high)
    if (length > kMinLength) {
        const Point3 direction = ni_math::Rotate(transform.rotate, goal->direction) * (1.0f / length);  // src: GUESS (high)
        const Point3 toTarget = goal->target - transform.translate;  // src: GUESS (high)
        const float distance = ni_math::Length(toTarget);  // src: GUESS (high)
        if (distance > kMinLength) {
            const Point3 targetDirection = toTarget * (1.0f / distance);  // src: GUESS (high)
            clib::NiMatrix3 turn = NiMatrix3_IDENTITY;  // src: GUESS (high)
            MovementUtils_ComputeRotationBetweenDirectionVectors(&direction, &targetDirection, &turn);
            clib::NiMatrix3 product;  // src: GUESS (high)
            record->transform.rotate = *NiMatrix3_times(&record->transform.rotate, &product, &turn);
        }
    }

    const Point3 offset = goal->target - ni_math::Transform(record->transform, goal->direction);  // src: GUESS (high)
    record->localTarget = RotateBack(record->transform.rotate, offset);
    bool isNear = false;  // src: GUESS (high)
    if (ni_math::Dot(record->localTarget, record->localTarget) < kMaxDistanceSquared) {
        isNear = true;
        record->correctionStartTime = goal->correctionStartTime;
        record->correctionEndTime = goal->correctionEndTime;
    } else {
        record->correctionStartTime = 0;
        record->correctionEndTime = 0;
        record->angles = NiPoint3_ZERO;
        record->localTarget = NiPoint3_ZERO;
    }
    record->correctionStartRotateTime = goal->correctionStartRotateTime;
    for (Point3& point : record->unk4C) point = NiPoint3_ZERO;
    return isNear;
}
