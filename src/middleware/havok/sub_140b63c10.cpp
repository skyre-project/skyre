// name: hkpConstraintInstance::transform  // src: GUESS (confidence: medium) (hkpPhysicsSystem::transform calls it for each constraint)
// Moves the end of a constraint that is fixed to the world.
#include "havok_constraint_frames.h"
#include "types/hkpConstraintInstance.h"

using namespace havok;

namespace {
enum ConstraintType {  // hkpConstraintData::ConstraintType  src: HAVOK_SDK
    kBallAndSocket = 0,
    kHinge = 1,
    kLimitedHinge = 2,
    kPrismatic = 6,
    kRagdoll = 7,
    kStiffSpring = 8,
    kWheel = 9,
    kBreakable = 12,
    kMalleable = 13,
    kPointToPlane = 14,
};
struct ConstraintData {  // hkpConstraintData  src: HAVOK_SDK
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual void slot004();
    virtual void slot005();
    virtual void slot006();
    virtual void slot007();
    virtual void slot008();
    virtual void slot009();
    virtual void slot00A();
    virtual int getType() const;  // slot 00B
};
struct Breakable : ConstraintData {  // hkpBreakableConstraintData  src: SHAPE
    unsigned char _pad_8[0x28];
    ConstraintData* data;  // 30
};
struct Spring : ConstraintData {  // hkpStiffSpringConstraintData  src: HAVOK_SDK
    unsigned char _pad_8[0x28];
    __m128 pivotA;                      // 30
    __m128 pivotB;                      // 40
    unsigned _pad_50;
    float length;  // 54
};
struct PointToPlane {
    ConstraintFrames frames;            // 00
    unsigned short linType;             // B0
    unsigned char axisIndex;            // B2
};
struct Wheel {
    ConstraintFrames suspension;  // 000
    unsigned char _pad_B0[0x30];
    __m128 steeringA[3];                // 0E0
    __m128 steeringB[3];                // 110
};
static_assert(offsetof(Breakable, data) == 0x30 && offsetof(Spring, pivotA) == 0x30 && offsetof(Spring, length) == 0x54, "constraint data layout");
static_assert(offsetof(PointToPlane, axisIndex) == 0xB2 && offsetof(Wheel, steeringB) == 0x110, "constraint data layout");
}

extern "C" const bool* sub_140b63a50(const hkpConstraintInstance* self, bool* result);  // whether there is no second body, or only the world's fixed one
extern "C" ConstraintData* hkpMalleableConstraintData_getWrappedConstraintData(ConstraintData* malleable);  // 140b79bc0: the constraint inside
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* result, const clib::hkTransformf* transform, const __m128* point);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" void hkVector4_setRotatedDir(__m128* result, const clib::hkTransformf* transform, const __m128* direction);  // 140aa7180: hkVector4::setRotatedDir
// setInBodySpace of each type
extern "C" void hkpBallAndSocketConstraintData_setInBodySpace(ConstraintData* self, const __m128* pivotA, const __m128* pivotB);  // 140b65be0
extern "C" void hkpHingeConstraintData_setInBodySpace(ConstraintFrames* self, const __m128* pivotA, const __m128* pivotB, const __m128* axisA, const __m128* axisB);  // 140b62d90
extern "C" void hkpLimitedHingeConstraintData_setInBodySpace(ConstraintFrames* self, const __m128* pivotA, const __m128* pivotB, const __m128* axisA, const __m128* axisB, const __m128* axisAPerp,
                                                             const __m128* axisBPerp);
extern "C" void hkpPrismaticConstraintData_setInBodySpace(ConstraintFrames* self, const __m128* pivotA, const __m128* pivotB, const __m128* axisA, const __m128* axisB, const __m128* axisAPerp,
                                                          const __m128* axisBPerp);
extern "C" void hkpRagdollConstraintData_setInBodySpace(ConstraintFrames* self, const __m128* pivotA, const __m128* pivotB, const __m128* planeAxisA, const __m128* planeAxisB,
                                                        const __m128* twistAxisA, const __m128* twistAxisB);
extern "C" void hkpPointToPlaneConstraintData_setInBodySpace(PointToPlane* self, const __m128* pivotA, const __m128* pivotB, const __m128* planeNormalB);  // 140b741e0
extern "C" void hkpWheelConstraintData_setInBodySpace(Wheel* self, const __m128* pivotA, const __m128* pivotB, const __m128* axleA, const __m128* axleB, const __m128* suspensionAxisB,
                                                      const __m128* steeringAxisB);

