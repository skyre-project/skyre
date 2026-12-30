// name: hkbBehaviorGraph::handleEvents  // src: LE_MAP (?handleEvents@hkbBehaviorGraph@@QAEXABVhkbContext@@AAVhkbEventQueue@@@Z, matched by unique string "TtHandleEvents")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140acd4b0: profiler-wrapped drain. Records a zone-enter marker
// ("TtHandleEvents") in the per-thread profile buffer, then for each pending entry
// of the ring at param_3 (head index +0xc, count +0x14, capacity at +8) resolves
// the id (direct, or via sub_140aa6960 with the mapping table at +0x10 / +0x20)
// and hands the record to sub_140acfc70. Closes the zone with a second marker.
#include "types/hkbContext.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acd4b0_tls_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acd4b0_tls_2 {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acd4b0_tls_2) == 0x10, "Struct_140acd4b0_tls_2 layout");
}

namespace {
// Struct_140acd4b0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acd4b0_tls {
    unsigned char _pad_0[0x18];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acd4b0_tls) == 0x20, "Struct_140acd4b0_tls layout");
}

namespace {
// Struct_140acd4b0_puVar3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acd4b0_puVar3 {
    unsigned char _pad_0[0x8];
    unsigned int timeStamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acd4b0_puVar3) == 0xC, "Struct_140acd4b0_puVar3 layout");
}

namespace {
// Struct_140acd4b0_eventQueue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acd4b0_eventQueue {
    unsigned char _pad_0[0xC];
    int nextTail;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    unsigned int eventCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char isSparseMap;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x3];
};
static_assert(sizeof(Struct_140acd4b0_eventQueue) == 0x24, "Struct_140acd4b0_eventQueue layout");
}

namespace {
// Struct_140acd4b0_lVar4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acd4b0_lVar4 {
    unsigned char _pad_0[0x10];
    long long idTable;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char idHashMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140acd4b0_lVar4) == 0x28, "Struct_140acd4b0_lVar4 layout");
}

namespace {
// Struct_140acd4b0_piVar1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acd4b0_piVar1 {
    int eventId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long payload;           // 08  src: GUESS (medium)
    unsigned long long sender;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acd4b0_piVar1) == 0x18, "Struct_140acd4b0_piVar1 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419c0af0[];  // zone-begin name
extern "C" char DAT_1419c09c0[];  // zone-end name
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(long long base, long long idx, unsigned long long mask);  // 140aa6960
extern "C" void hkbBehaviorGraph_handleEventInternal(long long graph, long long* ctx, int* event);  // 140acfc70

extern "C" void sub_140acd4b0(long long behaviorGraph /* src: GUESS (medium) */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, Struct_140acd4b0_eventQueue* eventQueue /* name src: FO4_PDB */) {
    Struct_140acd4b0_tls* tls = (Struct_140acd4b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    void** pp = &((Struct_140acd4b0_tls_2*)tls)->timerCursor;
    Struct_140acd4b0_puVar3* timerCommand = (Struct_140acd4b0_puVar3*)*pp;
    if ((unsigned long long*)timerCommand < (unsigned long long*)tls->timerEnd) {
        *(unsigned long long*)timerCommand = (unsigned long long)str_TtHandleEvents;
        timerCommand->timeStamp = __rdtsc();
        *pp = (unsigned long long*)timerCommand + 2;
    }

    if ((int)eventQueue->eventCount > 0) {
        unsigned long long unk14 = eventQueue->eventCount;
        do {
            int unk0C = eventQueue->nextTail;
            Struct_140acd4b0_piVar1* queuedEvent = &((Struct_140acd4b0_piVar1*)(*(long long*)eventQueue))[(long long)unk0C];
            int unk00 = queuedEvent->eventId;
            unsigned long long unk08 = queuedEvent->payload;
            unsigned long long unk10 = queuedEvent->sender;
            int nextTail = unk0C + 1;
            if (nextTail == (int)((long long*)eventQueue)[1])
                nextTail = 0;
            eventQueue->eventCount = (int)eventQueue->eventCount - 1;
            eventQueue->nextTail = nextTail;

            Struct_140acd4b0_lVar4* eventIdMap = (Struct_140acd4b0_lVar4*)((long long*)eventQueue)[3];
            if (eventIdMap != 0) {
                if (eventQueue->isSparseMap == 0) {
                    if (unk00 >= 0)
                        unk00 = ((int*)eventIdMap->idTable)[(long long)unk00];
                } else if (unk00 >= 0) {
                    unk00 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((long long)&eventIdMap->idHashMap, unk00 + 1, 0xffffffffffffffffULL);
                }
            }

            struct {
                int id;
                unsigned long long payload;
                unsigned long long sender;
            } event;  // src: SHAPE (hkbEvent as handleEventInternal reads it)
            event.id = unk00;
            event.payload = unk08;
            event.sender = unk10;
            hkbBehaviorGraph_handleEventInternal(behaviorGraph, (long long*)context, (int*)&event);
            unk14 = unk14 - 1;
        } while (unk14 != 0);
    }

    tls = (Struct_140acd4b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    pp = &((Struct_140acd4b0_tls_2*)tls)->timerCursor;
    timerCommand = (Struct_140acd4b0_puVar3*)*pp;
    if ((unsigned long long*)timerCommand < (unsigned long long*)tls->timerEnd) {
        *(unsigned long long*)timerCommand = (unsigned long long)str_Et;
        timerCommand->timeStamp = __rdtsc();
        *pp = (unsigned long long*)timerCommand + 2;
    }
}
