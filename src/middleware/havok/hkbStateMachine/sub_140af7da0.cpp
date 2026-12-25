// name: hkbStateMachine::removeTransitionsToState_List  // src: GUESS (confidence: high) (sub_140af7d10 calls it for the list of every state)
// Removes from a list all transitions that lead to a state; the last one takes the place of each.
#include "havok_object.h"
#include "types/hkbStateMachineTransitionInfo.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"

extern "C" void sub_140af7da0(int stateId, hkbStateMachine__TransitionInfoArray* list) {
    if (!list)
        return;
    for (int i = 0; i < list->transitions.size;) {
        hkbStateMachineTransitionInfo& info = list->transitions.items[i];
        if (info.toStateId != stateId) {
            ++i;
            continue;
        }
        if (info.transition)
            hkReferencedObject_RemoveReference(info.transition);
        if (info.condition)
            hkReferencedObject_RemoveReference(info.condition);
        const int last = --list->transitions.size;
        if (i != last)
            list->transitions.items[i] = list->transitions.items[last];
    }
}
