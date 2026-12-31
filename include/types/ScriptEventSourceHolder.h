// ScriptEventSourceHolder -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/ScriptEventSourceHolder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"


struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESAmiiboForcedStopDetectionEvent;
struct TESAmiiboTouchEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFastTravelEndEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESPlayerBowShotEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneActionEvent;
struct TESSceneEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESSwitchRaceCompleteEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEnterEvent;
struct TESTriggerEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

// Every script event has its source here, one after another. To get one of them:
// &static_cast<BSTEventSourceT<TESEquipEvent>&>(*holder)
struct ScriptEventSourceHolder :
    BSTEventSourceT<BGSEventProcessedEvent>,                    // 0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESActivateEvent>,                          // 58  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESActiveEffectApplyRemoveEvent>,           // B0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESActorLocationChangeEvent>,               // 108  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESBookReadEvent>,                          // 160  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESCellAttachDetachEvent>,                  // 1B8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESCellFullyLoadedEvent>,                   // 210  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESCellReadyToApplyDecalsEvent>,            // 268  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESCombatEvent>,                            // 2C0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESContainerChangedEvent>,                  // 318  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESDeathEvent>,                             // 370  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESDestructionStageChangedEvent>,           // 3C8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESEnterBleedoutEvent>,                     // 420  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESEquipEvent>,                             // 478  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESFormDeleteEvent>,                        // 4D0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESFurnitureEvent>,                         // 528  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESGrabReleaseEvent>,                       // 580  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESHitEvent>,                               // 5D8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESInitScriptEvent>,                        // 630  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESLoadGameEvent>,                          // 688  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESLockChangedEvent>,                       // 6E0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESMagicEffectApplyEvent>,                  // 738  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESMagicWardHitEvent>,                      // 790  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESMoveAttachDetachEvent>,                  // 7E8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESObjectLoadedEvent>,                      // 840  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESObjectREFRTranslationEvent>,             // 898  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESOpenCloseEvent>,                         // 8F0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESPackageEvent>,                           // 948  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESPerkEntryRunEvent>,                      // 9A0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESQuestInitEvent>,                         // 9F8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESQuestStageEvent>,                        // A50  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESQuestStageItemDoneEvent>,                // AA8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESQuestStartStopEvent>,                    // B00  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESResetEvent>,                             // B58  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESResolveNPCTemplatesEvent>,               // BB0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSceneEvent>,                             // C08  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSceneActionEvent>,                       // C60  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESScenePhaseEvent>,                        // CB8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSellEvent>,                              // D10  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSleepStartEvent>,                        // D68  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSleepStopEvent>,                         // DC0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSpellCastEvent>,                         // E18  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESPlayerBowShotEvent>,                     // E70  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESTopicInfoEvent>,                         // EC8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESTrackedStatsEvent>,                      // F20  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESTrapHitEvent>,                           // F78  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESTriggerEvent>,                           // FD0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESTriggerEnterEvent>,                      // 1028  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESTriggerLeaveEvent>,                      // 1080  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESUniqueIDChangeEvent>,                    // 10D8  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESWaitStartEvent>,                         // 1130  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESWaitStopEvent>,                          // 1188  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESSwitchRaceCompleteEvent>,                // 11E0  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESFastTravelEndEvent>,                     // 1238  src: COMMONLIB (base of the class)
    BSTEventSourceT<TESAmiiboTouchEvent>,                       // 1290  src: EXE (event name) + GUESS (confidence: high) (OnAmiiboTouch_Execute sends through it)
    BSTEventSourceT<TESAmiiboForcedStopDetectionEvent>          // 12E8  src: EXE (event name) + GUESS (confidence: medium) (the one script event that is left)
{
    // ---- class methods (classhdr.py) ----
    static __declspec(noinline) void* GetSingleton();             // sub_1401da8f0
    __declspec(noinline) void SendOpenCloseEvent(char** ref /* src: COMMONLIB (TESOpenCloseEvent::ref) */, char** activeRef /* src: COMMONLIB (TESOpenCloseEvent::activeRef) */, bool opened /* src: COMMONLIB (TESOpenCloseEvent::opened) */); // sub_1401da980
    __declspec(noinline) void SendLockChangedEvent(void* lockedObject /* src: FO4_PDB (TESLockChangedEvent::hLockedObject) */); // sub_1402fbd10
    __declspec(noinline) void SendTopicInfoEvent(int topicInfoFormID /* src: COMMONLIB (TESTopicInfoEvent::topicInfoFormID) */, void* speakerRef /* src: COMMONLIB (TESTopicInfoEvent::speakerRef) */, int type /* src: COMMONLIB (TESTopicInfoEvent::type) */, void* callback /* src: COMMONLIB (TESTopicInfoEvent::callback) */); // sub_1403f5960
    __declspec(noinline) void SendTriggerLeaveEvent(void* trigger /* src: FO4_PDB (TESTriggerLeaveEvent::hTrigger) */, void* actionRef /* src: FO4_PDB (TESTriggerLeaveEvent::hActionRef) */); // sub_140409900
    __declspec(noinline) void SendEquipEvent(void* actor /* src: COMMONLIB (TESEquipEvent::actor) */, int baseObject /* src: COMMONLIB (TESEquipEvent::baseObject) */, short uniqueID /* src: COMMONLIB (TESEquipEvent::uniqueID) */, int originalRefr /* src: COMMONLIB (TESEquipEvent::originalRefr) */, bool equipped /* src: COMMONLIB (TESEquipEvent::equipped) */); // sub_1406c2af0
    __declspec(noinline) void SendActiveEffectApplyRemoveEvent(void* refA__p, void* refB__p, short shortVal /* src: GUESS (low) */, char byteVal /* src: GUESS (low) */); // sub_1405bf000
};

static_assert(sizeof(ScriptEventSourceHolder) == 0x1340, "ScriptEventSourceHolder layout");
