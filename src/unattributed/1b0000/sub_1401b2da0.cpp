// name: ReleaseEmbeddedMembers  // src: GUESS (confidence: low) (calls about 56 member destructors at fixed offsets in reverse order, with no owning class identified)
// Destroys the event sources, the last one first.
#include "types/_nested.h"

// BSTEventSource
struct EventSource {
    clib::BSTArray<void*> sinks;               // 00  src: COMMONLIB (BSTEventSource::sinks)
    clib::BSTArray<void*> pendingRegisters;    // 18  src: COMMONLIB (BSTEventSource::pendingRegisters)
    clib::BSTArray<void*> pendingUnregisters;  // 30  src: COMMONLIB (BSTEventSource::pendingUnregisters)
    clib::BSSpinLock lock;                     // 48  src: COMMONLIB (BSTEventSource::lock)
    bool notifying;                            // 50  src: COMMONLIB (BSTEventSource::notifying)
};
static_assert(sizeof(EventSource) == 0x58, "EventSource layout");

// ScriptEventSourceHolder with a name for each of its sources; the two at the end are not in CommonLib's class.
struct ScriptEventSources {
    EventSource eventProcessedSource;               // 0  src: COMMONLIB (BSTEventSource<BGSEventProcessedEvent>)
    EventSource activateSource;                     // 58  src: COMMONLIB (BSTEventSource<TESActivateEvent>)
    EventSource activeEffectApplyRemoveSource;      // B0  src: COMMONLIB (BSTEventSource<TESActiveEffectApplyRemoveEvent>)
    EventSource actorLocationChangeSource;          // 108  src: COMMONLIB (BSTEventSource<TESActorLocationChangeEvent>)
    EventSource bookReadSource;                     // 160  src: COMMONLIB (BSTEventSource<TESBookReadEvent>)
    EventSource cellAttachDetachSource;             // 1B8  src: COMMONLIB (BSTEventSource<TESCellAttachDetachEvent>)
    EventSource cellFullyLoadedSource;              // 210  src: COMMONLIB (BSTEventSource<TESCellFullyLoadedEvent>)
    EventSource cellReadyToApplyDecalsSource;       // 268  src: COMMONLIB (BSTEventSource<TESCellReadyToApplyDecalsEvent>)
    EventSource combatSource;                       // 2C0  src: COMMONLIB (BSTEventSource<TESCombatEvent>)
    EventSource containerChangedSource;             // 318  src: COMMONLIB (BSTEventSource<TESContainerChangedEvent>)
    EventSource deathSource;                        // 370  src: COMMONLIB (BSTEventSource<TESDeathEvent>)
    EventSource destructionStageChangedSource;      // 3C8  src: COMMONLIB (BSTEventSource<TESDestructionStageChangedEvent>)
    EventSource enterBleedoutSource;                // 420  src: COMMONLIB (BSTEventSource<TESEnterBleedoutEvent>)
    EventSource equipSource;                        // 478  src: COMMONLIB (BSTEventSource<TESEquipEvent>)
    EventSource formDeleteSource;                   // 4D0  src: COMMONLIB (BSTEventSource<TESFormDeleteEvent>)
    EventSource furnitureSource;                    // 528  src: COMMONLIB (BSTEventSource<TESFurnitureEvent>)
    EventSource grabReleaseSource;                  // 580  src: COMMONLIB (BSTEventSource<TESGrabReleaseEvent>)
    EventSource hitSource;                          // 5D8  src: COMMONLIB (BSTEventSource<TESHitEvent>)
    EventSource initScriptSource;                   // 630  src: COMMONLIB (BSTEventSource<TESInitScriptEvent>)
    EventSource loadGameSource;                     // 688  src: COMMONLIB (BSTEventSource<TESLoadGameEvent>)
    EventSource lockChangedSource;                  // 6E0  src: COMMONLIB (BSTEventSource<TESLockChangedEvent>)
    EventSource magicEffectApplySource;             // 738  src: COMMONLIB (BSTEventSource<TESMagicEffectApplyEvent>)
    EventSource magicWardHitSource;                 // 790  src: COMMONLIB (BSTEventSource<TESMagicWardHitEvent>)
    EventSource moveAttachDetachSource;             // 7E8  src: COMMONLIB (BSTEventSource<TESMoveAttachDetachEvent>)
    EventSource objectLoadedSource;                 // 840  src: COMMONLIB (BSTEventSource<TESObjectLoadedEvent>)
    EventSource objectREFRTranslationSource;        // 898  src: COMMONLIB (BSTEventSource<TESObjectREFRTranslationEvent>)
    EventSource openCloseSource;                    // 8F0  src: COMMONLIB (BSTEventSource<TESOpenCloseEvent>)
    EventSource packageSource;                      // 948  src: COMMONLIB (BSTEventSource<TESPackageEvent>)
    EventSource perkEntryRunSource;                 // 9A0  src: COMMONLIB (BSTEventSource<TESPerkEntryRunEvent>)
    EventSource questInitSource;                    // 9F8  src: COMMONLIB (BSTEventSource<TESQuestInitEvent>)
    EventSource questStageSource;                   // A50  src: COMMONLIB (BSTEventSource<TESQuestStageEvent>)
    EventSource questStageItemDoneSource;           // AA8  src: COMMONLIB (BSTEventSource<TESQuestStageItemDoneEvent>)
    EventSource questStartStopSource;               // B00  src: COMMONLIB (BSTEventSource<TESQuestStartStopEvent>)
    EventSource resetSource;                        // B58  src: COMMONLIB (BSTEventSource<TESResetEvent>)
    EventSource resolveNPCTemplatesSource;          // BB0  src: COMMONLIB (BSTEventSource<TESResolveNPCTemplatesEvent>)
    EventSource sceneSource;                        // C08  src: COMMONLIB (BSTEventSource<TESSceneEvent>)
    EventSource sceneActionSource;                  // C60  src: COMMONLIB (BSTEventSource<TESSceneActionEvent>)
    EventSource scenePhaseSource;                   // CB8  src: COMMONLIB (BSTEventSource<TESScenePhaseEvent>)
    EventSource sellSource;                         // D10  src: COMMONLIB (BSTEventSource<TESSellEvent>)
    EventSource sleepStartSource;                   // D68  src: COMMONLIB (BSTEventSource<TESSleepStartEvent>)
    EventSource sleepStopSource;                    // DC0  src: COMMONLIB (BSTEventSource<TESSleepStopEvent>)
    EventSource spellCastSource;                    // E18  src: COMMONLIB (BSTEventSource<TESSpellCastEvent>)
    EventSource playerBowShotSource;                // E70  src: COMMONLIB (BSTEventSource<TESPlayerBowShotEvent>)
    EventSource topicInfoSource;                    // EC8  src: COMMONLIB (BSTEventSource<TESTopicInfoEvent>)
    EventSource trackedStatsSource;                 // F20  src: COMMONLIB (BSTEventSource<TESTrackedStatsEvent>)
    EventSource trapHitSource;                      // F78  src: COMMONLIB (BSTEventSource<TESTrapHitEvent>)
    EventSource triggerSource;                      // FD0  src: COMMONLIB (BSTEventSource<TESTriggerEvent>)
    EventSource triggerEnterSource;                 // 1028  src: COMMONLIB (BSTEventSource<TESTriggerEnterEvent>)
    EventSource triggerLeaveSource;                 // 1080  src: COMMONLIB (BSTEventSource<TESTriggerLeaveEvent>)
    EventSource uniqueIDChangeSource;               // 10D8  src: COMMONLIB (BSTEventSource<TESUniqueIDChangeEvent>)
    EventSource waitStartSource;                    // 1130  src: COMMONLIB (BSTEventSource<TESWaitStartEvent>)
    EventSource waitStopSource;                     // 1188  src: COMMONLIB (BSTEventSource<TESWaitStopEvent>)
    EventSource switchRaceCompleteSource;           // 11E0  src: COMMONLIB (BSTEventSource<TESSwitchRaceCompleteEvent>)
    EventSource fastTravelEndSource;                // 1238  src: COMMONLIB (BSTEventSource<TESFastTravelEndEvent>)
    EventSource unk1290;                            // 1290
    EventSource unk12E8;                            // 12E8
};
static_assert(sizeof(ScriptEventSources) == 56 * sizeof(EventSource), "ScriptEventSources layout");

