// BSTEventSink -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTEventSink/BSTEventSink.cpp, src/engine/bscore/BSTEventSink/BSTEventSink_p3.cpp, src/engine/bscore/BSTEventSink/BSTEventSink_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTEventSink;

struct BSTEventSink_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTEventSink* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(BSTEventSink_vtbl) == 0x10, "BSTEventSink vtable");

struct BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTEventSink();                     // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource); // slot 001  signature: slot_sigs.csv (CommonLib BSTEventSink<Event>::ProcessEvent(const Event*, BSTEventSource<Event>*) -> BSEventNotifyControl (event types void, the enum as int32_t))

    // flat union member was: const BSTEventSink_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTEventSink* DeletingDtor_ArchiveStreamOpenedEvent(unsigned flags /* src: GUESS (medium) */); // sub_1401b44a0
    SKD_METHOD BSTEventSink* DeletingDtor_PositionPlayerEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1401b44d0
    SKD_METHOD BSTEventSink* DeletingDtor_BSSystemEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1401b4500
    SKD_METHOD BSTEventSink* DeletingDtor_ClearArchiveRegistryEvent(unsigned flags /* src: GUESS (high) */); // sub_1401b61b0
    SKD_METHOD BSTEventSink* DeletingDtor_ArchiveRegisteredEvent(unsigned flags /* src: GUESS (medium) */); // sub_1401c6fc0
    SKD_METHOD void** Destruct_1401f4500();             // sub_1401f4500
    SKD_METHOD BSTEventSink* DeletingDtor_BGSAnimSoundEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1401f5740
    SKD_METHOD BSTEventSink* DeletingDtor_TESCellReadyToApplyDecalsEvent(unsigned int flags /* src: GUESS (high) */); // sub_1402b7590
    SKD_METHOD BSTEventSink* DeletingDtor_BSAnimationGraphEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1402f8ce0
    SKD_METHOD BSTEventSink* DeletingDtor_MenuOpenCloseEvent(unsigned int flags /* src: GUESS (high) */); // sub_1403cbb10
    SKD_METHOD BSTEventSink* DeletingDtor_TESSpellCastEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404852c0
    SKD_METHOD void** Destruct_1404c8fd0();             // sub_1404c8fd0
    SKD_METHOD BSTEventSink* DeletingDtor_CellAttachDetachEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1404d3870
    SKD_METHOD BSTEventSink* DeletingDtor_BGSActorCellEvent(unsigned int flags /* src: GUESS (high) */); // sub_140527d70
    SKD_METHOD BSTEventSink* DeletingDtor_TESQuestStageItemDoneEvent(unsigned int flags /* src: GUESS (medium) (bit 0 requests delete) */); // sub_14053d0e0
    SKD_METHOD BSTEventSink* DeletingDtor_NameFoundEvent(unsigned int flag); // sub_140559da0
    SKD_METHOD BSTEventSink* DeletingDtor_BGSSaveLoadManagerEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1405b9230
    SKD_METHOD BSTEventSink* DeletingDtor_BSGamerProfileEvent(unsigned int flags); // sub_1405b9260
    SKD_METHOD BSTEventSink* DeletingDtor_ActorInventoryEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1405c3f80
    SKD_METHOD BSTEventSink* DeletingDtor_MenuModeChangeEvent(unsigned int flags /* src: GUESS (high) */); // sub_1405e80a0
    SKD_METHOD BSTEventSink* DeletingDtor_1405e8540(unsigned int flags /* src: GUESS (medium) */); // sub_1405e8540
    SKD_METHOD BSTEventSink* DeletingDtor_BGSActorDeathEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1405eaef0
    __declspec(noinline) void** Destruct_TESLoadGameEvent();      // sub_140607df0
    SKD_METHOD BSTEventSink* DeletingDtor_TESLoadGameEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14060ae30
    SKD_METHOD BSTEventSink* DeletingDtor_NameChangedEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14062dd00
    SKD_METHOD BSTEventSink* DeletingDtor_BSSaveDataEvent(unsigned int flags); // sub_14062dd30
    SKD_METHOD BSTEventSink* DeletingDtor_TESDataHandlerPostBuildFileListEvent(unsigned int flags /* src: GUESS (medium) */); // sub_14063ccb0
    SKD_METHOD BSTEventSink* DeletingDtor_InputEvent(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140644af0
    SKD_METHOD BSTEventSink* DeletingDtor_BeamProjectileImpactEvent(unsigned int flag); // sub_14064c6e0
    SKD_METHOD void* Destruct_14064da50();              // sub_14064da50
    SKD_METHOD BSTEventSink* DeletingDtor_TESWaitStartEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1406509b0
    SKD_METHOD BSTEventSink* DeletingDtor_TESWaitStopEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1406509e0
    SKD_METHOD BSTEventSink* DeletingDtor_TESOpenCloseEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1406511d0
    SKD_METHOD BSTEventSink* DeletingDtor_TESSleepStartEvent(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140651200
    SKD_METHOD BSTEventSink* DeletingDtor_TESSleepStopEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140651230
    __declspec(noinline) void** Destruct_140661110();             // sub_140661110
    SKD_METHOD BSTEventSink* DeletingDtor_BGSCollisionSoundEvent(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140661b10
    SKD_METHOD BSTEventSink* DeletingDtor_BGSCombatImpactEvent(unsigned int flags /* src: GUESS (medium) */); // sub_140661b40
    SKD_METHOD BSTEventSink* DeletingDtor_BGSFootstepEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140661b70
    SKD_METHOD BSTEventSink* DeletingDtor_ItemHarvested(unsigned int flags /* src: GUESS (medium) */); // sub_14066ced0
    SKD_METHOD BSTEventSink* DeletingDtor_14066cf70(unsigned int flags /* src: GUESS (medium) */); // sub_14066cf70
    SKD_METHOD BSTEventSink* DeletingDtor_14066d1b0(unsigned int flags /* src: GUESS (medium) */); // sub_14066d1b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066d2c0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14066d2c0
    SKD_METHOD BSTEventSink* DeletingDtor_14066d360(unsigned int flags /* src: GUESS (medium) */); // sub_14066d360
    SKD_METHOD BSTEventSink* DeletingDtor_14066d400(unsigned int flags /* src: GUESS (high) */); // sub_14066d400
    SKD_METHOD BSTEventSink* DeletingDtor_14066d4f0(unsigned int flags /* src: GUESS (medium) */); // sub_14066d4f0
    SKD_METHOD BSTEventSink* DeletingDtor_14066d610(unsigned int flags /* src: GUESS (high) */); // sub_14066d610
    SKD_METHOD BSTEventSink* DeletingDtor_14066d6b0(unsigned int flags); // sub_14066d6b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066d750(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14066d750
    SKD_METHOD BSTEventSink* DeletingDtor_14066d840(unsigned int flags /* src: GUESS (medium) */); // sub_14066d840
    SKD_METHOD BSTEventSink* DeletingDtor_14066da10(unsigned int flags /* src: GUESS (high) */); // sub_14066da10
    SKD_METHOD BSTEventSink* DeletingDtor_14066dbc0(unsigned int flags /* src: GUESS (high) */); // sub_14066dbc0
    SKD_METHOD BSTEventSink* DeletingDtor_14066dc60(unsigned int flags /* src: GUESS (medium) */); // sub_14066dc60
    SKD_METHOD BSTEventSink* DeletingDtor_14066dcf0(unsigned int flags /* src: GUESS (medium) */); // sub_14066dcf0
    SKD_METHOD BSTEventSink* DeletingDtor_14066dd70(unsigned int flags /* src: GUESS (high) */); // sub_14066dd70
    SKD_METHOD BSTEventSink* DeletingDtor_14066de00(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized delete) */); // sub_14066de00
    SKD_METHOD BSTEventSink* DeletingDtor_14066def0(unsigned int flags /* src: GUESS (medium) */); // sub_14066def0
    SKD_METHOD BSTEventSink* DeletingDtor_14066df70(unsigned int flags /* src: GUESS (high) */); // sub_14066df70
    SKD_METHOD BSTEventSink* DeletingDtor_14066e040(unsigned int flags /* src: GUESS (high) */); // sub_14066e040
    SKD_METHOD BSTEventSink* DeletingDtor_14066e0d0(unsigned int freeMemory /* src: GUESS (medium) */); // sub_14066e0d0
    SKD_METHOD BSTEventSink* scalar_dtor(char flags /* src: GUESS (medium) */); // sub_14066e160
    SKD_METHOD BSTEventSink* DeletingDtor_14066e1e0(unsigned int flags /* src: GUESS (medium) */); // sub_14066e1e0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e300(unsigned int flags /* src: GUESS (high) */); // sub_14066e300
    SKD_METHOD BSTEventSink* DeletingDtor_14066e3b0(unsigned int flags); // sub_14066e3b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e430(unsigned int flags /* src: GUESS (medium) */); // sub_14066e430
    SKD_METHOD BSTEventSink* DeletingDtor_14066e4b0(unsigned int flags /* src: GUESS (medium) */); // sub_14066e4b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e530(unsigned int flags /* src: GUESS (medium) */); // sub_14066e530
    SKD_METHOD BSTEventSink* DeletingDtor_14066e5b0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14066e5b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e630(unsigned int flags /* src: GUESS (medium) */); // sub_14066e630
    SKD_METHOD BSTEventSink* DeletingDtor_14066e6b0(unsigned int flags /* src: GUESS (medium) */); // sub_14066e6b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e730(unsigned int flags /* src: GUESS (medium) */); // sub_14066e730
    SKD_METHOD BSTEventSink* DeletingDtor_14066e7b0(unsigned int flags /* src: GUESS (medium) (bit 0 selects the free) */); // sub_14066e7b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e830(unsigned int flags /* src: GUESS (high) */); // sub_14066e830
    SKD_METHOD BSTEventSink* DeletingDtor_14066e8b0(unsigned int flags /* src: GUESS (medium) */); // sub_14066e8b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066e930(unsigned int flags /* src: GUESS (medium) */); // sub_14066e930
    SKD_METHOD BSTEventSink* DeletingDtor_14066e9b0(unsigned int flags); // sub_14066e9b0
    SKD_METHOD BSTEventSink* DeletingDtor_14066ea30(unsigned int flags /* src: GUESS (medium) */); // sub_14066ea30
    SKD_METHOD BSTEventSink* DeletingDtor_14066eab0(unsigned int flags /* src: GUESS (high) (bit0 selects delete) */); // sub_14066eab0
    SKD_METHOD BSTEventSink* DeletingDtor_14066eb30(unsigned int flags /* src: GUESS (high) */); // sub_14066eb30
    SKD_METHOD BSTEventSink* DeletingDtor_14066ebb0(unsigned int flags /* src: GUESS (medium) */); // sub_14066ebb0
    SKD_METHOD BSTEventSink* DeletingDtor_14066ec30(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14066ec30
    SKD_METHOD BSTEventSink* DeletingDtor_BSTransformDeltaEvent(unsigned int flags /* src: GUESS (high) */); // sub_1406bc140
    SKD_METHOD BSTEventSink* DeletingDtor_bhkCharacterMoveFinishEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc170
    SKD_METHOD BSTEventSink* DeletingDtor_BGSEventProcessedEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1406f0000
    SKD_METHOD BSTEventSink* DeletingDtor_TESTrackedStatsEvent(unsigned int flags /* src: GUESS (medium) */); // sub_140769360
    SKD_METHOD BSTEventSink* DeletingDtor_UserEventEnabledEvent(unsigned int flags /* src: GUESS (medium) */); // sub_140769390
    __declspec(noinline) BSTEventSink* Construct_140779270(char* target /* src: GUESS (low) */); // sub_140779270
    SKD_METHOD void** Destruct_140779350();             // sub_140779350
    SKD_METHOD BSTEventSink* DeletingDtor_TESFurnitureEvent(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407b1960
    SKD_METHOD char* Construct_1407b59e0();             // sub_1407b59e0
    SKD_METHOD BSTEventSink* DeletingDtor_BSProceduralGeomEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1407e1080
    SKD_METHOD BSTEventSink* DeletingDtor_BSRemoteGamepadEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14093bbd0
    SKD_METHOD void** Destruct_14095ee10();             // sub_14095ee10
    __declspec(noinline) void** Construct_14098c970();            // sub_14098c970
    SKD_METHOD BSTEventSink* DeletingDtor_1409a33b0(unsigned int flags /* src: GUESS (medium) */); // sub_1409a33b0
    SKD_METHOD BSTEventSink* DeletingDtor_1409a3560(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409a3560
    __declspec(noinline) void** Destruct_1409a4870();             // sub_1409a4870
    __declspec(noinline) void** Destruct_1409a48d0();             // sub_1409a48d0
    __declspec(noinline) void** Construct_Event();                // sub_1409a4930
    __declspec(noinline) void** Destruct_1409a4990();             // sub_1409a4990
    SKD_METHOD void* Destruct_1409a4a00();              // sub_1409a4a00
    SKD_METHOD void** Destruct_1409a4a70();             // sub_1409a4a70
    __declspec(noinline) void** Construct_1409c1cd0();            // sub_1409c1cd0
    SKD_METHOD BSTEventSink* DeletingDtor_BSPathEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409c2a80
    SKD_METHOD BSTEventSink* DeletingDtor_TESQuestStartStopEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409cb0f0
    SKD_METHOD BSTEventSink* DeletingDtor_StatsEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efa50
    SKD_METHOD BSTEventSink* DeletingDtor_TESActivateEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efa80
    SKD_METHOD BSTEventSink* DeletingDtor_TESActiveEffectApplyRemoveEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efab0
    SKD_METHOD BSTEventSink* DeletingDtor_TESActorLocationChangeEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efae0
    SKD_METHOD BSTEventSink* DeletingDtor_TESAmiiboForcedStopDetectionEvent(unsigned int flags); // sub_1409efb10
    SKD_METHOD BSTEventSink* DeletingDtor_TESAmiiboTouchEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efb40
    SKD_METHOD BSTEventSink* DeletingDtor_TESBookReadEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efb70
    SKD_METHOD BSTEventSink* DeletingDtor_TESCellAttachDetachEvent(unsigned int flags /* src: GUESS (high) bit 0 selects delete */); // sub_1409efba0
    SKD_METHOD BSTEventSink* DeletingDtor_TESCellFullyLoadedEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efbd0
    SKD_METHOD BSTEventSink* DeletingDtor_TESCombatEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efc00
    SKD_METHOD BSTEventSink* DeletingDtor_TESContainerChangedEvent(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1409efc30
    SKD_METHOD BSTEventSink* DeletingDtor_TESDeathEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efc60
    SKD_METHOD BSTEventSink* DeletingDtor_TESDestructionStageChangedEvent(unsigned int flags); // sub_1409efc90
    SKD_METHOD BSTEventSink* DeletingDtor_TESEnterBleedoutEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efcc0
    SKD_METHOD BSTEventSink* DeletingDtor_TESEquipEvent(unsigned int flags /* src: GUESS (low) */); // sub_1409efcf0
    SKD_METHOD BSTEventSink* DeletingDtor_TESFastTravelEndEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409efd20
    SKD_METHOD BSTEventSink* DeletingDtor_TESFormDeleteEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409efd50
    SKD_METHOD BSTEventSink* DeletingDtor_TESGrabReleaseEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efd80
    SKD_METHOD BSTEventSink* DeletingDtor_TESHitEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409efdb0
    SKD_METHOD BSTEventSink* DeletingDtor_TESInitScriptEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efde0
    SKD_METHOD BSTEventSink* DeletingDtor_TESLockChangedEvent(unsigned int flag); // sub_1409efe10
    SKD_METHOD BSTEventSink* DeletingDtor_TESMagicEffectApplyEvent(unsigned int flags /* src: GUESS (high) */); // sub_1409efe40
    SKD_METHOD BSTEventSink* DeletingDtor_TESMagicWardHitEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409efe70
    SKD_METHOD BSTEventSink* DeletingDtor_TESMoveAttachDetachEvent(unsigned int flags /* src: GUESS (high) */); // sub_1409efea0
    SKD_METHOD BSTEventSink* DeletingDtor_TESObjectLoadedEvent(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1409efed0
    SKD_METHOD BSTEventSink* DeletingDtor_TESObjectREFRTranslationEvent(unsigned int flags /* src: GUESS (high) */); // sub_1409eff00
    SKD_METHOD BSTEventSink* DeletingDtor_TESPackageEvent(unsigned int flags /* src: GUESS (high) */); // sub_1409eff30
    SKD_METHOD BSTEventSink* DeletingDtor_TESPerkEntryRunEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409eff60
    SKD_METHOD BSTEventSink* DeletingDtor_TESPlayerBowShotEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409eff90
    SKD_METHOD BSTEventSink* DeletingDtor_TESQuestInitEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409effc0
    SKD_METHOD BSTEventSink* DeletingDtor_TESQuestStageEvent(unsigned int flags); // sub_1409efff0
    SKD_METHOD BSTEventSink* DeletingDtor_TESResetEvent(unsigned int flags); // sub_1409f0020
    SKD_METHOD BSTEventSink* DeletingDtor_TESResolveNPCTemplatesEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0050
    SKD_METHOD BSTEventSink* DeletingDtor_TESSceneActionEvent(unsigned int flags /* src: GUESS (high) */); // sub_1409f0080
    SKD_METHOD BSTEventSink* DeletingDtor_TESSceneEvent(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1409f00b0
    SKD_METHOD BSTEventSink* DeletingDtor_TESScenePhaseEvent(unsigned int flags); // sub_1409f00e0
    SKD_METHOD BSTEventSink* DeletingDtor_TESSellEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0110
    SKD_METHOD BSTEventSink* DeletingDtor_TESSwitchRaceCompleteEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0140
    SKD_METHOD BSTEventSink* DeletingDtor_TESTopicInfoEvent(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1409f0170
    SKD_METHOD BSTEventSink* DeletingDtor_TESTrapHitEvent(unsigned int flags /* src: GUESS (high) */); // sub_1409f01a0
    SKD_METHOD BSTEventSink* DeletingDtor_TESTriggerEnterEvent(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1409f01d0
    SKD_METHOD BSTEventSink* DeletingDtor_TESTriggerEvent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409f0200
    SKD_METHOD BSTEventSink* DeletingDtor_TESTriggerLeaveEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0230
    SKD_METHOD BSTEventSink* DeletingDtor_TESUniqueIDChangeEvent(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1409f0260
    SKD_METHOD BSTEventSink* DeletingDtor_DeviceConnected(unsigned int flag /* src: GUESS (high) */); // sub_140a67dc0
    SKD_METHOD BSTEventSink* DeletingDtor_DeviceReady(unsigned int flags /* src: GUESS (high) */); // sub_140a67df0
    SKD_METHOD BSTEventSink* DeletingDtor_Interference(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140a67e20
    SKD_METHOD BSTEventSink* DeletingDtor_Recognition(unsigned int flags /* src: GUESS (high) */); // sub_140a67e50
    SKD_METHOD BSTEventSink* DeletingDtor_ThreadEvent(unsigned int freeFlag /* src: GUESS (medium) */); // sub_141095a70
    SKD_METHOD void Destruct_BSMusicEvent();            // sub_1411b46e0
    SKD_METHOD BSTEventSink* DeletingDtor_BSMusicEvent(unsigned int flags /* src: GUESS (medium) */); // sub_1411b5020
    SKD_METHOD BSTEventSink* DeletingDtor_BSGamepadEvent(unsigned int flags /* src: GUESS (high) */); // sub_141599830
    SKD_METHOD void sub_140ec7d80();                    // sub_140ec7d80
};

static_assert(sizeof(BSTEventSink) == 0x8, "BSTEventSink layout");
