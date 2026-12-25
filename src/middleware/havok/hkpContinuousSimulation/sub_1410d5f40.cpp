// name: hkpContinuousSimulation::removeToiEventsOfEntity  // src: LE_MAP (matched by call graph: the one unmatched callee of a matched caller)
// Takes the predicted collisions of one entity out of the list.
#include "havok_toi_events.h"

extern "C" void sub_1410d5f40(havok::ContinuousSimulation* self, const hkpEntity* entity) {
    for (int i = 0; i < self->toiEvents.size; ++i) {
        const havok::ToiEvent& event = self->toiEvents.items[i];
        if (event.entities[0] == entity || event.entities[1] == entity) {
            havok::CancelEvent(self->toiEvents, i);
            --i;
        }
    }
}
