// name: hkbStateMachine::updateTransitionIntervalsForEvent  // src: HAVOK_SDK (declared in hkbStateMachine.h; for the current state's transitions and the wildcard ones)
// sub_140af8850: indexed sub-object dispatch to sub_140af87b0 (second call if [a1+0xA0] != 0)
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "types/hkbStateMachine.h"

extern "C" void hkbStateMachine_updateTransitionIntervalsForEvent_f87b0(void* self, int a, void* x, void* y);  // 140af87b0

extern "C" void sub_140af8850(hkbStateMachine* machine /* src: GUESS (high) */, int eventId /* src: GUESS (medium) */) {
    hkbStateMachine* const self_ = machine;
    unsigned long long idx = self_->sCurrentStateIndexAndEntered;
    idx >>= 1;
    char* base = (char*)(*(clib::hkArray*)&self_->states).data;
    hkbStateMachine__StateInfo* e = (hkbStateMachine__StateInfo*)((char**)base)[idx];
    void* r8 = e->transitions;
    hkbStateMachine_updateTransitionIntervalsForEvent_f87b0(machine, eventId, r8, &machine->transitionFlags);
    hkbStateMachine__TransitionInfoArray* v = self_->wildcardTransitions;
    if (v)
        hkbStateMachine_updateTransitionIntervalsForEvent_f87b0(machine, eventId, v, &machine->wildcardTransitionFlags);
}
