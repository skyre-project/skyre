// name: hkpCharacterProxy::UpdateManifold  // src: COMMONLIB (vtable slot 0x3: virtual void UpdateManifold(const hkpAllCdPointCollector& a_startPointCollector, const hkpAllCdPointCollector& a_castCollector, hkArray<hkpRootCdPoint>& a_manifold, hkArray<hkpRigidBody*>& a_bodies, hkArray<hkpPhantom*>& a_phantoms, bool a_isMultithreaded = false))
// Brings the character's list of contacts up to date with the hits of this step: each old contact takes over the new hit that is
// most like it or goes away, the nearest hits that are left and the first hit along the way are added, and contacts that mean the
// same surface are thrown out. If only one thread runs, the character then listens to the bodies and phantoms it touches.
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "types/hkpAllCdPointCollector.h"
#include "types/hkpCharacterProxy.h"
#include "types/hkpRootCdPoint.h"

struct hkpRigidBody;
struct hkpPhantom;

using Manifold = clib::hkArrayOf<hkpRootCdPoint>;

extern "C" void hkpEntity_removeEntityListener(hkpRigidBody* body, hkpEntityListener* listener);  // 140b4aca0: removeEntityListener
extern "C" void hkpPhantom_removePhantomListener(hkpPhantom* phantom, hkpPhantomListener* listener);  // 140b6f620: removePhantomListener
extern "C" float hkpCharacterProxy_surfaceDistance(const hkpCharacterProxy* self, const hkpRootCdPoint* a, const hkpRootCdPoint* b);  // 140ba18f0: surfaceDistance
extern "C" int hkpCharacterProxy_findContact(hkpCharacterProxy* self, const hkpRootCdPoint* point, const Manifold* manifold);  // 140ba06a0: findContact
extern "C" void hkpCharacterProxy_fireContactAdded(hkpCharacterProxy* self, hkpRootCdPoint* contact);  // 140ba08d0: fireContactAdded
extern "C" void hkpCharacterProxy_fireContactRemoved(hkpCharacterProxy* self, hkpRootCdPoint* contact);  // 140ba0930: fireContactRemoved
extern "C" void hkpCharacterProxy_addEntityOrPhantom(hkpCharacterProxy* self, hkpCollidable* collidable, clib::hkArrayOf<hkpRigidBody*>* bodies,
                                                     clib::hkArrayOf<hkpPhantom*>* phantoms);  // addEntityOrPhantom

constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX, a little less than FLT_MAX
constexpr float kMaxDifferenceOfOneContact = 1.1f;
constexpr float kMinDifferenceOfContacts = 0.1f;

static __forceinline void CopyHit(hkpRootCdPoint& to, const hkpRootCdPoint& from) {
    to.contact = from.contact;
    to.rootCollidableA = from.rootCollidableA;
    to.shapeKeyA = from.shapeKeyA;
    to.rootCollidableB = from.rootCollidableB;
    to.shapeKeyB = from.shapeKeyB;
}

static __forceinline void Add(Manifold& manifold, const hkpRootCdPoint& hit) {
    havok::ReserveOneMore<(int)sizeof(hkpRootCdPoint)>(manifold);
    CopyHit(manifold.items[manifold.size], hit);
    ++manifold.size;
}

// The last contact takes the place of the removed one.
static __forceinline void RemoveAt(Manifold& manifold, int i) {
    if (--manifold.size != i) manifold.items[i] = manifold.items[manifold.size];
}

// Tells the listeners if the contact is now with another body.
static __forceinline void Replace(hkpCharacterProxy* self, hkpRootCdPoint& contact, hkpRootCdPoint& hit) {
    if (hit.rootCollidableB != contact.rootCollidableB) {
        hkpCharacterProxy_fireContactRemoved(self, &contact);
        hkpCharacterProxy_fireContactAdded(self, &hit);
    }
    CopyHit(contact, hit);
}

