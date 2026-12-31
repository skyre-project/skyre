// name: ScriptEventSourceHolder::~ScriptEventSourceHolder  // src: GUESS (confidence: high) (destroys its 56 event sources, the last one first)
// Destroys the event sources, the last one first.
#include "types/ScriptEventSourceHolder.h"

extern "C" void sub_1401b01d0(BSTEventSource* self);
extern "C" void sub_1401b0290(BSTEventSource* self);
extern "C" void sub_1401b0ad0(BSTEventSource* self);
extern "C" void sub_1401b2150(BSTEventSource* self);
extern "C" void sub_1401b2810(BSTEventSource* self);
extern "C" void sub_1401b2750(BSTEventSource* self);
extern "C" void sub_1401b2690(BSTEventSource* self);
extern "C" void sub_1401b25d0(BSTEventSource* self);
extern "C" void sub_1401b2450(BSTEventSource* self);
extern "C" void sub_1401b2510(BSTEventSource* self);
extern "C" void sub_1401b2390(BSTEventSource* self);
extern "C" void sub_1401b22d0(BSTEventSource* self);
extern "C" void sub_1401b2210(BSTEventSource* self);
extern "C" void sub_1401b16d0(BSTEventSource* self);
extern "C" void sub_1401b2090(BSTEventSource* self);
extern "C" void Rec_dtor_b1fd0(BSTEventSource* self);  // 1401b1fd0
extern "C" void sub_1401b1f10(BSTEventSource* self);
extern "C" void sub_1401b1e50(BSTEventSource* self);
extern "C" void sub_1401b1d90(BSTEventSource* self);
extern "C" void sub_1401b1c10(BSTEventSource* self);
extern "C" void sub_1401b1cd0(BSTEventSource* self);
extern "C" void sub_1401b1b50(BSTEventSource* self);
extern "C" void sub_1401b1a90(BSTEventSource* self);
extern "C" void sub_1401b19d0(BSTEventSource* self);
extern "C" void sub_1401b1910(BSTEventSource* self);
extern "C" void sub_1401b1850(BSTEventSource* self);
extern "C" void sub_1401b1790(BSTEventSource* self);
extern "C" void sub_1401b1610(BSTEventSource* self);
extern "C" void sub_1401b1550(BSTEventSource* self);
extern "C" void sub_1401b1490(BSTEventSource* self);
extern "C" void sub_1401b13d0(BSTEventSource* self);
extern "C" void sub_1401b1310(BSTEventSource* self);
extern "C" void sub_1401b1250(BSTEventSource* self);
extern "C" void Rec_dtor_b1190(BSTEventSource* self);  // 1401b1190
extern "C" void Arrays3_dtor(BSTEventSource* self);  // 1401b10d0
extern "C" void sub_1401b1010(BSTEventSource* self);
extern "C" void sub_1401b0f50(BSTEventSource* self);
extern "C" void sub_1401b0e90(BSTEventSource* self);
extern "C" void sub_1401b0dd0(BSTEventSource* self);
extern "C" void sub_1401b0d10(BSTEventSource* self);
extern "C" void ReleaseHolderPairs(BSTEventSource* self);  // 1401b0c50
extern "C" void BSTEventSource_Reset(BSTEventSource* self);  // 1401b0b90
extern "C" void sub_1401b0a10(BSTEventSource* self);
extern "C" void sub_1401b0950(BSTEventSource* self);
extern "C" void sub_1401b0890(BSTEventSource* self);
extern "C" void sub_1401b07d0(BSTEventSource* self);
extern "C" void sub_1401b0710(BSTEventSource* self);
extern "C" void sub_1401b0650(BSTEventSource* self);
extern "C" void sub_1401b0590(BSTEventSource* self);
extern "C" void sub_1401b04d0(BSTEventSource* self);
extern "C" void sub_1401b0410(BSTEventSource* self);
extern "C" void sub_1401b0350(BSTEventSource* self);
extern "C" void sub_1401b0110(BSTEventSource* self);
extern "C" void sub_1401b0050(BSTEventSource* self);
extern "C" void sub_1401aff90(BSTEventSource* self);
extern "C" void sub_1401afed0(BSTEventSource* self);

