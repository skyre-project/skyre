// name: SkyrimVM::UnregisterScriptEventSinks  // src: GUESS (confidence: high) (takes the script machine out of the 47 event sources of ScriptEventSourceHolder it listens to)
// sub_1409e2e30: takes the script machine out of the 47 event sources of ScriptEventSourceHolder it listens to
#include "types/BSTEvent.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/SkyrimVM.h"

extern "C" void BSTEventSource_UnregisterSink_f7730(void* source, void* sink);  // 1409f7730
extern "C" void BSTEventSource_UnregisterSink_f78b0(void* source, void* sink);  // 1409f78b0
extern "C" void BSTEventSource_UnregisterSink_f7a30(void* source, void* sink);  // 1409f7a30
extern "C" void BSTEventSource_UnregisterSink_f7bb0(void* source, void* sink);  // 1409f7bb0
extern "C" void BSTEventSource_UnregisterSink_f7d30(void* source, void* sink);  // 1409f7d30
extern "C" void BSTEventSource_UnregisterSink_f7eb0(void* source, void* sink);  // 1409f7eb0
extern "C" void BSTEventSource_UnregisterSink_f8030(void* source, void* sink);  // 1409f8030
extern "C" void BSTEventSource_UnregisterSink_f81b0(void* source, void* sink);  // 1409f81b0
extern "C" void BSTEventSource_UnregisterSink_f8330(void* source, void* sink);  // 1409f8330
extern "C" void BSTEventSource_UnregisterSink_f84b0(void* source, void* sink);  // 1409f84b0
extern "C" void BSTEventSource_UnregisterSink_f8630(void* source, void* sink);  // 1409f8630
extern "C" void BSTEventSource_TESEquipEvent_UnregisterSink(void* source, void* sink);  // 1409f87b0
extern "C" void BSTEventSource_UnregisterSink_f8ab0(void* source, void* sink);  // 1409f8ab0
extern "C" void BSTEventSource_TESFurnitureEvent_UnregisterSink(void* source, void* sink);  // 1407b5680
extern "C" void BSTEventSource_UnregisterSink_f8c30(void* source, void* sink);  // 1409f8c30
extern "C" void BSTEventSource_UnregisterSink_f8db0(void* source, void* sink);  // 1409f8db0
extern "C" void BSTEventSource_UnregisterSink_0b2e0(void* source, void* sink);  // 14060b2e0
extern "C" void BSTEventSource_UnregisterSink_f90b0(void* source, void* sink);  // 1409f90b0
extern "C" void BSTEventSource_UnregisterSink_f9230(void* source, void* sink);  // 1409f9230
extern "C" void BSTEventSource_UnregisterSink_f93b0(void* source, void* sink);  // 1409f93b0
extern "C" void BSTEventSource_UnregisterSink_f9530(void* source, void* sink);  // 1409f9530
extern "C" void BSTEventSource_UnregisterSink_f96b0(void* source, void* sink);  // 1409f96b0
extern "C" void BSTEventSource_UnregisterSink_f9830(void* source, void* sink);  // 1409f9830
extern "C" void BSTEventSource_TESOpenCloseEvent_UnregisterSink(void* source, void* sink);  // 1409f99b0
extern "C" void BSTEventSource_TESPackageEvent_UnregisterSink(void* source, void* sink);  // 1409f9b30
extern "C" void BSTEventSource_UnregisterSink_f9cb0(void* source, void* sink);  // 1409f9cb0
extern "C" void BSTEventSource_UnregisterSink_f9fb0(void* source, void* sink);  // 1409f9fb0
extern "C" void BSTEventSource_UnregisterSink_fa130(void* source, void* sink);  // 1409fa130
extern "C" void BSTEventSource_UnregisterSink_fa2b0(void* source, void* sink);  // 1409fa2b0
extern "C" void BSTEventSource_UnregisterSink_fa430(void* source, void* sink);  // 1409fa430
extern "C" void BSTEventSource_UnregisterSink_fa730(void* source, void* sink);  // 1409fa730
extern "C" void BSTEventSource_UnregisterSink_fa5b0(void* source, void* sink);  // 1409fa5b0
extern "C" void BSTEventSource_TESScenePhaseEvent_UnregisterSink(void* source, void* sink);  // 1409fa8b0
extern "C" void BSTEventSource_UnregisterSink_faa30(void* source, void* sink);  // 1409faa30
extern "C" void BSTEventSource_TESSleepStartEvent_UnregisterSink(void* source, void* sink);  // 1409fabb0
extern "C" void BSTEventSource_TESSleepStopEvent_UnregisterSink(void* source, void* sink);  // 1409fad30
extern "C" void BSTEventSource_UnregisterSink_85830(void* source, void* sink);  // 140485830
extern "C" void BSTEventSource_UnregisterSink_fb030(void* source, void* sink);  // 1409fb030
extern "C" void BSTEventSource_UnregisterSink_749c0(void* source, void* sink);  // 1407749c0
extern "C" void BSTEventSource_TESTrapHitEvent_UnregisterSink(void* source, void* sink);  // 1409fb1b0
extern "C" void BSTEventSource_UnregisterSink_fb4b0(void* source, void* sink);  // 1409fb4b0
extern "C" void BSTEventSource_UnregisterSink_fb330(void* source, void* sink);  // 1409fb330
extern "C" void BSTEventSource_UnregisterSink_fb630(void* source, void* sink);  // 1409fb630
extern "C" void BSTEventSource_UnregisterSink_fb7b0(void* source, void* sink);  // 1409fb7b0
extern "C" void BSTEventSource_UnregisterSink_faeb0(void* source, void* sink);  // 1409faeb0
extern "C" void BSTEventSource_UnregisterSink_f9e30(void* source, void* sink);  // 1409f9e30
extern "C" void BSTEventSource_UnregisterSink_f8930(void* source, void* sink);  // 1409f8930

