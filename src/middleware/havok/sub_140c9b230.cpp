// name: havok::processToi  // src: GUESS (confidence: medium) (what it does: finds the time of impact of two moving convex shapes and hands it to the contact manager's addToi)
// Finds out when two moving convex shapes hit each other within this step, and reports it as a "time of impact" (TOI) contact if that
// is sooner than the one found before. First the shapes are moved ahead as far as it is sure to be safe, until they are close; then
// the time at which they are at the wanted distance is searched between the last two steps.
// All fractions of time count from 0 at the start of the step to 1 at its end; a distance includes the radii of the shapes.
#include "havok_gsk.h"
#include "havok_shapes.h"
#include "havok_simd.h"
#include "havok_stack_memory.h"
#include "types/hkGskCache16.h"
#include "types/hkMotionState.h"
#include "types/hkpAgent3ProcessInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpConvexShape.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"

using namespace hksimd;

namespace {
constexpr float kMaxTime = 3.40282e+38f;  // HK_REAL_MAX: there is no TOI yet
constexpr float kEpsilon = 1.1920929e-7f;  // HK_REAL_EPSILON
constexpr unsigned kTriangle = 3;  // hkpShape::type
constexpr int kRejectContactPoint = 0, kContactPointModified = 1, kContactPointUnmodified = 2;  // hkpConvexShape::WeldResult
constexpr int kToiAccept = 0;  // hkpContactMgr::ToiAccept

// The spheres of shape A that move towards a plane on shape B.
struct SphereMotion {
    const hkMotionState* motionA;       // 00
    const hkMotionState* motionB;       // 08
    __m128* spheres;                    // 10
    int numSpheres;                     // 18
    int capacity;                       // 1C
    float radiusSum;                    // 20
    float maxAcceleration;              // 24  of any point, caused by the rotations
    float invMaxAcceleration;           // 28
    float unk2C;                        // 2C
    __m128 planeNormal;                 // 30  this and the next one in the space of body B
    __m128 planeOrigin;                 // 40
    const hkStepInfo* step;             // 50
    float maxSpeed;                     // 58  towards the plane
    float unk5C;                        // 5C
    __m128 linearMovement;              // 60  of body A seen from B, within the step
    __m128 turning[2];                  // 70  of both bodies within the step (axis * angle); w: the angle
    float startFraction;                // 90  the search begins here
    float unk94[3];                     // 94

    SphereMotion() : spheres(nullptr) {}
    int Bytes() const { return havok::RoundUp(capacity * (int)sizeof(__m128), 128); }
    void Free() {
        if (spheres) havok::StackFree(spheres, Bytes());
    }
};
static_assert(offsetof(SphereMotion, planeNormal) == 0x30 && offsetof(SphereMotion, maxSpeed) == 0x58, "SphereMotion layout");
static_assert(offsetof(SphereMotion, startFraction) == 0x90 && sizeof(SphereMotion) == 0xA0, "SphereMotion layout");

struct Separations {
    float target;                       // 00  the distance to have at the TOI
    float minimum;                      // 04  closer than this they must not come
    float minStep;                      // 08  a fraction of the step
    float minToiDeltaTime;              // 0C
    float accuracy;                     // 10
};
static_assert(sizeof(Separations) == 0x14, "Separations layout");

struct alignas(16) SphereHit {
    float fraction;                     // 00
    float pad04[3];                     // 04
    clib::hkVector4f sphere;            // 10  in the space of body A; w: its distance from the plane. Only set if fraction is below 1
};
static_assert(offsetof(SphereHit, sphere) == 0x10, "SphereHit layout");

struct ContactMgrCalls {  // hkpContactMgr
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual int addToiImpl(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output,
                           float toi, hkContactPoint& contactPoint, const hkpGskCache* cache, float& projectedVelocity,
                           hkpContactPointProperties& properties);  // 38
    virtual void removeToiImpl(hkpConstraintOwner& constraintOwner, hkpContactPointProperties& properties);  // 40
};

// The time at which the shapes are still known to be apart, or one found later; `distance` belongs to it.
struct Sample {
    float fraction;
    float distance;
};
}  // namespace

