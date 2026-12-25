// name: hkGskManifold_addPoint  // src: HAVOK_SDK (confidence: high) (the library declares it with these ten parameters and these return values; its caller is hkGskAgentUtil_processCollisionNoTim)
// Adds a contact point to the manifold of two convex shapes, as its first one. If there are four already, the least useful one
// makes room, which may be the new one. The manifold keeps the vertex numbers of all its points in one list behind them, those
// of shape A first; a point refers to them by their place there.
#include <string.h>
#include "havok_gsk.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCdPoint.h"
#include "types/hkpProcessCollisionOutput.h"

using havok::GskContactPoint;
using havok::GskManifold;

struct hkpProcessCollisionInput;

enum AddStatus {  // hkpGskManifoldAddStatus
    kPointReplaced0 = 0,  // to kPointReplaced3 = 3: the new point takes this place in the array of results
    kPointAdded = 4,
    kPointRejected = 5,
    kTwoPointsRejected = 6,  // an old point was removed and the new one refused
};
enum MgrHandling { kCreateIdAlways = 0,
                   kNoIdForPotentials = 1 };  // hkpGskManifoldUtilMgrHandling

constexpr unsigned short kInvalidContactPoint = 0xFFFF;  // HK_INVALID_CONTACT_POINT
constexpr int kVertexStep = 16;  // places are stored times the size of a vector

extern "C" int SelectSimplexVertexToReplace(const hkpProcessCdPoint* points);  // 140c9a3a0: which of five points is worth least
extern "C" void hkGskManifold_garbageCollectVertices(GskManifold* manifold);  // 140c9a740: removes the vertex numbers that no point uses

static __forceinline unsigned short* VertexList(GskManifold& manifold) { return (unsigned short*)&manifold.contactPoints[manifold.numContactPoints]; }
static __forceinline int NumVertices(const GskManifold& manifold) { return manifold.numVertsA + manifold.numVertsB; }

static __forceinline void CopyPoint(hkpProcessCdPoint& to, const hkpProcessCdPoint& from) {
    to.contact = from.contact;
    to.contactPointId = from.contactPointId;
}

// Changes the number of points and moves the list of vertices behind the last one. It is copied in pairs of numbers.
static __forceinline void GrowByOnePoint(GskManifold& manifold) {
    const auto* from = (const unsigned int*)&manifold.contactPoints[manifold.numContactPoints];
    auto* to = (unsigned int*)&manifold.contactPoints[manifold.numContactPoints + 1];
    for (int i = (NumVertices(manifold) - 1) >> 1; i >= 0; --i) to[i] = from[i];
    ++manifold.numContactPoints;
}
static __forceinline void ShrinkByOnePoint(GskManifold& manifold) {
    const auto* from = (const unsigned int*)&manifold.contactPoints[manifold.numContactPoints];
    auto* to = (unsigned int*)&manifold.contactPoints[manifold.numContactPoints - 1];
    const int numPairs = ((NumVertices(manifold) - 1) >> 1) + 1;
    --manifold.numContactPoints;
    for (int i = 0; i < numPairs; ++i) to[i] = from[i];
}

// The place of a vertex of shape A; a new one goes behind the others of A, so all of B move up.
static __forceinline int PlaceOfVertexA(GskManifold& manifold, unsigned short* list, unsigned short vertex, bool& isNew) {
    int place = 0;
    while (place < manifold.numVertsA && list[place] != vertex) ++place;
    isNew = place == manifold.numVertsA;
    if (isNew) {
        for (int i = NumVertices(manifold); i > place; --i) list[i] = list[i - 1];
        list[place] = vertex;
        ++manifold.numVertsA;
    }
    return place;
}

static __forceinline int PlaceOfVertexB(GskManifold& manifold, unsigned short* list, unsigned short vertex) {
    const int end = NumVertices(manifold);
    int place = manifold.numVertsA;
    while (place < end && list[place] != vertex) ++place;
    if (place >= end) {
        list[place] = vertex;
        ++manifold.numVertsB;
    }
    return place;
}

extern "C" int sub_140c99eb0(GskManifold* manifold, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output,
                             hkpGskCache* newPoint, hkpProcessCdPoint* newCdPoint, hkpProcessCdPoint* resultPoints, hkpContactMgr* contactMgr,
                             int mgrHandling) {
    int status = kPointAdded;
    unsigned short id = kInvalidContactPoint;
    GskContactPoint* points = manifold->contactPoints;
    if (manifold->numContactPoints == havok::kMaxGskVertices) {
        status = SelectSimplexVertexToReplace(resultPoints);
        if (status == kPointAdded) return kPointRejected;
        contactMgr->removeContactPointImpl(points[status].id, output->constraintOwner);
        points[status] = points[status ? 0 : 1];
        hkGskManifold_garbageCollectVertices(manifold);
        id = contactMgr->addContactPointImpl(bodyA, bodyB, input, output, newPoint, newCdPoint);
        if (id == kInvalidContactPoint) {
            points[0] = points[3];
            ShrinkByOnePoint(*manifold);
            CopyPoint(resultPoints[status], resultPoints[3]);
            return kTwoPointsRejected;
        }
        newCdPoint->contactPointId = id;
        CopyPoint(resultPoints[status], *newCdPoint);
    } else {
        if (mgrHandling == kCreateIdAlways || newPoint->dimB == 3) {
            id = contactMgr->addContactPointImpl(bodyA, bodyB, input, output, newPoint, newCdPoint);
            if (id == kInvalidContactPoint) return kPointRejected;
        }
        newCdPoint->contactPointId = id;
        GskContactPoint& behindLast = points[manifold->numContactPoints];
        GrowByOnePoint(*manifold);
        behindLast = points[0];
    }

    GskContactPoint& point = points[0];
    point.dimA = newPoint->dimA;
    point.dimB = newPoint->dimB;
    memset(point.vertices, 0, sizeof(point.vertices));
    point.id = id;
    unsigned short* list = VertexList(*manifold);

    int shiftOfB = 0;
    for (int i = 0; i < newPoint->dimA; ++i) {
        bool isNew;
        const int place = PlaceOfVertexA(*manifold, list, newPoint->vertices[i], isNew);
        if (isNew) shiftOfB += kVertexStep;
        point.vertices[i] = place * kVertexStep;
    }
    if (shiftOfB) {
        for (int p = 1; p < manifold->numContactPoints; ++p) {
            GskContactPoint& other = points[p];
            for (int i = other.dimA; i < other.dimA + other.dimB; ++i) other.vertices[i] += (unsigned char)shiftOfB;
        }
    }

    for (int i = 0; i < newPoint->dimB; ++i) {
        const int place = PlaceOfVertexB(*manifold, list, newPoint->vertices[newPoint->dimA + i]);
        point.vertices[newPoint->dimA + i] = place * kVertexStep;
    }
    return status;
}