// The hit that is most like the contact, -1 if none is.
static __forceinline int FindMostSimilar(const hkpCharacterProxy* self, const hkpRootCdPoint* hits, int numHits, const hkpRootCdPoint& contact) {
    int best = -1;
    float bestDifference = kMaxDifferenceOfOneContact;
    for (int i = 0; i < numHits; ++i) {
        const float difference = hkpCharacterProxy_surfaceDistance(self, &hits[i], &contact);
        if (!(difference >= bestDifference)) {
            bestDifference = difference;
            best = i;
        }
    }
    return best;
}

static __forceinline bool IsLikeAnEarlierOne(const hkpCharacterProxy* self, const Manifold& manifold, int i) {
    const hkpRootCdPoint* contacts = manifold.items;
    for (int k = i - 1; k >= 0; --k)
        if (!(hkpCharacterProxy_surfaceDistance(self, &contacts[i], &contacts[k]) >= kMinDifferenceOfContacts)) return true;
    return false;
}

extern "C" void sub_140b9f720(hkpCharacterProxy* self, const hkpAllCdPointCollector* startPointCollector, const hkpAllCdPointCollector* castCollector,
                              Manifold* manifold, clib::hkArrayOf<hkpRigidBody*>* bodies, clib::hkArrayOf<hkpPhantom*>* phantoms,
                              bool isMultithreaded) {
    if (!isMultithreaded) {
        for (int i = 0; i < bodies->size; ++i) hkpEntity_removeEntityListener(bodies->items[i], self);
        for (int i = 0; i < phantoms->size; ++i) hkpPhantom_removePhantomListener(phantoms->items[i], self);
        bodies->size = 0;
        phantoms->size = 0;
    }

    // a copy of the hits at the start point; those that a contact has taken over leave it
    const int numHits = startPointCollector->hits.size;
    const int numBytes = havok::RoundUp(numHits * (int)sizeof(hkpRootCdPoint), 128);
    auto* hits = numHits ? (hkpRootCdPoint*)havok::StackAlloc(numBytes) : nullptr;
    float nearest = kRealMax;
    for (int i = 0; i < numHits; ++i) {
        CopyHit(hits[i], startPointCollector->hits.items[i]);
        const float distance = hits[i].contact.separatingNormal.w;
        if (!(distance >= nearest)) nearest = distance;
    }
    int numLeft = numHits;

    for (int i = manifold->size - 1; i >= 0; --i) {
        hkpRootCdPoint& contact = manifold->items[i];
        const int k = FindMostSimilar(self, hits, numLeft, contact);
        if (k < 0) {
            hkpCharacterProxy_fireContactRemoved(self, &contact);
            RemoveAt(*manifold, i);
            continue;
        }
        Replace(self, contact, hits[k]);
        if (--numLeft != k) hits[k] = hits[numLeft];
    }

    for (int i = 0; i < numLeft; ++i) {
        const float distance = hits[i].contact.separatingNormal.w;
        if (nearest < distance || nearest > distance) continue;
        const int k = hkpCharacterProxy_findContact(self, &hits[i], manifold);
        if (k >= 0) {
            Replace(self, manifold->items[k], hits[i]);
        } else {
            Add(*manifold, hits[i]);
            hkpCharacterProxy_fireContactAdded(self, &hits[i]);
        }
    }

    if (castCollector->hits.size > 0) {
        hkpRootCdPoint* firstHit = castCollector->hits.items;
        if (hkpCharacterProxy_findContact(self, firstHit, manifold) == -1) {
            Add(*manifold, *firstHit);
            hkpCharacterProxy_fireContactAdded(self, firstHit);
        }
    }

    for (int i = manifold->size - 1; i > 0; --i) {
        if (!IsLikeAnEarlierOne(self, *manifold, i)) continue;
        hkpCharacterProxy_fireContactRemoved(self, &manifold->items[i]);
        RemoveAt(*manifold, i);
    }

    if (!isMultithreaded)
        for (int i = 0; i < manifold->size; ++i) hkpCharacterProxy_addEntityOrPhantom(self, manifold->items[i].rootCollidableB, bodies, phantoms);

    havok::StackFree(hits, numBytes);
}
