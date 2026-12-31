// name: SkyrimVM::UnregisterScriptEventSinks  // src: GUESS (confidence: high) (takes the script machine out of the 47 event sources of ScriptEventSourceHolder it listens to)
// sub_1409e2e30: takes the script machine out of the 47 event sources of ScriptEventSourceHolder it listens to
#include "types/BSTEvent.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/SkyrimVM.h"

struct BGSEventProcessedEvent;  // src: COMMONLIB (BSTEventSource<BGSEventProcessedEvent>)
struct TESCellReadyToApplyDecalsEvent;  // src: COMMONLIB (BSTEventSource<TESCellReadyToApplyDecalsEvent>)
struct TESQuestStageItemDoneEvent;  // src: COMMONLIB (BSTEventSource<TESQuestStageItemDoneEvent>)
struct TESQuestStartStopEvent;  // src: COMMONLIB (BSTEventSource<TESQuestStartStopEvent>)
struct TESWaitStartEvent;  // src: COMMONLIB (BSTEventSource<TESWaitStartEvent>)
struct TESWaitStopEvent;  // src: COMMONLIB (BSTEventSource<TESWaitStopEvent>)

namespace {
// The event sources of ScriptEventSourceHolder, one after another; events: src: COMMONLIB (bases of ScriptEventSourceHolder).
struct ScriptEventSources :
    BSTEventSourceT<BGSEventProcessedEvent>,            // 0
    BSTEventSourceT<TESActivateEvent>,                  // 58
    BSTEventSourceT<TESActiveEffectApplyRemoveEvent>,   // B0
    BSTEventSourceT<TESActorLocationChangeEvent>,       // 108
    BSTEventSourceT<TESBookReadEvent>,                  // 160
    BSTEventSourceT<TESCellAttachDetachEvent>,          // 1B8
    BSTEventSourceT<TESCellFullyLoadedEvent>,           // 210
    BSTEventSourceT<TESCellReadyToApplyDecalsEvent>,    // 268
    BSTEventSourceT<TESCombatEvent>,                    // 2C0
    BSTEventSourceT<TESContainerChangedEvent>,          // 318
    BSTEventSourceT<TESDeathEvent>,                     // 370
    BSTEventSourceT<TESDestructionStageChangedEvent>,   // 3C8
    BSTEventSourceT<TESEnterBleedoutEvent>,             // 420
    BSTEventSourceT<TESEquipEvent>,                     // 478
    BSTEventSourceT<TESFormDeleteEvent>,                // 4D0
    BSTEventSourceT<TESFurnitureEvent>,                 // 528
    BSTEventSourceT<TESGrabReleaseEvent>,               // 580
    BSTEventSourceT<TESHitEvent>,                       // 5D8
    BSTEventSourceT<TESInitScriptEvent>,                // 630
    BSTEventSourceT<TESLoadGameEvent>,                  // 688
    BSTEventSourceT<TESLockChangedEvent>,               // 6E0
    BSTEventSourceT<TESMagicEffectApplyEvent>,          // 738
    BSTEventSourceT<TESMagicWardHitEvent>,              // 790
    BSTEventSourceT<TESMoveAttachDetachEvent>,          // 7E8
    BSTEventSourceT<TESObjectLoadedEvent>,              // 840
    BSTEventSourceT<TESObjectREFRTranslationEvent>,     // 898
    BSTEventSourceT<TESOpenCloseEvent>,                 // 8F0
    BSTEventSourceT<TESPackageEvent>,                   // 948
    BSTEventSourceT<TESPerkEntryRunEvent>,              // 9A0
    BSTEventSourceT<TESQuestInitEvent>,                 // 9F8
    BSTEventSourceT<TESQuestStageEvent>,                // A50
    BSTEventSourceT<TESQuestStageItemDoneEvent>,        // AA8
    BSTEventSourceT<TESQuestStartStopEvent>,            // B00
    BSTEventSourceT<TESResetEvent>,                     // B58
    BSTEventSourceT<TESResolveNPCTemplatesEvent>,       // BB0
    BSTEventSourceT<TESSceneEvent>,                     // C08
    BSTEventSourceT<TESSceneActionEvent>,               // C60
    BSTEventSourceT<TESScenePhaseEvent>,                // CB8
    BSTEventSourceT<TESSellEvent>,                      // D10
    BSTEventSourceT<TESSleepStartEvent>,                // D68
    BSTEventSourceT<TESSleepStopEvent>,                 // DC0
    BSTEventSourceT<TESSpellCastEvent>,                 // E18
    BSTEventSourceT<TESPlayerBowShotEvent>,             // E70
    BSTEventSourceT<TESTopicInfoEvent>,                 // EC8
    BSTEventSourceT<TESTrackedStatsEvent>,              // F20
    BSTEventSourceT<TESTrapHitEvent>,                   // F78
    BSTEventSourceT<TESTriggerEvent>,                   // FD0
    BSTEventSourceT<TESTriggerEnterEvent>,              // 1028
    BSTEventSourceT<TESTriggerLeaveEvent>,              // 1080
    BSTEventSourceT<TESUniqueIDChangeEvent>,            // 10D8
    BSTEventSourceT<TESWaitStartEvent>,                 // 1130
    BSTEventSourceT<TESWaitStopEvent>,                  // 1188
    BSTEventSourceT<TESSwitchRaceCompleteEvent>,        // 11E0
    BSTEventSourceT<TESFastTravelEndEvent>              // 1238
{};
static_assert(sizeof(BSTEventSource) == 0x58 && sizeof(ScriptEventSources) == 0x1290, "ScriptEventSources layout");
}