extern "C" void hkSweptTransformUtil_CalculateTransform(const hkSweptTransform* sweep, float time, float elapsedTime, clib::hkTransformf* transform);  // 140c02580: CalculateTransform
extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: hkTransform::setMulInverseMul
extern "C" void hkVector4_setRotatedDir(clib::hkVector4f* result, const clib::hkTransformf* transform, const clib::hkVector4f* direction);  // 140aa7180: hkVector4::setRotatedDir
extern "C" void hkVector4_setTransformedPos_a71c0(clib::hkVector4f* result, const clib::hkTransformf* transform, const clib::hkVector4f* point);  // 140aa71c0: setTransformedPos
// When the first sphere comes too close to the plane; hit->fraction keeps its value if none does.
extern "C" void sub_140c9ae20(SphereMotion* motion, const Separations* separations, SphereHit* hit);
extern "C" void GetNormalOfFeatures(const __m128* verticesA, const __m128* verticesB, int dimA, int dimB, const __m128* direction, clib::hkVector4f* pointOnA,
                                    clib::hkVector4f* normal);  // GetNormalOfFeatures
extern "C" float calcSeparatingSpeed(const hkMotionState* motionA, const hkMotionState* motionB, const clib::hkVector4f* point,
                                     const clib::hkVector4f* direction, const __m128* linearMovement, const __m128* turning,
                                     float time);  // calcSeparatingSpeed

namespace {
__forceinline const hkpConvexShape* ShapeOf(const hkpCdBody* body) { return (const hkpConvexShape*)body->shape; }
__forceinline const hkMotionState* MotionOf(const hkpCdBody* body) { return (const hkMotionState*)body->motion; }

__forceinline __m128 CenterOfMassAt(const hkMotionState* motion, float time) {
    const __m128 start = Vec(motion->sweptTransform.centerOfMass0);  // w: the time there
    const __m128 end = Vec(motion->sweptTransform.centerOfMass1);  // w: 1 / the time between the two
    const __m128 fraction = _mm_set1_ps((time - W(start)) * W(end));
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), fraction), start), _mm_mul_ps(end, fraction));
}

__forceinline __m128 TurningInStep(const hkMotionState* motion, float deltaTime) {
    return Scale(Vec(motion->deltaAngle), deltaTime * motion->sweptTransform.centerOfMass1.w);
}

// How fast the rotations can at most bring the two bodies together along the direction.
__forceinline float MaxTurningSpeed(const hkpAgent3ProcessInput& agent, const __m128* turning, __m128 direction) {
    const __m128 a = Cross(turning[0], direction);
    const __m128 b = Cross(turning[1], direction);
    return Sqrt(Dot3(b, b)) * MotionOf(agent.bodyB)->objectRadius + Sqrt(Dot3(a, a)) * MotionOf(agent.bodyA)->objectRadius;
}

// Everything that does not depend on the plane; turning[] is set already.
__forceinline void SetUp(SphereMotion* motion, const hkpAgent3ProcessInput& agent) {
    const hkpConvexShape* shapeA = ShapeOf(agent.bodyA);
    motion->motionA = MotionOf(agent.bodyA);
    motion->motionB = MotionOf(agent.bodyB);
    motion->radiusSum = ShapeOf(agent.bodyB)->radius + shapeA->radius;
    motion->linearMovement = Vec(agent.linearTimInfo);
    motion->step = &agent.input->stepInfo;

    motion->capacity = havok::Calls(shapeA).getNumCollisionSpheresImpl();
    motion->numSpheres = motion->capacity;
    motion->spheres = (__m128*)havok::StackAlloc(motion->Bytes());
    havok::Calls(shapeA).getCollisionSpheresImpl(motion->spheres);

    const float angleA = W(motion->turning[0]);
    const float angleB = W(motion->turning[1]);
    motion->maxAcceleration = angleA * motion->motionA->objectRadius * angleA + angleB * motion->motionB->objectRadius * angleB;
    motion->invMaxAcceleration = 1.0f / (motion->maxAcceleration + kEpsilon);
}

// The two bodies at one point in time.
struct alignas(16) Placement {
    clib::hkTransformf bodyA;
    clib::hkTransformf bodyB;
    clib::hkTransformf bToA;

