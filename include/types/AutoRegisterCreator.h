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
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSMusicPaletteTrack(char flags /* src: GUESS (medium) */); // sub_1403248c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSMusicSilenceTrack(char flags /* src: GUESS (high) */); // sub_140325d10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSMusicSingleTrack(char flags /* src: GUESS (high) */); // sub_140325ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSStandardSoundDef(char flags /* src: GUESS (medium) */); // sub_14032bc90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSAIWorldLocationInteriorCell(char flags /* src: GUESS (medium) */); // sub_1404571b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSAIWorldLocationPointRadius(char flags /* src: GUESS (medium) */); // sub_1404571e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSAIWorldLocationRefRadius(char flags /* src: GUESS (medium) */); // sub_140457210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureAcquireExecState(char flags /* src: GUESS (medium) */); // sub_140457240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureActivateExecState(char flags /* src: GUESS (high) */); // sub_140457270
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogueActivateExecState(char flags); // sub_1404572a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogueExecState(char flags /* src: GUESS (high) */); // sub_1404572d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDoneExecState(char flags /* src: GUESS (medium) */); // sub_140457300
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEatExecState(char flags /* src: GUESS (high) */); // sub_140457330
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEscortExecState(char flags /* src: GUESS (medium) */); // sub_140457360
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFindExecState(char flags /* src: GUESS (medium) */); // sub_140457390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFleeExecState(char flags /* src: GUESS (medium) */); // sub_1404573c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFlightGrabExecState(char flags /* src: GUESS (high) */); // sub_1404573f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFollowExecState(char flags /* src: GUESS (high) */); // sub_140457420
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureGuardExecState(char deleteFlag /* src: GUESS (medium) */); // sub_140457450
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHoldPositionExecState(char flags /* src: GUESS (high) */); // sub_140457480
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHoverExecState(char flags /* src: GUESS (high) */); // sub_1404574b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureKeepAnEyeOnExecState(char flags /* src: GUESS (high) */); // sub_1404574e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureLockUnlockExecState(char flags /* src: GUESS (high) */); // sub_140457510
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureOrbitExecState(char flags /* src: GUESS (medium) */); // sub_140457540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedurePatrolExecState(char flags /* src: GUESS (medium) */); // sub_140457570
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSandboxExecState(char flag /* src: GUESS (medium) */); // sub_1404575a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSayExecState(char flags /* src: GUESS (medium) */); // sub_1404575d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureShoutExecState(char flags /* src: GUESS (medium) */); // sub_140457600
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSitSleepExecState(char flags /* src: GUESS (medium) */); // sub_140457630
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTravelExecState(char flags /* src: GUESS (medium) */); // sub_140457660
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeRandomExecState(char deleteFlags /* src: GUESS (medium) */); // sub_1404576f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSequenceExecState(char flags /* src: GUESS (medium) */); // sub_140457750
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSimultaneousExecState(char flags /* src: GUESS (high) */); // sub_1404577b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeStackedExecState(char flags /* src: GUESS (medium) */); // sub_140457810
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseIdleMarkerExecState(char flags /* src: GUESS (medium) */); // sub_140457840
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseMagicExecState(char flags); // sub_140457870
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseWeaponExecState(char flag /* src: GUESS (medium) */); // sub_1404578a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWaitExecState(char flags /* src: GUESS (high) */); // sub_1404578d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWanderExecState(char deleteFlags /* src: GUESS (medium) */); // sub_140457900
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingCell(char flags /* src: GUESS (medium) */); // sub_1404dff40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingDoor(char flags /* src: GUESS (high) */); // sub_1404e0d20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingLockData(char flags /* src: GUESS (high) */); // sub_1404e2400
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequest(char flags /* src: GUESS (medium) */); // sub_1404e3200
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestClosePoint(char flags /* src: GUESS (medium) */); // sub_1404f21e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestClosestGoal(char flags /* src: GUESS (high) */); // sub_1404f2730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestCover(char flags /* src: GUESS (medium) */); // sub_1404f4160
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlee(char freeSelf /* src: GUESS (high) */); // sub_1404f4e20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFly(char flags /* src: GUESS (medium) */); // sub_1404f51d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyAction(char flags /* src: GUESS (high) */); // sub_1404f5850
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyHover(char flags /* src: GUESS (medium) */); // sub_1404f6060
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyLand(char flags /* src: GUESS (medium) */); // sub_1404f6ca0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyOrbit(char flags /* src: GUESS (medium) */); // sub_1404f71d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestFlyTakeOff(char flags /* src: GUESS (high) */); // sub_1404f7820
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestHide(char flags /* src: GUESS (medium) */); // sub_1404f7b20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestLOS(char flags /* src: GUESS (medium) */); // sub_1404f7fc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestOptimalLocation(char flags /* src: GUESS (high) */); // sub_1404f8b10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestRotate(char deleteFlags /* src: GUESS (medium) */); // sub_1404f8f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestSafeStraightLine(char flags /* src: GUESS (high) */); // sub_1404f9240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PathingRequestStopMoving(unsigned char flags /* src: GUESS (medium) */); // sub_1404f95c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementParameters(char flags /* src: GUESS (medium) */); // sub_14078fa90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementParametersFixed(unsigned char flags /* src: GUESS (medium) */); // sub_14078fc00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageActorCollision(char deleteFlags /* src: GUESS (medium) */); // sub_1407a6a50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageMovementTypeChange(char deleteFlags /* src: GUESS (medium) */); // sub_1407a7250
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAimController(char deleteFlag /* src: GUESS (high) */); // sub_140809880
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTrackTargetAimController(char deleteFlag /* src: GUESS (medium) */); // sub_1408099e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMeleeAimController(char flags /* src: GUESS (medium) */); // sub_140809b40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatProjectileAimController(char freeFlags /* src: GUESS (medium) */); // sub_140809d00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatDisableAimController(char flags /* src: GUESS (high) */); // sub_140809e60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaRadius(char flags /* src: GUESS (medium) */); // sub_14080fad0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaReference(char flags /* src: GUESS (high) */); // sub_14080fc60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaStandard(char flags /* src: GUESS (high) */); // sub_14080fdf0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatAreaHoldPosition(char deleteFlags /* src: GUESS (medium) */); // sub_14080ff80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverSearch(char flags /* src: GUESS (medium) */); // sub_140816510
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverSearchResult(char flags /* src: GUESS (medium) */); // sub_140816670
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverLocation(char deleteFlags /* src: GUESS (medium) */); // sub_140816800
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatCoverSearchDebugData(char flags /* src: GUESS (high) */); // sub_1408169a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMelee(char deleteFlags /* src: GUESS (medium) */); // sub_14082f460
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemRanged(char flags /* src: GUESS (medium) */); // sub_14082f5c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShield(char flags /* src: GUESS (high) */); // sub_14082f720
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemOneHandedBlock(char flags /* src: GUESS (high) (bit 0 gates the free call) */); // sub_14082f880
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemTorch(char flags); // sub_14082f9e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterReanimate(char flags /* src: GUESS (medium) */); // sub_1408303d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterParalyze(char deleteFlags /* src: GUESS (medium) */); // sub_140830d10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterOffensive(char flags /* src: GUESS (high) */); // sub_1408316b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterScript(char flags /* src: GUESS (medium) */); // sub_140831820
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterWard(char flags /* src: GUESS (medium) */); // sub_1408327c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterRestore(char flags /* src: GUESS (high) */); // sub_14083b3f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterSummon(char flags /* src: GUESS (high) */); // sub_14083bdd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterStagger(char deleteFlags /* src: GUESS (medium) */); // sub_14083ce70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterDisarm(char flags /* src: GUESS (medium) */); // sub_14083f280
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterCloak(char deleteFlags /* src: GUESS (medium) */); // sub_1408417c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterLight(char flags /* src: GUESS (medium) */); // sub_140843a80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_140845b50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterBoundItem(char flag /* src: GUESS (high) */); // sub_140847dd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatMagicCasterTargetEffect(char flags /* src: GUESS (high) */); // sub_14084a230
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetLocation(char flags /* src: GUESS (medium) */); // sub_140858420
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetLocationSearch(char flags /* src: GUESS (high) */); // sub_1408585f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetLocationSearchResult(char flags /* src: GUESS (medium) */); // sub_140858750
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetSelectorStandard(char flags /* src: GUESS (medium) */); // sub_140862d90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatTargetSelectorFixed(char flags /* src: GUESS (high) */); // sub_140862ef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatThreat(char flags /* src: GUESS (high) */); // sub_140863500
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatFlankingSearchData(char flags /* src: GUESS (medium) */); // sub_14089b890
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DiveBombSpeedController(char flags /* src: GUESS (medium) */); // sub_1408aeba0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatDisableActionController(unsigned char deleteFlags /* src: GUESS (medium) */); // sub_1408bfa50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatSearchLockData(char flags /* src: GUESS (high) */); // sub_1408cc0a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingRequestStandard(char flags /* src: GUESS (medium) */); // sub_1408e47a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingRequestAdapter(char flags /* src: GUESS (medium) */); // sub_1408e4920
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingRequestMultiGoal(char flags /* src: GUESS (medium) */); // sub_1408e4af0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingDebugData(char flags /* src: GUESS (medium) */); // sub_1408e6970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatApproachTargetSpeedController(char flags /* src: GUESS (medium) */); // sub_1408ea470
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSPathingRequest(char flag /* src: GUESS (high) */); // sub_1411cb7d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSPathingSolution(char flags /* src: GUESS (medium) */); // sub_1411d7210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageActivateDoor(char flags /* src: GUESS (medium) */); // sub_141217110
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageWarpToLocation(char deleteFlags /* src: GUESS (medium) */); // sub_141217b30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageWarpToMultiple(char flags /* src: GUESS (high) */); // sub_141217f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageBlocked(char flags /* src: GUESS (medium) */); // sub_141218690
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessagePlayIdle(char flags /* src: GUESS (medium) */); // sub_14121a730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageFreezeDirection(char flags /* src: GUESS (high) */); // sub_14121acc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageSetStaticPath(char flags /* src: GUESS (medium) */); // sub_14121af90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageJump(char flags /* src: GUESS (medium) */); // sub_14121b250
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessageNewPath(char flags /* src: GUESS (medium) */); // sub_1412372a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessagePathComplete(char flags /* src: GUESS (high) */); // sub_1412373f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementMessagePathFailed(char flags /* src: GUESS (high) */); // sub_141237540
    static SKD_METHOD void init();                      // sub_140468940
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataLocation(char flags /* src: GUESS (medium) */); // sub_14044fa40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataTargetSelector(char flags /* src: GUESS (medium) */); // sub_14044fbd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataRefOLD(char flags /* src: GUESS (low) */); // sub_14044fd10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataFloat(char flags); // sub_14044fe30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataInt(char flags /* src: GUESS (medium) */); // sub_14044ff50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataBool(char freeFlag /* src: GUESS (medium) */); // sub_140450060
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataLocationWrapper(char flags /* src: GUESS (medium) */); // sub_1404501a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataObjectList(char flags); // sub_1404527e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataRef(char flags /* src: GUESS (high) */); // sub_140454330
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSPackageDataTopic(char flags /* src: GUESS (medium) */); // sub_140454890
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDone(char flags /* src: GUESS (medium) */); // sub_14045cd60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureAcquire(char flags /* src: GUESS (medium) */); // sub_14045eb50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureActivate(char flags /* src: GUESS (medium) */); // sub_1404617b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogue(char deleteFlags /* src: GUESS (high) */); // sub_1404624e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureDialogueActivate(char flags /* src: GUESS (medium) */); // sub_1404642d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEat(char flags /* src: GUESS (medium) */); // sub_140465150
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureEscort(char flags /* src: GUESS (medium) */); // sub_140467c30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFind(char flags /* src: GUESS (high) */); // sub_140469480
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFlee(char flags /* src: GUESS (high) */); // sub_14046d050
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFlightGrab(char deleteFlags /* src: GUESS (medium) */); // sub_14046e640
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFollow(char flags /* src: GUESS (medium) */); // sub_1404722f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureFollowTo(char flags /* src: GUESS (medium) */); // sub_140472320
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureForceGreet(char flags /* src: GUESS (medium) */); // sub_140473090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureGuard(char deleteFlags /* src: GUESS (medium) */); // sub_140473e50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHoldPosition(char flags /* src: GUESS (medium) */); // sub_1404745c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureHover(char flags /* src: GUESS (medium) */); // sub_140475a20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureKeepAnEyeOn(char flags /* src: GUESS (high) */); // sub_1404767a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureLock(char flags /* src: GUESS (medium) */); // sub_140477730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUnlock(char flags /* src: GUESS (medium) */); // sub_140477760
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureOrbit(char flags /* src: GUESS (medium) */); // sub_140478f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedurePatrol(char flags /* src: GUESS (medium) */); // sub_14047c870
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedurePursue(char flags /* src: GUESS (high) */); // sub_14047d260
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSandbox(char flags); // sub_140482a80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSay(char flags /* src: GUESS (medium) */); // sub_1404835a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureShout(char freeFlags /* src: GUESS (medium) */); // sub_1404851c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSit(char deleteFlag /* src: GUESS (medium) */); // sub_140487a00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureSleep(char flags /* src: GUESS (high) */); // sub_140487a30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTravel(char flags /* src: GUESS (low) */); // sub_140489ea0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseIdleMarker(char flags /* src: GUESS (medium) */); // sub_14048eaf0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseMagic(char flags /* src: GUESS (high) */); // sub_140490ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureUseWeapon(char flags /* src: GUESS (high) */); // sub_1404940f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWait(char flags /* src: GUESS (high) */); // sub_140494840
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureWander(char deleteFlags /* src: GUESS (medium) */); // sub_140496070
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ActionActivateDoneHandler(char flags /* src: GUESS (medium) */); // sub_1407d0280
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AddRagdollHandler(char flags /* src: GUESS (high) */); // sub_1407d02b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AllowRotationHandler(char flags /* src: GUESS (high) */); // sub_1407d02e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimatedCameraDeltaStartHandler(char flags); // sub_1407d0310
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimatedCameraEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d0340
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimatedCameraStartHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0370
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimationDrivenHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d03a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimationObjectDrawHandler(char flags /* src: GUESS (medium) */); // sub_1407d03d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnimationObjectLoadHandler(char flags /* src: GUESS (medium) */); // sub_1407d0400
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AnticipateAttackHandler(char flags /* src: GUESS (medium) */); // sub_1407d0430
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ArrowAttachHandler(char flags /* src: GUESS (medium) */); // sub_1407d0460
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ArrowDetachHandler(char deleteFlag /* src: GUESS (high) */); // sub_1407d0490
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ArrowReleaseHandler(char flags /* src: GUESS (medium) */); // sub_1407d04c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AttackStopHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d04f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AttackWinEndHandler(char flags /* src: GUESS (high) */); // sub_1407d0520
    SKD_METHOD AutoRegisterCreator* DeletingDtor_AttackWinStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d0550
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BedEnterHandler(char flags /* src: GUESS (high) */); // sub_1407d0580
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BedFurnitureExitHandler(char flags /* src: GUESS (medium) */); // sub_1407d05b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowDrawnHandler(char flags /* src: GUESS (low) */); // sub_1407d05e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowReleaseHandler(char flags /* src: GUESS (medium) */); // sub_1407d0610
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowZoomStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d0640
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BowZoomStopHandler(char flags /* src: GUESS (medium) */); // sub_1407d0670
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CameraOverrideStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d06a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CameraOverrideStopHandler(char flags /* src: GUESS (medium) */); // sub_1407d06d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CameraShakeHandler(char flags /* src: GUESS (medium) */); // sub_1407d0700
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ChairEnterHandler(char flags /* src: GUESS (medium) */); // sub_1407d0730
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ChairFurnitureExitHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0760
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DeathEmoteHandler(char flags /* src: GUESS (medium) */); // sub_1407d0790
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DeathStopHandler(char flags /* src: GUESS (medium) */); // sub_1407d07c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DecapitateHandler(char flags /* src: GUESS (medium) */); // sub_1407d07f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DisableCharacterBumperHandler(char flags /* src: GUESS (medium) */); // sub_1407d0820
    SKD_METHOD AutoRegisterCreator* DeletingDtor_DisableCharacterPitchHandler(char flags /* src: GUESS (medium) */); // sub_1407d0850
    SKD_METHOD AutoRegisterCreator* DeletingDtor_EnableCharacterBumperHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0880
    SKD_METHOD AutoRegisterCreator* DeletingDtor_EnableCharacterPitchHandler(char flags /* src: GUESS (medium) */); // sub_1407d08b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_EndSummonAnimationHandler(char flags /* src: GUESS (medium) */); // sub_1407d08e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ExitCartBeginHandler(char flags /* src: GUESS (medium) */); // sub_1407d0910
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ExitCartEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d0940
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionEndHandler(char deleteFlag /* src: GUESS (high) */); // sub_1407d0970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionEntryEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d09a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionGrabHandler(char flags /* src: GUESS (high) */); // sub_1407d09d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0a00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightActionReleaseHandler(char deleteFlag /* src: GUESS (medium) */); // sub_1407d0a30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightCrashLandStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d0a60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightCruisingHandler(char flags /* src: GUESS (high) */); // sub_1407d0a90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightHoveringHandler(char deleteFlags /* src: GUESS (low) */); // sub_1407d0ac0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightLandEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d0af0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightLandHandler(unsigned char flags /* src: GUESS (medium) */); // sub_1407d0b20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightLandingHandler(char flags); // sub_1407d0b50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightPerchingHandler(char flags /* src: GUESS (high) */); // sub_1407d0b80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FlightTakeOffHandler(char flags /* src: GUESS (medium) */); // sub_1407d0bb0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_GetUpEndHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d0be0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_GetUpStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d0c10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HeadTrackingOffHandler(char flags /* src: GUESS (low) */); // sub_1407d0c40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HeadTrackingOnHandler(char flag); // sub_1407d0c70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HitFrameHandler(char flags /* src: GUESS (medium) */); // sub_1407d0ca0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_IdleDialogueEnterHandler(char flags /* src: GUESS (medium) */); // sub_1407d0cd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_IdleDialogueExitHandler(char flags /* src: GUESS (medium) */); // sub_1407d0d00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_InterruptCastHandler(char flags /* src: GUESS (medium) */); // sub_1407d0d30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_JumpAnimEventHandler(char freeFlag /* src: GUESS (high) */); // sub_1407d0d60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KillActorHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0d90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KillMoveEndHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0dc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KillMoveStartHandler(char flags); // sub_1407d0df0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_LeftHandSpellCastHandler(char flags /* src: GUESS (high) */); // sub_1407d0e20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_LeftHandSpellFireHandler(char flags /* src: GUESS (medium) */); // sub_1407d0e50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MTStateHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d0e80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MotionDrivenHandler(char flags /* src: GUESS (high) */); // sub_1407d0eb0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MountDismountEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d0ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_NPCAttachHandler(char deleteFlag /* src: GUESS (medium) */); // sub_1407d0f10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_NPCDetachHandler(char flags /* src: GUESS (high) */); // sub_1407d0f40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PairedStopHandler(char flags); // sub_1407d0f70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PickNewIdleHandler(char flags /* src: GUESS (medium) */); // sub_1407d0fa0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PitchOverrideEndHandler(char flags /* src: GUESS (high) */); // sub_1407d0fd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PitchOverrideStartHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1000
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PlayerBedEnterHandler(char flags); // sub_1407d1030
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PlayerChairEnterHandler(char flags /* src: GUESS (medium) */); // sub_1407d1060
    SKD_METHOD AutoRegisterCreator* DeletingDtor_PlayerFurnitureExitHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RagdollStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d10c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RecoilStopHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d10f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RemoveRagdollHandler(char flags /* src: GUESS (high) */); // sub_1407d1120
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandSpellCastHandler(char flags /* src: GUESS (medium) */); // sub_1407d1150
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandSpellFireHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1180
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandWeaponDrawHandler(char flags /* src: GUESS (medium) */); // sub_1407d11b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RightHandWeaponSheatheHandler(char flags /* src: GUESS (medium) */); // sub_1407d11e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_StaggeredStopHandler(char flags /* src: GUESS (medium) */); // sub_1407d1210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_StopMountCameraHandler(char flags /* src: GUESS (medium) */); // sub_1407d1240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_VampireFeedEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d1270
    SKD_METHOD AutoRegisterCreator* DeletingDtor_VoiceSpellCastHandler(char flags /* src: GUESS (medium) */); // sub_1407d12a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_VoiceSpellFireHandler(char flag); // sub_1407d12d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponBeginDrawRightHandler(char flags /* src: GUESS (medium) */); // sub_1407d1300
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponBeginSheatheRightHandler(char flags /* src: GUESS (medium) */); // sub_1407d1330
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponLeftSwingHandler(char flags /* src: GUESS (medium) */); // sub_1407d1360
    SKD_METHOD AutoRegisterCreator* DeletingDtor_WeaponRightSwingHandler(char flags /* src: GUESS (medium) */); // sub_1407d1390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ZeroPitchHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d13c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGShkPhonemeController(char flags /* src: GUESS (medium) */); // sub_140422990
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeProcedure(char flags /* src: GUESS (high) */); // sub_140457690
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeRandom(char flags /* src: GUESS (medium) */); // sub_1404576c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSequence(char flags /* src: GUESS (medium) */); // sub_140457720
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeSimultaneous(char deleteFlags /* src: GUESS (medium) */); // sub_140457780
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGSProcedureTreeStacked(char deleteFlags /* src: GUESS (medium) */); // sub_1404577e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentDirectControl(bool freeSelf /* src: GUESS (low) */); // sub_1407a28a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentPlayerControls(char flags /* src: GUESS (medium) */); // sub_1407a3b10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(char flags /* src: GUESS (medium) */); // sub_1407a5620
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentSprintActionTrigger(char flags /* src: GUESS (medium) */); // sub_1407a5a10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentStairsHelper(char flags /* src: GUESS (medium) */); // sub_1407a65b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentDirectControl(char flags /* src: GUESS (medium) */); // sub_1407a7750
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentHorseControls(char flags /* src: GUESS (medium) */); // sub_1407a7e90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentKeepOffset(char deleteFlags /* src: GUESS (medium) */); // sub_1407a8400
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentWarp(char flags /* src: GUESS (medium) */); // sub_1407a8f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementTweenerAgentAnimationDriven(char flags); // sub_1407aaab0
    SKD_METHOD void* DeletingDtor_MovementTweenerAgentNodeFollower(char flags /* src: GUESS (high) */); // sub_1407ab3b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BGShkMatFadeController(char flags /* src: GUESS (high) */); // sub_1407db540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BShkVisibilityController(char flags); // sub_140bde430
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentActorState(char deleteFlags /* src: GUESS (medium) */); // sub_1411ca4a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentPathFollowerStandard(char flag /* src: GUESS (medium) */); // sub_1411cc540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerArbiter(char flags /* src: GUESS (medium) */); // sub_1411d3070
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPostUpdateArbiter(char flags /* src: GUESS (medium) */); // sub_14121b740
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerAgentStaticAvoider(char flags /* src: GUESS (high) */); // sub_14121c3d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentActorAvoider(char flags /* src: GUESS (high) */); // sub_14121d920
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentTranslationController(char flags /* src: GUESS (low) */); // sub_141221110
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementTweenerAgentFixedDelta(char flags); // sub_141221ed0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerArbiter(char flags /* src: GUESS (medium) */); // sub_1412235d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerArbiter(char flags /* src: GUESS (high) */); // sub_141224760
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(char flags /* src: GUESS (medium) */); // sub_141227500
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentPathFollowerFlight(unsigned char flags /* src: GUESS (medium) */); // sub_141227c70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementAgentPathFollowerVirtual(char flags /* src: GUESS (medium) */); // sub_141229ba0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentAngleController(char flags /* src: GUESS (medium) */); // sub_14122ae80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentAngleGain(char flags /* src: GUESS (medium) */); // sub_14122b530
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentSpeedPassThrough(char flags /* src: GUESS (medium) */); // sub_14122be20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentAnglePassThrough(char deleteFlag /* src: GUESS (medium) */); // sub_14122c130
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentDirectionPassThrough(char flags /* src: GUESS (medium) */); // sub_14122c4a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentStrafing(char flags /* src: GUESS (medium) */); // sub_14122ca10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementHandlerAgentLargeDeltaIdle(char flags /* src: GUESS (medium) */); // sub_14122ce30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPlannerAgentNavmeshBounds(char flags /* src: GUESS (medium) */); // sub_14122d2e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementPathManagerAgentAvoidBox(char flags /* src: GUESS (medium) */); // sub_14122f310
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementTweenerArbiter(char deleteFlags /* src: GUESS (medium) */); // sub_141230930
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementStateTweener(char flags /* src: GUESS (medium) */); // sub_141233130
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MovementStateFollowPath(char flags /* src: GUESS (medium) */); // sub_141233f80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_HUDData(char flags /* src: GUESS (medium) */); // sub_14098ccc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_ConsoleData(char flags /* src: GUESS (medium) */); // sub_14098cdf0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MessageBoxData(char deleteFlags /* src: GUESS (medium) */); // sub_14098cf70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_FaderData(char deleteFlags /* src: GUESS (medium) */); // sub_14098d0a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_InventoryUpdateData(char flags /* src: GUESS (medium) */); // sub_14098d1c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_RefHandleUIData(char flags /* src: GUESS (medium) */); // sub_14098d2e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_TESFormUIData(char deleteFlags /* src: GUESS (medium) */); // sub_14098d3f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_LoadingMenuData(char deleteFlags /* src: GUESS (high) */); // sub_14098d5d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KinectStateChangeData(char deleteFlags /* src: GUESS (high) */); // sub_14098d6f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_KinectUserEventData(char flags /* src: GUESS (medium) */); // sub_14098d810
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSUIScaleformData(char flags); // sub_141168ef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSUIMessageData(char flags /* src: GUESS (medium) */); // sub_141169010
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSNullImplAudio(char deleteFlags /* src: GUESS (medium) */); // sub_140cd6410
    SKD_METHOD AutoRegisterCreator* DeletingDtor_BSXAudio2Audio(char flags); // sub_140cd84f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_MountInteraction(char flags); // sub_14073c940
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14085e270(char freeSelf /* src: GUESS (medium) */); // sub_14085e270
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14088f540(char flags /* src: GUESS (medium) */); // sub_14088f540
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(char flags /* src: GUESS (medium) */); // sub_1408935d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_140893ae0(char deleteFlags /* src: GUESS (medium) */); // sub_140893ae0
    SKD_METHOD unsigned long long* DeletingDtor_1408a2300(char flags /* src: GUESS (medium) */); // sub_1408a2300
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408a3f20(char deleteFlags /* src: GUESS (high) */); // sub_1408a3f20
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408bd790(char deleteFlags /* src: GUESS (medium) */); // sub_1408bd790
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408bdc90(char flags /* src: GUESS (medium) */); // sub_1408bdc90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cbbc0(char flags /* src: GUESS (medium) */); // sub_1408cbbc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cc200(char flags /* src: GUESS (medium) */); // sub_1408cc200
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408d5090(char deleteFlags /* src: GUESS (high) */); // sub_1408d5090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408ec6e0(char flags /* src: GUESS (medium) */);         // sub_1408ec6e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(char deleteFlags /* src: GUESS (medium) */); // sub_14082fd50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(char deleteFlags /* src: GUESS (medium) */); // sub_14082fef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(char flags /* src: GUESS (high) */); // sub_140830050
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(char flags /* src: GUESS (high) */); // sub_1408301f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(char flags /* src: GUESS (high) */); // sub_140830530
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(char flags /* src: GUESS (high) */); // sub_140830690
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(char flags /* src: GUESS (medium) */); // sub_140830830
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(char flags /* src: GUESS (medium) */); // sub_140830990
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(char flags /* src: GUESS (high) */); // sub_140830b30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(char flags /* src: GUESS (high) */); // sub_140830e70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(char flags /* src: GUESS (high) */); // sub_140830fd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(char flags /* src: GUESS (low) */); // sub_140831170
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(char flags /* src: GUESS (medium) */); // sub_1408312d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(char flags /* src: GUESS (medium) */); // sub_140831470
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(char freeSelf /* src: GUESS (high) */); // sub_1408319a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(char deleteFlags /* src: GUESS (medium) */); // sub_140831b00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_140831c60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(char flags); // sub_140831dc0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_140831f60
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(char freeSelf /* src: GUESS (medium) */); // sub_1408320c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(char deleteFlags /* src: GUESS (medium) */); // sub_140832220
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(char flags /* src: GUESS (high) */); // sub_140832380
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_1408324e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(char releaseFlags /* src: GUESS (low) */); // sub_1408325e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(char deleteFlags /* src: GUESS (medium) */); // sub_140832960
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(char freeSelf /* src: GUESS (medium) */); // sub_140838830
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(char flags /* src: GUESS (high) */); // sub_1408389d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(char flags); // sub_14083a430
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(char flags /* src: GUESS (medium) */); // sub_14083b210
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(char deleteFlags /* src: GUESS (medium) */); // sub_14083b550
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083b6b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083b810
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083b970
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083bb70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(char flags /* src: GUESS (medium) */); // sub_14083bf70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(char flags /* src: GUESS (medium) */); // sub_14083c0d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(char flags /* src: GUESS (high) */); // sub_14083c230
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(char flags /* src: GUESS (low) */); // sub_14083c390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(char deleteFlags /* src: GUESS (medium) */); // sub_14083c4f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(char flags /* src: GUESS (high) */); // sub_14083d240
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(char flags /* src: GUESS (medium) */); // sub_14083d7c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(char flags /* src: GUESS (medium) */); // sub_14083dd00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(char flags /* src: GUESS (high) */); // sub_14083e190
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(char flags /* src: GUESS (medium) */); // sub_14083e780
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(char deleteFlag /* src: GUESS (medium) */); // sub_14083f900
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(char deleteFlags /* src: GUESS (medium) */); // sub_14083ff50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(char deleteFlags /* src: GUESS (medium) */); // sub_1408403a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(char freeFlag /* src: GUESS (medium) */); // sub_140840990
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(char flags /* src: GUESS (medium) */); // sub_140840f40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(char flags /* src: GUESS (high) */); // sub_140841d40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(char flags /* src: GUESS (medium) */); // sub_140842280
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(char flags /* src: GUESS (medium) */); // sub_140842800
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(char flags /* src: GUESS (high) */); // sub_140842bb0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(char flags /* src: GUESS (medium) */); // sub_140843110
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(char flags); // sub_140843f80
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(char flags /* src: GUESS (medium) */); // sub_1408443b0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(char deleteFlags /* src: GUESS (medium) */); // sub_1408448e0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned char flags /* src: GUESS (high) */); // sub_140844e40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(char flags /* src: GUESS (medium) */); // sub_140845390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(char deleteFlags /* src: GUESS (medium) */); // sub_140846090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(char flags); // sub_1408465c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_140846a10
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_140846f00
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(char deleteFlags /* src: GUESS (high) */); // sub_1408474a0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(char flags /* src: GUESS (medium) */); // sub_1408482c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(char flags /* src: GUESS (medium) */); // sub_140848840
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(char flags /* src: GUESS (medium) */); // sub_140848d50
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(char deleteFlags /* src: GUESS (medium) */); // sub_140849250
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(char deleteFlags /* src: GUESS (medium) */); // sub_1408495f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(char deleteFlags /* src: GUESS (medium) */); // sub_140849ad0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849c30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849d90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849ef0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_14084a050
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(char flags /* src: GUESS (medium) */); // sub_14084a390
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14085e570(char flags /* src: GUESS (medium) */); // sub_14085e570
    SKD_METHOD AutoRegisterCreator* DeletingDtor_14088f800(char flags /* src: GUESS (high) */); // sub_14088f800
    SKD_METHOD AutoRegisterCreator* DeletingDtor_140893910(char deleteFlags /* src: GUESS (high) */); // sub_140893910
    SKD_METHOD AutoRegisterCreator* DeletingDtor_140893dd0(char flags /* src: GUESS (medium) */); // sub_140893dd0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408a2590(unsigned char flags /* src: GUESS (high) */); // sub_1408a2590
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408a41f0(char flags /* src: GUESS (medium) */);         // sub_1408a41f0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408bda90(char deleteFlags /* src: GUESS (medium) */); // sub_1408bda90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408befe0(char flags /* src: GUESS (high) */); // sub_1408befe0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cbea0(char flags /* src: GUESS (medium) */); // sub_1408cbea0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408cc4c0(char flag); // sub_1408cc4c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408d5440(char flags /* src: GUESS (medium) */); // sub_1408d5440
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(char deleteFlags /* src: GUESS (medium) */); // sub_1408e8d30
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(char flags /* src: GUESS (high) */); // sub_1408e8ee0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(char flags /* src: GUESS (high) */); // sub_1408e9090
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(char flags /* src: GUESS (medium) */); // sub_1408e9220
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(char freeMemory /* src: GUESS (medium) */); // sub_1408e93d0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(char flags /* src: GUESS (medium) */); // sub_1408e9560
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestStraightPath(char deleteFlags /* src: GUESS (medium) */); // sub_1408e9710
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestRotatePath(char flags /* src: GUESS (high) */); // sub_1408e98c0
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(char flags /* src: GUESS (medium) */); // sub_1408e9a90
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(char deleteFlags /* src: GUESS (medium) */); // sub_1408e9c70
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestOrbit(char flags); // sub_1408e9e40
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestLanding(char flags /* src: GUESS (medium) */); // sub_1408ea010
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestHover(char deleteFlags /* src: GUESS (medium) */); // sub_1408ea190
    SKD_METHOD AutoRegisterCreator* DeletingDtor_CombatPathRequestFlyingAttack(char flags /* src: GUESS (medium) */); // sub_1408ea310
    SKD_METHOD AutoRegisterCreator* DeletingDtor_1408ec9a0(char deleteFlags /* src: GUESS (medium) */); // sub_1408ec9a0
};

static_assert(sizeof(AutoRegisterCreator) == 0x8, "AutoRegisterCreator layout");
