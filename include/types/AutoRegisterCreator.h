// AutoRegisterCreator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p7.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p8.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p6.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p5.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p4.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p3.cpp, src/engine/bscore/generic/AutoRegisterCreator/AutoRegisterCreator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterFactory (the family header of AutoRegisterFactory<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterFactory.h"

struct AutoRegisterCreator;

struct AutoRegisterCreator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterCreator* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* Destroy;
};
static_assert(sizeof(AutoRegisterCreator_vtbl) == 0x18, "AutoRegisterCreator vtable");

struct AutoRegisterCreator : public AutoRegisterFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterCreator();              // slot 000
    virtual void Create();                              // slot 001  signature unknown
    virtual void Destroy();                                 // slot 002  signature unknown

    // flat union member was: const AutoRegisterCreator_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSMusicPaletteTrack(unsigned int flags /* src: GUESS (medium) */); // sub_1403248c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSMusicSilenceTrack(unsigned int flags /* src: GUESS (high) */); // sub_140325d10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSMusicSingleTrack(unsigned int flags /* src: GUESS (high) */); // sub_140325ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSStandardSoundDef(unsigned int flags /* src: GUESS (medium) */); // sub_14032bc90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */); // sub_1404571b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int flags /* src: GUESS (medium) */); // sub_1404571e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int flags /* src: GUESS (medium) */); // sub_140457210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureAcquireExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureActivateExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457270
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int flags); // sub_1404572a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogueExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404572d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457300
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEatExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457330
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEscortExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457360
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFleeExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404573c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404573f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457420
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureGuardExecState(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140457450
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457480
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHoverExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404574b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404574e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457510
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureOrbitExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedurePatrolExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457570
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSandboxExecState(unsigned int flag /* src: GUESS (medium) */); // sub_1404575a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSayExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404575d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureShoutExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457600
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457630
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTravelExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457660
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404576f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457750
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404577b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457810
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457840
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseMagicExecState(unsigned int flags); // sub_140457870
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flag /* src: GUESS (medium) */); // sub_1404578a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWaitExecState(unsigned int flags /* src: GUESS (high) */); // sub_1404578d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWanderExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457900
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingCell(unsigned int flags /* src: GUESS (medium) */); // sub_1404dff40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingDoor(unsigned int flags /* src: GUESS (high) */); // sub_1404e0d20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingLockData(unsigned int flags /* src: GUESS (high) */); // sub_1404e2400
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1404e3200
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestClosePoint(unsigned int flags /* src: GUESS (medium) */); // sub_1404f21e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestClosestGoal(unsigned int flags /* src: GUESS (high) */); // sub_1404f2730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestCover(unsigned int flags /* src: GUESS (medium) */); // sub_1404f4160
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlee(unsigned int freeSelf /* src: GUESS (high) */); // sub_1404f4e20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (medium) */); // sub_1404f51d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */); // sub_1404f5850
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6060
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6ca0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (medium) */); // sub_1404f71d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyTakeOff(unsigned int flags /* src: GUESS (high) */); // sub_1404f7820
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (medium) */); // sub_1404f7b20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestLOS(unsigned int flags /* src: GUESS (medium) */); // sub_1404f7fc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestOptimalLocation(unsigned int flags /* src: GUESS (high) */); // sub_1404f8b10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestRotate(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f8f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */); // sub_1404f9240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (medium) */); // sub_1404f95c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (medium) */); // sub_14078fa90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementParametersFixed(unsigned int flags /* src: GUESS (medium) */); // sub_14078fc00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageActorCollision(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407a6a50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageMovementTypeChange(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407a7250
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAimController(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140809880
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTrackTargetAimController(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1408099e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMeleeAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809b40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatProjectileAimController(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140809d00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (high) */); // sub_140809e60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaRadius(unsigned int flags /* src: GUESS (medium) */); // sub_14080fad0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaReference(unsigned int flags /* src: GUESS (high) */); // sub_14080fc60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaStandard(unsigned int flags /* src: GUESS (high) */); // sub_14080fdf0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaHoldPosition(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14080ff80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverSearch(unsigned int flags /* src: GUESS (medium) */); // sub_140816510
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverSearchResult(unsigned int flags /* src: GUESS (medium) */); // sub_140816670
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140816800
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverSearchDebugData(unsigned int flags /* src: GUESS (high) */); // sub_1408169a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMelee(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082f460
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (medium) */); // sub_14082f5c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (high) */); // sub_14082f720
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int flags /* src: GUESS (high) (bit 0 gates the free call) */); // sub_14082f880
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemTorch(unsigned int flags); // sub_14082f9e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_1408303d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterParalyze(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140830d10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (high) */); // sub_1408316b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_140831820
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_1408327c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (high) */); // sub_14083b3f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (high) */); // sub_14083bdd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083ce70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083f280
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408417c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140843a80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140845b50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterBoundItem(unsigned int flag /* src: GUESS (high) */); // sub_140847dd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */); // sub_14084a230
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140858420
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (high) */); // sub_1408585f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetLocationSearchResult(unsigned int flags /* src: GUESS (medium) */); // sub_140858750
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetSelectorStandard(unsigned int flags /* src: GUESS (medium) */); // sub_140862d90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetSelectorFixed(unsigned int flags /* src: GUESS (high) */); // sub_140862ef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatThreat(unsigned int flags /* src: GUESS (high) */); // sub_140863500
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatFlankingSearchData(unsigned int flags /* src: GUESS (medium) */); // sub_14089b890
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DiveBombSpeedController(unsigned int flags /* src: GUESS (medium) */); // sub_1408aeba0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatDisableActionController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408bfa50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatSearchLockData(unsigned int flags /* src: GUESS (high) */); // sub_1408cc0a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */); // sub_1408e47a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (medium) */); // sub_1408e4920
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (medium) */); // sub_1408e4af0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingDebugData(unsigned int flags /* src: GUESS (medium) */); // sub_1408e6970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatApproachTargetSpeedController(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea470
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSPathingRequest(unsigned int flag /* src: GUESS (high) */); // sub_1411cb7d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */); // sub_1411d7210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (medium) */); // sub_141217110
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageWarpToLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141217b30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageWarpToMultiple(unsigned int flags /* src: GUESS (high) */); // sub_141217f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (medium) */); // sub_141218690
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessagePlayIdle(unsigned int flags /* src: GUESS (medium) */); // sub_14121a730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (high) */); // sub_14121acc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageSetStaticPath(unsigned int flags /* src: GUESS (medium) */); // sub_14121af90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageJump(unsigned int flags /* src: GUESS (medium) */); // sub_14121b250
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (medium) */); // sub_1412372a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessagePathComplete(unsigned int flags /* src: GUESS (high) */); // sub_1412373f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessagePathFailed(unsigned int flags /* src: GUESS (high) */); // sub_141237540
    static SKD_METHOD void init();                      // sub_140468940
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14044fa40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataTargetSelector(unsigned int flags /* src: GUESS (medium) */); // sub_14044fbd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataRefOLD(unsigned int flags /* src: GUESS (low) */); // sub_14044fd10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataFloat(unsigned int flags); // sub_14044fe30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (medium) */); // sub_14044ff50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataBool(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140450060
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataLocationWrapper(unsigned int flags /* src: GUESS (medium) */); // sub_1404501a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataObjectList(unsigned int flags); // sub_1404527e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataRef(unsigned int flags /* src: GUESS (high) */); // sub_140454330
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataTopic(unsigned int flags /* src: GUESS (medium) */); // sub_140454890
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDone(unsigned int flags /* src: GUESS (medium) */); // sub_14045cd60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureAcquire(unsigned int flags /* src: GUESS (medium) */); // sub_14045eb50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureActivate(unsigned int flags /* src: GUESS (medium) */); // sub_1404617b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogue(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404624e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogueActivate(unsigned int flags /* src: GUESS (medium) */); // sub_1404642d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEat(unsigned int flags /* src: GUESS (medium) */); // sub_140465150
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEscort(unsigned int flags /* src: GUESS (medium) */); // sub_140467c30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFind(unsigned int flags /* src: GUESS (high) */); // sub_140469480
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFlee(unsigned int flags /* src: GUESS (high) */); // sub_14046d050
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFlightGrab(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14046e640
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFollow(unsigned int flags /* src: GUESS (medium) */); // sub_1404722f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFollowTo(unsigned int flags /* src: GUESS (medium) */); // sub_140472320
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureForceGreet(unsigned int flags /* src: GUESS (medium) */); // sub_140473090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureGuard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140473e50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHoldPosition(unsigned int flags /* src: GUESS (medium) */); // sub_1404745c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHover(unsigned int flags /* src: GUESS (medium) */); // sub_140475a20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureKeepAnEyeOn(unsigned int flags /* src: GUESS (high) */); // sub_1404767a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureLock(unsigned int flags /* src: GUESS (medium) */); // sub_140477730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUnlock(unsigned int flags /* src: GUESS (medium) */); // sub_140477760
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureOrbit(unsigned int flags /* src: GUESS (medium) */); // sub_140478f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedurePatrol(unsigned int flags /* src: GUESS (medium) */); // sub_14047c870
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedurePursue(unsigned int flags /* src: GUESS (high) */); // sub_14047d260
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSandbox(unsigned int flags); // sub_140482a80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSay(unsigned int flags /* src: GUESS (medium) */); // sub_1404835a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureShout(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1404851c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSit(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140487a00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSleep(unsigned int flags /* src: GUESS (high) */); // sub_140487a30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTravel(unsigned int flags /* src: GUESS (low) */); // sub_140489ea0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseIdleMarker(unsigned int flags /* src: GUESS (medium) */); // sub_14048eaf0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseMagic(unsigned int flags /* src: GUESS (high) */); // sub_140490ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseWeapon(unsigned int flags /* src: GUESS (high) */); // sub_1404940f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWait(unsigned int flags /* src: GUESS (high) */); // sub_140494840
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWander(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140496070
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ActionActivateDoneHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0280
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AddRagdollHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d02b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AllowRotationHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d02e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimatedCameraDeltaStartHandler(unsigned int flags); // sub_1407d0310
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimatedCameraEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0340
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimatedCameraStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0370
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimationDrivenHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d03a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimationObjectDrawHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d03d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimationObjectLoadHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0400
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnticipateAttackHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0430
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ArrowAttachHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0460
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ArrowDetachHandler(unsigned int deleteFlag /* src: GUESS (high) */); // sub_1407d0490
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ArrowReleaseHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d04c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AttackStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d04f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AttackWinEndHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0520
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AttackWinStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0550
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BedEnterHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0580
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BedFurnitureExitHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d05b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowDrawnHandler(unsigned int flags /* src: GUESS (low) */); // sub_1407d05e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowReleaseHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0610
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowZoomStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0640
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowZoomStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0670
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CameraOverrideStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d06a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CameraOverrideStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d06d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CameraShakeHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0700
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ChairEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ChairFurnitureExitHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0760
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DeathEmoteHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0790
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DeathStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d07c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DecapitateHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d07f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DisableCharacterBumperHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0820
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DisableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0850
    SKD_METHOD AutoRegisterCreator* DeletingDtor_EnableCharacterBumperHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0880
    SKD_METHOD AutoRegisterCreator* DeletingDtor_EnableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d08b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_EndSummonAnimationHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d08e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ExitCartBeginHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0910
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ExitCartEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0940
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionEndHandler(unsigned int deleteFlag /* src: GUESS (high) */); // sub_1407d0970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionEntryEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d09a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionGrabHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d09d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0a00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionReleaseHandler(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1407d0a30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightCrashLandStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0a60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightCruisingHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0a90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightHoveringHandler(unsigned int deleteFlags /* src: GUESS (low) */); // sub_1407d0ac0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightLandEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0af0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightLandHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0b20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightLandingHandler(unsigned int flags); // sub_1407d0b50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightPerchingHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0b80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightTakeOffHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0bb0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_GetUpEndHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d0be0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_GetUpStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0c10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HeadTrackingOffHandler(unsigned int flags /* src: GUESS (low) */); // sub_1407d0c40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HeadTrackingOnHandler(unsigned int flag); // sub_1407d0c70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HitFrameHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0ca0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_IdleDialogueEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0cd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_IdleDialogueExitHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0d00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_InterruptCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0d30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_JumpAnimEventHandler(unsigned int freeFlag /* src: GUESS (high) */); // sub_1407d0d60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KillActorHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0d90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KillMoveEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0dc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KillMoveStartHandler(unsigned int flags); // sub_1407d0df0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_LeftHandSpellCastHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0e20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_LeftHandSpellFireHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0e50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MTStateHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d0e80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MotionDrivenHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0eb0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MountDismountEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_NPCAttachHandler(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1407d0f10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_NPCDetachHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0f40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PairedStopHandler(unsigned int flags); // sub_1407d0f70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PickNewIdleHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d0fa0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PitchOverrideEndHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d0fd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PitchOverrideStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1000
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PlayerBedEnterHandler(unsigned int flags); // sub_1407d1030
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PlayerChairEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1060
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PlayerFurnitureExitHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RagdollStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d10c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RecoilStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d10f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RemoveRagdollHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1120
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandSpellCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1150
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandSpellFireHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1180
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandWeaponDrawHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d11b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandWeaponSheatheHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d11e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_StaggeredStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_StopMountCameraHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_VampireFeedEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1270
    SKD_METHOD AutoRegisterCreator* DeletingDtor_VoiceSpellCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d12a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_VoiceSpellFireHandler(unsigned int flag); // sub_1407d12d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponBeginDrawRightHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1300
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponBeginSheatheRightHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1330
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponLeftSwingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1360
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponRightSwingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ZeroPitchHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d13c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGShkPhonemeController(unsigned int flags /* src: GUESS (medium) */); // sub_140422990
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeProcedure(unsigned int flags /* src: GUESS (high) */); // sub_140457690
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (medium) */); // sub_1404576c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSequence(unsigned int flags /* src: GUESS (medium) */); // sub_140457720
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457780
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeStacked(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404577e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentDirectControl(unsigned int flags /* src: GUESS (low) */); // sub_1407a28a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int flags /* src: GUESS (medium) */); // sub_1407a3b10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags /* src: GUESS (medium) */); // sub_1407a5620
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int flags /* src: GUESS (medium) */); // sub_1407a5a10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int flags /* src: GUESS (medium) */); // sub_1407a65b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */); // sub_1407a7750
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentHorseControls(unsigned int flags /* src: GUESS (medium) */); // sub_1407a7e90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407a8400
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentWarp(unsigned int flags /* src: GUESS (medium) */); // sub_1407a8f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags); // sub_1407aaab0
    SKD_METHOD void* DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int flags /* src: GUESS (high) */); // sub_1407ab3b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGShkMatFadeController(unsigned int flags /* src: GUESS (high) */); // sub_1407db540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BShkVisibilityController(unsigned int flags); // sub_140bde430
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentActorState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1411ca4a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentPathFollowerStandard(unsigned int flag /* src: GUESS (medium) */); // sub_1411cc540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_1411d3070
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPostUpdateArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_14121b740
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (high) */); // sub_14121c3d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentActorAvoider(unsigned int flags /* src: GUESS (high) */); // sub_14121d920
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentTranslationController(unsigned int flags /* src: GUESS (low) */); // sub_141221110
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int flags); // sub_141221ed0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_1412235d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerArbiter(unsigned int flags /* src: GUESS (high) */); // sub_141224760
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) */); // sub_141227500
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (medium) */); // sub_141227c70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (medium) */); // sub_141229ba0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (medium) */); // sub_14122ae80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags /* src: GUESS (medium) */); // sub_14122b530
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int flags /* src: GUESS (medium) */); // sub_14122be20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14122c130
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (medium) */); // sub_14122c4a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (medium) */); // sub_14122ca10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int flags /* src: GUESS (medium) */); // sub_14122ce30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */); // sub_14122d2e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags /* src: GUESS (medium) */); // sub_14122f310
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141230930
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementStateTweener(unsigned int flags /* src: GUESS (medium) */); // sub_141233130
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementStateFollowPath(unsigned int flags /* src: GUESS (medium) */); // sub_141233f80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HUDData(unsigned int flags /* src: GUESS (medium) */); // sub_14098ccc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ConsoleData(unsigned int flags /* src: GUESS (medium) */); // sub_14098cdf0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MessageBoxData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14098cf70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FaderData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14098d0a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_InventoryUpdateData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d1c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RefHandleUIData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d2e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_TESFormUIData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14098d3f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_LoadingMenuData(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14098d5d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KinectStateChangeData(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14098d6f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KinectUserEventData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d810
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSUIScaleformData(unsigned int flags); // sub_141168ef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSUIMessageData(unsigned int flags /* src: GUESS (medium) */); // sub_141169010
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSNullImplAudio(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140cd6410
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSXAudio2Audio(unsigned int flags); // sub_140cd84f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MountInteraction(unsigned int flags); // sub_14073c940
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14085e270(unsigned int freeSelf /* src: GUESS (medium) */); // sub_14085e270
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14088f540(unsigned int flags /* src: GUESS (medium) */); // sub_14088f540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1408935d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_140893ae0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140893ae0
    SKD_METHOD unsigned long long* DeletingDtor_1408a2300(unsigned int flags /* src: GUESS (medium) */); // sub_1408a2300
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408a3f20(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408a3f20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408bd790(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408bd790
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408bdc90(unsigned int flags /* src: GUESS (medium) */); // sub_1408bdc90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cbbc0(unsigned int flags /* src: GUESS (medium) */); // sub_1408cbbc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cc200(unsigned int flags /* src: GUESS (medium) */); // sub_1408cc200
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408d5090(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408d5090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408ec6e0(unsigned int flags /* src: GUESS (medium) */);         // sub_1408ec6e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082fd50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082fef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */); // sub_140830050
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */); // sub_1408301f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */); // sub_140830530
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */); // sub_140830690
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830830
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830990
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */); // sub_140830b30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */); // sub_140830e70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */); // sub_140830fd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (low) */); // sub_140831170
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_1408312d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140831470
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int freeSelf /* src: GUESS (high) */); // sub_1408319a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140831b00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831c60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int flags); // sub_140831dc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int freeSelf /* src: GUESS (medium) */); // sub_1408320c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140832220
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */); // sub_140832380
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_1408324e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int releaseFlags /* src: GUESS (low) */); // sub_1408325e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140832960
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140838830
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */); // sub_1408389d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags); // sub_14083a430
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_14083b210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083b550
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b6b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b810
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083bb70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083bf70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c0d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (high) */); // sub_14083c230
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (low) */); // sub_14083c390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083c4f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */); // sub_14083d240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083d7c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083dd00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */); // sub_14083e190
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083e780
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14083f900
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083ff50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408403a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140840990
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_140840f40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */); // sub_140841d40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140842280
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140842800
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */); // sub_140842bb0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140843110
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int flags); // sub_140843f80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_1408443b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408448e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */); // sub_140844e40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140845390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140846090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags); // sub_1408465c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140846a10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140846f00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408474a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_1408482c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_140848840
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_140848d50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140849250
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408495f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140849ad0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849c30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849d90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849ef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_14084a050
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14084a390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14085e570(unsigned int flags /* src: GUESS (medium) */); // sub_14085e570
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14088f800(unsigned int flags /* src: GUESS (high) */); // sub_14088f800
    SKD_METHOD AutoRegisterCreator* DeletingDtor_140893910(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140893910
    SKD_METHOD AutoRegisterCreator* DeletingDtor_140893dd0(unsigned int flags /* src: GUESS (medium) */); // sub_140893dd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408a2590(unsigned int flags /* src: GUESS (high) */); // sub_1408a2590
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408a41f0(unsigned int flags /* src: GUESS (medium) */);         // sub_1408a41f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408bda90(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408bda90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408befe0(unsigned int flags /* src: GUESS (high) */); // sub_1408befe0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cbea0(unsigned int flags /* src: GUESS (medium) */); // sub_1408cbea0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cc4c0(unsigned int flag); // sub_1408cc4c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408d5440(unsigned int flags /* src: GUESS (medium) */); // sub_1408d5440
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e8d30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int flags /* src: GUESS (high) */); // sub_1408e8ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int flags /* src: GUESS (high) */); // sub_1408e9090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9220
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1408e93d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9560
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestStraightPath(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e9710
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestRotatePath(unsigned int flags /* src: GUESS (high) */); // sub_1408e98c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9a90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e9c70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestOrbit(unsigned int flags); // sub_1408e9e40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestLanding(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea010
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestHover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408ea190
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea310
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408ec9a0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408ec9a0
};

static_assert(sizeof(AutoRegisterCreator) == 0x8, "AutoRegisterCreator layout");