    __forceinline void MoveTo(const hkpAgent3ProcessInput& agent, float fraction) {
        const hkStepInfo& step = agent.input->stepInfo;
        const float elapsedTime = fraction * step.deltaTime;
        hkSweptTransformUtil_CalculateTransform(&MotionOf(agent.bodyA)->sweptTransform, step.startTime, elapsedTime, &bodyA);
        hkSweptTransformUtil_CalculateTransform(&MotionOf(agent.bodyB)->sweptTransform, step.startTime, elapsedTime, &bodyB);
        hkTransform_setMulInverseMul_a4460(&bToA, &bodyA, &bodyB);
    }
};

// The point of A that is closest to B, in the space of A, after a search for the closest features.
__forceinline __m128 ClosestPointOnA(const havok::Gsk& gsk, __m128 normal) {
    if (gsk.dimA == 1) return gsk.verticesA[0];
    if (gsk.dimB == 1) return _mm_add_ps(_mm_mul_ps(normal, Splat<3>(normal)), gsk.verticesBinA[0]);
    return gsk.closestPointA;
}

__forceinline void LoadCache(havok::Gsk* gsk, const hkpAgent3ProcessInput& agent, const hkpGskCache* cache) {
    gsk->dimA = cache->dimA;
    gsk->dimB = cache->dimB;
    gsk->maxDimA = cache->maxDimensions & 0xF;
    gsk->maxDimB = cache->maxDimensions >> 4;
    gsk->doNotHandlePenetration = 0;
    gsk->featureChange = 0;
    havok::Calls(ShapeOf(agent.bodyA)).convertVertexIdsToVerticesImpl(cache->vertices, gsk->dimA, (clib::hkVector4f*)gsk->verticesA);
    havok::Calls(ShapeOf(agent.bodyB)).convertVertexIdsToVerticesImpl(cache->vertices + gsk->dimA, gsk->dimB, (clib::hkVector4f*)gsk->verticesBinB);
}

struct ToiSearch {
    const hkpAgent3ProcessInput& agent;
    Separations separations;
    havok::Gsk gsk;
    SphereMotion motion;
    Placement placement;

    Sample safe;  // the shapes are farther apart than the target here
    Sample close;  // and closer here
    __m128 safeNormal;  // the separating normal in world space before the last step
    bool isFeatureChangePossible;  // else the closest features are known

    alignas(16) clib::hkVector4f pointOnA;  // the result, in the space of A
    alignas(16) clib::hkVector4f normal;

    __forceinline ToiSearch(const hkpAgent3ProcessInput& input) : agent(input) {}

    bool MoveUntilClose(clib::hkVector4f* separatingNormal);
    float FindTargetDistance(float radiusSum);
    int Weld(hkContactPoint* contactPoint);
    void HitAgain(float fraction, float maxSpeed, hkContactPoint* contactPoint);
};

// Goes ahead in safe steps until the distance is the target's. Returns false if the shapes do not come that close in this step.
__forceinline bool ToiSearch::MoveUntilClose(clib::hkVector4f* separatingNormal) {
    const float closeDistance = separations.accuracy + separations.target;
    bool isPlaneKnown = false;
    bool areSpheresUseless = false;

    safeNormal = _mm_setzero_ps();
    isFeatureChangePossible = true;
    close.fraction = safe.fraction = 0.0f;
    close.distance = safe.distance = separatingNormal->w;
    while (close.distance > closeDistance) {
        const float remaining = 1.0f - close.fraction;
        if (!(remaining > 0.0f)) return false;

        const __m128 direction = Vec(*separatingNormal);
        const float turningSpeed = MaxTurningSpeed(agent, motion.turning, direction);
        const float linearSpeed = Dot3(Vec(agent.linearTimInfo), direction);
        const float maxSpeed = linearSpeed + turningSpeed;
        if (!(maxSpeed > 0.0f) || close.distance - maxSpeed * remaining > separations.minimum) return false;

        // A short step that the rotation is to blame for: the single spheres of A may allow a longer one.
        float step = (close.distance - separations.minimum) / maxSpeed;
        if (!(step >= 0.2f) && !areSpheresUseless && isPlaneKnown && !(linearSpeed >= turningSpeed)) {
            if (!motion.spheres) SetUp(&motion, agent);
            if (motion.spheres) {
                motion.startFraction = close.fraction;
                motion.maxSpeed = maxSpeed;
                SphereHit hit;
                hit.fraction = 1.0f;
                sub_140c9ae20(&motion, &separations, &hit);
                const float sphereStep = hit.fraction - close.fraction;
                if (step * 2.0f > sphereStep) areSpheresUseless = true;
                if (!(step > sphereStep)) step = sphereStep;
            } else {
                areSpheresUseless = true;
            }
        }
        if (step + close.fraction >= 1.0f) return false;

        safe = close;
        safeNormal = Vec(*separatingNormal);
        if (separations.minStep > step) step = separations.minStep;
        close.fraction += step;
        if (close.fraction >= 1.0f) close.fraction = 1.0f;

        const hkpConvexShape* shapeA = ShapeOf(agent.bodyA);
        const hkpConvexShape* shapeB = ShapeOf(agent.bodyB);
        placement.MoveTo(agent, close.fraction);
        alignas(16) clib::hkVector4f normalInA;
        hkpGsk_getClosestFeature(&gsk, shapeA, shapeB, &placement.bToA, &normalInA);
        const __m128 pointOnB = _mm_sub_ps(ClosestPointOnA(gsk, Vec(normalInA)), _mm_mul_ps(Vec(normalInA), Splat<3>(Vec(normalInA))));
        Vec(*separatingNormal) = Rotate(placement.bodyA.rotation, Vec(normalInA));
        motion.planeOrigin = RotateInverse(placement.bToA.rotation, _mm_sub_ps(pointOnB, Vec(placement.bToA.translation)));
        motion.planeNormal = RotateInverse(placement.bodyB.rotation, Vec(*separatingNormal));
        isPlaneKnown = true;
        isFeatureChangePossible = gsk.featureChange != 0;
        close.distance = normalInA.w - shapeA->radius - shapeB->radius;
        separatingNormal->w = close.distance;
    }
    return true;
}

