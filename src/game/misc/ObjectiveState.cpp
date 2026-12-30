// ObjectiveState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectiveState.h
#include "types/ObjectiveState.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14369a278;
extern "C" int DAT_1431e0288;
extern "C" char DAT_1431e0230[];
extern "C" char DAT_1431e0240[];
extern "C" char DAT_1431e0248[];
extern "C" char DAT_1431e0258[];
extern "C" char DAT_1431e0260[];
extern "C" char DAT_1431e0270[];
extern "C" char DAT_1431e0278[];
extern "C" char DAT_1431e0280[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_14174b380(void);
struct Opaque_14039b9a0_state;
extern "C" void* ObjectiveState_GetEventSource(void* self);
extern "C" long long sub_14039c430(BSTEventSource* a, void* b);
// sub_14039b9d0: calls sub_14039c340(a1), then tail-calls sub_14039c610(result, a1).
struct Opaque_14039b9d0_eventSource;
// Opaque_14039b9d0_objectiveState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039b9d0_objectiveState;
extern "C" void* BSTEventSource_RemoveListener_9c610(void* self, Opaque_14039b9d0_objectiveState* a1);
// sub_14039ba00: if (a1) { tmp = {a1,a2,a3}; r = sub_14039c340(a1,a2); sub_14039c100(r,&tmp); }
struct Opaque_14039ba00_eventSource;
// Opaque_14039ba00_objectiveState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039ba00_objectiveState;
namespace {
struct Tmp14039ba00 {
    void* target;  // src: GUESS (medium)
    int eventId;  // src: GUESS (medium)
    int payload;  // src: GUESS (low)
};

// ObjectiveState::GetEventSource(objectiveState, eventId)
extern "C" void* ObjectiveState_GetEventSource(void* objectiveState /* src: GUESS (medium) */, int eventId /* src: GUESS (medium) */);  // 14039c340
// Dispatches the event record to the event source.
extern "C" void BSTEventSource_Event_SendEvent_9c100(void* eventSource /* src: GUESS (medium) */, void* record /* src: GUESS (medium) */);  // 14039c100

}

// sub_14039c340  name: ObjectiveState::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14039c340: thread-safe (magic static) lazy init getter; returns &DAT_1431e0230
// static
char* ObjectiveState::GetEventSource() {
    SKD_FN(14039c340);
    try {
        if (ObjectiveState_GetEventSource_guard <= _Init_thread_epoch)
            return ObjectiveState_GetEventSource_static_data;
        crt_Init_thread_header(&ObjectiveState_GetEventSource_guard);
        if (ObjectiveState_GetEventSource_guard != -1)
            return ObjectiveState_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(ObjectiveState_GetEventSource_static_data);
        BSTArrayBase_ctor(ObjectiveState_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(ObjectiveState_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(ObjectiveState_GetEventSource_static_BSTArrayBase_3);
        *(long long*)ObjectiveState_GetEventSource_static_ptr = 0;
        ObjectiveState_GetEventSource_static_flag[0] = 0;
        crt_atexit(sub_14174b380);
        crt_Init_thread_footer(&ObjectiveState_GetEventSource_guard);
        return ObjectiveState_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}

// sub_14039b9a0  name: ObjectiveState::RegisterEventSink  // src: GUESS (confidence: low) (gets event source via GetEventSource, then passes it with state to a registration-style tail call; c)
// sub_14039b9a0: forwards a1 through sub_14039c340, then tail-calls sub_14039c430(result, a1).
long long ObjectiveState::RegisterEventSink() {
    SKD_FN(14039b9a0);
    Opaque_14039b9a0_state* state /* src: GUESS (medium) (passed to ObjectiveState::GetEventSource) */ = (Opaque_14039b9a0_state*)this;
    BSTEventSource* eventSource = (BSTEventSource*)ObjectiveState_GetEventSource(state);  // src: GUESS (medium) (returned by ObjectiveState::GetEventSource)
    return sub_14039c430(eventSource, state);
}

// sub_14039b9d0  name: ObjectiveState::ProcessEventSource  // src: GUESS (confidence: low) (thin wrapper; gets event source via GetEventSource, then passes it and self to another routine)
// sub_14039b9d0: calls sub_14039c340(a1), then tail-calls sub_14039c610(result, a1).
void* ObjectiveState::ProcessEventSource() {
    SKD_FN(14039b9d0);
    Opaque_14039b9d0_objectiveState* objectiveState /* src: GUESS (medium) */ = (Opaque_14039b9d0_objectiveState*)this;
    Opaque_14039b9d0_eventSource* eventSource = (Opaque_14039b9d0_eventSource*)(ObjectiveState_GetEventSource(objectiveState));  // src: GUESS (medium) (ObjectiveState::GetEventSource)
    return BSTEventSource_RemoveListener_9c610(eventSource, objectiveState);
}

// sub_14039ba00  name: ObjectiveState::SendEvent  // src: GUESS (confidence: medium) (builds an event record from state, eventId, payload; fetches event source via GetEventSource; dispat)
// sub_14039ba00: if (a1) { tmp = {a1,a2,a3}; r = sub_14039c340(a1,a2); sub_14039c100(r,&tmp); }
void ObjectiveState::SendEvent(int eventId /* src: GUESS (high) */, int payload /* src: GUESS (medium) */) {
    SKD_FN(14039ba00);
    Opaque_14039ba00_objectiveState* objectiveState /* src: GUESS (high) */ = (Opaque_14039ba00_objectiveState*)this;
    if (objectiveState) {
        Tmp14039ba00 record;  // src: GUESS (low)
        record.target = objectiveState;
        record.eventId = eventId;
        record.payload = payload;
        Opaque_14039ba00_eventSource* eventSource = (Opaque_14039ba00_eventSource*)(ObjectiveState_GetEventSource(objectiveState, eventId));  // src: GUESS (medium)
        BSTEventSource_Event_SendEvent_9c100(eventSource, &record);  // src: GUESS (low)
    }
}
