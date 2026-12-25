// name: hkpSpringAction::applyAction  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkpAction; the LE vtable of the class has the same number of slots and this function there; 8 of 9 other sourced functions in this slot have the name; CommonLib: ApplyAction)
// sub_140ba35c0: the spring between two rigid bodies: from the distance of the two attachment points and their relative
// speed along the spring it computes a force and applies it with opposite signs to body B and body A at their points.
#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140ba35c0_body: the rigid body fields this function uses; src: SHAPE (unk<offset>; hkpRigidBody view)
struct alignas(16) Struct_140ba35c0_body {
    unsigned char _pad_0[0x150];
    void** motionVtbl;  // 150  // src: GUESS (confidence: high) (hkpEntity::m_motion, called through its vtable)
    unsigned char _pad_158[0x18];
    __m128 transform[4];  // 170  // src: GUESS (confidence: high) (motion transform, used to put the local point into world)
    unsigned char _pad_1b0[0x10];
    __m128 centerOfMass;  // 1C0  // src: GUESS (confidence: high) (world centre of mass, lever arm origin)
    unsigned char _pad_1d0[0x60];
    __m128 linearVelocity;              // 230  // src: GUESS (confidence: high) (added to the angular part)
    __m128 angularVelocity;             // 240  // src: GUESS (confidence: high) (crossed with the lever arm)
};
static_assert(sizeof(Struct_140ba35c0_body) == 0x250, "Struct_140ba35c0_body layout");
static_assert(offsetof(Struct_140ba35c0_body, motionVtbl) == 0x150, "motion");
static_assert(offsetof(Struct_140ba35c0_body, transform) == 0x170, "transform");
static_assert(offsetof(Struct_140ba35c0_body, centerOfMass) == 0x1C0, "com");
static_assert(offsetof(Struct_140ba35c0_body, linearVelocity) == 0x230, "linvel");
static_assert(offsetof(Struct_140ba35c0_body, angularVelocity) == 0x240, "angvel");

// Struct_140ba35c0_springAction: hkpSpringAction as this function uses it; src: SHAPE (field names after the Havok layout)
struct alignas(16) Struct_140ba35c0_springAction {
    unsigned char _pad_0[0x30];
    Struct_140ba35c0_body* entityA;     // 30  // src: GUESS (confidence: high) (hkpBinaryAction::m_entityA)
    Struct_140ba35c0_body* entityB;     // 38  // src: GUESS (confidence: high) (hkpBinaryAction::m_entityB)
    __m128 lastForce;                   // 40  // src: GUESS (confidence: high) (written with the applied force)
    __m128 positionAinA;                // 50  // src: GUESS (confidence: high)
    __m128 positionBinB;                // 60  // src: GUESS (confidence: high)
    float restLength;                   // 70  // src: GUESS (confidence: high)
    float strength;                     // 74  // src: GUESS (confidence: high)
    float damping;                      // 78  // src: GUESS (confidence: high)
    unsigned char onCompression;        // 7C  // src: GUESS (confidence: high)
    unsigned char onExtension;          // 7D  // src: GUESS (confidence: high)
    unsigned char _pad_7e[0x2];
};
static_assert(sizeof(Struct_140ba35c0_springAction) == 0x80, "Struct_140ba35c0_springAction layout");
static_assert(offsetof(Struct_140ba35c0_springAction, lastForce) == 0x40, "lastForce");
static_assert(offsetof(Struct_140ba35c0_springAction, restLength) == 0x70, "restLength");
static_assert(offsetof(Struct_140ba35c0_springAction, onCompression) == 0x7C, "onCompression");

// Struct_140ba35c0_stepInfo: hkStepInfo; src: SHAPE
struct Struct_140ba35c0_stepInfo {
    float startTime;                    // 00  // src: GUESS (confidence: medium)
    float endTime;                      // 04  // src: GUESS (confidence: medium)
    float deltaTime;                    // 08  // src: GUESS (confidence: high) (passed as the time of the force)
};
static_assert(sizeof(Struct_140ba35c0_stepInfo) == 0xC, "Struct_140ba35c0_stepInfo layout");

typedef void (*ApplyForceFn)(void* motion, float deltaTime, const __m128* force, const __m128* point);

static __forceinline float HorizontalSum3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    return z + (y + x);
}

static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}

static __forceinline __m128 PointVelocity(const Struct_140ba35c0_body* body, __m128 point) {
    __m128 arm = _mm_sub_ps(point, body->centerOfMass);
    return _mm_add_ps(Cross(body->angularVelocity, arm), body->linearVelocity);
}
}  // namespace

extern "C" void hkVector4_setTransformedPos_a71c0(void* out, void* transform, void* localPoint);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0: hkpEntity::Activate

extern "C" void sub_140ba35c0(Struct_140ba35c0_springAction* self /* src: GUESS (high) */,
                              const Struct_140ba35c0_stepInfo* stepInfo /* src: GUESS (high) */) {
    Struct_140ba35c0_body* bodyA = self->entityA;
    Struct_140ba35c0_body* bodyB = self->entityB;

    alignas(16) __m128 pointB;
    alignas(16) __m128 pointA;
    hkVector4_setTransformedPos_a71c0(&pointA, bodyA->transform, &self->positionAinA);
    hkVector4_setTransformedPos_a71c0(&pointB, bodyB->transform, &self->positionBinB);

    __m128 offset = _mm_sub_ps(pointB, pointA);
    float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(HorizontalSum3(_mm_mul_ps(offset, offset)))));
    if (!(length >= 0.001f))
        return;

    float invLength = 1.0f / length;
    __m128 direction = _mm_mul_ps(offset, _mm_set1_ps(invLength));

    if (!self->onCompression && !(length >= self->restLength))
        return;
    if (!self->onExtension && length > self->restLength)
        return;

    __m128 relativeVelocity = _mm_sub_ps(PointVelocity(bodyB, pointB), PointVelocity(bodyA, pointA));
    float speed = HorizontalSum3(_mm_mul_ps(relativeVelocity, direction));
    float force = (length - self->restLength) * self->strength + speed * self->damping;

    self->lastForce = _mm_mul_ps(_mm_set1_ps(-force), direction);
    float deltaTime = stepInfo->deltaTime;
    hkpEntity_Activate((char*)bodyB);
    ((ApplyForceFn)bodyB->motionVtbl[0xB0 / 8])(&bodyB->motionVtbl, deltaTime, &self->lastForce, &pointB);

    self->lastForce = _mm_mul_ps(_mm_set1_ps(force), direction);
    deltaTime = stepInfo->deltaTime;
    hkpEntity_Activate((char*)bodyA);
    ((ApplyForceFn)bodyA->motionVtbl[0xB0 / 8])(&bodyA->motionVtbl, deltaTime, &self->lastForce, &pointA);
}