extern "C" void sub_1409f7730(void* source, void* sink);
extern "C" void sub_1409f78b0(void* source, void* sink);
extern "C" void sub_1409f7a30(void* source, void* sink);
extern "C" void sub_1409f7bb0(void* source, void* sink);
extern "C" void sub_1409f7d30(void* source, void* sink);
extern "C" void sub_1409f7eb0(void* source, void* sink);
extern "C" void sub_1409f8030(void* source, void* sink);
extern "C" void sub_1409f81b0(void* source, void* sink);
extern "C" void sub_1409f8330(void* source, void* sink);
extern "C" void sub_1409f84b0(void* source, void* sink);
extern "C" void sub_1409f8630(void* source, void* sink);
extern "C" void sub_1409f87b0(void* source, void* sink);
extern "C" void sub_1409f8ab0(void* source, void* sink);
extern "C" void BSTEventSource_UnregisterSink_b5680(void* source, void* sink);  // 1407b5680
extern "C" void sub_1409f8c30(void* source, void* sink);
extern "C" void sub_1409f8db0(void* source, void* sink);
extern "C" void BSTEventSource_RemoveSink_0b2e0(void* source, void* sink);  // 14060b2e0
extern "C" void sub_1409f90b0(void* source, void* sink);
extern "C" void UnregisterEntry(void* source, void* sink);  // 1409f9230
extern "C" void sub_1409f93b0(void* source, void* sink);
extern "C" void Container_RemoveEntry(void* source, void* sink);  // 1409f9530
extern "C" void sub_1409f96b0(void* source, void* sink);
extern "C" void sub_1409f9830(void* source, void* sink);
extern "C" void sub_1409f99b0(void* source, void* sink);
extern "C" void sub_1409f9b30(void* source, void* sink);
extern "C" void sub_1409f9cb0(void* source, void* sink);
extern "C" void sub_1409f9fb0(void* source, void* sink);
extern "C" void sub_1409fa130(void* source, void* sink);
extern "C" void sub_1409fa2b0(void* source, void* sink);
extern "C" void sub_1409fa430(void* source, void* sink);
extern "C" void sub_1409fa730(void* source, void* sink);
extern "C" void sub_1409fa5b0(void* source, void* sink);
extern "C" void TrackedArray_Remove(void* source, void* sink);  // 1409fa8b0
extern "C" void sub_1409faa30(void* source, void* sink);
extern "C" void sub_1409fabb0(void* source, void* sink);
extern "C" void sub_1409fad30(void* source, void* sink);
extern "C" void BSTEventSource_RemoveListener(void* source, void* sink);  // 140485830
extern "C" void sub_1409fb030(void* source, void* sink);
extern "C" void sub_1407749c0(void* source, void* sink);
extern "C" void sub_1409fb1b0(void* source, void* sink);
extern "C" void sub_1409fb4b0(void* source, void* sink);
extern "C" void sub_1409fb330(void* source, void* sink);
extern "C" void sub_1409fb630(void* source, void* sink);
extern "C" void sub_1409fb7b0(void* source, void* sink);
extern "C" void sub_1409faeb0(void* source, void* sink);
extern "C" void sub_1409f9e30(void* source, void* sink);
extern "C" void sub_1409f8930(void* source, void* sink);

