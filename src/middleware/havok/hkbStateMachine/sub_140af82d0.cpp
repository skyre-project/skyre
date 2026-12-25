// name: hkbStateMachine::removeTransitionInternal  // src: FO4_PDB (hkbStateMachine::removeTransitionInternal, exact hash of the masked bytes, unique on both sides)
// Takes the transition for an event to a state out of the list. The order of the others is kept if asked, otherwise the last
// one takes the free place.
#include "types/hkbCondition.h"
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachineTransitionInfo.h"
#include "types/hkbTransitionEffect.h"
#include "havok_object.h"

extern "C" void sub_140af82d0(hkbStateMachine* self, int eventId, int toStateId, bool keepOrder, clib::hkArrayOf<hkbStateMachineTransitionInfo>* transitions) {
    const int size = transitions->size;
    for (int i = 0; i < size; ++i) {
        hkbStateMachineTransitionInfo& transition = transitions->items[i];
        if (transition.eventId != eventId || transition.toStateId != toStateId) continue;

        if (transition.transition) hkReferencedObject_RemoveReference(transition.transition);
        if (transition.condition) hkReferencedObject_RemoveReference(transition.condition);
        --transitions->size;
        if (keepOrder) {
            const int count = transitions->size;
            for (int k = i; k < count; ++k) transitions->items[k] = transitions->items[k + 1];
        } else if (transitions->size != i) {
            transitions->items[i] = transitions->items[transitions->size];
        }
        return;
    }
}
