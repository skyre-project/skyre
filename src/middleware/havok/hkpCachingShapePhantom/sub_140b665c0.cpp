// name: hkpCachingShapePhantom::getClosestPoints  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x11 of hkpShapePhantom; Havok's name for it; CommonLib: GetClosestPoints)
// Gives a collector the points where the phantom comes closest to what it touches.
#include "types/hkpCachingShapePhantom.h"
#include "types/hkpCachingShapePhantom__CollisionDetail.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b665c0(hkpCachingShapePhantom* self, hkpCdPointCollector* collector, hkpCollisionInput* input) {
    if (!input) input = (hkpCollisionInput*)self->world->collisionInput;
    for (int i = self->collisionDetails.size - 1; i >= 0; --i) {
        const auto& detail = self->collisionDetails.items[i];
        detail.agent->getClosestPoints(&self->collidable, detail.collidable, input, collector);
    }
}
