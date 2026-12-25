// name: hkpBvTreeAgent::warpTime  // src: HAVOK_SDK (vtable slot 0xa of hkpBvTreeAgent, declared by hkpCollisionAgent: void warpTime(float oldTime, float newTime, hkpCollisionInput* input))
// Moves the time of impact with every child to another time.
#include "types/hkpBvTreeAgent.h"
#include "types/hkpBvTreeAgent__hkpBvAgentEntryInfo.h"

extern "C" void sub_140c7d8a0(hkpBvTreeAgent* self, float oldTime, float newTime, hkpCollisionInput* input) {
    const hkpBvTreeAgent__hkpBvAgentEntryInfo* end = self->collisionPartners.items + self->collisionPartners.size;
    for (const hkpBvTreeAgent__hkpBvAgentEntryInfo* partner = self->collisionPartners.items; partner != end; ++partner)
        if (partner->collisionAgent) partner->collisionAgent->warpTime(oldTime, newTime, input);
}
