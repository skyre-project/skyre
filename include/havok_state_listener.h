// havok_state_listener.h -- what a state of a state machine tells its listeners (hkbStateListener).
// src: GUESS (confidence: medium) (the slots hkbStateMachine::StateInfo calls; the class is in HAVOK_SDK)
#pragma once

struct hkbContext;
struct hkbStateMachine;

namespace havok {

struct StateListener {
    virtual ~StateListener();                                                    // 0
    virtual void* GetClassType();                                                // 1
    virtual void CalcContentStatistics(void* collector, void* classType);        // 2
    virtual void Enter(const hkbContext* context, hkbStateMachine* machine);     // 3
    virtual void Slot4();                                                        // 4
    virtual void Exit(const hkbContext* context, hkbStateMachine* machine);      // 5
};

}  // namespace havok