extern "C" void sub_140b63c10(hkpConstraintInstance* constraint, const clib::hkTransformf* transform) {
    bool isFixed;
    if (!*sub_140b63a50(constraint, &isFixed))
        return;
    const auto move = [=](__m128& point) { hkVector4_setTransformedPos_a71c0(&point, transform, &point); };
    const auto turn = [=](__m128& direction) { hkVector4_setRotatedDir(&direction, transform, &direction); };
    for (ConstraintData* data = (ConstraintData*)constraint->data;;) {
        ConstraintFrames* const frames = (ConstraintFrames*)data;
        switch (data->getType()) {
        case kBreakable:
            data = ((Breakable*)data)->data;
            continue;
        case kMalleable:
            data = hkpMalleableConstraintData_getWrappedConstraintData(data);
            continue;
        case kBallAndSocket: {
            Spring* const pivots = (Spring*)data;  // the pivots are at the same place
            move(pivots->pivotB);
            hkpBallAndSocketConstraintData_setInBodySpace(data, &pivots->pivotA, &pivots->pivotB);
            return;
        }
        case kHinge: {
            const ConstraintFrame a = frames->a;
            ConstraintFrame b = frames->b;
            move(b.pivot);
            turn(b.axes[0]);
            hkpHingeConstraintData_setInBodySpace(frames, &a.pivot, &b.pivot, &a.axes[0], &b.axes[0]);
            return;
        }
        case kLimitedHinge: {
            const ConstraintFrame a = frames->a;
            ConstraintFrame b = frames->b;
            move(b.pivot);
            turn(b.axes[0]);
            turn(b.axes[1]);
            hkpLimitedHingeConstraintData_setInBodySpace(frames, &a.pivot, &b.pivot, &a.axes[0], &b.axes[0], &a.axes[1], &b.axes[1]);
            return;
        }
        case kPrismatic: {
            const ConstraintFrame a = frames->a;
            ConstraintFrame b = frames->b;
            move(b.pivot);
            turn(b.axes[0]);
            turn(b.axes[1]);
            hkpPrismaticConstraintData_setInBodySpace(frames, &a.pivot, &b.pivot, &a.axes[0], &b.axes[0], &a.axes[1], &b.axes[1]);
            return;
        }
        case kRagdoll: {
            const __m128 pivotA = frames->a.pivot;
            __m128 pivotB = frames->b.pivot;
            move(pivotB);
            turn(frames->b.axes[1]);
            turn(frames->b.axes[0]);
            hkpRagdollConstraintData_setInBodySpace(frames, &pivotA, &pivotB, &frames->a.axes[1], &frames->b.axes[1], &frames->a.axes[0], &frames->b.axes[0]);
            return;
        }
        case kStiffSpring: {
            Spring* const spring = (Spring*)data;
            __m128 pivotB = spring->pivotB;
            move(pivotB);
            spring->pivotB = pivotB;
            return;
        }
        case kWheel: {
            Wheel* const wheel = (Wheel*)data;
            const __m128 pivotA = wheel->suspension.a.pivot;
            __m128 pivotB = wheel->suspension.b.pivot;
            __m128 suspension = wheel->suspension.b.axes[0];
            const __m128 axleA = wheel->steeringA[0];
            __m128 axleB = wheel->steeringB[0];
            __m128 steering = wheel->steeringB[1];
            move(pivotB);
            turn(suspension);
            turn(axleB);
            turn(steering);
            hkpWheelConstraintData_setInBodySpace(wheel, &pivotA, &pivotB, &axleA, &axleB, &suspension, &steering);
            return;
        }
        case kPointToPlane: {
            PointToPlane* const plane = (PointToPlane*)data;
            const __m128 pivotA = plane->frames.a.pivot;
            __m128 pivotB = plane->frames.b.pivot;
            __m128 normal = plane->frames.b.axes[plane->axisIndex];
            move(pivotB);
            turn(normal);
            hkpPointToPlaneConstraintData_setInBodySpace(plane, &pivotA, &pivotB, &normal);
            return;
        }
        default:
            return;
        }
    }
}