extern "C" void sub_1401b01d0(EventSource* self);
extern "C" void sub_1401b0290(EventSource* self);
extern "C" void sub_1401b0ad0(EventSource* self);
extern "C" void sub_1401b2150(EventSource* self);
extern "C" void sub_1401b2810(EventSource* self);
extern "C" void sub_1401b2750(EventSource* self);
extern "C" void sub_1401b2690(EventSource* self);
extern "C" void sub_1401b25d0(EventSource* self);
extern "C" void sub_1401b2450(EventSource* self);
extern "C" void sub_1401b2510(EventSource* self);
extern "C" void sub_1401b2390(EventSource* self);
extern "C" void sub_1401b22d0(EventSource* self);
extern "C" void sub_1401b2210(EventSource* self);
extern "C" void sub_1401b16d0(EventSource* self);
extern "C" void sub_1401b2090(EventSource* self);
extern "C" void Rec_dtor_b1fd0(EventSource* self);  // 1401b1fd0
extern "C" void sub_1401b1f10(EventSource* self);
extern "C" void sub_1401b1e50(EventSource* self);
extern "C" void sub_1401b1d90(EventSource* self);
extern "C" void sub_1401b1c10(EventSource* self);
extern "C" void sub_1401b1cd0(EventSource* self);
extern "C" void sub_1401b1b50(EventSource* self);
extern "C" void sub_1401b1a90(EventSource* self);
extern "C" void sub_1401b19d0(EventSource* self);
extern "C" void sub_1401b1910(EventSource* self);
extern "C" void sub_1401b1850(EventSource* self);
extern "C" void sub_1401b1790(EventSource* self);
extern "C" void sub_1401b1610(EventSource* self);
extern "C" void sub_1401b1550(EventSource* self);
extern "C" void sub_1401b1490(EventSource* self);
extern "C" void sub_1401b13d0(EventSource* self);
extern "C" void sub_1401b1310(EventSource* self);
extern "C" void sub_1401b1250(EventSource* self);
extern "C" void Rec_dtor_b1190(EventSource* self);  // 1401b1190
extern "C" void Arrays3_dtor(EventSource* self);  // 1401b10d0
extern "C" void sub_1401b1010(EventSource* self);
extern "C" void sub_1401b0f50(EventSource* self);
extern "C" void sub_1401b0e90(EventSource* self);
extern "C" void sub_1401b0dd0(EventSource* self);
extern "C" void sub_1401b0d10(EventSource* self);
extern "C" void ReleaseHolderPairs(EventSource* self);  // 1401b0c50
extern "C" void BSTEventSource_Reset(EventSource* self);  // 1401b0b90
extern "C" void sub_1401b0a10(EventSource* self);
extern "C" void sub_1401b0950(EventSource* self);
extern "C" void sub_1401b0890(EventSource* self);
extern "C" void sub_1401b07d0(EventSource* self);
extern "C" void sub_1401b0710(EventSource* self);
extern "C" void sub_1401b0650(EventSource* self);
extern "C" void sub_1401b0590(EventSource* self);
extern "C" void sub_1401b04d0(EventSource* self);
extern "C" void sub_1401b0410(EventSource* self);
extern "C" void sub_1401b0350(EventSource* self);
extern "C" void sub_1401b0110(EventSource* self);
extern "C" void sub_1401b0050(EventSource* self);
extern "C" void sub_1401aff90(EventSource* self);
extern "C" void sub_1401afed0(EventSource* self);

