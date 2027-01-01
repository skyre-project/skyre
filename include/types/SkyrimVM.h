// SkyrimVM -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimVM/SkyrimVM.cpp, src/game/script/SkyrimVM/SkyrimVM_p2.cpp, src/game/script/SkyrimVM/SkyrimVM_p3.cpp, src/game/script/SkyrimVM/SkyrimVM_p4.cpp, src/game/script/SkyrimVM/SkyrimVM_p8.cpp, src/game/script/SkyrimVM/SkyrimVM_p6.cpp, src/game/script/SkyrimVM/SkyrimVM_p7.cpp, src/game/script/SkyrimVM/SkyrimVM_p5.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<SkyrimVM,BSTSingletonSDMOpStaticBuffer>) at 1B0, BSScript__IFreezeQuery at 00, BSScript__IStackCallbackSaveInterface at 08, BSTEventSink<TESActivateEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESActivateEvent>) at 10, BSTEventSink<TESActiveEffectApplyRemoveEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESActiveEffectApplyRemoveEvent>) at 18, BSTEventSink<TESActorLocationChangeEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESActorLocationChangeEvent>) at 20, BSTEventSink<TESBookReadEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESBookReadEvent>) at 28, BSTEventSink<TESCellAttachDetachEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESCellAttachDetachEvent>) at 30, BSTEventSink<TESCellFullyLoadedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESCellFullyLoadedEvent>) at 38, BSTEventSink<TESCombatEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESCombatEvent>) at 40, BSTEventSink<TESContainerChangedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESContainerChangedEvent>) at 48, BSTEventSink<TESDeathEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESDeathEvent>) at 50, BSTEventSink<TESDestructionStageChangedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESDestructionStageChangedEvent>) at 58, BSTEventSink<TESEnterBleedoutEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESEnterBleedoutEvent>) at 60, BSTEventSink<TESEquipEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESEquipEvent>) at 68, BSTEventSink<TESFormDeleteEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESFormDeleteEvent>) at 70, BSTEventSink<TESFurnitureEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESFurnitureEvent>) at 78, BSTEventSink<TESGrabReleaseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESGrabReleaseEvent>) at 80, BSTEventSink<TESHitEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESHitEvent>) at 88, BSTEventSink<TESInitScriptEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESInitScriptEvent>) at 90, BSTEventSink<TESLoadGameEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESLoadGameEvent>) at 98, BSTEventSink<TESLockChangedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESLockChangedEvent>) at A0, BSTEventSink<TESMagicEffectApplyEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESMagicEffectApplyEvent>) at A8, BSTEventSink<TESMagicWardHitEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESMagicWardHitEvent>) at B0, BSTEventSink<TESMoveAttachDetachEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESMoveAttachDetachEvent>) at B8, BSTEventSink<TESObjectLoadedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESObjectLoadedEvent>) at C0, BSTEventSink<TESObjectREFRTranslationEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESObjectREFRTranslationEvent>) at C8, BSTEventSink<TESOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESOpenCloseEvent>) at D0, BSTEventSink<TESPackageEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESPackageEvent>) at D8, BSTEventSink<TESPerkEntryRunEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESPerkEntryRunEvent>) at E0, BSTEventSink<TESQuestInitEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESQuestInitEvent>) at E8, BSTEventSink<TESQuestStageEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESQuestStageEvent>) at F0, BSTEventSink<TESResetEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESResetEvent>) at F8, BSTEventSink<TESResolveNPCTemplatesEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESResolveNPCTemplatesEvent>) at 100, BSTEventSink<TESSceneEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSceneEvent>) at 108, BSTEventSink<TESSceneActionEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSceneActionEvent>) at 110, BSTEventSink<TESScenePhaseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESScenePhaseEvent>) at 118, BSTEventSink<TESSellEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSellEvent>) at 120, BSTEventSink<TESSleepStartEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSleepStartEvent>) at 128, BSTEventSink<TESSleepStopEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSleepStopEvent>) at 130, BSTEventSink<TESSpellCastEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSpellCastEvent>) at 138, BSTEventSink<TESTopicInfoEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESTopicInfoEvent>) at 140, BSTEventSink<TESTrackedStatsEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESTrackedStatsEvent>) at 148, BSTEventSink<TESTrapHitEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESTrapHitEvent>) at 150, BSTEventSink<TESTriggerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESTriggerEvent>) at 158, BSTEventSink<TESTriggerEnterEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESTriggerEnterEvent>) at 160, BSTEventSink<TESTriggerLeaveEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESTriggerLeaveEvent>) at 168, BSTEventSink<TESUniqueIDChangeEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESUniqueIDChangeEvent>) at 170, BSTEventSink<TESSwitchRaceCompleteEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSwitchRaceCompleteEvent>) at 178, BSTEventSink<TESAmiiboTouchEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESAmiiboTouchEvent>) at 180, BSTEventSink<TESAmiiboForcedStopDetectionEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESAmiiboForcedStopDetectionEvent>) at 188, BSTEventSink<TESPlayerBowShotEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESPlayerBowShotEvent>) at 190, BSTEventSink<TESFastTravelEndEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESFastTravelEndEvent>) at 198, BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 1A0, BSTEventSink<BSScript__StatsEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSScript::StatsEvent>) at 1A8 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=1B0, BSScript__IFreezeQuery=0, BSScript__IStackCallbackSaveInterface=8, BSTEventSink<TESActivateEvent>=10, BSTEventSink<TESActiveEffectApplyRemoveEvent>=18, BSTEventSink<TESActorLocationChangeEvent>=20, BSTEventSink<TESBookReadEvent>=28, BSTEventSink<TESCellAttachDetachEvent>=30, BSTEventSink<TESCellFullyLoadedEvent>=38, BSTEventSink<TESCombatEvent>=40, BSTEventSink<TESContainerChangedEvent>=48, BSTEventSink<TESDeathEvent>=50, BSTEventSink<TESDestructionStageChangedEvent>=58, BSTEventSink<TESEnterBleedoutEvent>=60, BSTEventSink<TESEquipEvent>=68, BSTEventSink<TESFormDeleteEvent>=70, BSTEventSink<TESFurnitureEvent>=78, BSTEventSink<TESGrabReleaseEvent>=80, BSTEventSink<TESHitEvent>=88, BSTEventSink<TESInitScriptEvent>=90, BSTEventSink<TESLoadGameEvent>=98, BSTEventSink<TESLockChangedEvent>=A0, BSTEventSink<TESMagicEffectApplyEvent>=A8, BSTEventSink<TESMagicWardHitEvent>=B0, BSTEventSink<TESMoveAttachDetachEvent>=B8, BSTEventSink<TESObjectLoadedEvent>=C0, BSTEventSink<TESObjectREFRTranslationEvent>=C8, BSTEventSink<TESOpenCloseEvent>=D0, BSTEventSink<TESPackageEvent>=D8, BSTEventSink<TESPerkEntryRunEvent>=E0, BSTEventSink<TESQuestInitEvent>=E8, BSTEventSink<TESQuestStageEvent>=F0, BSTEventSink<TESResetEvent>=F8, BSTEventSink<TESResolveNPCTemplatesEvent>=100, BSTEventSink<TESSceneEvent>=108, BSTEventSink<TESSceneActionEvent>=110, BSTEventSink<TESScenePhaseEvent>=118, BSTEventSink<TESSellEvent>=120, BSTEventSink<TESSleepStartEvent>=128, BSTEventSink<TESSleepStopEvent>=130, BSTEventSink<TESSpellCastEvent>=138, BSTEventSink<TESTopicInfoEvent>=140, BSTEventSink<TESTrackedStatsEvent>=148, BSTEventSink<TESTrapHitEvent>=150, BSTEventSink<TESTriggerEvent>=158, BSTEventSink<TESTriggerEnterEvent>=160, BSTEventSink<TESTriggerLeaveEvent>=168, BSTEventSink<TESUniqueIDChangeEvent>=170, BSTEventSink<TESSwitchRaceCompleteEvent>=178, BSTEventSink<TESAmiiboTouchEvent>=180, BSTEventSink<TESAmiiboForcedStopDetectionEvent>=188, BSTEventSink<TESPlayerBowShotEvent>=190, BSTEventSink<TESFastTravelEndEvent>=198, BSTEventSink<PositionPlayerEvent>=1A0, BSTEventSink<BSScript__StatsEvent>=1A8
// inherit.py: was __vftable_BSScript__IStackCallbackSaveInterface_ -> the vtable pointer of base BSScript__IStackCallbackSaveInterface at 8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<TESActivateEvent> at 10
// inherit.py: was __vftable_BSTEventSink__100 -> the vtable pointer of base BSTEventSink<TESResolveNPCTemplatesEvent> at 100
// inherit.py: was __vftable_BSTEventSink__108 -> the vtable pointer of base BSTEventSink<TESSceneEvent> at 108
// inherit.py: was __vftable_BSTEventSink__110 -> the vtable pointer of base BSTEventSink<TESSceneActionEvent> at 110
// inherit.py: was __vftable_BSTEventSink__118 -> the vtable pointer of base BSTEventSink<TESScenePhaseEvent> at 118
// inherit.py: was __vftable_BSTEventSink__120 -> the vtable pointer of base BSTEventSink<TESSellEvent> at 120
// inherit.py: was __vftable_BSTEventSink__128 -> the vtable pointer of base BSTEventSink<TESSleepStartEvent> at 128
// inherit.py: was __vftable_BSTEventSink__130 -> the vtable pointer of base BSTEventSink<TESSleepStopEvent> at 130
// inherit.py: was __vftable_BSTEventSink__138 -> the vtable pointer of base BSTEventSink<TESSpellCastEvent> at 138
// inherit.py: was __vftable_BSTEventSink__140 -> the vtable pointer of base BSTEventSink<TESTopicInfoEvent> at 140
// inherit.py: was __vftable_BSTEventSink__148 -> the vtable pointer of base BSTEventSink<TESTrackedStatsEvent> at 148
// inherit.py: was __vftable_BSTEventSink__150 -> the vtable pointer of base BSTEventSink<TESTrapHitEvent> at 150
// inherit.py: was __vftable_BSTEventSink__158 -> the vtable pointer of base BSTEventSink<TESTriggerEvent> at 158
// inherit.py: was __vftable_BSTEventSink__160 -> the vtable pointer of base BSTEventSink<TESTriggerEnterEvent> at 160
// inherit.py: was __vftable_BSTEventSink__168 -> the vtable pointer of base BSTEventSink<TESTriggerLeaveEvent> at 168
// inherit.py: was __vftable_BSTEventSink__170 -> the vtable pointer of base BSTEventSink<TESUniqueIDChangeEvent> at 170
// inherit.py: was __vftable_BSTEventSink__178 -> the vtable pointer of base BSTEventSink<TESSwitchRaceCompleteEvent> at 178
// inherit.py: was __vftable_BSTEventSink__18 -> the vtable pointer of base BSTEventSink<TESActiveEffectApplyRemoveEvent> at 18
// inherit.py: was __vftable_BSTEventSink__180 -> the vtable pointer of base BSTEventSink<TESAmiiboTouchEvent> at 180
// inherit.py: was __vftable_BSTEventSink__188 -> the vtable pointer of base BSTEventSink<TESAmiiboForcedStopDetectionEvent> at 188
// inherit.py: was __vftable_BSTEventSink__190 -> the vtable pointer of base BSTEventSink<TESPlayerBowShotEvent> at 190
// inherit.py: was __vftable_BSTEventSink__198 -> the vtable pointer of base BSTEventSink<TESFastTravelEndEvent> at 198
// inherit.py: was __vftable_BSTEventSink__1A0 -> the vtable pointer of base BSTEventSink<PositionPlayerEvent> at 1A0
// inherit.py: was __vftable_BSTEventSink__1A8 -> the vtable pointer of base BSTEventSink<BSScript__StatsEvent> at 1A8
// inherit.py: was __vftable_BSTEventSink__20 -> the vtable pointer of base BSTEventSink<TESActorLocationChangeEvent> at 20
// inherit.py: was __vftable_BSTEventSink__28 -> the vtable pointer of base BSTEventSink<TESBookReadEvent> at 28
// inherit.py: was __vftable_BSTEventSink__30 -> the vtable pointer of base BSTEventSink<TESCellAttachDetachEvent> at 30
// inherit.py: was __vftable_BSTEventSink__38 -> the vtable pointer of base BSTEventSink<TESCellFullyLoadedEvent> at 38
// inherit.py: was __vftable_BSTEventSink__40 -> the vtable pointer of base BSTEventSink<TESCombatEvent> at 40
// inherit.py: was __vftable_BSTEventSink__48 -> the vtable pointer of base BSTEventSink<TESContainerChangedEvent> at 48
// inherit.py: was __vftable_BSTEventSink__50 -> the vtable pointer of base BSTEventSink<TESDeathEvent> at 50
// inherit.py: was __vftable_BSTEventSink__58 -> the vtable pointer of base BSTEventSink<TESDestructionStageChangedEvent> at 58
// inherit.py: was __vftable_BSTEventSink__60 -> the vtable pointer of base BSTEventSink<TESEnterBleedoutEvent> at 60
// inherit.py: was __vftable_BSTEventSink__68 -> the vtable pointer of base BSTEventSink<TESEquipEvent> at 68
// inherit.py: was __vftable_BSTEventSink__70 -> the vtable pointer of base BSTEventSink<TESFormDeleteEvent> at 70
// inherit.py: was __vftable_BSTEventSink__78 -> the vtable pointer of base BSTEventSink<TESFurnitureEvent> at 78
// inherit.py: was __vftable_BSTEventSink__80 -> the vtable pointer of base BSTEventSink<TESGrabReleaseEvent> at 80
// inherit.py: was __vftable_BSTEventSink__88 -> the vtable pointer of base BSTEventSink<TESHitEvent> at 88
// inherit.py: was __vftable_BSTEventSink__90 -> the vtable pointer of base BSTEventSink<TESInitScriptEvent> at 90
// inherit.py: was __vftable_BSTEventSink__98 -> the vtable pointer of base BSTEventSink<TESLoadGameEvent> at 98
// inherit.py: was __vftable_BSTEventSink__A0 -> the vtable pointer of base BSTEventSink<TESLockChangedEvent> at A0
// inherit.py: was __vftable_BSTEventSink__A8 -> the vtable pointer of base BSTEventSink<TESMagicEffectApplyEvent> at A8
// inherit.py: was __vftable_BSTEventSink__B0 -> the vtable pointer of base BSTEventSink<TESMagicWardHitEvent> at B0
// inherit.py: was __vftable_BSTEventSink__B8 -> the vtable pointer of base BSTEventSink<TESMoveAttachDetachEvent> at B8
// inherit.py: was __vftable_BSTEventSink__C0 -> the vtable pointer of base BSTEventSink<TESObjectLoadedEvent> at C0
// inherit.py: was __vftable_BSTEventSink__C8 -> the vtable pointer of base BSTEventSink<TESObjectREFRTranslationEvent> at C8
// inherit.py: was __vftable_BSTEventSink__D0 -> the vtable pointer of base BSTEventSink<TESOpenCloseEvent> at D0
// inherit.py: was __vftable_BSTEventSink__D8 -> the vtable pointer of base BSTEventSink<TESPackageEvent> at D8
// inherit.py: was __vftable_BSTEventSink__E0 -> the vtable pointer of base BSTEventSink<TESPerkEntryRunEvent> at E0
// inherit.py: was __vftable_BSTEventSink__E8 -> the vtable pointer of base BSTEventSink<TESQuestInitEvent> at E8
// inherit.py: was __vftable_BSTEventSink__F0 -> the vtable pointer of base BSTEventSink<TESQuestStageEvent> at F0
// inherit.py: was __vftable_BSTEventSink__F8 -> the vtable pointer of base BSTEventSink<TESResetEvent> at F8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSScript__IFreezeQuery.h"
#include "types/BSScript__IStackCallbackSaveInterface.h"
#include "types/BSTEvent.h"

