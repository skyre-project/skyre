// BSTDerivedCreator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTDerivedCreator/BSTDerivedCreator.cpp, src/engine/bscore/BSTDerivedCreator/BSTDerivedCreator_p3.cpp, src/engine/bscore/BSTDerivedCreator/BSTDerivedCreator_p4.cpp, src/engine/bscore/BSTDerivedCreator/BSTDerivedCreator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IBSTCreator (the family header of IBSTCreator<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IBSTCreator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IBSTCreator.h"

struct BSTDerivedCreator;

struct BSIMusicTrack;  // classhdr: method type
struct BGSSoundDescriptor;  // classhdr: method type
struct BShkNonTransformController;  // classhdr: method type
struct IPackageData;  // classhdr: method type
struct IAIWorldLocation;  // classhdr: method type
struct IProcedureTreeExecState;  // classhdr: method type
struct IProcedureTreeItem;  // classhdr: method type
struct IProcedure;  // classhdr: method type
struct BSPathingCell;  // classhdr: method type
struct BSPathingDoor;  // classhdr: method type
struct BSPathingLockData;  // classhdr: method type
struct BSPathingRequest;  // classhdr: method type
struct RefrInteraction;  // classhdr: method type
struct IMovementParameters;  // classhdr: method type
struct MovementAgent;  // classhdr: method type
struct MovementMessage;  // classhdr: method type
struct ActionActivateDoneHandler;  // classhdr: method type
struct AddRagdollHandler;  // classhdr: method type
struct AllowRotationHandler;  // classhdr: method type
struct AnimatedCameraDeltaStartHandler;  // classhdr: method type
struct AnimatedCameraEndHandler;  // classhdr: method type
struct AnimatedCameraStartHandler;  // classhdr: method type
struct AnimationDrivenHandler;  // classhdr: method type
struct AnimationObjectDrawHandler;  // classhdr: method type
struct AnimationObjectLoadHandler;  // classhdr: method type
struct AnticipateAttackHandler;  // classhdr: method type
struct ArrowAttachHandler;  // classhdr: method type
struct ArrowDetachHandler;  // classhdr: method type
struct ArrowReleaseHandler;  // classhdr: method type
struct AttackStopHandler;  // classhdr: method type
struct AttackWinEndHandler;  // classhdr: method type
struct AttackWinStartHandler;  // classhdr: method type
struct BedEnterHandler;  // classhdr: method type
struct BedFurnitureExitHandler;  // classhdr: method type
struct BowDrawnHandler;  // classhdr: method type
struct BowReleaseHandler;  // classhdr: method type
struct CameraOverrideStartHandler;  // classhdr: method type
struct ChairFurnitureExitHandler;  // classhdr: method type
struct DeathEmoteHandler;  // classhdr: method type
struct DeathStopHandler;  // classhdr: method type
struct DecapitateHandler;  // classhdr: method type
struct DisableCharacterBumperHandler;  // classhdr: method type
struct EnableCharacterBumperHandler;  // classhdr: method type
struct EnableCharacterPitchHandler;  // classhdr: method type
struct EndSummonAnimationHandler;  // classhdr: method type
struct ExitCartBeginHandler;  // classhdr: method type
struct ExitCartEndHandler;  // classhdr: method type
struct FlightActionEndHandler;  // classhdr: method type
struct FlightActionEntryEndHandler;  // classhdr: method type
struct FlightActionHandler;  // classhdr: method type
struct FlightActionReleaseHandler;  // classhdr: method type
struct FlightCruisingHandler;  // classhdr: method type
struct FlightHoveringHandler;  // classhdr: method type
struct FlightLandEndHandler;  // classhdr: method type
struct FlightLandHandler;  // classhdr: method type
struct FlightLandingHandler;  // classhdr: method type
struct FlightPerchingHandler;  // classhdr: method type
struct FlightTakeOffHandler;  // classhdr: method type
struct GetUpEndHandler;  // classhdr: method type
struct GetUpStartHandler;  // classhdr: method type
struct HeadTrackingOffHandler;  // classhdr: method type
struct HeadTrackingOnHandler;  // classhdr: method type
struct HitFrameHandler;  // classhdr: method type
struct IdleDialogueEnterHandler;  // classhdr: method type
struct IdleDialogueExitHandler;  // classhdr: method type
struct InterruptCastHandler;  // classhdr: method type
struct JumpAnimEventHandler;  // classhdr: method type
struct KillActorHandler;  // classhdr: method type
struct KillMoveEndHandler;  // classhdr: method type
struct KillMoveStartHandler;  // classhdr: method type
struct LeftHandSpellCastHandler;  // classhdr: method type
struct LeftHandSpellFireHandler;  // classhdr: method type
struct MotionDrivenHandler;  // classhdr: method type
struct MountDismountEndHandler;  // classhdr: method type
struct NPCAttachHandler;  // classhdr: method type
struct NPCDetachHandler;  // classhdr: method type
struct PairedStopHandler;  // classhdr: method type
struct PickNewIdleHandler;  // classhdr: method type
struct PitchOverrideEndHandler;  // classhdr: method type
struct PitchOverrideStartHandler;  // classhdr: method type
struct PlayerBedEnterHandler;  // classhdr: method type
struct PlayerChairEnterHandler;  // classhdr: method type
struct PlayerFurnitureExitHandler;  // classhdr: method type
struct RemoveRagdollHandler;  // classhdr: method type
struct RightHandSpellCastHandler;  // classhdr: method type
struct RightHandSpellFireHandler;  // classhdr: method type
struct RightHandWeaponDrawHandler;  // classhdr: method type
struct RightHandWeaponSheatheHandler;  // classhdr: method type
struct StaggeredStopHandler;  // classhdr: method type
struct StopMountCameraHandler;  // classhdr: method type
struct VampireFeedEndHandler;  // classhdr: method type
struct VoiceSpellCastHandler;  // classhdr: method type
struct VoiceSpellFireHandler;  // classhdr: method type
struct WeaponBeginDrawRightHandler;  // classhdr: method type
struct WeaponBeginSheatheRightHandler;  // classhdr: method type
struct WeaponLeftSwingHandler;  // classhdr: method type
struct WeaponRightSwingHandler;  // classhdr: method type
struct ZeroPitchHandler;  // classhdr: method type
struct CombatObject;  // classhdr: method type
struct IUIMessageData;  // classhdr: method type
struct BSAudio;  // classhdr: method type
struct MovementArbiter;  // classhdr: method type
struct BSTDerivedCreator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTDerivedCreator* self, unsigned int flags);
    /* 001 */ void* (*CreateImpl)(BSTDerivedCreator* self);
    /* 002 */ void (*Destroy)(BSTDerivedCreator* self, void* val);
};
static_assert(sizeof(BSTDerivedCreator_vtbl) == 0x18, "BSTDerivedCreator vtable");

