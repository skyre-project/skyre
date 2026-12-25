// name: hkpBvTreeAgent::invalidateTim  // src: HAVOK_SDK (vtable slot 0x9 of hkpBvTreeAgent, declared by hkpCollisionAgent: void invalidateTim(hkpCollisionInput* input))
// Forgets the time of impact with every child.
#include "types/hkpBvTreeAgent.h"
#include "types/hkpBvTreeAgent__hkpBvAgentEntryInfo.h"

extern "C" void sub_140c7d840(hkpBvTreeAgent* self, hkpCollisionInput* input) {
    const hkpBvTreeAgent__hkpBvAgentEntryInfo* end = self->collisionPartners.items + self->collisionPartners.size;
    for (const hkpBvTreeAgent__hkpBvAgentEntryInfo* partner = self->collisionPartners.items; partner != end; ++partner)
        if (partner->collisionAgent) partner->collisionAgent->invalidateTim(input);
}
