// name: hkbStateMachine::updateTransitionIntervalsForEvent  // src: FO4_PDB (order: between 140af82d0 and 140af88c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 154, here 153)
// An event opens or closes the time in which a transition may start: keeps a byte of flags for each transition up to date.
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachineTransitionInfo.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"

extern "C" void sub_140af87b0(hkbStateMachine* self, int eventId, const hkbStateMachine__TransitionInfoArray* transitions,
                              clib::hkArrayOf<unsigned char>* openIntervals) {
    enum { kUseTriggerInterval = 1,
           kUseInitiateInterval = 2 };  // hkbStateMachine::TransitionInfo's flags
    enum { kInTriggerInterval = 1,
           kInInitiateInterval = 2 };  // of a byte in openIntervals

    if (!transitions) return;
    const int count = transitions->transitions.size;
    for (int i = 0; i < count; ++i) {
        const hkbStateMachineTransitionInfo& transition = transitions->transitions.items[i];
        unsigned char& open = openIntervals->items[i];
        if (transition.flags & kUseInitiateInterval) {
            if (transition.initiateInterval.enterEventId == eventId) open |= kInInitiateInterval;
            if (transition.initiateInterval.exitEventId == eventId) open &= ~kInInitiateInterval;
        }
        if (transition.flags & kUseTriggerInterval) {
            if (transition.triggerInterval.enterEventId == eventId) open |= kInTriggerInterval;
            if (transition.triggerInterval.exitEventId == eventId) open &= ~kInTriggerInterval;
        }
    }
}
