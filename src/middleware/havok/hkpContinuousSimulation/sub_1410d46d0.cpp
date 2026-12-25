// name: hkpContinuousSimulation::removeCollisionInformationForAgent  // src: HAVOK_SDK (vtable slot 0xe of hkpContinuousSimulation, declared by hkpSimulation: void removeCollisionInformationForAgent(hkpAgentNnEntry* agent))
// Takes the collisions that were predicted for a pair of bodies out of the list.
#include "havok_toi_events.h"
#include "types/hkpAgentNnEntry.h"

extern "C" void sub_1410d46d0(havok::ContinuousSimulation* self, const hkpAgentNnEntry* agent) {
    for (int i = self->toiEvents.size - 1; i >= 0; --i)
        if (self->toiEvents.items[i].contactMgr == agent->contactMgr) havok::RemoveEvent(self->toiEvents, i);
}