namespace {
// `remove` is the event source's own function that takes a listener out.
template <class Event> __forceinline void StopListening(SkyrimVM* vm, void (*remove)(void* source, void* sink)) {
    auto& sources = *(ScriptEventSources*)ScriptEventSourceHolder::GetSingleton();
    remove(&static_cast<BSTEventSourceT<Event>&>(sources), static_cast<BSTEventSinkT<Event>*>(vm));
}
}

extern "C" void sub_1409e2e30(SkyrimVM* vm /* src: GUESS (high) */) {
    StopListening<TESActivateEvent>(vm, sub_1409f7730);
    StopListening<TESActiveEffectApplyRemoveEvent>(vm, sub_1409f78b0);
    StopListening<TESActorLocationChangeEvent>(vm, sub_1409f7a30);
    StopListening<TESBookReadEvent>(vm, sub_1409f7bb0);
    StopListening<TESCellAttachDetachEvent>(vm, sub_1409f7d30);
    StopListening<TESCellFullyLoadedEvent>(vm, sub_1409f7eb0);
    StopListening<TESCombatEvent>(vm, sub_1409f8030);
    StopListening<TESContainerChangedEvent>(vm, sub_1409f81b0);
    StopListening<TESDeathEvent>(vm, sub_1409f8330);
    StopListening<TESDestructionStageChangedEvent>(vm, sub_1409f84b0);
    StopListening<TESEnterBleedoutEvent>(vm, sub_1409f8630);
    StopListening<TESEquipEvent>(vm, sub_1409f87b0);
    StopListening<TESFormDeleteEvent>(vm, sub_1409f8ab0);
    StopListening<TESFurnitureEvent>(vm, BSTEventSource_UnregisterSink_b5680);
    StopListening<TESGrabReleaseEvent>(vm, sub_1409f8c30);
    StopListening<TESHitEvent>(vm, sub_1409f8db0);
    StopListening<TESLoadGameEvent>(vm, BSTEventSource_RemoveSink_0b2e0);
    StopListening<TESLockChangedEvent>(vm, sub_1409f90b0);
    StopListening<TESMagicEffectApplyEvent>(vm, UnregisterEntry);
    StopListening<TESMagicWardHitEvent>(vm, sub_1409f93b0);
    StopListening<TESMoveAttachDetachEvent>(vm, Container_RemoveEntry);
    StopListening<TESObjectLoadedEvent>(vm, sub_1409f96b0);
    StopListening<TESObjectREFRTranslationEvent>(vm, sub_1409f9830);
    StopListening<TESOpenCloseEvent>(vm, sub_1409f99b0);
    StopListening<TESPackageEvent>(vm, sub_1409f9b30);
    StopListening<TESPerkEntryRunEvent>(vm, sub_1409f9cb0);
    StopListening<TESQuestInitEvent>(vm, sub_1409f9fb0);
    StopListening<TESQuestStageEvent>(vm, sub_1409fa130);
    StopListening<TESResetEvent>(vm, sub_1409fa2b0);
    StopListening<TESResolveNPCTemplatesEvent>(vm, sub_1409fa430);
    StopListening<TESSceneEvent>(vm, sub_1409fa730);
    StopListening<TESSceneActionEvent>(vm, sub_1409fa5b0);
    StopListening<TESScenePhaseEvent>(vm, TrackedArray_Remove);
    StopListening<TESSellEvent>(vm, sub_1409faa30);
    StopListening<TESSleepStartEvent>(vm, sub_1409fabb0);
    StopListening<TESSleepStopEvent>(vm, sub_1409fad30);
    StopListening<TESSpellCastEvent>(vm, BSTEventSource_RemoveListener);
    StopListening<TESTopicInfoEvent>(vm, sub_1409fb030);
    StopListening<TESTrackedStatsEvent>(vm, sub_1407749c0);
    StopListening<TESTrapHitEvent>(vm, sub_1409fb1b0);
    StopListening<TESTriggerEvent>(vm, sub_1409fb4b0);
    StopListening<TESTriggerEnterEvent>(vm, sub_1409fb330);
    StopListening<TESTriggerLeaveEvent>(vm, sub_1409fb630);
    StopListening<TESUniqueIDChangeEvent>(vm, sub_1409fb7b0);
    StopListening<TESSwitchRaceCompleteEvent>(vm, sub_1409faeb0);
    StopListening<TESPlayerBowShotEvent>(vm, sub_1409f9e30);
    StopListening<TESFastTravelEndEvent>(vm, sub_1409f8930);
}