struct TESDestructionStageChangedEvent;
struct TESLoadGameEvent;
struct TESMagicWardHitEvent;
struct TESObjectREFRTranslationEvent;
struct TESPackageEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESSwitchRaceCompleteEvent;
struct TESAmiiboTouchEvent;
struct TESAmiiboForcedStopDetectionEvent;

struct BSScript__IVMSaveLoadInterface;
struct BSScript__IVirtualMachine;
struct BSTMessageQueue;
struct SkyrimVM;

struct BSMemStorage;  // classhdr: method type
struct TESActivateEvent;  // classhdr: method type
struct TESActiveEffectApplyRemoveEvent;  // classhdr: method type
struct TESActorLocationChangeEvent;  // classhdr: method type
struct TESCellAttachDetachEvent;  // classhdr: method type
struct TESCellFullyLoadedEvent;  // classhdr: method type
struct TESCombatEvent;  // classhdr: method type
struct TESContainerChangedEvent;  // classhdr: method type
struct TESEnterBleedoutEvent;  // classhdr: method type
struct TESFormDeleteEvent;  // classhdr: method type
struct TESGrabReleaseEvent;  // classhdr: method type
struct BSTEventSource;  // classhdr: method type
struct TESHitEvent;  // classhdr: method type
struct TESInitScriptEvent;  // classhdr: method type
struct TESLockChangedEvent;  // classhdr: method type
struct TESMagicEffectApplyEvent;  // classhdr: method type
struct TESMoveAttachDetachEvent;  // classhdr: method type
struct TESObjectLoadedEvent;  // classhdr: method type
struct TESOpenCloseEvent;  // classhdr: method type
struct TESPerkEntryRunEvent;  // classhdr: method type
struct TESQuestInitEvent;  // classhdr: method type
struct TESResolveNPCTemplatesEvent;  // classhdr: method type
struct TESSpellCastEvent;  // classhdr: method type
struct TESTopicInfoEvent;  // classhdr: method type
struct TESTrackedStatsEvent;  // classhdr: method type
struct PositionPlayerEvent;  // classhdr: method type
struct BSScript__StatsEvent;  // classhdr: method type
struct TESPlayerBowShotEvent;  // classhdr: method type
struct TESFastTravelEndEvent;  // classhdr: method type
struct SaveStorageWrapper;  // classhdr: method type
struct TESEquipEvent;  // classhdr: method type
struct TESQuestStageEvent;  // classhdr: method type
struct TESUniqueIDChangeEvent;  // classhdr: method type
struct TESBookReadEvent;  // classhdr: method type
struct TESResetEvent;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct BSScript__IHandleReaderWriter;  // classhdr: method type
struct BSTCommonLLMessageQueue;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESDeathEvent;  // classhdr: method type
struct TESFurnitureEvent;  // classhdr: method type
struct TESSleepStopEvent;  // classhdr: method type
struct SkyrimVM_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimVM* self, unsigned int flags);
    /* 001 */ void* vf1;
};
static_assert(sizeof(SkyrimVM_vtbl) == 0x10, "SkyrimVM vtable");