extern "C" void sub_1401b2da0(ScriptEventSources* self) {
    sub_1401b01d0(&self->unk12E8);
    sub_1401b0290(&self->unk1290);
    sub_1401b0ad0(&self->fastTravelEndSource);
    sub_1401b2150(&self->switchRaceCompleteSource);
    sub_1401b2810(&self->waitStopSource);
    sub_1401b2750(&self->waitStartSource);
    sub_1401b2690(&self->uniqueIDChangeSource);
    sub_1401b25d0(&self->triggerLeaveSource);
    sub_1401b2450(&self->triggerEnterSource);
    sub_1401b2510(&self->triggerSource);
    sub_1401b2390(&self->trapHitSource);
    sub_1401b22d0(&self->trackedStatsSource);
    sub_1401b2210(&self->topicInfoSource);
    sub_1401b16d0(&self->playerBowShotSource);
    sub_1401b2090(&self->spellCastSource);
    Rec_dtor_b1fd0(&self->sleepStopSource);
    sub_1401b1f10(&self->sleepStartSource);
    sub_1401b1e50(&self->sellSource);
    sub_1401b1d90(&self->scenePhaseSource);
    sub_1401b1c10(&self->sceneActionSource);
    sub_1401b1cd0(&self->sceneSource);
    sub_1401b1b50(&self->resolveNPCTemplatesSource);
    sub_1401b1a90(&self->resetSource);
    sub_1401b19d0(&self->questStartStopSource);
    sub_1401b1910(&self->questStageItemDoneSource);
    sub_1401b1850(&self->questStageSource);
    sub_1401b1790(&self->questInitSource);
    sub_1401b1610(&self->perkEntryRunSource);
    sub_1401b1550(&self->packageSource);
    sub_1401b1490(&self->openCloseSource);
    sub_1401b13d0(&self->objectREFRTranslationSource);
    sub_1401b1310(&self->objectLoadedSource);
    sub_1401b1250(&self->moveAttachDetachSource);
    Rec_dtor_b1190(&self->magicWardHitSource);
    Arrays3_dtor(&self->magicEffectApplySource);
    sub_1401b1010(&self->lockChangedSource);
    sub_1401b0f50(&self->loadGameSource);
    sub_1401b0e90(&self->initScriptSource);
    sub_1401b0dd0(&self->hitSource);
    sub_1401b0d10(&self->grabReleaseSource);
    ReleaseHolderPairs(&self->furnitureSource);
    BSTEventSource_Reset(&self->formDeleteSource);
    sub_1401b0a10(&self->equipSource);
    sub_1401b0950(&self->enterBleedoutSource);
    sub_1401b0890(&self->destructionStageChangedSource);
    sub_1401b07d0(&self->deathSource);
    sub_1401b0710(&self->containerChangedSource);
    sub_1401b0650(&self->combatSource);
    sub_1401b0590(&self->cellReadyToApplyDecalsSource);
    sub_1401b04d0(&self->cellFullyLoadedSource);
    sub_1401b0410(&self->cellAttachDetachSource);
    sub_1401b0350(&self->bookReadSource);
    sub_1401b0110(&self->actorLocationChangeSource);
    sub_1401b0050(&self->activeEffectApplyRemoveSource);
    sub_1401aff90(&self->activateSource);
    sub_1401afed0(&self->eventProcessedSource);
}
