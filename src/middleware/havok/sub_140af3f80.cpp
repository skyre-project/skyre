// name: hkbStateMachine::StateInfo::enter  // src: GUESS (confidence: medium) (sends the events of enterNotifyEvents and calls slot 3 of each listener)
// The state machine enters the state: sends the events for it and tells the state's listeners.
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachine__EventPropertyArray.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "havok_event_queue.h"
#include "havok_state_listener.h"

extern "C" void sub_140af3f80(hkbStateMachine__StateInfo* self, const hkbContext* context, hkbStateMachine* stateMachine) {
    havok::SendEvents(*context, self->enterNotifyEvents, stateMachine);
    for (int i = 0; i < self->listeners.size; ++i) ((havok::StateListener*)self->listeners.items[i])->Enter(context, stateMachine);
}
