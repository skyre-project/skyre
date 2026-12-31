// name: ScriptEventSinks::ScriptEventSinks  // src: GUESS (confidence: low) (writes three vtables into the object, registers sinks with the ScriptEventSourceHolder singleton, re)
// sub_1409c6380: constructs event-sink object (3 vtables), registers sinks via sub-inits, clears global qword.
#include "types/ScriptEventSourceHolder.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include "global_names.h"  // global names
struct SkyrimScript__QuestCallbackMgr;

// Opaque_1409c6380_holder3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c6380_holder3;
extern "C" void BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(void* self, SkyrimScript__QuestCallbackMgr* arg);  // 14053dfa0
extern "C" void ListenerSet_Remove_ccaa0(void* self, void* arg);  // 1409ccaa0
extern "C" void BSTEventSource_RemoveListener_cc910(void* self, void* arg);  // 1409cc910
extern "C" void SkyrimScript_QuestCallbackMgr_ClearEventProcessedCallbacks(void* self, void* fn, bool flag);  // 1409ca190
extern "C" void SkyrimScript_QuestCallbackMgr_ClearQuestStageCallbacks(void* self, void* fn, bool flag);  // 1409ca290
extern "C" void ReleaseRefCountedEntries_ca390(void* self, void* fn, bool flag);  // 1409ca390
extern "C" void EmptyFunction_cb8f0(void*, void*);  // 1409cb8f0
extern "C" void EmptyFunction_cb910(void*, void*);  // 1409cb910
extern "C" void EmptyFunction_cb920(void*, void*);  // 1409cb920
extern "C" char DAT_14198c9f8[];
extern "C" char DAT_14198ca10[];
extern "C" char DAT_14198ca28[];
extern "C" char DAT_14191f8d0[];
extern "C" char DAT_14198c9e0[];
extern "C" char DAT_1418e8928[];
extern "C" long long DAT_1432590b0;

// Builds a three-vtable sink object at sinks[0..2], then registers the sinks.
extern "C" void** sub_1409c6380(SkyrimScript__QuestCallbackMgr* self /* src: GUESS (medium) */) {
    ((void**)self)[0] = SkyrimScript_QuestCallbackMgr_vftable;
    ((void**)self)[1] = SkyrimScript_QuestCallbackMgr_vftable_BSTEventSink;
    ((void**)self)[2] = SkyrimScript_QuestCallbackMgr_vftable_BSTEventSink_2;
    ScriptEventSourceHolder* holder1 = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low) singleton pointer
    BSTEventSource_TESQuestStageItemDoneEvent_RemoveEventSink(&static_cast<BSTEventSourceT<TESQuestStageItemDoneEvent>&>(*holder1), self);
    ScriptEventSourceHolder* holder2 = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low) singleton pointer
    ListenerSet_Remove_ccaa0(&static_cast<BSTEventSourceT<TESQuestStartStopEvent>&>(*holder2), (void**)self + 1);
    Opaque_1409c6380_holder3* holder3 = (Opaque_1409c6380_holder3*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low) singleton pointer
    BSTEventSource_RemoveListener_cc910(holder3, (void**)self + 2);
    SkyrimScript_QuestCallbackMgr_ClearEventProcessedCallbacks((char*)self + 0xa0, (void*)EmptyFunction_cb8f0, true);
    SkyrimScript_QuestCallbackMgr_ClearQuestStageCallbacks((char*)self + 0x68, (void*)EmptyFunction_cb910, true);
    ReleaseRefCountedEntries_ca390((char*)self + 0x30, (void*)EmptyFunction_cb920, true);
    ((void**)self)[2] = BSTEventSink_BGSEventProcessedEvent_vftable;
    ((void**)self)[1] = BSTEventSink_TESQuestStartStopEvent_vftable;
    ((void**)self)[0] = BSTEventSink_TESQuestStageItemDoneEvent_vftable;
    // Clear the global once the sinks are registered.
    GameScript_QuestCallbackMgr_pInstance = 0;
    return (void**)BSTEventSink_TESQuestStageItemDoneEvent_vftable;
}
