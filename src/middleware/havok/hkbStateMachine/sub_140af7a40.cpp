// name: hkbStateMachine::processEvent  // src: HAVOK_SDK (declared in hkbStateMachine.h; updateTransitionIntervalsForEvent, then updateTransitions)
// sub_140af7a40: calls sub_140af8850(a1,a3), then tail-calls sub_140af7a90(a1,a2,a3,0).
extern "C" void hkbStateMachine_updateTransitionIntervalsForEvent_f8850(long long, unsigned int);  // 140af8850
extern "C" void hkbStateMachine_updateTransitions(long long, long long, unsigned int, int);  // 140af7a90

extern "C" void sub_140af7a40(long long machine /* src: GUESS (high) */, long long context, unsigned int eventId) {
    hkbStateMachine_updateTransitionIntervalsForEvent_f8850(machine, eventId);
    hkbStateMachine_updateTransitions(machine, context, eventId, 0);
}
