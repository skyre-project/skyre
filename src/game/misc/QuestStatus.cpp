// QuestStatus: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QuestStatus.h
#include "types/QuestStatus.h"
#include "types/TESQuest.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
struct Opaque_1403cdf10_eventSource;
extern "C" void* QuestStatus_GetEventSource(void* a, int b);
extern "C" void BSTEventSource_Event_SendEvent_dfa20(void* a, void* rec);
// 1403dfa20
namespace {
struct Rec {
    void* p;
    int v;
};
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14369a278;
extern "C" int DAT_1431e0958;
extern "C" char DAT_1431e0900[];
extern "C" char DAT_1431e0910[];
extern "C" char DAT_1431e0918[];
extern "C" char DAT_1431e0928[];
extern "C" char DAT_1431e0930[];
extern "C" char DAT_1431e0940[];
extern "C" char DAT_1431e0948[];
extern "C" char DAT_1431e0950[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_14174c560(void);
struct Opaque_1403cdeb0_questStatus;
extern "C" long long sub_1403e0040(BSTEventSource* self, void* a2);
extern "C" long long ListenerSet_Remove_e0cc0(long long, long long);

// sub_1403cdf10  name: QuestStatus::NotifyOfQuestStatus  // src: LE_MAP (?NotifyOfQuestStatus@QuestStatus@@YAXPBVTESQuest@@W4Status@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 4.6 above the next one)
// sub_1403cdf10: if (a1) { rec = {a1, a2}; r = sub_1403dfec0(a1, a2); sub_1403dfa20(r, &rec); }
// static
void QuestStatus::NotifyOfQuestStatus(TESQuest* self /* src: GUESS (medium) */, int eventId /* src: GUESS (low) */) {
    SKD_FN(1403cdf10);
    if (self) {
        Rec rec;  // src: GUESS (medium)
        rec.p = self;
        rec.v = eventId;
        Opaque_1403cdf10_eventSource* eventSource = (Opaque_1403cdf10_eventSource*)(QuestStatus_GetEventSource(self, eventId));  // src: GUESS (medium)
        BSTEventSource_Event_SendEvent_dfa20(eventSource, &rec);
    }
}

// sub_1403dfec0  name: QuestStatus::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403dfec0: thread-safe (magic static) lazy init getter; returns &DAT_1431e0900
// static
char* QuestStatus::GetEventSource() {
    SKD_FN(1403dfec0);
    try {
        if (QuestStatus_GetEventSource_guard <= _Init_thread_epoch)
            return QuestStatus_GetEventSource_static_data;
        crt_Init_thread_header(&QuestStatus_GetEventSource_guard);
        if (QuestStatus_GetEventSource_guard != -1)
            return QuestStatus_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(QuestStatus_GetEventSource_static_data);
        BSTArrayBase_ctor(QuestStatus_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(QuestStatus_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(QuestStatus_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(QuestStatus_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(QuestStatus_GetEventSource_static_BSTArrayBase_3);
        *(long long*)QuestStatus_GetEventSource_static_ptr = 0;
        QuestStatus_GetEventSource_static_flag[0] = 0;
        crt_atexit(sub_14174c560);
        crt_Init_thread_footer(&QuestStatus_GetEventSource_guard);
        return QuestStatus_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}

// sub_1403cdeb0  name: QuestStatus::RegisterEventSource  // src: GUESS (confidence: low) (gets the event source via GetEventSource, then passes it with the QuestStatus to a second call; init)
// sub_1403cdeb0: forwards a1 through sub_1403dfec0, then tail-calls sub_1403e0040(result, a1).
long long QuestStatus::RegisterEventSource() {
    SKD_FN(1403cdeb0);
    Opaque_1403cdeb0_questStatus* questStatus /* src: GUESS (medium) */ = (Opaque_1403cdeb0_questStatus*)this;
    BSTEventSource* eventSource = (BSTEventSource*)((void* (*)(void* a1))QuestStatus_GetEventSource)(questStatus);  // QuestStatus::GetEventSource (src: GUESS (low))
    return sub_1403e0040(eventSource, questStatus);  // src: GUESS (low)
}

// sub_1403cdee0  name: QuestStatus::UnregisterEventListener  // src: GUESS (confidence: medium) (fetches the quest's event source via GetEventSource, then removes the quest from that listener set)
// sub_1403cdee0: calls sub_1403dfec0(a1), then tail-jumps to sub_1403e0cc0(result, a1).
long long QuestStatus::UnregisterEventListener() {
    SKD_FN(1403cdee0);
    long long quest /* src: GUESS (medium) */ = (long long)this;
    long long eventSource = ((long long (*)(long long))QuestStatus_GetEventSource)(quest);  // QuestStatus::GetEventSource result // src: GUESS (high)
    return ListenerSet_Remove_e0cc0(eventSource, quest);
}