extern "C" void sub_1401b2da0(ScriptEventSourceHolder* self) {
    sub_1401b01d0(&static_cast<BSTEventSourceT<TESAmiiboForcedStopDetectionEvent>&>(*self));
    sub_1401b0290(&static_cast<BSTEventSourceT<TESAmiiboTouchEvent>&>(*self));
    sub_1401b0ad0(&static_cast<BSTEventSourceT<TESFastTravelEndEvent>&>(*self));
    sub_1401b2150(&static_cast<BSTEventSourceT<TESSwitchRaceCompleteEvent>&>(*self));
    sub_1401b2810(&static_cast<BSTEventSourceT<TESWaitStopEvent>&>(*self));
    sub_1401b2750(&static_cast<BSTEventSourceT<TESWaitStartEvent>&>(*self));
    sub_1401b2690(&static_cast<BSTEventSourceT<TESUniqueIDChangeEvent>&>(*self));
    sub_1401b25d0(&static_cast<BSTEventSourceT<TESTriggerLeaveEvent>&>(*self));
    sub_1401b2450(&static_cast<BSTEventSourceT<TESTriggerEnterEvent>&>(*self));
    sub_1401b2510(&static_cast<BSTEventSourceT<TESTriggerEvent>&>(*self));
    sub_1401b2390(&static_cast<BSTEventSourceT<TESTrapHitEvent>&>(*self));
    sub_1401b22d0(&static_cast<BSTEventSourceT<TESTrackedStatsEvent>&>(*self));
    sub_1401b2210(&static_cast<BSTEventSourceT<TESTopicInfoEvent>&>(*self));
    sub_1401b16d0(&static_cast<BSTEventSourceT<TESPlayerBowShotEvent>&>(*self));
    sub_1401b2090(&static_cast<BSTEventSourceT<TESSpellCastEvent>&>(*self));
    Rec_dtor_b1fd0(&static_cast<BSTEventSourceT<TESSleepStopEvent>&>(*self));
    sub_1401b1f10(&static_cast<BSTEventSourceT<TESSleepStartEvent>&>(*self));
    sub_1401b1e50(&static_cast<BSTEventSourceT<TESSellEvent>&>(*self));
    sub_1401b1d90(&static_cast<BSTEventSourceT<TESScenePhaseEvent>&>(*self));
    sub_1401b1c10(&static_cast<BSTEventSourceT<TESSceneActionEvent>&>(*self));
    sub_1401b1cd0(&static_cast<BSTEventSourceT<TESSceneEvent>&>(*self));
    sub_1401b1b50(&static_cast<BSTEventSourceT<TESResolveNPCTemplatesEvent>&>(*self));
    sub_1401b1a90(&static_cast<BSTEventSourceT<TESResetEvent>&>(*self));
    sub_1401b19d0(&static_cast<BSTEventSourceT<TESQuestStartStopEvent>&>(*self));
    sub_1401b1910(&static_cast<BSTEventSourceT<TESQuestStageItemDoneEvent>&>(*self));
    sub_1401b1850(&static_cast<BSTEventSourceT<TESQuestStageEvent>&>(*self));
    sub_1401b1790(&static_cast<BSTEventSourceT<TESQuestInitEvent>&>(*self));
    sub_1401b1610(&static_cast<BSTEventSourceT<TESPerkEntryRunEvent>&>(*self));
    sub_1401b1550(&static_cast<BSTEventSourceT<TESPackageEvent>&>(*self));
    sub_1401b1490(&static_cast<BSTEventSourceT<TESOpenCloseEvent>&>(*self));
    sub_1401b13d0(&static_cast<BSTEventSourceT<TESObjectREFRTranslationEvent>&>(*self));
    sub_1401b1310(&static_cast<BSTEventSourceT<TESObjectLoadedEvent>&>(*self));
    sub_1401b1250(&static_cast<BSTEventSourceT<TESMoveAttachDetachEvent>&>(*self));
    Rec_dtor_b1190(&static_cast<BSTEventSourceT<TESMagicWardHitEvent>&>(*self));
    Arrays3_dtor(&static_cast<BSTEventSourceT<TESMagicEffectApplyEvent>&>(*self));
    sub_1401b1010(&static_cast<BSTEventSourceT<TESLockChangedEvent>&>(*self));
    sub_1401b0f50(&static_cast<BSTEventSourceT<TESLoadGameEvent>&>(*self));
    sub_1401b0e90(&static_cast<BSTEventSourceT<TESInitScriptEvent>&>(*self));
    sub_1401b0dd0(&static_cast<BSTEventSourceT<TESHitEvent>&>(*self));
    sub_1401b0d10(&static_cast<BSTEventSourceT<TESGrabReleaseEvent>&>(*self));
    ReleaseHolderPairs(&static_cast<BSTEventSourceT<TESFurnitureEvent>&>(*self));
    BSTEventSource_Reset(&static_cast<BSTEventSourceT<TESFormDeleteEvent>&>(*self));
    sub_1401b0a10(&static_cast<BSTEventSourceT<TESEquipEvent>&>(*self));
    sub_1401b0950(&static_cast<BSTEventSourceT<TESEnterBleedoutEvent>&>(*self));
    sub_1401b0890(&static_cast<BSTEventSourceT<TESDestructionStageChangedEvent>&>(*self));
    sub_1401b07d0(&static_cast<BSTEventSourceT<TESDeathEvent>&>(*self));
    sub_1401b0710(&static_cast<BSTEventSourceT<TESContainerChangedEvent>&>(*self));
    sub_1401b0650(&static_cast<BSTEventSourceT<TESCombatEvent>&>(*self));
    sub_1401b0590(&static_cast<BSTEventSourceT<TESCellReadyToApplyDecalsEvent>&>(*self));
    sub_1401b04d0(&static_cast<BSTEventSourceT<TESCellFullyLoadedEvent>&>(*self));
    sub_1401b0410(&static_cast<BSTEventSourceT<TESCellAttachDetachEvent>&>(*self));
    sub_1401b0350(&static_cast<BSTEventSourceT<TESBookReadEvent>&>(*self));
    sub_1401b0110(&static_cast<BSTEventSourceT<TESActorLocationChangeEvent>&>(*self));
    sub_1401b0050(&static_cast<BSTEventSourceT<TESActiveEffectApplyRemoveEvent>&>(*self));
    sub_1401aff90(&static_cast<BSTEventSourceT<TESActivateEvent>&>(*self));
    sub_1401afed0(&static_cast<BSTEventSourceT<BGSEventProcessedEvent>&>(*self));
}