namespace {
// `remove` is the event source's own function that takes a listener out.
template <class Event> __forceinline void StopListening(SkyrimVM* vm, void (*remove)(void* source, void* sink)) {
    auto& sources = *(ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();
    remove(&static_cast<BSTEventSourceT<Event>&>(sources), static_cast<BSTEventSinkT<Event>*>(vm));
}
}

extern "C" void sub_1409e2e30(SkyrimVM* vm /* src: GUESS (high) */) {
    StopListening<TESActivateEvent>(vm, BSTEventSource_UnregisterSink_f7730);
    StopListening<TESActiveEffectApplyRemoveEvent>(vm, BSTEventSource_UnregisterSink_f78b0);
    StopListening<TESActorLocationChangeEvent>(vm, BSTEventSource_UnregisterSink_f7a30);
    StopListening<TESBookReadEvent>(vm, BSTEventSource_UnregisterSink_f7bb0);
    StopListening<TESCellAttachDetachEvent>(vm, BSTEventSource_UnregisterSink_f7d30);
    StopListening<TESCellFullyLoadedEvent>(vm, BSTEventSource_UnregisterSink_f7eb0);
    StopListening<TESCombatEvent>(vm, BSTEventSource_UnregisterSink_f8030);
    StopListening<TESContainerChangedEvent>(vm, BSTEventSource_UnregisterSink_f81b0);
    StopListening<TESDeathEvent>(vm, BSTEventSource_UnregisterSink_f8330);
    StopListening<TESDestructionStageChangedEvent>(vm, BSTEventSource_UnregisterSink_f84b0);
    StopListening<TESEnterBleedoutEvent>(vm, BSTEventSource_UnregisterSink_f8630);
    StopListening<TESEquipEvent>(vm, BSTEventSource_TESEquipEvent_UnregisterSink);
    StopListening<TESFormDeleteEvent>(vm, BSTEventSource_UnregisterSink_f8ab0);
    StopListening<TESFurnitureEvent>(vm, BSTEventSource_TESFurnitureEvent_UnregisterSink);
    StopListening<TESGrabReleaseEvent>(vm, BSTEventSource_UnregisterSink_f8c30);
    StopListening<TESHitEvent>(vm, BSTEventSource_UnregisterSink_f8db0);
    StopListening<TESLoadGameEvent>(vm, BSTEventSource_UnregisterSink_0b2e0);
    StopListening<TESLockChangedEvent>(vm, BSTEventSource_UnregisterSink_f90b0);
    StopListening<TESMagicEffectApplyEvent>(vm, BSTEventSource_UnregisterSink_f9230);
    StopListening<TESMagicWardHitEvent>(vm, BSTEventSource_UnregisterSink_f93b0);
    StopListening<TESMoveAttachDetachEvent>(vm, BSTEventSource_UnregisterSink_f9530);
    StopListening<TESObjectLoadedEvent>(vm, BSTEventSource_UnregisterSink_f96b0);
    StopListening<TESObjectREFRTranslationEvent>(vm, BSTEventSource_UnregisterSink_f9830);
    StopListening<TESOpenCloseEvent>(vm, BSTEventSource_TESOpenCloseEvent_UnregisterSink);
    StopListening<TESPackageEvent>(vm, BSTEventSource_TESPackageEvent_UnregisterSink);
    StopListening<TESPerkEntryRunEvent>(vm, BSTEventSource_UnregisterSink_f9cb0);
    StopListening<TESQuestInitEvent>(vm, BSTEventSource_UnregisterSink_f9fb0);
    StopListening<TESQuestStageEvent>(vm, BSTEventSource_UnregisterSink_fa130);
    StopListening<TESResetEvent>(vm, BSTEventSource_UnregisterSink_fa2b0);
    StopListening<TESResolveNPCTemplatesEvent>(vm, BSTEventSource_UnregisterSink_fa430);
    StopListening<TESSceneEvent>(vm, BSTEventSource_UnregisterSink_fa730);
    StopListening<TESSceneActionEvent>(vm, BSTEventSource_UnregisterSink_fa5b0);
    StopListening<TESScenePhaseEvent>(vm, BSTEventSource_TESScenePhaseEvent_UnregisterSink);
    StopListening<TESSellEvent>(vm, BSTEventSource_UnregisterSink_faa30);
    StopListening<TESSleepStartEvent>(vm, BSTEventSource_TESSleepStartEvent_UnregisterSink);
    StopListening<TESSleepStopEvent>(vm, BSTEventSource_TESSleepStopEvent_UnregisterSink);
    StopListening<TESSpellCastEvent>(vm, BSTEventSource_UnregisterSink_85830);
    StopListening<TESTopicInfoEvent>(vm, BSTEventSource_UnregisterSink_fb030);
    StopListening<TESTrackedStatsEvent>(vm, BSTEventSource_UnregisterSink_749c0);
    StopListening<TESTrapHitEvent>(vm, BSTEventSource_TESTrapHitEvent_UnregisterSink);
    StopListening<TESTriggerEvent>(vm, BSTEventSource_UnregisterSink_fb4b0);
    StopListening<TESTriggerEnterEvent>(vm, BSTEventSource_UnregisterSink_fb330);
    StopListening<TESTriggerLeaveEvent>(vm, BSTEventSource_UnregisterSink_fb630);
    StopListening<TESUniqueIDChangeEvent>(vm, BSTEventSource_UnregisterSink_fb7b0);
    StopListening<TESSwitchRaceCompleteEvent>(vm, BSTEventSource_UnregisterSink_faeb0);
    StopListening<TESPlayerBowShotEvent>(vm, BSTEventSource_UnregisterSink_f9e30);
    StopListening<TESFastTravelEndEvent>(vm, BSTEventSource_UnregisterSink_f8930);
}
