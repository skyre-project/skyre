// name: hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision  // src: GUESS (confidence: medium) (hkpEndOfStepCallbackUtil::postSimulationCallback, sub_140b81280, calls it for each registered (contact manager, listener, source); the events are hkpContactPointEvent of type 3)
// sub_140b81110: tells a contact listener about the contact points of a collision at the end of a step: one event for
// each point in order (the counter runs down to 0, which marks the last), for the points marked in their properties, or for all of them when the constraint
// asks for callbacks for the full manifold.
#include "types/hkConstraintInternal.h"
#include "types/hkpContactPointEvent.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpSimpleContactConstraintAtom.h"

namespace {
struct Struct_140b81110_listener {  // hkpContactListener as called here
    virtual void contactPointCallback(const hkpContactPointEvent* event);  // 00  // src: HAVOK_SDK (names only)
};

const int kManifoldAtEndOfStep = 3;  // hkpContactPointEvent::Type  // src: GUESS (medium)
const unsigned char kCallbackRequestFullManifold = 0x8;  // hkConstraintInternal callback request  // src: GUESS (medium)
const unsigned char kPointWantsCallback = 0x1;  // the contact point properties' flags  // src: GUESS (low)
const int kContactPointBytes = 0x20;

struct Struct_140b81110_properties {  // the start of a contact point's properties, as far as this function reads them
    unsigned char unk00[0x13];
    unsigned char flags;  // 13
    unsigned char unk14[0xC];
    unsigned int shapeKeys[1];  // 20  the extended user data
};
static_assert(sizeof(Struct_140b81110_properties) == 0x24, "Struct_140b81110_properties layout");
}

extern "C" void sub_140b81110(hkpSimpleConstraintContactMgr* mgr /* src: GUESS (high) */, Struct_140b81110_listener* listener /* src: GUESS (high) */,
                              int source /* src: GUESS (high) */) {
    hkpEntity* bodyA = mgr->getConstraintInstance()->entities[0];
    hkpEntity* bodyB = mgr->getConstraintInstance()->entities[1];
    const hkpSimpleContactConstraintAtom* atom = mgr->contactConstraintData.atom;
    const unsigned int stride = atom->contactPointPropertiesStriding;
    const int count = atom->numContactPoints;
    // contact points follow the atom; the properties follow all reserved points
    char* point = (char*)atom + sizeof(hkpSimpleContactConstraintAtom);
    char* properties = point + kContactPointBytes * atom->numReservedContactPoints;
    const bool fullManifold = (mgr->getConstraintInstance()->internal->callbackRequest & kCallbackRequestFullManifold) != 0;

    const int last = count - 1;
    for (int i = last; i >= 0; --i) {
        Struct_140b81110_properties* pointProperties = (Struct_140b81110_properties*)properties;
        if ((pointProperties->flags & kPointWantsCallback) || fullManifold) {
            hkpContactPointEvent event;
            event.source = source;
            event.bodies[0] = (hkpRigidBody*)bodyA;
            event.bodies[1] = (hkpRigidBody*)bodyB;
            event.contactMgr = mgr;
            event.type = kManifoldAtEndOfStep;
            event.contactPoint = (hkContactPoint*)point;
            event.contactPointProperties = (hkpContactPointProperties*)properties;
            event.firingCallbacksForFullManifold = fullManifold;
            event.firstCallbackForFullManifold = i == last;
            event.lastCallbackForFullManifold = i == 0;
            event.separatingVelocity = nullptr;
            event.rotateNormal = nullptr;
            event.shapeKeyStorage = pointProperties->shapeKeys;
            event.accumulators[0] = nullptr;
            event.accumulators[1] = nullptr;
            listener->contactPointCallback(&event);
        }
        point += kContactPointBytes;
        properties += stride;
    }
}