struct BSTDerivedCreator : public IBSTCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTDerivedCreator();                // slot 000

    // flat union member was: const BSTDerivedCreator_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIMusicTrack* CreateImpl_BGSMusicPaletteTrack(); // sub_140324780
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSMusicPaletteTrack(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140324860
    SKD_METHOD BSIMusicTrack* Create_BGSMusicSilenceTrack();    // sub_140325c10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSMusicSilenceTrack(unsigned int flags /* src: GUESS (medium) */); // sub_140325cb0
    SKD_METHOD BSIMusicTrack* CreateImpl_BGSMusicSingleTrack(); // sub_140325d50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSMusicSingleTrack(unsigned int flags /* src: GUESS (medium) */); // sub_140325e80
    SKD_METHOD BGSSoundDescriptor* CreateImpl_BGSStandardSoundDef(); // sub_14032bb30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSStandardSoundDef(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14032bc30
    __declspec(noinline) BShkNonTransformController* Create_BGShkPhonemeController(); // sub_1404228a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGShkPhonemeController(unsigned int flags /* src: GUESS (high) */); // sub_140422930
    SKD_METHOD IPackageData* CreateImpl_BGSPackageDataLocation(); // sub_14044f8c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14044f9e0
    SKD_METHOD IPackageData* Create_BGSPackageDataTargetSelector(); // sub_14044fa70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataTargetSelector(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14044fb70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataRefOLD(unsigned int flags /* src: GUESS (medium) */); // sub_14044fcb0
    __declspec(noinline) IPackageData* Create_BGSPackageDataFloat(); // sub_14044fd40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataFloat(unsigned int flags); // sub_14044fdd0
    __declspec(noinline) IPackageData* Create_BGSPackageDataInt(); // sub_14044fe60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (medium) */); // sub_14044fef0
    __declspec(noinline) IPackageData* Create_BGSPackageDataBool(); // sub_14044ff80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataBool(unsigned int flags /* src: GUESS (medium) */); // sub_140450000
    SKD_METHOD IPackageData* Create_BGSPackageDataLocationWrapper(); // sub_140450090
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataLocationWrapper(unsigned int flags); // sub_140450140
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataObjectList(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140452780
    SKD_METHOD IPackageData* CreateImpl_BGSPackageDataRef(); // sub_1404541b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataRef(unsigned int flags /* src: GUESS (medium) */); // sub_1404542d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSPackageDataTopic(unsigned int flags /* src: GUESS (medium) */); // sub_1404548f0
    SKD_METHOD IPackageData* Create_BGSPackageDataTopic(); // sub_140454980
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */); // sub_1404584b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int flags /* src: GUESS (medium) */); // sub_1404584e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int flags /* src: GUESS (medium) */); // sub_140458510
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureAcquireExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458540
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureActivateExecState(unsigned int flags); // sub_140458570
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404585a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureDialogueExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404585d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458600
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureEatExecState(unsigned int freeMemory /* src: GUESS (high) */); // sub_140458630
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureEscortExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458660
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458690
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFleeExecState(unsigned int flags); // sub_1404586c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404586f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (low) */); // sub_140458720
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureGuardExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458750
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458780
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureHoverExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404587b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404587e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458810
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureOrbitExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140458840
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedurePatrolExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458870
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSandboxExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404588a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSayExecState(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404588d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureShoutExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458900
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458930
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTravelExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458960
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeProcedure(unsigned int flags /* src: GUESS (high) */); // sub_140458990
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (high) */); // sub_1404589c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404589f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeSequence(unsigned int flag); // sub_140458a20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458a50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140458a80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int flags); // sub_140458ab0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeStacked(unsigned int flags /* src: GUESS (high) */); // sub_140458ae0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140458b10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458b40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUseMagicExecState(unsigned int flag /* src: GUESS (medium) */); // sub_140458b70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flags); // sub_140458ba0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureWaitExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140458bd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureWanderExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140458c00
    __declspec(noinline) long long Create_BGSAIWorldLocationInteriorCell(); // sub_140459580
    __declspec(noinline) IAIWorldLocation* Create_BGSAIWorldLocationPointRadius(); // sub_1404595e0
    __declspec(noinline) IAIWorldLocation* Create_BGSAIWorldLocationRefRadius(); // sub_140459640
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureAcquireExecState(); // sub_1404596a0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureActivateExecState(); // sub_140459700
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureDialogueActivateExecState(); // sub_140459760
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureDoneExecState(); // sub_140459850
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureEatExecState(); // sub_1404598b0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureEscortExecState(); // sub_140459920
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureFindExecState(); // sub_140459980
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureFleeExecState(); // sub_1404599f0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureFlightGrabExecState(); // sub_140459a50
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureFollowExecState(); // sub_140459ab0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureGuardExecState(); // sub_140459b10
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureHoldPositionExecState(); // sub_140459b80
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureHoverExecState(); // sub_140459be0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureKeepAnEyeOnExecState(); // sub_140459c40
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureLockUnlockExecState(); // sub_140459cb0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureOrbitExecState(); // sub_140459d10
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedurePatrolExecState(); // sub_140459d70
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureSandboxExecState(); // sub_140459dd0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureSayExecState(); // sub_140459e30
    __declspec(noinline) IProcedureTreeExecState* CreateImpl_BGSProcedureShoutExecState(); // sub_140459e90
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureSitSleepExecState(); // sub_140459ef0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureTravelExecState(); // sub_140459f50
    __declspec(noinline) IProcedureTreeItem* Create_BGSProcedureTreeProcedure(); // sub_140459fb0
    __declspec(noinline) IProcedureTreeItem* Create_BGSProcedureTreeRandom(); // sub_14045a010
    SKD_METHOD IProcedureTreeExecState* CreateImpl_BGSProcedureTreeRandomExecState(); // sub_14045a090
    __declspec(noinline) IProcedureTreeItem* Create_BGSProcedureTreeSequence(); // sub_14045a170
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureTreeSequenceExecState(); // sub_14045a1f0
    __declspec(noinline) IProcedureTreeItem* Create_BGSProcedureTreeSimultaneous(); // sub_14045a260
    SKD_METHOD IProcedureTreeExecState* CreateImpl_BGSProcedureTreeSimultaneousExecState(); // sub_14045a2e0
    __declspec(noinline) IProcedureTreeItem* Create_BGSProcedureTreeStacked(); // sub_14045a380
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureTreeStackedExecState(); // sub_14045a400
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureUseIdleMarkerExecState(); // sub_14045a470
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureUseMagicExecState(); // sub_14045a4d0
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureUseWeaponExecState(); // sub_14045a530
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureWaitExecState(); // sub_14045a590
    __declspec(noinline) IProcedureTreeExecState* Create_BGSProcedureWanderExecState(); // sub_14045a5f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureDone(unsigned int flags /* src: GUESS (medium) */); // sub_14045ce00
    SKD_METHOD IProcedure* CreateImpl_BGSProcedureDone(); // sub_14045cf50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureAcquire(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14045ec20
    __declspec(noinline) void** Create_BGSProcedureAcquire();     // sub_14045ed50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureActivate(unsigned int flags /* src: GUESS (high) */); // sub_140461880
    __declspec(noinline) IProcedure* Create_BGSProcedureActivate(); // sub_1404619d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureDialogue(unsigned int flags /* src: GUESS (medium) */); // sub_140462580
    __declspec(noinline) void** Create_BGSProcedureDialogue();    // sub_1404625f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureDialogueActivate(unsigned int flags /* src: GUESS (high) */); // sub_1404643a0
    __declspec(noinline) IProcedure* Create_BGSProcedureDialogueActivate(); // sub_1404644a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureEat(unsigned int flags /* src: GUESS (medium) */); // sub_1404651f0
    __declspec(noinline) void** Create_BGSProcedureEat();         // sub_140465260
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureEscort(unsigned int flags /* src: GUESS (medium) */); // sub_140467d00
    __declspec(noinline) void** Create_BGSProcedureEscort();      // sub_140467f10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFind(unsigned int flags /* src: GUESS (medium) */); // sub_140469520
    __declspec(noinline) IProcedure* Create_BGSProcedureFind();   // sub_140469590
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFlee(unsigned int flags /* src: GUESS (medium) */); // sub_14046d120
    __declspec(noinline) void** Create_BGSProcedureFlee();        // sub_14046d330
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFlightGrab(unsigned int flags /* src: GUESS (medium) */); // sub_14046e710
    __declspec(noinline) void** Create_BGSProcedureFlightGrab();  // sub_14046e7f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFollow(unsigned int flags /* src: GUESS (medium) */); // sub_140472460
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureFollowTo(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140472490
    __declspec(noinline) void** Create_BGSProcedureFollow();      // sub_140472790
    __declspec(noinline) IProcedure* Create_BGSProcedureFollowTo(); // sub_140472810
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureForceGreet(unsigned int flags /* src: GUESS (medium) */); // sub_140473130
    __declspec(noinline) void** Create_BGSProcedureForceGreet();  // sub_1404731a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureGuard(unsigned int flags /* src: GUESS (medium) */); // sub_140473ef0
    __declspec(noinline) void** Create_BGSProcedureGuard();       // sub_140473f60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureHoldPosition(unsigned int flags); // sub_140474660
    __declspec(noinline) void** Create_BGSProcedureHoldPosition(); // sub_1404746d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureHover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140475af0
    __declspec(noinline) IProcedure* Create_BGSProcedureHover();  // sub_140475c30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureKeepAnEyeOn(unsigned int flags /* src: GUESS (medium) */); // sub_140476840
    __declspec(noinline) void** Create_BGSProcedureKeepAnEyeOn(); // sub_1404768b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureLock(unsigned int flags /* src: GUESS (medium) */); // sub_1404778a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUnlock(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404778d0
    __declspec(noinline) void** Create_BGSProcedureLock();        // sub_140477a30
    __declspec(noinline) IProcedure* Create_BGSProcedureUnlock(); // sub_140477ab0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureOrbit(unsigned int flags /* src: GUESS (medium) */); // sub_140479030
    __declspec(noinline) IProcedure* Create_BGSProcedureOrbit();  // sub_140479170
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedurePatrol(unsigned int flags /* src: GUESS (medium) */); // sub_14047c940
    __declspec(noinline) IProcedure* Create_BGSProcedurePatrol(); // sub_14047cb30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedurePursue(unsigned int flags /* src: GUESS (medium) */); // sub_14047d300
    __declspec(noinline) void** Create_BGSProcedurePursue();      // sub_14047d370
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSandbox(unsigned int flags /* src: GUESS (medium) */); // sub_140482b50
    __declspec(noinline) IProcedure* Create_BGSProcedureSandbox(); // sub_140482d70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSay(unsigned int flags); // sub_140483640
    __declspec(noinline) void** Create_BGSProcedureSay();         // sub_1404836b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureShout(unsigned int flags /* src: GUESS (high) */); // sub_140485290
    __declspec(noinline) void** CreateImpl_BGSProcedureShout();   // sub_140485510
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSit(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140487b70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureSleep(unsigned int flags /* src: GUESS (high) */); // sub_140487ba0
    __declspec(noinline) void** Create_BGSProcedureSit();         // sub_140487d30
    __declspec(noinline) void** Create_BGSProcedureSleep();       // sub_140487db0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureTravel(unsigned int flags /* src: GUESS (medium) */); // sub_140489f70
    __declspec(noinline) void** Create_BGSProcedureTravel();      // sub_14048a0b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUseIdleMarker(unsigned int flags /* src: GUESS (high) */); // sub_14048ebc0
    __declspec(noinline) IProcedure* Create_BGSProcedureUseIdleMarker(); // sub_14048eca0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUseMagic(unsigned int flags /* src: GUESS (medium) */); // sub_140490fb0
    __declspec(noinline) void** Create_BGSProcedureUseMagic();    // sub_140491190
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureUseWeapon(unsigned int flags /* src: GUESS (high) */); // sub_1404941c0
    __declspec(noinline) IProcedure* Create_BGSProcedureUseWeapon(); // sub_1404943b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureWait(unsigned int flags /* src: GUESS (medium) */); // sub_1404948e0
    __declspec(noinline) void** Create_BGSProcedureWait();        // sub_140494950
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGSProcedureWander(unsigned int flags /* src: GUESS (medium) */); // sub_140496140
    __declspec(noinline) void** Create_BGSProcedureWander();      // sub_1404962a0
    __declspec(noinline) BSPathingCell* Create_PathingCell();     // sub_1404dfe60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingCell(unsigned int flags /* src: GUESS (medium) */); // sub_1404dfee0
    SKD_METHOD BSPathingDoor* CreateImpl_PathingDoor(); // sub_1404e0bf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingDoor(unsigned int flags /* src: GUESS (medium) */); // sub_1404e0cc0
    SKD_METHOD BSPathingLockData* Create_PathingLockData(); // sub_1404e22f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingLockData(unsigned int flags /* src: GUESS (medium) */); // sub_1404e23a0
    __declspec(noinline) BSPathingRequest* Create_PathingRequest(); // sub_1404e3100
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1404e31a0
    SKD_METHOD BSPathingRequest* CreateImpl_PathingRequestClosePoint(); // sub_1404f20a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestClosePoint(unsigned int flags /* src: GUESS (medium) */); // sub_1404f2180
    SKD_METHOD BSPathingRequest* CreateImpl_PathingRequestClosestGoal(); // sub_1404f2600
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestClosestGoal(unsigned int flags); // sub_1404f26d0
    __declspec(noinline) BSPathingRequest* CreateImpl_PathingRequestCover(); // sub_1404f3f80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestCover(unsigned int flags /* src: GUESS (medium) */); // sub_1404f4100
    __declspec(noinline) BSPathingRequest* Create_PathingRequestFlee(); // sub_1404f4d20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1404f4dc0
    SKD_METHOD BSPathingRequest* Create_PathingRequestFly(); // sub_1404f50b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (medium) */); // sub_1404f5170
    __declspec(noinline) BSPathingRequest* CreateImpl_PathingRequestFlyAction(); // sub_1404f5700
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */); // sub_1404f57f0
    SKD_METHOD BSPathingRequest* CreateImpl_PathingRequestFlyHover(); // sub_1404f5f00
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6000
    __declspec(noinline) BSPathingRequest* CreateImpl_PathingRequestFlyLand(); // sub_1404f6b60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFlyLand(unsigned int flags); // sub_1404f6c40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (medium) */); // sub_1404f7170
    __declspec(noinline) BSPathingRequest* Create_PathingRequestFlyOrbit(); // sub_1404f7230
    __declspec(noinline) BSPathingRequest* Create_PathingRequestFlyTakeOff(); // sub_1404f7720
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestFlyTakeOff(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404f77c0
    SKD_METHOD BSPathingRequest* Create_PathingRequestHide(); // sub_1404f7a10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (medium) */); // sub_1404f7ac0
    SKD_METHOD BSPathingRequest* CreateImpl_PathingRequestLOS(); // sub_1404f7e60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestLOS(unsigned int flags); // sub_1404f7f60
    __declspec(noinline) BSPathingRequest* Create_PathingRequestOptimalLocation(); // sub_1404f89f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestOptimalLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1404f8ab0
    __declspec(noinline) BSPathingRequest* Create_PathingRequestRotate(); // sub_1404f8e60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (medium) */); // sub_1404f8f00
    __declspec(noinline) BSPathingRequest* Create_PathingRequestSafeStraightLine();    // sub_1404f9140
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (medium) */); // sub_1404f91e0
    __declspec(noinline) BSPathingRequest* Create_PathingRequestStopMoving(); // sub_1404f94a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (high) */); // sub_1404f9560
    SKD_METHOD RefrInteraction* CreateImpl_MountInteraction(); // sub_14073c7e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MountInteraction(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14073c8e0
    __declspec(noinline) IMovementParameters* Create_MovementParameters(); // sub_14078f990
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (medium) */); // sub_14078fa30
    __declspec(noinline) IMovementParameters* Create_MovementParametersFixed(); // sub_14078faf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementParametersFixed(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14078fba0
    SKD_METHOD MovementAgent* CreateImpl_MovementHandlerAgentDirectControl(); // sub_1407a26d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentDirectControl(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1407a2840
    SKD_METHOD MovementAgent* CreateImpl_MovementHandlerAgentPlayerControls(); // sub_1407a39d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1407a3ab0
    __declspec(noinline) MovementAgent* CreateImpl_MovementHandlerAgentPlayerControlsActionTrigger(); // sub_1407a5510
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags /* src: GUESS (medium) */); // sub_1407a55c0
    __declspec(noinline) MovementAgent* CreateImpl_MovementHandlerAgentSprintActionTrigger(); // sub_1407a58f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int flags /* src: GUESS (medium) */); // sub_1407a59b0
    __declspec(noinline) void** CreateImpl_MovementHandlerAgentStairsHelper(); // sub_1407a64a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int flags /* src: GUESS (medium) */); // sub_1407a6550
    __declspec(noinline) MovementMessage* Create_MovementMessageActorCollision(); // sub_1407a6960
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageActorCollision(unsigned int flags); // sub_1407a69f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageMovementTypeChange(unsigned int flags /* src: GUESS (high) */); // sub_1407a71f0
    SKD_METHOD MovementAgent* CreateImpl_MovementPlannerAgentDirectControl(); // sub_1407a75d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPlannerAgentDirectControl(unsigned int flags /* src: GUESS (high) (bit 0 tests the delete-this flag) */); // sub_1407a76f0
    __declspec(noinline) MovementAgent* CreateImpl_MovementPlannerAgentHorseControls(); // sub_1407a7d80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPlannerAgentHorseControls(unsigned int flags /* src: GUESS (medium) */); // sub_1407a7e30
    SKD_METHOD MovementAgent* CreateImpl_MovementPlannerAgentKeepOffset(); // sub_1407a8280
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int flags /* src: GUESS (medium) */); // sub_1407a83a0
    __declspec(noinline) MovementAgent* CreateImpl_MovementPlannerAgentWarp(); // sub_1407a8e80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPlannerAgentWarp(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407a8f00
    __declspec(noinline) MovementAgent* CreateImpl_MovementTweenerAgentAnimationDriven(); // sub_1407aa9a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags /* src: GUESS (medium) */); // sub_1407aaa50
    SKD_METHOD MovementAgent* CreateImpl_MovementTweenerAgentNodeFollower(); // sub_1407ab280
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int flags /* src: GUESS (high) */); // sub_1407ab350
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ActionActivateDoneHandler(unsigned int flags); // sub_1407d2560
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AddRagdollHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2590
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AllowRotationHandler(unsigned int flags /* src: GUESS (low) */); // sub_1407d25c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnimatedCameraDeltaStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d25f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnimatedCameraEndHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2620
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnimatedCameraStartHandler(unsigned int flags); // sub_1407d2650
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnimationDrivenHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2680
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnimationObjectDrawHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d26b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnimationObjectLoadHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d26e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AnticipateAttackHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2710
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ArrowAttachHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2740
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ArrowDetachHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2770
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ArrowReleaseHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d27a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AttackStopHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d27d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AttackWinEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2800
    SKD_METHOD BSTDerivedCreator* DeletingDtor_AttackWinStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2830
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BedEnterHandler(unsigned int flags); // sub_1407d2860
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BedFurnitureExitHandler(unsigned int flags); // sub_1407d2890
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BowDrawnHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d28c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BowReleaseHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d28f0
    SKD_METHOD unsigned long long* DeletingDtor_BowZoomStartHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2920
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BowZoomStopHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2950
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CameraOverrideStartHandler(unsigned int deleteFlag /* src: GUESS (high) */); // sub_1407d2980
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CameraOverrideStopHandler(unsigned int flags /* src: GUESS (low) */); // sub_1407d29b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CameraShakeHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d29e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ChairEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2a10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ChairFurnitureExitHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2a40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_DeathEmoteHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2a70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_DeathStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2aa0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_DecapitateHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2ad0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_DisableCharacterBumperHandler(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1407d2b00
    SKD_METHOD BSTDerivedCreator* DeletingDtor_DisableCharacterPitchHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2b30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_EnableCharacterBumperHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2b60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_EnableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2b90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_EndSummonAnimationHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2bc0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ExitCartBeginHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2bf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ExitCartEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2c20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightActionEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2c50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightActionEntryEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2c80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightActionGrabHandler(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1407d2cb0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightActionHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2ce0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightActionReleaseHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2d10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightCrashLandStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2d40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightCruisingHandler(unsigned int flags); // sub_1407d2d70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightHoveringHandler(unsigned int flags); // sub_1407d2da0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightLandEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2dd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightLandHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2e00
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightLandingHandler(unsigned int flags); // sub_1407d2e30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightPerchingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2e60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FlightTakeOffHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2e90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_GetUpEndHandler(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1407d2ec0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_GetUpStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2ef0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_HeadTrackingOffHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2f20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_HeadTrackingOnHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2f50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_HitFrameHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2f80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_IdleDialogueEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2fb0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_IdleDialogueExitHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2fe0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_InterruptCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3010
    SKD_METHOD BSTDerivedCreator* DeletingDtor_JumpAnimEventHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d3040
    SKD_METHOD BSTDerivedCreator* DeletingDtor_KillActorHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3070
    SKD_METHOD BSTDerivedCreator* DeletingDtor_KillMoveEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d30a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_KillMoveStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d30d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_LeftHandSpellCastHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d3100
    SKD_METHOD BSTDerivedCreator* DeletingDtor_LeftHandSpellFireHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3130
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MTStateHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3160
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MotionDrivenHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d3190
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MountDismountEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d31c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_NPCAttachHandler(unsigned int flags); // sub_1407d31f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_NPCDetachHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3220
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PairedStopHandler(unsigned int flags); // sub_1407d3250
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PickNewIdleHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3280
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PitchOverrideEndHandler(unsigned int flags); // sub_1407d32b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PitchOverrideStartHandler(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1407d32e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PlayerBedEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3310
    SKD_METHOD unsigned long long* DeletingDtor_PlayerChairEnterHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d3340
    SKD_METHOD BSTDerivedCreator* DeletingDtor_PlayerFurnitureExitHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d3370
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RagdollStartHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d33a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RecoilStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d33d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RemoveRagdollHandler(unsigned int deleteFlags /* src: GUESS (low) */); // sub_1407d3400
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RightHandSpellCastHandler(unsigned int flags /* src: GUESS (medium) (bit 0 selects free) */); // sub_1407d3430
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RightHandSpellFireHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d3460
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RightHandWeaponDrawHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3490
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RightHandWeaponSheatheHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d34c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_StaggeredStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d34f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_StopMountCameraHandler(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1407d3520
    SKD_METHOD BSTDerivedCreator* DeletingDtor_VampireFeedEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3550
    SKD_METHOD BSTDerivedCreator* DeletingDtor_VoiceSpellCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3580
    SKD_METHOD BSTDerivedCreator* DeletingDtor_VoiceSpellFireHandler(unsigned int flags); // sub_1407d35b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_WeaponBeginDrawRightHandler(unsigned int flags); // sub_1407d35e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_WeaponBeginSheatheRightHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3610
    SKD_METHOD BSTDerivedCreator* DeletingDtor_WeaponLeftSwingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3640
    SKD_METHOD BSTDerivedCreator* DeletingDtor_WeaponRightSwingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3670
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ZeroPitchHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d36a0
    __declspec(noinline) ActionActivateDoneHandler* CreateImpl_ActionActivateDoneHandler(); // sub_1407d48a0
    __declspec(noinline) AddRagdollHandler* CreateImpl_AddRagdollHandler(); // sub_1407d4900
    __declspec(noinline) AllowRotationHandler* CreateImpl_AllowRotationHandler(); // sub_1407d4960
    __declspec(noinline) AnimatedCameraDeltaStartHandler* CreateImpl_AnimatedCameraDeltaStartHandler(); // sub_1407d49c0
    __declspec(noinline) AnimatedCameraEndHandler* CreateImpl_AnimatedCameraEndHandler(); // sub_1407d4a20
    __declspec(noinline) AnimatedCameraStartHandler* CreateImpl_AnimatedCameraStartHandler(); // sub_1407d4a80
    __declspec(noinline) AnimationDrivenHandler* CreateImpl_AnimationDrivenHandler(); // sub_1407d4ae0
    __declspec(noinline) AnimationObjectDrawHandler* CreateImpl_AnimationObjectDrawHandler(); // sub_1407d4b40
    __declspec(noinline) AnimationObjectLoadHandler* CreateImpl_AnimationObjectLoadHandler(); // sub_1407d4ba0
    __declspec(noinline) AnticipateAttackHandler* CreateImpl_AnticipateAttackHandler(); // sub_1407d4c00
    __declspec(noinline) ArrowAttachHandler* CreateImpl_ArrowAttachHandler(); // sub_1407d4c60
    __declspec(noinline) ArrowDetachHandler* CreateImpl_ArrowDetachHandler(); // sub_1407d4cc0
    __declspec(noinline) ArrowReleaseHandler* CreateImpl_ArrowReleaseHandler(); // sub_1407d4d20
    __declspec(noinline) AttackStopHandler* CreateImpl_AttackStopHandler(); // sub_1407d4d80
    __declspec(noinline) AttackWinEndHandler* CreateImpl_AttackWinEndHandler(); // sub_1407d4de0
    __declspec(noinline) AttackWinStartHandler* CreateImpl_AttackWinStartHandler(); // sub_1407d4e40
    __declspec(noinline) BedEnterHandler* CreateImpl_BedEnterHandler(); // sub_1407d4ea0
    __declspec(noinline) BedFurnitureExitHandler* CreateImpl_BedFurnitureExitHandler(); // sub_1407d4f00
    __declspec(noinline) BowDrawnHandler* CreateImpl_BowDrawnHandler(); // sub_1407d4f60
    __declspec(noinline) BowReleaseHandler* CreateImpl_BowReleaseHandler(); // sub_1407d4fc0
    __declspec(noinline) void* CreateImpl_BowZoomStartHandler();  // sub_1407d5020
    __declspec(noinline) void* CreateImpl_BowZoomStopHandler();   // sub_1407d5080
    __declspec(noinline) CameraOverrideStartHandler* CreateImpl_CameraOverrideStartHandler(); // sub_1407d50e0
    __declspec(noinline) void* CreateImpl_CameraOverrideStopHandler(); // sub_1407d5140
    __declspec(noinline) void* CreateImpl_CameraShakeHandler();   // sub_1407d51a0
    __declspec(noinline) void* CreateImpl_ChairEnterHandler();    // sub_1407d5200
    __declspec(noinline) ChairFurnitureExitHandler* CreateImpl_ChairFurnitureExitHandler(); // sub_1407d5260
    __declspec(noinline) DeathEmoteHandler* CreateImpl_DeathEmoteHandler(); // sub_1407d52c0
    __declspec(noinline) DeathStopHandler* CreateImpl_DeathStopHandler(); // sub_1407d5320
    __declspec(noinline) DecapitateHandler* CreateImpl_DecapitateHandler(); // sub_1407d5380
    __declspec(noinline) DisableCharacterBumperHandler* CreateImpl_DisableCharacterBumperHandler(); // sub_1407d53e0
    __declspec(noinline) BSTDerivedCreator* CreateImpl_DisableCharacterPitchHandler(); // sub_1407d5440
    __declspec(noinline) EnableCharacterBumperHandler* CreateImpl_EnableCharacterBumperHandler(); // sub_1407d54a0
    __declspec(noinline) EnableCharacterPitchHandler* CreateImpl_EnableCharacterPitchHandler(); // sub_1407d5500
    __declspec(noinline) EndSummonAnimationHandler* CreateImpl_EndSummonAnimationHandler(); // sub_1407d5560
    __declspec(noinline) ExitCartBeginHandler* CreateImpl_ExitCartBeginHandler(); // sub_1407d55c0
    __declspec(noinline) ExitCartEndHandler* CreateImpl_ExitCartEndHandler(); // sub_1407d5620
    __declspec(noinline) FlightActionEndHandler* CreateImpl_FlightActionEndHandler(); // sub_1407d5680
    __declspec(noinline) FlightActionEntryEndHandler* CreateImpl_FlightActionEntryEndHandler(); // sub_1407d56e0
    SKD_METHOD void* CreateImpl_FlightActionGrabHandler(); // sub_1407d5740
    __declspec(noinline) FlightActionHandler* CreateImpl_FlightActionHandler(); // sub_1407d57a0
    __declspec(noinline) FlightActionReleaseHandler* CreateImpl_FlightActionReleaseHandler(); // sub_1407d5800
    __declspec(noinline) void* CreateImpl_FlightCrashLandStartHandler(); // sub_1407d5860
    __declspec(noinline) FlightCruisingHandler* CreateImpl_FlightCruisingHandler(); // sub_1407d58c0
    __declspec(noinline) FlightHoveringHandler* CreateImpl_FlightHoveringHandler(); // sub_1407d5920
    __declspec(noinline) FlightLandEndHandler* CreateImpl_FlightLandEndHandler(); // sub_1407d5980
    __declspec(noinline) FlightLandHandler* CreateImpl_FlightLandHandler(); // sub_1407d59e0
    __declspec(noinline) FlightLandingHandler* CreateImpl_FlightLandingHandler(); // sub_1407d5a40
    __declspec(noinline) FlightPerchingHandler* CreateImpl_FlightPerchingHandler(); // sub_1407d5aa0
    __declspec(noinline) FlightTakeOffHandler* CreateImpl_FlightTakeOffHandler(); // sub_1407d5b00
    __declspec(noinline) GetUpEndHandler* CreateImpl_GetUpEndHandler(); // sub_1407d5b60
    __declspec(noinline) GetUpStartHandler* CreateImpl_GetUpStartHandler(); // sub_1407d5bc0
    __declspec(noinline) HeadTrackingOffHandler* CreateImpl_HeadTrackingOffHandler(); // sub_1407d5c20
    __declspec(noinline) HeadTrackingOnHandler* CreateImpl_HeadTrackingOnHandler(); // sub_1407d5c80
    __declspec(noinline) HitFrameHandler* CreateImpl_HitFrameHandler(); // sub_1407d5ce0
    __declspec(noinline) IdleDialogueEnterHandler* CreateImpl_IdleDialogueEnterHandler(); // sub_1407d5d40
    __declspec(noinline) IdleDialogueExitHandler* CreateImpl_IdleDialogueExitHandler(); // sub_1407d5da0
    __declspec(noinline) InterruptCastHandler* CreateImpl_InterruptCastHandler(); // sub_1407d5e00
    __declspec(noinline) JumpAnimEventHandler* CreateImpl_JumpAnimEventHandler(); // sub_1407d5e60
    __declspec(noinline) KillActorHandler* CreateImpl_KillActorHandler(); // sub_1407d5ec0
    __declspec(noinline) KillMoveEndHandler* CreateImpl_KillMoveEndHandler(); // sub_1407d5f20
    __declspec(noinline) KillMoveStartHandler* CreateImpl_KillMoveStartHandler(); // sub_1407d5f80
    __declspec(noinline) LeftHandSpellCastHandler* CreateImpl_LeftHandSpellCastHandler(); // sub_1407d5fe0
    __declspec(noinline) LeftHandSpellFireHandler* CreateImpl_LeftHandSpellFireHandler(); // sub_1407d6040
    __declspec(noinline) void* CreateImpl_MTStateHandler();       // sub_1407d60a0
    __declspec(noinline) MotionDrivenHandler* CreateImpl_MotionDrivenHandler(); // sub_1407d6100
    __declspec(noinline) MountDismountEndHandler* CreateImpl_MountDismountEndHandler(); // sub_1407d6160
    __declspec(noinline) NPCAttachHandler* CreateImpl_NPCAttachHandler(); // sub_1407d61c0
    __declspec(noinline) NPCDetachHandler* CreateImpl_NPCDetachHandler(); // sub_1407d6220
    __declspec(noinline) PairedStopHandler* CreateImpl_PairedStopHandler(); // sub_1407d6280
    __declspec(noinline) PickNewIdleHandler* CreateImpl_PickNewIdleHandler(); // sub_1407d62e0
    __declspec(noinline) PitchOverrideEndHandler* CreateImpl_PitchOverrideEndHandler(); // sub_1407d6340
    __declspec(noinline) PitchOverrideStartHandler* CreateImpl_PitchOverrideStartHandler(); // sub_1407d63a0
    __declspec(noinline) PlayerBedEnterHandler* CreateImpl_PlayerBedEnterHandler(); // sub_1407d6400
    __declspec(noinline) PlayerChairEnterHandler* CreateImpl_PlayerChairEnterHandler(); // sub_1407d6460
    __declspec(noinline) PlayerFurnitureExitHandler* CreateImpl_PlayerFurnitureExitHandler(); // sub_1407d64c0
    __declspec(noinline) void* CreateImpl_RagdollStartHandler();  // sub_1407d6520
    __declspec(noinline) void* CreateImpl_RecoilStopHandler();    // sub_1407d6580
    __declspec(noinline) RemoveRagdollHandler* CreateImpl_RemoveRagdollHandler(); // sub_1407d65e0
    __declspec(noinline) RightHandSpellCastHandler* CreateImpl_RightHandSpellCastHandler(); // sub_1407d6640
    __declspec(noinline) RightHandSpellFireHandler* CreateImpl_RightHandSpellFireHandler(); // sub_1407d66a0
    __declspec(noinline) RightHandWeaponDrawHandler* CreateImpl_RightHandWeaponDrawHandler(); // sub_1407d6700
    __declspec(noinline) RightHandWeaponSheatheHandler* CreateImpl_RightHandWeaponSheatheHandler(); // sub_1407d6760
    __declspec(noinline) StaggeredStopHandler* CreateImpl_StaggeredStopHandler(); // sub_1407d67c0
    __declspec(noinline) StopMountCameraHandler* CreateImpl_StopMountCameraHandler(); // sub_1407d6820
    __declspec(noinline) VampireFeedEndHandler* CreateImpl_UseStimpakHandler(); // sub_1407d6880
    __declspec(noinline) VoiceSpellCastHandler* CreateImpl_VoiceSpellCastHandler(); // sub_1407d68e0
    __declspec(noinline) VoiceSpellFireHandler* CreateImpl_VoiceSpellFireHandler(); // sub_1407d6940
    __declspec(noinline) WeaponBeginDrawRightHandler* CreateImpl_WeaponBeginDrawRightHandler(); // sub_1407d69a0
    __declspec(noinline) WeaponBeginSheatheRightHandler* CreateImpl_WeaponBeginSheatheRightHandler(); // sub_1407d6a00
    __declspec(noinline) WeaponLeftSwingHandler* CreateImpl_WeaponLeftSwingHandler(); // sub_1407d6a60
    __declspec(noinline) WeaponRightSwingHandler* CreateImpl_WeaponRightSwingHandler(); // sub_1407d6ac0
    __declspec(noinline) ZeroPitchHandler* CreateImpl_ZeroPitchHandler(); // sub_1407d6b20
    __declspec(noinline) BShkNonTransformController* Create_BGShkMatFadeController(); // sub_1407db450
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BGShkMatFadeController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407db4e0
    __declspec(noinline) CombatObject* CreateImpl_CombatAimController(); // sub_140809780
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809820
    __declspec(noinline) CombatObject* CreateImpl_CombatTrackTargetAimController(); // sub_1408098e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatTrackTargetAimController(unsigned int flags /* src: GUESS (high) */); // sub_140809980
    __declspec(noinline) CombatObject* CreateImpl_CombatMeleeAimController(); // sub_140809a40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMeleeAimController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140809ae0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatProjectileAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809ca0
    __declspec(noinline) CombatObject* CreateImpl_CombatDisableAimController(); // sub_140809d60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809e00
    __declspec(noinline) CombatObject* CreateImpl_CombatAreaRadius(); // sub_14080f9b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatAreaRadius(unsigned int flags /* src: GUESS (medium) */); // sub_14080fa70
    __declspec(noinline) CombatObject* CreateImpl_CombatAreaReference(); // sub_14080fb30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatAreaReference(unsigned int flags /* src: GUESS (medium) */); // sub_14080fc00
    __declspec(noinline) CombatObject* CreateImpl_CombatAreaStandard(); // sub_14080fcc0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatAreaStandard(unsigned int flags /* src: GUESS (medium) */); // sub_14080fd90
    __declspec(noinline) CombatObject* CreateImpl_CombatAreaHoldPosition(); // sub_14080fe50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatAreaHoldPosition(unsigned int flags); // sub_14080ff20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatCoverSearch(unsigned int flags /* src: GUESS (high) */); // sub_1408164b0
    __declspec(noinline) CombatObject* CreateImpl_CombatCoverSearchResult(); // sub_140816570
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatCoverSearchResult(unsigned int flags /* src: GUESS (medium) */); // sub_140816610
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatCoverLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408167a0
    SKD_METHOD CombatObject* CreateImpl_CombatCoverSearchDebugData(); // sub_140816860
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatCoverSearchDebugData(unsigned int flags /* src: GUESS (medium) */); // sub_140816940
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMelee(); // sub_14082f360
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMelee(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082f400
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemRanged(); // sub_14082f4c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (medium) */); // sub_14082f560
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShield(); // sub_14082f620
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (medium) */); // sub_14082f6c0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemOneHandedBlock(); // sub_14082f780
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int flags /* src: GUESS (medium) */); // sub_14082f820
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemTorch(); // sub_14082f8e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemTorch(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082f980
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterReanimate(); // sub_140830290
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterReanimate(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140830330
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterParalyze(); // sub_140830bd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140830c70
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterOffensive(); // sub_140831510
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408315b0
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterScript(); // sub_140831610
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408316e0
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterWard(); // sub_1408326c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140832760
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterRestore(); // sub_14083b2f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b390
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterSummon(); // sub_14083bc90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083bd30
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterStagger(); // sub_14083cb00
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083cc20
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterDisarm(); // sub_14083ef30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083f040
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterCloak(); // sub_1408414b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140841720
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterLight(); // sub_140843770
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140843850
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterInvisibility(); // sub_140845860
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterInvisibility(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140845970
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterBoundItem(); // sub_140847bf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterBoundItem(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140847ce0
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterArmor(); // sub_140849870
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849910
    __declspec(noinline) CombatObject* CreateImpl_CombatMagicCasterTargetEffect(); // sub_14084a0f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */); // sub_14084a190
    __declspec(noinline) CombatObject* CreateImpl_CombatTargetLocation(); // sub_140858320
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatTargetLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408583c0
    SKD_METHOD CombatObject* CreateImpl_CombatTargetLocationSearch(); // sub_140858480
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (medium) */); // sub_140858590
    __declspec(noinline) CombatObject* CreateImpl_CombatTargetLocationSearchResult(); // sub_140858650
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatTargetLocationSearchResult(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408586f0
    __declspec(noinline) CombatObject* CreateImpl_CombatTargetSelectorStandard(); // sub_140862c90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatTargetSelectorStandard(unsigned int flags /* src: GUESS (medium) */); // sub_140862d30
    __declspec(noinline) CombatObject* CreateImpl_CombatTargetSelectorFixed(); // sub_140862df0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatTargetSelectorFixed(unsigned int flags /* src: GUESS (medium) */); // sub_140862e90
    __declspec(noinline) CombatObject* CreateImpl_CombatThreat(); // sub_1408633b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatThreat(unsigned int flags /* src: GUESS (medium) */); // sub_1408634a0
    __declspec(noinline) CombatObject* CreateImpl_CombatFlankingSearchData(); // sub_14089b780
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatFlankingSearchData(unsigned int flags /* src: GUESS (medium) */); // sub_14089b830
    __declspec(noinline) CombatObject* CreateImpl_DiveBombSpeedController(); // sub_1408aeaa0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_DiveBombSpeedController(unsigned int flags /* src: GUESS (medium) */); // sub_1408aeb40
    __declspec(noinline) CombatObject* CreateImpl_CombatDisableActionController(); // sub_1408bf950
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatDisableActionController(unsigned int flags /* src: GUESS (high) */); // sub_1408bf9f0
    __declspec(noinline) BSPathingLockData* Create_CombatSearchLockData(); // sub_1408cbfa0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatSearchLockData(unsigned int flags /* src: GUESS (high) */); // sub_1408cc040
    __declspec(noinline) BSPathingRequest* Create_CombatPathingRequestStandard(); // sub_1408e4690
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */); // sub_1408e4740
    __declspec(noinline) BSPathingRequest* Create_CombatPathingRequestAdapter(); // sub_1408e4800
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (medium) */); // sub_1408e48c0
    SKD_METHOD BSPathingRequest* CreateImpl_CombatPathingRequestMultiGoal(); // sub_1408e4980
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (high) */); // sub_1408e4a90
    SKD_METHOD CombatObject* CreateImpl_CombatPathingDebugData(); // sub_1408e67f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathingDebugData(unsigned int flags /* src: GUESS (medium) */); // sub_1408e6910
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatApproachTargetSpeedController(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea410
    SKD_METHOD IUIMessageData* CreateImpl_HUDData();    // sub_14098cba0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_HUDData(unsigned int flags /* src: GUESS (medium) */); // sub_14098cc60
    __declspec(noinline) IUIMessageData* CreateImpl_ConsoleData(); // sub_14098ccf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_ConsoleData(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14098cd90
    SKD_METHOD IUIMessageData* CreateImpl_MessageBoxData(); // sub_14098ce20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MessageBoxData(unsigned int flags /* src: GUESS (medium) */); // sub_14098cf10
    __declspec(noinline) IUIMessageData* CreateImpl_FaderData();  // sub_14098cfa0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_FaderData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d040
    __declspec(noinline) IUIMessageData* CreateImpl_InventoryUpdateData(); // sub_14098d0d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_InventoryUpdateData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d160
    __declspec(noinline) IUIMessageData* CreateImpl_RefHandleUIData(); // sub_14098d1f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_RefHandleUIData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d280
    __declspec(noinline) IUIMessageData* CreateImpl_TESFormUIData(); // sub_14098d310
    SKD_METHOD BSTDerivedCreator* DeletingDtor_TESFormUIData(unsigned int freeFlags /* src: GUESS (medium) */); // sub_14098d390
    __declspec(noinline) IUIMessageData* CreateImpl_LoadingMenuData(); // sub_14098d470
    SKD_METHOD BSTDerivedCreator* DeletingDtor_LoadingMenuData(unsigned int freeFlags /* src: GUESS (medium) */); // sub_14098d4f0
    __declspec(noinline) IUIMessageData* CreateImpl_KinectStateChangeData(); // sub_14098d600
    SKD_METHOD BSTDerivedCreator* DeletingDtor_KinectStateChangeData(unsigned int flags); // sub_14098d690
    __declspec(noinline) IUIMessageData* CreateImpl_KinectUserEventData(); // sub_14098d720
    SKD_METHOD BSTDerivedCreator* DeletingDtor_KinectUserEventData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d7b0
    __declspec(noinline) BShkNonTransformController* CreateImpl_BShkVisibilityController(); // sub_140bde340
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BShkVisibilityController(unsigned int flags /* src: GUESS (medium) */); // sub_140bde3d0
    __declspec(noinline) BSAudio* CreateImpl_BSNullImplAudio();   // sub_140cd6310
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BSNullImplAudio(unsigned flags /* src: GUESS (high) */); // sub_140cd63b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BSXAudio2Audio(unsigned int flags /* src: GUESS (medium) */); // sub_140cd8580
    SKD_METHOD BSAudio* CreateImpl_BSXAudio2Audio();    // sub_140cd86e0
    SKD_METHOD unsigned short* CreateImpl_BSUIScaleformData(); // sub_141168e00
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BSUIScaleformData(unsigned int flags /* src: GUESS (high) */); // sub_141168e90
    SKD_METHOD unsigned short* CreateImpl_BSUIMessageData(); // sub_141168f20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BSUIMessageData(unsigned int flags /* src: GUESS (medium) */); // sub_141168fb0
    SKD_METHOD MovementAgent* CreateImpl_MovementAgentActorState(); // sub_1411ca2b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementAgentActorState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1411ca440
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1411cb770
    __declspec(noinline) MovementAgent* CreateImpl_MovementAgentPathFollowerStandard(); // sub_1411cc460
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementAgentPathFollowerStandard(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1411cc4e0
    __declspec(noinline) long long Create_1411d2f90();            // sub_1411d2f90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPathManagerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_1411d3010
    SKD_METHOD unsigned int* CreateImpl_BSPathingSolution(); // sub_1411d70c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (high) */); // sub_1411d71b0
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessageActivateDoor(); // sub_141217020
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (medium) */); // sub_1412170b0
    SKD_METHOD MovementMessage* CreateImpl_MovementMessageWarpToLocation(); // sub_141217a10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageWarpToLocation(unsigned int flags /* src: GUESS (high) */); // sub_141217ad0
    SKD_METHOD MovementMessage* CreateImpl_MovementMessageWarpToMultiple(); // sub_141217e40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageWarpToMultiple(unsigned int flags /* src: GUESS (low) */); // sub_141217f00
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessageBlocked(); // sub_1412185b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (medium) */); // sub_141218630
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessagePlayIdle(unsigned int flags); // sub_14121a6d0
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessageFreezeDirection(); // sub_14121abd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (medium) */); // sub_14121ac60
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessageSetStaticPath(); // sub_14121aeb0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageSetStaticPath(unsigned int flag); // sub_14121af30
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessageJump(); // sub_14121b160
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageJump(unsigned int flags); // sub_14121b1f0
    __declspec(noinline) MovementArbiter* CreateImpl_MovementPostUpdateArbiter(); // sub_14121b540
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPostUpdateArbiter(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14121b6e0
    SKD_METHOD MovementAgent* CreateImpl_MovementPathManagerAgentStaticAvoider(); // sub_14121c260
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (medium) */); // sub_14121c370
    SKD_METHOD MovementAgent* CreateImpl_MovementAgentActorAvoider(); // sub_14121d7b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementAgentActorAvoider(unsigned int flags /* src: GUESS (high) */); // sub_14121d8c0
    SKD_METHOD void** CreateImpl_MovementHandlerAgentTranslationController(); // sub_141220ff0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentTranslationController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1412210b0
    __declspec(noinline) MovementAgent* CreateImpl_MovementTweenerAgentFixedDelta(); // sub_141221c80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int flags /* src: GUESS (medium) */); // sub_141221e70
    SKD_METHOD MovementArbiter* CreateImpl_MovementHandlerArbiter(); // sub_1412233b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (high) */); // sub_141223570
    SKD_METHOD MovementArbiter* CreateImpl_MovementPlannerArbiter(); // sub_141224590
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPlannerArbiter(unsigned int freeFlags /* src: GUESS (medium) */); // sub_141224700
    __declspec(noinline) MovementAgent* CreateImpl_MovementPathManagerAgentLoadedAreaMonitor(); // sub_1412273f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) (bit 0 selects scalar delete) */); // sub_1412274a0
    SKD_METHOD MovementAgent* CreateImpl_MovementAgentPathFollowerFlight(); // sub_141227b00
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (high) */); // sub_141227c10
    SKD_METHOD MovementAgent* CreateImpl_MovementAgentPathFollowerVirtual(); // sub_141229a60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (medium) */); // sub_141229b40
    __declspec(noinline) void** CreateImpl_MovementHandlerAgentAngleController(); // sub_14122ad80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (medium) */); // sub_14122ae20
    __declspec(noinline) void** CreateImpl_MovementHandlerAgentAngleGain(); // sub_14122b430
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags); // sub_14122b4d0
    SKD_METHOD void** CreateImpl_MovementHandlerAgentSpeedPassThrough(); // sub_14122bd20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14122bdc0
    __declspec(noinline) void** CreateImpl_MovementHandlerAgentAnglePassThrough(); // sub_14122c030
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int flags /* src: GUESS (high) */); // sub_14122c0d0
    __declspec(noinline) void** CreateImpl_MovementHandlerAgentDirectionPassThrough(); // sub_14122c3a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (medium) */); // sub_14122c440
    __declspec(noinline) MovementAgent* CreateImpl_MovementHandlerAgentStrafing(); // sub_14122c910
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (medium) */); // sub_14122c9b0
    __declspec(noinline) void** CreateImpl_MovementHandlerAgentLargeDeltaIdle(); // sub_14122cd20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14122cdd0
    __declspec(noinline) MovementAgent* CreateImpl_MovementPlannerAgentNavmeshBounds(); // sub_14122d200
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */); // sub_14122d280
    SKD_METHOD MovementAgent* CreateImpl_MovementPathManagerAgentAvoidBox(); // sub_14122f180
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags /* src: GUESS (low) */); // sub_14122f2b0
    SKD_METHOD MovementArbiter* CreateImpl_MovementTweenerArbiter(); // sub_1412306f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1412308d0
    __declspec(noinline) MovementAgent* CreateImpl_MovementStateTweener(); // sub_141233020
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementStateTweener(unsigned int flags /* src: GUESS (medium) */); // sub_1412330d0
    __declspec(noinline) MovementAgent* CreateImpl_MovementStateFollowPath(); // sub_141233e70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementStateFollowPath(unsigned int flags /* src: GUESS (medium) */); // sub_141233f20
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessageNewPath(); // sub_1412371b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (medium) */); // sub_141237240
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessagePathComplete(); // sub_141237300
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessagePathComplete(unsigned int flags /* src: GUESS (high) */); // sub_141237390
    __declspec(noinline) MovementMessage* CreateImpl_MovementMessagePathFailed(); // sub_141237450
    SKD_METHOD BSTDerivedCreator* DeletingDtor_MovementMessagePathFailed(unsigned int flags /* src: GUESS (high) */); // sub_1412374e0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(); // sub_14082fdf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */); // sub_14082fe90
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(); // sub_14082ff50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082fff0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(); // sub_1408300b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_140830180
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterReanimate(); // sub_140830430
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (low) */); // sub_1408304d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterReanimate(); // sub_140830590
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830630
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterReanimate(); // sub_140830730
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags); // sub_1408307d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterReanimate(); // sub_140830890
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830930
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterReanimate(); // sub_1408309f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830aa0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterParalyze(); // sub_140830d70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140830e10
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterParalyze(); // sub_140830ed0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags); // sub_140830f70
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterParalyze(); // sub_140831070
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140831110
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterParalyze(); // sub_1408311d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */); // sub_140831270
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterParalyze(); // sub_140831330
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_1408313d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterOffensive(); // sub_140831770
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (high) */); // sub_140831870
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterScript(); // sub_140831900
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int flags); // sub_1408319d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterOffensive(); // sub_140831a60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140831b30
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterScript(); // sub_140831bc0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140831c90
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterOffensive(); // sub_140831d20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831df0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterScript(); // sub_140831ea0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int flag /* src: GUESS (medium) */); // sub_140831f90
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterOffensive(); // sub_140832020
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408320f0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterScript(); // sub_140832180
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_140832250
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterOffensive(); // sub_1408322e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_1408323b0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterScript(); // sub_140832440
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */); // sub_140832510
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterWard(); // sub_140832820
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408328f0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterWard(); // sub_1408329c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_140832a60
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterWard(); // sub_140838890
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140838930
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterWard(); // sub_140838f30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408394d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterWard(); // sub_14083b110
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */); // sub_14083b1b0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterRestore(); // sub_14083b450
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b4f0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterRestore(); // sub_14083b5b0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b650
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterRestore(); // sub_14083b710
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083b7b0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterRestore(); // sub_14083b870
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b910
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterRestore(); // sub_14083ba70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int freeSelf /* src: GUESS (medium) */); // sub_14083bb10
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterSummon(); // sub_14083be70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083bf10
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterSummon(); // sub_14083bfd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c070
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterSummon(); // sub_14083c130
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083c1d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterSummon(); // sub_14083c290
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c330
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterSummon(); // sub_14083c3f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int freeMemory /* src: GUESS (medium) */); // sub_14083c490
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterStagger(); // sub_14083cf30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083d1a0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterStagger(); // sub_14083d470
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */); // sub_14083d550
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterStagger(); // sub_14083d9f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083dad0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterStagger(); // sub_14083dfc0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (low) */); // sub_14083e080
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterStagger(); // sub_14083e400
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083e640
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterDisarm(); // sub_14083f550
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083f610
    SKD_METHOD long long CreateImpl_CombatInventoryItemShout_CombatMagicCasterDisarm(); // sub_14083fa80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083fc90
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterDisarm(); // sub_140840020
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140840130
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterDisarm(); // sub_140840640
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140840720
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterDisarm(); // sub_140840bc0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_140840ca0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterCloak(); // sub_140841a30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags); // sub_140841c20
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterCloak(); // sub_140841f70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140842050
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterCloak(); // sub_1408424c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (low) */); // sub_140842590
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterCloak(); // sub_1408428a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140842b10
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterCloak(); // sub_140842e10
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */); // sub_140842eb0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterLight(); // sub_140843b20
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int flags /* src: GUESS (low) */); // sub_140843d90
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterLight(); // sub_1408440a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_1408442f0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterLight(); // sub_140844620
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */); // sub_1408446c0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterLight(); // sub_140844b40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags); // sub_140844c20
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterLight(); // sub_140845020
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */); // sub_140845140
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterInvisibility(); // sub_140845d60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140845e40
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterInvisibility(); // sub_140846240
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (high) */); // sub_140846360
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterInvisibility(); // sub_140846670
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int doDelete /* src: GUESS (medium) */); // sub_1408468e0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterInvisibility(); // sub_140846bf0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140846e30
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterInvisibility(); // sub_140847160
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140847240
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterBoundItem(); // sub_140847fb0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_1408481f0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterBoundItem(); // sub_140848530
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_1408485d0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterBoundItem(); // sub_140848a70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */); // sub_140848b50
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterBoundItem(); // sub_140848e70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */); // sub_140849030
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterBoundItem(); // sub_140849310
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_140849550
    SKD_METHOD __int64 CreateImpl_CombatInventoryItemMagic_CombatMagicCasterArmor(); // sub_1408499d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_140849a70
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterArmor(); // sub_140849b30
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849bd0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemStaff_CombatMagicCasterArmor(); // sub_140849c90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_140849d30
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemPotion_CombatMagicCasterArmor(); // sub_140849df0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140849e90
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemScroll_CombatMagicCasterArmor(); // sub_140849f50
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_140849ff0
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(); // sub_14084a290
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14084a330
    __declspec(noinline) CombatObject* CreateImpl_CombatInventoryItemShout_CombatMagicCasterTargetEffect(); // sub_14084a3f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14084a490
    __declspec(noinline) CombatObject* CreateImpl_14085e3f0();    // sub_14085e3f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_14085e510(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14085e510
    SKD_METHOD CombatObject* CreateImpl_14088f6c0();    // sub_14088f6c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_14088f7a0(unsigned int flags /* src: GUESS (medium) */); // sub_14088f7a0
    SKD_METHOD CombatObject* CreateFlank();             // sub_140893750
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408938b0(unsigned int flags /* src: GUESS (medium) */); // sub_1408938b0
    __declspec(noinline) CombatObject* CreateImpl_CombatPathingGoalPolicyFlankDistant(); // sub_140893c60
    SKD_METHOD BSTDerivedCreator* DeletingDtor_140893d70(unsigned int flags /* src: GUESS (high) */); // sub_140893d70
    __declspec(noinline) CombatObject* CreateImpl_1408a2480();    // sub_1408a2480
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408a2530(unsigned int flags /* src: GUESS (low) */); // sub_1408a2530
    __declspec(noinline) CombatObject* CreateImpl_1408a40a0();    // sub_1408a40a0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408a4190(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408a4190
    __declspec(noinline) CombatObject* CreateImpl_CombatPathingGoalPolicyReturnToCombatArea(); // sub_1408bd910
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408bda30(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1408bda30
    __declspec(noinline) CombatObject* CreateCombatPath();        // sub_1408be1d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408beb40(unsigned int flags /* src: GUESS (medium) */); // sub_1408beb40
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408cbe40(unsigned int flags /* src: GUESS (medium) */); // sub_1408cbe40
    __declspec(noinline) CombatObject* CreateImpl_1408cc380();    // sub_1408cc380
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408cc440(unsigned int flags); // sub_1408cc440
    __declspec(noinline) CombatObject* CreateImpl_CombatPathingGoalPolicyFindCover(); // sub_1408d5330
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408d53e0(unsigned int flags /* src: GUESS (high) */); // sub_1408d53e0
    __declspec(noinline) CombatObject* CreateImpl_CombatPathRequestStandard_CombatPathDestinationLocation(); // sub_1408e8be0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e8cd0
    __declspec(noinline) CombatObject* CreateImpl_CombatPathRequestStandard_CombatPathDestinationRef(); // sub_1408e8d90
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int flags /* src: GUESS (high) */); // sub_1408e8e80
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9030
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestMultiGoal(); // sub_1408e90f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags); // sub_1408e91c0
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(); // sub_1408e9280
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e9370
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(); // sub_1408e9430
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int flags); // sub_1408e9500
    __declspec(noinline) CombatObject* CreateImpl_CombatPathRequestStraightPath(); // sub_1408e95c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestStraightPath(unsigned int deleteFlags /* src: GUESS (low) */); // sub_1408e96b0
    SKD_METHOD __int64 CreateImpl_CombatPathRequestRotatePath(); // sub_1408e9770
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestRotatePath(unsigned int flags /* src: GUESS (high) */); // sub_1408e9860
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestFlight_CombatPathDestinationLocation(); // sub_1408e9920
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9a30
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestFlight_CombatPathDestinationRef(); // sub_1408e9af0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9c10
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestOrbit(); // sub_1408e9cd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestOrbit(unsigned int flags /* src: GUESS (high) */); // sub_1408e9de0
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestLanding(); // sub_1408e9ea0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestLanding(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9fb0
    SKD_METHOD CombatObject* CreateImpl_CombatPathRequestHover(); // sub_1408ea070
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestHover(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea130
    __declspec(noinline) CombatObject* CreateImpl_CombatPathRequestFlyingAttack(); // sub_1408ea1f0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea2b0
    __declspec(noinline) CombatObject* CreateImpl_1408ec860();    // sub_1408ec860
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408ec940(unsigned int flags); // sub_1408ec940
    __declspec(noinline) BSPathingRequest* CreateImpl_14085e140(); // sub_14085e140
    SKD_METHOD BSTDerivedCreator* DeletingDtor_14085e210(unsigned int flags /* src: GUESS (medium) */); // sub_14085e210
    __declspec(noinline) BSPathingRequest* CreateImpl_14088f400(); // sub_14088f400
    SKD_METHOD BSTDerivedCreator* DeletingDtor_14088f4e0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14088f4e0
    __declspec(noinline) BSPathingRequest* CreateImpl_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(); // sub_140893470
    SKD_METHOD BSTDerivedCreator* DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140893570
    __declspec(noinline) BSPathingRequest* Create_CombatPathingGoalPolicyFlankDistant(); // sub_1408939c0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_140893a80(unsigned int flags /* src: GUESS (high) */); // sub_140893a80
    __declspec(noinline) BSPathingRequest* CreateImpl_1408a21e0(); // sub_1408a21e0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408a22a0(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1408a22a0
    __declspec(noinline) BSPathingRequest* CreateImpl_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_BSPathingRequest(); // sub_1408a3dd0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408a3ec0(unsigned int flags /* src: GUESS (high) */); // sub_1408a3ec0
    __declspec(noinline) BSPathingRequest* Create_CombatPathingGoalPolicyReturnToCombatArea(); // sub_1408bd660
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408bd730(unsigned int flags /* src: GUESS (medium) */); // sub_1408bd730
    __declspec(noinline) BSPathingRequest* CreateImpl_1408bdb40(); // sub_1408bdb40
    SKD_METHOD BSTDerivedCreator* VBSPathingRequest(char flags);      // sub_1408bdc30
    __declspec(noinline) BSPathingRequest* CreateImpl_CombatPathingGoalPolicySearch(); // sub_1408cbaa0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408cbb60(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408cbb60
    __declspec(noinline) BSPathingRequest* CreateImpl_1408cc0d0(); // sub_1408cc0d0
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408cc1a0(unsigned int flags /* src: GUESS (medium) */); // sub_1408cc1a0
    __declspec(noinline) BSPathingRequest* Create_CombatPathingGoalPolicyFindCover(); // sub_1408d4f70
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408d5030(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408d5030
    __declspec(noinline) BSPathingRequest* CreateImpl_1408ec590(); // sub_1408ec590
    SKD_METHOD BSTDerivedCreator* DeletingDtor_1408ec680(unsigned int flags); // sub_1408ec680
    __declspec(noinline) CombatObject* CreateImpl_CombatApproachTargetSpeedController(); // sub_1408ea370
};

static_assert(sizeof(BSTDerivedCreator) == 0x8, "BSTDerivedCreator layout");