struct Struct_1409c33f0;  // classhdr: method type
struct BGSScene;  // classhdr: method type
struct SkyrimVM : public BSTSingletonSDM, public BSScript__IFreezeQuery, public BSScript__IStackCallbackSaveInterface, public BSTEventSinkT<TESActivateEvent>, public BSTEventSinkT<TESActiveEffectApplyRemoveEvent>, public BSTEventSinkT<TESActorLocationChangeEvent>, public BSTEventSinkT<TESBookReadEvent>, public BSTEventSinkT<TESCellAttachDetachEvent>, public BSTEventSinkT<TESCellFullyLoadedEvent>, public BSTEventSinkT<TESCombatEvent>, public BSTEventSinkT<TESContainerChangedEvent>, public BSTEventSinkT<TESDeathEvent>, public BSTEventSinkT<TESDestructionStageChangedEvent>, public BSTEventSinkT<TESEnterBleedoutEvent>, public BSTEventSinkT<TESEquipEvent>, public BSTEventSinkT<TESFormDeleteEvent>, public BSTEventSinkT<TESFurnitureEvent>, public BSTEventSinkT<TESGrabReleaseEvent>, public BSTEventSinkT<TESHitEvent>, public BSTEventSinkT<TESInitScriptEvent>, public BSTEventSinkT<TESLoadGameEvent>, public BSTEventSinkT<TESLockChangedEvent>, public BSTEventSinkT<TESMagicEffectApplyEvent>, public BSTEventSinkT<TESMagicWardHitEvent>, public BSTEventSinkT<TESMoveAttachDetachEvent>, public BSTEventSinkT<TESObjectLoadedEvent>, public BSTEventSinkT<TESObjectREFRTranslationEvent>, public BSTEventSinkT<TESOpenCloseEvent>, public BSTEventSinkT<TESPackageEvent>, public BSTEventSinkT<TESPerkEntryRunEvent>, public BSTEventSinkT<TESQuestInitEvent>, public BSTEventSinkT<TESQuestStageEvent>, public BSTEventSinkT<TESResetEvent>, public BSTEventSinkT<TESResolveNPCTemplatesEvent>, public BSTEventSinkT<TESSceneEvent>, public BSTEventSinkT<TESSceneActionEvent>, public BSTEventSinkT<TESScenePhaseEvent>, public BSTEventSinkT<TESSellEvent>, public BSTEventSinkT<TESSleepStartEvent>, public BSTEventSinkT<TESSleepStopEvent>, public BSTEventSinkT<TESSpellCastEvent>, public BSTEventSinkT<TESTopicInfoEvent>, public BSTEventSinkT<TESTrackedStatsEvent>, public BSTEventSinkT<TESTrapHitEvent>, public BSTEventSinkT<TESTriggerEvent>, public BSTEventSinkT<TESTriggerEnterEvent>, public BSTEventSinkT<TESTriggerLeaveEvent>, public BSTEventSinkT<TESUniqueIDChangeEvent>, public BSTEventSinkT<TESSwitchRaceCompleteEvent>, public BSTEventSinkT<TESAmiiboTouchEvent>, public BSTEventSinkT<TESAmiiboForcedStopDetectionEvent>, public BSTEventSinkT<TESPlayerBowShotEvent>, public BSTEventSinkT<TESFastTravelEndEvent>, public BSTEventSinkT<PositionPlayerEvent>, public BSTEventSinkT<BSScript__StatsEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM();                         // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1409d7000
    virtual BSEventNotifyControl ProcessEvent(const TESActivateEvent* a_event, BSTEventSourceT<TESActivateEvent>* a_eventSource) override; // base BSTEventSink<TESActivateEvent> at 10, slot 001  retail: sub_1409db090
    virtual BSEventNotifyControl ProcessEvent(const TESActiveEffectApplyRemoveEvent* a_event, BSTEventSourceT<TESActiveEffectApplyRemoveEvent>* a_eventSource) override; // base BSTEventSink<TESActiveEffectApplyRemoveEvent> at 18, slot 001  retail: sub_1409db230
    virtual BSEventNotifyControl ProcessEvent(const TESActorLocationChangeEvent* a_event, BSTEventSourceT<TESActorLocationChangeEvent>* a_eventSource) override; // base BSTEventSink<TESActorLocationChangeEvent> at 20, slot 001  retail: sub_1409db370
    virtual BSEventNotifyControl ProcessEvent(const TESBookReadEvent* a_event, BSTEventSourceT<TESBookReadEvent>* a_eventSource) override; // base BSTEventSink<TESBookReadEvent> at 28, slot 001  retail: sub_1409db4e0
    virtual BSEventNotifyControl ProcessEvent(const TESCellAttachDetachEvent* a_event, BSTEventSourceT<TESCellAttachDetachEvent>* a_eventSource) override; // base BSTEventSink<TESCellAttachDetachEvent> at 30, slot 001  retail: sub_1409db6c0
    virtual BSEventNotifyControl ProcessEvent(const TESCellFullyLoadedEvent* a_event, BSTEventSourceT<TESCellFullyLoadedEvent>* a_eventSource) override; // base BSTEventSink<TESCellFullyLoadedEvent> at 38, slot 001  retail: sub_1409db8a0
    virtual BSEventNotifyControl ProcessEvent(const TESCombatEvent* a_event, BSTEventSourceT<TESCombatEvent>* a_eventSource) override; // base BSTEventSink<TESCombatEvent> at 40, slot 001  retail: sub_1409db950
    virtual BSEventNotifyControl ProcessEvent(const TESContainerChangedEvent* a_event, BSTEventSourceT<TESContainerChangedEvent>* a_eventSource) override; // base BSTEventSink<TESContainerChangedEvent> at 48, slot 001  retail: sub_1409dbac0
    virtual BSEventNotifyControl ProcessEvent(const TESDeathEvent* a_event, BSTEventSourceT<TESDeathEvent>* a_eventSource) override; // base BSTEventSink<TESDeathEvent> at 50, slot 001  retail: sub_1409dbf40
    virtual BSEventNotifyControl ProcessEvent(const TESDestructionStageChangedEvent* a_event, BSTEventSourceT<TESDestructionStageChangedEvent>* a_eventSource) override; // base BSTEventSink<TESDestructionStageChangedEvent> at 58, slot 001  retail: sub_1409dc1f0
    virtual BSEventNotifyControl ProcessEvent(const TESEnterBleedoutEvent* a_event, BSTEventSourceT<TESEnterBleedoutEvent>* a_eventSource) override; // base BSTEventSink<TESEnterBleedoutEvent> at 60, slot 001  retail: sub_1409dc350
    virtual BSEventNotifyControl ProcessEvent(const TESEquipEvent* a_event, BSTEventSourceT<TESEquipEvent>* a_eventSource) override; // base BSTEventSink<TESEquipEvent> at 68, slot 001  retail: sub_1409dc4a0
    virtual BSEventNotifyControl ProcessEvent(const TESFormDeleteEvent* a_event, BSTEventSourceT<TESFormDeleteEvent>* a_eventSource) override; // base BSTEventSink<TESFormDeleteEvent> at 70, slot 001  retail: sub_1409dc950
    virtual BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSourceT<TESFurnitureEvent>* a_eventSource) override; // base BSTEventSink<TESFurnitureEvent> at 78, slot 001  retail: sub_1409dc9b0
    virtual BSEventNotifyControl ProcessEvent(const TESGrabReleaseEvent* a_event, BSTEventSourceT<TESGrabReleaseEvent>* a_eventSource) override; // base BSTEventSink<TESGrabReleaseEvent> at 80, slot 001  retail: sub_1409dcc60
    virtual BSEventNotifyControl ProcessEvent(const TESHitEvent* a_event, BSTEventSourceT<TESHitEvent>* a_eventSource) override; // base BSTEventSink<TESHitEvent> at 88, slot 001  retail: sub_1409dce00
    virtual BSEventNotifyControl ProcessEvent(const TESInitScriptEvent* a_event, BSTEventSourceT<TESInitScriptEvent>* a_eventSource) override; // base BSTEventSink<TESInitScriptEvent> at 90, slot 001  retail: sub_1409dcf60
    virtual BSEventNotifyControl ProcessEvent(const TESLoadGameEvent* a_event, BSTEventSourceT<TESLoadGameEvent>* a_eventSource) override; // base BSTEventSink<TESLoadGameEvent> at 98, slot 001  retail: sub_1409dcfc0
    virtual BSEventNotifyControl ProcessEvent(const TESLockChangedEvent* a_event, BSTEventSourceT<TESLockChangedEvent>* a_eventSource) override; // base BSTEventSink<TESLockChangedEvent> at A0, slot 001  retail: sub_1409dd110
    virtual BSEventNotifyControl ProcessEvent(const TESMagicEffectApplyEvent* a_event, BSTEventSourceT<TESMagicEffectApplyEvent>* a_eventSource) override; // base BSTEventSink<TESMagicEffectApplyEvent> at A8, slot 001  retail: sub_1409dd260
    virtual BSEventNotifyControl ProcessEvent(const TESMagicWardHitEvent* a_event, BSTEventSourceT<TESMagicWardHitEvent>* a_eventSource) override; // base BSTEventSink<TESMagicWardHitEvent> at B0, slot 001  retail: sub_1409dd3c0
    virtual BSEventNotifyControl ProcessEvent(const TESMoveAttachDetachEvent* a_event, BSTEventSourceT<TESMoveAttachDetachEvent>* a_eventSource) override; // base BSTEventSink<TESMoveAttachDetachEvent> at B8, slot 001  retail: sub_1409dd520
    virtual BSEventNotifyControl ProcessEvent(const TESObjectLoadedEvent* a_event, BSTEventSourceT<TESObjectLoadedEvent>* a_eventSource) override; // base BSTEventSink<TESObjectLoadedEvent> at C0, slot 001  retail: sub_1409dd6e0
    virtual BSEventNotifyControl ProcessEvent(const TESObjectREFRTranslationEvent* a_event, BSTEventSourceT<TESObjectREFRTranslationEvent>* a_eventSource) override; // base BSTEventSink<TESObjectREFRTranslationEvent> at C8, slot 001  retail: sub_1409dd8e0
    virtual BSEventNotifyControl ProcessEvent(const TESOpenCloseEvent* a_event, BSTEventSourceT<TESOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<TESOpenCloseEvent> at D0, slot 001  retail: sub_1409ddb90
    virtual BSEventNotifyControl ProcessEvent(const TESPackageEvent* a_event, BSTEventSourceT<TESPackageEvent>* a_eventSource) override; // base BSTEventSink<TESPackageEvent> at D8, slot 001  retail: sub_1409ddd80
    virtual BSEventNotifyControl ProcessEvent(const TESPerkEntryRunEvent* a_event, BSTEventSourceT<TESPerkEntryRunEvent>* a_eventSource) override; // base BSTEventSink<TESPerkEntryRunEvent> at E0, slot 001  retail: sub_1409de150
    virtual BSEventNotifyControl ProcessEvent(const TESQuestInitEvent* a_event, BSTEventSourceT<TESQuestInitEvent>* a_eventSource) override; // base BSTEventSink<TESQuestInitEvent> at E8, slot 001  retail: sub_1409de370
    virtual BSEventNotifyControl ProcessEvent(const TESQuestStageEvent* a_event, BSTEventSourceT<TESQuestStageEvent>* a_eventSource) override; // base BSTEventSink<TESQuestStageEvent> at F0, slot 001  retail: sub_1409de4c0
    virtual BSEventNotifyControl ProcessEvent(const TESResetEvent* a_event, BSTEventSourceT<TESResetEvent>* a_eventSource) override; // base BSTEventSink<TESResetEvent> at F8, slot 001  retail: sub_1409de760
    virtual BSEventNotifyControl ProcessEvent(const TESResolveNPCTemplatesEvent* a_event, BSTEventSourceT<TESResolveNPCTemplatesEvent>* a_eventSource) override; // base BSTEventSink<TESResolveNPCTemplatesEvent> at 100, slot 001  retail: sub_1409de8e0
    virtual BSEventNotifyControl ProcessEvent(const TESSceneEvent* a_event, BSTEventSourceT<TESSceneEvent>* a_eventSource) override; // base BSTEventSink<TESSceneEvent> at 108, slot 001  retail: sub_1409de930
    virtual BSEventNotifyControl ProcessEvent(const TESSceneActionEvent* a_event, BSTEventSourceT<TESSceneActionEvent>* a_eventSource) override; // base BSTEventSink<TESSceneActionEvent> at 110, slot 001  retail: sub_1409debc0
    virtual BSEventNotifyControl ProcessEvent(const TESScenePhaseEvent* a_event, BSTEventSourceT<TESScenePhaseEvent>* a_eventSource) override; // base BSTEventSink<TESScenePhaseEvent> at 118, slot 001  retail: sub_1409dee70
    virtual BSEventNotifyControl ProcessEvent(const TESSellEvent* a_event, BSTEventSourceT<TESSellEvent>* a_eventSource) override; // base BSTEventSink<TESSellEvent> at 120, slot 001  retail: sub_1409df100
    virtual BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* a_event, BSTEventSourceT<TESSleepStartEvent>* a_eventSource) override; // base BSTEventSink<TESSleepStartEvent> at 128, slot 001  retail: sub_1409df260
    virtual BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSourceT<TESSleepStopEvent>* a_eventSource) override; // base BSTEventSink<TESSleepStopEvent> at 130, slot 001  retail: sub_1409df470
    virtual BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSourceT<TESSpellCastEvent>* a_eventSource) override; // base BSTEventSink<TESSpellCastEvent> at 138, slot 001  retail: sub_1409df670
    virtual BSEventNotifyControl ProcessEvent(const TESTopicInfoEvent* a_event, BSTEventSourceT<TESTopicInfoEvent>* a_eventSource) override; // base BSTEventSink<TESTopicInfoEvent> at 140, slot 001  retail: sub_1409df7d0
    virtual BSEventNotifyControl ProcessEvent(const TESTrackedStatsEvent* a_event, BSTEventSourceT<TESTrackedStatsEvent>* a_eventSource) override; // base BSTEventSink<TESTrackedStatsEvent> at 148, slot 001  retail: sub_1409dfa40
    virtual BSEventNotifyControl ProcessEvent(const TESTrapHitEvent* a_event, BSTEventSourceT<TESTrapHitEvent>* a_eventSource) override; // base BSTEventSink<TESTrapHitEvent> at 150, slot 001  retail: sub_1409dfc80
    virtual BSEventNotifyControl ProcessEvent(const TESTriggerEvent* a_event, BSTEventSourceT<TESTriggerEvent>* a_eventSource) override; // base BSTEventSink<TESTriggerEvent> at 158, slot 001  retail: sub_1409e0000
    virtual BSEventNotifyControl ProcessEvent(const TESTriggerEnterEvent* a_event, BSTEventSourceT<TESTriggerEnterEvent>* a_eventSource) override; // base BSTEventSink<TESTriggerEnterEvent> at 160, slot 001  retail: sub_1409e01a0
    virtual BSEventNotifyControl ProcessEvent(const TESTriggerLeaveEvent* a_event, BSTEventSourceT<TESTriggerLeaveEvent>* a_eventSource) override; // base BSTEventSink<TESTriggerLeaveEvent> at 168, slot 001  retail: sub_1409e0340
    virtual BSEventNotifyControl ProcessEvent(const TESUniqueIDChangeEvent* a_event, BSTEventSourceT<TESUniqueIDChangeEvent>* a_eventSource) override; // base BSTEventSink<TESUniqueIDChangeEvent> at 170, slot 001  retail: sub_1409e04e0
    virtual BSEventNotifyControl ProcessEvent(const TESSwitchRaceCompleteEvent* a_event, BSTEventSourceT<TESSwitchRaceCompleteEvent>* a_eventSource) override; // base BSTEventSink<TESSwitchRaceCompleteEvent> at 178, slot 001  retail: sub_1409e0840
    virtual BSEventNotifyControl ProcessEvent(const TESAmiiboTouchEvent* a_event, BSTEventSourceT<TESAmiiboTouchEvent>* a_eventSource) override; // base BSTEventSink<TESAmiiboTouchEvent> at 180, slot 001  retail: sub_1409e0990
    virtual BSEventNotifyControl ProcessEvent(const TESAmiiboForcedStopDetectionEvent* a_event, BSTEventSourceT<TESAmiiboForcedStopDetectionEvent>* a_eventSource) override; // base BSTEventSink<TESAmiiboForcedStopDetectionEvent> at 188, slot 001  retail: sub_1409e0b20
    virtual BSEventNotifyControl ProcessEvent(const TESPlayerBowShotEvent* a_event, BSTEventSourceT<TESPlayerBowShotEvent>* a_eventSource) override; // base BSTEventSink<TESPlayerBowShotEvent> at 190, slot 001  retail: sub_1409e0e80
    virtual BSEventNotifyControl ProcessEvent(const TESFastTravelEndEvent* a_event, BSTEventSourceT<TESFastTravelEndEvent>* a_eventSource) override; // base BSTEventSink<TESFastTravelEndEvent> at 198, slot 001  retail: sub_1409e0ff0
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSourceT<PositionPlayerEvent>* a_eventSource) override; // base BSTEventSink<PositionPlayerEvent> at 1A0, slot 001  retail: sub_1409e0c70
    virtual BSEventNotifyControl ProcessEvent(const BSScript__StatsEvent* a_event, BSTEventSourceT<BSScript__StatsEvent>* a_eventSource) override; // base BSTEventSink<BSScript__StatsEvent> at 1A8, slot 001  retail: sub_1409e0ca0

    // flat union member was: const SkyrimVM_vtbl* vtbl;                    // classhdr: vtable access

    void* __vftable_BSTSingletonSDM_;         // 1B0
    clib::BSTArray<void*> sinks;              // 1B8  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 1D0  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 1E8  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 200  mutable BSSpinLock
    bool notifying;                           // 208
    uint8_t pad51;                            // 209  std::uint8_t
    uint16_t pad52;                           // 20A  std::uint16_t
    uint32_t pad54;                           // 20C  std::uint32_t
    BSScript__IVirtualMachine* impl;          // 210  BSTSmartPointer<BSScript::IVirtualMachine>  (run time: BSScript::IVirtualMachine)
    BSScript__IVMSaveLoadInterface* saveLoadInterface; // 218  BSScript::IVMSaveLoadInterface*  (run time: BSScript::IVMSaveLoadInterface)
    void* debugInterface;                     // 220  BSScript::IVMDebugInterface*
    clib::BSScript__SimpleAllocMemoryPagePolicy memoryPagePolicy; // 228  BSScript::SimpleAllocMemoryPagePolicy
    clib::BSScript__CompiledScriptLoader scriptLoader; // 250  BSScript::CompiledScriptLoader
    clib::SkyrimScript__Logger logger;        // 288  SkyrimScript::Logger
    clib::SkyrimScript__HandlePolicy handlePolicy; // 338  SkyrimScript::HandlePolicy
    clib::SkyrimScript__ObjectBindPolicy objectBindPolicy; // 3A8  SkyrimScript::ObjectBindPolicy
    void* scriptStore;                        // 480  BSTSmartPointer<SkyrimScript::Store>
    clib::SkyrimScript__FragmentSystem fragmentSystem; // 488  SkyrimScript::FragmentSystem
    clib::SkyrimScript__Profiler profiler;    // 5A0  SkyrimScript::Profiler
    unsigned char savePatcher[0x8];                   // 680  SkyrimScript::SavePatcher
    clib::BSSpinLock frozenLock;              // 688  mutable BSSpinLock
    uint32_t isFrozen;                        // 690  std::uint32_t
    clib::BSSpinLock currentVMTimeLock;       // 694  mutable BSSpinLock
    uint32_t currentVMTime;                   // 69C  std::uint32_t
    uint32_t currentVMMenuModeTime;           // 6A0  std::uint32_t
    uint32_t currentVMGameTime;               // 6A4  std::uint32_t
    uint32_t currentVMDaysPassed;             // 6A8  std::uint32_t
    clib::BSSpinLock queuedWaitEventLock;     // 6AC  mutable BSSpinLock
    uint32_t pad06B4;                         // 6B4  std::uint32_t
    clib::BSTArray<void> queuedWaitCalls;     // 6B8  BSTArray<WaitCall>
    clib::BSTArray<void> queuedWaitMenuModeCalls; // 6D0  BSTArray<WaitCall>
    clib::BSTArray<void> queuedWaitGameCalls; // 6E8  BSTArray<WaitCall>
    clib::BSSpinLock queuedLOSEventCheckLock; // 700  mutable BSSpinLock
    clib::BSTArray<void*> queuedLOSEventChecks; // 708  BSTArray<BSTSmartPointer<LOSDataEvent>>
    uint32_t currentLOSEventCheckIndex;       // 720  std::uint32_t
    clib::BSSpinLock queuedOnUpdateEventLock; // 724  mutable BSSpinLock
    uint32_t pad072C;                         // 72C  std::uint32_t
    clib::BSTArray<void*> queuedOnUpdateEvents; // 730  BSTArray<BSTSmartPointer<UpdateDataEvent>>
    clib::BSTArray<void*> queuedOnUpdateGameEvents; // 748  BSTArray<BSTSmartPointer<UpdateDataEvent>>
    uint8_t hasUpdated;                       // 760  std::uint8_t  // src: GUESS (confidence: low) (cleared in the constructor, set at the start of every update)
    unsigned char _pad_761[0x3];
    clib::BSSpinLock registeredSleepEventsLock; // 764  mutable BSSpinLock
    uint32_t pad076C;                         // 76C  std::uint32_t
    clib::BSTScatterTable registeredSleepEvents; // 770  BSTSet<VMHandle>
    clib::BSSpinLock registeredStatsEventsLock; // 7A0  mutable BSSpinLock
    clib::BSTScatterTable registeredStatsEvents; // 7A8  BSTSet<VMHandle>
    clib::BV_SkyrimVM_renderSafeFunctorPool1 renderSafeFunctorPool1; // 7D8  BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor>, 512> (view: our accesses)
    clib::BSTCommonLLMessageQueue renderSafeFunctorQueue1; // 27F0  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>
    clib::BV_SkyrimVM_renderSafeFunctorPool2 renderSafeFunctorPool2; // 2818  BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor>, 512> (view: our accesses)
    clib::BSTCommonLLMessageQueue renderSafeFunctorQueue2; // 4830  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>
    clib::BV_SkyrimVM_postRenderFunctorPool1 postRenderFunctorPool1; // 4858  BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor>, 512> (view: our accesses)
    clib::BSTCommonLLMessageQueue postRenderFunctorQueue1; // 6870  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>
    clib::BV_SkyrimVM_postRenderFunctorPool2 postRenderFunctorPool2; // 6898  BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor>, 512> (view: our accesses)
    clib::BSTCommonLLMessageQueue postRenderFunctorQueue2; // 88B0  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>
    clib::BSSpinLock renderSafeQueueLock;     // 88D8  mutable BSSpinLock
    BSTMessageQueue* renderSafeQueueToReadFrom; // 88E0  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>*  (run time: BSTMessageQueue)
    BSTMessageQueue* renderSafeQueueToWriteTo; // 88E8  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>*  (run time: BSTMessageQueue)
    clib::BSSpinLock postRenderQueueLock;     // 88F0  mutable BSSpinLock
    BSTMessageQueue* postRenderQueueToReadFrom; // 88F8  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>*  (run time: BSTMessageQueue)
    void* postRenderQueueToWriteTo;           // 8900  BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>*
    clib::BSSpinLock userLogMapLock;          // 8908  mutable BSSpinLock
    clib::BSTScatterTable userLogMap;         // 8910  BSTHashMap<const char*, SkyrimScript::Logger*>
    clib::BSSpinLock currentVMOverstressTimeLock; // 8940  mutable BSSpinLock
    uint32_t currentVMOverstressTime;         // 8948  std::uint32_t
    uint32_t lastVMStackDumpTime;             // 894C  std::uint32_t
    clib::BSSpinLock InventoryEventFilterMapLock; // 8950  mutable BSSpinLock
    clib::BSTScatterTable InventoryEventFilterMap; // 8958  BSTHashMap<VMHandle, InventoryEventFilterLists*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct();                       // sub_1409d5760
    SKD_METHOD void Destruct();                         // sub_1409d6580
    SKD_METHOD unsigned int ReleaseRecursiveLock();     // sub_1409d7000
    SKD_METHOD char LoadStackCallback(BSMemStorage* source /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, void* outRef /* src: GUESS (medium) */); // sub_1409d7250
    SKD_METHOD unsigned Update(float dt /* src: GUESS (medium) */); // sub_1409d7450
    SKD_METHOD bool GetOrCreateScriptLogger(const char** key /* src: GUESS (medium) */); // sub_1409d8910
    SKD_METHOD void UnregisterForSleep(unsigned long long eventKey /* src: GUESS (medium) */); // sub_1409da280
    SKD_METHOD unsigned int QueueRenderSafeCall(void** functor /* src: GUESS (medium) */); // sub_1409dad40
    SKD_METHOD long long ProcessEvent(TESActivateEvent* eventArgs /* src: GUESS (low) */);           // sub_1409db090
    SKD_METHOD long long ProcessEvent(TESActiveEffectApplyRemoveEvent* event /* src: GUESS (low) */);         // sub_1409db230
    SKD_METHOD long long ProcessEvent(TESActorLocationChangeEvent* eventArgs /* src: GUESS (medium) */);              // sub_1409db370
    SKD_METHOD long long ProcessEvent(TESCellAttachDetachEvent* params /* src: GUESS (medium) */);              // sub_1409db6c0
    __declspec(noinline) __int64 ProcessEvent(TESCellFullyLoadedEvent* ownerRef /* src: GUESS (medium) */);  // sub_1409db8a0
    SKD_METHOD long long ProcessEvent(TESCombatEvent* event /* src: GUESS (high) */);           // sub_1409db950
    SKD_METHOD long long ProcessEvent(TESContainerChangedEvent* changeRecord /* src: GUESS (medium) */);               // sub_1409dbac0
    SKD_METHOD long long SendDestructionStageChangedEvent(void** event /* src: GUESS (medium) */); // sub_1409dc1f0
    SKD_METHOD long long ProcessEvent(TESEnterBleedoutEvent* eventTarget /* src: GUESS (medium) */);             // sub_1409dc350
    SKD_METHOD unsigned long long ProcessEvent(TESFormDeleteEvent* handleRef /* src: GUESS (medium) */);        // sub_1409dc950
    SKD_METHOD int ProcessEvent(TESGrabReleaseEvent* ev /* src: GUESS (high) */, BSTEventSource* source /* src: GUESS (medium) */);           // sub_1409dcc60
    SKD_METHOD int ProcessEvent(TESHitEvent* event /* src: GUESS (medium) */); // sub_1409dce00
    SKD_METHOD long long ProcessEvent(TESInitScriptEvent* event /* src: GUESS (low) */);              // sub_1409dcf60
    SKD_METHOD long long ProcessEvent(TESLockChangedEvent* targetRef /* src: GUESS (medium) */);           // sub_1409dd110
    SKD_METHOD long long ProcessEvent(TESMagicEffectApplyEvent* objSlot /* src: GUESS (low) */);              // sub_1409dd260
    SKD_METHOD long long SendWardHitEvent(void** a2 /* src: GUESS (medium) (event args, *a2 is the hit form) */); // sub_1409dd3c0
    SKD_METHOD long long ProcessEvent(TESMoveAttachDetachEvent* formArg /* src: GUESS (low) */);                        // sub_1409dd520
    SKD_METHOD int ProcessEvent(TESObjectLoadedEvent* eventInfo /* src: GUESS (low) */);          // sub_1409dd6e0
    SKD_METHOD long long ProcessEvent(char** params /* src: GUESS (medium) */);             // sub_1409dd8e0
    SKD_METHOD long long ProcessEvent(TESOpenCloseEvent* evt /* src: GUESS (medium) */);       // sub_1409ddb90
    SKD_METHOD int ProcessEvent(TESPerkEntryRunEvent* rec /* src: GUESS (low) */);  // sub_1409de150
    SKD_METHOD __int64 ProcessEvent(TESQuestInitEvent* formIdPtr /* src: GUESS (medium) */);      // sub_1409de370
    SKD_METHOD long long ProcessEvent(TESResolveNPCTemplatesEvent* formIdRef /* src: GUESS (high) */);        // sub_1409de8e0
    SKD_METHOD long long ProcessEvent(unsigned* req /* src: GUESS (low) */);              // sub_1409dee70
    SKD_METHOD __int64 ProcessEvent(const float* eventData /* src: GUESS (medium) */);     // sub_1409df260
    SKD_METHOD uint64_t ProcessEvent(TESSpellCastEvent* formSlot /* src: GUESS (medium) */);         // sub_1409df670
    SKD_METHOD __int64 ProcessEvent(TESTopicInfoEvent* args__p /* src: GUESS (medium) */);              // sub_1409df7d0
    SKD_METHOD long long ProcessEvent(TESTrackedStatsEvent* event /* src: GUESS (medium) */);  // sub_1409dfa40
    SKD_METHOD long long ProcessEvent(PositionPlayerEvent* eventCode /* src: GUESS (medium) */); // sub_1409e0c70
    SKD_METHOD long long ProcessEvent(BSScript__StatsEvent* ctx /* src: GUESS (low) */);                 // sub_1409e0ca0
    SKD_METHOD long long ProcessEvent(TESPlayerBowShotEvent* shotData /* src: GUESS (low) */);    // sub_1409e0e80
    SKD_METHOD int ProcessEvent(TESFastTravelEndEvent* value /* src: GUESS (medium) */);                 // sub_1409e0ff0
    SKD_METHOD void DumpRunningStacksToLog();           // sub_1409e1ce0
    SKD_METHOD void RelayEvent(void* handleArg /* src: GUESS (low) */, void* relayCtx /* src: GUESS (low) */, void* firstPayload /* src: GUESS (low) */, void* secondPayload /* src: GUESS (low) */); // sub_1409e3580
    SKD_METHOD unsigned int GetCurrentVMDaysPassed(); // sub_1409e37f0
    SKD_METHOD long long FindOrInsertEntry(void* keyOwner /* src: GUESS (medium) */, int keyA /* src: GUESS (medium) */, int keyB /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */); // sub_1409e3d70
    SKD_METHOD void ClearAll();                         // sub_1409e3fb0
    SKD_METHOD bool SaveVMState(void* ctx /* src: GUESS (low) */, SaveStorageWrapper* out /* src: GUESS (medium) */); // sub_1409e4c90
    SKD_METHOD bool LoadGameImpl(BSMemStorage* stream /* src: GUESS (medium) */, char* outFlag /* src: GUESS (medium) */); // sub_1409e5840
    SKD_METHOD SkyrimVM* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_1409f0d90
    SKD_METHOD bool SaveStackCallback(void* stream__p, void** callbackSlot /* src: GUESS (medium) */); // sub_1409d7080
    SKD_METHOD bool QueuePostRenderCall(void** key /* src: GUESS (medium) */); // sub_1409dae10
    SKD_METHOD __int64 ProcessEvent(TESEquipEvent* evt__p);       // sub_1409dc4a0
    __declspec(noinline) int64_t ProcessEvent();                  // sub_1409dcfc0
    SKD_METHOD __int64 ReceiveEvent(void* a2__p);       // sub_1409ddd80
    SKD_METHOD int ProcessEvent(TESQuestStageEvent* req__p);     // sub_1409de4c0
    SKD_METHOD __int64 SendEvent(void* req__p);         // sub_1409de930
    SKD_METHOD __int64 ProcessEvent(TESUniqueIDChangeEvent* inputs__p);            // sub_1409e04e0
    SKD_METHOD BSEventNotifyControl ProcessEvent(TESBookReadEvent* event /* src: GUESS (medium) */);           // sub_1409db4e0
    SKD_METHOD BSEventNotifyControl ProcessEvent(TESResetEvent* obj /* src: GUESS (medium) */);           // sub_1409de760
    SKD_METHOD long long DispatchRenderSafeCalls(float seconds /* src: GUESS (low) */);    // sub_1409d8440
    SKD_METHOD void ProcessQueuesWithinBudget(float timeBudget /* src: GUESS (medium) */); // sub_1409d8600
    SKD_METHOD void RemoveHashEntry(uint64_t* key /* src: GUESS (medium) */); // sub_1409d8b30
    SKD_METHOD __int64 WaitRealTime(float timeoutSeconds /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, volatile long* refObj /* src: GUESS (low) */); // sub_1409d8e40
    SKD_METHOD void QueueDelayedEvent(float delaySec /* src: GUESS (medium) */, unsigned eventType /* src: GUESS (low) */, void* target__p); // sub_1409d9120
    SKD_METHOD unsigned int RegisterQueuedWait(float timeoutSec /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_1409d92a0
    SKD_METHOD void UnregisterForUpdate(void* key /* src: GUESS (low) */); // sub_1409d95b0
    SKD_METHOD void RegisterForUpdateGameTime(float seconds /* src: GUESS (medium) */, long long key /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_1409d96a0
    SKD_METHOD void RemoveEntriesByKey(uint64_t key /* src: GUESS (medium) */); // sub_1409d9fa0
    SKD_METHOD void RegisterEventKey(long long key /* src: GUESS (medium) */); // sub_1409da150
    SKD_METHOD void RegisterStatsEvent(long long handle /* src: GUESS (medium) */); // sub_1409da3a0
    SKD_METHOD void IndexFormByKey(unsigned long long key /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (medium) */); // sub_1409da5f0
    __declspec(noinline) unsigned long ReleaseRecursiveLock_1409da960(unsigned long long unused /* src: GUESS (low) */); // sub_1409da960
    SKD_METHOD unsigned UnregisterObjectHandle(void* key /* src: GUESS (medium) */); // sub_1409da9f0
    SKD_METHOD unsigned long Freeze(unsigned char flag /* src: GUESS (medium) */);             // sub_1409daee0
    SKD_METHOD __int64 IsFrozen();                      // sub_1409daf60
    SKD_METHOD unsigned char IsCompletelyFrozen();      // sub_1409dafe0
    static SKD_METHOD long long CallDebugInterface();   // sub_1406e58a0
    SKD_METHOD unsigned int EndSaveLoad();              // sub_1409e1ac0
    static SKD_METHOD long long SwapPostRenderQueueAndWait_Job(); // sub_1406e5790
    SKD_METHOD long long DispatchPostRenderCalls(float t /* src: GUESS (low) */); // sub_1409d8520
    SKD_METHOD void SendEvent_1409e34f0(void* eventName /* src: GUESS (low) */, void* eventArgs /* src: GUESS (low) */, void* stackId /* src: GUESS (low) */, void* sink /* src: GUESS (low) */); // sub_1409e34f0
    SKD_METHOD unsigned int GetTimeOutsideMenus();    // sub_1409e36f0
    SKD_METHOD unsigned int GetTimeIncludingMenus(); // sub_1409e3770
    SKD_METHOD unsigned char SaveStatsEvents(BSScript__IHandleReaderWriter* visitor /* src: GUESS (medium) */, BSMemStorage* out /* src: GUESS (medium) */); // sub_1409e5370
    SKD_METHOD bool LoadQueuedWaitState(BSScript__IHandleReaderWriter* ctx /* src: GUESS (low) */, void* stream__p); // sub_1409e5eb0
    SKD_METHOD bool LoadUpdate(BSScript__IHandleReaderWriter* reader /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */, uint32_t currentTime /* src: GUESS (medium) */, uint32_t maxOffset /* src: GUESS (medium) */, void* heap__p);          // sub_1409e7540
    SKD_METHOD bool sub_1409e7bb0(void* stream__p, BSTCommonLLMessageQueue* list /* src: GUESS (low) */); // sub_1409e7bb0
    SKD_METHOD bool sub_1409e7d00(BSMemStorage* reader /* src: GUESS (medium) */, unsigned short entryFlags /* src: GUESS (low) */, BSTMessageQueue* sink /* src: GUESS (medium) */); // sub_1409e7d00
    SKD_METHOD bool GetUpdateInterval(long long key /* src: GUESS (medium) */, float* outScale /* src: GUESS (medium) */); // sub_1409e1f40
    SKD_METHOD bool GetUpdateGameTimeInterval(void* key /* src: GUESS (medium) */, float* outScale /* src: GUESS (medium) */); // sub_1409e2080
    SKD_METHOD void DispatchFunctors(void** srcQueue /* src: GUESS (medium) */, void** dstQueue /* src: GUESS (medium) */, unsigned* queueLock /* src: GUESS (medium) */, float budgetScale /* src: GUESS (medium) */);           // sub_1409e7df0
    SKD_METHOD long long BeginShutdown();               // sub_1409d6f20
    SKD_METHOD bool LogToUserLog(unsigned long long* key /* src: GUESS (medium) */, void* context__p, unsigned kind /* src: GUESS (low) */);     // sub_1409d8d40
    SKD_METHOD long long WaitMenuModeTime(float timeoutSec /* src: GUESS (medium) */, unsigned tag /* src: GUESS (low) */, volatile long* waiter /* src: GUESS (medium) */); // sub_1409d8fb0
    SKD_METHOD unsigned UnregisterForUpdateGameTime(__int64 handle /* src: GUESS (low) */); // sub_1409d9990
    SKD_METHOD void RegisterForLOS(void* a2__p, int keyA /* src: GUESS (medium) */, int keyB /* src: GUESS (medium) */); // sub_1409d9a80
    SKD_METHOD unsigned RegisterForSingleLOSGain(long long eventKey /* src: GUESS (low) */, int keyA /* src: GUESS (medium) */, int keyB /* src: GUESS (medium) */); // sub_1409d9b80
    SKD_METHOD void RegisterForSingleLOSLost(void* keyOwner__p, int keyA, int keyB); // sub_1409d9c80
    SKD_METHOD void UnregisterForLOSEvents(unsigned long long handle /* src: GUESS (high) */, unsigned int viewerID /* src: GUESS (medium) */, unsigned int targetID /* src: GUESS (medium) */); // sub_1409d9d80
    SKD_METHOD int UnregisterForTrackedStatsEvent(unsigned long long key /* src: GUESS (medium) lookup key */); // sub_1409da4d0
    SKD_METHOD void RemoveInventoryEventFilter(unsigned long long key /* src: GUESS (medium) */, TESForm* source /* src: GUESS (low) */); // sub_1409da820
    SKD_METHOD BSEventNotifyControl ProcessEvent(TESDeathEvent* eventData /* src: GUESS (medium) (target at +0, actor at +8, flag at +0x10) */);           // sub_1409dbf40
    SKD_METHOD BSEventNotifyControl ProcessEvent(TESFurnitureEvent* eventArgs /* src: GUESS (low) */);           // sub_1409dc9b0
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409debc0(void* request__p); // sub_1409debc0
    SKD_METHOD BSEventNotifyControl ProcessEvent(clib::BSTArray<void>* eventArgs /* src: GUESS (low) */);           // sub_1409df100
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409df470(const TESSleepStopEvent* event /* src: GUESS (medium) */); // sub_1409df470
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409dfc80(void* a2__p); // sub_1409dfc80
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409e0000(void* args__p); // sub_1409e0000
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409e01a0(void* args__p); // sub_1409e01a0
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409e0340(void* args__p); // sub_1409e0340
    SKD_METHOD void RegisterForAllGameEvents();         // sub_1409e27f0
    SKD_METHOD void UpdateLOSEvents();                  // sub_1409e3870
    SKD_METHOD bool ScriptCondition_EvaluatePair(void* ctx__p); // sub_1409e5110
    SKD_METHOD bool ReadValidatedStringList(BSMemStorage* stream /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */); // sub_1409e6290
    SKD_METHOD bool CanDispatchEvent(BSMemStorage* context /* src: GUESS (low) */, unsigned short key /* src: GUESS (low) */); // sub_1409e64c0
    SKD_METHOD bool Load(BSScript__IHandleReaderWriter* reader /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409e6610
    SKD_METHOD bool LoadWaitingTimer(BSMemStorage* stream /* src: GUESS (medium) */, unsigned int currentTime /* src: GUESS (medium) */, unsigned int maxOffset /* src: GUESS (medium) */, void* queue__p); // sub_1409e6fe0
    SKD_METHOD void SendAnimationEventUnregisteredEvent(uint64_t handle /* src: GUESS (medium) */, unsigned int formId /* src: GUESS (medium) */, void* const* eventArgs /* src: GUESS (medium) */); // sub_1409e12d0
    SKD_METHOD long long StartSaveLoad();               // sub_1409e19e0
    SKD_METHOD long long SaveGame(SaveStorageWrapper* stream /* src: GUESS (low) */); // sub_1409e1b20
    SKD_METHOD Struct_1409c33f0* GetProfiler();         // sub_1409e21c0
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409e0840(TESSwitchRaceCompleteEvent* event); // sub_1409e0840
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409e0990(void* ev__p); // sub_1409e0990
    SKD_METHOD void SendVampireFeedEvent(BGSScene* form /* src: GUESS (medium) */, char* actor /* src: GUESS (medium) */); // sub_1409e1560
    SKD_METHOD void DispatchVampirismStateChanged(void* form__p, bool isVampire /* src: GUESS (low) */); // sub_1409e1720
    SKD_METHOD void* Destruct_1409ef718(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef718
    SKD_METHOD void* Destruct_1409ef7b4(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef7b4
    SKD_METHOD void* Destruct_1409ef7e4(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef7e4
    SKD_METHOD void* Destruct_1409ef814(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef814
    SKD_METHOD void* Destruct_1409ef868(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef868
    SKD_METHOD void* Destruct_1409ef8a4(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef8a4
    SKD_METHOD void* Destruct_1409ef8f8(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef8f8
    SKD_METHOD void* Destruct_1409ef910(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef910
    SKD_METHOD void* Destruct_1409ef934(char deleteFlags /* src: GUESS (high) */);       // sub_1409ef934
    SKD_METHOD void SendOnAnimationEvent(void* handle__p, unsigned formId /* src: GUESS (medium) */, void* const* eventNameStr /* src: GUESS (low) */); // sub_1409e1160
    SKD_METHOD void QueueOnLycanthropyStateChangedEvent(void* actor, bool isLycanthrope /* src: GUESS (medium) */); // sub_1409e1880
    SKD_METHOD void UpdateDebugInterface(float budget /* src: GUESS (medium) */);     // sub_1409d8410
    SKD_METHOD void FinishLoad(BSMemStorage* loadArgs /* src: GUESS (low) */); // sub_1409e1c00
    SKD_METHOD unsigned int RevertGame();               // sub_1409e1ca0
    SKD_METHOD void DumpRegisteredObjects();            // sub_1409e1dd0
    SKD_METHOD void ReloadScripts(void* reloadList__p, bool saveState /* src: GUESS (medium) */); // sub_1409e21e0
    SKD_METHOD unsigned char FindMatchingRef(long long key /* src: GUESS (low) */, int matchA /* src: GUESS (low) */, int matchB /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1409e3c30
    SKD_METHOD bool WriteBlockSize(void* stream__p);    // sub_1409e4ff0
    SKD_METHOD unsigned char Save(BSScript__IHandleReaderWriter* visitor /* src: GUESS (medium) */, SaveStorageWrapper* streamArg /* src: GUESS (medium) */); // sub_1409e5540
    SKD_METHOD bool LoadEntryMap(BSScript__IHandleReaderWriter* loader /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409e6b70
};

static_assert(sizeof(SkyrimVM) == 0x8988, "SkyrimVM layout");
// inherit.py: base BSScript__IStackCallbackSaveInterface at 0x08 (was offsetof(SkyrimVM, __vftable_BSScript__IStackCallbackSaveInterface_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESActivateEvent> at 0x10 (was offsetof(SkyrimVM, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESActiveEffectApplyRemoveEvent> at 0x18 (was offsetof(SkyrimVM, __vftable_BSTEventSink__18); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESActorLocationChangeEvent> at 0x20 (was offsetof(SkyrimVM, __vftable_BSTEventSink__20); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESBookReadEvent> at 0x28 (was offsetof(SkyrimVM, __vftable_BSTEventSink__28); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESCellAttachDetachEvent> at 0x30 (was offsetof(SkyrimVM, __vftable_BSTEventSink__30); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESCellFullyLoadedEvent> at 0x38 (was offsetof(SkyrimVM, __vftable_BSTEventSink__38); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESCombatEvent> at 0x40 (was offsetof(SkyrimVM, __vftable_BSTEventSink__40); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESContainerChangedEvent> at 0x48 (was offsetof(SkyrimVM, __vftable_BSTEventSink__48); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESDeathEvent> at 0x50 (was offsetof(SkyrimVM, __vftable_BSTEventSink__50); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESDestructionStageChangedEvent> at 0x58 (was offsetof(SkyrimVM, __vftable_BSTEventSink__58); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESEnterBleedoutEvent> at 0x60 (was offsetof(SkyrimVM, __vftable_BSTEventSink__60); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESEquipEvent> at 0x68 (was offsetof(SkyrimVM, __vftable_BSTEventSink__68); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESFormDeleteEvent> at 0x70 (was offsetof(SkyrimVM, __vftable_BSTEventSink__70); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x78 (was offsetof(SkyrimVM, __vftable_BSTEventSink__78); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESGrabReleaseEvent> at 0x80 (was offsetof(SkyrimVM, __vftable_BSTEventSink__80); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESHitEvent> at 0x88 (was offsetof(SkyrimVM, __vftable_BSTEventSink__88); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESInitScriptEvent> at 0x90 (was offsetof(SkyrimVM, __vftable_BSTEventSink__90); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESLoadGameEvent> at 0x98 (was offsetof(SkyrimVM, __vftable_BSTEventSink__98); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESLockChangedEvent> at 0xA0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__A0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESMagicEffectApplyEvent> at 0xA8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__A8); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESMagicWardHitEvent> at 0xB0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__B0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESMoveAttachDetachEvent> at 0xB8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__B8); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESObjectLoadedEvent> at 0xC0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__C0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESObjectREFRTranslationEvent> at 0xC8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__C8); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESOpenCloseEvent> at 0xD0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__D0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESPackageEvent> at 0xD8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__D8); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESPerkEntryRunEvent> at 0xE0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__E0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESQuestInitEvent> at 0xE8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__E8); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESQuestStageEvent> at 0xF0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__F0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESResetEvent> at 0xF8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__F8); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESResolveNPCTemplatesEvent> at 0x100 (was offsetof(SkyrimVM, __vftable_BSTEventSink__100); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSceneEvent> at 0x108 (was offsetof(SkyrimVM, __vftable_BSTEventSink__108); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSceneActionEvent> at 0x110 (was offsetof(SkyrimVM, __vftable_BSTEventSink__110); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESScenePhaseEvent> at 0x118 (was offsetof(SkyrimVM, __vftable_BSTEventSink__118); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSellEvent> at 0x120 (was offsetof(SkyrimVM, __vftable_BSTEventSink__120); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSleepStartEvent> at 0x128 (was offsetof(SkyrimVM, __vftable_BSTEventSink__128); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSleepStopEvent> at 0x130 (was offsetof(SkyrimVM, __vftable_BSTEventSink__130); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSpellCastEvent> at 0x138 (was offsetof(SkyrimVM, __vftable_BSTEventSink__138); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESTopicInfoEvent> at 0x140 (was offsetof(SkyrimVM, __vftable_BSTEventSink__140); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESTrackedStatsEvent> at 0x148 (was offsetof(SkyrimVM, __vftable_BSTEventSink__148); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESTrapHitEvent> at 0x150 (was offsetof(SkyrimVM, __vftable_BSTEventSink__150); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESTriggerEvent> at 0x158 (was offsetof(SkyrimVM, __vftable_BSTEventSink__158); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESTriggerEnterEvent> at 0x160 (was offsetof(SkyrimVM, __vftable_BSTEventSink__160); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESTriggerLeaveEvent> at 0x168 (was offsetof(SkyrimVM, __vftable_BSTEventSink__168); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESUniqueIDChangeEvent> at 0x170 (was offsetof(SkyrimVM, __vftable_BSTEventSink__170); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESSwitchRaceCompleteEvent> at 0x178 (was offsetof(SkyrimVM, __vftable_BSTEventSink__178); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESAmiiboTouchEvent> at 0x180 (was offsetof(SkyrimVM, __vftable_BSTEventSink__180); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESAmiiboForcedStopDetectionEvent> at 0x188 (was offsetof(SkyrimVM, __vftable_BSTEventSink__188); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESPlayerBowShotEvent> at 0x190 (was offsetof(SkyrimVM, __vftable_BSTEventSink__190); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESFastTravelEndEvent> at 0x198 (was offsetof(SkyrimVM, __vftable_BSTEventSink__198); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<PositionPlayerEvent> at 0x1A0 (was offsetof(SkyrimVM, __vftable_BSTEventSink__1A0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BSScript__StatsEvent> at 0x1A8 (was offsetof(SkyrimVM, __vftable_BSTEventSink__1A8); `inherit.py verify` checks it)
static_assert(offsetof(SkyrimVM, __vftable_BSTSingletonSDM_) == 0x1B0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, sinks) == 0x1B8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pendingRegisters) == 0x1D0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pendingUnregisters) == 0x1E8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, lock) == 0x200, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, notifying) == 0x208, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pad51) == 0x209, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pad52) == 0x20A, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pad54) == 0x20C, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, saveLoadInterface) == 0x218, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, debugInterface) == 0x220, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, memoryPagePolicy) == 0x228, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, scriptLoader) == 0x250, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, logger) == 0x288, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, handlePolicy) == 0x338, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, objectBindPolicy) == 0x3A8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, scriptStore) == 0x480, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, fragmentSystem) == 0x488, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, profiler) == 0x5A0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, savePatcher) == 0x680, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, frozenLock) == 0x688, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, isFrozen) == 0x690, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMTimeLock) == 0x694, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMTime) == 0x69C, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMMenuModeTime) == 0x6A0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMGameTime) == 0x6A4, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMDaysPassed) == 0x6A8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedWaitEventLock) == 0x6AC, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pad06B4) == 0x6B4, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedWaitCalls) == 0x6B8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedWaitMenuModeCalls) == 0x6D0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedWaitGameCalls) == 0x6E8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedLOSEventCheckLock) == 0x700, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedLOSEventChecks) == 0x708, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentLOSEventCheckIndex) == 0x720, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedOnUpdateEventLock) == 0x724, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pad072C) == 0x72C, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedOnUpdateEvents) == 0x730, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, queuedOnUpdateGameEvents) == 0x748, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, hasUpdated) == 0x760, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, registeredSleepEventsLock) == 0x764, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, pad076C) == 0x76C, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, registeredSleepEvents) == 0x770, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, registeredStatsEventsLock) == 0x7A0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, registeredStatsEvents) == 0x7A8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeFunctorPool1) == 0x7D8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeFunctorQueue1) == 0x27F0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeFunctorPool2) == 0x2818, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeFunctorQueue2) == 0x4830, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderFunctorPool1) == 0x4858, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderFunctorQueue1) == 0x6870, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderFunctorPool2) == 0x6898, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderFunctorQueue2) == 0x88B0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeQueueLock) == 0x88D8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeQueueToReadFrom) == 0x88E0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, renderSafeQueueToWriteTo) == 0x88E8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderQueueLock) == 0x88F0, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderQueueToReadFrom) == 0x88F8, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, postRenderQueueToWriteTo) == 0x8900, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, userLogMapLock) == 0x8908, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, userLogMap) == 0x8910, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMOverstressTimeLock) == 0x8940, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, currentVMOverstressTime) == 0x8948, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, lastVMStackDumpTime) == 0x894C, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, InventoryEventFilterMapLock) == 0x8950, "SkyrimVM layout");
static_assert(offsetof(SkyrimVM, InventoryEventFilterMap) == 0x8958, "SkyrimVM layout");
