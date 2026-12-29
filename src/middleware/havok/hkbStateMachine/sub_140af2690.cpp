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
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af2690_p1) == 0x20, "Struct_140af2690_p1 layout");
}

namespace {
// Struct_140af2690_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af2690_p2) == 0x18, "Struct_140af2690_p2 layout");
}

namespace {
// Struct_140af2690_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p3 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af2690_p3) == 0x18, "Struct_140af2690_p3 layout");
}

namespace {
// Struct_140af2690_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_p4 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af2690_p4) == 0x18, "Struct_140af2690_p4 layout");
}

namespace {
// Struct_140af2690_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2690_v20 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af2690_v20) == 0x28, "Struct_140af2690_v20 layout");
}

namespace {
// Struct_140af2690_tls1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af2690_tls1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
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
extern "C" __int64 hkbStateMachine_StateInfo_onUpdate(char* self, void* a2, float a3, void* a4);  // 140af3ef0
extern "C" void sub_140af7c00(hkbStateMachine* self, void* a2, bool a3);
extern "C" void hkbStateMachine_updateActiveTransitions(hkbStateMachine* a1, void* a2, void* a3);  // 140af88c0
extern "C" bool ReturnFalse_f8cc0(char* a1, char* a2, float a3);  // 140af8cc0

extern "C" void sub_140af2690(hkbStateMachine* a1, hkbContext* context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    hkbStateMachine* const self_ = a1;
    if (!a1->isActive)
        return;

    Struct_140af2690_tls1* tls1 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p1* p1 = (Struct_140af2690_p1*)tls1->unk08;
    if ((uint64_t)p1 < tls1->unk18) {
        p1->unk00 = "LthkbStateMachine::update";
        p1->unk10 = "StUpdateStateListeners";
        p1->unk08 = __rdtsc();
        tls1->unk08 = (uint64_t)&p1->unk18;
    }

    hkbBehaviorGraph* v8 = context->character->behaviorGraph;
    uint16_t idx = self_->sCurrentStateIndexAndEntered >> 1;
    char* listener = ((char**)(*(clib::hkArray*)&self_->states).data)[idx];
    hkbStateMachine_StateInfo_onUpdate(listener, context, timestep, a1);

    self_->timeInState = timestep + self_->timeInState;

    Struct_140af2690_tls1* tls2 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p2* p2 = (Struct_140af2690_p2*)tls2->unk08;
    if ((uint64_t)p2 < tls2->unk18) {
        p2->unk00 = "StUpdateActiveTransitions";
        p2->unk08 = __rdtsc();
        tls2->unk08 = (uint64_t)&p2->unk10;
    }

    hkbStateMachine_updateActiveTransitions(a1, context, tls2);

    Struct_140af2690_tls1* tls3 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p3* p3 = (Struct_140af2690_p3*)tls3->unk08;
    if ((uint64_t)p3 < tls3->unk18) {
        p3->unk00 = "StUpdateTransitions";
        p3->unk08 = __rdtsc();
        tls3->unk08 = (uint64_t)&p3->unk10;
    }

    bool v15 = ReturnFalse_f8cc0((char*)a1, (char*)v8, timestep);
    sub_140af7c00(a1, context, v15);

    RingBuf* q = (RingBuf*)context->eventQueue;
    if (!q)
        q = (RingBuf*)context->character->eventQueue;

    if (a1->stateOrTransitionChanged) {
        if (a1->eventToSendWhenStateOrTransitionChanges.id != -1) {
            RefObj* v17 = (RefObj*)a1->eventToSendWhenStateOrTransitionChanges.payload;
            int64_t v18 = a1->eventToSendWhenStateOrTransitionChanges.id;
            if (v17)
                hkReferencedObject_AddReference((char*)v17);
            char* v19 = hkbBehaviorGraph_getNodeClone_ce660((char*)context->character->behaviorGraph, (char*)a1);
            Struct_140af2690_v20* v20 = (Struct_140af2690_v20*)q->map;
            EventItem item;
            item.payload = v17;
            item.sender = v19;
            if (v20) {
                if (q->mapType) {
                    if ((int32_t)v18 >= 0)
                        v18 = ((int32_t*)v20->unk10)[v18];
                } else {
                    if ((int32_t)v18 >= 0)
                        v18 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&v20->unk20, (int32_t)v18 + 1, -1);
                }
            }
            int32_t cap = q->cap;
            item.id = v18;
            if (q->count >= cap) {
                int want = cap ? (cap * 2) : 8;
                hkbEventQueue_Reserve(q, want);
            }
            if (q->tail == q->cap)
                q->tail = 0;
            q->data[q->tail] = item;
            ++q->tail;
            ++q->count;
            if (v17)
                hkReferencedObject_RemoveReference(v17);
        }
        v8->stateOrTransitionChanged = 1;
        a1->stateOrTransitionChanged = 0;
    }

    Struct_140af2690_tls1* tls4 = (Struct_140af2690_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140af2690_p4* p4 = (Struct_140af2690_p4*)tls4->unk08;
    if ((uint64_t)p4 < tls4->unk18) {
        p4->unk00 = "lt";
        p4->unk08 = __rdtsc();
        tls4->unk08 = (uint64_t)&p4->unk10;
    }
}
