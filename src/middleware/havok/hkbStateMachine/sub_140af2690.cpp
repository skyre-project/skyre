// name: hkbStateMachine::Update  // src: COMMONLIB (vtable slot 0x5: void Update(const hkbContext& a_context, float a_timestep) override)
// sub_140af2690: hkbStateMachine::update
#include "types/hkbBehaviorGraph.h"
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
// Struct_140af2690_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140af2690_p2) == 0x18, "Struct_140af2690_p2 layout");
}

namespace {
// Struct_140af2690_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p3 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140af2690_p3) == 0x18, "Struct_140af2690_p3 layout");
}

namespace {
// Struct_140af2690_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p4 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140af2690_p4) == 0x18, "Struct_140af2690_p4 layout");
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
// Struct_140af2690_tls1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af2690_tls1 {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2690_tls1) == 0x20, "Struct_140af2690_tls1 layout");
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

    Struct_140af2690_tls1* tls1 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p1* updateSlot = (Struct_140af2690_p1*)tls1->writeCursor;
    if ((uint64_t)updateSlot < tls1->bufferEnd) {
        updateSlot->timerName = "LthkbStateMachine::update";
        updateSlot->sectionName = "StUpdateStateListeners";
        updateSlot->timestamp = __rdtsc();
        tls1->writeCursor = (uint64_t)&updateSlot->nextRecord;
    }

    hkbBehaviorGraph* graph = context->character->behaviorGraph;
    uint16_t idx = self_->sCurrentStateIndexAndEntered >> 1;
    char* listener = ((char**)(*(clib::hkArray*)&self_->states).data)[idx];
    hkbStateMachine_StateInfo_onUpdate(listener, context, timestep, machine);

    self_->timeInState = timestep + self_->timeInState;

    Struct_140af2690_tls1* tls2 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p2* transitionSlot = (Struct_140af2690_p2*)tls2->writeCursor;
    if ((uint64_t)transitionSlot < tls2->bufferEnd) {
        transitionSlot->timerName = "StUpdateActiveTransitions";
        transitionSlot->timestamp = __rdtsc();
        tls2->writeCursor = (uint64_t)&transitionSlot->nextRecord;
    }

    hkbStateMachine_updateActiveTransitions(machine, context, tls2);

    Struct_140af2690_tls1* tls3 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p3* listenerSlot = (Struct_140af2690_p3*)tls3->writeCursor;
    if ((uint64_t)listenerSlot < tls3->bufferEnd) {
        listenerSlot->timerName = "StUpdateTransitions";
        listenerSlot->timestamp = __rdtsc();
        tls3->writeCursor = (uint64_t)&listenerSlot->nextRecord;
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

    Struct_140af2690_tls1* tls4 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p4* tailSlot = (Struct_140af2690_p4*)tls4->writeCursor;
    if ((uint64_t)tailSlot < tls4->bufferEnd) {
        tailSlot->timerName = "lt";
        tailSlot->timestamp = __rdtsc();
        tls4->writeCursor = (uint64_t)&tailSlot->nextRecord;
    }
}