// Looks between the two samples for the time at which the distance is the target's. Returns it; `close.distance` is the distance there.
__forceinline float ToiSearch::FindTargetDistance(float radiusSum) {
    constexpr int kMaxTries = 10;
    float fraction;
    for (int i = 0;;) {
        float change = close.distance - safe.distance;
        if (change > -separations.accuracy) {
            change = 0.5f;
            close.fraction = safe.fraction;
        }
        const bool isClose = !(X(Abs(_mm_set_ss(close.distance - separations.target))) >= separations.accuracy);
        if (isClose) {
            isFeatureChangePossible = false;
            fraction = close.fraction;
        } else {
            float part = (separations.target - safe.distance) / change;
            if (!(part > 0.1f))
                part = 0.1f;
            else if (!(part < 0.9f))
                part = 0.9f;
            fraction = (1.0f - part) * safe.fraction + part * close.fraction;
        }

        placement.MoveTo(agent, fraction);
        if (isFeatureChangePossible) {
            hkpGsk_getClosestFeature(&gsk, ShapeOf(agent.bodyA), ShapeOf(agent.bodyB), &placement.bToA, &normal);
            Vec(pointOnA) = ClosestPointOnA(gsk, Vec(normal));
        } else {
            int vertex = gsk.dimB - 1;  // there is always one
            do gsk.verticesBinA[vertex] = TransformPoint(placement.bToA, gsk.verticesBinB[vertex]);
            while (--vertex >= 0);
            const __m128 direction = RotateInverse(placement.bodyA.rotation, safeNormal);
            GetNormalOfFeatures(gsk.verticesA, gsk.verticesBinA, gsk.dimA, gsk.dimB, &direction, &pointOnA, &normal);
        }

        const float distance = normal.w - radiusSum;
        const bool isFound = !(X(Abs(_mm_set_ss(distance - separations.target))) >= separations.accuracy);
        const bool isIntervalEmpty = !(safe.fraction < close.fraction || safe.fraction > close.fraction);
        const Sample sample = {fraction, distance};
        if (isFound || isClose || isIntervalEmpty || i == kMaxTries - 1) {
            close = sample;
            return fraction;
        }
        (distance >= separations.target ? safe : close) = sample;
        ++i;
    }
}

// The ids of a feature's vertices, 0xFFFF for those that it does not have.
struct FeatureIds {
    uint16_t ids[4];
    uint8_t count;

    __forceinline FeatureIds(const __m128* vertices, int dim) : count((uint8_t)dim) {
        ids[0] = IdOf(vertices[0]);
        ids[1] = count >= 2 ? IdOf(vertices[1]) : 0xFFFF;
        ids[2] = count >= 3 ? IdOf(vertices[2]) : 0xFFFF;
    }
    static __forceinline uint16_t IdOf(const __m128& vertex) { return ((const uint16_t*)&vertex)[6]; }  // the lower half of w
};

