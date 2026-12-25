// name: hkpContinuousSimulation::removeToiEventsOfEntities  // src: LE_MAP (matched by call graph: the one unmatched callee of a matched caller)
// Takes the predicted collisions of some entities out of the list.
#include "havok_map.h"
#include "havok_toi_events.h"
#include "global_names.h"  // global names
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* map, void* allocator, int numElements);  // 140aa6d10: hkMapBase::reserve

extern "C" void sub_1410d5db0(havok::ContinuousSimulation* self, hkpEntity** entities, int numEntities) {
    if (self->toiEvents.size == 0) return;

    clib::hkMapOf entitySet;
    entitySet.elem = nullptr;
    entitySet.numElems = 0;
    entitySet.hashMod = -1;
    if (numEntities) hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&entitySet, hkContainerHeapAllocator_s_alloc, numEntities);
    for (int i = 0; i < numEntities; ++i) havok::Insert(&entitySet, entities[i], 0);

    for (int i = 0; i < self->toiEvents.size; ++i) {
        const havok::ToiEvent& event = self->toiEvents.items[i];
        const int slotA = hkMapBase_findKey(&entitySet, event.entities[0]);
        const int slotB = hkMapBase_findKey(&entitySet, event.entities[1]);
        if (havok::IsValid(entitySet, slotA) || havok::IsValid(entitySet, slotB)) {
            havok::CancelEvent(self->toiEvents, i);
            --i;
        }
    }
    hkMapBase_clearAndDeallocate_a66b0(&entitySet, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&entitySet);
}
