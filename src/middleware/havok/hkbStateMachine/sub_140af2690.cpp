// name: hkbStateMachine::Update  // src: COMMONLIB (vtable slot 0x5: void Update(const hkbContext& a_context, float a_timestep) override)
// sub_140af2690: hkbStateMachine::update
#include "types/hkbBehaviorGraph.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkbContext.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af2690_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p1 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140af2690_p1) == 0x20, "Struct_140af2690_p1 layout");
}

namespace {
// Struct_140af2690_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_v20 {
    unsigned char _pad_0[0x10];
    char* idArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idHashMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2690_v20) == 0x28, "Struct_140af2690_v20 layout");
}

namespace {
struct RefObj;
struct EventItem {
    int id;
    int pad;
    RefObj* payload;
    char* sender;
};
struct RingBuf {
    EventItem* data;
    int32_t cap;
    int32_t head;
    int32_t tail;
    int32_t count;
    char* map;
    uint8_t mapType;
};
}

extern "C" unsigned int DAT_14325a8e0;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, __int64 key, __int64 defaultVal);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" __int64 hkbStateMachine_StateInfo_onUpdate(char* self, void* a2, float deltaTime, void* a4);  // 140af3ef0
extern "C" void sub_140af7c00(hkbStateMachine* self, void* context, bool forceFlag);
extern "C" void hkbStateMachine_updateActiveTransitions(hkbStateMachine* a1, void* a2, void* a3);  // 140af88c0
extern "C" bool ReturnFalse_f8cc0(char* a1, char* a2, float a3);  // 140af8cc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af2690(hkbStateMachine* machine /* src: GUESS (medium) */, hkbContext* context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    hkbStateMachine* const self_ = machine;
    if (!machine->isActive)
        return;

    hkMonitorStream* tls1 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p1* updateSlot = (Struct_140af2690_p1*)tls1->end;
    if ((uint64_t)updateSlot < ((unsigned long long)tls1->capacityMinusPadding)) {
        updateSlot->timerName = "LthkbStateMachine::update";
        updateSlot->sectionName = "StUpdateStateListeners";
        updateSlot->timestamp = __rdtsc();
        tls1->end = (char *)(uint64_t)&updateSlot->nextRecord;
    }

    hkbBehaviorGraph* graph = context->character->behaviorGraph;
    uint16_t idx = self_->sCurrentStateIndexAndEntered >> 1;
    char* listener = ((char**)(*(clib::hkArray*)&self_->states).data)[idx];
    hkbStateMachine_StateInfo_onUpdate(listener, context, timestep, machine);

    self_->timeInState = timestep + self_->timeInState;

    hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* transitionSlot = (hkMonitorStream__TimerCommand*)tls2->end;
    if ((uint64_t)transitionSlot < ((unsigned long long)tls2->capacityMinusPadding)) {
        transitionSlot->name = "StUpdateActiveTransitions";
        transitionSlot->timeStamp = __rdtsc();
        tls2->end = (char *)(uint64_t)&transitionSlot->next;
    }

    hkbStateMachine_updateActiveTransitions(machine, context, tls2);

    hkMonitorStream* tls3 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* listenerSlot = (hkMonitorStream__TimerCommand*)tls3->end;
    if ((uint64_t)listenerSlot < ((unsigned long long)tls3->capacityMinusPadding)) {
        listenerSlot->name = "StUpdateTransitions";
        listenerSlot->timeStamp = __rdtsc();
        tls3->end = (char *)(uint64_t)&listenerSlot->next;
    }

    bool shouldSkip = ReturnFalse_f8cc0((char*)machine, (char*)graph, timestep);
    sub_140af7c00(machine, context, shouldSkip);

    RingBuf* q = (RingBuf*)context->eventQueue;
    if (!q)
        q = (RingBuf*)context->character->eventQueue;

    if (machine->stateOrTransitionChanged) {
        if (machine->eventToSendWhenStateOrTransitionChanges.id != -1) {
            RefObj* payloadRef = (RefObj*)machine->eventToSendWhenStateOrTransitionChanges.payload;
            int64_t eventId = machine->eventToSendWhenStateOrTransitionChanges.id;
            if (payloadRef)
                hkReferencedObject_AddReference((char*)payloadRef);
            char* senderNode = hkbBehaviorGraph_getNodeClone_ce660((char*)context->character->behaviorGraph, (char*)machine);
            Struct_140af2690_v20* eventMap = (Struct_140af2690_v20*)q->map;
            EventItem item;
            item.payload = payloadRef;
            item.sender = senderNode;
            if (eventMap) {
                if (q->mapType) {
                    if ((int32_t)eventId >= 0)
                        eventId = ((int32_t*)eventMap->idArray)[eventId];
                } else {
                    if ((int32_t)eventId >= 0)
                        eventId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&eventMap->idHashMap, (int32_t)eventId + 1, -1);
                }
            }
            int32_t cap = q->cap;
            item.id = eventId;
            if (q->count >= cap) {
                int want = cap ? (cap * 2) : 8;
                hkbEventQueue_Reserve(q, want);
            }
            if (q->tail == q->cap)
                q->tail = 0;
            q->data[q->tail] = item;
            ++q->tail;
            ++q->count;
            if (payloadRef)
                hkReferencedObject_RemoveReference(payloadRef);
        }
        graph->stateOrTransitionChanged = 1;
        machine->stateOrTransitionChanged = 0;
    }

    hkMonitorStream* tls4 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* tailSlot = (hkMonitorStream__TimerCommand*)tls4->end;
    if ((uint64_t)tailSlot < ((unsigned long long)tls4->capacityMinusPadding)) {
        tailSlot->name = "lt";
        tailSlot->timeStamp = __rdtsc();
        tls4->end = (char *)(uint64_t)&tailSlot->next;
    }
}