// Lets a triangle correct the normal, so that nothing gets caught at the edge to its neighbour.
__forceinline int ToiSearch::Weld(hkContactPoint* contactPoint) {
    const hkpConvexShape* shapeA = ShapeOf(agent.bodyA);
    const hkpConvexShape* shapeB = ShapeOf(agent.bodyB);
    alignas(16) clib::hkVector4f weldedNormal = contactPoint->separatingNormal;
    int result = kContactPointUnmodified;
    if (shapeB->type == kTriangle) {
        FeatureIds feature(gsk.verticesBinB, gsk.dimB);
        result = havok::Calls(shapeB).weldContactPointImpl(feature.ids, feature.count, contactPoint->position, &placement.bodyB, shapeA,
                                                           &placement.bodyA, weldedNormal);
    } else if (shapeA->type == kTriangle) {
        FeatureIds feature(gsk.verticesA, gsk.dimA);
        const __m128 normalFromB = Vec(weldedNormal);
        alignas(16) clib::hkVector4f pointOnTriangle;
        Vec(pointOnTriangle) = _mm_add_ps(_mm_mul_ps(Splat<3>(normalFromB), normalFromB), Vec(contactPoint->position));
        Vec(weldedNormal) = Conjugate(normalFromB);  // the other way round, with the same distance
        result = havok::Calls(shapeA).weldContactPointImpl(feature.ids, feature.count, pointOnTriangle, &placement.bodyA, shapeB,
                                                           &placement.bodyB, weldedNormal);
        Vec(weldedNormal) = Conjugate(Vec(weldedNormal));
    }
    contactPoint->separatingNormal = weldedNormal;
    return result;
}

// The normal has changed: looks for a sphere of A that comes too close along the new one, and puts the contact there.
__forceinline void ToiSearch::HitAgain(float fraction, float maxSpeed, hkContactPoint* contactPoint) {
    SphereMotion weldedMotion;
    weldedMotion.turning[0] = motion.turning[0];
    weldedMotion.turning[1] = motion.turning[1];
    weldedMotion.startFraction = fraction;
    weldedMotion.maxSpeed = maxSpeed;
    SetUp(&weldedMotion, agent);
    weldedMotion.planeNormal = RotateInverse(placement.bodyB.rotation, Vec(contactPoint->separatingNormal));
    weldedMotion.planeOrigin = gsk.verticesBinB[0];
    if (!weldedMotion.spheres) return;

    SphereHit hit;
    hit.fraction = 1.0f;
    sub_140c9ae20(&weldedMotion, &separations, &hit);
    weldedMotion.Free();
    if (hit.fraction < 1.0f) hkVector4_setTransformedPos_a71c0(&contactPoint->position, &placement.bodyA, &hit.sphere);
}

