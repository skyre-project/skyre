// name: hkbStateMachine::getNestedStateMachineTemplate  // src: HAVOK_SDK (declared in hkbStateMachine.h (behaviorGraph, stateIndex); null when there is none)
// sub_140af8b90: fetch the qword at the head of the object returned by sub_140af8bc0, or 0 when null.
#include "types/hkbStateMachine.h"
#include "types/hkbBehaviorGraph.h"
extern "C" char* hkbStateMachine_getNestedStateMachineInfo(void* a, void* b, int idx);  // 140af8bc0

extern "C" void* sub_140af8b90(hkbStateMachine* a, hkbBehaviorGraph* b, int idx) {
    char* p = hkbStateMachine_getNestedStateMachineInfo(a, b, idx);
    if (p)
        return *(void**)p;
    return 0;
}
