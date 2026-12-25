// name: hkGskAgentUtil_processCollisionNoTim  // src: LE_MAP (?hkGskAgentUtil_processCollisionNoTim@@YAXABUhkpAgent3Input@@PAUhkpAgentEntry@@PAXAAVhkpGskCache@@AAUhkpGskManifold@@AAVhkVector4@@HAAUhkpProcessCollisionOutput@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Finds the closest points of two convex shapes and brings their contact manifold up to date: the old contact points are checked
// again, the new one is added, and the contact manager gets to know what is new or gone.
#include "havok_gsk.h"
#include "types/hkpAgent3Input.h"
#include "types/hkpAgentEntry.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCdPoint.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionOutput__ContactRef.h"
#include "types/hkpProcessCollisionOutput__PotentialInfo.h"

using havok::GskManifold;

namespace {
constexpr int kSuccess = 0, kFailure = 1;  // hkResult
constexpr unsigned int kTriangleShape = 3;  // HK_SHAPE_TRIANGLE
constexpr unsigned char kWeldingNone = 6;  // hkpWeldingUtility::WELDING_TYPE_NONE
constexpr unsigned char kNormalWelded = 0x10;  // in gskFlags
constexpr int kInvalidContactPoint = 0xFFFF;  // HK_INVALID_CONTACT_POINT
constexpr int kDimOfEdgesOrFaces = 4;  // the features have this many vertices together: a point that is sure to stay
constexpr int kMaxVertices = 16;

enum WeldResult { kRejectPoint = 0,
                  kNormalChanged = 1,
                  kNormalKept = 2 };
enum PointExistsFlags { kInManifold = 1,
                        kFeatureRemoved = 2 };  // hkpGskManifoldPointExistsFlags
enum AddStatus {  // hkpGskManifoldAddStatus
    kPointAdded = 4,  // less: the new point took this place in the array of results
    kPointRejected = 5,
    kTwoPointsRejected = 6,
};

struct alignas(16) ManifoldWork {  // hkpGskManifoldWork
    clib::hkVector4f vertices[kMaxVertices];  // 00  in world space, those of shape A first
    __m128 masterNormal;                      // 100
    float radiusA;                            // 110
    float radiusB;                            // 114
    float keepContact;                        // 118  the tolerance
    float radiusSumSquared;                   // 11C  of both radii and the tolerance
};
static_assert(offsetof(ManifoldWork, masterNormal) == 0x100 && sizeof(ManifoldWork) == 0x120, "ManifoldWork layout");

struct ReserveCalls {  // the slot of hkpContactMgr whose signature the generated header does not know
    virtual void Destroy(unsigned int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual int reserveContactPointsImpl(int numPoints);  // 20
};
}  // namespace

extern "C" int hkpGsk_getClosestPoint(const havok::ClosestPointInput* input, hkpGskCache* cache, __m128* normalOut, __m128* pointOnB);  // 140c977d0: getClosestPoint
extern "C" int hkGskManifold_doesPointExistAndResort(GskManifold* manifold, const hkpGskCache* newPoint);  // 140c99170: doesPointExistAndResort
// Checks the old contact points, the first one only if it is not the new one, and writes those that stay. Not 0: some are gone.
extern "C" int hkGskManifold_verifyAndGetPoints(GskManifold* manifold, const ManifoldWork* work, int isFirstPointNew, hkpProcessCollisionOutput* output, hkpContactMgr* contactMgr);  // 140c99320
extern "C" int hkGskManifold_addPoint(GskManifold* manifold, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output,
                                      hkpGskCache* newPoint, hkpProcessCdPoint* newCdPoint, hkpProcessCdPoint* resultPoints, hkpContactMgr* contactMgr,
                                      int mgrHandling);  // addPoint
extern "C" void hkpGskManifold_removePoint(GskManifold* manifold, int index);  // 140c9a2a0: removes a contact point
extern "C" void hkGskManifold_cleanup(GskManifold* manifold, hkpContactMgr* contactMgr, hkpConstraintOwner* constraintOwner);  // 140c9a310: removes all of them

static __forceinline const clib::hkTransformf* TransformOf(const hkpCdBody* body) { return (const clib::hkTransformf*)body->motion; }

// Lets a triangle of a mesh correct the normal, so that nothing gets stuck at its edges.
static __forceinline int WeldNormal(const hkpAgent3Input* input, hkpGskCache* cache, __m128& pointOnB, __m128& normal) {
    const hkpShape* shapeA = input->bodyA->shape;
    const hkpShape* shapeB = input->bodyB->shape;
    const clib::hkTransformf* transformA = TransformOf(input->bodyA);
    const clib::hkTransformf* transformB = TransformOf(input->bodyB);
    auto& point = (clib::hkVector4f&)pointOnB;
    auto& normalInOut = (clib::hkVector4f&)normal;
    if (shapeB->type == kTriangleShape)
        return havok::Calls(shapeB).weldContactPointImpl(cache->vertices + cache->dimA, cache->dimB, point, transformB, shapeA, transformA, normalInOut);
    if (shapeA->type != kTriangleShape || ((const havok::TriangleShape*)shapeA)->weldingType == kWeldingNone) return kNormalKept;

    // The normal points from B to A; for a triangle that is A it is turned round.
    normal = hksimd::Conjugate(normal);
    const int result = havok::Calls(shapeA).weldContactPointImpl(cache->vertices, cache->dimA, point, transformA, shapeB, transformB, normalInOut);
    normal = hksimd::Conjugate(normal);
    return result;
}

static __forceinline void GetVertices(const hkpCdBody* body, const unsigned short* ids, int numIds, clib::hkVector4f* vertices) {
    havok::Calls(body->shape).convertVertexIdsToVerticesImpl(ids, numIds, vertices);
    const clib::hkTransformf transform = *TransformOf(body);
    int i = numIds - 1;
    do {
        hksimd::Vec(vertices[i]) = hksimd::TransformPoint(transform, hksimd::Vec(vertices[i]));
    } while (--i >= 0);
}

static __forceinline int CheckOldPoints(const hkpAgent3Input* input, GskManifold* manifold, __m128 normal, int isFirstPointNew,
                                        hkpProcessCollisionOutput* output) {
    const float radiusA = ((const hkpConvexShape*)input->bodyA->shape)->radius;
    const float radiusB = ((const hkpConvexShape*)input->bodyB->shape)->radius;
    const float tolerance = input->input->tolerance;
    const float reach = radiusA + tolerance + radiusB;
    ManifoldWork work;
    work.masterNormal = normal;
    work.radiusA = radiusA;
    work.radiusB = radiusB;
    work.keepContact = tolerance;
    work.radiusSumSquared = reach * reach;
    if (manifold->numContactPoints) {
        const auto* ids = (const unsigned short*)&manifold->contactPoints[manifold->numContactPoints];
        GetVertices(input->bodyA, ids, manifold->numVertsA, work.vertices);
        GetVertices(input->bodyB, ids + manifold->numVertsA, manifold->numVertsB, work.vertices + manifold->numVertsA);
    }
    return hkGskManifold_verifyAndGetPoints(manifold, &work, isFirstPointNew, output, input->contactMgr);
}

// A point that the manifold has accepted needs a number from the contact manager. With a list of potential contacts it only gets on
// that list, if the contact manager has room for it. Returns the point, or the first one of this call if it was refused.
static __forceinline hkpProcessCdPoint* RegisterPoint(const hkpAgent3Input* input, hkpAgentEntry* entry, void* agentData, hkpGskCache* cache,
                                                      GskManifold* manifold, hkpProcessCdPoint* point, hkpProcessCdPoint* firstPoint,
                                                      hkpProcessCollisionOutput* output) {
    if (point->contactPointId == kInvalidContactPoint) {
        hkpContactMgr* contactMgr = input->contactMgr;
        if (output->potentialContacts && entry) {
            if (((ReserveCalls*)contactMgr)->reserveContactPointsImpl(1) != kSuccess) {
                hkpGskManifold_removePoint(manifold, 0);
                return firstPoint;
            }
            hkpProcessCollisionOutput__ContactRef* potential = output->potentialContacts->firstFreePotentialContact++;
            potential->agentData = agentData;
            potential->contactPoint = point;
            potential->agentEntry = entry;
        } else {
            point->contactPointId = contactMgr->addContactPointImpl(input->bodyA, input->bodyB, input->input, output, cache, point);
            if (point->contactPointId == kInvalidContactPoint) {
                hkpGskManifold_removePoint(manifold, 0);
                return firstPoint;
            }
            manifold->contactPoints[0].id = point->contactPointId;
        }
    }
    ++output->firstFreeContactPoint;
    return point;
}

extern "C" void sub_140c9a890(const hkpAgent3Input* input, hkpAgentEntry* entry, void* agentData, hkpGskCache* cache, GskManifold* manifold,
                              __m128* separatingNormal, int forceAddPoint, hkpProcessCollisionOutput* output) {
    havok::ClosestPointInput query;
    query.bToA = &input->aTb;
    query.transformA = TransformOf(input->bodyA);
    query.shapeA = (const hkpConvexShape*)input->bodyA->shape;
    query.shapeB = (const hkpConvexShape*)input->bodyB->shape;
    query.collisionTolerance = input->input->tolerance;
    auto& gskFlags = ((hkpGskCache*)agentData)->gskFlags;
    gskFlags &= ~kNormalWelded;

    __m128 pointOnB;
    if (hkpGsk_getClosestPoint(&query, cache, separatingNormal, &pointOnB) == kFailure) {
        if (manifold->numContactPoints) hkGskManifold_cleanup(manifold, input->contactMgr, output->constraintOwner);
        return;
    }

    __m128 normal = *separatingNormal;
    const int weldResult = WeldNormal(input, cache, pointOnB, normal);
    if (weldResult == kRejectPoint) {
        hkGskManifold_cleanup(manifold, input->contactMgr, output->constraintOwner);
        return;
    }
    if (weldResult == kNormalChanged) gskFlags |= kNormalWelded;

    const int exists = hkGskManifold_doesPointExistAndResort(manifold, cache);
    const int isInManifold = exists & kInManifold;
    int mustAdd = forceAddPoint | (exists & kFeatureRemoved);
    hkpProcessCdPoint* const firstPoint = output->firstFreeContactPoint;
    if (manifold->numContactPoints > isInManifold) mustAdd |= CheckOldPoints(input, manifold, normal, isInManifold, output);

    hkpProcessCdPoint* point = output->firstFreeContactPoint;
    hksimd::Vec(point->contact.position) = pointOnB;
    hksimd::Vec(point->contact.separatingNormal) = normal;
    if (isInManifold) {
        point->contactPointId = manifold->contactPoints[0].id;
        ++output->firstFreeContactPoint;
    } else {
        const hkpCollisionQualityInfo* quality = input->input->collisionQualityInfo;
        const float createDistance = cache->dimA + cache->dimB == kDimOfEdgesOrFaces ? quality->create4dContact : quality->createContact;
        if (createDistance > hksimd::W(*separatingNormal) || mustAdd) {
            const int status = hkGskManifold_addPoint(manifold, input->bodyA, input->bodyB, input->input, output, cache, point, firstPoint, input->contactMgr,
                                                      input->input->enableDeprecatedWelding);
            if (status == kPointAdded) {
                point = RegisterPoint(input, entry, agentData, cache, manifold, point, firstPoint, output);
            } else if (status == kPointRejected) {
                point = firstPoint;
            } else if (status == kTwoPointsRejected) {
                --output->firstFreeContactPoint;
                point = firstPoint;
            } else {
                point = firstPoint + status;
            }
        }
    }

    // One contact point stands for all of this pair.
    if (output->potentialContacts && point < output->firstFreeContactPoint) *output->potentialContacts->firstFreeRepresentativeContact++ = point;
}
