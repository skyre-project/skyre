// name: hkbStateMachine::StateInfo::exit  // src: GUESS (confidence: medium) (sends the events of exitNotifyEvents and calls slot 5 of each listener)
// The state machine leaves the state: sends the events for it and tells the state's listeners.
#include "types/hkbStateMachine.h"
#include "types/hkbStateMachine__EventPropertyArray.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "havok_event_queue.h"
#include "havok_state_listener.h"

extern "C" void sub_140af4120(hkbStateMachine__StateInfo* self, const hkbContext* context, hkbStateMachine* stateMachine) {
    havok::SendEvents(*context, self->exitNotifyEvents, stateMachine);
    for (int i = 0; i < self->listeners.size; ++i) ((havok::StateListener*)self->listeners.items[i])->Exit(context, stateMachine);
}
