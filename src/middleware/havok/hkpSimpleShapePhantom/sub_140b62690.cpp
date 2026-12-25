// name: hkpSimpleShapePhantom::getPenetrations  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x12 of hkpShapePhantom; Havok's name for it; CommonLib: GetPenetrations)
// Finds out which of the collidables near the phantom really penetrate it; stops when the collector has enough. The function that
// tests two shapes comes from the dispatcher's table for their types.
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpShape.h"
#include "types/hkpSimpleShapePhantom.h"
#include "types/hkpSimpleShapePhantom__CollisionDetail.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b62690(const hkpSimpleShapePhantom* self, hkpCdBodyPairCollector& collector, const hkpCollisionInput* input) {
    using GetPenetrations = void (*)(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector);

    if (!input) input = (const hkpCollisionInput*)self->world->collisionInput;
    const hkpCollisionDispatcher* dispatcher = input->dispatcher;
    for (int i = self->collisionDetails.size - 1; i >= 0; --i) {
        const hkpCollidable& other = *self->collisionDetails.items[i].collidable;
        const int agentType = dispatcher->agent2Types[(int)self->collidable.shape->type][(int)other.shape->type];
        auto getPenetrations = (GetPenetrations)dispatcher->agent2Func[agentType].getPenetrationsFunc;
        getPenetrations(self->collidable, other, *input, collector);
        if (collector.earlyOut) break;
    }
}