__forceinline void FindToi(ToiSearch* search, clib::hkVector4f* separatingNormal, hkpProcessCollisionOutput* output) {
    const hkpAgent3ProcessInput& agent = search->agent;
    const hkpProcessCollisionInput& input = *agent.input;
    const float minToiDeltaTime = search->separations.minToiDeltaTime;
    if (!search->MoveUntilClose(separatingNormal)) return;

    const float radiusA = ShapeOf(agent.bodyA)->radius;
    const float approach = (search->close.distance - search->safe.distance) / (search->close.fraction - search->safe.fraction);
    const float fraction = search->FindTargetDistance(radiusA + ShapeOf(agent.bodyB)->radius);

    float toi = fraction * input.stepInfo.deltaTime;
    if (!(toi > minToiDeltaTime)) toi = minToiDeltaTime;
    toi += input.stepInfo.startTime;
    if (toi >= output->toi.time || toi >= input.stepInfo.endTime - minToiDeltaTime) return;

    const float distance = search->close.distance;
    alignas(16) hkContactPoint contactPoint;
    hkVector4_setTransformedPos_a71c0(&contactPoint.position, &search->placement.bodyA, &search->pointOnA);
    hkVector4_setRotatedDir(&contactPoint.separatingNormal, &search->placement.bodyA, &search->normal);
    Vec(contactPoint.position) = _mm_add_ps(Scale(Vec(contactPoint.separatingNormal), -radiusA - distance), Vec(contactPoint.position));
    contactPoint.separatingNormal.w = distance;
    const int weldResult = search->Weld(&contactPoint);
    if (weldResult == kRejectContactPoint && input.collisionQualityInfo->enableToiWeldRejection) return;

    // How fast the bodies come apart (below 0: together) at the contact.
    const hkMotionState* motionA = MotionOf(agent.bodyA);
    const hkMotionState* motionB = MotionOf(agent.bodyB);
    const __m128* turning = search->motion.turning;
    const __m128 position = Vec(contactPoint.position);
    const __m128 direction = Vec(contactPoint.separatingNormal);
    const __m128 movementA = _mm_add_ps(Cross(turning[0], _mm_sub_ps(position, CenterOfMassAt(motionA, toi))), Negate(Vec(agent.linearTimInfo)));
    const __m128 movementB = Cross(turning[1], _mm_sub_ps(position, CenterOfMassAt(motionB, toi)));
    float velocity = Dot3(_mm_sub_ps(movementA, movementB), direction);
    if (weldResult == kContactPointModified && velocity > -kEpsilon) {
        const float maxSpeed = MaxTurningSpeed(agent, turning, direction) + Dot3(Vec(agent.linearTimInfo), direction);
        search->HitAgain(fraction, maxSpeed, &contactPoint);
    }
    if (!(approach >= velocity)) {  // better too fast than too slow
        if (approach > velocity * 1.2f) {
            velocity = approach;
        } else {
            velocity = calcSeparatingSpeed(motionA, motionB, &contactPoint.position, &contactPoint.separatingNormal, &Vec(agent.linearTimInfo), turning, toi);
            if (velocity > 0.0f) velocity = 0.0f;
        }
    }
    velocity *= input.stepInfo.invDeltaTime;

    hkContactPointPropertiesWithExtendedUserData16 properties = {};
    properties.internalDataA = 321.0f;  // what it stands for is not known
    hkGskCache16 cache;
    hkpGsk_exitAndExportCacheImpl(&search->gsk, &cache);
    ContactMgrCalls& contactMgr = *(ContactMgrCalls*)agent.contactMgr;
    if (contactMgr.addToiImpl(*agent.bodyA, *agent.bodyB, input, *output, toi, contactPoint, (const hkpGskCache*)&cache, velocity, properties) != kToiAccept) return;

    if (output->toi.time < kMaxTime || output->toi.time > kMaxTime) contactMgr.removeToiImpl(*output->constraintOwner, output->toi.properties);
    output->toi.contactPoint = contactPoint;
    output->toi.time = toi;
    output->toi.seperatingVelocity = velocity;
    output->toi.gskCache = cache;
    output->toi.properties = properties;
}
}  // namespace

// `allowedPenetration` is the smaller one of both bodies.
extern "C" void sub_140c9b230(const hkpAgent3ProcessInput* agent, float allowedPenetration, float minSeparation, float toiSeparation, hkpGskCache* cache,
                              clib::hkVector4f* separatingNormal, hkpProcessCollisionOutput* output) {
    const hkpProcessCollisionInput& input = *agent->input;
    const hkpCollisionQualityInfo& quality = *input.collisionQualityInfo;
    ToiSearch search(*agent);

    const float minSafeDeltaTime = allowedPenetration * quality.minSafeDeltaTime;
    search.separations.target = toiSeparation;
    search.separations.minimum = minSeparation;
    search.separations.minStep =
        (minSafeDeltaTime > quality.minAbsoluteSafeDeltaTime ? minSafeDeltaTime : quality.minAbsoluteSafeDeltaTime) * input.stepInfo.invDeltaTime;
    search.separations.minToiDeltaTime = quality.minToiDeltaTime;
    search.separations.accuracy = allowedPenetration * quality.toiAccuracy;
    search.motion.turning[0] = TurningInStep(MotionOf(agent->bodyA), input.stepInfo.deltaTime);
    search.motion.turning[1] = TurningInStep(MotionOf(agent->bodyB), input.stepInfo.deltaTime);
    LoadCache(&search.gsk, *agent, cache);

    FindToi(&search, separatingNormal, output);

    search.motion.Free();
    if (search.gsk.featureChange) hkpGsk_exitAndExportCacheImpl(&search.gsk, cache);
}
