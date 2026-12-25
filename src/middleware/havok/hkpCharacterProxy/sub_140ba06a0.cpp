// name: hkpCharacterProxy::findContact  // src: GUESS (confidence: medium) (index of the best match for a contact point in a manifold, -1 if none; both callers test for -1)
// Finds the contact point of a manifold that is most like a given one, by its normal, its distance and the speed with which the two
// touched points move. Points that are less alike than kMaxDifference do not count.
#include "havok_simd.h"
#include "types/ahkpCharacterProxy.h"
#include "types/hkpRigidBody.h"
#include "types/hkpRootCdPoint.h"

namespace {
// Struct_TouchedPointVelocity_broadPhaseHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TouchedPointVelocity_broadPhaseHandle {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
};
}

using namespace hksimd;

namespace {
constexpr float kMaxDifference = 0.1f;
constexpr float kNormalWeight = 10.0f;
constexpr float kVelocityWeight = 0.1f;
constexpr int kEntity = 1;  // type of a broad-phase handle that belongs to a rigid body
}  // namespace

// The speed of the touched body at the contact point; 0 if it is no rigid body.
static __forceinline __m128 TouchedPointVelocity(const hkpRootCdPoint& point) {
    const hkpCollidable* collidable = point.rootCollidableB;
    if (((Struct_TouchedPointVelocity_broadPhaseHandle*)(&collidable->broadPhaseHandle))->unk04 == kEntity) {
        if (auto* body = (const hkpRigidBody*)((const char*)collidable + collidable->ownerOffset)) {
            const hkpMotion& motion = body->motion;
            __m128 arm = _mm_sub_ps(Vec(point.contact.position), Vec(motion.motionState.sweptTransform.centerOfMass1));
            return _mm_add_ps(Cross(Vec(motion.angularVelocity), arm), Vec(motion.linearVelocity));
        }
    }
    return _mm_setzero_ps();
}

extern "C" int sub_140ba06a0(ahkpCharacterProxy* self, const hkpRootCdPoint* point, const clib::hkArrayOf<hkpRootCdPoint>* manifold) {
    int best = -1;
    float bestDifference = kMaxDifference;
    for (int i = 0; i < manifold->size; ++i) {
        const hkpRootCdPoint& other = manifold->items[i];
        __m128 plane = Vec(point->contact.separatingNormal);
        __m128 otherPlane = Vec(other.contact.separatingNormal);
        float normals = (1.0f - Dot3(otherPlane, plane)) * (self->contactAngleSensitivity * self->contactAngleSensitivity);
        __m128 velocity = _mm_sub_ps(TouchedPointVelocity(*point), TouchedPointVelocity(other));
        float distance = W(plane) - W(otherPlane);
        float difference = (Dot3(velocity, velocity) * kVelocityWeight + normals * kNormalWeight) + distance * distance;
        if (difference < bestDifference) {
            bestDifference = difference;
            best = i;
        }
    }
    return best;
}
