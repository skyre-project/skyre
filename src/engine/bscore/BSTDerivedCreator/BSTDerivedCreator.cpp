// BSTDerivedCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTDerivedCreator.h
#include "types/BGSProcedureTreeBranch.h"
#include "types/BSXAudio2Audio.h"
#include "types/PathingRequestStopMoving.h"
#include "skd_ints.h"
#include "types/CombatTargetLocation.h"
#include "types/BGSProcedureTreeSequenceExecState.h"
#include "types/PathingRequestRotate.h"
#include "types/MovementHandlerAgentStairsHelper.h"
#include "types/BGSProcedureWander.h"
#include "types/BGSProcedureTravel.h"
#include "types/BGSProcedureSit.h"
#include "types/BGSProcedureSay.h"
#include "types/BGSProcedurePursue.h"
#include "types/BGSProcedureOrbit.h"
#include "types/BGSProcedureUnlock.h"
#include "types/BGSProcedureLock.h"
#include "types/BGSProcedureKeepAnEyeOn.h"
#include "types/BGSProcedureHoldPosition.h"
#include "types/BGSProcedureGuard.h"
#include "types/BGSProcedureFlightGrab.h"
#include "types/BGSProcedureFlee.h"
#include "types/BGSProcedureEscort.h"
#include "types/BGSProcedureEat.h"
#include "types/BGSProcedureDialogue.h"
#include "types/BGSProcedureAcquire.h"
#include "types/BGSProcedureDoneExecState.h"
#include "types/Struct_14044e470.h"
#include "types/MovementMessageJump.h"
#include "types/BGSProcedureTreeSimultaneousExecState.h"
#include "types/TESFormUIData.h"
#include "types/MovementTweenerAgentNodeFollower.h"
#include "types/MovementStateFollowPath.h"
#include "types/MovementPlannerAgentHorseControls.h"
#include "types/MovementMessageSetStaticPath.h"
#include "types/LoadingMenuData.h"
#include "types/IHandlerFunctor.h"
#include "types/BGSProcedureWaitExecState.h"
#include "types/BGSProcedureTreeStackedExecState.h"
#include "types/BGSProcedureSayExecState.h"
#include "types/BGSProcedureHoldPositionExecState.h"
#include "types/BGSProcedureFindExecState.h"
#include "types/BGSPackageDataTopic.h"
#include "types/BGSPackageDataFloat.h"
#include "types/BGSPackageDataBool.h"
#include "types/BGSMusicTrack.h"
#include "types/MountInteraction.h"
#include "types/BGSProcedureUseWeaponExecState.h"
#include "types/BGSProcedureUseIdleMarker.h"
#include "types/BGSProcedureSandbox.h"
#include "types/BGSProcedurePatrol.h"
#include "types/BGSProcedureHover.h"
#include "types/BGSProcedureDialogueActivate.h"
#include "types/BGSProcedureActivateExecState.h"
#include "types/BGSProcedureActivate.h"
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "types/CombatMagicCasterRestore.h"
#include "types/BGSProcedureKeepAnEyeOnExecState.h"
#include "types/CombatInventoryItemShield.h"
#include "types/CombatInventoryItemRanged.h"
#include "types/CombatInventoryItemOneHandedBlock.h"
#include "types/CombatInventoryItemMelee.h"
#include "types/BGSPackageDataLocation.h"
#include "types/VoiceSpellCastHandler.h"
#include "types/RefHandleUIData.h"
#include "types/RagdollStartHandler.h"
#include "types/PathingRequestSafeStraightLine.h"
#include "types/PathingRequestOptimalLocation.h"
#include "types/PathingRequestLOS.h"
#include "types/PathingRequestHide.h"
#include "types/PathingRequestFlyOrbit.h"
#include "types/PathingRequestCover.h"
#include "types/PathingLockData.h"
#include "types/PathingDoor.h"
#include "types/MovementTweenerArbiter.h"
#include "types/MovementTweenerAgentFixedDelta.h"
#include "types/MovementPostUpdateArbiter.h"
#include "types/MovementPlannerAgentKeepOffset.h"
#include "types/MovementPlannerAgentDirectControl.h"
#include "types/MovementPathManagerAgentStaticAvoider.h"
#include "types/MovementParametersFixed.h"
#include "types/MovementParameters.h"
#include "types/MovementMessageWarpToMultiple.h"
#include "types/MovementMessageWarpToLocation.h"
#include "types/MovementMessagePathFailed.h"
#include "types/MovementMessagePathComplete.h"
#include "types/MovementMessageFreezeDirection.h"
#include "types/MovementMessageBlocked.h"
#include "types/MovementMessageActivateDoor.h"
#include "types/MovementHandlerAgentSprintActionTrigger.h"
#include "types/MovementHandlerAgentPlayerControls.h"
#include "types/MovementHandlerAgentDirectControl.h"
#include "types/MovementAgentPathFollowerFlight.h"
#include "types/MovementAgentActorState.h"
#include "types/JumpAnimEventHandler.h"
#include "types/InventoryUpdateData.h"
#include "types/InterruptCastHandler.h"
#include "types/FlightCrashLandStartHandler.h"
#include "types/FaderData.h"
#include "types/DiveBombSpeedController.h"
#include "types/ConsoleData.h"
#include "types/CombatTargetSelectorStandard.h"
#include "types/CombatTargetSelectorFixed.h"
#include "types/CombatTargetLocationSearchResult.h"
#include "types/CombatPathingRequestStandard.h"
#include "types/CombatPathingDebugData.h"
#include "types/CombatMeleeAimController.h"
#include "types/CombatDisableAimController.h"
#include "types/CombatDisableActionController.h"
#include "types/CombatAreaStandard.h"
#include "types/CombatAreaReference.h"
#include "types/CombatAreaRadius.h"
#include "types/CombatAreaHoldPosition.h"
#include "types/CombatAimController.h"
#include "types/ChairFurnitureExitHandler.h"
#include "types/CameraOverrideStopHandler.h"
#include "types/BShkVisibilityController.h"
#include "types/BGShkPhonemeController.h"
#include "types/BGSProcedureTreeRandomExecState.h"
#include "types/BGSProcedureTreeRandom.h"
#include "types/BGSProcedureFollowTo.h"
#include "types/BGSMusicSingleTrack.h"
#include "types/BGSMusicSilenceTrack.h"
#include "types/BGSMusicPaletteTrack.h"
#include "types/ActionActivateDoneHandler.h"
#include "types/MemoryManager.h"
#include "types/BGSProcedureSandboxExecState.h"
#include <windows.h>
#include "types/BSTDerivedCreator.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <intrin.h>
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/BGSProcedureAcquireExecState.h"
#include "types/BGSProcedureDialogueActivateExecState.h"
#include "types/BGSProcedureEscortExecState.h"
#include "types/BGSProcedureFleeExecState.h"
#include "types/Struct_14046f7f0.h"
#include "types/Struct_140476e90.h"
#include "types/BGSProcedurePatrolExecState.h"
#include "types/BGSProcedureShoutExecState.h"
#include "types/Struct_1404867e0.h"
#include "types/Struct_140488390.h"
#include "types/BGSProcedureTreeProcedure.h"
#include "types/Struct_14048d840.h"
#include "types/BGSProcedureUseMagicExecState.h"
#include <string.h>
#include "types/BGSProcedureBase.h"
#include "types/BSPathingRequest.h"
#include "types/PathingRequestFly.h"
#include "types/PathingRequestClosePoint.h"
#include "types/MovementPlannerAgentWarp.h"
#include <cstddef>
#include "types/Struct_1411cca00.h"
#include "types/MovementPathManagerArbiter.h"
#include "types/MovementArbiter.h"
#include "types/MovementPlannerAgentNavmeshBounds.h"
#include "types/MovementPathManagerAgent.h"
#include "types/MovementAgent.h"
#include "types/BGSProcedureSleep.h"
#include "types/PathingRequest.h"
#include "types/PathingRequestFlyAction.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PathingRequestFlyLand.h"
#include "types/PathingRequestFlyTakeOff.h"
#include "types/BSIMusicTrack.h"
#include "types/BGSSoundDescriptor.h"
#include "types/BShkNonTransformController.h"
#include "types/IPackageData.h"
#include "types/IAIWorldLocation.h"
#include "types/IProcedureTreeExecState.h"
#include "types/IProcedureTreeItem.h"
#include "types/IProcedure.h"
#include "types/BSPathingCell.h"
#include "types/BSPathingDoor.h"
#include "types/BSPathingLockData.h"
#include "types/RefrInteraction.h"
#include "types/IMovementParameters.h"
#include "types/MovementMessage.h"
#include "types/AddRagdollHandler.h"
#include "types/AllowRotationHandler.h"
#include "types/AnimatedCameraDeltaStartHandler.h"
#include "types/AnimatedCameraEndHandler.h"
#include "types/AnimatedCameraStartHandler.h"
#include "types/AnimationDrivenHandler.h"
#include "types/AnimationObjectDrawHandler.h"
#include "types/AnimationObjectLoadHandler.h"
#include "types/AnticipateAttackHandler.h"
#include "types/ArrowAttachHandler.h"
#include "types/ArrowDetachHandler.h"
#include "types/ArrowReleaseHandler.h"
#include "types/AttackStopHandler.h"
#include "types/AttackWinEndHandler.h"
#include "types/AttackWinStartHandler.h"
#include "types/BedEnterHandler.h"
#include "types/BedFurnitureExitHandler.h"
#include "types/BowDrawnHandler.h"
#include "types/BowReleaseHandler.h"
#include "types/CameraOverrideStartHandler.h"
#include "types/DeathEmoteHandler.h"
#include "types/DeathStopHandler.h"
#include "types/DecapitateHandler.h"
#include "types/DisableCharacterBumperHandler.h"
#include "types/EnableCharacterBumperHandler.h"
#include "types/EnableCharacterPitchHandler.h"
#include "types/EndSummonAnimationHandler.h"
#include "types/ExitCartBeginHandler.h"
#include "types/ExitCartEndHandler.h"
#include "types/FlightActionEndHandler.h"
#include "types/FlightActionEntryEndHandler.h"
#include "types/FlightActionHandler.h"
#include "types/FlightActionReleaseHandler.h"
#include "types/FlightCruisingHandler.h"
#include "types/FlightHoveringHandler.h"
#include "types/FlightLandEndHandler.h"
#include "types/FlightLandHandler.h"
#include "types/FlightLandingHandler.h"
#include "types/FlightPerchingHandler.h"
#include "types/FlightTakeOffHandler.h"
#include "types/GetUpEndHandler.h"
#include "types/GetUpStartHandler.h"
#include "types/HeadTrackingOffHandler.h"
#include "types/HeadTrackingOnHandler.h"
#include "types/HitFrameHandler.h"
#include "types/IdleDialogueEnterHandler.h"
#include "types/IdleDialogueExitHandler.h"
#include "types/KillActorHandler.h"
#include "types/KillMoveEndHandler.h"
#include "types/KillMoveStartHandler.h"
#include "types/LeftHandSpellCastHandler.h"
#include "types/LeftHandSpellFireHandler.h"
#include "types/MotionDrivenHandler.h"
#include "types/MountDismountEndHandler.h"
#include "types/NPCAttachHandler.h"
#include "types/NPCDetachHandler.h"
#include "types/PairedStopHandler.h"
#include "types/PickNewIdleHandler.h"
#include "types/PitchOverrideEndHandler.h"
#include "types/PitchOverrideStartHandler.h"
#include "types/PlayerBedEnterHandler.h"
#include "types/PlayerChairEnterHandler.h"
#include "types/PlayerFurnitureExitHandler.h"
#include "types/RemoveRagdollHandler.h"
#include "types/RightHandSpellCastHandler.h"
#include "types/RightHandSpellFireHandler.h"
#include "types/RightHandWeaponDrawHandler.h"
#include "types/RightHandWeaponSheatheHandler.h"
#include "types/StaggeredStopHandler.h"
#include "types/StopMountCameraHandler.h"
#include "types/VampireFeedEndHandler.h"
#include "types/VoiceSpellFireHandler.h"
#include "types/WeaponBeginDrawRightHandler.h"
#include "types/WeaponBeginSheatheRightHandler.h"
#include "types/WeaponLeftSwingHandler.h"
#include "types/WeaponRightSwingHandler.h"
#include "types/ZeroPitchHandler.h"
#include "types/CombatObject.h"
#include "types/IUIMessageData.h"
#include "types/BSAudio.h"
#include "global_names.h"  // global names
#include "types/CombatPathingRequestAdapter.h"
#include "types/BGSPackageDataRef.h"
#include "types/BGSProcedureTreeSimultaneous.h"
namespace {
// Struct_BSTDerivedCreator_scaleformData: the fields this code uses; src: SHAPE (class not known)
struct Struct_BSTDerivedCreator_scaleformData {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_BGSPackageDataTargetSelector_vftable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_BGSPackageDataTargetSelector_vftable {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_BGSProcedureGuardExecState_vftable: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BGSProcedureGuardExecState_vftable {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
}

namespace {
// Struct_MovementHandlerAgentAngleController_vftable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MovementHandlerAgentAngleController_vftable {
    unsigned char _pad_0[0x18];
    void* movementHandlerAgentAngleControllerVtbl;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_MovementHandlerAgentSpeedPassThrough_vftable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_MovementHandlerAgentSpeedPassThrough_vftable {
    unsigned char _pad_0[0x18];
    void* movementHandlerAgentSpeedPassThroughVtbl;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_MovementHandlerAgentAnglePassThrough_vftable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MovementHandlerAgentAnglePassThrough_vftable {
    unsigned char _pad_0[0x18];
    void* movementHandlerAgentAnglePassThroughVtbl;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14122c3a0_instance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122c3a0_instance {
    unsigned char _pad_0[0x18];
    void* movementHandlerAgentDirectionPassThroughVtbl;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14122c910_handler: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14122c910_handler {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}

namespace {
// Struct_141233020_tweener: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141233020_tweener {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
}

namespace {
// Struct_140830bd0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140830bd0_obj_2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140830bd0_obj_2) == 0x18, "Struct_140830bd0_obj_2 layout");
}

namespace {
// Struct_1404f7e60_subobject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f7e60_subobject {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f7e60_subobject) == 0x18, "Struct_1404f7e60_subobject layout");
}

namespace {
// Struct_14073c7e0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073c7e0_inner {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073c7e0_inner) == 0x18, "Struct_14073c7e0_inner layout");
}

namespace {
// Struct_141217e40_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141217e40_payload {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141217e40_payload) == 0x18, "Struct_141217e40_payload layout");
}

namespace {
// Struct_1412306f0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412306f0_subobj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412306f0_subobj) == 0x18, "Struct_1412306f0_subobj layout");
}

namespace {
// Struct_14044fe60_instance: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044fe60_instance {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14044fe60_instance) == 0x18, "Struct_14044fe60_instance layout");
}

namespace {
// Struct_1404541b0_alloc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404541b0_alloc {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long refCount;           // 10  src: GUESS (low)
    unsigned long long packageTarget;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404541b0_alloc) == 0x20, "Struct_1404541b0_alloc layout");
}

namespace {
// Struct_1404598b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404598b0_obj {
    unsigned char _pad_0[0x8];
    unsigned long long targetFoodObject;           // 08  src: GUESS (low) (field of BGSProcedureEatExecState)
    int targetFoodType;                          // 10  src: GUESS (low) (field of BGSProcedureEatExecState)
    short ateRealFood;                        // 14  src: GUESS (low) (field of BGSProcedureEatExecState)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_1404598b0_obj) == 0x18, "Struct_1404598b0_obj layout");
}

namespace {
// Struct_1404dfe60_alloc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dfe60_alloc {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1404dfe60_alloc) == 0x18, "Struct_1404dfe60_alloc layout");
}

namespace {
// Struct_1404f4d20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f4d20_obj {
    unsigned char _pad_0[0x100];
    unsigned int minFleeDistance;  // 100  src: GUESS (low) (field of PathingRequestFlee)
};
static_assert(sizeof(Struct_1404f4d20_obj) == 0x104, "Struct_1404f4d20_obj layout");
}

namespace {
// Struct_1404f50b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f50b0_obj {
    unsigned char _pad_0[0x100];
    int unk100;  // 100
    unsigned char _pad_104[0x4];
    void* unk108;                       // 108
    int unk110;                         // 110
    unsigned char unk114;               // 114
    unsigned char _pad_115[0x3];
    void* unk118;                       // 118
    unsigned char unk120;               // 120
    unsigned char _pad_121[0x7];
};
static_assert(sizeof(Struct_1404f50b0_obj) == 0x128, "Struct_1404f50b0_obj layout");
}

namespace {
// Struct_1407a26d0_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a26d0_handler {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1407a26d0_handler) == 0x20, "Struct_1407a26d0_handler layout");
}

namespace {
// Struct_1407a39d0_agent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a39d0_agent {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1407a39d0_agent) == 0x20, "Struct_1407a39d0_agent layout");
}

namespace {
// Struct_1407a6960_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a6960_obj {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_1407a6960_obj) == 0x14, "Struct_1407a6960_obj layout");
}

namespace {
// Struct_1407a75d0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a75d0_obj {
    unsigned char _pad_0[0x18];
    void* movementPlannerAgentDirectControlVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int lock;  // 28  src: GUESS (low) (field of MovementPlannerAgentDirectControl)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1407a75d0_obj) == 0x30, "Struct_1407a75d0_obj layout");
}

// MovementPlannerAgentKeepOffset in sub_1407a8280: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1407aa9a0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aa9a0_obj {
    unsigned char _pad_0[0x18];
    void* movementTweenerAgentAnimationDrivenVtbl;                        // 18  src: GUESS (medium)
    void* isTweening;                        // 20  src: GUESS (low) (field of MovementTweenerAgentAnimationDriven)
    void* movementControllerNPC;                        // 28  src: GUESS (low) (field of MovementTweenerAgentAnimationDriven)
    unsigned int refHandle;                 // 30  src: GUESS (low) (field of MovementTweenerAgentAnimationDriven)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1407aa9a0_obj) == 0x38, "Struct_1407aa9a0_obj layout");
}

namespace {
// Struct_1407d51a0_allocated: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d51a0_allocated {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407d51a0_allocated) == 0x10, "Struct_1407d51a0_allocated layout");
}

namespace {
// Struct_1407d5440_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d5440_handler {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1407d5440_handler) == 0xC, "Struct_1407d5440_handler layout");
}

namespace {
// Struct_1407db450_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407db450_obj {
    unsigned char _pad_0[0x18];
    unsigned int lastFade;  // 18  src: GUESS (low) (field of BGShkMatFadeController)
};
static_assert(sizeof(Struct_1407db450_obj) == 0x1C, "Struct_1407db450_obj layout");
}

namespace {
// Struct_1408098e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408098e0_obj {
    unsigned char _pad_0[0x18];
    void* targetLocation;                        // 18  src: GUESS (low) (field of CombatTrackTargetAimController)
    int unk20;                          // 20
    unsigned char _pad_24[0xC];
    int targetHandle;  // 30  src: GUESS (low) (field of CombatTrackTargetAimController)
    unsigned char _pad_34[0xC];
    void* updateTimer;  // 40  src: GUESS (low) (field of CombatTrackTargetAimController)
};
static_assert(sizeof(Struct_1408098e0_obj) == 0x48, "Struct_1408098e0_obj layout");
}

namespace {
// Struct_140816570_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140816570_obj {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140816570_obj) == 0x20, "Struct_140816570_obj layout");
}

namespace {
// Struct_14082f8e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082f8e0_obj {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14082f8e0_obj) == 0x30, "Struct_14082f8e0_obj layout");
}

namespace {
// Struct_140830290_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140830290_obj {
    unsigned char _pad_0[0x10];
    long long inventoryItem;  // 10  src: GUESS (low) (field of CombatMagicCasterReanimate)
    unsigned char _pad_18[0x8];
    long long aimController;                    // 20  src: GUESS (low) (field of CombatMagicCasterReanimate)
    int reanimateTarget;                          // 28  src: GUESS (low) (field of CombatMagicCasterReanimate)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140830290_obj) == 0x30, "Struct_140830290_obj layout");
}

namespace {
// Struct_14083ef30_creator: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14083ef30_creator {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14083ef30_creator) == 0x18, "Struct_14083ef30_creator layout");
}

namespace {
// Struct_14098d600_stateData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098d600_stateData {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14098d600_stateData) == 0x20, "Struct_14098d600_stateData layout");
}

namespace {
// Struct_14098d720_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098d720_obj {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14098d720_obj) == 0x20, "Struct_14098d720_obj layout");
}

namespace {
// Struct_141168f20_msgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141168f20_msgData {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long str;           // 10  src: GUESS (low) (field of BSUIMessageData)
    unsigned long long fixedStr;           // 18  src: GUESS (low) (field of BSUIMessageData)
    unsigned int data;                 // 20  src: GUESS (low) (field of BSUIMessageData)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141168f20_msgData) == 0x28, "Struct_141168f20_msgData layout");
}

// MovementAgentPathFollowerFlight in sub_141227b00: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

// MovementTweenerArbiter in sub_1412306f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1412371b0_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412371b0_msg {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1412371b0_msg) == 0x18, "Struct_1412371b0_msg layout");
}

namespace {
// Struct_1407a5510_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a5510_object {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    int myHandle;                          // 20  src: GUESS (low) (field of MovementHandlerAgentPlayerControlsActionTrigger)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407a5510_object) == 0x28, "Struct_1407a5510_object layout");
}

namespace {
// Struct_1408633b0_threat: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408633b0_threat {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    int unk40;                          // 40
    int unk44;                          // 44
    void* unk48;                        // 48
    void* unk50;                        // 50
    float pointX;                        // 58  src: GUESS (low)
    float pointY;                        // 5C  src: GUESS (low)
    float pointZ;                        // 60  src: GUESS (low)
    int unk64;                          // 64
};
static_assert(sizeof(Struct_1408633b0_threat) == 0x68, "Struct_1408633b0_threat layout");
}

namespace {
// Struct_14089b780_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089b780_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_14089b780_obj) == 0x40, "Struct_14089b780_obj layout");
}

namespace {
// Struct_140cd86e0_audio: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd86e0_audio {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long outputFormat;           // 18  src: GUESS (low) (field of BSXAudio2Audio)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    signed char unk40;                  // 40
};
static_assert(sizeof(Struct_140cd86e0_audio) == 0x48, "Struct_140cd86e0_audio layout");
}

namespace {
// Struct_141220ff0_creator: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220ff0_creator {
    unsigned char _pad_0[0x18];
    void* movementHandlerAgentTranslationControllerVtbl;  // +18  src: GUESS (medium)
    void* unk20;  // +20
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_141220ff0_creator) == 0x40, "Struct_141220ff0_creator layout");
}

namespace {
// Struct_1412273f0_monitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412273f0_monitor {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* movementPathManagerAgentLoadedAreaMonitorVtbl;                        // 18  src: GUESS (medium)
    int myID;                          // 20  src: GUESS (low) (field of MovementPathManagerAgentLoadedAreaMonitor)
    unsigned char _pad_24[0x4];
    void* pathingSolution;  // 28  src: GUESS (low) (field of MovementPathManagerAgentLoadedAreaMonitor)
};
static_assert(sizeof(Struct_1412273f0_monitor) == 0x30, "Struct_1412273f0_monitor layout");
}

namespace {
// Struct_141229a60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141229a60_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* movementAgentPathFollowerVirtualVtbl;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int state;                 // 40  src: GUESS (low) (field of MovementAgentPathFollowerVirtual)
    unsigned char _pad_44[0x4];
    unsigned long long request;           // 48  src: GUESS (low) (field of MovementAgentPathFollowerVirtual)
    unsigned long long path;           // 50  src: GUESS (low) (field of MovementAgentPathFollowerVirtual)
    unsigned long long registerInterface;           // 58  src: GUESS (low) (field of MovementAgentPathFollowerVirtual)
};
static_assert(sizeof(Struct_141229a60_obj) == 0x60, "Struct_141229a60_obj layout");
}

namespace {
// Struct_14122cd20_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122cd20_handler {
    unsigned char _pad_0[0x18];
    void* movementHandlerAgentLargeDeltaIdleVtbl;                        // 18  src: GUESS (medium)
    void* movementControllerNPC;                        // 20  src: GUESS (low) (field of MovementHandlerAgentLargeDeltaIdle)
    int hasTriggeredIdle;                          // 28  src: GUESS (low) (field of MovementHandlerAgentLargeDeltaIdle)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14122cd20_handler) == 0x30, "Struct_14122cd20_handler layout");
}

// Opaque_14044f8c0_subMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044f8c0_subMem;

// Opaque_14044fa70_innerObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044fa70_innerObj;

// Opaque_1404541b0_innerRaw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404541b0_innerRaw;

// Opaque_1404595e0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404595e0_block;

// Opaque_140459640_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140459640_mem;

// Opaque_140459a50_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140459a50_block;

// Opaque_140459be0_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140459be0_allocated;

// Opaque_140459d10_allocation: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140459d10_allocation;

// Opaque_14045a5f0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045a5f0_block;

// Opaque_140472790_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472790_mem;

// Opaque_1404731a0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404731a0_mem;

// Opaque_140485510_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140485510_raw;

namespace {
// Struct_14044fa70_selector: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044fa70_selector {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* refCount;                        // 08  src: GUESS (low)
    void* target;                        // 10  src: GUESS (low) (field of BGSPackageDataTargetSelector)
};
static_assert(sizeof(Struct_14044fa70_selector) == 0x18, "Struct_14044fa70_selector layout");
}

namespace {
// Struct_140830bd0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140830bd0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140830bd0_obj) == 0x18, "Struct_140830bd0_obj layout");
}

namespace {
// Struct_1408414b0_cloak: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408414b0_cloak {
    void* vtbl;                        // 00  src: GUESS (medium)
    int _refCount;                          // 08  src: GUESS (low) (field of CombatMagicCasterCloak)
    unsigned char _pad_C[0x4];
    long long inventoryItem;  // 10  src: GUESS (low) (field of CombatMagicCasterCloak)
};
static_assert(sizeof(Struct_1408414b0_cloak) == 0x18, "Struct_1408414b0_cloak layout");
}

namespace {
// Struct_14044f8c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044f8c0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned long long refCount;           // 10  src: GUESS (low)
    unsigned long long packageLocation;           // 18  src: GUESS (low) (field of BGSPackageDataLocation)
};
static_assert(sizeof(Struct_14044f8c0_obj) == 0x20, "Struct_14044f8c0_obj layout");
}

namespace {
// Struct_140831510_caster: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140831510_caster {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int _refCount;                 // 08  src: GUESS (low) (field of CombatMagicCasterOffensive)
    unsigned char _pad_C[0x4];
    void* inventoryItem;  // 10  src: GUESS (low) (field of CombatMagicCasterOffensive)
    unsigned char _pad_18[0x8];
    void* startCastTimer;                        // 20  src: GUESS (low) (field of CombatMagicCasterOffensive)
    void* stopCastTimer;                        // 28  src: GUESS (low) (field of CombatMagicCasterOffensive)
};
static_assert(sizeof(Struct_140831510_caster) == 0x30, "Struct_140831510_caster layout");
}

namespace {
// Struct_1408326c0_ward: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408326c0_ward {
    void* vtbl;                        // 00  src: GUESS (medium)
    int _refCount;                          // 08  src: GUESS (low) (field of CombatMagicCasterWard)
    unsigned char _pad_C[0x4];
    void* inventoryItem;  // 10  src: GUESS (low) (field of CombatMagicCasterWard)
    unsigned char _pad_18[0x8];
    void* cooldownTimer;  // 20  src: GUESS (low) (field of CombatMagicCasterWard)
};
static_assert(sizeof(Struct_1408326c0_ward) == 0x28, "Struct_1408326c0_ward layout");
}

namespace {
// Struct_1411d70c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d70c0_obj {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x74];
    unsigned char unk80[0x8];           // 80
    long long unk88;                    // 88
    unsigned char unk90[0x10];          // 90
    unsigned char unkA0[0x8];           // A0
    unsigned short unkA8;               // A8
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1411d70c0_obj) == 0xB0, "Struct_1411d70c0_obj layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BGSMusicPaletteTrack_Init(void* p);  // 1403252b0
extern "C" void BGSMusicPaletteTrack_dtor_25320(void* p);  // 140325320
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141833750[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141833568[];
extern "C" char DAT_1418337d8[];
extern "C" char DAT_141833c08[];
extern "C" char DAT_1417e16e8[];
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
namespace {
struct TrackGuard {
    char* p;
    TrackGuard() : p(0) {}
    ~TrackGuard() {}
};
}
extern "C" void* vtbl_141835ce0[];
extern "C" void* vtbl_141835ca8[];
namespace {
struct Sub1 {
    char pad[0x10];
    __forceinline Sub1() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub1() {}
};
struct Sub2 {
    char pad[0x8];
    __forceinline Sub2() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub2() {}
};
struct Pair {
    Sub1 s1;
    Sub2 s2;
    __forceinline Pair() : s1(), s2() {}
    __forceinline ~Pair() {}
};

struct BGSStandardSoundDef {
    void* vftable;
    uint64_t unk08;
    uint32_t unk10;
    uint32_t pad14;
    Pair arr;
    void* spc_vftable;
    uint16_t spc_38;
    uint8_t spc_3a[4];
    uint16_t pad3e;
    uint64_t unk40;
    uint64_t unk48;
    uint32_t unk50;
    uint32_t unk54;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSStandardSoundDef()
        : vftable(vtbl_141835ce0),
          unk08(0),
          unk10(0),
          arr(),
          spc_vftable(vtbl_141835ca8),
          spc_38(0),
          unk40(0),
          unk48(0),
          unk50(0),
          unk54(0xFFFFFFFF) {
        *(uint32_t*)spc_3a = 0x80;
    }
};
}
extern "C" char DAT_141835a48[];
extern "C" char DAT_1418bc780[];
extern "C" char DAT_1418bc7d0[];
extern "C" char DAT_1418c4de0[];
extern "C" char DAT_1418c4e10[];
extern "C" char DAT_1418c4e80[];
extern "C" char DAT_1418c4eb0[];
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char DAT_1418c5038[];
extern "C" char DAT_1418c4f20[];
extern "C" char DAT_1418c4f98[];
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" char DAT_1418c48d0[];
extern "C" char DAT_1418c4a38[];
extern "C" char DAT_1418c4770[];
extern "C" char DAT_1418c5648[];
extern "C" char DAT_1418c5670[];
extern "C" char DAT_1418c5d00[];
extern "C" char DAT_1418c5d70[];
extern "C" char DAT_1418c5de0[];
extern "C" char DAT_1418c5e50[];
extern "C" char DAT_1418c60e8[];
extern "C" char* BGSTopicSubtypeUnion_ctor(char* subobject /* src: GUESS (low) */);  // 1403ae540
extern "C" char DAT_1418c7880[];
extern "C" char DAT_1418c7bc0[];
extern "C" char DAT_1418c79c0[];
extern "C" void* BGSAIWorldLocationInteriorCell_ctor(BGSAIWorldLocationPointRadius* p);  // 140449260
extern "C" void* BGSAIWorldLocationPointRadius_ctor(void* p);  // 140448bc0
extern "C" void* BGSAIWorldLocationRefRadius_ctor_47c90(void* p);  // 140447c90
extern "C" void* BGSProcedureActivateExecState_ctor(void* p);  // 14045f240
extern "C" char DAT_1418c6a40[];
extern "C" char DAT_1418c7470[];
extern "C" void* BGSProcedureEscortExecState_ctor(BGSProcedureEscortExecState* p);  // 140467130
extern "C" char DAT_1418c7510[];
extern "C" char* BGSProcedureFlightGrabExecState_ctor(char* obj /* src: GUESS (low) */);  // 14046e230
extern "C" void* BGSProcedureFollowExecState_ctor(Struct_14046f7f0* p);
extern "C" char DAT_1418c75b0[];
extern "C" char DAT_1418c7650[];
extern "C" char* BGSProcedureHoverExecState_ctor(char* a);  // 140475600
extern "C" char DAT_1418c76f0[];
extern "C" void* BGSProcedureLockUnlockExecState_ctor(Struct_140476e90* p);
extern "C" char* BGSProcedureOrbitExecState_ctor(char* a);  // 140478a90
extern "C" char DAT_1418c7790[];
extern "C" void* BGSProcedureSitSleepExecState_ctor(void* p);  // 1404867e0
extern "C" void* BGSProcedureTravelExecState_ctor(Struct_140488390* p);
struct BGSProcedureTreeBranch;
struct MovementHandlerAgent;
extern "C" char DAT_1418c7238[];
extern "C" char* BGSProcedureTreeBranch_ctor(BGSProcedureTreeBranch* self);  // 140456a90
extern "C" char DAT_1418c7328[];
namespace {
struct ArrFunctor {
    void* vt;
    char* data;
};
}
extern "C" char DAT_1418c6ca8[];
namespace {
struct BGSProcedureTreeSequenceObj {
    void** vt;
    char data[0x28];
    BGSProcedureTreeSequenceObj() {
        BGSProcedureTreeBranch_ctor((BGSProcedureTreeBranch*)this);
        vt = (void**)BGSProcedureTreeSequence_vftable;
    }
};
}
extern "C" char DAT_1418c6d98[];
extern "C" char DAT_1418c7068[];
extern "C" char DAT_1418c7150[];
extern "C" char DAT_1418c6e88[];
extern "C" char DAT_1418c6f78[];
extern "C" void* BGSProcedureUseIdleMarkerExecState_ctor(void* p);  // 14048d840
extern "C" char* BGSProcedureUseWeaponExecState_ctor(char* a);  // 140493770
extern "C" char DAT_1418c7830[];
extern "C" char* BGSProcedureWanderExecState_ctor(char* a);  // 140494db0
extern "C" char DAT_1418c8e50[];
extern "C" void* vtbl_1418c8af8[];
extern "C" void* vtbl_1418c8d30[];
namespace {
struct Sub1_14045cf50 {
    char pad[0x10];
    __forceinline Sub1_14045cf50() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub1_14045cf50() {}
};
struct Sub2_14045cf50 {
    char pad[0x8];
    __forceinline Sub2_14045cf50() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub2_14045cf50() {}
};
struct MapMember {
    Sub1_14045cf50 s1;
    Sub2_14045cf50 s2;
    uint8_t byte18;
    uint8_t pad19[7];
    __forceinline MapMember() : s1(), s2(), byte18(0) {}
    __forceinline ~MapMember() {}
};

struct BGSProcedureBase_14045cf50 {
    void* vftable;
    MapMember map;
    uint32_t unk28;
    uint32_t pad2c;
    uint64_t unk30;

    __forceinline BGSProcedureBase_14045cf50()
        : vftable(vtbl_1418c8af8), map(), unk28(0), unk30(0) {}
    __forceinline ~BGSProcedureBase_14045cf50() {}
};

struct BGSProcedureDone : BGSProcedureBase_14045cf50 {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSProcedureDone() : BGSProcedureBase_14045cf50() {
        vftable = vtbl_1418c8d30;
    }
};
}
extern "C" BGSProcedureBase* BGSProcedureBase_ctor(BGSProcedureBase* self);  // 14045eaa0
extern "C" char DAT_1418c92c8[];
extern "C" char DAT_1418c97a8[];
extern "C" char DAT_1418c9c28[];
extern "C" char DAT_1418ca140[];
extern "C" char DAT_1418ca588[];
extern "C" char DAT_1418cab40[];
extern "C" char DAT_1418caff8[];
extern "C" char DAT_1418cb608[];
extern "C" char vtbl_1418cbab0[];
extern "C" char vtbl_1418cc0d8[];
extern "C" char DAT_1418cc318[];
extern "C" char DAT_1418cc820[];
extern "C" char DAT_1418ccbf8[];
extern "C" char DAT_1418ccf38[];
extern "C" char DAT_1418cd320[];
extern "C" char DAT_1418cd758[];
extern "C" char DAT_1418cdb78[];
extern "C" char DAT_1418cddb8[];
extern "C" char DAT_1418ce3d8[];
extern "C" char DAT_1418cebe0[];
extern "C" char DAT_1418cf000[];
extern "C" char DAT_1418cf7c0[];
extern "C" char DAT_1418cfb80[];
extern "C" char DAT_1418d0110[];
extern "C" char DAT_1418d0668[];
extern "C" char DAT_1418d08a8[];
extern "C" char DAT_1418d0db0[];
extern "C" char DAT_1418d1650[];
extern "C" char DAT_1418d1bf0[];
extern "C" char DAT_1418d2420[];
extern "C" char DAT_1418d27d8[];
extern "C" char DAT_1418d2c08[];
namespace {
struct ScopeGuard {  // src: GUESS (low) scope-exit guard, no body
    ~ScopeGuard() {}
};
}
extern "C" char DAT_1418dd108[];
extern "C" char DAT_1418dcf88[];
extern "C" char DAT_1418dd530[];
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char DAT_1418dd198[];
extern "C" char DAT_1418dd818[];
extern "C" char* ActorLockData_ctor_68110(char* a);  // 140268110
extern "C" char DAT_1418dd5f8[];
struct Request;
extern "C" char DAT_1418dd9d8[];
extern "C" Request* BSPathingRequest_ctor(Request* self);  // 1411cb830
extern "C" char DAT_1418dd898[];
extern "C" char DAT_1418debc8[];
extern "C" void* vtbl_1418def58[];
namespace {
struct BasePathingRequest {
    void* vftable;
    char pad08[0xF8];
    __forceinline BasePathingRequest() { ((PathingRequest*)&vftable)->Construct_1404e3260(); }
    __forceinline ~BasePathingRequest() {}
};

struct Sub1_1404f2600 {
    char pad[0x10];
    __forceinline Sub1_1404f2600() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub1_1404f2600() {}
};
struct Sub2_1404f2600 {
    char pad[0x8];
    __forceinline Sub2_1404f2600() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub2_1404f2600() {}
};
struct Pair_1404f2600 {
    Sub1_1404f2600 s1;
    Sub2_1404f2600 s2;
    __forceinline Pair_1404f2600() : s1(), s2() {}
    __forceinline ~Pair_1404f2600() {}
};

struct PathingRequestClosestGoal : BasePathingRequest {
    Pair_1404f2600 arr;
    uint32_t unk118;
    uint32_t pad11c;

    static void* operator new(size_t sz) {
        // Lazily initialise the memory manager once; 2 means already done.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline PathingRequestClosestGoal() : BasePathingRequest() {
        vftable = vtbl_1418def58;
        unk118 = 0xFFFFFFFF;
    }
};
}
extern "C" char DAT_1418df1a0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1418df2c8[];
extern "C" char DAT_1418df418[];
extern "C" void* BSTDerivedCreator_CreateImpl_f5700(void);  // 1404f5700
extern "C" PathingRequestFly* PathingRequestFly_ctor_f5230(PathingRequestFly* self);  // 1404f5230
extern "C" char DAT_1418df568[];
extern "C" char vtbl_1418df780[];
namespace {

struct BaseObj {
    char pad[0x128];
    __forceinline BaseObj() { PathingRequestFly_ctor_f5230((PathingRequestFly*)this); }
    __forceinline ~BaseObj() {}
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() {}
};

struct ArrHead {
    char pad[0x08];
    __forceinline ArrHead() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrHead() {}
};

struct ArrObj : ArrAlloc {
    ArrHead head;
    __forceinline ArrObj() {}
    __forceinline ~ArrObj() {}
};

struct PathingRequestFlyHover : BaseObj {
    float x;
    float y;
    float z;
    uint32_t pad134;
    ArrObj arr;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline PathingRequestFlyHover() {
        *(void**)this = vtbl_1418df780;
        x = NiPoint3_ZERO;
        y = g_HighProcessData_ctor_float;
        z = g_HighProcessData_ctor_float_2;
    }
};

}
extern "C" char DAT_1418df8d0[];
extern "C" char DAT_1418df9f8[];
extern "C" char DAT_1418dfb20[];
extern "C" char DAT_1418dfca0[];
extern "C" char DAT_1418dfeb8[];
extern "C" char DAT_1418dffe0[];
extern "C" char DAT_1418e0138[];
extern "C" char DAT_1418e0260[];
extern "C" char DAT_1418e0390[];
extern "C" char DAT_1419244e0[];
extern "C" void RefrInteraction_ctor_8c540(void* p);  // 14078c540
extern "C" char DAT_141924208[];
extern "C" char DAT_1418cc528[];
extern "C" char DAT_14192e038[];
extern "C" char DAT_14192d9f8[];
extern "C" char DAT_14192fec8[];
extern "C" char DAT_14192ff38[];
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* dwords);  // 140ce3230
extern "C" char DAT_14192fbf8[];
extern "C" char DAT_1419305e8[];
extern "C" char DAT_141930658[];
extern "C" char DAT_141930680[];
extern "C" unsigned int DAT_1420b8110;
extern "C" unsigned char DAT_1420b8128;
extern "C" char DAT_1419307b0[];
extern "C" char DAT_141930820[];
extern "C" char DAT_141930b48[];
extern "C" char DAT_141930bb8[];
extern "C" char DAT_141930be0[];
extern "C" char DAT_141930d80[];
extern "C" char DAT_141930df0[];
extern "C" char DAT_141930f50[];
extern "C" char DAT_141930e28[];
extern "C" char DAT_141931360[];
extern "C" char DAT_1419313d0[];
extern "C" char DAT_141931508[];
extern "C" char DAT_141931578[];
extern "C" char DAT_1419317a8[];
extern "C" char DAT_141931818[];
extern "C" char DAT_141931840[];
extern "C" unsigned int DAT_14219e55c;
extern "C" char DAT_1419320a8[];
extern "C" char DAT_141932118[];
extern "C" void MovementTweenerAgent_ctor(void* p);  // 141232910
extern "C" char DAT_141932378[];
extern "C" char DAT_1419323e8[];
extern "C" char DAT_141932410[];
extern "C" char DAT_141938700[];
extern "C" char DAT_141938388[];
extern "C" char DAT_141938430[];
extern "C" char DAT_141938478[];
extern "C" char DAT_141938658[];
extern "C" char DAT_141938670[];
extern "C" char DAT_141938640[];
extern "C" char DAT_141938460[];
extern "C" char DAT_1419385b0[];
extern "C" char DAT_141938598[];
extern "C" char DAT_141938010[];
extern "C" char DAT_1419382b0[];
extern "C" char DAT_1419382c8[];
extern "C" char DAT_1419382e0[];
extern "C" char DAT_141937ea8[];
extern "C" char DAT_141937e90[];
extern "C" char DAT_141937e78[];
extern "C" char DAT_141938070[];
extern "C" char DAT_1419380b8[];
extern "C" char DAT_141938280[];
extern "C" char DAT_141938298[];
extern "C" char DAT_1419382f8[];
extern "C" char DAT_141938310[];
extern "C" char DAT_141937fc8[];
extern "C" char DAT_141937fe0[];
extern "C" char DAT_1419383d0[];
extern "C" char DAT_141938040[];
extern "C" char DAT_1419380a0[];
extern "C" char DAT_141938418[];
extern "C" char DAT_141938370[];
extern "C" char DAT_141938100[];
extern "C" char DAT_141938580[];
extern "C" char DAT_1419385e0[];
extern "C" char DAT_141938568[];
extern "C" char DAT_1419385c8[];
extern "C" char DAT_141938340[];
extern "C" char DAT_141938508[];
extern "C" char DAT_141938520[];
extern "C" char DAT_141938220[];
extern "C" char DAT_141938208[];
extern "C" char DAT_141938238[];
extern "C" char DAT_1419381f0[];
extern "C" char DAT_141938250[];
extern "C" char DAT_141938268[];
extern "C" char DAT_141938160[];
extern "C" char DAT_141938178[];
extern "C" char DAT_1419381d8[];
extern "C" char DAT_1419381c0[];
extern "C" char DAT_141938190[];
extern "C" char DAT_1419381a8[];
extern "C" char DAT_141938148[];
extern "C" char DAT_1419384d8[];
extern "C" char DAT_1419384c0[];
extern "C" char DAT_141938130[];
extern "C" char DAT_141938118[];
extern "C" char DAT_141937ff8[];
extern "C" char DAT_141938610[];
extern "C" char DAT_141938628[];
extern "C" char DAT_141938328[];
extern "C" char DAT_1419385f8[];
extern "C" char DAT_1419380e8[];
extern "C" char DAT_141938400[];
extern "C" char DAT_1419383e8[];
extern "C" char DAT_141937f20[];
extern "C" char DAT_141937ed8[];
extern "C" char DAT_1419386b8[];
extern "C" char DAT_141938448[];
extern "C" char DAT_1419384f0[];
extern "C" char DAT_141938538[];
extern "C" char vtbl_141938550[];
extern "C" char DAT_1419383b8[];
extern "C" char DAT_141938358[];
extern "C" char DAT_1419386a0[];
extern "C" char DAT_141938688[];
extern "C" char DAT_141938088[];
extern "C" void sub_140cde250_decl_unused();
extern "C" char DAT_141938058[];
extern "C" char DAT_1419380d0[];
extern "C" char DAT_1419384a8[];
extern "C" char DAT_141937ec0[];
extern "C" char DAT_141938490[];
extern "C" char DAT_141937f38[];
extern "C" char DAT_141937ef0[];
extern "C" char DAT_141937f98[];
extern "C" char DAT_141937fb0[];
extern "C" char DAT_141938028[];
extern "C" char DAT_1419383a0[];
extern "C" char DAT_1419386e8[];
extern "C" char DAT_141937f50[];
extern "C" char DAT_141937f08[];
extern "C" char DAT_141937f68[];
extern "C" char DAT_141937f80[];
extern "C" char DAT_141937e60[];
extern "C" char DAT_141937e48[];
extern "C" char DAT_1419386d0[];
extern "C" char DAT_14193ba30[];
extern "C" long DAT_14331c620;
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141943e28[];
extern "C" char DAT_141943b88[];
extern "C" char DAT_141943e88[];
extern "C" char DAT_141943ee8[];
extern "C" char DAT_141943fa8[];
extern "C" char DAT_1419447f8[];
extern "C" char DAT_141944860[];
extern "C" char DAT_1419448c8[];
extern "C" char DAT_141944930[];
extern "C" char DAT_1419452a8[];
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141945308[];
namespace {

struct NiRefBase {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    __forceinline NiRefBase() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    }
    __forceinline ~NiRefBase() {}
};

struct PreArr : NiRefBase {
    uint64_t field10;
    __forceinline PreArr() {
        vtbl = vtbl_141945308;
        field10 = 0;
    }
};

struct ArrAlloc_140816860 {
    char pad[0x10];
    __forceinline ArrAlloc_140816860() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc_140816860() {}
};

struct ArrHead_140816860 {
    char pad[0x08];
    __forceinline ArrHead_140816860() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrHead_140816860() {}
};

struct ArrObj_140816860 : ArrAlloc_140816860 {
    ArrHead_140816860 head;
    __forceinline ArrObj_140816860() {}
    __forceinline ~ArrObj_140816860() {}
};

struct CombatCoverSearchDebugData : PreArr {
    ArrObj_140816860 arr;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CombatCoverSearchDebugData() {}
};

}
extern "C" char DAT_1419475c8[];
extern "C" char DAT_141947678[];
extern "C" char DAT_141947728[];
extern "C" char DAT_1419477d8[];
extern "C" char DAT_141947888[];
extern "C" char DAT_1419538e0[];
extern "C" char DAT_14194c200[];
extern "C" char DAT_14194acc0[];
extern "C" char DAT_14194c398[];
extern "C" char DAT_14194ae58[];
extern "C" char DAT_14194b0b0[];
extern "C" char DAT_14194b2a8[];
extern "C" char DAT_14194b420[];
extern "C" char DAT_14194b558[];
extern "C" char DAT_14194b6f0[];
extern "C" char DAT_14194b868[];
extern "C" char DAT_14194ba00[];
extern "C" char DAT_14194bb78[];
extern "C" char DAT_14194bcf0[];
extern "C" char DAT_14194be88[];
extern "C" char DAT_1419546c8[];
extern "C" char vtbl_1419546f8[];
namespace {

struct NiRefBase_140858480 {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    __forceinline NiRefBase_140858480() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    }
    __forceinline ~NiRefBase_140858480() {}
};

struct PreArr_140858480 : NiRefBase_140858480 {
    uint64_t pad10;
    __forceinline PreArr_140858480() {
        vtbl = vtbl_1419546f8;
    }
};

struct ArrAlloc_140858480 {
    char pad[0x10];
    __forceinline ArrAlloc_140858480() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc_140858480() {}
};

struct ArrHead_140858480 {
    char pad[0x08];
    __forceinline ArrHead_140858480() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrHead_140858480() {}
};

struct ArrObj_140858480 : ArrAlloc_140858480 {
    ArrHead_140858480 head;
    __forceinline ArrObj_140858480() {}
    __forceinline ~ArrObj_140858480() {}
};

struct CombatTargetLocationSearch_local : PreArr_140858480 {
    ArrObj_140858480 arr1;
    ArrObj_140858480 arr2;
    char tail[0x30];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CombatTargetLocationSearch_local() {
        char* self = (char*)this;
        *(uint64_t*)(self + 0x48) = 0;
        *(uint64_t*)(self + 0x54) = 0;
        *(uint32_t*)(self + 0x5c) = 0;
        *(uint64_t*)(self + 0x70) = 0;
    }
};

}
extern "C" char DAT_141954728[];
extern "C" char DAT_141955950[];
extern "C" char DAT_141955990[];
extern "C" char DAT_141955f18[];
extern "C" char DAT_14195ca70[];
extern "C" char DAT_14195fa58[];
extern "C" char DAT_141962d30[];
extern "C" char DAT_141964b18[];
extern "C" char DAT_141968808[];
extern "C" char DAT_141968878[];
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" char vtbl_141968968[];
namespace {

struct ArrAlloc_1408e4980 {
    char pad[0x10];
    __forceinline ArrAlloc_1408e4980() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc_1408e4980() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct ArrData {
    char pad[0x08];
    __forceinline ArrData() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrData() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct Arr {
    ArrAlloc_1408e4980 alloc;
    ArrData data;
    __forceinline Arr() {}
    __forceinline ~Arr() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct CombatPathingRequestMultiGoal {
    void* vftable;
    char basePad[0xF8];
    uint64_t f100;
    uint32_t f108;
    uint32_t pad10C;
    uint64_t f110;
    Arr arr1;
    Arr arr2;
    uint32_t f148;
    uint32_t pad14C;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline CombatPathingRequestMultiGoal() {
        ((PathingRequest*)&vftable)->Construct_1404e3260();
        f100 = 0;
        f108 = 0x7F7FFFFFu;
        f110 = 0;
        vftable = vtbl_141968968;
    }
};

}
extern "C" char DAT_1419690c8[];
namespace {
struct Blk {
    char* self;
    __forceinline Blk(char* a) : self(a) { BSTArrayHeapAllocator_ctor(a); }
    __forceinline ~Blk() { BSTArrayBase_ctor(self + 0x10); }
};
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_1419847e8[];
extern "C" char DAT_141b58020[];
namespace {
struct HUDObj {
    void* vt;                           // 0x00
    unsigned short w8;                  // 0x08
    char p0[6];
    unsigned d10;  // 0x10
    char p1[4];
    void* q18;                          // 0x18
    unsigned d20;                       // 0x20
    char p2[4];
    unsigned d28;  // 0x28
    char p3[4];
    void* q30;                          // 0x30
    void* q38;                          // 0x38
    unsigned char b40;                  // 0x40
    char p4[3];
    unsigned d44;  // 0x44
};
}
extern "C" char DAT_1419844b8[];
extern "C" char DAT_141984818[];
extern "C" char vtbl_1418eec40[];
namespace {

struct ArrAlloc_14098ce20 {
    char pad[0x10];
    __forceinline ArrAlloc_14098ce20() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc_14098ce20() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct ArrData_14098ce20 {
    char pad[0x08];
    __forceinline ArrData_14098ce20() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrData_14098ce20() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct Arr_14098ce20 {
    ArrAlloc_14098ce20 alloc;
    ArrData_14098ce20 data;
    __forceinline Arr_14098ce20() {}
    __forceinline ~Arr_14098ce20() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct Base {
    void* vftable;
    uint16_t f08;
    uint16_t pad0A;
    uint32_t pad0C;
    __forceinline Base() : f08(0) {}
    __forceinline ~Base() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct Str {
    uint64_t ptr;
    uint32_t len;
    uint32_t pad;
    __forceinline Str() : ptr(0), len(0) {}
    __forceinline ~Str() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct MessageBoxData : Base {
    Str str;
    Arr_14098ce20 items;
    uint32_t f38;
    uint32_t f3C;
    uint64_t f40;
    uint64_t f48;

    static void* operator new(size_t sz) {
        // lazy one-time init of the memory manager before first allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline MessageBoxData()
        : Base(), str(), items(), f38(0), f3C(0xFFFFFFFFu), f40(0), f48(0xA) {
        vftable = vtbl_1418eec40;
    }
};

}
extern "C" char DAT_141984968[];
extern "C" char DAT_141984978[];
extern "C" char DAT_141984988[];
extern "C" char DAT_141984998[];
extern "C" char DAT_1419849a8[];
extern "C" char DAT_1419849b8[];
extern "C" char DAT_1419849c8[];
extern "C" char DAT_141a08158[];
extern "C" void BSAudio_ctor(void*) throw(...);  // 140cd4bb0
extern "C" void* vtbl_141a20738[];
namespace {
struct NullAudio {
    void* vt;
    char d[0x10];
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    NullAudio() {
        BSAudio_ctor(this);
        vt = vtbl_141a20738;
    }
};
}
extern "C" void* vtbl_141a207a0[];
extern "C" char DAT_141a207a0[];
extern "C" char DAT_141a20ca0[];
extern "C" char DAT_141a998a0[];
extern "C" char DAT_141915648[];
extern "C" char DAT_141abd018[];
extern "C" char DAT_141abd088[];
extern "C" char DAT_141abd0b0[];
extern "C" char DAT_141abd0d0[];
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" void* MovementAgentPathFollowerStandard_ctor_cca00(void* p);  // 1411cca00
extern "C" char DAT_141abe520[];
extern "C" char DAT_141abef50[];
extern "C" char DAT_141ac4538[];
extern "C" char DAT_141ac4570[];
extern "C" char DAT_141ac46f8[];
extern "C" char DAT_141ac48c0[];
extern "C" char DAT_141ac49c0[];
extern "C" char DAT_141ac4d48[];
extern "C" char DAT_141ac4e48[];
extern "C" char DAT_141ac4f70[];
extern "C" char DAT_141ac4fa8[];
extern "C" MovementArbiter* MovementArbiter_ctor_207f0(MovementArbiter* self);  // 1412207f0
extern "C" char DAT_141ac5178[];
extern "C" char DAT_141ac5210[];
extern "C" char DAT_141ac5828[];
extern "C" char DAT_141ac5898[];
extern "C" char DAT_141ac58d8[];
extern "C" char DAT_141ac5900[];
extern "C" MovementPathManagerAgent* MovementPathManagerAgent_ctor(MovementPathManagerAgent* self);  // 1411d30f0
extern "C" void MovementSampleTrail_ctor(void* p);  // 141250cd0
extern "C" void* MovementAgent_ctor_20020(MovementAgent* self);  // 141220020
extern "C" char vtbl_141ac60e0[];
extern "C" char vtbl_141ac6150[];
extern "C" char vtbl_141ac6178[];
extern "C" char vtbl_141ac61b8[];
namespace {

struct Base_14121d7b0 {
    void* vftable0;
    uint64_t f08;
    uint64_t f10;
    void* vftable18;
    void* vftable20;
    void* vftable28;
    __forceinline Base_14121d7b0() { MovementAgent_ctor_20020((MovementAgent*)this); }
    __forceinline ~Base_14121d7b0() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct ArrAlloc_14121d7b0 {
    char pad[0x10];
    __forceinline ArrAlloc_14121d7b0() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc_14121d7b0() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct ArrData_14121d7b0 {
    char pad[0x08];
    __forceinline ArrData_14121d7b0() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrData_14121d7b0() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct Arr_14121d7b0 {
    ArrAlloc_14121d7b0 alloc;
    ArrData_14121d7b0 data;
    __forceinline Arr_14121d7b0() {}
    __forceinline ~Arr_14121d7b0() { AtExitDestroy_BSFixedStringCS_Static(); }
};

struct MovementAgentActorAvoider : Base_14121d7b0 {
    uint32_t f30;
    uint32_t pad34;
    uint64_t f38;
    uint64_t f40;
    Arr_14121d7b0 arr48;
    uint32_t f60;
    uint32_t f64;
    uint32_t f68;
    uint32_t pad6C;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde250 is MemoryManager::GetThreadScrapHeap
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline MovementAgentActorAvoider()
        : Base_14121d7b0(), f30(0), f38(0), f40(0), arr48() {
        vftable0 = vtbl_141ac60e0;
        vftable18 = vtbl_141ac6150;
        vftable20 = vtbl_141ac6178;
        vftable28 = vtbl_141ac61b8;
        f60 = 0xFFFFFFFFu;
        *(uint64_t*)&f64 = 0;
    }
};

}
extern "C" char DAT_141ac6538[];
extern "C" char DAT_141ac65a8[];
extern "C" char DAT_141ac65d0[];
extern "C" char DAT_141ac6820[];
extern "C" char DAT_141ac6890[];
extern "C" char DAT_141ac68b8[];
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b72e0();
extern "C" void sub_1417b72f0();
extern "C" void dtor_1412233b0(void*);
extern "C" char vtbl_141ac6ad8[];
extern "C" char vtbl_141ac6c20[];
extern "C" char vtbl_141ac6c50[];
extern "C" void* DAT_143350fe0;
extern "C" int DAT_143350fe8;
extern "C" void* DAT_143350ff0;
extern "C" int DAT_143350ff8;
extern "C" unsigned int DAT_14369a278;
namespace {
struct BaseObj_1412233b0 {
    char pad[0x28];
    __forceinline BaseObj_1412233b0() { MovementArbiter_ctor_207f0((MovementArbiter*)this); }
    __forceinline ~BaseObj_1412233b0() { dtor_1412233b0(this); }
};

struct MidObj : BaseObj_1412233b0 {
    __forceinline MidObj() { *(void**)this = vtbl_141ac6ad8; }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { dtor_1412233b0(this); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() { dtor_1412233b0(this); }
};

struct Pair48 {
    SubA a;
    SubB b;
    __forceinline Pair48() : a(), b() {}
};

struct MovementHandlerArbiter : MidObj {
    int f28;
    uint32_t f2c_43[6];  // retail allocates 0x80 with p48 at +0x48; aligned uint64s here pushed every later
    uint32_t f44;  // field 8 bytes up (f70/f78 written at +0x78/+0x80, past the 0x88 object's retail layout)
    Pair48 p48;
    uint64_t f60;
    uint64_t f68;
    void* f70;
    void* f78;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline MovementHandlerArbiter() : f2c_43{}, f44(0) {}
};
}
extern "C" void sub_1415a743c_sized(void*, unsigned);
#pragma comment(linker, "/alternatename:sub_1415a743c_sized=sub_1415a743c")
extern "C" void sub_1417b7480();
extern "C" void dtor_141224590(void*);
extern "C" char vtbl_141ac71f8[];
extern "C" char vtbl_141ac7290[];
extern "C" char vtbl_141ac7380[];
extern "C" void* DAT_143351028;
extern "C" int DAT_143351030;
namespace {
struct BaseObj_141224590 {
    char pad[0x20];
    __forceinline BaseObj_141224590() { MovementArbiter_ctor_207f0((MovementArbiter*)this); }
    __forceinline ~BaseObj_141224590() { dtor_141224590(this); }
};

struct MidObj_141224590 : BaseObj_141224590 {
    __forceinline MidObj_141224590() {
        *(void**)this = vtbl_141ac71f8;
        *(void**)((char*)this + 0x18) = vtbl_141ac7290;
    }
};

struct SubA_141224590 {
    char pad[0x10];
    __forceinline SubA_141224590() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA_141224590() { dtor_141224590(this); }
};

struct SubB_141224590 {
    char pad[0x08];
    __forceinline SubB_141224590() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB_141224590() { dtor_141224590(this); }
};

struct Pair30 {
    SubA_141224590 a;
    SubB_141224590 b;
    __forceinline Pair30() : a(), b() {}
};

struct MovementPlannerArbiter : MidObj_141224590 {
    uint32_t f20;
    uint8_t f24;
    uint8_t pad25[3];
    uint32_t f28;
    uint32_t pad2c;
    Pair30 p30;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint64_t f60;
    void* f68;

    static void* operator new(size_t sz /* src: GUESS (medium) (allocation size) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p /* src: GUESS (low) (unused pointer) */) noexcept {
        (void)p;
    }

    __forceinline MovementPlannerArbiter() : f20(0), f24(1), f28(0), p30() {
        _ReadWriteBarrier();
    }
};
}
extern "C" void* BSTDerivedCreator_CreateImpl_273f0();  // 1412273f0
extern "C" char DAT_141ac75b0[];
extern "C" char DAT_141ac7620[];
extern "C" char DAT_141ac7a40[];
extern "C" char DAT_141ac7ab8[];
extern "C" char DAT_141ac7ae0[];
extern "C" char DAT_141ac7b20[];
extern "C" char DAT_141ac7bd0[];
extern "C" void MovementAgentPathFollowerFlight_ctor_741d0(void* p /* src: GUESS (low) */);  // 1415741d0
extern "C" char DAT_141ac7ed0[];
extern "C" char DAT_141ac7f48[];
extern "C" char DAT_141ac7f70[];
extern "C" char DAT_141ac7fb0[];
extern "C" char DAT_141ac8060[];
extern "C" char DAT_141ac8188[];
extern "C" char DAT_141ac81f8[];
namespace {
struct EhGuard {
    void** p;  // src: GUESS (low)
    ~EhGuard() {}
};
}
extern "C" char DAT_141ac8330[];
extern "C" char DAT_141ac83a0[];
extern "C" char DAT_141ac84d0[];
extern "C" char DAT_141ac8540[];
extern "C" char DAT_141ac8678[];
extern "C" char DAT_141ac86e8[];
extern "C" char DAT_141ac8820[];
extern "C" char DAT_141ac8890[];
extern "C" char DAT_141ac8a38[];
extern "C" char DAT_141ac8aa8[];
extern "C" char DAT_141ac8be0[];
extern "C" char DAT_141ac8c50[];
extern "C" void dtor_14122f180(void*);
extern "C" char vtbl_141ac9450[];
extern "C" char vtbl_141ac94c0[];
namespace {
struct BaseObj_14122f180 {
    char pad[0x20];
    __forceinline BaseObj_14122f180() { MovementPathManagerAgent_ctor((MovementPathManagerAgent*)this); }
    __forceinline ~BaseObj_14122f180() { dtor_14122f180(this); }
};

struct MidObj_14122f180 : BaseObj_14122f180 {
    __forceinline MidObj_14122f180() {
        *(void**)this = vtbl_141ac9450;
        *(void**)((char*)this + 0x18) = vtbl_141ac94c0;
    }
};

struct Sub38 {
    char pad[0x30];
    uint32_t x;
    uint32_t y;
    uint32_t z;
    uint32_t pad3c;
    __forceinline Sub38() {
        BSPathingLocation_ctor_b65c0(this);
        x = 0x7f7fffff;
        y = 0x7f7fffff;
        z = 0x7f7fffff;
    }
};

struct MovementPathManagerAgentAvoidBox : MidObj_14122f180 {
    uint32_t f20;
    uint32_t pad24;
    uint64_t f28;
    uint64_t f30;
    Sub38 s38;
    uint32_t f78;
    uint32_t pad7c;
    uint64_t f80;
    uint32_t f88;
    uint32_t pad8c;
    unsigned int f90[2];
    uint64_t f98;
    uint64_t fa0;
    uint64_t pad_a8;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        (void)p;
    }

    __forceinline MovementPathManagerAgentAvoidBox()
        : f20(0), f28(0), f30(0), s38(), f78(0xffffffff), f80(0), f88(0) {
        BSReadWriteLock_ctor(f90);
        f98 = 0;
        fa0 = 0;
    }
};
}
extern "C" int DAT_143351190;
extern "C" void* DAT_143351188;
extern "C" char DAT_141ac97f0[];
extern "C" char DAT_141ac9888[];
extern "C" char DAT_141ac98b0[];
extern "C" char DAT_141ac99b0[];
extern "C" void sub_1417b7890(void);
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" char DAT_141ac9b20[];
extern "C" char DAT_141ac9b90[];
extern "C" char DAT_141ac9da0[];
extern "C" char DAT_141ac9e10[];
extern "C" char DAT_141abee20[];
extern "C" char DAT_141aca328[];
extern "C" char DAT_141aca360[];

// sub_140324780  name: BSTDerivedCreator<BGSMusicPaletteTrack,BSIMusicTrack>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSIMusicTrack>; the name our header has for it from CommonLib; LE: Create)
// sub_140324780: allocate+construct BGSMusicPaletteTrack (0x90 bytes), returns object or null.
BSIMusicTrack* BSTDerivedCreator::CreateImpl_BGSMusicPaletteTrack() {
    SKD_FN(140324780);
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSMusicPaletteTrack* track = (BGSMusicPaletteTrack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
        if (track) {
            track->Construct();  // src: GUESS (low)
            *(void**)track = BGSMusicPaletteTrack_vftable;
            EHVectorConstructorIterator(&track->layers[0], 0x18, 3, BGSMusicPaletteTrack_Init, BGSMusicPaletteTrack_dtor_25320);  // src: GUESS (low)
            // reset state fields to their defaults
            *(unsigned long long*)&track->duration = 0;  // duration + fadeOutTime (one 8-byte store)
            track->playTime = 0;
            track->pauseTime = 0;
            *(unsigned long long*)&track->playingIndexes[0] = 0xFFFFFFFFFFFFFFFFull;
            *(unsigned int*)&track->playingIndexes[2] = 0xFFFFFFFF;
            return track;  // src: GUESS (low)
        }
        return track;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140324860  name: BSTDerivedCreator<BGSMusicPaletteTrack,BSIMusicTrack>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSMusicPaletteTrack,BSIMusicTrack>::`scalar deleting destructor', vtable sim 0.73)
// sub_140324860: IBSTCreator<BSIMusicTrack> scalar deleting dtor (vptr store, optional free of size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSMusicPaletteTrack(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140324860);
    *((void**)this) = IBSTCreator_BSIMusicTrack_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140325c10  name: BSTDerivedCreator<BGSMusicSilenceTrack,BSIMusicTrack>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSMusicSilenceTrack@@VBSIMusicTrack@@@@UBEPAVBSIMusicTrack@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSMusicSilenceTrack,BSIMusicTrack>::CreateImpl)
// Allocating ctor for BGSMusicSilenceTrack (0x38-byte object): guarded alloc, base ctor, vtable, zero fields.
BSIMusicTrack* BSTDerivedCreator::Create_BGSMusicSilenceTrack() {
    SKD_FN(140325c10);
    BGSMusicTrack* mem;  // src: GUESS (high) (raw allocation result, null-checked below)
    BGSMusicSilenceTrack* obj;  // src: GUESS (high) (same pointer as mem, written with fields)
    try {
        // One-time init of the memory manager, guarded by a state flag (2 = ready).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        mem = (BGSMusicTrack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (low)
        obj = (BGSMusicSilenceTrack*)mem;
        if (mem) {
            mem->Construct();  // src: GUESS (low)
            *(void**)obj = BGSMusicSilenceTrack_vftable;
            *(int*)&obj->duration = 0;
            obj->playTime = 0;
            obj->pauseTime = 0;
            return obj;  // src: GUESS (low)
        }
        return mem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140325cb0  name: BSTDerivedCreator<BGSMusicSilenceTrack,BSIMusicTrack>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSMusicSilenceTrack,BSIMusicTrack>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSIMusicTrack> scalar deleting dtor: set vtable, conditionally sized-free(this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSMusicSilenceTrack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140325cb0);
    *(void**)this = IBSTCreator_BSIMusicTrack_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140325d50  name: BSTDerivedCreator<BGSMusicSingleTrack,BSIMusicTrack>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSIMusicTrack>; the name our header has for it from CommonLib; LE: Create)
// Allocate and construct a 0x80-byte BGSMusicSingleTrack object; returns it or 0 on alloc failure.
BSIMusicTrack* BSTDerivedCreator::CreateImpl_BGSMusicSingleTrack() {
    SKD_FN(140325d50);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    TrackGuard g;
    g.p = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
    if (g.p) {
        BGSMusicSingleTrack* track = (BGSMusicSingleTrack*)g.p;  // src: GUESS (medium) new BGSMusicSingleTrack instance
        track->Construct();  // src: GUESS (low)
        *(void**)track = BGSMusicSingleTrack_vftable;
        *(void**)&track->trackID.fileCRC = 0;
        *(void**)&track->trackID.dirCRC = 0;
        *(void**)&track->finaleID.ext = 0;
        BSTArrayHeapAllocator_ctor((char*)&track->cuePoints);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&track->cuePoints.size);  // src: GUESS (low)
        track->cuePoints.size = 0;
        void* vtblRef[2];  // src: GUESS (medium) temp {vtable, owner} pair passed as obj
        vtblRef[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        vtblRef[1] = &track->cuePoints;
        BSTArrayBase_InitialReserve(&track->cuePoints.size, (void***)vtblRef, 0, 4);  // src: GUESS (low)
        *(void**)&track->nextCuePoint = 0;
        track->lastKnownPlaybackPosition = 0;
        track->loopData = 0;
        track->trackHandle.soundID = -1;
        track->trackHandle.assumeSuccess = 0;
        track->trackHandle.state = 0;
        track->finaleHandle = -1;
        track->finaleHandleAssumeSuccess.unk00 = 0;
        track->finaleHandleAssumeSuccess.unk04 = 0;
        return track;  // src: GUESS (low)
    } else {
        return 0;
    }
}

// sub_140325e80  name: BSTDerivedCreator<BGSMusicSingleTrack,BSIMusicTrack>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSMusicSingleTrack,BSIMusicTrack>::`scalar deleting destructor', vtable sim 0.73)
// sub_140325e80: IBSTCreator<BSIMusicTrack> scalar deleting dtor (vtable store, optional sized free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSMusicSingleTrack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140325e80);
    *(char**)this = IBSTCreator_BSIMusicTrack_vftable;
    // bit 0 set: free the object with a sized delete (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14032bb30  name: BSTDerivedCreator<BGSStandardSoundDef,BGSSoundDescriptor>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BGSSoundDescriptor>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a BGSStandardSoundDef (0x58 bytes).
BGSSoundDescriptor* BSTDerivedCreator::CreateImpl_BGSStandardSoundDef() {
    SKD_FN(14032bb30);
    return (BGSSoundDescriptor*)(new BGSStandardSoundDef());
}

// sub_14032bc30  name: BSTDerivedCreator<BGSStandardSoundDef,BGSSoundDescriptor>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTDerivedCreator@VBGSStandardSoundDef@@VBGSSoundDescriptor@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTDerivedCreator@VBGSStandardSoundDef@@VBGSSoundDescriptor@@)
// IBSTCreator<BGSSoundDescriptor> scalar deleting dtor: set vtable, conditionally free(this, 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSStandardSoundDef(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14032bc30);
    // store the vtable pointer, then free the object when bit 0 of the flag is set
    *(void**)this = IBSTCreator_BGSSoundDescriptor_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404228a0  name: BSTDerivedCreator<BGShkPhonemeController,BShkNonTransformController>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGShkPhonemeController@@VBShkNonTransformController@@@@UBEPAVBShkNonTransformController@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGShkPhonemeController,BShkNonTransformController>::CreateImpl)
// sub_1404228a0: lazy-init MM singleton, allocate 0x28-byte BGShkPhonemeController, init fields, return it or 0.
BShkNonTransformController* BSTDerivedCreator::Create_BGShkPhonemeController() {
    SKD_FN(1404228a0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGShkPhonemeController* controller = (BGShkPhonemeController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (!controller)
        return 0;
    controller->source = 0;
    controller->target = 0;
    *(void**)controller = BGShkPhonemeController_vftable;  // vtable pointer
    controller->targetName.data = 0;
    controller->findTargetAttemptsLeft = 6;
    return controller;  // src: GUESS (low)
}

// sub_140422930  name: BSTDerivedCreator<BGShkPhonemeController,BShkNonTransformController>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGShkPhonemeController,BShkNonTransformController>::`scalar deleting destructor', vtable sim 0.73)
// sub_140422930: scalar deleting dtor for IBSTCreator<BShkNonTransformController>; sets vptr, frees (size 8) if flags&1, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGShkPhonemeController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140422930);
    // Store the vtable pointer for this creator type before any free.
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044f8c0  name: BSTDerivedCreator<BGSPackageDataLocation,IPackageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IPackageData>; the name our header has for it from CommonLib; LE: Create)
// sub_14044f8c0: allocate 0x20-byte package-data object (vtables, +0x18 sub-object via sub_1404a3370); returns obj+8 or null
IPackageData* BSTDerivedCreator::CreateImpl_BGSPackageDataLocation() {
    SKD_FN(14044f8c0);
    BGSPackageDataLocation* pkg;  // src: GUESS (medium) package object being built
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_14044f8c0_obj* obj = (Struct_14044f8c0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw 0x20-byte allocation
    pkg = (BGSPackageDataLocation*)obj;
    if (obj) {
        obj->refCount = 1;
        obj->refCount = 0;
        // first vtable pair is written before the +0x18 sub-object is built
        obj->vtbl = BGSPackageDataPointerTemplate_IPackageDataAIWorldLocationHandle_PackageLocation_RefkPackageDataL_vftable;
        obj->unk08 = BGSPackageDataPointerTemplate_IPackageDataAIWorldLocationHandle_PackageLocation_RefkPackageDataL_vftable_IPack;
        obj->packageLocation = 0;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Opaque_14044f8c0_subMem* subMem = (Opaque_14044f8c0_subMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) raw 0x18-byte allocation for sub-object
        char* subObj;  // src: GUESS (medium) sub-object at +0x18
        if (subMem)
            subObj = PackageLocation_ctor_a3370((char*)subMem);
        else
            subObj = 0;
        *(char**)&pkg->packageLocation = subObj;
        // final vtable pair overwrites the first one
        *(void**)pkg = BGSPackageDataLocation_vftable;
        pkg->unk08 = BGSPackageDataLocation_vftable_IPackageData;
    } else {
        pkg = 0;
    }
    IPackageData* ret = (IPackageData*)&pkg->unk08;  // src: GUESS (medium) returned handle is obj+8
    if (!pkg)
        return 0;
    return ret;  // src: GUESS (low)
}

// sub_14044f9e0  name: BSTDerivedCreator<BGSPackageDataLocation,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataLocation,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044f9e0);
    // Reset the vtable pointer first, then free the block if the delete flag is set.
    *(char**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14044fa70  name: BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataTargetSelector@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>::CreateImpl)
// Allocates and initialises a BGSPackageDataTargetSelector (0x18-byte object with vtable) via the MM allocator.
IPackageData* BSTDerivedCreator::Create_BGSPackageDataTargetSelector() {
    SKD_FN(14044fa70);
    try {
        // One-time MM init guard: runs the init only until the flag reaches 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14044fa70_selector* selector = (Struct_14044fa70_selector*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        void** result = (void**)selector;  // src: GUESS (medium)
        Struct_14044e470* initResult = 0;  // src: GUESS (low)
        if (!selector)
            return 0;
        selector->refCount = (void*)1;
        selector->refCount = 0;
        selector->vtbl = BGSPackageDataPointerTemplate_IPackageData_PackageTarget_RefkPackageDataTargetSelectorTypeName_vftable;
        selector->target = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14044fa70_innerObj* innerObj = (Opaque_14044fa70_innerObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
        if (innerObj)
            initResult = (Struct_14044e470*)PackageTarget_ctor((char*)innerObj);
        ((Struct_BGSPackageDataTargetSelector_vftable*)result)->unk10 = initResult;
        *result = BGSPackageDataTargetSelector_vftable;
        return (IPackageData*)(result);
    } catch (...) {
        throw;
    }
}

// sub_14044fb70  name: BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataTargetSelector(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14044fb70);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044fcb0  name: BSTDerivedCreator<BGSPackageDataRefOLD,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataRefOLD,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// sub_14044fcb0: IBSTCreator<IPackageData> scalar deleting dtor (vtable store, optional free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataRefOLD(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fcb0);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 set: the deleting-dtor path frees the object
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14044fd40  name: BSTDerivedCreator<BGSPackageDataFloat,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataFloat@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataFloat,IPackageData>::CreateImpl)
// sub_14044fd40: lazy-init MM singleton, allocate 0x18-byte BGSPackageDataFloat, set vptr and zero fields
IPackageData* BSTDerivedCreator::Create_BGSPackageDataFloat() {
    SKD_FN(14044fd40);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSPackageDataFloat* pkgData;  // src: GUESS (medium) newly allocated BGSPackageDataFloat
    pkgData = (BGSPackageDataFloat*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low)
    if (pkgData) {
        // zero payload, then install vtable pointer
        pkgData->nameAndFlags = 0;
        *(char**)pkgData = BGSPackageDataFloat_vftable;
        *(unsigned*)pkgData->unk10 = 0;
    }
    return (IPackageData*)(pkgData);  // src: GUESS (low)
}

// sub_14044fdd0  name: BSTDerivedCreator<BGSPackageDataFloat,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataFloat,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, conditional sized free(8), return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataFloat(unsigned int flags) {
    SKD_FN(14044fdd0);
    // object's first qword is the vtable pointer
    (*(void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 of flags requests freeing the object, sized to 8 bytes
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14044fe60  name: BSTDerivedCreator<BGSPackageDataInt,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataInt@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataInt,IPackageData>::CreateImpl)
// sub_14044fe60: lazy MM init, allocate 0x18-byte BGSPackageDataInt, set vtable, zero fields.
IPackageData* BSTDerivedCreator::Create_BGSPackageDataInt() {
    SKD_FN(14044fe60);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    IPackageData* instance = (IPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (instance) {
        ((Struct_14044fe60_instance*)instance)->unk08 = 0;
        (*(void**)instance) = BGSPackageDataInt_vftable;
        ((Struct_14044fe60_instance*)instance)->unk10 = 0;
    }
    return instance;  // src: GUESS (low)
}

// sub_14044fef0  name: BSTDerivedCreator<BGSPackageDataInt,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataInt,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fef0);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    // bit 0 of flags requests freeing the object after the vtable is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044ff80  name: BSTDerivedCreator<BGSPackageDataBool,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataBool@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataBool,IPackageData>::CreateImpl)
// sub_14044ff80: allocate a BGSPackageDataBool (16 bytes) from the MM singleton, set vtable, zero +8.
IPackageData* BSTDerivedCreator::Create_BGSPackageDataBool() {
    SKD_FN(14044ff80);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSPackageDataBool* pkg = (BGSPackageDataBool*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) allocated BGSPackageDataBool instance
    if (pkg) {
        pkg->nameAndValue.data = 0;
        *(void**)pkg = BGSPackageDataBool_vftable;
    }
    return (IPackageData*)(pkg);  // src: GUESS (low)
}

// sub_140450000  name: BSTDerivedCreator<BGSPackageDataBool,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataBool,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vptr, optionally free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140450000);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140450090  name: BSTDerivedCreator<BGSPackageDataLocationWrapper,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataLocationWrapper@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataLocationWrapper,IPackageData>::CreateImpl)
// sub_140450090: allocate BGSPackageDataLocationWrapper (0x18 bytes) via MM, init vtables, return +8 subobject
IPackageData* BSTDerivedCreator::Create_BGSPackageDataLocationWrapper() {
    SKD_FN(140450090);
    void** wrapper;  // src: GUESS (medium) allocated 0x18-byte object
    // Lazily initialise the memory manager once; state value 2 means ready.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    wrapper = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    if (!wrapper)
        return 0;
    wrapper[2] = 0;
    // The two stored pointers are vtable addresses for the wrapper's subobjects.
    wrapper[0] = BGSPackageDataLocationWrapper_vftable;
    wrapper[1] = BGSPackageDataLocationWrapper_vftable_IPackageData;
    return (IPackageData*)(wrapper + 1);  // returns the +8 subobject
}

// sub_140450140  name: BSTDerivedCreator<BGSPackageDataLocationWrapper,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataLocationWrapper,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optionally sized-delete (8 bytes), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataLocationWrapper(bool del) {
    SKD_FN(140450140);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if (del) operator_delete_sized(this, 8);
    return this;
}

// sub_140452780  name: BSTDerivedCreator<BGSPackageDataObjectList,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataObjectList,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// sub_140452780: IBSTCreator<IPackageData> scalar deleting dtor (sets vptr, optionally frees 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataObjectList(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140452780);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404541b0  name: BSTDerivedCreator<BGSPackageDataRef,IPackageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IPackageData>; the name our header has for it from CommonLib; LE: Create)
IPackageData* BSTDerivedCreator::CreateImpl_BGSPackageDataRef() {
    SKD_FN(1404541b0);
    BGSPackageDataRef* pkgRef;  // src: GUESS (medium) (0x20 object returned to caller)
    try {
        char* alloc = nullptr;  // src: GUESS (medium) (raw 0x20 allocation)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        pkgRef = (BGSPackageDataRef*)alloc;
        if (alloc) {
            ((Struct_1404541b0_alloc*)alloc)->refCount = 1;
            _ReadWriteBarrier();
            ((Struct_1404541b0_alloc*)alloc)->refCount = 0;
            *(void**)alloc = BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName_vftable;
            ((Struct_1404541b0_alloc*)alloc)->unk08 = BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName_vftable_IPackageData;
            ((Struct_1404541b0_alloc*)alloc)->packageTarget = 0;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Opaque_1404541b0_innerRaw* innerRaw = (Opaque_1404541b0_innerRaw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (raw 0x18 allocation)
            char* innerObj;  // src: GUESS (medium) (inner 0x18 sub-object)
            if (innerRaw)
                innerObj = ((char* (*)(char* rawBlock /* src: GUESS (medium) (raw block to wrap) */))PackageTarget_ctor)((char*)innerRaw);
            else
                innerObj = 0;
            (*(char**)&pkgRef->packageTarget) = innerObj;
            (*(void**)pkgRef) = BGSPackageDataRef_vftable;
            pkgRef->unk08 = BGSPackageDataRef_vftable_IPackageData;
        } else {
            pkgRef = 0;
        }
    } catch (...) {
        throw;
    }
    IPackageData* result = (IPackageData*)&pkgRef->unk08;  // src: GUESS (high) (returned pointer is +8 past the object)
    if (!pkgRef)
        return 0;
    return result;
}

// sub_1404542d0  name: BSTDerivedCreator<BGSPackageDataRef,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataRef,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vptr, free with size 8 if flag bit 0 set, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataRef(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404542d0);
    *(char**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404548f0  name: BSTDerivedCreator<BGSPackageDataTopic,IPackageData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSPackageDataTopic,IPackageData>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404548f0: IBSTCreator<IPackageData> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSPackageDataTopic(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404548f0);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 of flags requests the delete (free 8 bytes) path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140454980  name: BSTDerivedCreator<BGSPackageDataTopic,IPackageData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSPackageDataTopic@@VIPackageData@@@@UBEPAVIPackageData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSPackageDataTopic,IPackageData>::CreateImpl)
// Allocates a 0x20-byte BGSPackageDataTopic-style object via MM, sets its vtable, inits subobject at +0x10.
IPackageData* BSTDerivedCreator::Create_BGSPackageDataTopic() {
    SKD_FN(140454980);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSPackageDataTopic* object = (BGSPackageDataTopic*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    BGSPackageDataTopic* result = object;  // src: GUESS (medium)
    if (!object)
        return 0;
    *(volatile unsigned long long*)&object->nameAndFlags.data = 1;
    *(volatile unsigned long long*)&object->nameAndFlags.data = 0;
    *(void**)object = BGSPackageDataTopic_vftable;
    BGSTopicSubtypeUnion_ctor((char*)&object->data[0]);
    return (IPackageData*)(result);
}

// sub_1404584b0  name: BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>::`scalar deleting destructor', vtable sim 0.73)
// Sets vtable of IBSTCreator<IAIWorldLocation>; if (flag & 1) releases this with size 8; returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404584b0);
    *(void**)this = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404584e0  name: BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404584e0: scalar deleting dtor; set vtable, free this (size 8) if flag bit0 set, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404584e0);
    *(void**)this = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458510  name: BSTDerivedCreator<BGSAIWorldLocationRefRadius,IAIWorldLocation>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSAIWorldLocationRefRadius,IAIWorldLocation>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458510);
    *((void**)this) = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458540  name: BSTDerivedCreator<BGSProcedureAcquireExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureAcquireExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, free if flag bit 0 set, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureAcquireExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458540);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458570  name: BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458570: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtbl store, optional sized free).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureActivateExecState(unsigned int flags) {
    SKD_FN(140458570);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404585a0  name: BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vptr, free if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404585a0);
    // Reset the vptr to this creator's vtable before any free.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404585d0  name: BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404585d0: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vtable, optionally frees, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureDialogueExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404585d0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests the delete (free) path
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140458600  name: BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458600: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees 8-byte object if a2&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458600);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458630  name: BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureEatExecState(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140458630);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458660  name: BSTDerivedCreator<BGSProcedureEscortExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureEscortExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// Sets IBSTCreator<IProcedureTreeExecState> vtable; if (flags & 1) frees this (size 8); returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureEscortExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458660);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458690  name: BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458690);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404586c0  name: BSTDerivedCreator<BGSProcedureFleeExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFleeExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFleeExecState(unsigned int flags) {
    SKD_FN(1404586c0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // flags bit 0 = delete after destruction; 8 is the object size passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404586f0  name: BSTDerivedCreator<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404586f0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags is the "free storage" request of a scalar deleting dtor
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140458720  name: BSTDerivedCreator<BGSProcedureFollowExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFollowExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140458720);
    // Store the global vtable pointer first; bit 0 of flags asks for the extra teardown call.
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140458750  name: BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureGuardExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458750);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests the deleting-destructor free of the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458780  name: BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458780: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; frees via sized delete when flags&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458780);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests the deleting variant: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404587b0  name: BSTDerivedCreator<BGSProcedureHoverExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureHoverExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IProcedureTreeExecState>: sets vptr, frees this (size 8) if bit0 of flags set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureHoverExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404587b0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit0 requests the deleting form: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404587e0  name: BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404587e0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458810  name: BSTDerivedCreator<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr; if (flags&1) free(this, 8); return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458810);
    // Stamp the vtable pointer first, as the destructor does before any free.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458840  name: BSTDerivedCreator<BGSProcedureOrbitExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureOrbitExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458840: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store, optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureOrbitExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140458840);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458870  name: BSTDerivedCreator<BGSProcedurePatrolExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedurePatrolExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedurePatrolExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458870);
    // Reset the vtable pointer to this class's vtable.
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404588a0  name: BSTDerivedCreator<BGSProcedureSandboxExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSandboxExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404588a0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store, optional free of 8-byte object).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSandboxExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404588a0);
    // Store the creator vtable pointer before the optional free.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404588d0  name: BSTDerivedCreator<BGSProcedureSayExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSayExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404588d0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (sets vptr, conditional free of size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSayExecState(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404588d0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458900  name: BSTDerivedCreator<BGSProcedureShoutExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IProcedureTreeExecState>; the LE vtable of the class has the same number of slots and this function there; 94 of 94 other sourced functions in this slot have the name)
// sub_140458900: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees this if flags&1, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureShoutExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458900);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 of flags requests freeing the object after the vptr reset.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458930  name: BSTDerivedCreator<BGSProcedureSitSleepExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSitSleepExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458930: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vftable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458930);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags is the scalar-deleting bit: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458960  name: BSTDerivedCreator<BGSProcedureTravelExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTravelExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, optionally sized-free (8 bytes), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTravelExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458960);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;  // store the class vtable pointer
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // bit 0 set: sized free of 8 bytes
    return this;  // src: GUESS (low)
}

// sub_140458990  name: BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeItem> scalar deleting dtor: set vptr, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeProcedure(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458990);
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404589c0  name: BSTDerivedCreator<BGSProcedureTreeRandom,IProcedureTreeItem>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeRandom,IProcedureTreeItem>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404589c0: IBSTCreator<IProcedureTreeItem> scalar deleting dtor (vptr store, conditional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404589c0);
    *(char**)this = IBSTCreator_IProcedureTreeItem_vftable;
    // bit 0 set means the caller wants the object freed (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404589f0  name: BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404589f0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458a20  name: BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeItem> scalar deleting dtor: set vftable; if (flag & 1) free(this, 8); return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeSequence(unsigned int flag) {
    SKD_FN(140458a20);
    *(void**)this = IBSTCreator_IProcedureTreeItem_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140458a50  name: BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, optional sized delete, return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458a50);
    // reset the vtable pointer to this class's vtable
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (8-byte sized delete)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458a80  name: BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458a80: IBSTCreator<IProcedureTreeItem> scalar deleting dtor (sets vtable, optional free with size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140458a80);
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    // bit 0 set: free the object (size 8) after resetting the vtable
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458ab0  name: BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458ab0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (sets vtable, frees if flags&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int flags) {
    SKD_FN(140458ab0);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140458ae0  name: BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor: set vtable, then conditionally free `this` (size 8) when bit 0 of flags is set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeStacked(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458ae0);
    // Install this class's vtable before any memory is released.
    *(void**)this = IBSTCreator_IProcedureTreeItem_vftable;
    // Bit 0 set on the deleting-destructor flag means free the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458b10  name: BSTDerivedCreator<BGSProcedureTreeStackedExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTreeStackedExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458b10: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtbl store, optional free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458b10);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140458b40  name: BSTDerivedCreator<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// Sets IBSTCreator vtable on this; if (flags & 1) releases via sub_1415a743c; returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458b40);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140458b70  name: BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vtable, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUseMagicExecState(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140458b70);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140458ba0  name: BSTDerivedCreator<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458ba0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtbl store, conditional sized delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flags) {
    SKD_FN(140458ba0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests deletion; the object is 8 bytes
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140458bd0  name: BSTDerivedCreator<BGSProcedureWaitExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureWaitExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458bd0: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, conditionally frees (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureWaitExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140458bd0);
    // Reset the vptr to the base creator vtable before any free.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 of the flags requests the deleting-dtor free of the 8-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458c00  name: BSTDerivedCreator<BGSProcedureWanderExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureWanderExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458c00: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (sets vptr; optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureWanderExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140458c00);
    // Reset the vptr first; bit 0 of the flags selects whether the object is freed.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140459580  name: BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSAIWorldLocationInteriorCell@@VIAIWorldLocation@@@@UBEPAVIAIWorldLocation@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>::CreateImpl)
long long BSTDerivedCreator::Create_BGSAIWorldLocationInteriorCell() {
    SKD_FN(140459580);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSAIWorldLocationInteriorCell* block = (BGSAIWorldLocationInteriorCell*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            return (long long)BGSAIWorldLocationInteriorCell_ctor((BGSAIWorldLocationPointRadius*)block);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1404595e0  name: BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSAIWorldLocationPointRadius@@VIAIWorldLocation@@@@UBEPAVIAIWorldLocation@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSAIWorldLocationPointRadius,IAIWorldLocation>::CreateImpl)
// sub_1404595e0: lazy-init MM singleton, allocate 0x38 bytes, pass non-null result to sub_140448bc0, else return 0.
IAIWorldLocation* BSTDerivedCreator::Create_BGSAIWorldLocationPointRadius() {
    SKD_FN(1404595e0);
    try {
        // Run MM singleton init once; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1404595e0_block* block = (Opaque_1404595e0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) 0x38-byte allocation
        if (block)
            return (IAIWorldLocation*)(BGSAIWorldLocationPointRadius_ctor(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459640  name: BSTDerivedCreator<BGSAIWorldLocationRefRadius,IAIWorldLocation>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSAIWorldLocationRefRadius@@VIAIWorldLocation@@@@UBEPAVIAIWorldLocation@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSAIWorldLocationRefRadius,IAIWorldLocation>::CreateImpl)
// sub_140459640: lazy-init MM singleton, allocate 0x20 bytes, construct via sub_140447c90 if non-null.
IAIWorldLocation* BSTDerivedCreator::Create_BGSAIWorldLocationRefRadius() {
    SKD_FN(140459640);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140459640_mem* mem = (Opaque_140459640_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw 0x20-byte allocation
        if (mem)
            return (IAIWorldLocation*)(BGSAIWorldLocationRefRadius_ctor_47c90(mem));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1404596a0  name: BSTDerivedCreator<BGSProcedureAcquireExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureAcquireExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureAcquireExecState,IProcedureTreeExecState>::CreateImpl)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureAcquireExecState() {
    SKD_FN(1404596a0);
    try {
        // Run the one-time MemoryManager init unless the once-flag already reads 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureAcquireExecState* allocation = (BGSProcedureAcquireExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (allocation)
            return (IProcedureTreeExecState*)(allocation->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459700  name: BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureActivateExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>::CreateImpl)
// Lazy-init MM allocate 0x38 bytes and construct via sub_14045f240; returns object or null.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureActivateExecState() {
    SKD_FN(140459700);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureActivateExecState* mem = (BGSProcedureActivateExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) allocated BSTDerivedCreator storage
        if (mem)
            return (IProcedureTreeExecState*)(BGSProcedureActivateExecState_ctor(mem));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459760  name: BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureDialogueActivateExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459760: lazy-init MM singleton, allocate 0x48 bytes, pass to sub_140462e00 (else null).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureDialogueActivateExecState() {
    SKD_FN(140459760);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureDialogueActivateExecState* block = (BGSProcedureDialogueActivateExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) 0x48-byte allocation
        if (block)
            return (IProcedureTreeExecState*)(block->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459850  name: BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureDoneExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459850: lazy-init MM singleton, allocate 8 bytes, set BGSProcedureDoneExecState vtable, return ptr.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureDoneExecState() {
    SKD_FN(140459850);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSProcedureDoneExecState* procedure = (BGSProcedureDoneExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) (8-byte object whose first word is a vtable)
    if (procedure)
        *(void**)procedure = BGSProcedureDoneExecState_vftable;  // sets the vtable pointer
    return (IProcedureTreeExecState*)procedure;  // src: GUESS (low)
}

// sub_1404598b0  name: BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureEatExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>::CreateImpl)
// sub_1404598b0: lazy-init MM singleton, allocate 0x18-byte BGSProcedureEatExecState, init fields, return it.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureEatExecState() {
    SKD_FN(1404598b0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    IProcedureTreeExecState* obj = (IProcedureTreeExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (obj) {
        // zero the 8-byte slot, install the vtable-like pointer, clear the int and set the short flags
        ((Struct_1404598b0_obj*)obj)->targetFoodObject = 0;
        *(void**)obj = BGSProcedureEatExecState_vftable;
        ((Struct_1404598b0_obj*)obj)->targetFoodType = 0;
        ((Struct_1404598b0_obj*)obj)->ateRealFood = 0x100;
    }
    return obj;  // src: GUESS (low)
}

// sub_140459920  name: BSTDerivedCreator<BGSProcedureEscortExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureEscortExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureEscortExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459920: lazy-init MM singleton, allocate 0x40 bytes, pass result to sub_140467130 (else null)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureEscortExecState() {
    SKD_FN(140459920);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureEscortExecState* block = (BGSProcedureEscortExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium) raw 0x40-byte allocation from MM
    if (block)
        return (IProcedureTreeExecState*)(BGSProcedureEscortExecState_ctor(block));
    return 0;
}

// sub_140459980  name: BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFindExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>::CreateImpl)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureFindExecState() {
    SKD_FN(140459980);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSProcedureFindExecState* instance = (BGSProcedureFindExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (instance) {
        instance->location = 0;
        *(void**)instance = BGSProcedureFindExecState_vftable;  // offset 0 holds the vtable pointer
        *(unsigned int*)&instance->unk10 = 0;
        instance->unk10[4] = 0;
    }
    return (IProcedureTreeExecState*)(instance);  // src: GUESS (low)
}

// sub_1404599f0  name: BSTDerivedCreator<BGSProcedureFleeExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFleeExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFleeExecState,IProcedureTreeExecState>::CreateImpl)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureFleeExecState() {
    SKD_FN(1404599f0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureFleeExecState* allocated = (BGSProcedureFleeExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (high)
        if (allocated)
            return (IProcedureTreeExecState*)(allocated->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459a50  name: BSTDerivedCreator<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFlightGrabExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459a50: lazy-init MM singleton, allocate 0x20 bytes, pass to sub_14046e230 if non-null.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureFlightGrabExecState() {
    SKD_FN(140459a50);
    // Init the memory manager once; state 2 means already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140459a50_block* block = (Opaque_140459a50_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) 32-byte allocation
    if (block)
        return (IProcedureTreeExecState*)(BGSProcedureFlightGrabExecState_ctor((char*)block));
    return 0;
}

// sub_140459ab0  name: BSTDerivedCreator<BGSProcedureFollowExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFollowExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFollowExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459ab0: MemoryManager once-guard, alloc 0x48 bytes, construct via sub_14046f7f0 if non-null.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureFollowExecState() {
    SKD_FN(140459ab0);
    try {
        // One-time init of the memory manager; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14046f7f0* block = (Struct_14046f7f0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium) 0x48-byte allocation
        if (block)
            return (IProcedureTreeExecState*)(BGSProcedureFollowExecState_ctor(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459b10  name: BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureGuardExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459b10: lazy-init MM allocate 0x18 bytes and set BGSProcedureGuardExecState vtable (zeroed fields).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureGuardExecState() {
    SKD_FN(140459b10);
    void** obj;  // src: GUESS (medium) freshly allocated 0x18-byte object
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    if (obj) {
        ((Struct_BGSProcedureGuardExecState_vftable*)obj)->unk08 = 0;
        *obj = BGSProcedureGuardExecState_vftable;  // vtable pointer for BGSProcedureGuardExecState
        ((Struct_BGSProcedureGuardExecState_vftable*)obj)->unk10 = 0;
    }
    return (IProcedureTreeExecState*)(obj);  // src: GUESS (low)
}

// sub_140459b80  name: BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureHoldPositionExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459b80: lazy-init MM singleton, allocate 16-byte BGSProcedureHoldPositionExecState, set vtable, return it (or null).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureHoldPositionExecState() {
    SKD_FN(140459b80);
    // Run the one-time MM init unless the once-flag already reads 2.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureHoldPositionExecState* holdPositionState = (BGSProcedureHoldPositionExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (holdPositionState) {
        // Clear the second qword, then install the vtable pointer in the first.
        holdPositionState->holdLocation = 0;
        *(char**)holdPositionState = BGSProcedureHoldPositionExecState_vftable;
    }
    return (IProcedureTreeExecState*)(holdPositionState);  // src: GUESS (low)
}

// sub_140459be0  name: BSTDerivedCreator<BGSProcedureHoverExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureHoverExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureHoverExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459be0: lazy-init MM singleton, allocate 0x20 bytes, post-process via sub_140475600 (else null).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureHoverExecState() {
    SKD_FN(140459be0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Opaque_140459be0_allocated* allocated = (Opaque_140459be0_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw 0x20-byte block from MM
        if (allocated)
            return (IProcedureTreeExecState*)(BGSProcedureHoverExecState_ctor((char*)allocated));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459c40  name: BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureKeepAnEyeOnExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>::CreateImpl)
// Lazy-init MM guard, allocate 0x18 bytes, set BGSProcedureKeepAnEyeOnExecState vtable and zero fields.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureKeepAnEyeOnExecState() {
    SKD_FN(140459c40);
    BGSProcedureKeepAnEyeOnExecState* obj;  // src: GUESS (medium) (allocated instance being constructed)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (BGSProcedureKeepAnEyeOnExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low)
    if (obj) {
        obj->observationLoc = 0;
        *(void**)obj = BGSProcedureKeepAnEyeOnExecState_vftable;
        obj->endPursuitLoc = 0;
    }
    return (IProcedureTreeExecState*)(obj);  // src: GUESS (low)
}

// sub_140459cb0  name: BSTDerivedCreator<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureLockUnlockExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459cb0: lazy-init MM singleton, allocate 0x18 bytes, wrap via sub_140476e90 (else NULL).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureLockUnlockExecState() {
    SKD_FN(140459cb0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140476e90* block = (Struct_140476e90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) raw 0x18-byte allocation
        if (block)
            return (IProcedureTreeExecState*)(BGSProcedureLockUnlockExecState_ctor(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459d10  name: BSTDerivedCreator<BGSProcedureOrbitExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureOrbitExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureOrbitExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459d10: once-init MM singleton, allocate 0x20 bytes, pass result to sub_140478a90 (else return 0).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureOrbitExecState() {
    SKD_FN(140459d10);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140459d10_allocation* allocation = (Opaque_140459d10_allocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (0x20-byte block from MM)
        if (allocation)
            return (IProcedureTreeExecState*)(BGSProcedureOrbitExecState_ctor((char*)allocation));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459d70  name: BSTDerivedCreator<BGSProcedurePatrolExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedurePatrolExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedurePatrolExecState,IProcedureTreeExecState>::CreateImpl)
// Lazy-init MM singleton, allocate 0x58 bytes, pass non-null result to sub_14047bbc0.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedurePatrolExecState() {
    SKD_FN(140459d70);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedurePatrolExecState* alloc = (BGSProcedurePatrolExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (high)
        if (alloc)
            return (IProcedureTreeExecState*)(alloc->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459dd0  name: BSTDerivedCreator<BGSProcedureSandboxExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSandboxExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSandboxExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459dd0: lazy-init MM singleton, allocate 0xB8 bytes, then construct via sub_14047dd90 (or return null).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureSandboxExecState() {
    SKD_FN(140459dd0);
    try {
        // one-time init guard: state 2 means the MemoryManager is already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureSandboxExecState* block = (BGSProcedureSandboxExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, 0);  // src: GUESS (medium)
        if (block)
            return (IProcedureTreeExecState*)(block->Construct());
        else
            return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459e30  name: BSTDerivedCreator<BGSProcedureSayExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSayExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSayExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459e30: lazy-init MM singleton, allocate 0x10 bytes, construct BGSProcedureSayExecState (vptr + byte at +8).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureSayExecState() {
    SKD_FN(140459e30);
    // Run the one-time MemoryManager init unless the once-flag is already 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSProcedureSayExecState* sayExecState = (BGSProcedureSayExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (sayExecState) {
        // Clear the flag byte at +8, then store the vtable pointer at +0.
        sayExecState->beganSpeaking[0] = 0;
        *(void**)sayExecState = BGSProcedureSayExecState_vftable;
    }
    return (IProcedureTreeExecState*)(sayExecState);  // src: GUESS (low)
}

// sub_140459e90  name: BSTDerivedCreator<BGSProcedureShoutExecState,IProcedureTreeExecState>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IProcedureTreeExecState>; the name our header has for it from CommonLib; LE: Create)
IProcedureTreeExecState* BSTDerivedCreator::CreateImpl_BGSProcedureShoutExecState() {
    SKD_FN(140459e90);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureShoutExecState* block = (BGSProcedureShoutExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (block)
            return (IProcedureTreeExecState*)(block->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459ef0  name: BSTDerivedCreator<BGSProcedureSitSleepExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSitSleepExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSitSleepExecState,IProcedureTreeExecState>::CreateImpl)
// sub_140459ef0: lazy-init MM singleton, allocate 0x28 bytes, forward to sub_1404867e0 (NULL if alloc fails)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureSitSleepExecState() {
    SKD_FN(140459ef0);
    // Run the MM singleton's one-time init unless the once-flag is already set to 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1404867e0* block = (Struct_1404867e0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (block)
        return (IProcedureTreeExecState*)(BGSProcedureSitSleepExecState_ctor(block));
    return 0;
}

// sub_140459f50  name: BSTDerivedCreator<BGSProcedureTravelExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTravelExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTravelExecState,IProcedureTreeExecState>::CreateImpl)
// Guarded one-time init of mm singleton, allocate 0x28 bytes, pass result to sub_140488390 (else return 0).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureTravelExecState() {
    SKD_FN(140459f50);
    try {
        // Run the one-time init unless the guard has already reached 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140488390* block = (Struct_140488390*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (block)
            return (IProcedureTreeExecState*)(BGSProcedureTravelExecState_ctor(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140459fb0  name: BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeProcedure@@VIProcedureTreeItem@@@@UBEPAVIProcedureTreeItem@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>::CreateImpl)
// sub_140459fb0: lazy MM-singleton init, allocate 0x18 bytes, wrap the result via sub_14048a3f0 (or return 0).
IProcedureTreeItem* BSTDerivedCreator::Create_BGSProcedureTreeProcedure() {
    SKD_FN(140459fb0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate the 0x18-byte block
        BGSProcedureTreeProcedure* allocated = (BGSProcedureTreeProcedure*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (allocated)
            return (IProcedureTreeItem*)(allocated->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14045a010  name: BSTDerivedCreator<BGSProcedureTreeRandom,IProcedureTreeItem>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeRandom@@VIProcedureTreeItem@@@@UBEPAVIProcedureTreeItem@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeRandom,IProcedureTreeItem>::CreateImpl)
// BGSProcedureTreeRandom factory: alloc 0x38 from MM, base ctor, set vtable and flag, return object or null.
IProcedureTreeItem* BSTDerivedCreator::Create_BGSProcedureTreeRandom() {
    SKD_FN(14045a010);
    try {
        // one-time MemoryManager init, state 2 means ready
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x38-byte object from MemoryManager
        BGSProcedureTreeRandom* procedure = (BGSProcedureTreeRandom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!procedure)
            return 0;
        // base-class constructor (BGSProcedureTreeBranch)
        BGSProcedureTreeBranch_ctor((BGSProcedureTreeBranch*)procedure);
        // install the derived vtable pointer
        *(void**)procedure = BGSProcedureTreeRandom_vftable;
        // flag at +0x30 set on creation
        procedure->tryEachBeforeRepeating = 1;
        return (IProcedureTreeItem*)(procedure);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14045a090  name: BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IProcedureTreeExecState>; the name our header has for it from CommonLib; LE: Create)
// sub_14045a090: allocate+init BGSProcedureTreeRandomExecState (0x30 bytes), reserve its array, return it or null.
IProcedureTreeExecState* BSTDerivedCreator::CreateImpl_BGSProcedureTreeRandomExecState() {
    SKD_FN(14045a090);
    try {
        // one-time init of the memory manager, guarded by the 2 "initialised" flag
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureTreeRandomExecState* state = (BGSProcedureTreeRandomExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) (object allocated from MemoryManager, 0x30 bytes)
        if (!state)
            return 0;
        state->childState = 0;
        *(void**)state = BGSProcedureTreeRandomExecState_vftable;  // vtable of the exec-state class
        state->permutationArrayIndex = 0;
        BSTArrayHeapAllocator_ctor((char*)&state->permutationA);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&state->permutationA.size);  // src: GUESS (low)
        ArrFunctor arrFunctor;  // src: GUESS (medium) (functor passed to array reserve call)
        arrFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arrFunctor.data = (char*)&state->permutationA;
        BSTArrayBase_InitialReserve(&state->permutationA.size, (void***)&arrFunctor, 4, 4);  // src: GUESS (low)
        return (IProcedureTreeExecState*)(state);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14045a170  name: BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeSequence@@VIProcedureTreeItem@@@@UBEPAVIProcedureTreeItem@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>::CreateImpl)
// sub_14045a170: guarded allocate of 0x30-byte BGSProcedureTreeSequence, init, set vtable; null on alloc failure.
IProcedureTreeItem* BSTDerivedCreator::Create_BGSProcedureTreeSequence() {
    SKD_FN(14045a170);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) raw block from MemoryManager
    if (!mem)
        return nullptr;
    BGSProcedureTreeSequenceObj* seq = new (mem) BGSProcedureTreeSequenceObj();  // src: GUESS (medium) placement-new target
    return (IProcedureTreeItem*)(seq);  // src: GUESS (low)
}

// sub_14045a1f0  name: BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeSequenceExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>::CreateImpl)
// sub_14045a1f0: lazy-init MM and allocate+init BGSProcedureTreeSequenceExecState (0x18 bytes).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureTreeSequenceExecState() {
    SKD_FN(14045a1f0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureTreeSequenceExecState* execState = (BGSProcedureTreeSequenceExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) allocated 0x18-byte exec state
    if (execState) {
        // zero the 8-byte field at +0x8, store vtable-like pointer at +0x0, clear the dword at +0x10
        *(unsigned long long*)&execState->childState = 0;
        *(void**)execState = BGSProcedureTreeSequenceExecState_vftable;
        *(unsigned*)&execState->nodeIndex[0] = 0;
    }
    return (IProcedureTreeExecState*)execState;  // src: GUESS (low)
}

// sub_14045a260  name: BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeSimultaneous@@VIProcedureTreeItem@@@@UBEPAVIProcedureTreeItem@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>::CreateImpl)
// Allocates and constructs a BGSProcedureTreeSimultaneous (0x40 bytes) from the MM singleton; returns null on failure.
IProcedureTreeItem* BSTDerivedCreator::Create_BGSProcedureTreeSimultaneous() {
    SKD_FN(14045a260);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    try {
        BGSProcedureTreeSimultaneous* proc = (BGSProcedureTreeSimultaneous*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
        if (!proc)
            return 0;
        ((BGSProcedureTreeBranch*)proc)->Construct();  // src: GUESS (low)
        (*(void**)proc) = BGSProcedureTreeSimultaneous_vftable;
        (*(unsigned long long*)&proc->flagOverrides) = 0;
        proc->unk38 = 0;
        return (IProcedureTreeItem*)(proc);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14045a2e0  name: BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IProcedureTreeExecState>; the name our header has for it from CommonLib; LE: Create)
// Allocates a 0x20-byte BGSProcedureTreeSimultaneousExecState, sets its vtable, runs two member ctors.
IProcedureTreeExecState* BSTDerivedCreator::CreateImpl_BGSProcedureTreeSimultaneousExecState() {
    SKD_FN(14045a2e0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureTreeSimultaneousExecState* state = (BGSProcedureTreeSimultaneousExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (!state)
            return nullptr;
        *(void**)state = BGSProcedureTreeSimultaneousExecState_vftable;  // vtable pointer
        BSTArrayHeapAllocator_ctor((char*)&state->childInfoA);  // first member ctor (src: GUESS (low))
        BSTArrayBase_ctor((char*)&state->childInfoA.size);  // second member ctor (src: GUESS (low))
        return (IProcedureTreeExecState*)(state);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14045a380  name: BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeStacked@@VIProcedureTreeItem@@@@UBEPAVIProcedureTreeItem@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>::CreateImpl)
// Allocates a 0x30-byte BGSProcedureTreeStacked (lazy MM init), runs its ctor, sets vtable; returns it or null.
IProcedureTreeItem* BSTDerivedCreator::Create_BGSProcedureTreeStacked() {
    SKD_FN(14045a380);
    try {
        // Lazily initialise the memory manager on first use.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* tree = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (!tree)
            return nullptr;
        ((BGSProcedureTreeBranch*)tree)->Construct();  // src: GUESS (low)
        // Install the vtable pointer after the constructor has run.
        *(char**)tree = BGSProcedureTreeStacked_vftable;
        return (IProcedureTreeItem*)(tree);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14045a400  name: BSTDerivedCreator<BGSProcedureTreeStackedExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTreeStackedExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTreeStackedExecState,IProcedureTreeExecState>::CreateImpl)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureTreeStackedExecState() {
    SKD_FN(14045a400);
    // one-time memory manager init; state 2 means already initialised
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureTreeStackedExecState* execState = (BGSProcedureTreeStackedExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (execState) {
        execState->childState = 0;
        *(void**)execState = BGSProcedureTreeStackedExecState_vftable;
        *(int*)&execState->nodeIndex = 0;
    }
    return (IProcedureTreeExecState*)(execState);  // src: GUESS (low)
}

// sub_14045a470  name: BSTDerivedCreator<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUseIdleMarkerExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>::CreateImpl)
// sub_14045a470: lazy-init MM singleton, allocate 0x30 bytes, pass non-null result to sub_14048d840.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureUseIdleMarkerExecState() {
    SKD_FN(14045a470);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_14048d840* block = (Struct_14048d840*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) raw 0x30-byte allocation
        if (block)
            return (IProcedureTreeExecState*)(BGSProcedureUseIdleMarkerExecState_ctor(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14045a4d0  name: BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUseMagicExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>::CreateImpl)
// Lazy-inits the MM singleton, allocates 0x60 bytes from it, and passes the block to sub_140490420 (null if allocation fails).
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureUseMagicExecState() {
    SKD_FN(14045a4d0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureUseMagicExecState* block = (BGSProcedureUseMagicExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
        if (block)
            return (IProcedureTreeExecState*)(block->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14045a530  name: BSTDerivedCreator<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUseWeaponExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>::CreateImpl)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureUseWeaponExecState() {
    SKD_FN(14045a530);
    try {
        // One-time init of the memory manager when the guard is not yet set to 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureUseWeaponExecState* alloc = (BGSProcedureUseWeaponExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
        if (alloc)
            return (IProcedureTreeExecState*)(BGSProcedureUseWeaponExecState_ctor((char*)alloc));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14045a590  name: BSTDerivedCreator<BGSProcedureWaitExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureWaitExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureWaitExecState,IProcedureTreeExecState>::CreateImpl)
// BGSProcedureWaitExecState-style allocator: lazy MM init, alloc 0x10, set vptr and float 1.0 (-1.0f) at +8.
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureWaitExecState() {
    SKD_FN(14045a590);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureWaitExecState* allocated = (BGSProcedureWaitExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (allocated) {
        // +8 holds the float 1.0f; first qword is the vtable pointer
        *(unsigned*)&allocated->unk08 = 0xBF800000u;
        *(char**)allocated = BGSProcedureWaitExecState_vftable;
    }
    return (IProcedureTreeExecState*)(allocated);  // src: GUESS (low)
}

// sub_14045a5f0  name: BSTDerivedCreator<BGSProcedureWanderExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureWanderExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureWanderExecState,IProcedureTreeExecState>::CreateImpl)
IProcedureTreeExecState* BSTDerivedCreator::Create_BGSProcedureWanderExecState() {
    SKD_FN(14045a5f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14045a5f0_block* block = (Opaque_14045a5f0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (block)
            return (IProcedureTreeExecState*)(BGSProcedureWanderExecState_ctor((char*)block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14045ce00  name: BSTDerivedCreator<BGSProcedureDone,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureDone,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_14045ce00: IBSTCreator<IProcedure> scalar deleting dtor (set vptr; if (flags&1) sized free(8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureDone(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045ce00);
    // reset vptr to this class's vtable before any free
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045cf50  name: BSTDerivedCreator<BGSProcedureDone,IProcedure>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IProcedure>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a BGSProcedureDone (0x38 bytes).
IProcedure* BSTDerivedCreator::CreateImpl_BGSProcedureDone() {
    SKD_FN(14045cf50);
    return (IProcedure*)(new BGSProcedureDone());
}

// sub_14045ec20  name: BSTDerivedCreator<BGSProcedureAcquire,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureAcquire,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureAcquire(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14045ec20);
    // Reset the vptr to the IBSTCreator<IProcedure> vtable before any free.
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045ed50  name: BSTDerivedCreator<BGSProcedureAcquire,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureAcquire@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureAcquire,IProcedure>::CreateImpl)
// sub_14045ed50: lazy-init MM singleton, allocate 0x38-byte BGSProcedureAcquire, run ctor, set vtable.
void** BSTDerivedCreator::Create_BGSProcedureAcquire() {
    SKD_FN(14045ed50);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSProcedureAcquire* acquire = (BGSProcedureAcquire*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (0x38-byte allocation, BGSProcedureAcquire)
    if (!acquire)
        return 0;
    acquire->Construct_14045eaa0();  // base ctor, src: GUESS (low)
    *(void**)acquire = BGSProcedureAcquire_vftable;  // vtable pointer
    return (void**)acquire;  // src: GUESS (low)
}

// sub_140461880  name: BSTDerivedCreator<BGSProcedureActivate,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureActivate,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140461880: scalar deleting destructor, sets IBSTCreator<IProcedure> vtable, frees with size 8 if flag bit 0 set
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureActivate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140461880);
    // first qword is the vtable pointer
    (*(void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404619d0  name: BSTDerivedCreator<BGSProcedureActivate,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureActivate@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureActivate,IProcedure>::CreateImpl)
// Lazy-init MM allocate (0x38 bytes) + construct + set vtable; returns object or null.
IProcedure* BSTDerivedCreator::Create_BGSProcedureActivate() {
    SKD_FN(1404619d0);
    try {
        // Initialise the memory manager once (state 2 means ready)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureActivate* object = (BGSProcedureActivate*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!object)
            return nullptr;
        object->Construct_14045eaa0();
        // Base constructor has run; install the derived vtable pointer
        (*(void**)object) = BGSProcedureActivate_vftable;
        return object;
    } catch (...) {
        throw;
    }
}

// sub_140462580  name: BSTDerivedCreator<BGSProcedureDialogue,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureDialogue,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140462580: scalar deleting dtor for IBSTCreator<IProcedure>; sets vptr, frees this (size 8) if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureDialogue(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140462580);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404625f0  name: BSTDerivedCreator<BGSProcedureDialogue,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureDialogue@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureDialogue,IProcedure>::CreateImpl)
// Allocates a 0x38-byte BGSProcedureDialogue via the MM, runs its ctor, sets vtable; null on failure.
void** BSTDerivedCreator::Create_BGSProcedureDialogue() {
    SKD_FN(1404625f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap allocates the 0x38-byte object
        BGSProcedureDialogue* dialogue = (BGSProcedureDialogue*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!dialogue)
            return nullptr;
        dialogue->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)dialogue = BGSProcedureDialogue_vftable;
        return (void**)dialogue;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404643a0  name: BSTDerivedCreator<BGSProcedureDialogueActivate,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureDialogueActivate,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureDialogueActivate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404643a0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404644a0  name: BSTDerivedCreator<BGSProcedureDialogueActivate,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureDialogueActivate@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureDialogueActivate,IProcedure>::CreateImpl)
// sub_1404644a0: lazily-initialised MM allocate of 0x38-byte object; ctor sub_14045eaa0; set vftable; return it or null
IProcedure* BSTDerivedCreator::Create_BGSProcedureDialogueActivate() {
    SKD_FN(1404644a0);
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureDialogueActivate* obj = (BGSProcedureDialogueActivate*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!obj)
            return nullptr;
        obj->Construct_14045eaa0();  // src: GUESS (low)
        // install the vftable pointer after the constructor has run
        (*(void**)obj) = BGSProcedureDialogueActivate_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404651f0  name: BSTDerivedCreator<BGSProcedureEat,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureEat,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureEat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404651f0);
    // Store the vtable pointer first; bit 0 of flags requests the free path.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140465260  name: BSTDerivedCreator<BGSProcedureEat,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureEat@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureEat,IProcedure>::CreateImpl)
// Allocates a 0x38-byte object, runs its base ctor, sets the vtable, and returns it (or null on alloc failure).
void** BSTDerivedCreator::Create_BGSProcedureEat() {
    SKD_FN(140465260);
    try {
        // lazy one-time init of the memory manager (state 2 = already initialised)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureEat* obj = (BGSProcedureEat*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!obj)
            return nullptr;
        obj->Construct_14045eaa0();  // src: GUESS (low)
        // vtable pointer lives at offset 0 of the object
        *(void**)obj = BGSProcedureEat_vftable;
        return (void**)obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140467d00  name: BSTDerivedCreator<BGSProcedureEscort,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureEscort,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor: set vtable, conditionally free 8-byte object, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureEscort(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140467d00);
    ((void**)this)[0] = IBSTCreator_IProcedure_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140467f10  name: BSTDerivedCreator<BGSProcedureEscort,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureEscort@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureEscort,IProcedure>::CreateImpl)
// sub_140467f10: lazy-init MM allocate 0x38 bytes, construct BGSProcedureEscort (null on failure).
void** BSTDerivedCreator::Create_BGSProcedureEscort() {
    SKD_FN(140467f10);
    // one-time init of the memory manager, guarded by the DAT_14369ac98 state word
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureEscort* escort = (BGSProcedureEscort*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (!escort)
        return nullptr;
    escort->Construct_14045eaa0();  // src: GUESS (low)
    // install the BGSProcedureEscort vtable pointer
    *(void**)escort = BGSProcedureEscort_vftable;
    return (void**)escort;  // src: GUESS (low)
}

// sub_140469520  name: BSTDerivedCreator<BGSProcedureFind,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFind,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting destructor: set vptr, optional sized delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFind(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140469520);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)  // bit 0 = free the object after destruction
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140469590  name: BSTDerivedCreator<BGSProcedureFind,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFind@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFind,IProcedure>::CreateImpl)
IProcedure* BSTDerivedCreator::Create_BGSProcedureFind() {
    SKD_FN(140469590);
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSTDerivedCreator* mem = (BSTDerivedCreator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    BSTDerivedCreator* obj = mem;  // src: GUESS (medium)
    if (!mem)
        return nullptr;
    BGSProcedureBase_ctor((BGSProcedureBase*)obj);  // src: GUESS (low)
    (*(void**)obj) = BGSProcedureFind_vftable;  // stores the vtable pointer
    return (IProcedure*)obj;  // src: GUESS (low)
}

// sub_14046d120  name: BSTDerivedCreator<BGSProcedureFlee,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFlee,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14046d120);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 set: free the object itself (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14046d330  name: BSTDerivedCreator<BGSProcedureFlee,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFlee@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFlee,IProcedure>::CreateImpl)
// BGSProcedureFlee allocating factory: lazy MM init, alloc 0x38, base ctor, set vptr.
void** BSTDerivedCreator::Create_BGSProcedureFlee() {
    SKD_FN(14046d330);
    try {
        // One-time MemoryManager init; the once-flag value 2 means already initialised.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureFlee* procedure = (BGSProcedureFlee*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!procedure)
            return nullptr;
        procedure->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)procedure = BGSProcedureFlee_vftable;
        return (void**)procedure;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14046e710  name: BSTDerivedCreator<BGSProcedureFlightGrab,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFlightGrab,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFlightGrab(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14046e710);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 requests the free of the object after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14046e7f0  name: BSTDerivedCreator<BGSProcedureFlightGrab,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFlightGrab@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFlightGrab,IProcedure>::CreateImpl)
// sub_14046e7f0: lazy-init MM singleton, allocate 0x38-byte BGSProcedureFlightGrab, construct it, set vtable, return it (or null).
void** BSTDerivedCreator::Create_BGSProcedureFlightGrab() {
    SKD_FN(14046e7f0);
    try {
        // one-time init of the memory manager; state 2 means already initialised
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureFlightGrab* grab = (BGSProcedureFlightGrab*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!grab)
            return nullptr;
        grab->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)grab = vtbl_1418cbab0;
        return (void**)grab;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140472460  name: BSTDerivedCreator<BGSProcedureFollow,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFollow,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFollow(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140472460);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140472490  name: BSTDerivedCreator<BGSProcedureFollowTo,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureFollowTo,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureFollowTo(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140472490);
    // Install this class's vtable pointer.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 requests freeing the object (sizeof 8) after destruction.
    if (deleteFlag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140472790  name: BSTDerivedCreator<BGSProcedureFollow,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFollow@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFollow,IProcedure>::CreateImpl)
// BGSProcedureFollow factory: lazy MM init, alloc 0x38, ctor, set vtable (sub_140472790)
void** BSTDerivedCreator::Create_BGSProcedureFollow() {
    SKD_FN(140472790);
    void** follow;  // src: GUESS (medium)
    try {
        // Lazily initialise the memory manager on first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140472790_mem* mem = (Opaque_140472790_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        follow = (void**)mem;
        if (!mem)
            return nullptr;
        ((BGSProcedureBase*)follow)->Construct_14045eaa0();  // src: GUESS (low)
        *follow = vtbl_1418cc0d8;
        return follow;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140472810  name: BSTDerivedCreator<BGSProcedureFollowTo,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureFollowTo@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureFollowTo,IProcedure>::CreateImpl)
// Allocates and constructs a BGSProcedureFollowTo object (0x40 bytes) via the MemoryManager singleton; returns it or null.
IProcedure* BSTDerivedCreator::Create_BGSProcedureFollowTo() {
    SKD_FN(140472810);
    try {
        // One-time init of the MemoryManager singleton, skipped once state == 2.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureFollowTo* procedure = (BGSProcedureFollowTo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40ULL, 0u, false);  // src: GUESS (medium)
        if (!procedure)
            return 0;
        procedure->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)procedure = BGSProcedureFollowTo_vftable;  // vtable pointer
        procedure->protectLeader = 0;
        return procedure;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140473130  name: BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureForceGreet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140473130);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 of flags requests freeing the object itself.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404731a0  name: BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureForceGreet@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>::CreateImpl)
// sub_1404731a0: lazy MM-singleton guard, allocate 0x38-byte BGSProcedureForceGreet, run ctor, set vtable
void** BSTDerivedCreator::Create_BGSProcedureForceGreet() {
    SKD_FN(1404731a0);
    void** procedure;  // src: GUESS (medium)
    try {
        // one-time init of the memory manager singleton
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1404731a0_mem* mem = (Opaque_1404731a0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        procedure = (void**)mem;
        if (!mem)
            return nullptr;
        ((BGSProcedureBase*)procedure)->Construct_14045eaa0();  // src: GUESS (low)
        // install the vtable of the new object
        *procedure = BGSProcedureForceGreet_vftable;
        return procedure;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140473ef0  name: BSTDerivedCreator<BGSProcedureGuard,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureGuard,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureGuard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140473ef0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140473f60  name: BSTDerivedCreator<BGSProcedureGuard,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureGuard@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureGuard,IProcedure>::CreateImpl)
// BGSProcedureGuard factory: lazy-init MM, allocate 0x38 bytes, construct, set vftable.
void** BSTDerivedCreator::Create_BGSProcedureGuard() {
    SKD_FN(140473f60);
    try {
        // Lazy-init the memory manager once (state 2 means already initialised).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureGuard* guard = (BGSProcedureGuard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!guard)
            return nullptr;
        guard->Construct_14045eaa0();  // BGSProcedureBase base ctor  // src: GUESS (low)
        *(void**)guard = BGSProcedureGuard_vftable;  // vftable pointer
        return (void**)guard;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140474660  name: BSTDerivedCreator<BGSProcedureHoldPosition,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureHoldPosition,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureHoldPosition(unsigned int flags) {
    SKD_FN(140474660);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404746d0  name: BSTDerivedCreator<BGSProcedureHoldPosition,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureHoldPosition@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureHoldPosition,IProcedure>::CreateImpl)
// Allocates and constructs a 0x38-byte BGSProcedureHoldPosition; returns null on allocation failure.
void** BSTDerivedCreator::Create_BGSProcedureHoldPosition() {
    SKD_FN(1404746d0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureHoldPosition* proc = (BGSProcedureHoldPosition*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!proc)
            return nullptr;
        proc->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)proc = BGSProcedureHoldPosition_vftable;  // installs the vtable pointer
        return (void**)proc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140475af0  name: BSTDerivedCreator<BGSProcedureHover,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureHover,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vtable, free 8-byte object if a2&1, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureHover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140475af0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140475c30  name: BSTDerivedCreator<BGSProcedureHover,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureHover@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureHover,IProcedure>::CreateImpl)
// sub_140475c30: lazy-init guard, allocate 0x38-byte object, run base ctor, set vtable; returns it or null.
IProcedure* BSTDerivedCreator::Create_BGSProcedureHover() {
    SKD_FN(140475c30);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // allocate via MemoryManager (sub_140cde250), 0x38 bytes
        BGSProcedureHover* obj = (BGSProcedureHover*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!obj)
            return nullptr;
        obj->Construct_14045eaa0();  // src: GUESS (low)
        (*(void**)obj) = BGSProcedureHover_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140476840  name: BSTDerivedCreator<BGSProcedureKeepAnEyeOn,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureKeepAnEyeOn,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140476840: scalar deleting dtor for IBSTCreator<IProcedure>; sets vptr, frees 8-byte object if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureKeepAnEyeOn(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140476840);
    // Install this class's vtable before any teardown runs.
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404768b0  name: BSTDerivedCreator<BGSProcedureKeepAnEyeOn,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureKeepAnEyeOn@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureKeepAnEyeOn,IProcedure>::CreateImpl)
// BGSProcedureKeepAnEyeOn allocating factory: lazy-init MM, alloc 0x38, ctor, set vtable.
void** BSTDerivedCreator::Create_BGSProcedureKeepAnEyeOn() {
    SKD_FN(1404768b0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureKeepAnEyeOn* obj = (BGSProcedureKeepAnEyeOn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) allocated object
    if (!obj)
        return nullptr;
    obj->Construct_14045eaa0();  // BGSProcedureBase ctor, src: GUESS (low)
    *(void**)obj = BGSProcedureKeepAnEyeOn_vftable;  // vtable store, src: GUESS (low)
    return (void**)obj;  // src: GUESS (low)
}

// sub_1404778a0  name: BSTDerivedCreator<BGSProcedureLock,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureLock,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404778a0: IBSTCreator<IProcedure> scalar deleting dtor (vtable store; if (flags & 1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureLock(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404778a0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404778d0  name: BSTDerivedCreator<BGSProcedureUnlock,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUnlock,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404778d0: scalar deleting dtor for IBSTCreator<IProcedure> (vptr store, optional sized free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUnlock(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404778d0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140477a30  name: BSTDerivedCreator<BGSProcedureLock,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureLock@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureLock,IProcedure>::CreateImpl)
// sub_140477a30: lazy-init MM singleton, allocate 0x38-byte BGSProcedureLock, run ctor, set vtable, return it (or null).
void** BSTDerivedCreator::Create_BGSProcedureLock() {
    SKD_FN(140477a30);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureLock* lock = (BGSProcedureLock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) BGSProcedureLock allocation
        if (!lock)
            return nullptr;
        lock->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)lock = BGSProcedureLock_vftable;  // vtable pointer
        return (void**)lock;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140477ab0  name: BSTDerivedCreator<BGSProcedureUnlock,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUnlock@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUnlock,IProcedure>::CreateImpl)
// Allocates and constructs a 0x38-byte BGSProcedureUnlock object via the MemoryManager; returns null on failure.
IProcedure* BSTDerivedCreator::Create_BGSProcedureUnlock() {
    SKD_FN(140477ab0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureUnlock* unlock = (BGSProcedureUnlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (allocated BGSProcedureUnlock)
        if (!unlock)
            return nullptr;
        unlock->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)unlock = BGSProcedureUnlock_vftable;
        return unlock;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140479030  name: BSTDerivedCreator<BGSProcedureOrbit,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureOrbit,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vtable, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureOrbit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140479030);
    // Store the vtable pointer for this object.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 of the flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140479170  name: BSTDerivedCreator<BGSProcedureOrbit,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureOrbit@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureOrbit,IProcedure>::CreateImpl)
// Allocates a 0x38-byte BGSProcedureOrbit after one-time MM init; returns null on failure.
IProcedure* BSTDerivedCreator::Create_BGSProcedureOrbit() {
    SKD_FN(140479170);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureOrbit* orbit = (BGSProcedureOrbit*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (allocated object, 0x38 bytes)
        if (!orbit)
            return nullptr;
        orbit->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)orbit = BGSProcedureOrbit_vftable;
        return orbit;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14047c940  name: BSTDerivedCreator<BGSProcedurePatrol,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedurePatrol,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedurePatrol(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14047c940);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14047cb30  name: BSTDerivedCreator<BGSProcedurePatrol,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedurePatrol@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedurePatrol,IProcedure>::CreateImpl)
// sub_14047cb30: lazy-init MM singleton, allocate 0x38 bytes, run ctor, set BGSProcedurePatrol vtable, return object (or null).
IProcedure* BSTDerivedCreator::Create_BGSProcedurePatrol() {
    SKD_FN(14047cb30);
    try {
        BGSProcedurePatrol* object;  // src: GUESS (medium) freshly allocated 0x38-byte object
        // Run the MM singleton's one-time init unless the once-flag is already set to 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        object = (BGSProcedurePatrol*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (low)
        if (!object)
            return nullptr;
        object->Construct_14045eaa0();  // src: GUESS (low)
        (*(void**)object) = BGSProcedurePatrol_vftable;
        return object;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14047d300  name: BSTDerivedCreator<BGSProcedurePursue,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedurePursue,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, optionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedurePursue(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14047d300);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14047d370  name: BSTDerivedCreator<BGSProcedurePursue,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedurePursue@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedurePursue,IProcedure>::CreateImpl)
// Allocates a BGSProcedurePursue (0x38 bytes) via the MM singleton, runs its ctor, sets vtable; returns null on failure.
void** BSTDerivedCreator::Create_BGSProcedurePursue() {
    SKD_FN(14047d370);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedurePursue* pursue = (BGSProcedurePursue*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!pursue)
            return nullptr;
        pursue->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)pursue = BGSProcedurePursue_vftable;
        return (void**)pursue;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140482b50  name: BSTDerivedCreator<BGSProcedureSandbox,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSandbox,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140482b50: IBSTCreator<IProcedure> scalar deleting dtor (set vtable, optional free of 8-byte object, return this).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSandbox(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140482b50);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);  // bit 0 of flags: free the 8-byte object
    return this;  // src: GUESS (low)
}

// sub_140482d70  name: BSTDerivedCreator<BGSProcedureSandbox,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSandbox@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSandbox,IProcedure>::CreateImpl)
// sub_140482d70: lazy-init MM singleton, allocate 0x38 bytes, run ctor helper, store vtable; returns object or null.
IProcedure* BSTDerivedCreator::Create_BGSProcedureSandbox() {
    SKD_FN(140482d70);
    BGSProcedureSandbox* obj;  // src: GUESS (medium) new 0x38-byte object allocated from the MM singleton
    try {
        // One-time init of the memory manager; state value 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (BGSProcedureSandbox*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (low)
        if (!obj)
            return nullptr;
        obj->Construct_14045eaa0();  // src: GUESS (low)
        (*(void**)obj) = BGSProcedureSandbox_vftable;  // store vtable pointer
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140483640  name: BSTDerivedCreator<BGSProcedureSay,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSay,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSay(unsigned int flags) {
    SKD_FN(140483640);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404836b0  name: BSTDerivedCreator<BGSProcedureSay,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSay@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSay,IProcedure>::CreateImpl)
// sub_1404836b0: lazy-init MM singleton, allocate 0x38-byte BGSProcedureSay, run base ctor, set vtable; returns it or null.
void** BSTDerivedCreator::Create_BGSProcedureSay() {
    SKD_FN(1404836b0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureSay* proc = (BGSProcedureSay*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) new BGSProcedureSay object
        if (!proc)
            return nullptr;
        proc->Construct_14045eaa0();  // src: GUESS (low)
        *(void**)proc = BGSProcedureSay_vftable;
        return (void**)proc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140485290  name: BSTDerivedCreator<BGSProcedureShout,IProcedure>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IProcedure>; the LE vtable of the class has the same number of slots and this function there; 97 of 97 other sourced functions in this slot have the name)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, optional sized delete (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureShout(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140485290);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140485510  name: BSTDerivedCreator<BGSProcedureShout,IProcedure>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IProcedure>; the name our header has for it from CommonLib; LE: Create)
// sub_140485510: lazy-init MM singleton, allocate 0x38 bytes, construct BGSProcedureShout, set vtable; returns obj or null.
void** BSTDerivedCreator::CreateImpl_BGSProcedureShout() {
    SKD_FN(140485510);
    void** shout;  // src: GUESS (medium) (BGSProcedureShout instance, returned to caller)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140485510_raw* raw = (Opaque_140485510_raw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) (MemoryManager allocation of 0x38 bytes)
        shout = (void**)raw;
        if (!raw)
            return nullptr;
        ((BGSProcedureBase*)shout)->Construct_14045eaa0();  // src: GUESS (low)
        *shout = BGSProcedureShout_vftable;
        return shout;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140487b70  name: BSTDerivedCreator<BGSProcedureSit,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSit,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSit(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140487b70);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 requests freeing the object itself
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140487ba0  name: BSTDerivedCreator<BGSProcedureSleep,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureSleep,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140487ba0: IBSTCreator<IProcedure> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureSleep(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140487ba0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140487d30  name: BSTDerivedCreator<BGSProcedureSit,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSit@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSit,IProcedure>::CreateImpl)
// Allocates and constructs a 0x38-byte BGSProcedureSit via the MM allocator; returns null on failure.
void** BSTDerivedCreator::Create_BGSProcedureSit() {
    SKD_FN(140487d30);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));  // one-time init of the MM allocator
        BGSProcedureSit* obj = (BGSProcedureSit*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (new instance of 0x38-byte object)
        if (!obj)
            return nullptr;
        obj->Construct_14045eaa0();  // src: GUESS (low) (base-class constructor, BGSProcedureBase)
        *(void**)obj = BGSProcedureSit_vftable;  // installs the BGSProcedureSit vtable
        return (void**)obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140487db0  name: BSTDerivedCreator<BGSProcedureSleep,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureSleep@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureSleep,IProcedure>::CreateImpl)
// Allocate and construct BGSProcedureSleep (0x38 bytes) via MemoryManager; null on failure.
void** BSTDerivedCreator::Create_BGSProcedureSleep() {
    SKD_FN(140487db0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSProcedureSleep* mem = (BGSProcedureSleep*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (raw allocation from MemoryManager)
        if (!mem)
            return nullptr;
        mem->Construct_14045eaa0();  // BGSProcedureBase constructor on the new block
        *(void**)mem = BGSProcedureSleep_vftable;
        return (void**)mem;
    } catch (...) {
        throw;
    }
}

// sub_140489f70  name: BSTDerivedCreator<BGSProcedureTravel,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureTravel,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureTravel(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140489f70);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14048a0b0  name: BSTDerivedCreator<BGSProcedureTravel,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureTravel@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureTravel,IProcedure>::CreateImpl)
// Allocate 0x38-byte BGSProcedureTravel from MM singleton, construct, set vtable; null on failure.
void** BSTDerivedCreator::Create_BGSProcedureTravel() {
    SKD_FN(14048a0b0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSProcedureTravel* travel = (BGSProcedureTravel*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (!travel)
        return 0;
    travel->Construct_14045eaa0();  // src: GUESS (low)
    *(void**)travel = BGSProcedureTravel_vftable;  // vtable pointer for the new object
    return (void**)travel;  // src: GUESS (low)
}

// sub_14048ebc0  name: BSTDerivedCreator<BGSProcedureUseIdleMarker,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUseIdleMarker,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_14048ebc0: scalar deleting dtor for IBSTCreator<IProcedure> (vtable store, optional sized free, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUseIdleMarker(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14048ebc0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object (8 bytes, sized delete)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14048eca0  name: BSTDerivedCreator<BGSProcedureUseIdleMarker,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUseIdleMarker@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUseIdleMarker,IProcedure>::CreateImpl)
// Allocates a 0x38-byte object from the MM singleton, runs its ctor, sets the vftable, and returns it (or null).
IProcedure* BSTDerivedCreator::Create_BGSProcedureUseIdleMarker() {
    SKD_FN(14048eca0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BGSProcedureUseIdleMarker* obj = (BGSProcedureUseIdleMarker*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) newly allocated instance
        if (!obj)
            return nullptr;
        obj->Construct_14045eaa0();  // src: GUESS (low)
        (*(void**)obj) = BGSProcedureUseIdleMarker_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140490fb0  name: BSTDerivedCreator<BGSProcedureUseMagic,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUseMagic,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140490fb0: scalar deleting dtor for IBSTCreator<IProcedure>; sets vptr, optionally frees (size 8), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUseMagic(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140490fb0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 requests the delete path, which frees the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140491190  name: BSTDerivedCreator<BGSProcedureUseMagic,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUseMagic@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUseMagic,IProcedure>::CreateImpl)
// sub_140491190: lazy-init MM guard, allocate 0x38 bytes, run base ctor, set BGSProcedureUseMagic vtable; returns object or null.
void** BSTDerivedCreator::Create_BGSProcedureUseMagic() {
    SKD_FN(140491190);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // sub_140cde250 is MemoryManager::GetThreadScrapHeap: allocates the 0x38-byte object
        void** useMagicProc = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!useMagicProc)
            return nullptr;
        ((BGSProcedureBase*)useMagicProc)->Construct_14045eaa0();  // src: GUESS (low)
        useMagicProc[0] = BGSProcedureUseMagic_vftable;
        return useMagicProc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404941c0  name: BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureUseWeapon(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404941c0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404943b0  name: BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureUseWeapon@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>::CreateImpl)
// sub_1404943b0: lazy-init MM guard, allocate 0x38 bytes, construct, set vtable, return object or null.
IProcedure* BSTDerivedCreator::Create_BGSProcedureUseWeapon() {
    SKD_FN(1404943b0);
    try {
        // Run the MM init guard once; the state value 2 means already initialised.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BSTDerivedCreator* mem = (BSTDerivedCreator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) raw 0x38-byte allocation
        BSTDerivedCreator* obj = mem;  // src: GUESS (medium) object built in the allocation
        if (!mem)
            return nullptr;
        BGSProcedureBase_ctor((BGSProcedureBase*)obj);  // src: GUESS (low)
        (*(void**)obj) = BGSProcedureUseWeapon_vftable;  // vtable pointer for the new object
        return (IProcedure*)obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404948e0  name: BSTDerivedCreator<BGSProcedureWait,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureWait,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureWait(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404948e0);
    // Install this class's vtable before the optional delete.
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140494950  name: BSTDerivedCreator<BGSProcedureWait,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureWait@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureWait,IProcedure>::CreateImpl)
// sub_140494950: lazy-init MM allocate 0x38 bytes, run base ctor, set BGSProcedureWait vtable, return object (or null).
void** BSTDerivedCreator::Create_BGSProcedureWait() {
    SKD_FN(140494950);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** waitObj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (!waitObj)
        return nullptr;
    ((BGSProcedureBase*)waitObj)->Construct_14045eaa0();  // src: GUESS (low)
    *waitObj = BGSProcedureWait_vftable;  // BGSProcedureWait vtable
    return waitObj;  // src: GUESS (low)
}

// sub_140496140  name: BSTDerivedCreator<BGSProcedureWander,IProcedure>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGSProcedureWander,IProcedure>::`scalar deleting destructor', vtable sim 0.73)
// sub_140496140: scalar deleting dtor for IBSTCreator<IProcedure> (sets vptr, frees if flag bit 0)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGSProcedureWander(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140496140);
    // Reset the vptr to this class's vtable before the optional free.
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404962a0  name: BSTDerivedCreator<BGSProcedureWander,IProcedure>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureWander@@VIProcedure@@@@UBEPAVIProcedure@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureWander,IProcedure>::CreateImpl)
// BGSProcedureWander factory: lazy-init MM guard, allocate 0x38, construct, set vtable, return (or null).
void** BSTDerivedCreator::Create_BGSProcedureWander() {
    SKD_FN(1404962a0);
    ScopeGuard g;  // src: GUESS (low) unused RAII guard
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
    BGSProcedureWander* wander = (BGSProcedureWander*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) newly allocated object, MemoryManager::GetThreadScrapHeap
    if (!wander)
        return nullptr;
    wander->Construct_14045eaa0();  // BGSProcedureBase::BGSProcedureBase  // src: GUESS (low)
    *(void**)wander = BGSProcedureWander_vftable;
    return (void**)wander;  // src: GUESS (low)
}

// sub_1404dfe60  name: BSTDerivedCreator<PathingCell,BSPathingCell>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingCell@@VBSPathingCell@@@@UBEPAVBSPathingCell@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingCell,BSPathingCell>::CreateImpl)
BSPathingCell* BSTDerivedCreator::Create_PathingCell() {
    SKD_FN(1404dfe60);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSPathingCell* alloc = (BSPathingCell*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (!alloc)
        return nullptr;
    alloc->_refCount = 0;
    (*(void**)alloc) = PathingCell_vftable;  // vtable slot at offset 0
    ((Struct_1404dfe60_alloc*)alloc)->unk10 = 0;
    return alloc;  // src: GUESS (low)
}

// sub_1404dfee0  name: BSTDerivedCreator<PathingCell,BSPathingCell>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTDerivedCreator@VPathingCell@@VBSPathingCell@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTDerivedCreator@VPathingCell@@VBSPathingCell@@)
// sub_1404dfee0: IBSTCreator<BSPathingCell> scalar deleting dtor (vtable store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404dfee0);
    // Reset the vtable pointer first; bit 0 of flags requests freeing the 8-byte object.
    *(void**)this = IBSTCreator_BSPathingCell_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e0bf0  name: BSTDerivedCreator<PathingDoor,BSPathingDoor>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingDoor>; the name our header has for it from CommonLib; LE: Create)
// sub_1404e0bf0: allocate and construct a PathingDoor (0x78 bytes), set flags 0x2 at +0x42/+0x72.
BSPathingDoor* BSTDerivedCreator::CreateImpl_PathingDoor() {
    SKD_FN(1404e0bf0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        PathingDoor* door = (PathingDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (high) (allocation size 0x78)
        if (door) {
            u64 zero = 0;  // src: GUESS (medium) (zero-initialised fields)
            door->_refCount = zero;
            *(void**)door = PathingDoor_vftable;  // installs the vtable pointer
            *(unsigned long long*)&door->doorID = zero;
            BSPathingLocation_ctor_b65c0(&door->thisSideDoorLoc[0]);  // src: GUESS (low)
            BSPathingLocation_ctor_b65c0(&door->otherSideDoorLoc[0]);  // src: GUESS (low)
            door->thisSideDoorLocFlags |= 2;  // flag bit set on both sub-objects
            door->otherSideDoorLocFlags |= 2;
        }
        return door;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404e0cc0  name: BSTDerivedCreator<PathingDoor,BSPathingDoor>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTDerivedCreator@VPathingDoor@@VBSPathingDoor@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTDerivedCreator@VPathingDoor@@VBSPathingDoor@@)
// sub_1404e0cc0: IBSTCreator<BSPathingDoor> ctor (set vptr); if (flags & 1) free(this, 8); return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e0cc0);
    *((void**)this) = IBSTCreator_BSPathingDoor_vftable;  // store vtable pointer
    if ((flags & 1) != 0)  // bit 0: free the object after construction
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404e22f0  name: BSTDerivedCreator<PathingLockData,BSPathingLockData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingLockData@@VBSPathingLockData@@@@UBEPAVBSPathingLockData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingLockData,BSPathingLockData>::CreateImpl)
// Lazy-singleton allocate+init of PathingLockData (0x48 bytes); returns object or null.
BSPathingLockData* BSTDerivedCreator::Create_PathingLockData() {
    SKD_FN(1404e22f0);
    try {
        // Run the one-time init guard unless the singleton is already ready (value 2).
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        PathingLockData* lockData = (PathingLockData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
        if (!lockData)
            return 0;
        lockData->_refCount = 0;
        // Store the vtable pointer for PathingLockData.
        *(void**)lockData = PathingLockData_vftable;
        lockData->actorHandle = 0;
        ActorLockData_ctor_68110((char*)&lockData->lockData);  // src: GUESS (low)
        lockData->respectMinUse = 1;
        return lockData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404e23a0  name: BSTDerivedCreator<PathingLockData,BSPathingLockData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingLockData,BSPathingLockData>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingLockData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e23a0);
    *((void**)this) = IBSTCreator_BSPathingLockData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404e3100  name: BSTDerivedCreator<PathingRequest,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequest@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequest,BSPathingRequest>::CreateImpl)
// Allocates a 0x100-byte PathingRequest, runs the Request ctor, and sets its vtable; returns null on alloc failure.
BSPathingRequest* BSTDerivedCreator::Create_PathingRequest() {
    SKD_FN(1404e3100);
    try {
        // One-time init of the allocator; the state word is 2 once it has run.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingRequest* request = (PathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (medium)
        if (!request)
            return nullptr;
        BSPathingRequest_ctor((Request*)request);
        *(void**)request = PathingRequest_vftable;
        return request;
    } catch (...) {
        throw;
    }
}

// sub_1404e31a0  name: BSTDerivedCreator<PathingRequest,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequest,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<BSPathingRequest>: sets vtable, frees with size 8 if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e31a0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f20a0  name: BSTDerivedCreator<PathingRequestClosePoint,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1404f20a0: allocate and construct a PathingRequestClosePoint (0x140 bytes); returns object or null
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestClosePoint() {
    SKD_FN(1404f20a0);
    try {
        PathingRequestClosePoint* obj;  // src: GUESS (medium) newly allocated PathingRequestClosePoint
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (PathingRequestClosePoint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (low)
        if (!obj)
            return 0;
        obj->Construct_1404e3260();  // PathingRequest base constructor
        // first qword is the vtable pointer for this class
        *(void**)obj = PathingRequestClosePoint_vftable;
        BSPathingLocation_ctor_b65c0(&obj->minDistLoc[0]);  // src: GUESS (low)
        *(unsigned int*)&obj->minDistance = 0x43000000u;
        *(unsigned int*)&obj->maxDistance = 0x45000000u;
        *(unsigned short*)&obj->preferredTrisOnly = 0;
        obj->succeeded = 0;
        obj->minDistLocFlags |= 2;
        obj->goal.location.flags |= 2;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f2180  name: BSTDerivedCreator<PathingRequestClosePoint,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestClosePoint,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vtable, optionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestClosePoint(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f2180);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f2600  name: BSTDerivedCreator<PathingRequestClosestGoal,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a PathingRequestClosestGoal (0x120 bytes).
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestClosestGoal() {
    SKD_FN(1404f2600);
    return (BSPathingRequest*)(new PathingRequestClosestGoal());
}

// sub_1404f26d0  name: BSTDerivedCreator<PathingRequestClosestGoal,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestClosestGoal,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f26d0: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr; if flags&1 free(this,8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestClosestGoal(unsigned int flags) {
    SKD_FN(1404f26d0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404f3f80  name: BSTDerivedCreator<PathingRequestCover,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1404f3f80: allocate and initialise a PathingRequestCover object (0x140 bytes), returns it or null.
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestCover() {
    SKD_FN(1404f3f80);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    PathingRequestCover* pathingCover = (PathingRequestCover*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (medium)
    if (pathingCover) {
        pathingCover->Construct_1404e3260();  // PathingRequest base init; src: GUESS (low)
        *(char**)pathingCover = PathingRequestCover_vftable;  // vtable pointer
        *(unsigned long long*)&pathingCover->threatX = 0;
        pathingCover->threatZ = 0;
        *(unsigned long long*)&pathingCover->distanceProjectionVector.x = 0;
        *(unsigned long long*)&pathingCover->distanceProjectionVector.z = 0;
        *(unsigned long long*)&pathingCover->actorLocation.y = 0;
        pathingCover->actorAttributes.data = pathingCover->actorAttributes.data & 0xfffffffdu;
        pathingCover->actorAttributes.data = pathingCover->actorAttributes.data | 1u;
        *(unsigned int*)&pathingCover->actorAttributes.radius = 0x41c00000u;
        *(unsigned int*)&pathingCover->actorAttributes.height = 0x43000000u;
        pathingCover->actorCrouchHeight = 0x42800000u;
        pathingCover->maxCoverDistance = 0x44800000u;
        pathingCover->maxHeightChange = 0x43340000u;
        pathingCover->maxResults = 0x32u;
        *(unsigned int*)&pathingCover->canCrouch = 1u;
        *(unsigned short*)&pathingCover->sortDistanceFromTarget = 0;
        pathingCover->distanceProjectionVector.x = NiPoint3_ZERO;
        pathingCover->distanceProjectionVector.y = g_HighProcessData_ctor_float;
        pathingCover->distanceProjectionVector.z = g_HighProcessData_ctor_float_2;
        pathingCover->actorLocation.x = NiPoint3_ZERO;
        pathingCover->actorLocation.y = g_HighProcessData_ctor_float;
        pathingCover->actorLocation.z = g_HighProcessData_ctor_float_2;
        return pathingCover;  // src: GUESS (low)
    }
    return pathingCover;  // src: GUESS (low)
}

// sub_1404f4100  name: BSTDerivedCreator<PathingRequestCover,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestCover,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f4100: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vtable, optional delete of 8-byte object, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f4100);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f4d20  name: BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestFlee@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>::CreateImpl)
// sub_1404f4d20: lazy-init MM allocate 0x108 bytes, run base ctor, set vtable and +0x100 float (128.0f); returns object or null.
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestFlee() {
    SKD_FN(1404f4d20);
    BSPathingRequest* obj;  // src: GUESS (medium)
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (BSPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x108, 0, false);  // src: GUESS (low)
        if (!obj)
            return nullptr;
        ((PathingRequest*)obj)->Construct_1404e3260();  // src: GUESS (low)
        (*(void**)obj) = PathingRequestFlee_vftable;
        ((Struct_1404f4d20_obj*)obj)->minFleeDistance = 0x43000000u;  // 128.0f
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f4dc0  name: BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vptr, conditionally free (this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f4dc0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f50b0  name: BSTDerivedCreator<PathingRequestFly,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestFly@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestFly,BSPathingRequest>::CreateImpl)
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestFly() {
    SKD_FN(1404f50b0);
    BSPathingRequest* alloc;  // src: GUESS (medium) raw allocation result
    BSPathingRequest* obj;  // src: GUESS (medium) newly allocated object
    try {
        // One-time init of the memory manager, guarded by a flag.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        alloc = (BSPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (low)
        obj = alloc;
        if (alloc) {
            ((PathingRequest*)obj)->Construct_1404e3260();  // src: GUESS (low)
            *(void**)obj = PathingRequestFly_vftable;
            ((Struct_1404f50b0_obj*)obj)->unk100 = 0;
            ((Struct_1404f50b0_obj*)obj)->unk108 = 0;
            ((Struct_1404f50b0_obj*)obj)->unk110 = 0;
            ((Struct_1404f50b0_obj*)obj)->unk114 = 0;
            ((Struct_1404f50b0_obj*)obj)->unk118 = 0;
            ((Struct_1404f50b0_obj*)obj)->unk120 = 0;
            obj->searchParameters.flags |= 0x50;
            return obj;  // src: GUESS (low)
        }
        return alloc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f5170  name: BSTDerivedCreator<PathingRequestFly,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFly,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f5170: IBSTCreator<BSPathingRequest> vtable init; conditional free (size 8) on bit 0 of flag.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f5170);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the object (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f5700  name: BSTDerivedCreator<PathingRequestFlyAction,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestFlyAction() {
    SKD_FN(1404f5700);
    PathingRequestFlyAction* request;  // src: GUESS (medium)
    try {
        // lazy one-time init of the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        request = (PathingRequestFlyAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, false);  // src: GUESS (low)
        if (request) {
            request->Construct_1404f5230();  // src: GUESS (low)
            // write the vtable pointer over offset 0
            *(void**)request = PathingRequestFlyAction_vftable;
            // default values for the tail fields (0x128..0x15c), beyond the known layout
            *(unsigned long long*)&request->actionType = 0x174;
            request->targetLocation.x = NiPoint3_ZERO;
            request->targetLocation.y = g_HighProcessData_ctor_float;
            request->targetLocation.z = g_HighProcessData_ctor_float_2;
            request->formEntry = 0;
            request->formAction = 0;
            request->formActionFailed = 0;
            request->disableCollisionChecks = 0;
            request->targetCollisionGroup = 0;
            return request;  // src: GUESS (low)
        }
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f57f0  name: BSTDerivedCreator<PathingRequestFlyAction,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFlyAction,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f57f0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free with size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f57f0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f5f00  name: BSTDerivedCreator<PathingRequestFlyHover,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1404f5f00: allocates and constructs PathingRequestFlyHover (0x150 bytes)
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestFlyHover() {
    SKD_FN(1404f5f00);
    return (BSPathingRequest*)(new PathingRequestFlyHover());
}

// sub_1404f6000  name: BSTDerivedCreator<PathingRequestFlyHover,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFlyHover,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6000);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the object (deleting variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404f6b60  name: BSTDerivedCreator<PathingRequestFlyLand,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1404f6b60: allocate and initialise a PathingRequestFlyLand object (0x148 bytes); returns it or null.
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestFlyLand() {
    SKD_FN(1404f6b60);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // Raw block; fields past the known prefix (0x122) are not in the header yet, so they are written by offset.
    PathingRequestFlyLand* request = (PathingRequestFlyLand*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (medium)
    if (request) {
        request->Construct_1404f5230();  // src: GUESS (low)
        *(void**)request = PathingRequestFlyLand_vftable;  // vtable pointer at +0
        request->landingRefHandle = 0;
        request->groundLocation.x = NiPoint3_ZERO;
        request->groundLocation.y = g_HighProcessData_ctor_float;
        request->groundLocation.z = g_HighProcessData_ctor_float_2;
        *(unsigned long long*)&request->landingType = 0;
        request->searchOverrideGoalAngle = 0;
        return request;  // src: GUESS (low)
    }
    return request;  // src: GUESS (low)
}

// sub_1404f6c40  name: BSTDerivedCreator<PathingRequestFlyLand,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFlyLand,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// deleting destructor of IBSTCreator<BSPathingRequest>: set vptr, optionally free 8 bytes, return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFlyLand(unsigned int flags) {
    SKD_FN(1404f6c40);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // flags bit 0 is the "free storage" flag of a deleting destructor
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404f7170  name: BSTDerivedCreator<PathingRequestFlyOrbit,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFlyOrbit,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7170: IBSTCreator<BSPathingRequest> ctor/scalar deleting dtor (sets vtable, frees if bit0 of flags)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFlyOrbit(bool freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1404f7170);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;  // install IBSTCreator<BSPathingRequest> vtable
    if (freeSelf)
        operator_delete_sized(this, 8);  // deleting dtor: free 8-byte-aligned block
    return this;  // src: GUESS (low)
}

// sub_1404f7230  name: BSTDerivedCreator<PathingRequestFlyOrbit,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestFlyOrbit@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestFlyOrbit,BSPathingRequest>::CreateImpl)
// sub_1404f7230: PathingRequestFlyOrbit factory. Guarded MM alloc(0x140), ctor, init fields; returns object or null.
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestFlyOrbit() {
    SKD_FN(1404f7230);
    // one-time init of the memory manager, skipped once the flag reads 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0x140-byte allocation; the header only covers the known prefix, so fields past 0x120 stay raw offsets
    PathingRequestFlyOrbit* obj = (PathingRequestFlyOrbit*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    // PathingRequestFly base constructor (known name: PathingRequestFly::PathingRequestFly)
    obj->Construct_1404f5230();  // src: GUESS (low)
    // vtable store at offset 0
    *(void**)obj = PathingRequestFlyOrbit_vftable;
    *(int*)&obj->radius = 0;
    obj->direction = 6;
    obj->unk130 = NiPoint3_ZERO;
    obj->unk134 = g_HighProcessData_ctor_float;
    obj->unk138 = g_HighProcessData_ctor_float_2;
    return obj;  // src: GUESS (low)
}

// sub_1404f7720  name: BSTDerivedCreator<PathingRequestFlyTakeOff,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestFlyTakeOff@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestFlyTakeOff,BSPathingRequest>::CreateImpl)
// sub_1404f7720: lazy-init MM guard, allocate 0x128 bytes, run base ctor, set PathingRequestFlyTakeOff vtable, return object (nullptr on alloc failure).
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestFlyTakeOff() {
    SKD_FN(1404f7720);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingRequestFlyTakeOff* object = (PathingRequestFlyTakeOff*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (medium)
        if (!object)
            return nullptr;
        object->Construct_1404f5230();  // src: GUESS (low)
        *(void**)object = PathingRequestFlyTakeOff_vftable;
        return object;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f77c0  name: BSTDerivedCreator<PathingRequestFlyTakeOff,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestFlyTakeOff,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f77c0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vftable store, conditional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestFlyTakeOff(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404f77c0);
    // Store the vftable pointer first, as in any dtor.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 set means the scalar deleting dtor should free the object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f7a10  name: BSTDerivedCreator<PathingRequestHide,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestHide@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestHide,BSPathingRequest>::CreateImpl)
// sub_1404f7a10: lazy-init MM singleton, allocate 0x138-byte PathingRequestHide, init and return it (or null).
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestHide() {
    SKD_FN(1404f7a10);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        PathingRequestHide* request = (PathingRequestHide*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium) allocated PathingRequestHide
        if (!request)
            return nullptr;
        request->Construct_1404e3260();  // src: GUESS (low)
        *(void**)request = PathingRequestHide_vftable;  // vtable pointer
        BSPathingLocation_ctor_b65c0(&request->threatLocation[0]);  // src: GUESS (low)
        request->minHideDistance = 128.0f;  // float 128.0f
        *(char*)&request->goal.location.flags |= 2;  // set flag bit 1
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f7ac0  name: BSTDerivedCreator<PathingRequestHide,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestHide,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7ac0: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr, optional free of size 8, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f7ac0);
    // Reset the vtable pointer to this class's vtable before any free.
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f7e60  name: BSTDerivedCreator<PathingRequestLOS,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// Constructs PathingRequestLOS (0x138 bytes): MM alloc, base ctor, vtable and field init.
BSPathingRequest* BSTDerivedCreator::CreateImpl_PathingRequestLOS() {
    SKD_FN(1404f7e60);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap allocates the 0x138-byte request block
        PathingRequestLOS* request = (PathingRequestLOS*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium)
        if (!request)
            return nullptr;
        // sub_1404e3260 is PathingRequest::PathingRequest (base ctor)
        request->Construct_1404e3260();  // src: GUESS (low)
        *(void**)request = PathingRequestLOS_vftable;
        request->losGridMap = 0;
        // embedded subobject at +0x108, initialised by two helpers
        Struct_1404f7e60_subobject* subobject = (Struct_1404f7e60_subobject*)&request->ignoreLocations;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)subobject);
        BSTArrayBase_ctor((char*)&subobject->count);
        *(long long*)&request->ignoreLocationRadius = 0x43fa0000;  // src: GUESS (confidence: medium) (read off the code: member PathingRequestLOS)
        *(long long*)&request->searchCenter.y = 0;
        *(int*)&request->searchCenterRadius = 0;
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f7f60  name: BSTDerivedCreator<PathingRequestLOS,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestLOS,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7f60: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional sized delete of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestLOS(unsigned int flags) {
    SKD_FN(1404f7f60);
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the 8-byte object after the vptr store
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404f89f0  name: BSTDerivedCreator<PathingRequestOptimalLocation,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestOptimalLocation@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestOptimalLocation,BSPathingRequest>::CreateImpl)
// Allocates and constructs a PathingRequestOptimalLocation (0x110 bytes); returns it or null.
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestOptimalLocation() {
    SKD_FN(1404f89f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingRequestOptimalLocation* request = (PathingRequestOptimalLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x110, 0, false);  // src: GUESS (medium)
        if (!request)
            return nullptr;
        request->Construct_1404e3260();  // src: GUESS (low)
        *(char**)request = PathingRequestOptimalLocation_vftable;  // vtable store at offset 0
        request->minDistance = 128.0f;
        request->maxDistance = 2048.0f;
        request->absoluteMinDistance = 128.0f;
        request->absoluteMaxDistance = 2048.0f;
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f8ab0  name: BSTDerivedCreator<PathingRequestOptimalLocation,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestOptimalLocation,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f8ab0: scalar deleting dtor for IBSTCreator<BSPathingRequest> (vptr set; if (flags&1) free(this,8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestOptimalLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f8ab0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f8e60  name: BSTDerivedCreator<PathingRequestRotate,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestRotate@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestRotate,BSPathingRequest>::CreateImpl)
// Allocates a 0x100-byte PathingRequestRotate via the MM singleton, runs its ctor, sets vtable and flag 0x200.
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestRotate() {
    SKD_FN(1404f8e60);
    try {
        // One-time MM init guard; runs only until the once-flag reaches 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingRequestRotate* request = (PathingRequestRotate*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (medium)
        if (!request)
            return nullptr;
        request->Construct_1404e3260();  // src: GUESS (low)
        *(void**)request = PathingRequestRotate_vftable;  // vtable pointer
        // Flag 0x200 at +0xd0 marks the request; offset has no header member, so raw access.
        *(unsigned*)((char*)request + 0xd0) |= 0x200u;
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f8f00  name: BSTDerivedCreator<PathingRequestRotate,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestRotate,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f8f00: IBSTCreator<BSPathingRequest> scalar deleting dtor (sets vtable; if flag&1, free(this, 8); returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f8f00);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the object after the vtable is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f9140  name: BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestSafeStraightLine@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>::CreateImpl)
// sub_1404f9140: allocating ctor for PathingRequestSafeStraightLine (0x148 bytes); returns nullptr on alloc failure.
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestSafeStraightLine() {
    SKD_FN(1404f9140);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    PathingRequestSafeStraightLine* alloc = (PathingRequestSafeStraightLine*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (high) (raw allocation result)
    PathingRequestSafeStraightLine* self = alloc;  // src: GUESS (medium) (object being constructed)
    if (!alloc)
        return 0;
    alloc->Construct_1404f2240();  // base-class init on the new object
    *(void**)self = PathingRequestSafeStraightLine_vftable;  // vtable pointer store
    self->target = 0;  // zero the derived-class field past the base layout
    return self;
}

// sub_1404f91e0  name: BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f91e0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests the free path
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404f94a0  name: BSTDerivedCreator<PathingRequestStopMoving,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VPathingRequestStopMoving@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<PathingRequestStopMoving,BSPathingRequest>::CreateImpl)
BSPathingRequest* BSTDerivedCreator::Create_PathingRequestStopMoving() {
    SKD_FN(1404f94a0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingRequestStopMoving* alloc = (PathingRequestStopMoving*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (medium)
        PathingRequestStopMoving* request = alloc;  // src: GUESS (medium)
        if (!alloc)
            return nullptr;
        alloc->Construct_1404e3260();
        *(void**)alloc = PathingRequestStopMoving_vftable;
        *(unsigned char*)&(*(unsigned char(*)[9])(&request->goal.location.clientData)) = ((*(unsigned char*)&(*(unsigned char(*)[9])(&request->goal.location.clientData))) & 0xFE) | 2;
        *(unsigned int*)&request->goal.goalRadius = 0x7f7fffff;
        request->actorAttributes.data |= 0x200u;
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404f9560  name: BSTDerivedCreator<PathingRequestStopMoving,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<PathingRequestStopMoving,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f9560: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtbl store; if (flags&1) free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f9560);
    // reset the vtable pointer to this creator's vtbl
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// Struct_14073c7e0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14073c7e0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
// sub_14073c7e0  name: BSTDerivedCreator<MountInteraction,RefrInteraction>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<RefrInteraction>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a MountInteraction (0x38 bytes); returns it or nullptr on allocation failure.
RefrInteraction* BSTDerivedCreator::CreateImpl_MountInteraction() {
    SKD_FN(14073c7e0);
    try {
        // One-time init of the memory manager, guarded by the DAT_14369ac98 flag.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MountInteraction* mountInteraction = (MountInteraction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (!mountInteraction)
            return nullptr;
        RefrInteraction_ctor_8c540(mountInteraction);  // src: GUESS (low)
        *(void**)mountInteraction = MountInteraction_vftable;
        Struct_14073c7e0_inner* inner = (Struct_14073c7e0_inner*)&mountInteraction->copyOnMountChannelA;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)inner);
        BSTArrayBase_ctor((char*)&inner->count);
        Struct_14073c7e0_fn initArgs;  // src: GUESS (low)
        initArgs.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        initArgs.owner = inner;
        BSTArrayBase_InitialReserve(&inner->count, (void***)&initArgs, 2, 8);
        return mountInteraction;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14073c8e0  name: BSTDerivedCreator<MountInteraction,RefrInteraction>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTDerivedCreator@VMountInteraction@@VRefrInteraction@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTDerivedCreator@VMountInteraction@@VRefrInteraction@@)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MountInteraction(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14073c8e0);
    *(void**)this = IBSTCreator_RefrInteraction_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078f990  name: BSTDerivedCreator<MovementParameters,IMovementParameters>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VMovementParameters@@VIMovementParameters@@@@UBEPAVIMovementParameters@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<MovementParameters,IMovementParameters>::CreateImpl)
// MovementParameters factory: lazy-init MM singleton, alloc 0x28, set vtable and five -1.0f fields.
IMovementParameters* BSTDerivedCreator::Create_MovementParameters() {
    SKD_FN(14078f990);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementParameters* movementParams = (MovementParameters*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (movementParams) {
        movementParams->_refCount = 0;
        *(void**)movementParams = MovementParameters_vftable;
        *(unsigned int*)&movementParams->maxSpeed = 0xBF800000u;
        *(unsigned int*)&movementParams->acceleration = 0xBF800000u;
        *(unsigned int*)&movementParams->deceleration = 0xBF800000u;
        *(unsigned int*)&movementParams->maxRotationSpeed = 0xBF800000u;
        *(unsigned int*)&movementParams->angleAcceleration = 0xBF800000u;
    }
    return movementParams;  // src: GUESS (low)
}

// sub_14078fa30  name: BSTDerivedCreator<MovementParameters,IMovementParameters>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementParameters,IMovementParameters>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IMovementParameters> scalar deleting dtor (vftable store; delete(this,8) if flags&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14078fa30);
    // store the IBSTCreator vftable into the object
    *(void**)this = IBSTCreator_IMovementParameters_vftable;
    // bit 0 requests freeing the object (sized delete of 8 bytes)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078faf0  name: BSTDerivedCreator<MovementParametersFixed,IMovementParameters>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VMovementParametersFixed@@VIMovementParameters@@@@UBEPAVIMovementParameters@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<MovementParametersFixed,IMovementParameters>::CreateImpl)
// Allocates and initialises a MovementParametersFixed object (0x28 bytes); returns it or null.
IMovementParameters* BSTDerivedCreator::Create_MovementParametersFixed() {
    SKD_FN(14078faf0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementParametersFixed* movementParams = (MovementParametersFixed*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (movementParams) {
        movementParams->_refCount = 0;
        *(char**)movementParams = MovementParametersFixed_vftable;
        *(unsigned int*)&movementParams->maxSpeed = 0xBF800000u;
        *(unsigned int*)&movementParams->acceleration = 0xBF800000u;
        *(unsigned int*)&movementParams->deceleration = 0xBF800000u;
        *(unsigned int*)&movementParams->maxRotationSpeed = 0xBF800000u;
        *(unsigned int*)&movementParams->angleAcceleration = 0xBF800000u;
        *(unsigned*)&movementParams->actorHandle = 0;
    }
    return movementParams;  // src: GUESS (low)
}

// sub_14078fba0  name: BSTDerivedCreator<MovementParametersFixed,IMovementParameters>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementParametersFixed,IMovementParameters>::`scalar deleting destructor', vtable sim 0.73)
// sub_14078fba0: IBSTCreator<IMovementParameters> scalar deleting dtor (vptr store, optional free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementParametersFixed(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14078fba0);
    *((void**)this) = IBSTCreator_IMovementParameters_vftable;
    if ((deleteFlag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407a26d0  name: BSTDerivedCreator<MovementHandlerAgentDirectControl,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a MovementHandlerAgentDirectControl (0x78 bytes); returns it or 0 on allocation failure.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementHandlerAgentDirectControl() {
    SKD_FN(1407a26d0);
    // lazily initialise the memory manager once
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementHandlerAgentDirectControl* alloc = (MovementHandlerAgentDirectControl*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (high) raw 0x78-byte allocation
    MovementHandlerAgentDirectControl* handler = alloc;  // src: GUESS (medium) the new MovementHandlerAgentDirectControl instance
    if (!handler)
        return 0;
    handler->Construct();  // src: GUESS (low)
    (*(char**)handler) = MovementHandlerAgentDirectControl_vftable;
    ((Struct_1407a26d0_handler*)handler)->unk18 = MovementHandlerAgentDirectControl_vftable_IMovementHandlerAgent;
    handler->stateMovementDirectionEulerX = NiPoint3_ZERO;
    handler->stateMovementDirectionEulerY = g_HighProcessData_ctor_float;
    handler->movementDirectionEulerZ = g_HighProcessData_ctor_float_2;
    *(int*)&handler->stateMovementSpeedMult = 0;
    handler->stateMovementRotationSpeedMult.x = NiPoint3_ZERO;
    handler->stateMovementRotationSpeedMult.y = g_HighProcessData_ctor_float;
    handler->stateMovementRotationSpeedMult.z = g_HighProcessData_ctor_float_2;
    *(unsigned long long*)&handler->stateMovementDirectionEulerTimeLeft = 0;
    handler->stateMovementRotationSpeedMultTimeLeft = 0;
    handler->registerInterface = 0;
    BSReadWriteLock_ctor((unsigned int*)&handler->lock[0]);  // src: GUESS (low)
    handler->targetMovementDirectionEuler.x = NiPoint3_ZERO;
    handler->targetMovementDirectionEuler.y = g_HighProcessData_ctor_float;
    handler->targetMovementDirectionEuler.z = g_HighProcessData_ctor_float_2;
    handler->targetMovementSpeedMult = 0;
    handler->targetMovementRotationSpeedMult.x = NiPoint3_ZERO;
    handler->targetMovementRotationSpeedMult.y = g_HighProcessData_ctor_float;
    handler->targetMovementRotationSpeedMult.z = g_HighProcessData_ctor_float_2;
    return (MovementAgent*)(handler);  // src: GUESS (low)
}

// sub_1407a2840  name: BSTDerivedCreator<MovementHandlerAgentDirectControl,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentDirectControl,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<MovementAgent>: set vptr, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentDirectControl(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a2840);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if (freeFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a39d0  name: BSTDerivedCreator<MovementHandlerAgentPlayerControls,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_1407a39d0: allocate 0x50-byte MovementHandlerAgentPlayerControls, init vtables/fields; returns it or 0.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementHandlerAgentPlayerControls() {
    SKD_FN(1407a39d0);
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MovementHandlerAgentPlayerControls* agent = (MovementHandlerAgentPlayerControls*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (!agent)
            return 0;
        agent->Construct();  // src: GUESS (low)
        // vtable pointers for the base classes and the derived class
        *(void**)agent = MovementHandlerAgentPlayerControls_vftable;
        ((Struct_1407a39d0_agent*)agent)->unk18 = MovementHandlerAgentPlayerControls_vftable_IMovementHandlerAgent;
        *(void**)&static_cast<IMovementSetPlayerControls&>(*agent) = MovementHandlerAgentPlayerControls_vftable_IMovementSetPlayerControls;
        agent->registerInterface = 0;
        BSReadWriteLock_ctor((unsigned int*)&agent->lock[0]);  // src: GUESS (low)
        agent->inputType = 0;
        agent->inputHistory = 0;
        *(unsigned int*)&agent->controllerDampenTime = fControllerDampenTime_Controls;
        agent->freezeDirectionOnLargeDelta = bFreezeDirectionOnLargeDelta_Controls;
        return (MovementAgent*)(agent);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407a3ab0  name: BSTDerivedCreator<MovementHandlerAgentPlayerControls,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentPlayerControls,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a3ab0: MovementAgent-style IBSTCreator scalar deleting dtor (vtable store, conditional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a3ab0);
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a5510  name: BSTDerivedCreator<MovementHandlerAgentPlayerControlsActionTrigger,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x28-byte object, run base ctor, set vtables; returns object or 0.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementHandlerAgentPlayerControlsActionTrigger() {
    SKD_FN(1407a5510);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1407a5510_object* object = (Struct_1407a5510_object*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (allocated object)
        if (!object)
            return 0;
        ((MovementHandlerAgent*)object)->Construct();  // base ctor; src: GUESS (low)
        object->vtbl = MovementHandlerAgentPlayerControlsActionTrigger_vftable;
        object->unk18 = MovementHandlerAgentPlayerControlsActionTrigger_vftable_IMovementHandlerAgent;
        object->myHandle = 0;
        return (MovementAgent*)(object);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407a55c0  name: BSTDerivedCreator<MovementHandlerAgentPlayerControlsActionTrigger,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentPlayerControlsActionTrigger,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a55c0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if flag&1, free(this, 8)); returns this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a55c0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a58f0  name: BSTDerivedCreator<MovementHandlerAgentSprintActionTrigger,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a MovementHandlerAgentSprintActionTrigger (0x40 bytes); returns it or null.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementHandlerAgentSprintActionTrigger() {
    SKD_FN(1407a58f0);
    try {
        // One-time init of the memory manager before the first allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MovementHandlerAgentSprintActionTrigger* trigger = (MovementHandlerAgentSprintActionTrigger*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
        if (trigger) {
            trigger->Construct();  // src: GUESS (low)
            *(void**)trigger = MovementHandlerAgentSprintActionTrigger_vftable;
            ((Struct_1407a39d0_agent*)trigger)->unk18 = MovementHandlerAgentSprintActionTrigger_vftable_IMovementHandlerAgent;
            *(void**)&static_cast<IMovementSetSprinting&>(*trigger) = MovementHandlerAgentSprintActionTrigger_vftable_IMovementSetSprinting;
            *(unsigned long long*)&trigger->myID = 0;
            trigger->registerInterface = 0;
            trigger->state = 0;
            *(unsigned short*)&trigger->wantSprinting = 0;
            return (MovementAgent*)(trigger);  // src: GUESS (low)
        }
        return (MovementAgent*)(trigger);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407a59b0  name: BSTDerivedCreator<MovementHandlerAgentSprintActionTrigger,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentSprintActionTrigger,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a59b0: IBSTCreator<MovementAgent> scalar deleting dtor (sets vtable, conditional free).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a59b0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags is the scalar-deleting "free this object" bit
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407a64a0  name: BSTDerivedCreator<MovementHandlerAgentStairsHelper,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x30-byte MovementHandlerAgentStairsHelper, construct it; null on failure.
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentStairsHelper() {
    SKD_FN(1407a64a0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MovementHandlerAgentStairsHelper* helper = (MovementHandlerAgentStairsHelper*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (!helper)
            return nullptr;
        helper->Construct();  // src: GUESS (low)
        *(void**)helper = MovementHandlerAgentStairsHelper_vftable;
        helper->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentStairsHelper_vftable_IMovementHandlerAgent;
        helper->actor = nullptr;
        return (void**)helper;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407a6550  name: BSTDerivedCreator<MovementHandlerAgentStairsHelper,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentStairsHelper,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a6550: MovementAgent-style IBSTCreator scalar deleting dtor (vtable store, conditional free with size 8, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a6550);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a6960  name: BSTDerivedCreator<MovementMessageActorCollision,MovementMessage>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VMovementMessageActorCollision@@VMovementMessage@@@@UBEPAVMovementMessage@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<MovementMessageActorCollision,MovementMessage>::CreateImpl)
// Lazy-init the MM singleton, allocate 0x18 bytes, and construct MovementMessageActorCollision header (vtable + zeroed fields).
MovementMessage* BSTDerivedCreator::Create_MovementMessageActorCollision() {
    SKD_FN(1407a6960);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementMessage* obj = (MovementMessage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (obj) {
        // vtable pointer followed by two zeroed fields
        obj->_refCount = 0;
        *(void**)obj = MovementMessageActorCollision_vftable;
        ((Struct_1407a6960_obj*)obj)->unk10 = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_1407a69f0  name: BSTDerivedCreator<MovementMessageActorCollision,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageActorCollision,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vtable, conditionally free (size 8), return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageActorCollision(unsigned int flags) {
    SKD_FN(1407a69f0);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags is the "delete this" request from the deleting-dtor caller
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407a71f0  name: BSTDerivedCreator<MovementMessageMovementTypeChange,MovementMessage>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementMessage>; the LE vtable of the class has the same number of slots and this function there; 50 of 50 other sourced functions in this slot have the name)
// sub_1407a71f0: IBSTCreator<MovementMessage> scalar deleting dtor (set vptr; optional free of size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageMovementTypeChange(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407a71f0);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if (flags & 1) operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a75d0  name: BSTDerivedCreator<MovementPlannerAgentDirectControl,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_1407a75d0: allocate and init MovementPlannerAgentDirectControl (0x50 bytes), returns object or 0
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPlannerAgentDirectControl() {
    SKD_FN(1407a75d0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate 0x50 bytes, no alignment
        MovementPlannerAgentDirectControl* obj = (MovementPlannerAgentDirectControl*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (!obj)
            return 0;
        obj->Construct();  // src: GUESS (low)
        *(void**)obj = MovementPlannerAgentDirectControl_vftable;
        ((Struct_1407a75d0_obj*)obj)->movementPlannerAgentDirectControlVtbl = MovementPlannerAgentDirectControl_vftable_IMovementPlannerAgent;
        *(void**)&obj->registerInterface = 0;
        BSReadWriteLock_ctor(&((Struct_1407a75d0_obj*)obj)->lock);  // src: GUESS (low)
        *(unsigned long long*)&obj->targetVectorEulerAnglesX = 0;
        obj->targetDirectionZ = 0;
        obj->targetVectorEulerAnglesX = NiPoint3_ZERO;
        obj->targetVectorEulerAnglesY = g_HighProcessData_ctor_float;
        *(float*)&obj->targetDirectionZ = g_HighProcessData_ctor_float_2;
        obj->targetAngle.x = NiPoint3_ZERO;
        obj->targetAngle.y = g_HighProcessData_ctor_float;
        obj->targetAngle.z = g_HighProcessData_ctor_float_2;
        return (MovementAgent*)(obj);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407a76f0  name: BSTDerivedCreator<MovementPlannerAgentDirectControl,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPlannerAgentDirectControl,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPlannerAgentDirectControl(unsigned int flags /* src: GUESS (high) (bit 0 tests the delete-this flag) */) {
    SKD_FN(1407a76f0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407a7d80  name: BSTDerivedCreator<MovementPlannerAgentHorseControls,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_1407a7d80: lazy-init MovementPlannerAgentHorseControls (0x28 bytes); returns object or nullptr
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPlannerAgentHorseControls() {
    SKD_FN(1407a7d80);
    try {
        // Run the one-time init unless the once-flag already reads 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MovementPlannerAgentHorseControls* object = (MovementPlannerAgentHorseControls*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!object)
            return nullptr;
        object->Construct();  // src: GUESS (low)
        // Fill the vtable-like pointer at +0x00 and +0x18, zero the field at +0x20.
        *(void**)object = MovementPlannerAgentHorseControls_vftable;
        ((Struct_1407a39d0_agent*)object)->unk18 = MovementPlannerAgentHorseControls_vftable_IMovementPlannerAgent;
        object->movementController = 0;
        return (MovementAgent*)(object);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407a7e30  name: BSTDerivedCreator<MovementPlannerAgentHorseControls,MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPlannerAgentHorseControls(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7e30);
    // Install this class's vtable first.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests freeing the object itself (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a8280  name: BSTDerivedCreator<MovementPlannerAgentKeepOffset,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_1407a8280: allocate and construct a 0x60-byte MovementPlannerAgentKeepOffset (returns NULL on alloc failure)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPlannerAgentKeepOffset() {
    SKD_FN(1407a8280);
    // lazily initialise the memory manager once (state 2 means done)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // object layout: vtable-like ptrs at 0x00/0x18/0x20, floats at 0x3c..0x50
    MovementPlannerAgentKeepOffset* agent = (MovementPlannerAgentKeepOffset*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (!agent)
        return 0;
    agent->Construct();  // src: GUESS (low)
    (*(void**)agent) = MovementPlannerAgentKeepOffset_vftable;
    ((MovementPlannerAgentKeepOffset*)agent)->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentKeepOffset_vftable_IMovementPlannerAgent;
    *(void**)&static_cast<IMovementSetKeepOffsetFromActor&>(*agent) = MovementPlannerAgentKeepOffset_vftable_IMovementSetKeepOffsetFromActor;
    agent->movementController = 0;
    BSReadWriteLock_ctor(&agent->dataLock);  // src: GUESS (low)
    agent->targetHandle = BSUntypedPointerHandle_16_10_hNull;
    agent->offset.x = NiPoint3_ZERO;
    agent->offset.y = g_HighProcessData_ctor_float;
    agent->offset.z = g_HighProcessData_ctor_float_2;
    agent->offsetAngle.x = NiPoint3_ZERO;
    agent->offsetAngle.y = g_HighProcessData_ctor_float;
    agent->offsetAngle.z = g_HighProcessData_ctor_float_2;
    *(unsigned long long*)&agent->catchUpRadius = 0;
    return (MovementAgent*)(agent);  // src: GUESS (low)
}

// sub_1407a83a0  name: BSTDerivedCreator<MovementPlannerAgentKeepOffset,MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a83a0);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests freeing the object (size 8 passed to the free routine).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a8e80  name: BSTDerivedCreator<MovementPlannerAgentWarp,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0xC0 bytes, and pass the block to sub_1407a8fe0 (or return null).
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPlannerAgentWarp() {
    SKD_FN(1407a8e80);
    try {
        // Lazy-init the MemoryManager singleton on first use (once-flag value 2 means done).
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MovementPlannerAgentWarp* block = (MovementPlannerAgentWarp*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, false);  // src: GUESS (medium)
        if (block)
            return (MovementAgent*)(block->Construct_1407a8fe0());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1407a8f00  name: BSTDerivedCreator<MovementPlannerAgentWarp,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPlannerAgentWarp,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPlannerAgentWarp(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a8f00);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407aa9a0  name: BSTDerivedCreator<MovementTweenerAgentAnimationDriven,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementTweenerAgentAnimationDriven() {
    SKD_FN(1407aa9a0);
    try {
        // lazy-init the memory manager guard before first use
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MovementAgent* obj = (MovementAgent*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (obj) {
            MovementTweenerAgent_ctor(obj);  // src: GUESS (low)
            (*(void**)obj) = MovementTweenerAgentAnimationDriven_vftable;
            ((Struct_1407aa9a0_obj*)obj)->movementTweenerAgentAnimationDrivenVtbl = MovementTweenerAgentAnimationDriven_vftable_IMovementTweenerAgent;
            ((Struct_1407aa9a0_obj*)obj)->isTweening = 0;
            ((Struct_1407aa9a0_obj*)obj)->movementControllerNPC = 0;
            ((Struct_1407aa9a0_obj*)obj)->refHandle = 0;
            return obj;  // src: GUESS (low)
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407aaa50  name: BSTDerivedCreator<MovementTweenerAgentAnimationDriven,MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407aaa50: scalar deleting dtor for IBSTCreator<MovementAgent> (sets vptr, frees 8-byte object if flag bit 0)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407aaa50);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407ab280  name: BSTDerivedCreator<MovementTweenerAgentNodeFollower,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_1407ab280: lazy-init allocate 0x48-byte MovementTweenerAgentNodeFollower and construct it
MovementAgent* BSTDerivedCreator::CreateImpl_MovementTweenerAgentNodeFollower() {
    SKD_FN(1407ab280);
    try {
        // one-time init of the memory manager singleton (MemoryManager::GetThreadScrapHeap)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // 0x48-byte object; vtable pointers at +0x00, +0x18, +0x20
        MovementTweenerAgentNodeFollower* node = (MovementTweenerAgentNodeFollower*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (node) {
            node->Construct();  // src: GUESS (low)
            (*(void**)node) = MovementTweenerAgentNodeFollower_vftable;
            ((Struct_1407a39d0_agent*)node)->unk18 = MovementTweenerAgentNodeFollower_vftable_IMovementTweenerAgent;
            *(void**)(&static_cast<ITweenerNodeFollowerSetup&>(*node)) = MovementTweenerAgentNodeFollower_vftable_ITweenerNodeFollowerSetup;
            node->registerInterface = 0;
            node->myID = 0;
            node->actor = BSUntypedPointerHandle_16_10_hNull;
            node->nodeToFollow = 0;
            BSReadWriteLock_ctor((unsigned int*)&node->lock[0]);  // src: GUESS (low)
            return (MovementAgent*)(node);  // src: GUESS (low)
        }
        return (MovementAgent*)(node);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407ab350  name: BSTDerivedCreator<MovementTweenerAgentNodeFollower,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementTweenerAgentNodeFollower,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407ab350: IBSTCreator<MovementAgent> scalar deleting dtor (set vtable; if (flags&1) free(this,8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407ab350);
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 set: free the object (size 8), as in a scalar deleting destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2560  name: BSTDerivedCreator<ActionActivateDoneHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2560: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ActionActivateDoneHandler(unsigned int flags) {
    SKD_FN(1407d2560);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object, size 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d2590  name: BSTDerivedCreator<AddRagdollHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2590: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vftable, frees if bit0 of flag set
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AddRagdollHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2590);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d25c0  name: BSTDerivedCreator<AllowRotationHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d25c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set, optional free, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AllowRotationHandler(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d25c0);
    // Reset the vtable pointer to this class's vtable before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d25f0  name: BSTDerivedCreator<AnimatedCameraDeltaStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d25f0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of size 8, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnimatedCameraDeltaStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d25f0);
    // store the creator vtable pointer into the object's first slot
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d2620  name: BSTDerivedCreator<AnimatedCameraEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor: set vtable to IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; if (flags&1) free(this,8); return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnimatedCameraEndHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2620);
    // Install this class's vtable pointer as the first qword of the object.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the storage after the dtor runs.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2650  name: BSTDerivedCreator<AnimatedCameraStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnimatedCameraStartHandler(unsigned int flags) {
    SKD_FN(1407d2650);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests the delete: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d2680  name: BSTDerivedCreator<AnimationDrivenHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2680: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vtable, frees if flag bit0 set, returns this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnimationDrivenHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2680);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d26b0  name: BSTDerivedCreator<AnimationObjectDrawHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnimationObjectDrawHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d26b0);
    // Write the vtable pointer first, as in the base destructor.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d26e0  name: BSTDerivedCreator<AnimationObjectLoadHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr; if (flags&1) free(this,8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnimationObjectLoadHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d26e0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object itself (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2710  name: BSTDerivedCreator<AnticipateAttackHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2710: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AnticipateAttackHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2710);
    // Store the vtable pointer first; bit 0 of the flags decides whether the object is freed.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2740  name: BSTDerivedCreator<ArrowAttachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ArrowAttachHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2740);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // installs the vtable pointer
    if ((flags & 1) != 0)  // bit 0: free the object, size 8
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2770  name: BSTDerivedCreator<ArrowDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2770: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar dtor: set vptr, optional free(this,8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ArrowDetachHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2770);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor path).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d27a0  name: BSTDerivedCreator<ArrowReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d27a0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if a2&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ArrowReleaseHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d27a0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d27d0  name: BSTDerivedCreator<AttackStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> (vtable store, optional free of 8 bytes).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AttackStopHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d27d0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the deleting variant: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2800  name: BSTDerivedCreator<AttackWinEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2800: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; frees this (size 8) when flag bit 0 is set, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AttackWinEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2800);
    // Reset the object's vtable pointer before any free, as the dtor does.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d2830  name: BSTDerivedCreator<AttackWinStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2830: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees (size 8) if a2&1, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_AttackWinStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2830);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2860  name: BSTDerivedCreator<BedEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, optional delete(this,8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BedEnterHandler(unsigned int flags) {
    SKD_FN(1407d2860);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d2890  name: BSTDerivedCreator<BedFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2890: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, frees if flags&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BedFurnitureExitHandler(unsigned int flags) {
    SKD_FN(1407d2890);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d28c0  name: BSTDerivedCreator<BowDrawnHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free (this,8) if bit0 of flag.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BowDrawnHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d28c0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d28f0  name: BSTDerivedCreator<BowReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d28f0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BowReleaseHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d28f0);
    // Reset the vtable pointer to this class's vtable before freeing.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2920  name: BSTDerivedCreator<BowZoomStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2920: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional sized free)
unsigned long long* BSTDerivedCreator::DeletingDtor_BowZoomStartHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2920);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests the sized free after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return ((unsigned long long*)this);  // src: GUESS (low)
}

// sub_1407d2950  name: BSTDerivedCreator<BowZoomStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2950: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store; free if flags&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BowZoomStopHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2950);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2980  name: BSTDerivedCreator<CameraOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2980: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CameraOverrideStartHandler(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(1407d2980);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d29b0  name: BSTDerivedCreator<CameraOverrideStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d29b0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vtable init + conditional free(this, 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CameraOverrideStopHandler(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d29b0);
    // Install the creator's vtable pointer.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the object (8 bytes) after the vtable is set.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d29e0  name: BSTDerivedCreator<CameraShakeHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d29e0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if (flags&1), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CameraShakeHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d29e0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2a10  name: BSTDerivedCreator<ChairEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2a10: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> ctor/dtor thunk; sets vtable, optionally frees (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ChairEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2a10);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: the dtor path also frees the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2a40  name: BSTDerivedCreator<ChairFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2a40: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; stores vtable, conditionally frees (size 8), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ChairFurnitureExitHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2a40);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2a70  name: BSTDerivedCreator<DeathEmoteHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2a70: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_DeathEmoteHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2a70);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the 8-byte object after the vptr is reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2aa0  name: BSTDerivedCreator<DeathStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_DeathStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2aa0);
    // Reset the vtable pointer first so the object is in its base state.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests deletion of the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2ad0  name: BSTDerivedCreator<DecapitateHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional sized delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_DecapitateHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2ad0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests deleting the 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2b00  name: BSTDerivedCreator<DisableCharacterBumperHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_DisableCharacterBumperHandler(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d2b00);
    // Install the class vtable before any optional delete.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2b30  name: BSTDerivedCreator<DisableCharacterPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_DisableCharacterPitchHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2b30);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2b60  name: BSTDerivedCreator<EnableCharacterBumperHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_EnableCharacterBumperHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2b60);
    // Vtable is written before the optional free so the object is valid during the call.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2b90  name: BSTDerivedCreator<EnableCharacterPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, free if (flags & 1).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_EnableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2b90);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2bc0  name: BSTDerivedCreator<EndSummonAnimationHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free if flag bit 0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_EndSummonAnimationHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2bc0);
    // Vtable pointer for this creator type is written before any free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2bf0  name: BSTDerivedCreator<ExitCartBeginHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, conditional free).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ExitCartBeginHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2bf0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2c20  name: BSTDerivedCreator<ExitCartEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, free(this, 8) if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ExitCartEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2c20);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 = free the object after the destructor body
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2c50  name: BSTDerivedCreator<FlightActionEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optionally free (size 8), return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightActionEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2c50);
    // Reset the vtable pointer first; bit 0 of the flags requests freeing the object.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2c80  name: BSTDerivedCreator<FlightActionEntryEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightActionEntryEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2c80);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2cb0  name: BSTDerivedCreator<FlightActionGrabHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightActionGrabHandler(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2cb0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object itself (sizeof == 8)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2ce0  name: BSTDerivedCreator<FlightActionHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2ce0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, conditional free, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightActionHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2ce0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)  // bit 0 of the deleting-dtor flags: free the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d2d10  name: BSTDerivedCreator<FlightActionReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optional delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightActionReleaseHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2d10);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_1407d2d40  name: BSTDerivedCreator<FlightCrashLandStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Sets IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vtable; if (flags&1) frees this (size 8); returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightCrashLandStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2d40);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests the sized delete of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2d70  name: BSTDerivedCreator<FlightCruisingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2d70: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightCruisingHandler(unsigned int flags) {
    SKD_FN(1407d2d70);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d2da0  name: BSTDerivedCreator<FlightHoveringHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2da0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightHoveringHandler(unsigned int flags) {
    SKD_FN(1407d2da0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d2dd0  name: BSTDerivedCreator<FlightLandEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightLandEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2dd0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2e00  name: BSTDerivedCreator<FlightLandHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2e00: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, sized free if flag&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightLandHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2e00);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: deleting dtor, free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2e30  name: BSTDerivedCreator<FlightLandingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightLandingHandler(unsigned int flags) {
    SKD_FN(1407d2e30);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d2e60  name: BSTDerivedCreator<FlightPerchingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightPerchingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2e60);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags: free the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2e90  name: BSTDerivedCreator<FlightTakeOffHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FlightTakeOffHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2e90);
    // Install this creator's vtable pointer before any optional free.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2ec0  name: BSTDerivedCreator<GetUpEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_GetUpEndHandler(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d2ec0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // reset vtable pointer
    if (deleteFlag & 1)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2ef0  name: BSTDerivedCreator<GetUpStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_GetUpStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2ef0);
    // Install this class's vtable pointer first.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2f20  name: BSTDerivedCreator<HeadTrackingOffHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, conditional sized free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_HeadTrackingOffHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2f20);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d2f50  name: BSTDerivedCreator<HeadTrackingOnHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: sets vtable, frees if a2&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_HeadTrackingOnHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2f50);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of deleteFlags requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2f80  name: BSTDerivedCreator<HitFrameHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, free(this,8) if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_HitFrameHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2f80);
    // Store the vtable pointer for this creator before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2fb0  name: BSTDerivedCreator<IdleDialogueEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2fb0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vtable, optional sized free, returns this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_IdleDialogueEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2fb0);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object itself (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2fe0  name: BSTDerivedCreator<IdleDialogueExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_IdleDialogueExitHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2fe0);
    // store the creator's vtable into the object's first slot
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 is the scalar-deleting flag: free the 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3010  name: BSTDerivedCreator<InterruptCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_InterruptCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3010);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3040  name: BSTDerivedCreator<JumpAnimEventHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_JumpAnimEventHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3040);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3070  name: BSTDerivedCreator<KillActorHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3070: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees (size 8) if flag bit0 set, returns this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_KillActorHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3070);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 of flags: delete (free) the object after resetting its vptr
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d30a0  name: BSTDerivedCreator<KillMoveEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d30a0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, frees 8-byte obj if flag&1).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_KillMoveEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d30a0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: the destructor also frees this 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d30d0  name: BSTDerivedCreator<KillMoveStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_KillMoveStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d30d0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3100  name: BSTDerivedCreator<LeftHandSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3100: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flag bit0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_LeftHandSpellCastHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3100);
    // Reset the vtable pointer to this creator's vtable before freeing.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d3130  name: BSTDerivedCreator<LeftHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3130: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vftable, frees if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_LeftHandSpellFireHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3130);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 of flags requests delete of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3160  name: BSTDerivedCreator<MTStateHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free(this,8) if flag&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MTStateHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3160);
    // Overwrite the first word (vptr) with this class's vtable.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the object itself (deleting dtor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d3190  name: BSTDerivedCreator<MotionDrivenHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3190: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sized free when a2&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MotionDrivenHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d3190);
    // Reset the vtable pointer first, then free the 8-byte object when bit 0 is set.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d31c0  name: BSTDerivedCreator<MountDismountEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d31c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional sized delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MountDismountEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d31c0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d31f0  name: BSTDerivedCreator<NPCAttachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_NPCAttachHandler(unsigned int flags) {
    SKD_FN(1407d31f0);
    // Install this class's vtable first, so the object is valid while it is torn down.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        // Bit 0 requests deletion of the object itself; size 8 is passed to the free routine.
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d3220  name: BSTDerivedCreator<NPCDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3220: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (set vptr; free if bit0).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_NPCDetachHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3220);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d3250  name: BSTDerivedCreator<PairedStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optionally free(this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PairedStopHandler(unsigned int flags) {
    SKD_FN(1407d3250);
    (*(void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // vptr is the object's first qword
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d3280  name: BSTDerivedCreator<PickNewIdleHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sub_1407d3280)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PickNewIdleHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3280);
    // Reset the vtable pointer first, as in a normal destructor.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 is the "delete this" flag of a scalar deleting destructor.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d32b0  name: BSTDerivedCreator<PitchOverrideEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d32b0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, conditionally frees (size 8), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PitchOverrideEndHandler(unsigned int flags) {
    SKD_FN(1407d32b0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d32e0  name: BSTDerivedCreator<PitchOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PitchOverrideStartHandler(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d32e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the 8-byte object
    if (deleteFlag & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d3310  name: BSTDerivedCreator<PlayerBedEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Sets IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vptr; if (flags&1) frees with size 8; returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PlayerBedEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3310);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3340  name: BSTDerivedCreator<PlayerChairEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
unsigned long long* BSTDerivedCreator::DeletingDtor_PlayerChairEnterHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3340);
    // Reset the vtable pointer to this class's table.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the object itself (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return ((unsigned long long*)this);  // src: GUESS (low)
}

// sub_1407d3370  name: BSTDerivedCreator<PlayerFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store + optional sized delete).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_PlayerFurnitureExitHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3370);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d33a0  name: BSTDerivedCreator<RagdollStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RagdollStartHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d33a0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d33d0  name: BSTDerivedCreator<RecoilStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d33d0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional free(this,8))
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RecoilStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d33d0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests freeing the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3400  name: BSTDerivedCreator<RemoveRagdollHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3400: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RemoveRagdollHandler(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1407d3400);
    // Store the vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the 8-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3430  name: BSTDerivedCreator<RightHandSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3430: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RightHandSpellCastHandler(unsigned int flags /* src: GUESS (medium) (bit 0 selects free) */) {
    SKD_FN(1407d3430);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3460  name: BSTDerivedCreator<RightHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3460: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RightHandSpellFireHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3460);
    // Reset the vtable pointer first, as a destructor does.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the object itself.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3490  name: BSTDerivedCreator<RightHandWeaponDrawHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RightHandWeaponDrawHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3490);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d34c0  name: BSTDerivedCreator<RightHandWeaponSheatheHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d34c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RightHandWeaponSheatheHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d34c0);
    // Store the vtable pointer for this creator class.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object after the vptr store.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d34f0  name: BSTDerivedCreator<StaggeredStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d34f0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free(this,8))
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_StaggeredStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d34f0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3520  name: BSTDerivedCreator<StopMountCameraHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, optional free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_StopMountCameraHandler(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1407d3520);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((freeMemory & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d3550  name: BSTDerivedCreator<VampireFeedEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3550: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vtable, frees 8-byte object if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_VampireFeedEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3550);
    // Install the creator's vtable pointer before any free.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the deleting-dtor flags requests freeing the 8-byte object.
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d3580  name: BSTDerivedCreator<VoiceSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optional sized delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_VoiceSpellCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3580);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d35b0  name: BSTDerivedCreator<VoiceSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vftable, free if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_VoiceSpellFireHandler(unsigned int flags) {
    SKD_FN(1407d35b0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d35e0  name: BSTDerivedCreator<WeaponBeginDrawRightHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, free if flags&1, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_WeaponBeginDrawRightHandler(unsigned int flags) {
    SKD_FN(1407d35e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_1407d3610  name: BSTDerivedCreator<WeaponBeginSheatheRightHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_WeaponBeginSheatheRightHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3610);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object after the vtable is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3640  name: BSTDerivedCreator<WeaponLeftSwingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d3640: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_WeaponLeftSwingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3640);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 8-byte object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d3670  name: BSTDerivedCreator<WeaponRightSwingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, conditionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_WeaponRightSwingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3670);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the delete; the size 8 is passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d36a0  name: BSTDerivedCreator<ZeroPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d36a0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, optional free, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ZeroPitchHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d36a0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object after resetting the vptr
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d48a0  name: BSTDerivedCreator<ActionActivateDoneHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d48a0: lazily init MM singleton, allocate 0x10 bytes, set ActionActivateDoneHandler vtable and zero +8.
#include "game_heap_new.h"
namespace {
// what CreateImpl_ActionActivateDoneHandler makes: vtable and reference count, on the game heap
struct ActionActivateDoneHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ActionActivateDoneHandlerObject() noexcept(false) { refCount = 0; vtbl = ActionActivateDoneHandler_vftable; }
};
}

ActionActivateDoneHandler* BSTDerivedCreator::CreateImpl_ActionActivateDoneHandler() {
    SKD_FN(1407d48a0);
    // src: GUESS (medium) newly allocated 0x10-byte handler object
    // not a BSTDerivedCreator vtable; ActionActivateDoneHandler's
    // src: GUESS (low)
    return (ActionActivateDoneHandler*)new ActionActivateDoneHandlerObject();
}

// sub_1407d4900  name: BSTDerivedCreator<AddRagdollHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4900: lazily init MM singleton guard, allocate 0x10 bytes, construct AddRagdollHandler (vptr, +8=0).
namespace {
// what CreateImpl_AddRagdollHandler makes: vtable and reference count, on the game heap
struct AddRagdollHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AddRagdollHandlerObject() noexcept(false) { refCount = 0; vtbl = AddRagdollHandler_vftable; }
};
}

AddRagdollHandler* BSTDerivedCreator::CreateImpl_AddRagdollHandler() {
    SKD_FN(1407d4900);
    // src: GUESS (medium) MemoryManager allocation for the handler object
    // vtable pointer for AddRagdollHandler
    // src: GUESS (low)
    return (AddRagdollHandler*)new AddRagdollHandlerObject();
}

// sub_1407d4960  name: BSTDerivedCreator<AllowRotationHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4960: lazy-init MemoryManager singleton, allocate 0x10-byte AllowRotationHandler, set vtable and +8 flag to 0.
namespace {
// what CreateImpl_AllowRotationHandler makes: vtable and reference count, on the game heap
struct AllowRotationHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AllowRotationHandlerObject() noexcept(false) { refCount = 0; vtbl = AllowRotationHandler_vftable; }
};
}

AllowRotationHandler* BSTDerivedCreator::CreateImpl_AllowRotationHandler() {
    SKD_FN(1407d4960);
    // src: GUESS (medium) allocated AllowRotationHandler instance
    // Lazy-init the MemoryManager singleton once (state 2 means initialised).
    // src: GUESS (low)
    // src: GUESS (low)
    return (AllowRotationHandler*)new AllowRotationHandlerObject();
}

// sub_1407d49c0  name: BSTDerivedCreator<AnimatedCameraDeltaStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d49c0: lazy-init MM singleton, allocate 0x10 object, set vftable and zero +8 (AnimatedCameraDeltaStartHandler)
namespace {
// what CreateImpl_AnimatedCameraDeltaStartHandler makes: vtable and reference count, on the game heap
struct AnimatedCameraDeltaStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnimatedCameraDeltaStartHandlerObject() noexcept(false) { refCount = 0; vtbl = AnimatedCameraDeltaStartHandler_vftable; }
};
}

AnimatedCameraDeltaStartHandler* BSTDerivedCreator::CreateImpl_AnimatedCameraDeltaStartHandler() {
    SKD_FN(1407d49c0);
    // Run the one-time init unless the guard already reads 2.
    // src: GUESS (medium) (allocated object, 0x10 bytes)
    // +8 is a zeroed field; vtable pointer goes in slot 0.
    // src: GUESS (low)
    return (AnimatedCameraDeltaStartHandler*)new AnimatedCameraDeltaStartHandlerObject();
}

// sub_1407d4a20  name: BSTDerivedCreator<AnimatedCameraEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4a20: lazy-init MM singleton, allocate 0x10 bytes, set vftable and zero +8 (AnimatedCameraEndHandler).
namespace {
// what CreateImpl_AnimatedCameraEndHandler makes: vtable and reference count, on the game heap
struct AnimatedCameraEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnimatedCameraEndHandlerObject() noexcept(false) { refCount = 0; vtbl = AnimatedCameraEndHandler_vftable; }
};
}

AnimatedCameraEndHandler* BSTDerivedCreator::CreateImpl_AnimatedCameraEndHandler() {
    SKD_FN(1407d4a20);
    // src: GUESS (medium) allocated AnimatedCameraEndHandler object
    // zero the field at +8
    // vftable pointer
    // src: GUESS (low) returns null if allocation failed
    return (AnimatedCameraEndHandler*)new AnimatedCameraEndHandlerObject();
}

// sub_1407d4a80  name: BSTDerivedCreator<AnimatedCameraStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_AnimatedCameraStartHandler makes: vtable and reference count, on the game heap
struct AnimatedCameraStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnimatedCameraStartHandlerObject() noexcept(false) { refCount = 0; vtbl = AnimatedCameraStartHandler_vftable; }
};
}

AnimatedCameraStartHandler* BSTDerivedCreator::CreateImpl_AnimatedCameraStartHandler() {
    SKD_FN(1407d4a80);
    // src: GUESS (medium)
    // vptr store, same bytes as before
    // src: GUESS (low)
    return (AnimatedCameraStartHandler*)new AnimatedCameraStartHandlerObject();
}

// sub_1407d4ae0  name: BSTDerivedCreator<AnimationDrivenHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4ae0: lazy MM init, allocate 0x10 bytes, construct AnimationDrivenHandler (zero +8, set vptr).
namespace {
// what CreateImpl_AnimationDrivenHandler makes: vtable and reference count, on the game heap
struct AnimationDrivenHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnimationDrivenHandlerObject() noexcept(false) { refCount = 0; vtbl = AnimationDrivenHandler_vftable; }
};
}

AnimationDrivenHandler* BSTDerivedCreator::CreateImpl_AnimationDrivenHandler() {
    SKD_FN(1407d4ae0);
    // one-time init of the memory manager before first allocation
    // src: GUESS (medium)
    // src: GUESS (low)
    return (AnimationDrivenHandler*)new AnimationDrivenHandlerObject();
}

// sub_1407d4b40  name: BSTDerivedCreator<AnimationObjectDrawHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4b40: lazy-init MM and allocate 0x10-byte AnimationObjectDrawHandler (vtable set, +8 = 0); returns null on failure.
namespace {
// what CreateImpl_AnimationObjectDrawHandler makes: vtable and reference count, on the game heap
struct AnimationObjectDrawHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnimationObjectDrawHandlerObject() noexcept(false) { refCount = 0; vtbl = AnimationObjectDrawHandler_vftable; }
};
}

AnimationObjectDrawHandler* BSTDerivedCreator::CreateImpl_AnimationObjectDrawHandler() {
    SKD_FN(1407d4b40);
    // src: GUESS (medium) allocated AnimationObjectDrawHandler
    // Lazily initialise the memory manager once (state 2 means done).
    // src: GUESS (low)
    // src: GUESS (low)
    return (AnimationObjectDrawHandler*)new AnimationObjectDrawHandlerObject();
}

// sub_1407d4ba0  name: BSTDerivedCreator<AnimationObjectLoadHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4ba0: lazy-init MM singleton, allocate 0x10-byte AnimationObjectLoadHandler, set vtable, return it (or null).
namespace {
// what CreateImpl_AnimationObjectLoadHandler makes: vtable and reference count, on the game heap
struct AnimationObjectLoadHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnimationObjectLoadHandlerObject() noexcept(false) { refCount = 0; vtbl = AnimationObjectLoadHandler_vftable; }
};
}

AnimationObjectLoadHandler* BSTDerivedCreator::CreateImpl_AnimationObjectLoadHandler() {
    SKD_FN(1407d4ba0);
    // src: GUESS (medium) newly allocated AnimationObjectLoadHandler
    // One-time init guard for the MemoryManager singleton (state 2 = initialised).
    // src: GUESS (low)
    // vtable pointer
    // src: GUESS (low)
    return (AnimationObjectLoadHandler*)new AnimationObjectLoadHandlerObject();
}

// sub_1407d4c00  name: BSTDerivedCreator<AnticipateAttackHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_AnticipateAttackHandler makes: vtable and reference count, on the game heap
struct AnticipateAttackHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AnticipateAttackHandlerObject() noexcept(false) { refCount = 0; vtbl = AnticipateAttackHandler_vftable; }
};
}

AnticipateAttackHandler* BSTDerivedCreator::CreateImpl_AnticipateAttackHandler() {
    SKD_FN(1407d4c00);
    // src: GUESS (medium) allocated AnticipateAttackHandler instance
    // MemoryManager::GetThreadScrapHeap (src: GUESS (low))
    // vtable is the first qword
    // src: GUESS (low)
    return (AnticipateAttackHandler*)new AnticipateAttackHandlerObject();
}

// sub_1407d4c60  name: BSTDerivedCreator<ArrowAttachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4c60: lazy-init MM singleton, allocate 0x10 bytes, construct ArrowAttachHandler (vptr, +8 = 0).
namespace {
// what CreateImpl_ArrowAttachHandler makes: vtable and reference count, on the game heap
struct ArrowAttachHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ArrowAttachHandlerObject() noexcept(false) { refCount = 0; vtbl = ArrowAttachHandler_vftable; }
};
}

ArrowAttachHandler* BSTDerivedCreator::CreateImpl_ArrowAttachHandler() {
    SKD_FN(1407d4c60);
    // one-time MM init guard; the value 2 means already initialised
    // src: GUESS (medium)
    // zero the +8 field, then install the ArrowAttachHandler vtable pointer
    // src: GUESS (low)
    return (ArrowAttachHandler*)new ArrowAttachHandlerObject();
}

// sub_1407d4cc0  name: BSTDerivedCreator<ArrowDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4cc0: lazy-init MM singleton, allocate 0x10-byte ArrowDetachHandler (vtbl, +8 = 0) or return null.
namespace {
// what CreateImpl_ArrowDetachHandler makes: vtable and reference count, on the game heap
struct ArrowDetachHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ArrowDetachHandlerObject() noexcept(false) { refCount = 0; vtbl = ArrowDetachHandler_vftable; }
};
}

ArrowDetachHandler* BSTDerivedCreator::CreateImpl_ArrowDetachHandler() {
    SKD_FN(1407d4cc0);
    // src: GUESS (medium)
    // Initialise the handler's vtable pointer and its +8 field; null is returned on allocation failure.
    // src: GUESS (low)
    return (ArrowDetachHandler*)new ArrowDetachHandlerObject();
}

// sub_1407d4d20  name: BSTDerivedCreator<ArrowReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_ArrowReleaseHandler makes: vtable and reference count, on the game heap
struct ArrowReleaseHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ArrowReleaseHandlerObject() noexcept(false) { refCount = 0; vtbl = ArrowReleaseHandler_vftable; }
};
}

ArrowReleaseHandler* BSTDerivedCreator::CreateImpl_ArrowReleaseHandler() {
    SKD_FN(1407d4d20);
    // src: GUESS (medium) (raw result of MemoryManager::GetThreadScrapHeap, 16-byte block)
    // one-time init guard for the memory manager (state 2 means ready)
    // src: GUESS (low)
    // clear the int at +8 and store the global pointer at offset 0 (__vftable slot)
    // src: GUESS (low)
    return (ArrowReleaseHandler*)new ArrowReleaseHandlerObject();
}

// sub_1407d4d80  name: BSTDerivedCreator<AttackStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4d80: lazy-init MM singleton, allocate 0x10 bytes, set AttackStopHandler vtable and zero +8.
namespace {
// what CreateImpl_AttackStopHandler makes: vtable and reference count, on the game heap
struct AttackStopHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AttackStopHandlerObject() noexcept(false) { refCount = 0; vtbl = AttackStopHandler_vftable; }
};
}

AttackStopHandler* BSTDerivedCreator::CreateImpl_AttackStopHandler() {
    SKD_FN(1407d4d80);
    // src: GUESS (medium) allocated AttackStopHandler instance
    // lazy-init of the MemoryManager singleton (once flag == 2 when ready)
    // src: GUESS (low)
    // src: GUESS (low)
    return (AttackStopHandler*)new AttackStopHandlerObject();
}

// sub_1407d4de0  name: BSTDerivedCreator<AttackWinEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4de0: lazy-init MM singleton, allocate 0x10-byte AttackWinEndHandler, set vtable, return it (or null).
namespace {
// what CreateImpl_AttackWinEndHandler makes: vtable and reference count, on the game heap
struct AttackWinEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AttackWinEndHandlerObject() noexcept(false) { refCount = 0; vtbl = AttackWinEndHandler_vftable; }
};
}

AttackWinEndHandler* BSTDerivedCreator::CreateImpl_AttackWinEndHandler() {
    SKD_FN(1407d4de0);
    // src: GUESS (medium) allocated AttackWinEndHandler
    // zero the field at +0x8, then install the vtable pointer at +0x0
    // src: GUESS (low)
    return (AttackWinEndHandler*)new AttackWinEndHandlerObject();
}

// sub_1407d4e40  name: BSTDerivedCreator<AttackWinStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4e40: lazy-init MM singleton, allocate 0x10-byte AttackWinStartHandler, set vptr and clear +8.
namespace {
// what CreateImpl_AttackWinStartHandler makes: vtable and reference count, on the game heap
struct AttackWinStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline AttackWinStartHandlerObject() noexcept(false) { refCount = 0; vtbl = AttackWinStartHandler_vftable; }
};
}

AttackWinStartHandler* BSTDerivedCreator::CreateImpl_AttackWinStartHandler() {
    SKD_FN(1407d4e40);
    // src: GUESS (medium) allocated AttackWinStartHandler instance
    // Run the MM singleton init once (DAT_14369ac98 == 2 means already initialised).
    // src: GUESS (low)
    // src: GUESS (low)
    return (AttackWinStartHandler*)new AttackWinStartHandlerObject();
}

// sub_1407d4ea0  name: BSTDerivedCreator<BedEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d4ea0: lazily init MM singleton, allocate 0x10-byte BedEnterHandler, set vtable and zero +8.
namespace {
// what CreateImpl_BedEnterHandler makes: vtable and reference count, on the game heap
struct BedEnterHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline BedEnterHandlerObject() noexcept(false) { refCount = 0; vtbl = BedEnterHandler_vftable; }
};
}

BedEnterHandler* BSTDerivedCreator::CreateImpl_BedEnterHandler() {
    SKD_FN(1407d4ea0);
    // Run the one-time init unless the once-flag is already 2.
    // src: GUESS (medium) (allocated object is a 0x10-byte BedEnterHandler)
    // +8 is zeroed; vtable pointer is at +0.
    // src: GUESS (low)
    return (BedEnterHandler*)new BedEnterHandlerObject();
}

// sub_1407d4f00  name: BSTDerivedCreator<BedFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// BedFurnitureExitHandler factory: lazy-init MM singleton, allocate 0x10 bytes, construct header.
namespace {
// what CreateImpl_BedFurnitureExitHandler makes: vtable and reference count, on the game heap
struct BedFurnitureExitHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline BedFurnitureExitHandlerObject() noexcept(false) { refCount = 0; vtbl = BedFurnitureExitHandler_vftable; }
};
}

BedFurnitureExitHandler* BSTDerivedCreator::CreateImpl_BedFurnitureExitHandler() {
    SKD_FN(1407d4f00);
    // src: GUESS (medium)
    // +0x8: zero-initialised field; +0x0: vtable pointer (no header layout for this class)
    // src: GUESS (low)
    return (BedFurnitureExitHandler*)new BedFurnitureExitHandlerObject();
}

// sub_1407d4f60  name: BSTDerivedCreator<BowDrawnHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_BowDrawnHandler makes: vtable and reference count, on the game heap
struct BowDrawnHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline BowDrawnHandlerObject() noexcept(false) { refCount = 0; vtbl = BowDrawnHandler_vftable; }
};
}

BowDrawnHandler* BSTDerivedCreator::CreateImpl_BowDrawnHandler() {
    SKD_FN(1407d4f60);
    // src: GUESS (medium) BowDrawnHandler allocation
    // first qword is the vtable pointer
    // src: GUESS (low)
    return (BowDrawnHandler*)new BowDrawnHandlerObject();
}

// sub_1407d4fc0  name: BSTDerivedCreator<BowReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// BowReleaseHandler factory: lazy-init MM singleton, allocate 0x10-byte handler, set vtable and clear +8.
namespace {
// what CreateImpl_BowReleaseHandler makes: vtable and reference count, on the game heap
struct BowReleaseHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline BowReleaseHandlerObject() noexcept(false) { refCount = 0; vtbl = BowReleaseHandler_vftable; }
};
}

BowReleaseHandler* BSTDerivedCreator::CreateImpl_BowReleaseHandler() {
    SKD_FN(1407d4fc0);
    // src: GUESS (high)
    // vtable at +0
    // src: GUESS (low)
    return (BowReleaseHandler*)new BowReleaseHandlerObject();
}

// sub_1407d5020  name: BSTDerivedCreator<BowZoomStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5020: lazy-init MM singleton guard, allocate 0x10-byte BowZoomStartHandler, set vptr, zero +8
namespace {
// what CreateImpl_BowZoomStartHandler makes: vtable and reference count, on the game heap
struct BowZoomStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline BowZoomStartHandlerObject() noexcept(false) { refCount = 0; vtbl = BowZoomStartHandler_vftable; }
};
}

void* BSTDerivedCreator::CreateImpl_BowZoomStartHandler() {
    SKD_FN(1407d5020);
    // src: GUESS (medium)
    // +8 is the handler's state field, cleared on construction
    // src: GUESS (low)
    return (void*)new BowZoomStartHandlerObject();
}

// sub_1407d5080  name: BSTDerivedCreator<BowZoomStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5080: lazy-init MM singleton, allocate 0x10-byte BowZoomStopHandler, set vptr and +8 dword.
// sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde810 = MemoryManager::OneTimeInit
namespace {
// what CreateImpl_BowZoomStopHandler makes: vtable and reference count, on the game heap
struct BowZoomStopHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline BowZoomStopHandlerObject() noexcept(false) { refCount = 0; vtbl = BowZoomStopHandler_vftable; }
};
}

void* BSTDerivedCreator::CreateImpl_BowZoomStopHandler() {
    SKD_FN(1407d5080);
    // src: GUESS (medium) (allocated BowZoomStopHandler object)
    // zero the +8 dword of the new object
    // install vtable pointer
    // src: GUESS (low)
    return (void*)new BowZoomStopHandlerObject();
}

// sub_1407d50e0  name: BSTDerivedCreator<CameraOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d50e0: lazy-init MM singleton, allocate 0x10 bytes, construct CameraOverrideStartHandler (vptr + zero at +8).
CameraOverrideStartHandler* BSTDerivedCreator::CreateImpl_CameraOverrideStartHandler() {
    SKD_FN(1407d50e0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    IHandlerFunctor* handler = (IHandlerFunctor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (handler) {
        // construct: zero the trailing field, then install the vtable pointer
        *(volatile int*)&handler->_refCount = 0;
        *(void**)handler = CameraOverrideStartHandler_vftable;
    }
    return (CameraOverrideStartHandler*)(handler);  // src: GUESS (low)
}

// sub_1407d5140  name: BSTDerivedCreator<CameraOverrideStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Allocates a CameraOverrideStopHandler (0x10 bytes) from the MM singleton, initialising its vtable and +8 field.
void* BSTDerivedCreator::CreateImpl_CameraOverrideStopHandler() {
    SKD_FN(1407d5140);
    // Lazily initialise the MemoryManager allocator on first use.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CameraOverrideStopHandler* handler = (CameraOverrideStopHandler*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (handler) {
        handler->_refCount = 0;
        *(void**)handler = CameraOverrideStopHandler_vftable;
    }
    return handler;  // src: GUESS (low)
}

// sub_1407d51a0  name: BSTDerivedCreator<CameraShakeHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
void* BSTDerivedCreator::CreateImpl_CameraShakeHandler() {
    SKD_FN(1407d51a0);
    BSTDerivedCreator* allocated;  // src: GUESS (medium) (returned allocation, 16 bytes)
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (BSTDerivedCreator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
    if (allocated) {
        // zero the flag at +0x8, then install the vtable pointer at +0x0
        *(volatile int*)((Struct_1407d51a0_allocated*)allocated)->unk08 = 0;
        *(char**)allocated = CameraShakeHandler_vftable;
    }
    return allocated;  // src: GUESS (low)
}

// sub_1407d5200  name: BSTDerivedCreator<ChairEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5200: lazy-init MM singleton, allocate 0x10-byte ChairEnterHandler, zero +8, set vtable.
namespace {
// what CreateImpl_ChairEnterHandler makes: vtable and reference count, on the game heap
struct ChairEnterHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ChairEnterHandlerObject() noexcept(false) { refCount = 0; vtbl = ChairEnterHandler_vftable; }
};
}

void* BSTDerivedCreator::CreateImpl_ChairEnterHandler() {
    SKD_FN(1407d5200);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (void*)new ChairEnterHandlerObject();
}

// sub_1407d5260  name: BSTDerivedCreator<ChairFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5260: lazy-init MM singleton, allocate 0x10-byte ChairFurnitureExitHandler, zero +8, set vptr.
namespace {
// what CreateImpl_ChairFurnitureExitHandler makes: vtable and reference count, on the game heap
struct ChairFurnitureExitHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ChairFurnitureExitHandlerObject() noexcept(false) { refCount = 0; vtbl = ChairFurnitureExitHandler_vftable; }
};
}

ChairFurnitureExitHandler* BSTDerivedCreator::CreateImpl_ChairFurnitureExitHandler() {
    SKD_FN(1407d5260);
    // one-time init of the memory manager; state 2 means already initialised
    // src: GUESS (medium)
    // vptr of ChairFurnitureExitHandler
    // src: GUESS (low)
    return (ChairFurnitureExitHandler*)new ChairFurnitureExitHandlerObject();
}

// sub_1407d52c0  name: BSTDerivedCreator<DeathEmoteHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager allocation of a DeathEmoteHandler (vtable + zeroed dword at +8).
namespace {
// what CreateImpl_DeathEmoteHandler makes: vtable and reference count, on the game heap
struct DeathEmoteHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline DeathEmoteHandlerObject() noexcept(false) { refCount = 0; vtbl = DeathEmoteHandler_vftable; }
};
}

DeathEmoteHandler* BSTDerivedCreator::CreateImpl_DeathEmoteHandler() {
    SKD_FN(1407d52c0);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (DeathEmoteHandler*)new DeathEmoteHandlerObject();
}

// sub_1407d5320  name: BSTDerivedCreator<DeathStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5320: DeathStopHandler lazy allocate-and-init from the MM singleton (returns object or null)
namespace {
// what CreateImpl_DeathStopHandler makes: vtable and reference count, on the game heap
struct DeathStopHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline DeathStopHandlerObject() noexcept(false) { refCount = 0; vtbl = DeathStopHandler_vftable; }
};
}

DeathStopHandler* BSTDerivedCreator::CreateImpl_DeathStopHandler() {
    SKD_FN(1407d5320);
    // src: GUESS (medium)
    // src: GUESS (low)
    // zero the field at +0x8 and install the vtable pointer
    // src: GUESS (low)
    return (DeathStopHandler*)new DeathStopHandlerObject();
}

// sub_1407d5380  name: BSTDerivedCreator<DecapitateHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM allocation of a DecapitateHandler (16 bytes), zero +8, set vtable.
namespace {
// what CreateImpl_DecapitateHandler makes: vtable and reference count, on the game heap
struct DecapitateHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline DecapitateHandlerObject() noexcept(false) { refCount = 0; vtbl = DecapitateHandler_vftable; }
};
}

DecapitateHandler* BSTDerivedCreator::CreateImpl_DecapitateHandler() {
    SKD_FN(1407d5380);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (DecapitateHandler*)new DecapitateHandlerObject();
}

// sub_1407d53e0  name: BSTDerivedCreator<DisableCharacterBumperHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_DisableCharacterBumperHandler makes: vtable and reference count, on the game heap
struct DisableCharacterBumperHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline DisableCharacterBumperHandlerObject() noexcept(false) { refCount = 0; vtbl = DisableCharacterBumperHandler_vftable; }
};
}

DisableCharacterBumperHandler* BSTDerivedCreator::CreateImpl_DisableCharacterBumperHandler() {
    SKD_FN(1407d53e0);
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (low)
    return (DisableCharacterBumperHandler*)new DisableCharacterBumperHandlerObject();
}

// sub_1407d5440  name: BSTDerivedCreator<DisableCharacterPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager singleton, allocate 0x10 bytes, set vftable and zero +8 (DisableCharacterPitchHandler ctor).
BSTDerivedCreator* BSTDerivedCreator::CreateImpl_DisableCharacterPitchHandler() {
    SKD_FN(1407d5440);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSTDerivedCreator* handler = (BSTDerivedCreator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) (16-byte object returned by MemoryManager::GetThreadScrapHeap)
    if (handler) {
        ((Struct_1407d5440_handler*)handler)->unk08 = 0;  // +8 has no header member; zeroed by the ctor
        (*(void**)handler) = DisableCharacterPitchHandler_vftable;
    }
    return handler;  // src: GUESS (low)
}

// sub_1407d54a0  name: BSTDerivedCreator<EnableCharacterBumperHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_EnableCharacterBumperHandler makes: vtable and reference count, on the game heap
struct EnableCharacterBumperHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline EnableCharacterBumperHandlerObject() noexcept(false) { refCount = 0; vtbl = EnableCharacterBumperHandler_vftable; }
};
}

EnableCharacterBumperHandler* BSTDerivedCreator::CreateImpl_EnableCharacterBumperHandler() {
    SKD_FN(1407d54a0);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (EnableCharacterBumperHandler*)new EnableCharacterBumperHandlerObject();
}

// sub_1407d5500  name: BSTDerivedCreator<EnableCharacterPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5500: lazy-init MM singleton, allocate 0x10 bytes, set vtable and +8 = 0 if non-null.
namespace {
// what CreateImpl_EnableCharacterPitchHandler makes: vtable and reference count, on the game heap
struct EnableCharacterPitchHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline EnableCharacterPitchHandlerObject() noexcept(false) { refCount = 0; vtbl = EnableCharacterPitchHandler_vftable; }
};
}

EnableCharacterPitchHandler* BSTDerivedCreator::CreateImpl_EnableCharacterPitchHandler() {
    SKD_FN(1407d5500);
    // src: GUESS (medium) result of 0x10-byte MemoryManager allocation
    // Initialise the MemoryManager singleton once (state 2 means ready).
    // src: GUESS (low)
    // Install the vtable pointer at +0 of the new object.
    // src: GUESS (low)
    return (EnableCharacterPitchHandler*)new EnableCharacterPitchHandlerObject();
}

// sub_1407d5560  name: BSTDerivedCreator<EndSummonAnimationHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5560: lazy-init MM allocate 0x10 bytes and construct EndSummonAnimationHandler (vptr + zeroed +8)
namespace {
// what CreateImpl_EndSummonAnimationHandler makes: vtable and reference count, on the game heap
struct EndSummonAnimationHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline EndSummonAnimationHandlerObject() noexcept(false) { refCount = 0; vtbl = EndSummonAnimationHandler_vftable; }
};
}

EndSummonAnimationHandler* BSTDerivedCreator::CreateImpl_EndSummonAnimationHandler() {
    SKD_FN(1407d5560);
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
    // src: GUESS (medium)
    // zero the +8 field, then install the vtable pointer
    // src: GUESS (low)
    return (EndSummonAnimationHandler*)new EndSummonAnimationHandlerObject();
}

// sub_1407d55c0  name: BSTDerivedCreator<ExitCartBeginHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d55c0: lazy-init MM singleton, allocate 0x10-byte ExitCartBeginHandler and set vtable.
namespace {
// what CreateImpl_ExitCartBeginHandler makes: vtable and reference count, on the game heap
struct ExitCartBeginHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ExitCartBeginHandlerObject() noexcept(false) { refCount = 0; vtbl = ExitCartBeginHandler_vftable; }
};
}

ExitCartBeginHandler* BSTDerivedCreator::CreateImpl_ExitCartBeginHandler() {
    SKD_FN(1407d55c0);
    // src: GUESS (medium)
    // src: GUESS (low)
    // vtable pointer at offset 0
    // src: GUESS (low)
    return (ExitCartBeginHandler*)new ExitCartBeginHandlerObject();
}

// sub_1407d5620  name: BSTDerivedCreator<ExitCartEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5620: ExitCartEndHandler allocator/factory; init-once MM then allocate 0x10 and set vtable.
namespace {
// what CreateImpl_ExitCartEndHandler makes: vtable and reference count, on the game heap
struct ExitCartEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ExitCartEndHandlerObject() noexcept(false) { refCount = 0; vtbl = ExitCartEndHandler_vftable; }
};
}

ExitCartEndHandler* BSTDerivedCreator::CreateImpl_ExitCartEndHandler() {
    SKD_FN(1407d5620);
    // allocate 0x10-byte object via MemoryManager (sub_140cde250)
    // src: GUESS (medium)
    // src: GUESS (low)
    return (ExitCartEndHandler*)new ExitCartEndHandlerObject();
}

// sub_1407d5680  name: BSTDerivedCreator<FlightActionEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// FlightActionEndHandler factory: lazy MM init, allocate 0x10 bytes, set vtable, zero +8.
namespace {
// what CreateImpl_FlightActionEndHandler makes: vtable and reference count, on the game heap
struct FlightActionEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightActionEndHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightActionEndHandler_vftable; }
};
}

FlightActionEndHandler* BSTDerivedCreator::CreateImpl_FlightActionEndHandler() {
    SKD_FN(1407d5680);
    // src: GUESS (medium)
    // vtable pointer is the first qword of the object
    // src: GUESS (low)
    return (FlightActionEndHandler*)new FlightActionEndHandlerObject();
}

// sub_1407d56e0  name: BSTDerivedCreator<FlightActionEntryEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// FlightActionEntryEndHandler allocator: lazy MM init, alloc 0x10, set vptr and +8 = 0.
namespace {
// what CreateImpl_FlightActionEntryEndHandler makes: vtable and reference count, on the game heap
struct FlightActionEntryEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightActionEntryEndHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightActionEntryEndHandler_vftable; }
};
}

FlightActionEntryEndHandler* BSTDerivedCreator::CreateImpl_FlightActionEntryEndHandler() {
    SKD_FN(1407d56e0);
    // src: GUESS (high) allocated entry block
    // src: GUESS (low)
    return (FlightActionEntryEndHandler*)new FlightActionEntryEndHandlerObject();
}

// sub_1407d5740  name: BSTDerivedCreator<FlightActionGrabHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5740: lazy-init MM singleton, allocate 0x10 bytes, zero +8, set FlightActionGrabHandler vtable.
void* BSTDerivedCreator::CreateImpl_FlightActionGrabHandler() {
    SKD_FN(1407d5740);
    // Run the one-time MM init until the guard reaches 2.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSTDerivedCreator* allocated = static_cast<BSTDerivedCreator*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false));  // src: GUESS (medium)
    if (allocated) {
        // Zero the field at +8, then install the vtable pointer at +0.
        ((Struct_1407d5440_handler*)allocated)->unk08 = 0;
        *(void**)allocated = FlightActionGrabHandler_vftable;
    }
    return allocated;  // src: GUESS (low)
}

// sub_1407d57a0  name: BSTDerivedCreator<FlightActionHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d57a0: FlightActionHandler singleton-style allocation via MM (0x10 bytes), init vptr and +8 dword.
namespace {
// what CreateImpl_FlightActionHandler makes: vtable and reference count, on the game heap
struct FlightActionHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightActionHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightActionHandler_vftable; }
};
}

FlightActionHandler* BSTDerivedCreator::CreateImpl_FlightActionHandler() {
    SKD_FN(1407d57a0);
    // src: GUESS (medium)
    // +8 field is cleared on construction; first word is the vtable pointer
    // src: GUESS (low)
    return (FlightActionHandler*)new FlightActionHandlerObject();
}

// sub_1407d5800  name: BSTDerivedCreator<FlightActionReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_FlightActionReleaseHandler makes: vtable and reference count, on the game heap
struct FlightActionReleaseHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightActionReleaseHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightActionReleaseHandler_vftable; }
};
}

FlightActionReleaseHandler* BSTDerivedCreator::CreateImpl_FlightActionReleaseHandler() {
    SKD_FN(1407d5800);
    // src: GUESS (medium) (allocated object, stores vtable at +0)
    // src: GUESS (low)
    // src: GUESS (low)
    return (FlightActionReleaseHandler*)new FlightActionReleaseHandlerObject();
}

// sub_1407d5860  name: BSTDerivedCreator<FlightCrashLandStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5860: lazy-init MM guard, allocate 0x10 bytes, set FlightCrashLandStartHandler vtable, return ptr or null.
void* BSTDerivedCreator::CreateImpl_FlightCrashLandStartHandler() {
    SKD_FN(1407d5860);
    // Run the one-time MM init unless the guard already reads 2.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    FlightCrashLandStartHandler* obj = (FlightCrashLandStartHandler*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->_refCount = 0;
        *(void**)obj = FlightCrashLandStartHandler_vftable;  // vtable of the handler object (offset 0)
    }
    return obj;  // src: GUESS (low)
}

// sub_1407d58c0  name: BSTDerivedCreator<FlightCruisingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d58c0: lazy-init MemoryManager, allocate 0x10 bytes, init as FlightCruisingHandler (vptr, +8 = 0).
namespace {
// what CreateImpl_FlightCruisingHandler makes: vtable and reference count, on the game heap
struct FlightCruisingHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightCruisingHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightCruisingHandler_vftable; }
};
}

FlightCruisingHandler* BSTDerivedCreator::CreateImpl_FlightCruisingHandler() {
    SKD_FN(1407d58c0);
    // src: GUESS (medium) (allocated object, initialised below)
    // src: GUESS (low)
    // src: GUESS (low)
    return (FlightCruisingHandler*)new FlightCruisingHandlerObject();
}

// sub_1407d5920  name: BSTDerivedCreator<FlightHoveringHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5920: lazy-init MM singleton, allocate FlightHoveringHandler (0x10 bytes), set vtable, return it
namespace {
// what CreateImpl_FlightHoveringHandler makes: vtable and reference count, on the game heap
struct FlightHoveringHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightHoveringHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightHoveringHandler_vftable; }
};
}

FlightHoveringHandler* BSTDerivedCreator::CreateImpl_FlightHoveringHandler() {
    SKD_FN(1407d5920);
    // Run the one-time init unless the once-flag already reads 2 (done).
    // src: GUESS (medium)
    // vtable pointer
    // src: GUESS (low)
    return (FlightHoveringHandler*)new FlightHoveringHandlerObject();
}

// sub_1407d5980  name: BSTDerivedCreator<FlightLandEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5980: lazy-init MM guard, allocate 0x10 bytes, construct FlightLandEndHandler (vtable + dword +8 = 0), return it or null.
namespace {
// what CreateImpl_FlightLandEndHandler makes: vtable and reference count, on the game heap
struct FlightLandEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightLandEndHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightLandEndHandler_vftable; }
};
}

FlightLandEndHandler* BSTDerivedCreator::CreateImpl_FlightLandEndHandler() {
    SKD_FN(1407d5980);
    // src: GUESS (medium) (allocated object returned to caller)
    // src: GUESS (low)
    // +8 field has no header member; left as raw offset
    // src: GUESS (low)
    return (FlightLandEndHandler*)new FlightLandEndHandlerObject();
}

// sub_1407d59e0  name: BSTDerivedCreator<FlightLandHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_FlightLandHandler makes: vtable and reference count, on the game heap
struct FlightLandHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightLandHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightLandHandler_vftable; }
};
}

FlightLandHandler* BSTDerivedCreator::CreateImpl_FlightLandHandler() {
    SKD_FN(1407d59e0);
    // src: GUESS (medium) allocated creator object, or null on failure
    // src: GUESS (low)
    // Zero the dword at +8 and install the vtable pointer.
    // src: GUESS (low)
    return (FlightLandHandler*)new FlightLandHandlerObject();
}

// sub_1407d5a40  name: BSTDerivedCreator<FlightLandingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5a40: lazy-init MM singleton guard, allocate 0x10 bytes, construct FlightLandingHandler (vtbl + zeroed dword at +8).
namespace {
// what CreateImpl_FlightLandingHandler makes: vtable and reference count, on the game heap
struct FlightLandingHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightLandingHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightLandingHandler_vftable; }
};
}

FlightLandingHandler* BSTDerivedCreator::CreateImpl_FlightLandingHandler() {
    SKD_FN(1407d5a40);
    // src: GUESS (medium)
    // +8 field is not in the header yet
    // src: GUESS (low)
    return (FlightLandingHandler*)new FlightLandingHandlerObject();
}

// sub_1407d5aa0  name: BSTDerivedCreator<FlightPerchingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// FlightPerchingHandler allocator/constructor: lazy-init MM singleton, alloc 0x10, set vptr, zero +8.
namespace {
// what CreateImpl_FlightPerchingHandler makes: vtable and reference count, on the game heap
struct FlightPerchingHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightPerchingHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightPerchingHandler_vftable; }
};
}

FlightPerchingHandler* BSTDerivedCreator::CreateImpl_FlightPerchingHandler() {
    SKD_FN(1407d5aa0);
    // src: GUESS (medium) allocated FlightPerchingHandler instance
    // MemoryManager::OneTimeInit
    // MemoryManager::GetThreadScrapHeap  // src: GUESS (low)
    // src: GUESS (low)
    return (FlightPerchingHandler*)new FlightPerchingHandlerObject();
}

// sub_1407d5b00  name: BSTDerivedCreator<FlightTakeOffHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// FlightTakeOffHandler factory: lazy-init pool, allocate 0x10 bytes, set vtable and zero +8.
namespace {
// what CreateImpl_FlightTakeOffHandler makes: vtable and reference count, on the game heap
struct FlightTakeOffHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline FlightTakeOffHandlerObject() noexcept(false) { refCount = 0; vtbl = FlightTakeOffHandler_vftable; }
};
}

FlightTakeOffHandler* BSTDerivedCreator::CreateImpl_FlightTakeOffHandler() {
    SKD_FN(1407d5b00);
    // src: GUESS (medium)
    // DAT_14369ac98 == 2 appears to mean the pool is already initialised.
    // src: GUESS (low)
    // +8 is cleared, then the vtable pointer goes in slot 0.
    // src: GUESS (low)
    return (FlightTakeOffHandler*)new FlightTakeOffHandlerObject();
}

// sub_1407d5b60  name: BSTDerivedCreator<GetUpEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5b60: GetUpEndHandler factory - lazy-init MM, allocate 0x10 bytes, set vptr and zero +8.
namespace {
// what CreateImpl_GetUpEndHandler makes: vtable and reference count, on the game heap
struct GetUpEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline GetUpEndHandlerObject() noexcept(false) { refCount = 0; vtbl = GetUpEndHandler_vftable; }
};
}

GetUpEndHandler* BSTDerivedCreator::CreateImpl_GetUpEndHandler() {
    SKD_FN(1407d5b60);
    // 0x10-byte allocation from the memory manager; null means allocation failed
    // src: GUESS (medium)
    // src: GUESS (low)
    return (GetUpEndHandler*)new GetUpEndHandlerObject();
}

// sub_1407d5bc0  name: BSTDerivedCreator<GetUpStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager once-guard, allocate 0x10-byte GetUpStartHandler, set vtable and +8 = 0.
namespace {
// what CreateImpl_GetUpStartHandler makes: vtable and reference count, on the game heap
struct GetUpStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline GetUpStartHandlerObject() noexcept(false) { refCount = 0; vtbl = GetUpStartHandler_vftable; }
};
}

GetUpStartHandler* BSTDerivedCreator::CreateImpl_GetUpStartHandler() {
    SKD_FN(1407d5bc0);
    // src: GUESS (medium) (allocated GetUpStartHandler instance)
    // Initialise MemoryManager once (state 2 means already done).
    // src: GUESS (low)
    // src: GUESS (low)
    return (GetUpStartHandler*)new GetUpStartHandlerObject();
}

// sub_1407d5c20  name: BSTDerivedCreator<HeadTrackingOffHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5c20: lazy-init MM singleton, allocate 0x10-byte HeadTrackingOffHandler, set vtable, clear +8.
namespace {
// what CreateImpl_HeadTrackingOffHandler makes: vtable and reference count, on the game heap
struct HeadTrackingOffHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline HeadTrackingOffHandlerObject() noexcept(false) { refCount = 0; vtbl = HeadTrackingOffHandler_vftable; }
};
}

HeadTrackingOffHandler* BSTDerivedCreator::CreateImpl_HeadTrackingOffHandler() {
    SKD_FN(1407d5c20);
    // src: GUESS (medium) allocated HeadTrackingOffHandler, 0x10 bytes
    // Run the MemoryManager one-time init unless the once-flag is already 2.
    // src: GUESS (low)
    // src: GUESS (low)
    return (HeadTrackingOffHandler*)new HeadTrackingOffHandlerObject();
}

// sub_1407d5c80  name: BSTDerivedCreator<HeadTrackingOnHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager once, allocate 0x10 bytes, construct HeadTrackingOnHandler (vptr + zeroed +8) if non-null.
namespace {
// what CreateImpl_HeadTrackingOnHandler makes: vtable and reference count, on the game heap
struct HeadTrackingOnHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline HeadTrackingOnHandlerObject() noexcept(false) { refCount = 0; vtbl = HeadTrackingOnHandler_vftable; }
};
}

HeadTrackingOnHandler* BSTDerivedCreator::CreateImpl_HeadTrackingOnHandler() {
    SKD_FN(1407d5c80);
    // src: GUESS (medium) (allocated object that gets the handler vtable)
    // src: GUESS (low)
    // src: GUESS (low)
    return (HeadTrackingOnHandler*)new HeadTrackingOnHandlerObject();
}

// sub_1407d5ce0  name: BSTDerivedCreator<HitFrameHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_HitFrameHandler makes: vtable and reference count, on the game heap
struct HitFrameHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline HitFrameHandlerObject() noexcept(false) { refCount = 0; vtbl = HitFrameHandler_vftable; }
};
}

HitFrameHandler* BSTDerivedCreator::CreateImpl_HitFrameHandler() {
    SKD_FN(1407d5ce0);
    // one-time init guard for the memory manager
    // src: GUESS (medium)
    // src: GUESS (low)
    return (HitFrameHandler*)new HitFrameHandlerObject();
}

// sub_1407d5d40  name: BSTDerivedCreator<IdleDialogueEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs an IdleDialogueEnterHandler (0x10 bytes) from the MM singleton; returns it or null.
namespace {
// what CreateImpl_IdleDialogueEnterHandler makes: vtable and reference count, on the game heap
struct IdleDialogueEnterHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline IdleDialogueEnterHandlerObject() noexcept(false) { refCount = 0; vtbl = IdleDialogueEnterHandler_vftable; }
};
}

IdleDialogueEnterHandler* BSTDerivedCreator::CreateImpl_IdleDialogueEnterHandler() {
    SKD_FN(1407d5d40);
    // Lazily run MemoryManager one-time init until the once-flag reads 2.
    // MemoryManager::GetThreadScrapHeap: 0x10-byte allocation, no alignment requirement.
    // src: GUESS (medium)
    // Clear the field at +8 and install the vtable pointer at +0.
    // src: GUESS (low)
    return (IdleDialogueEnterHandler*)new IdleDialogueEnterHandlerObject();
}

// sub_1407d5da0  name: BSTDerivedCreator<IdleDialogueExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5da0: lazy-init MM singleton, allocate 0x10-byte IdleDialogueExitHandler, set vtable, return it
namespace {
// what CreateImpl_IdleDialogueExitHandler makes: vtable and reference count, on the game heap
struct IdleDialogueExitHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline IdleDialogueExitHandlerObject() noexcept(false) { refCount = 0; vtbl = IdleDialogueExitHandler_vftable; }
};
}

IdleDialogueExitHandler* BSTDerivedCreator::CreateImpl_IdleDialogueExitHandler() {
    SKD_FN(1407d5da0);
    // one-time init of the memory manager; state 2 means already initialised
    // src: GUESS (medium)
    // vtable pointer
    // src: GUESS (low)
    return (IdleDialogueExitHandler*)new IdleDialogueExitHandlerObject();
}

// sub_1407d5e00  name: BSTDerivedCreator<InterruptCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5e00: one-time init of MM pool, allocate 0x10-byte InterruptCastHandler, set vptr and +8 = 0.
namespace {
// what CreateImpl_InterruptCastHandler makes: vtable and reference count, on the game heap
struct InterruptCastHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline InterruptCastHandlerObject() noexcept(false) { refCount = 0; vtbl = InterruptCastHandler_vftable; }
};
}

InterruptCastHandler* BSTDerivedCreator::CreateImpl_InterruptCastHandler() {
    SKD_FN(1407d5e00);
    // Lazily initialise the pool once; the flag value 2 means ready.
    // src: GUESS (medium) (0x10-byte allocation from pool)
    // vptr of InterruptCastHandler
    // src: GUESS (low)
    return (InterruptCastHandler*)new InterruptCastHandlerObject();
}

// sub_1407d5e60  name: BSTDerivedCreator<JumpAnimEventHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5e60: lazily init MM singleton, allocate 0x10 bytes, set JumpAnimEventHandler vtable and zero +8.
namespace {
// what CreateImpl_JumpAnimEventHandler makes: vtable and reference count, on the game heap
struct JumpAnimEventHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline JumpAnimEventHandlerObject() noexcept(false) { refCount = 0; vtbl = JumpAnimEventHandler_vftable; }
};
}

JumpAnimEventHandler* BSTDerivedCreator::CreateImpl_JumpAnimEventHandler() {
    SKD_FN(1407d5e60);
    // lazy-init the MemoryManager singleton once (state 2 = ready)
    // src: GUESS (medium) (JumpAnimEventHandler instance per the summary)
    // vtable for the handler
    // src: GUESS (low)
    return (JumpAnimEventHandler*)new JumpAnimEventHandlerObject();
}

// sub_1407d5ec0  name: BSTDerivedCreator<KillActorHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5ec0: lazy-init MM guard, allocate 0x10-byte KillActorHandler, zero +8, set vtable.
namespace {
// what CreateImpl_KillActorHandler makes: vtable and reference count, on the game heap
struct KillActorHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline KillActorHandlerObject() noexcept(false) { refCount = 0; vtbl = KillActorHandler_vftable; }
};
}

KillActorHandler* BSTDerivedCreator::CreateImpl_KillActorHandler() {
    SKD_FN(1407d5ec0);
    // src: GUESS (medium) allocated KillActorHandler
    // src: GUESS (low)
    return (KillActorHandler*)new KillActorHandlerObject();
}

// sub_1407d5f20  name: BSTDerivedCreator<KillMoveEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_KillMoveEndHandler makes: vtable and reference count, on the game heap
struct KillMoveEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline KillMoveEndHandlerObject() noexcept(false) { refCount = 0; vtbl = KillMoveEndHandler_vftable; }
};
}

KillMoveEndHandler* BSTDerivedCreator::CreateImpl_KillMoveEndHandler() {
    SKD_FN(1407d5f20);
    // src: GUESS (high)
    // vptr write at offset 0
    // src: GUESS (low)
    return (KillMoveEndHandler*)new KillMoveEndHandlerObject();
}

// sub_1407d5f80  name: BSTDerivedCreator<KillMoveStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d5f80: lazily init MM singleton, allocate 0x10 bytes, set KillMoveStartHandler vtable.
namespace {
// what CreateImpl_KillMoveStartHandler makes: vtable and reference count, on the game heap
struct KillMoveStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline KillMoveStartHandlerObject() noexcept(false) { refCount = 0; vtbl = KillMoveStartHandler_vftable; }
};
}

KillMoveStartHandler* BSTDerivedCreator::CreateImpl_KillMoveStartHandler() {
    SKD_FN(1407d5f80);
    // src: GUESS (medium)
    // src: GUESS (low)
    // clear the field at +8
    // vtable pointer
    // src: GUESS (low)
    return (KillMoveStartHandler*)new KillMoveStartHandlerObject();
}

// sub_1407d5fe0  name: BSTDerivedCreator<LeftHandSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_LeftHandSpellCastHandler makes: vtable and reference count, on the game heap
struct LeftHandSpellCastHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline LeftHandSpellCastHandlerObject() noexcept(false) { refCount = 0; vtbl = LeftHandSpellCastHandler_vftable; }
};
}

LeftHandSpellCastHandler* BSTDerivedCreator::CreateImpl_LeftHandSpellCastHandler() {
    SKD_FN(1407d5fe0);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (LeftHandSpellCastHandler*)new LeftHandSpellCastHandlerObject();
}

// sub_1407d6040  name: BSTDerivedCreator<LeftHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_LeftHandSpellFireHandler makes: vtable and reference count, on the game heap
struct LeftHandSpellFireHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline LeftHandSpellFireHandlerObject() noexcept(false) { refCount = 0; vtbl = LeftHandSpellFireHandler_vftable; }
};
}

LeftHandSpellFireHandler* BSTDerivedCreator::CreateImpl_LeftHandSpellFireHandler() {
    SKD_FN(1407d6040);
    // src: GUESS (medium) allocated LeftHandSpellFireHandler, returned to caller
    // one-time init of the MM singleton, guarded by DAT_14369ac98 == 2
    // src: GUESS (low)
    // src: GUESS (low)
    return (LeftHandSpellFireHandler*)new LeftHandSpellFireHandlerObject();
}

// sub_1407d60a0  name: BSTDerivedCreator<MTStateHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d60a0: lazy-init MemoryManager, allocate 0x10-byte MTStateHandler, set vtable and zero +8.
namespace {
// what CreateImpl_MTStateHandler makes: vtable and reference count, on the game heap
struct MTStateHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline MTStateHandlerObject() noexcept(false) { refCount = 0; vtbl = MTStateHandler_vftable; }
};
}

void* BSTDerivedCreator::CreateImpl_MTStateHandler() {
    SKD_FN(1407d60a0);
    // src: GUESS (medium)
    // +8 is cleared before the vtable is stored, as the original order requires
    // src: GUESS (low)
    return (void*)new MTStateHandlerObject();
}

// sub_1407d6100  name: BSTDerivedCreator<MotionDrivenHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6100: lazily init MM singleton, allocate 0x10-byte MotionDrivenHandler, set vtable, zero +8.
namespace {
// what CreateImpl_MotionDrivenHandler makes: vtable and reference count, on the game heap
struct MotionDrivenHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline MotionDrivenHandlerObject() noexcept(false) { refCount = 0; vtbl = MotionDrivenHandler_vftable; }
};
}

MotionDrivenHandler* BSTDerivedCreator::CreateImpl_MotionDrivenHandler() {
    SKD_FN(1407d6100);
    // src: GUESS (medium)
    // Run the MM singleton's one-time init unless it has already completed (state 2).
    // src: GUESS (low)
    // vtable pointer
    // src: GUESS (low)
    return (MotionDrivenHandler*)new MotionDrivenHandlerObject();
}

// sub_1407d6160  name: BSTDerivedCreator<MountDismountEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6160: lazy-init MM singleton, allocate 0x10-byte MountDismountEndHandler, set vptr, zero +8
namespace {
// what CreateImpl_MountDismountEndHandler makes: vtable and reference count, on the game heap
struct MountDismountEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline MountDismountEndHandlerObject() noexcept(false) { refCount = 0; vtbl = MountDismountEndHandler_vftable; }
};
}

MountDismountEndHandler* BSTDerivedCreator::CreateImpl_MountDismountEndHandler() {
    SKD_FN(1407d6160);
    // src: GUESS (medium) MemoryManager allocation
    // vtable for MountDismountEndHandler
    // src: GUESS (low)
    return (MountDismountEndHandler*)new MountDismountEndHandlerObject();
}

// sub_1407d61c0  name: BSTDerivedCreator<NPCAttachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d61c0: NPCAttachHandler allocation via MemoryManager with lazy singleton init.
namespace {
// what CreateImpl_NPCAttachHandler makes: vtable and reference count, on the game heap
struct NPCAttachHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline NPCAttachHandlerObject() noexcept(false) { refCount = 0; vtbl = NPCAttachHandler_vftable; }
};
}

NPCAttachHandler* BSTDerivedCreator::CreateImpl_NPCAttachHandler() {
    SKD_FN(1407d61c0);
    // src: GUESS (medium)
    // Clear the field at +8, then store the vtable pointer at +0.
    // src: GUESS (low)
    return (NPCAttachHandler*)new NPCAttachHandlerObject();
}

// sub_1407d6220  name: BSTDerivedCreator<NPCDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6220: lazy-init MemoryManager singleton, allocate 0x10 bytes, construct NPCDetachHandler-like object (vptr + dword 0 at +8), return it or null.
namespace {
// what CreateImpl_NPCDetachHandler makes: vtable and reference count, on the game heap
struct NPCDetachHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline NPCDetachHandlerObject() noexcept(false) { refCount = 0; vtbl = vtbl_141938550; }
};
}

NPCDetachHandler* BSTDerivedCreator::CreateImpl_NPCDetachHandler() {
    SKD_FN(1407d6220);
    // src: GUESS (medium)
    // Run one-time MemoryManager init unless the once-flag is already set to 2.
    // src: GUESS (low)
    // src: GUESS (low)
    return (NPCDetachHandler*)new NPCDetachHandlerObject();
}

// sub_1407d6280  name: BSTDerivedCreator<PairedStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x10 bytes, set PairedStopHandler vtable and zero +8 dword (null-checked).
namespace {
// what CreateImpl_PairedStopHandler makes: vtable and reference count, on the game heap
struct PairedStopHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PairedStopHandlerObject() noexcept(false) { refCount = 0; vtbl = PairedStopHandler_vftable; }
};
}

PairedStopHandler* BSTDerivedCreator::CreateImpl_PairedStopHandler() {
    SKD_FN(1407d6280);
    // src: GUESS (medium)
    // PairedStopHandler vtable
    // src: GUESS (low)
    return (PairedStopHandler*)new PairedStopHandlerObject();
}

// sub_1407d62e0  name: BSTDerivedCreator<PickNewIdleHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d62e0: lazy-init MM guard, allocate 0x10-byte PickNewIdleHandler, zero +8, set vtable.
namespace {
// what CreateImpl_PickNewIdleHandler makes: vtable and reference count, on the game heap
struct PickNewIdleHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PickNewIdleHandlerObject() noexcept(false) { refCount = 0; vtbl = PickNewIdleHandler_vftable; }
};
}

PickNewIdleHandler* BSTDerivedCreator::CreateImpl_PickNewIdleHandler() {
    SKD_FN(1407d62e0);
    // Init guard: state 2 means the MemoryManager once-init has already run.
    // MemoryManager::GetThreadScrapHeap: allocate 0x10 bytes, unaligned.
    // src: GUESS (medium)
    // +8 has no header member; left as a raw store.
    // src: GUESS (low)
    return (PickNewIdleHandler*)new PickNewIdleHandlerObject();
}

// sub_1407d6340  name: BSTDerivedCreator<PitchOverrideEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6340: lazy-init MM singleton if needed, allocate 0x10 bytes, set vtable and clear +8 (PitchOverrideEndHandler).
namespace {
// what CreateImpl_PitchOverrideEndHandler makes: vtable and reference count, on the game heap
struct PitchOverrideEndHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PitchOverrideEndHandlerObject() noexcept(false) { refCount = 0; vtbl = PitchOverrideEndHandler_vftable; }
};
}

PitchOverrideEndHandler* BSTDerivedCreator::CreateImpl_PitchOverrideEndHandler() {
    SKD_FN(1407d6340);
    // src: GUESS (medium) newly allocated handler object
    // Initialise the memory manager once before the first allocation.
    // src: GUESS (low)
    // src: GUESS (low)
    return (PitchOverrideEndHandler*)new PitchOverrideEndHandlerObject();
}

// sub_1407d63a0  name: BSTDerivedCreator<PitchOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d63a0: lazy-init MM guard, allocate 0x10 bytes, set vftable and zero +8 (returns object or null)
namespace {
// what CreateImpl_PitchOverrideStartHandler makes: vtable and reference count, on the game heap
struct PitchOverrideStartHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PitchOverrideStartHandlerObject() noexcept(false) { refCount = 0; vtbl = PitchOverrideStartHandler_vftable; }
};
}

PitchOverrideStartHandler* BSTDerivedCreator::CreateImpl_PitchOverrideStartHandler() {
    SKD_FN(1407d63a0);
    // src: GUESS (medium)
    // Run the MM one-time init unless the guard already reads 2.
    // src: GUESS (low)
    // Zero the field at +8 and install the vtable at +0.
    // src: GUESS (low)
    return (PitchOverrideStartHandler*)new PitchOverrideStartHandlerObject();
}

// sub_1407d6400  name: BSTDerivedCreator<PlayerBedEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// PlayerBedEnterHandler factory: lazy-init MM guard, allocate 0x10 bytes, set vtable and +8 dword.
namespace {
// what CreateImpl_PlayerBedEnterHandler makes: vtable and reference count, on the game heap
struct PlayerBedEnterHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PlayerBedEnterHandlerObject() noexcept(false) { refCount = 0; vtbl = PlayerBedEnterHandler_vftable; }
};
}

PlayerBedEnterHandler* BSTDerivedCreator::CreateImpl_PlayerBedEnterHandler() {
    SKD_FN(1407d6400);
    // Run the one-time MM init unless the guard already reads 2.
    // src: GUESS (medium) (new object from allocation result)
    // src: GUESS (low)
    return (PlayerBedEnterHandler*)new PlayerBedEnterHandlerObject();
}

// sub_1407d6460  name: BSTDerivedCreator<PlayerChairEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6460: lazy-init MM guard, allocate 0x10 bytes, set vtable and zero +8 (PlayerChairEnterHandler).
namespace {
// what CreateImpl_PlayerChairEnterHandler makes: vtable and reference count, on the game heap
struct PlayerChairEnterHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PlayerChairEnterHandlerObject() noexcept(false) { refCount = 0; vtbl = PlayerChairEnterHandler_vftable; }
};
}

PlayerChairEnterHandler* BSTDerivedCreator::CreateImpl_PlayerChairEnterHandler() {
    SKD_FN(1407d6460);
    // one-time init of the memory manager guard before first allocation
    // src: GUESS (medium)
    // src: GUESS (low)
    return (PlayerChairEnterHandler*)new PlayerChairEnterHandlerObject();
}

// sub_1407d64c0  name: BSTDerivedCreator<PlayerFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Allocates a PlayerFurnitureExitHandler (0x10 bytes) from the MM singleton; returns it or null.
namespace {
// what CreateImpl_PlayerFurnitureExitHandler makes: vtable and reference count, on the game heap
struct PlayerFurnitureExitHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline PlayerFurnitureExitHandlerObject() noexcept(false) { refCount = 0; vtbl = PlayerFurnitureExitHandler_vftable; }
};
}

PlayerFurnitureExitHandler* BSTDerivedCreator::CreateImpl_PlayerFurnitureExitHandler() {
    SKD_FN(1407d64c0);
    // src: GUESS (high) (allocation result, returned to caller)
    // vtable pointer
    // src: GUESS (low)
    return (PlayerFurnitureExitHandler*)new PlayerFurnitureExitHandlerObject();
}

// sub_1407d6520  name: BSTDerivedCreator<RagdollStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager, allocate 0x10-byte RagdollStartHandler, set vtable, zero +8; returns object or null.
void* BSTDerivedCreator::CreateImpl_RagdollStartHandler() {
    SKD_FN(1407d6520);
    // one-time init of the MemoryManager before the first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    RagdollStartHandler* handler = (RagdollStartHandler*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (handler) {
        // +8 is zeroed; vtable pointer is stored at offset 0
        handler->_refCount = 0;
        *(char**)handler = RagdollStartHandler_vftable;
    }
    return handler;
}

// sub_1407d6580  name: BSTDerivedCreator<RecoilStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x10-byte RecoilStopHandler, zero +8, set vptr.
namespace {
// what CreateImpl_RecoilStopHandler makes: vtable and reference count, on the game heap
struct RecoilStopHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline RecoilStopHandlerObject() noexcept(false) { refCount = 0; vtbl = RecoilStopHandler_vftable; }
};
}

void* BSTDerivedCreator::CreateImpl_RecoilStopHandler() {
    SKD_FN(1407d6580);
    // src: GUESS (medium)
    // vptr at +0
    // src: GUESS (low)
    return (void*)new RecoilStopHandlerObject();
}

// sub_1407d65e0  name: BSTDerivedCreator<RemoveRagdollHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x10-byte object, set vtable and zero field at +8.
namespace {
// what CreateImpl_RemoveRagdollHandler makes: vtable and reference count, on the game heap
struct RemoveRagdollHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline RemoveRagdollHandlerObject() noexcept(false) { refCount = 0; vtbl = RemoveRagdollHandler_vftable; }
};
}

RemoveRagdollHandler* BSTDerivedCreator::CreateImpl_RemoveRagdollHandler() {
    SKD_FN(1407d65e0);
    // src: GUESS (medium) allocated object
    // src: GUESS (low)
    return (RemoveRagdollHandler*)new RemoveRagdollHandlerObject();
}

// sub_1407d6640  name: BSTDerivedCreator<RightHandSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6640: lazy-init MM singleton, allocate 0x10 bytes, set RightHandSpellCastHandler vtable (+8 = 0) if non-null.
namespace {
// what CreateImpl_RightHandSpellCastHandler makes: vtable and reference count, on the game heap
struct RightHandSpellCastHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline RightHandSpellCastHandlerObject() noexcept(false) { refCount = 0; vtbl = RightHandSpellCastHandler_vftable; }
};
}

RightHandSpellCastHandler* BSTDerivedCreator::CreateImpl_RightHandSpellCastHandler() {
    SKD_FN(1407d6640);
    // src: GUESS (medium) allocated 0x10-byte handler object
    // src: GUESS (low)
    // Clear the second qword, then install the vtable at offset 0.
    // src: GUESS (low)
    return (RightHandSpellCastHandler*)new RightHandSpellCastHandlerObject();
}

// sub_1407d66a0  name: BSTDerivedCreator<RightHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d66a0: lazy-init MM allocate 0x10 bytes; if non-null, set +8=0 and vtable RightHandSpellFireHandler.
namespace {
// what CreateImpl_RightHandSpellFireHandler makes: vtable and reference count, on the game heap
struct RightHandSpellFireHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline RightHandSpellFireHandlerObject() noexcept(false) { refCount = 0; vtbl = RightHandSpellFireHandler_vftable; }
};
}

RightHandSpellFireHandler* BSTDerivedCreator::CreateImpl_RightHandSpellFireHandler() {
    SKD_FN(1407d66a0);
    // one-time init of the memory manager, skipped once the guard reads 2
    // src: GUESS (medium)
    // src: GUESS (low)
    return (RightHandSpellFireHandler*)new RightHandSpellFireHandlerObject();
}

// sub_1407d6700  name: BSTDerivedCreator<RightHandWeaponDrawHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6700: lazy-init MM singleton, allocate 0x10 bytes, set RightHandWeaponDrawHandler vtable and zero +8.
namespace {
// what CreateImpl_RightHandWeaponDrawHandler makes: vtable and reference count, on the game heap
struct RightHandWeaponDrawHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline RightHandWeaponDrawHandlerObject() noexcept(false) { refCount = 0; vtbl = RightHandWeaponDrawHandler_vftable; }
};
}

RightHandWeaponDrawHandler* BSTDerivedCreator::CreateImpl_RightHandWeaponDrawHandler() {
    SKD_FN(1407d6700);
    // MemoryManager::GetThreadScrapHeap allocates the 0x10-byte block
    // src: GUESS (medium)
    // +8 field starts zeroed; first qword is the vtable
    // src: GUESS (low)
    return (RightHandWeaponDrawHandler*)new RightHandWeaponDrawHandlerObject();
}

// sub_1407d6760  name: BSTDerivedCreator<RightHandWeaponSheatheHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Allocates a RightHandWeaponSheatheHandler (0x10 bytes) via the MM singleton after lazy init, sets vtable and +8 = 0.
namespace {
// what CreateImpl_RightHandWeaponSheatheHandler makes: vtable and reference count, on the game heap
struct RightHandWeaponSheatheHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline RightHandWeaponSheatheHandlerObject() noexcept(false) { refCount = 0; vtbl = RightHandWeaponSheatheHandler_vftable; }
};
}

RightHandWeaponSheatheHandler* BSTDerivedCreator::CreateImpl_RightHandWeaponSheatheHandler() {
    SKD_FN(1407d6760);
    // src: GUESS (medium)
    // src: GUESS (low)
    // DAT_141937fb0 is the handler's vtable address
    // src: GUESS (low)
    return (RightHandWeaponSheatheHandler*)new RightHandWeaponSheatheHandlerObject();
}

// sub_1407d67c0  name: BSTDerivedCreator<StaggeredStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d67c0: lazy-init MM singleton, allocate 0x10-byte StaggeredStopHandler and set its vtable.
namespace {
// what CreateImpl_StaggeredStopHandler makes: vtable and reference count, on the game heap
struct StaggeredStopHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline StaggeredStopHandlerObject() noexcept(false) { refCount = 0; vtbl = StaggeredStopHandler_vftable; }
};
}

StaggeredStopHandler* BSTDerivedCreator::CreateImpl_StaggeredStopHandler() {
    SKD_FN(1407d67c0);
    // src: GUESS (medium) allocated StaggeredStopHandler
    // one-time init of the memory manager; state 2 means already initialised
    // src: GUESS (low)
    // zero the field at +0x8, then install the vtable at +0x0
    // src: GUESS (low)
    return (StaggeredStopHandler*)new StaggeredStopHandlerObject();
}

// sub_1407d6820  name: BSTDerivedCreator<StopMountCameraHandler,IHandlerFunctor<Actor,BSFixedString> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_StopMountCameraHandler makes: vtable and reference count, on the game heap
struct StopMountCameraHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline StopMountCameraHandlerObject() noexcept(false) { refCount = 0; vtbl = StopMountCameraHandler_vftable; }
};
}

StopMountCameraHandler* BSTDerivedCreator::CreateImpl_StopMountCameraHandler() {
    SKD_FN(1407d6820);
    // src: GUESS (medium)
    // +8 is cleared before the vtable pointer is written
    // src: GUESS (low)
    return (StopMountCameraHandler*)new StopMountCameraHandlerObject();
}

// sub_1407d6880  name: BSTDerivedCreator<UseStimpakHandler,IHandlerFunctor<Actor,BSFixedString> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6880: lazy-init MM singleton, allocate 0x10 bytes, construct VampireFeedEndHandler header (vptr, +8 = 0).
namespace {
// what CreateImpl_UseStimpakHandler makes: vtable and reference count, on the game heap
struct UseStimpakHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline UseStimpakHandlerObject() noexcept(false) { refCount = 0; vtbl = VampireFeedEndHandler_vftable; }
};
}

VampireFeedEndHandler* BSTDerivedCreator::CreateImpl_UseStimpakHandler() {
    SKD_FN(1407d6880);
    // src: GUESS (medium)
    // +8 is not in the header yet; zeroed at construction
    // src: GUESS (low)
    return (VampireFeedEndHandler*)new UseStimpakHandlerObject();
}

// sub_1407d68e0  name: BSTDerivedCreator<VoiceSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d68e0: lazy-init MM guard, allocate 0x10 bytes, zero +8 and set vtable 0x141937f50 (VoiceSpellCastHandler).
namespace {
// what CreateImpl_VoiceSpellCastHandler makes: vtable and reference count, on the game heap
struct VoiceSpellCastHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline VoiceSpellCastHandlerObject() noexcept(false) { refCount = 0; vtbl = VoiceSpellCastHandler_vftable; }
};
}

VoiceSpellCastHandler* BSTDerivedCreator::CreateImpl_VoiceSpellCastHandler() {
    SKD_FN(1407d68e0);
    // Run the one-time init guard until the static reaches its ready value (2).
    // src: GUESS (medium)
    // Clear the +8 field, then install the VoiceSpellCastHandler vtable at +0.
    // src: GUESS (low)
    return (VoiceSpellCastHandler*)new VoiceSpellCastHandlerObject();
}

// sub_1407d6940  name: BSTDerivedCreator<VoiceSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager singleton, allocate 0x10-byte VoiceSpellFireHandler, set vtable and zero +8.
namespace {
// what CreateImpl_VoiceSpellFireHandler makes: vtable and reference count, on the game heap
struct VoiceSpellFireHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline VoiceSpellFireHandlerObject() noexcept(false) { refCount = 0; vtbl = VoiceSpellFireHandler_vftable; }
};
}

VoiceSpellFireHandler* BSTDerivedCreator::CreateImpl_VoiceSpellFireHandler() {
    SKD_FN(1407d6940);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (VoiceSpellFireHandler*)new VoiceSpellFireHandlerObject();
}

// sub_1407d69a0  name: BSTDerivedCreator<WeaponBeginDrawRightHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d69a0: lazy-init MemoryManager guard, allocate 0x10-byte WeaponBeginDrawRightHandler, set vptr and +8 = 0.
namespace {
// what CreateImpl_WeaponBeginDrawRightHandler makes: vtable and reference count, on the game heap
struct WeaponBeginDrawRightHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline WeaponBeginDrawRightHandlerObject() noexcept(false) { refCount = 0; vtbl = WeaponBeginDrawRightHandler_vftable; }
};
}

WeaponBeginDrawRightHandler* BSTDerivedCreator::CreateImpl_WeaponBeginDrawRightHandler() {
    SKD_FN(1407d69a0);
    // src: GUESS (high) allocated object returned by MemoryManager::GetThreadScrapHeap
    // no header member at +8; left as raw store
    // src: GUESS (low)
    return (WeaponBeginDrawRightHandler*)new WeaponBeginDrawRightHandlerObject();
}

// sub_1407d6a00  name: BSTDerivedCreator<WeaponBeginSheatheRightHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// sub_1407d6a00: lazy-init MM singleton, allocate 0x10 bytes, set WeaponBeginSheatheRightHandler vtable and zero +8 on success.
namespace {
// what CreateImpl_WeaponBeginSheatheRightHandler makes: vtable and reference count, on the game heap
struct WeaponBeginSheatheRightHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline WeaponBeginSheatheRightHandlerObject() noexcept(false) { refCount = 0; vtbl = WeaponBeginSheatheRightHandler_vftable; }
};
}

WeaponBeginSheatheRightHandler* BSTDerivedCreator::CreateImpl_WeaponBeginSheatheRightHandler() {
    SKD_FN(1407d6a00);
    // src: GUESS (high) (allocation result, nullable)
    // zero the second field on success
    // vtable pointer
    // src: GUESS (low)
    return (WeaponBeginSheatheRightHandler*)new WeaponBeginSheatheRightHandlerObject();
}

// sub_1407d6a60  name: BSTDerivedCreator<WeaponLeftSwingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazily inits the MM singleton guard, allocates 0x10 bytes, sets vtable and +8 = 0.
namespace {
// what CreateImpl_WeaponLeftSwingHandler makes: vtable and reference count, on the game heap
struct WeaponLeftSwingHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline WeaponLeftSwingHandlerObject() noexcept(false) { refCount = 0; vtbl = WeaponLeftSwingHandler_vftable; }
};
}

WeaponLeftSwingHandler* BSTDerivedCreator::CreateImpl_WeaponLeftSwingHandler() {
    SKD_FN(1407d6a60);
    // src: GUESS (medium) freshly allocated 0x10-byte object
    // src: GUESS (low)
    // +8 is not in the header layout yet
    // src: GUESS (low)
    return (WeaponLeftSwingHandler*)new WeaponLeftSwingHandlerObject();
}

// sub_1407d6ac0  name: BSTDerivedCreator<WeaponRightSwingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
namespace {
// what CreateImpl_WeaponRightSwingHandler makes: vtable and reference count, on the game heap
struct WeaponRightSwingHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline WeaponRightSwingHandlerObject() noexcept(false) { refCount = 0; vtbl = WeaponRightSwingHandler_vftable; }
};
}

WeaponRightSwingHandler* BSTDerivedCreator::CreateImpl_WeaponRightSwingHandler() {
    SKD_FN(1407d6ac0);
    // One-time init of the memory manager; state 2 means already initialised.
    // src: GUESS (medium)
    // src: GUESS (low)
    return (WeaponRightSwingHandler*)new WeaponRightSwingHandlerObject();
}

// sub_1407d6b20  name: BSTDerivedCreator<ZeroPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x10 bytes, construct ZeroPitchHandler (vptr + zeroed +8) or return null.
namespace {
// what CreateImpl_ZeroPitchHandler makes: vtable and reference count, on the game heap
struct ZeroPitchHandlerObject : GameHeapObject {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    __forceinline ZeroPitchHandlerObject() noexcept(false) { refCount = 0; vtbl = ZeroPitchHandler_vftable; }
};
}

ZeroPitchHandler* BSTDerivedCreator::CreateImpl_ZeroPitchHandler() {
    SKD_FN(1407d6b20);
    // src: GUESS (medium)
    // src: GUESS (low)
    return (ZeroPitchHandler*)new ZeroPitchHandlerObject();
}

// sub_1407db450  name: BSTDerivedCreator<BGShkMatFadeController,BShkNonTransformController>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGShkMatFadeController@@VBShkNonTransformController@@@@UBEPAVBShkNonTransformController@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGShkMatFadeController,BShkNonTransformController>::CreateImpl)
BShkNonTransformController* BSTDerivedCreator::Create_BGShkMatFadeController() {
    SKD_FN(1407db450);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BShkNonTransformController* obj = (BShkNonTransformController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->source = 0;
        obj->target = 0;
        (*(void**)obj) = BGShkMatFadeController_vftable;
        ((Struct_1407db450_obj*)obj)->lastFade = 0x7F7FFFEEu;  // float bit pattern, large value
    }
    return obj;  // src: GUESS (low)
}

// sub_1407db4e0  name: BSTDerivedCreator<BGShkMatFadeController,BShkNonTransformController>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BGShkMatFadeController,BShkNonTransformController>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BShkNonTransformController> scalar deleting dtor: set vptr, optional free(this,8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BGShkMatFadeController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407db4e0);
    *(void**)this = IBSTCreator_BShkNonTransformController_vftable;
    // bit 0 of deleteFlags requests the deleting variant: free the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809780  name: BSTDerivedCreator<CombatAimController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatAimController() {
    SKD_FN(140809780);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatAimController* controller = (CombatAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    if (!controller)
        return 0;
    *(void**)controller = NiRefObject_vftable;
    controller->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)controller = CombatAimController_vftable;
    *(unsigned long long*)&controller->targetLocation.x = 0;
    *(int*)&controller->targetLocation.z = 0;
    controller->targetHandle = 0;
    *(unsigned long long*)&controller->updateTimer.startTime = 0;
    return controller;  // src: GUESS (low)
}

// sub_140809820  name: BSTDerivedCreator<CombatAimController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: sets vtable, optionally frees (sized 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatAimController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809820);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408098e0  name: BSTDerivedCreator<CombatTrackTargetAimController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatTrackTargetAimController() {
    SKD_FN(1408098e0);
    // lazy one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatObject* obj = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    // first vtable is overwritten again at the end
    (*(void**)obj) = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    ((Struct_1408098e0_obj*)obj)->targetLocation = 0;
    ((Struct_1408098e0_obj*)obj)->unk20 = 0;
    ((Struct_1408098e0_obj*)obj)->targetHandle = 0;
    ((Struct_1408098e0_obj*)obj)->updateTimer = 0;
    (*(void**)obj) = CombatTrackTargetAimController_vftable;
    return obj;  // src: GUESS (low)
}

// sub_140809980  name: BSTDerivedCreator<CombatTrackTargetAimController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatTrackTargetAimController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140809980);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809a40  name: BSTDerivedCreator<CombatMeleeAimController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140809a40: allocate and init CombatMeleeAimController (0x58 bytes); returns NULL on alloc failure
CombatObject* BSTDerivedCreator::CreateImpl_CombatMeleeAimController() {
    SKD_FN(140809a40);
    CombatMeleeAimController* controller;  // src: GUESS (medium)
    // one-time init of the memory manager, guarded by the once flag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    controller = (CombatMeleeAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (!controller)
        return 0;
    // first vtable write, then fields zeroed
    *(void**)controller = NiRefObject_vftable;
    controller->_refCount = 0;
    // bump a global counter (shared-state increment)
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    *(void**)&controller->targetLocation.x = 0;
    *(int*)&controller->targetLocation.z = 0;
    controller->targetHandle = 0;
    *(void**)&controller->updateTimer.startTime = 0;
    // final vtable (overrides the first write)
    *(void**)controller = CombatMeleeAimController_vftable;
    return controller;  // src: GUESS (low)
}

// sub_140809ae0  name: BSTDerivedCreator<CombatMeleeAimController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMeleeAimController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140809ae0);
    // Install this class's vtable first; the optional free below runs after.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809ca0  name: BSTDerivedCreator<CombatProjectileAimController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally sized-free.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatProjectileAimController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809ca0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the sized free of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809d60  name: BSTDerivedCreator<CombatDisableAimController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatDisableAimController() {
    SKD_FN(140809d60);
    CombatDisableAimController* controller;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    controller = (CombatDisableAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (low)
    if (!controller)
        return 0;
    *(void**)controller = NiRefObject_vftable;
    controller->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    *(u64*)&controller->targetLocation.x = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    *(int*)&controller->targetLocation.z = 0;
    controller->targetHandle = 0;
    *(u64*)&controller->updateTimer.startTime = 0;
    *(void**)controller = CombatDisableAimController_vftable;
    return controller;  // src: GUESS (low)
}

// sub_140809e00  name: BSTDerivedCreator<CombatDisableAimController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140809e00: scalar deleting destructor for IBSTCreator<CombatObject>; sets vptr, frees this (size 8) if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809e00);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14080f9b0  name: BSTDerivedCreator<CombatAreaRadius,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatAreaRadius() {
    SKD_FN(14080f9b0);
    // one-time MM init guard (value 2 == initialised)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatAreaRadius* combatArea = (CombatAreaRadius*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (!combatArea)
        return 0;
    // first vtable write, overwritten below with the final vtable
    *(void**)combatArea = NiRefObject_vftable;
    combatArea->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)&combatArea->updateTimer = 0;
    *(void**)combatArea = CombatAreaRadius_vftable;
    combatArea->location.x = NiPoint3_ZERO;
    combatArea->location.y = g_HighProcessData_ctor_float;
    combatArea->location.z = g_HighProcessData_ctor_float_2;
    *(void**)&combatArea->locationSpace = 0;
    return combatArea;  // src: GUESS (low)
}

// sub_14080fa70  name: BSTDerivedCreator<CombatAreaRadius,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optional sized free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatAreaRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080fa70);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fb30  name: BSTDerivedCreator<CombatAreaReference,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14080fb30: lazy-init MM singleton, allocate 0x60-byte CombatArea object, set vtables/fields, return it or null.
CombatObject* BSTDerivedCreator::CreateImpl_CombatAreaReference() {
    SKD_FN(14080fb30);
    // Run the MM singleton init once; state 2 means it is ready.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatAreaReference* combatArea = (CombatAreaReference*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (!combatArea)
        return 0;
    *(void**)combatArea = NiRefObject_vftable;
    combatArea->_refCount = 0;
    // Object count is shared across threads, so the increment must be interlocked.
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    *(void**)&combatArea->updateTimer = 0;
    *(void**)combatArea = CombatAreaRadius_vftable;
    *(void**)combatArea = CombatAreaReference_vftable;
    combatArea->location.x = NiPoint3_ZERO;
    combatArea->location.y = g_HighProcessData_ctor_float;
    combatArea->location.z = g_HighProcessData_ctor_float_2;
    *(void**)&combatArea->locationSpace = 0;
    *(void**)combatArea = CombatAreaReference_vftable;
    *(void**)&combatArea->refHandle = 0;
    *(int*)&combatArea->updateRefTimer.targetTime = 0;
    return combatArea;  // src: GUESS (low)
}

// sub_14080fc00  name: BSTDerivedCreator<CombatAreaReference,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14080fc00: IBSTCreator<CombatObject> scalar deleting dtor (set vptr, optional sized free, return this).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatAreaReference(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080fc00);
    // Store the vtable pointer for this creator type.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object; size 8 is passed to the free routine.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fcc0  name: BSTDerivedCreator<CombatAreaStandard,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a CombatAreaStandard object (0x50 bytes) via the MM allocator; returns null on failure.
CombatObject* BSTDerivedCreator::CreateImpl_CombatAreaStandard() {
    SKD_FN(14080fcc0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatAreaStandard* area = (CombatAreaStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!area)
        return 0;
    // Successive writes to the first slot are constructor-style vtable stores (base, then derived).
    *(void**)area = NiRefObject_vftable;
    area->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    *(void**)&area->updateTimer = 0;
    *(void**)area = CombatAreaRadius_vftable;
    area->location.x = NiPoint3_ZERO;
    area->location.y = g_HighProcessData_ctor_float;
    *(void**)&area->locationSpace = 0;
    area->location.z = g_HighProcessData_ctor_float_2;
    *(void**)area = CombatAreaStandard_vftable;
    return area;  // src: GUESS (low)
}

// sub_14080fd90  name: BSTDerivedCreator<CombatAreaStandard,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14080fd90: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, frees if flag bit 0 set, returns this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatAreaStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080fd90);
    // Reset the vtable pointer to this creator's vtable before any free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14080fe50  name: BSTDerivedCreator<CombatAreaHoldPosition,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatAreaHoldPosition() {
    SKD_FN(14080fe50);
    // Init-once guard: MemoryManager is set up only when the flag is not yet 2.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatAreaHoldPosition* holdPos = (CombatAreaHoldPosition*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (!holdPos)
        return 0;
    // Each vtable store below is a base-class/derived-class constructor step; the last one wins.
    *(void**)holdPos = NiRefObject_vftable;
    holdPos->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)&holdPos->updateTimer = 0;
    *(void**)holdPos = CombatAreaRadius_vftable;
    holdPos->location.x = NiPoint3_ZERO;
    holdPos->location.y = g_HighProcessData_ctor_float;
    holdPos->location.z = g_HighProcessData_ctor_float_2;
    *(void**)&holdPos->locationSpace = 0;
    *(void**)&holdPos->refHandle = 0;
    *(unsigned int*)&holdPos->updateRefTimer.targetTime = 0;
    *(void**)holdPos = CombatAreaHoldPosition_vftable;
    return holdPos;  // src: GUESS (low)
}

// sub_14080ff20  name: BSTDerivedCreator<CombatAreaHoldPosition,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14080ff20: CombatObject-style scalar deleting dtor (set vtable; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatAreaHoldPosition(unsigned int flags) {
    SKD_FN(14080ff20);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408164b0  name: BSTDerivedCreator<CombatCoverSearch,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408164b0: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) free(this,8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatCoverSearch(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408164b0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140816570  name: BSTDerivedCreator<CombatCoverSearchResult,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatCoverSearchResult() {
    SKD_FN(140816570);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // allocate the 0x20-byte object from the memory manager
    CombatObject* obj = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
    if (!obj)
        return nullptr;
    (*(void**)obj) = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    (*(void**)obj) = CombatCoverSearchResult_vftable;
    ((Struct_140816570_obj*)obj)->unk10 = 0;
    ((Struct_140816570_obj*)obj)->unk18 = 0;
    return obj;  // src: GUESS (low)
}

// sub_140816610  name: BSTDerivedCreator<CombatCoverSearchResult,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: sets vptr, frees with size 8 if flag bit 0 set, returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatCoverSearchResult(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140816610);
    *(void**)this = IBSTCreator_CombatObject_vftable;  // store vptr
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408167a0  name: BSTDerivedCreator<CombatCoverLocation,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408167a0: IBSTCreator<CombatObject> scalar deleting dtor (vtbl store, conditional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatCoverLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408167a0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object (sized delete, 8 bytes)
    if (deleteFlags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140816860  name: BSTDerivedCreator<CombatCoverSearchDebugData,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140816860: allocates and constructs CombatCoverSearchDebugData (0x30 bytes)
CombatObject* BSTDerivedCreator::CreateImpl_CombatCoverSearchDebugData() {
    SKD_FN(140816860);
    return (CombatObject*)(new CombatCoverSearchDebugData());
}

// sub_140816940  name: BSTDerivedCreator<CombatCoverSearchDebugData,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140816940: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free of size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatCoverSearchDebugData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140816940);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f360  name: BSTDerivedCreator<CombatInventoryItemMelee,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemMelee() {
    SKD_FN(14082f360);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemMelee* item = (CombatInventoryItemMelee*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (newly allocated object being built)
    if (!item)
        return 0;
    *(void**)item = NiRefObject_vftable;
    item->_refCount = 0;  // NiRefObject refcount init
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    item->itemSlot.unk00 = 0;
    item->itemSlot.unk08 = 0;
    *(void**)item = CombatInventoryItemMelee_vftable;  // final vtable for the derived class
    return item;  // src: GUESS (low)
}

// sub_14082f400  name: BSTDerivedCreator<CombatInventoryItemMelee,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for a CombatObject-family creator: set vptr, optionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemMelee(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082f400);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f4c0  name: BSTDerivedCreator<CombatInventoryItemRanged,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemRanged() {
    SKD_FN(14082f4c0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemRanged* item = (CombatInventoryItemRanged*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (!item)
        return 0;
    // first write sets the vtable pointer, then the object is initialised and the vtable is set again
    *(void**)item = NiRefObject_vftable;
    item->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    item->itemSlot.unk00 = 0;
    item->itemSlot.unk08 = 0;
    *(void**)item = CombatInventoryItemRanged_vftable;
    return item;
}

// sub_14082f560  name: BSTDerivedCreator<CombatInventoryItemRanged,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f560: vtable-setting scalar deleting dtor (frees 8-byte object when bit0 of flag set), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f560);
    // Stamp the vtable first; the free below runs with the object already typed.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f620  name: BSTDerivedCreator<CombatInventoryItemShield,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemShield() {
    SKD_FN(14082f620);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemShield* item = (CombatInventoryItemShield*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (!item)
        return nullptr;
    // first vtable is the base one; overwritten below with the shield's own vtable
    *(void**)item = NiRefObject_vftable;
    item->_refCount = 0;
    // bump global instance counter
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    item->itemSlot.unk00 = 0;
    item->itemSlot.unk08 = 0;
    *(void**)item = CombatInventoryItemShield_vftable;
    return item;  // src: GUESS (low)
}

// sub_14082f6c0  name: BSTDerivedCreator<CombatInventoryItemShield,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor: resets the vtable pointer, then frees the object when bit 0 of flags is set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f6c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f780  name: BSTDerivedCreator<CombatInventoryItemOneHandedBlock,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a 0x38-byte CombatInventoryItemOneHandedBlock (NiRefObject-derived); returns null on alloc failure.
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemOneHandedBlock() {
    SKD_FN(14082f780);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemOneHandedBlock* block = (CombatInventoryItemOneHandedBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) new 0x38-byte block from memory manager
    if (!block)
        return 0;
    *(char**)block = NiRefObject_vftable;
    block->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);  // refcount-style bump on global counter
    block->itemSlot.unk00 = 0;
    block->itemSlot.unk08 = 0;
    *(char**)block = CombatInventoryItemOneHandedBlock_vftable;
    return block;  // src: GUESS (low)
}

// sub_14082f820  name: BSTDerivedCreator<CombatInventoryItemOneHandedBlock,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f820: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this,8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f820);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14082f8e0  name: BSTDerivedCreator<CombatInventoryItemTorch,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14082f8e0: CombatInventoryItemTorch factory; MM alloc 0x38 + init, returns obj or null
CombatObject* BSTDerivedCreator::CreateImpl_CombatInventoryItemTorch() {
    SKD_FN(14082f8e0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatObject* alloc_mem = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (high) raw allocation result
    if (!alloc_mem)
        return nullptr;
    CombatObject* obj = alloc_mem;  // src: GUESS (medium) newly constructed object
    (*(void**)obj) = NiRefObject_vftable;  // vtable pointer
    obj->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    ((Struct_14082f8e0_obj*)obj)->unk20 = 0;
    ((Struct_14082f8e0_obj*)obj)->unk28 = 0;
    (*(void**)obj) = CombatInventoryItemTorch_vftable;  // final vtable for the concrete class
    return obj;  // src: GUESS (low)
}

// sub_14082f980  name: BSTDerivedCreator<CombatInventoryItemTorch,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vptr, optional sized delete (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatInventoryItemTorch(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082f980);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of deleteFlags requests the sized operator delete
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830290  name: BSTDerivedCreator<CombatMagicCasterReanimate,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterReanimate() {
    SKD_FN(140830290);
    // one-time init of the memory manager (state 2 = ready)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatObject* obj = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    // first vtable store is overwritten by the second below; kept as-is
    (*(void**)obj) = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    ((Struct_140830290_obj*)obj)->inventoryItem = 0;
    (*(void**)obj) = CombatMagicCasterReanimate_vftable;  // final vtable for CombatMagicCasterReanimate
    ((Struct_140830290_obj*)obj)->aimController = 0;
    ((Struct_140830290_obj*)obj)->reanimateTarget = 0;
    return obj;  // src: GUESS (low)
}

// sub_140830330  name: BSTDerivedCreator<CombatMagicCasterReanimate,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for an IBSTCreator<CombatObject>-derived object: set vptr, optionally sized-delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterReanimate(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140830330);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object with its size (8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830bd0  name: BSTDerivedCreator<CombatMagicCasterParalyze,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterParalyze() {
    SKD_FN(140830bd0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatObject* mem = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (raw allocation from MemoryManager)
    if (mem) {
        CombatObject* obj = mem;  // src: GUESS (low) (object pointer cast for field writes)
        obj->_refCount = 0;
        (*(void**)obj) = NiRefObject_vftable;  // first vtable store (base class vtable)
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        (((Struct_140830bd0_obj_2*)obj)->unk10) = 0;
        (*(void**)obj) = CombatMagicCasterParalyze_vftable;  // final vtable store (derived class vtable)
    }
    return mem;  // src: GUESS (low)
}

// sub_140830c70  name: BSTDerivedCreator<CombatMagicCasterParalyze,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830c70: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, conditional sized free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830c70);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831510  name: BSTDerivedCreator<CombatMagicCasterOffensive,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterOffensive() {
    SKD_FN(140831510);
    // One-time init of the memory manager, guarded by a sentinel value of 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140831510_caster* caster = (Struct_140831510_caster*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    if (!caster)
        return 0;
    // First vtable is written, then overwritten below; the second value is the final one.
    caster->vtbl = NiRefObject_vftable;
    caster->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    caster->inventoryItem = 0;
    caster->vtbl = CombatMagicCasterOffensive_vftable;
    caster->startCastTimer = 0;
    caster->stopCastTimer = 0;
    return (CombatObject*)(caster);  // src: GUESS (low)
}

// sub_1408315b0  name: BSTDerivedCreator<CombatMagicCasterOffensive,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408315b0: IBSTCreator<CombatObject> scalar deleting dtor (vtable set, conditional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408315b0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140831610  name: BSTDerivedCreator<CombatMagicCasterScript,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140831610: lazy-init MM, allocate 0x20-byte CombatMagicCasterScript, set vtables, bump global refcount.
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterScript() {
    SKD_FN(140831610);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatObject* allocation = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (allocation) {
        CombatObject* obj = allocation;  // src: GUESS (medium)
        // offset 0x8 cleared before the vtable pointers are written
        obj->_refCount = 0;
        (*(void**)obj) = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        (((Struct_140830bd0_obj_2*)obj)->unk10) = 0;
        (*(void**)obj) = CombatMagicCasterScript_vftable;
    }
    return allocation;  // src: GUESS (low)
}

// sub_1408316e0  name: BSTDerivedCreator<CombatMagicCasterScript,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408316e0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408316e0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408326c0  name: BSTDerivedCreator<CombatMagicCasterWard,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterWard() {
    SKD_FN(1408326c0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408326c0_ward* ward = (Struct_1408326c0_ward*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (!ward)
        return 0;
    ward->vtbl = NiRefObject_vftable;
    ward->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    ward->inventoryItem = 0;
    ward->vtbl = CombatMagicCasterWard_vftable;
    ward->cooldownTimer = 0;
    return (CombatObject*)(ward);  // src: GUESS (low)
}

// sub_140832760  name: BSTDerivedCreator<CombatMagicCasterWard,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140832760);
    // Store the vtable pointer for IBSTCreator<CombatObject>.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 set means the scalar deleting destructor should free the 8-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083b2f0  name: BSTDerivedCreator<CombatMagicCasterRestore,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterRestore() {
    SKD_FN(14083b2f0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatMagicCasterRestore* restore = (CombatMagicCasterRestore*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (allocated object, 0x30 bytes)
    if (restore) {
        restore->_refCount = 0;
        (*(void**)restore) = NiRefObject_vftable;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        restore->inventoryItem = 0;
        (*(void**)restore) = CombatMagicCasterRestore_vftable;
        *(unsigned int*)&restore->concentrationCastTimeStamp.timeStamp = 0xFF7FFFFF;
    }
    return restore;  // src: GUESS (low)
}

// sub_14083b390  name: BSTDerivedCreator<CombatMagicCasterRestore,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b390: scalar deleting dtor for IBSTCreator<CombatObject> (vptr store; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b390);
    // store the IBSTCreator<CombatObject> vtable pointer
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the deleting form: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083bc90  name: BSTDerivedCreator<CombatMagicCasterSummon,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterSummon() {
    SKD_FN(14083bc90);
    // lazy-init the memory manager once (state 2 means ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140830bd0_obj* summon = (Struct_140830bd0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (summon) {
        summon->unk08 = 0;
        summon->vtbl = NiRefObject_vftable;  // first vtable
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        summon->unk10 = 0;
        summon->vtbl = CombatMagicCasterSummon_vftable;  // final vtable
    }
    return (CombatObject*)(summon);  // src: GUESS (low)
}

// sub_14083bd30  name: BSTDerivedCreator<CombatMagicCasterSummon,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083bd30: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free of 8 bytes).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bd30);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083cb00  name: BSTDerivedCreator<CombatMagicCasterStagger,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083cb00: lazy-init MM, allocate 0x20-byte object, set vtables, bump refcount global
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterStagger() {
    SKD_FN(14083cb00);
    // lazy-init the memory manager once (state 2 means initialised)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatObject* obj = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
    if (obj) {
        obj->_refCount = 0;
        (*(void**)obj) = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        ((Struct_1404dfe60_alloc*)obj)->unk10 = 0;
        (*(void**)obj) = CombatMagicCasterStagger_vftable;
    }
    return obj;  // src: GUESS (low)
}

// sub_14083cc20  name: BSTDerivedCreator<CombatMagicCasterStagger,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083cc20: IBSTCreator<CombatObject> scalar deleting ctor/dtor - set vptr, free(this,8) if flag bit0.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083cc20);
    // Install this class's vtable pointer before any optional free.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083ef30  name: BSTDerivedCreator<CombatMagicCasterDisarm,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_14083ef30: lazy-init MM, allocate 0x20-byte object, set NiRefObject then CombatMagicCasterDisarm vtable.
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterDisarm() {
    SKD_FN(14083ef30);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatObject* creator = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) allocated object
    if (creator) {
        creator->_refCount = 0;
        (*(void**)creator) = NiRefObject_vftable;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
        ((Struct_14083ef30_creator*)creator)->unk10 = 0;
        (*(void**)creator) = CombatMagicCasterDisarm_vftable;
    }
    return creator;  // src: GUESS (low)
}

// sub_14083f040  name: BSTDerivedCreator<CombatMagicCasterDisarm,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f040);
    // Install this class's vtable first; the flag selects whether the storage is freed.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408414b0  name: BSTDerivedCreator<CombatMagicCasterCloak,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterCloak() {
    SKD_FN(1408414b0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408414b0_cloak* cloak = (Struct_1408414b0_cloak*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (cloak) {
        cloak->_refCount = 0;
        // first vtable store, then refcount++ on the NiRefObject base
        cloak->vtbl = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        cloak->inventoryItem = 0;
        cloak->vtbl = CombatMagicCasterCloak_vftable;
    }
    return (CombatObject*)(cloak);  // src: GUESS (low)
}

// sub_140841720  name: BSTDerivedCreator<CombatMagicCasterCloak,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optional sized free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140841720);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the object storage (8 bytes) after resetting the vptr
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140843770  name: BSTDerivedCreator<CombatMagicCasterLight,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterLight() {
    SKD_FN(140843770);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140830bd0_obj* obj = (Struct_140830bd0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) new object from MM allocation
    if (obj) {
        obj->unk08 = 0;
        obj->vtbl = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        obj->unk10 = 0;
        obj->vtbl = CombatMagicCasterLight_vftable;
    }
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_140843850  name: BSTDerivedCreator<CombatMagicCasterLight,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optional sized delete(this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140843850);
    *(void**)this = IBSTCreator_CombatObject_vftable;  // reset vptr before any delete
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140845860  name: BSTDerivedCreator<CombatMagicCasterInvisibility,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterInvisibility() {
    SKD_FN(140845860);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140830bd0_obj* instance = (Struct_140830bd0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (instance) {
        instance->unk08 = 0;
        instance->vtbl = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        instance->unk10 = 0;
        instance->vtbl = CombatMagicCasterInvisibility_vftable;
    }
    return (CombatObject*)(instance);  // src: GUESS (low)
}

// sub_140845970  name: BSTDerivedCreator<CombatMagicCasterInvisibility,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterInvisibility(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140845970);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests the memory be freed (size 8).
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140847bf0  name: BSTDerivedCreator<CombatMagicCasterBoundItem,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterBoundItem() {
    SKD_FN(140847bf0);
    Struct_140830bd0_obj* obj;  // src: GUESS (medium) (freshly allocated 0x20-byte item)
    // Run the one-time memory manager init unless the guard is already set (2).
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    obj = (Struct_140830bd0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
    if (obj) {
        obj->unk08 = 0;
        // First vtable is the base-class one; it is replaced below by the final one.
        obj->vtbl = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        obj->unk10 = 0;
        obj->vtbl = CombatMagicCasterBoundItem_vftable;
    }
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_140847ce0  name: BSTDerivedCreator<CombatMagicCasterBoundItem,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterBoundItem(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140847ce0);
    // Store the IBSTCreator vtable pointer into the object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849870  name: BSTDerivedCreator<CombatMagicCasterArmor,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140849870: lazy-init MM alloc of 0x20-byte CombatMagicCasterArmor (NiRefObject base), bump global refcount.
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterArmor() {
    SKD_FN(140849870);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140830bd0_obj* armor = (Struct_140830bd0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (armor) {
        armor->unk08 = 0;
        armor->vtbl = NiRefObject_vftable;  // vtable store
        _InterlockedIncrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));  // global refcount bump
        armor->unk10 = 0;
        armor->vtbl = CombatMagicCasterArmor_vftable;  // second vtable store, same slot
    }
    return (CombatObject*)(armor);  // src: GUESS (low)
}

// sub_140849910  name: BSTDerivedCreator<CombatMagicCasterArmor,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849910);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14084a0f0  name: BSTDerivedCreator<CombatMagicCasterTargetEffect,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatMagicCasterTargetEffect() {
    SKD_FN(14084a0f0);
    Struct_140830bd0_obj* obj;  // src: GUESS (medium) newly allocated object returned to caller
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    obj = (Struct_140830bd0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
    if (obj) {
        obj->unk08 = 0;
        obj->vtbl = NiRefObject_vftable;
        _InterlockedIncrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
        obj->unk10 = 0;
        obj->vtbl = CombatMagicCasterTargetEffect_vftable;
    }
    return (CombatObject*)(obj);  // src: GUESS (low)
}

// sub_14084a190  name: BSTDerivedCreator<CombatMagicCasterTargetEffect,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting destructor: set vptr, optional sized delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14084a190);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the sized delete (free the 8-byte object)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140858320  name: BSTDerivedCreator<CombatTargetLocation,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatTargetLocation() {
    SKD_FN(140858320);
    // one-time init of the memory manager, state 2 means ready
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatTargetLocation* instance = (CombatTargetLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (!instance)
        return 0;
    // first vtable pointer, written as volatile in the original
    *(void* volatile*)instance = NiRefObject_vftable;
    *(int*)(((char*)instance) + 0x8) = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    // final vtable pointer
    *(void**)instance = CombatTargetLocation_vftable;
    *(int*)(((char*)instance) + 0x10) = 0;
    *(long long*)(((char*)instance) + 0x28) = 0;
    *(int*)(((char*)instance) + 0x30) = 0;
    return instance;  // src: GUESS (low)
}

// sub_1408583c0  name: BSTDerivedCreator<CombatTargetLocation,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optional sized delete, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatTargetLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408583c0);
    // Store the IBSTCreator<CombatObject> vtable pointer into the object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object, sized as 8 bytes.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140858480  name: BSTDerivedCreator<CombatTargetLocationSearch,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140858480: allocates and constructs CombatTargetLocationSearch (0x78 bytes)
CombatObject* BSTDerivedCreator::CreateImpl_CombatTargetLocationSearch() {
    SKD_FN(140858480);
    return (CombatObject*)(new CombatTargetLocationSearch_local());
}

// sub_140858590  name: BSTDerivedCreator<CombatTargetLocationSearch,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140858590);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (size 8) after the vtable is reset.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140858650  name: BSTDerivedCreator<CombatTargetLocationSearchResult,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140858650: lazy-init MM singleton, allocate 0x20-byte CombatTargetLocationSearchResult, init vtables/fields.
CombatObject* BSTDerivedCreator::CreateImpl_CombatTargetLocationSearchResult() {
    SKD_FN(140858650);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatTargetLocationSearchResult* searchResult = (CombatTargetLocationSearchResult*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (!searchResult)
        return 0;
    // vtable pointer lives at +0; it is written twice, first to the initial vtable, then the final one
    *(void**)searchResult = NiRefObject_vftable;
    searchResult->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    *(void**)searchResult = CombatTargetLocationSearchResult_vftable;
    searchResult->targetLocationSearch = 0;
    searchResult->targetLocation = 0;
    return searchResult;  // src: GUESS (low)
}

// sub_1408586f0  name: BSTDerivedCreator<CombatTargetLocationSearchResult,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatTargetLocationSearchResult(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408586f0);
    // Reset the vtable pointer to the IBSTCreator<CombatObject> vtable.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object; size of 8 is passed to the sized delete.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140862c90  name: BSTDerivedCreator<CombatTargetSelectorStandard,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140862c90: lazy-init MM singleton, allocate 0x30-byte CombatTargetSelectorStandard object, init fields, return it (or 0).
CombatObject* BSTDerivedCreator::CreateImpl_CombatTargetSelectorStandard() {
    SKD_FN(140862c90);
    CombatTargetSelectorStandard* selector;  // src: GUESS (medium) (allocated CombatTargetSelectorStandard, 0x30 bytes)
    // Lazy-init the memory manager singleton once (sentinel value 2 means done).
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    selector = (CombatTargetSelectorStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ULL, 0, 0);  // src: GUESS (low)
    if (!selector)
        return 0;
    // Offset 0 holds the vtable pointer; written before the fields are initialised.
    *(void**)selector = NiRefObject_vftable;
    selector->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    selector->target = 0;
    *(void**)selector = CombatTargetSelectorStandard_vftable;
    *(void**)&selector->updateTimer.startTime = 0;
    return selector;  // src: GUESS (low)
}

// sub_140862d30  name: BSTDerivedCreator<CombatTargetSelectorStandard,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140862d30: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free(this, 8), return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatTargetSelectorStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140862d30);
    // Reset the vtable pointer to the IBSTCreator<CombatObject> vtable.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object (deleting dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140862df0  name: BSTDerivedCreator<CombatTargetSelectorFixed,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatTargetSelectorFixed() {
    SKD_FN(140862df0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocate from MemoryManager (MemoryManager::GetThreadScrapHeap)
    CombatTargetSelectorFixed* selector = (CombatTargetSelectorFixed*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (selector) {
        // construct: zero the fields, set the base vtable, bump the ref count
        selector->_refCount = 0;
        *(void**)selector = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        selector->target = 0;
        *(void**)selector = CombatTargetSelectorFixed_vftable;
    }
    return selector;  // src: GUESS (low)
}

// sub_140862e90  name: BSTDerivedCreator<CombatTargetSelectorFixed,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatTargetSelectorFixed(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140862e90);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (deleting-dtor variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408633b0  name: BSTDerivedCreator<CombatThreat,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatThreat() {
    SKD_FN(1408633b0);
    Struct_1408633b0_threat* threat;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    threat = (Struct_1408633b0_threat*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68ULL, 0u, false);  // src: GUESS (low)
    if (!threat)
        return 0;
    threat->vtbl = NiRefObject_vftable;
    threat->refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    threat->unk10 = 0;
    threat->vtbl = CombatThreat_vftable;
    threat->unk18 = 0;
    threat->unk20 = 0;
    threat->unk28 = 0;
    threat->unk30 = 0;
    threat->unk40 = 0xFF7FFFFF;
    threat->unk44 = 0;
    threat->unk48 = 0;
    threat->unk50 = 0;
    threat->pointX = NiPoint3_ZERO;
    threat->pointY = g_HighProcessData_ctor_float;
    threat->pointZ = g_HighProcessData_ctor_float_2;
    threat->unk64 = 0xFF7FFFFF;
    return (CombatObject*)(threat);  // src: GUESS (low)
}

// sub_1408634a0  name: BSTDerivedCreator<CombatThreat,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408634a0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free with size 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatThreat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408634a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14089b780  name: BSTDerivedCreator<CombatFlankingSearchData,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatFlankingSearchData() {
    SKD_FN(14089b780);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatObject* mem = (CombatObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (!mem)
        return 0;
    Struct_14089b780_obj* obj = (Struct_14089b780_obj*)mem;  // src: GUESS (medium)
    // +0 is written twice; the second store (DAT_14195ca70) is the one that remains.
    obj->vtbl = NiRefObject_vftable;
    obj->refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    obj->vtbl = CombatFlankingSearchData_vftable;
    obj->unk10 = 0;
    obj->unk18 = 0;
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk30 = 0;
    obj->unk38 = 0;
    return mem;  // src: GUESS (low)
}

// sub_14089b830  name: BSTDerivedCreator<CombatFlankingSearchData,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatFlankingSearchData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089b830);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408aeaa0  name: BSTDerivedCreator<DiveBombSpeedController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_DiveBombSpeedController() {
    SKD_FN(1408aeaa0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    DiveBombSpeedController* controller = (DiveBombSpeedController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (0x18-byte object from MemoryManager::GetThreadScrapHeap)
    if (controller) {
        controller->_refCount = 0;
        *(void**)controller = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)controller = DiveBombSpeedController_vftable;
        controller->refHandle = 0;
    }
    return controller;  // src: GUESS (low)
}

// sub_1408aeb40  name: BSTDerivedCreator<DiveBombSpeedController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408aeb40: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if flags&1 free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_DiveBombSpeedController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408aeb40);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bf950  name: BSTDerivedCreator<CombatDisableActionController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x18-byte CombatDisableActionController, init fields, return it (or null).
CombatObject* BSTDerivedCreator::CreateImpl_CombatDisableActionController() {
    SKD_FN(1408bf950);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatDisableActionController* controller = (CombatDisableActionController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (controller) {
        controller->_refCount = 0;
        *(void**)controller = NiRefObject_vftable;
        _InterlockedIncrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
        *(void**)controller = CombatDisableActionController_vftable;
        controller->actor = 0;
    }
    return controller;  // src: GUESS (low)
}

// sub_1408bf9f0  name: BSTDerivedCreator<CombatDisableActionController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatDisableActionController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408bf9f0);
    // reset vtable pointer to this class's vtable
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408cbfa0  name: BSTDerivedCreator<CombatSearchLockData,BSPathingLockData>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VCombatSearchLockData@@VBSPathingLockData@@@@UBEPAVBSPathingLockData@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<CombatSearchLockData,BSPathingLockData>::CreateImpl)
BSPathingLockData* BSTDerivedCreator::Create_CombatSearchLockData() {
    SKD_FN(1408cbfa0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    PathingLockData* lockData = (PathingLockData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (high) (allocated object is returned)
    if (!lockData)
        return 0;
    lockData->Construct_1404e2430();  // base init (PathingLockData ctor per known names)
    *(void**)lockData = CombatSearchLockData_vftable;  // install the vtable at offset 0
    return lockData;  // src: GUESS (low)
}

// sub_1408cc040  name: BSTDerivedCreator<CombatSearchLockData,BSPathingLockData>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatSearchLockData,BSPathingLockData>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408cc040: IBSTCreator<BSPathingLockData> scalar deleting dtor (sets vptr; if (flags&1) free sized 8)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatSearchLockData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cc040);
    *(void**)this = IBSTCreator_BSPathingLockData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4690  name: BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VCombatPathingRequestStandard@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>::CreateImpl)
// sub_1408e4690: lazy-init MM singleton, allocate 0x118-byte CombatPathingRequestStandard, run ctor, init fields, return it (or null).
BSPathingRequest* BSTDerivedCreator::Create_CombatPathingRequestStandard() {
    SKD_FN(1408e4690);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatPathingRequestStandard* request = (CombatPathingRequestStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x118, 0, false);  // src: GUESS (medium)
        if (request) {
            request->Construct_1404e3260();  // PathingRequest ctor; src: GUESS (low)
            // Default field values: +0x100 = 0, +0x108 = FLT_MAX bit pattern, +0x110 = 0.
            *(unsigned long long*)&request->actorHandle = 0;
            request->searchRadius = 0x7F7FFFFFu;
            request->updatingPath = 0;
            *(void**)request = CombatPathingRequestStandard_vftable;  // vtable install
            return request;  // src: GUESS (low)
        }
        return request;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408e4740  name: BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vptr, optional free, return this
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e4740);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the object after the dtor
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e4800  name: BSTDerivedCreator<CombatPathingRequestAdapter,BSPathingRequest>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VCombatPathingRequestAdapter@@VBSPathingRequest@@@@UBEPAVBSPathingRequest@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<CombatPathingRequestAdapter,BSPathingRequest>::CreateImpl)
// sub_1408e4800: lazy-init MM allocate 0x120-byte CombatPathingRequestAdapter, ctor, init fields; returns obj or null
BSPathingRequest* BSTDerivedCreator::Create_CombatPathingRequestAdapter() {
    SKD_FN(1408e4800);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPathingRequest* adapter = (BSPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, false);  // src: GUESS (medium) (allocated object returned by MM)
    if (adapter) {
        ((PathingRequest*)adapter)->Construct_1404e3260();  // src: GUESS (low)
        (*(unsigned long long*)&((CombatPathingRequestAdapter*)adapter)->actorHandle) = 0;
        ((CombatPathingRequestAdapter*)adapter)->searchRadius = 0x7F7FFFFF;  // FLT_MAX as default float field
        (*(unsigned long long*)&((CombatPathingRequestAdapter*)adapter)->updatingPath) = 0;
        (*(void**)adapter) = CombatPathingRequestAdapter_vftable;  // vtable pointer
        (*(unsigned long long*)&((CombatPathingRequestAdapter*)adapter)->request) = 0;
        return adapter;  // src: GUESS (low)
    }
    return adapter;  // src: GUESS (low)
}

// sub_1408e48c0  name: BSTDerivedCreator<CombatPathingRequestAdapter,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestAdapter,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408e48c0: scalar deleting dtor for IBSTCreator<BSPathingRequest> (vptr store, conditional sized delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e48c0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4980  name: BSTDerivedCreator<CombatPathingRequestMultiGoal,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1408e4980: allocates and constructs CombatPathingRequestMultiGoal (0x150 bytes)
BSPathingRequest* BSTDerivedCreator::CreateImpl_CombatPathingRequestMultiGoal() {
    SKD_FN(1408e4980);
    CombatPathingRequestMultiGoal* multiGoal = new CombatPathingRequestMultiGoal();  // src: GUESS (medium) (heap-allocated request object)
    if (multiGoal) {
        multiGoal->f148 = 0xFFFFFFFFu;
        return (BSPathingRequest*)(multiGoal);  // src: GUESS (low)
    }
    return nullptr;
}

// sub_1408e4a90  name: BSTDerivedCreator<CombatPathingRequestMultiGoal,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<CombatPathingRequestMultiGoal,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408e4a90: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr; if (flags&1) free 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e4a90);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 = delete flag: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e67f0  name: BSTDerivedCreator<CombatPathingDebugData,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
CombatObject* BSTDerivedCreator::CreateImpl_CombatPathingDebugData() {
    SKD_FN(1408e67f0);
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingDebugData* obj = (CombatPathingDebugData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    // vtable pointer (first pointer-sized slot)
    *(void**)obj = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    // final vtable pointer
    *(void**)obj = CombatPathingDebugData_vftable;
    // sub-object constructors, scoped so their destructors run immediately
    { Blk b((char*)&obj->pathSegments); }
    { Blk b((char*)&obj->pathPoints); }
    { Blk b((char*)&obj->pathDataArray); }
    obj->request = 0;
    obj->flags = 0;
    return obj;  // src: GUESS (low)
}

// sub_1408e6910  name: BSTDerivedCreator<CombatPathingDebugData,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e6910: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized free)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatPathingDebugData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e6910);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea410  name: BSTDerivedCreator<CombatApproachTargetSpeedController,CombatObject>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408ea410: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_CombatApproachTargetSpeedController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea410);
    // bit 0 of flags: also free the 8-byte object
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098cba0  name: BSTDerivedCreator<HUDData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// HUDData factory: lazy-init MM, allocate 0x48 bytes, set vtable, zero fields, reserve name buffer.
IUIMessageData* BSTDerivedCreator::CreateImpl_HUDData() {
    SKD_FN(14098cba0);
    try {
        // one-time MM init guard (state 2 = ready)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        IUIMessageData* mem = (IUIMessageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
        if (mem) {
            HUDObj* hud = (HUDObj*)mem;  // src: GUESS (medium)
            hud->w8 = 0;
            hud->vt = HUDData_vftable;
            hud->d10 = 0;
            hud->q18 = 0;
            hud->d20 = 0;
            hud->d28 = 0;
            hud->q30 = 0;
            hud->q38 = 0;
            hud->b40 = 0;
            hud->d44 = 0;
            // reserve the name buffer embedded at +0x18
            BSString_Set_0d710((BSStr*)&hud->q18, str_Empty_19, 0x100);
            return mem;  // src: GUESS (low)
        }
        return mem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14098cc60  name: BSTDerivedCreator<HUDData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098cc60: IBSTCreator<IUIMessageData> scalar deleting dtor (vptr store, optional sized free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_HUDData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098cc60);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    // bit 0 of flags requests freeing the object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14098ccf0  name: BSTDerivedCreator<ConsoleData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x30-byte ConsoleData object, initialize fields; returns null on failure.
IUIMessageData* BSTDerivedCreator::CreateImpl_ConsoleData() {
    SKD_FN(14098ccf0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // Object layout is not covered by types/BSTDerivedCreator.h (only the vtable slot is), so fields are accessed by raw offset.
    ConsoleData* consoleData = (ConsoleData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (!consoleData)
        return 0;
    consoleData->unk08 = 0;
    *(void**)consoleData = ConsoleData_vftable;  // vtable pointer
    consoleData->str = 0;
    consoleData->pickRef = 0;
    consoleData->file = 0;
    consoleData->type = 4;
    return consoleData;  // src: GUESS (low)
}

// sub_14098cd90  name: BSTDerivedCreator<ConsoleData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_ConsoleData(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14098cd90);
    // Reset the vtable pointer to this class's vtable before any teardown.
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    // Bit 0 requests freeing the object itself (size 8).
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098ce20  name: BSTDerivedCreator<MessageBoxData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// sub_14098ce20: allocates and constructs MessageBoxData (0x50 bytes)
IUIMessageData* BSTDerivedCreator::CreateImpl_MessageBoxData() {
    SKD_FN(14098ce20);
    return (IUIMessageData*)(new MessageBoxData());
}

// sub_14098cf10  name: BSTDerivedCreator<MessageBoxData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098cf10: IBSTCreator<IUIMessageData> scalar deleting dtor (vftable store, optional free(this,8))
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MessageBoxData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098cf10);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    // bit 0 requests freeing the object after the vftable store
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098cfa0  name: BSTDerivedCreator<FaderData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// sub_14098cfa0: lazily init MM singleton, allocate 0x28-byte FaderData and initialise it (NULL on failure).
IUIMessageData* BSTDerivedCreator::CreateImpl_FaderData() {
    SKD_FN(14098cfa0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    FaderData* faderData = (FaderData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) allocated FaderData
    if (faderData) {
        // field initialisation of the new FaderData object
        faderData->unk08 = 0;
        *(void**)faderData = FaderData_vftable;  // vtable pointer (offset 0)
        faderData->callback = 0;
        faderData->faderDepth = 3;
        *(unsigned int*)&faderData->minDuration = 0;
        faderData->fadeDuration = 1.0f;  // float 1.0f
        *(unsigned int*)&faderData->isFadingOut = 0x101;
    }
    return faderData;  // src: GUESS (low)
}

// sub_14098d040  name: BSTDerivedCreator<FaderData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d040: IBSTCreator<IUIMessageData> scalar deleting dtor (vtable store, optional free(this, 8)).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_FaderData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d040);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d0d0  name: BSTDerivedCreator<InventoryUpdateData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes an InventoryUpdateData object (0x20 bytes) via the MM singleton; returns it or null.
IUIMessageData* BSTDerivedCreator::CreateImpl_InventoryUpdateData() {
    SKD_FN(14098d0d0);
    // Lazily initialize the MM singleton once (state 2 means ready).
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    InventoryUpdateData* updateData = (InventoryUpdateData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (updateData) {
        updateData->unk08 = 0;
        *(void**)updateData = InventoryUpdateData_vftable;
        updateData->inventoryRef = (BSUntypedPointerHandle_16_10_hNull);
        updateData->updateObj = 0;
    }
    return updateData;  // src: GUESS (low)
}

// sub_14098d160  name: BSTDerivedCreator<InventoryUpdateData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_InventoryUpdateData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d160);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14098d1f0  name: BSTDerivedCreator<RefHandleUIData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// sub_14098d1f0: lazy-init MM singleton, allocate 0x18-byte RefHandleUIData and initialise it (null on failure)
IUIMessageData* BSTDerivedCreator::CreateImpl_RefHandleUIData() {
    SKD_FN(14098d1f0);
    // one-time init of the MM singleton; state 2 means already initialised
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    RefHandleUIData* uiData = (RefHandleUIData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (uiData) {
        uiData->unk08 = 0;
        *(void**)uiData = RefHandleUIData_vftable;
        uiData->data = 0;
    }
    return uiData;  // src: GUESS (low)
}

// sub_14098d280  name: BSTDerivedCreator<RefHandleUIData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_RefHandleUIData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d280);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14098d310  name: BSTDerivedCreator<TESFormUIData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x18-byte TESFormUIData, zero +8 word, set vtable.
IUIMessageData* BSTDerivedCreator::CreateImpl_TESFormUIData() {
    SKD_FN(14098d310);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESFormUIData* uiData = (TESFormUIData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (uiData) {
        // zero the 16-bit field at +8 before the vtable is set
        uiData->unk08 = 0;
        *(void**)uiData = TESFormUIData_vftable;
    }
    return uiData;  // src: GUESS (low)
}

// sub_14098d390  name: BSTDerivedCreator<TESFormUIData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IUIMessageData>: set vptr, conditionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_TESFormUIData(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14098d390);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d470  name: BSTDerivedCreator<LoadingMenuData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// sub_14098d470: lazy-init MM guard, allocate 0x20-byte LoadingMenuData, set vtable and zero word at +8.
IUIMessageData* BSTDerivedCreator::CreateImpl_LoadingMenuData() {
    SKD_FN(14098d470);
    // Initialise the MemoryManager once; guard value 2 means it is ready.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    LoadingMenuData* menuData = (LoadingMenuData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (MemoryManager allocation of 0x20 bytes)
    if (menuData) {
        // +0 holds the vtable pointer; +8 is the zeroed word.
        menuData->unk08 = 0;
        *(void**)menuData = LoadingMenuData_vftable;
    }
    return menuData;  // src: GUESS (low)
}

// sub_14098d4f0  name: BSTDerivedCreator<LoadingMenuData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_LoadingMenuData(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14098d4f0);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    // Bit 0 requests freeing the object (size 8).
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14098d600  name: BSTDerivedCreator<KinectStateChangeData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// sub_14098d600: lazy-init MM singleton, allocate 0x20-byte KinectStateChangeData, set vftable/fields.
IUIMessageData* BSTDerivedCreator::CreateImpl_KinectStateChangeData() {
    SKD_FN(14098d600);
    // Run the MM singleton's one-time init unless the once-flag is already 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    IUIMessageData* stateData = (IUIMessageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (0x20-byte KinectStateChangeData allocation, BSTDerivedCreator-derived)
    if (stateData) {
        // Zero the trailing fields; the first qword is the vftable.
        stateData->unk08 = 0;
        (*(void**)stateData) = KinectStateChangeData_vftable;
        ((Struct_14098d600_stateData*)stateData)->unk18 = 0;
    }
    return stateData;  // src: GUESS (low)
}

// sub_14098d690  name: BSTDerivedCreator<KinectStateChangeData,IUIMessageData>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of IBSTCreator<IUIMessageData>; 1 of 1 other sourced functions in this slot have the name)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_KinectStateChangeData(unsigned int flags) {
    SKD_FN(14098d690);
    // Reset the vtable pointer to this class's vtable before any free.
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14098d720  name: BSTDerivedCreator<KinectUserEventData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
IUIMessageData* BSTDerivedCreator::CreateImpl_KinectUserEventData() {
    SKD_FN(14098d720);
    // lazy one-time init of the memory manager; 2 means already initialised
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    IUIMessageData* obj = (IUIMessageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (high) returned to caller
    if (obj) {
        obj->unk08 = 0;
        *(void**)obj = KinectUserEventData_vftable;  // vtable pointer
        ((Struct_14098d720_obj*)obj)->unk10 = 0;
        ((Struct_14098d720_obj*)obj)->unk18 = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_14098d7b0  name: BSTDerivedCreator<KinectUserEventData,IUIMessageData>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of IBSTCreator<IUIMessageData>; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d7b0: IBSTCreator<IUIMessageData> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_KinectUserEventData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d7b0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    // Bit 0 requests freeing the object after the vptr is set.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140bde340  name: BSTDerivedCreator<BShkVisibilityController,BShkNonTransformController>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BShkNonTransformController>; the name our header has for it from CommonLib; LE: Create)
// sub_140bde340: lazily init the MM singleton, allocate 0x18 bytes, zero +8/+0x10, set BShkVisibilityController vtable.
BShkNonTransformController* BSTDerivedCreator::CreateImpl_BShkVisibilityController() {
    SKD_FN(140bde340);
    // one-time init of the memory manager, skipped once the flag reads 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BShkVisibilityController* controller = (BShkVisibilityController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (0x18 block set to BShkVisibilityController)
    if (controller) {
        controller->source = 0;
        controller->target = 0;
        *(void**)controller = BShkVisibilityController_vftable;
    }
    return controller;  // src: GUESS (low)
}

// sub_140bde3d0  name: BSTDerivedCreator<BShkVisibilityController,BShkNonTransformController>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BShkVisibilityController,BShkNonTransformController>::`scalar deleting destructor', vtable sim 0.73)
// sub_140bde3d0: IBSTCreator<BShkNonTransformController> scalar deleting dtor (sets vptr, frees if flag&1)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BShkVisibilityController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bde3d0);
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;
    // bit 0 of flags requests delete: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140cd6310  name: BSTDerivedCreator<BSNullImplAudio,BSAudio>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSAudio>; the name our header has for it from CommonLib; LE: Create)
// sub_140cd6310 -- BSNullImplAudio factory: allocate the 0x18-byte object from the MemoryManager, run the base
// ctor (sub_140cd4bb0) and install the BSNullImplAudio vtable. Returns null if the allocation fails.
BSAudio* BSTDerivedCreator::CreateImpl_BSNullImplAudio() {
    SKD_FN(140cd6310);
    return (BSAudio*)(new NullAudio);
}

// sub_140cd63b0  name: BSTDerivedCreator<BSNullImplAudio,BSAudio>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSAudio>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140cd63b0 -- scalar deleting destructor of IBSTCreator<BSAudio> (8 bytes: vptr only).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BSNullImplAudio(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140cd63b0);
    // Reset the vptr to this class's table before the optional free.
    ((void**)this)[0] = vtbl_141a207a0;
    // Bit 0 of flags requests freeing the 8-byte object.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140cd8580  name: BSTDerivedCreator<BSXAudio2Audio,BSAudio>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BSXAudio2Audio,BSAudio>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BSXAudio2Audio(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cd8580);
    *((void**)this) = IBSTCreator_BSAudio_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140cd86e0  name: BSTDerivedCreator<BSXAudio2Audio,BSAudio>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSAudio>; the name our header has for it from CommonLib; LE: Create)
// sub_140cd86e0: allocate and construct a BSXAudio2Audio (0x78 bytes); returns object or null.
BSAudio* BSTDerivedCreator::CreateImpl_BSXAudio2Audio() {
    SKD_FN(140cd86e0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140cd86e0_audio* audio = (Struct_140cd86e0_audio*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
        if (!audio)
            return 0;
        ((char* (*)(char* obj /* src: GUESS (low) */))BSAudio_ctor)((char*)audio);  // src: GUESS (low)
        // first qword is the vtable pointer
        audio->vtbl = BSXAudio2Audio_vftable;
        audio->unk40 = 0;
        ((BSXAudio2Audio*)audio)->XAudio = nullptr;
        ((BSXAudio2Audio*)audio)->masteringVoice = nullptr;
        ((BSXAudio2Audio*)audio)->speakerChannels = 6;
        audio->outputFormat = 0;
        audio->unk20 = 0;
        audio->unk28 = 0;
        audio->unk30 = 0;
        audio->unk38 = 0;
        return (BSAudio*)(audio);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141168e00  name: BSTDerivedCreator<BSUIScaleformData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
unsigned short* BSTDerivedCreator::CreateImpl_BSUIScaleformData() {
    SKD_FN(141168e00);
    // one-time init of the memory manager before first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned short* obj = (unsigned short*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj[4] = 0;
        *(void**)obj = BSUIScaleformData_vftable;
        ((Struct_BSTDerivedCreator_scaleformData*)obj)->unk10 = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_141168e90  name: BSTDerivedCreator<BSUIScaleformData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_141168e90: IBSTCreator<IUIMessageData> scalar deleting dtor (set vptr; if (flags&1) free; return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BSUIScaleformData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141168e90);
    // Reset the vtable pointer to this creator's vtable before any free.
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141168f20  name: BSTDerivedCreator<BSUIMessageData,IUIMessageData>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<IUIMessageData>; the name our header has for it from CommonLib; LE: Create)
// sub_141168f20: lazily inits MM singleton, allocates 0x28-byte BSUIMessageData, sets vtable and zeroes fields.
unsigned short* BSTDerivedCreator::CreateImpl_BSUIMessageData() {
    SKD_FN(141168f20);
    unsigned short* msgData;  // src: GUESS (medium) BSUIMessageData being constructed
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    msgData = (unsigned short*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
    if (!msgData)
        return 0;
    // zero the 16-bit field at +0x8 before setting the vtable and the rest
    msgData[4] = 0;
    ((Struct_141168f20_msgData*)msgData)->vtbl = BSUIMessageData_vftable;
    ((Struct_141168f20_msgData*)msgData)->str = 0;
    ((Struct_141168f20_msgData*)msgData)->fixedStr = 0;
    ((Struct_141168f20_msgData*)msgData)->data = 0;
    return msgData;  // src: GUESS (low)
}

// sub_141168fb0  name: BSTDerivedCreator<BSUIMessageData,IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vtable, free if flag&1, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BSUIMessageData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141168fb0);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411ca2b0  name: BSTDerivedCreator<MovementAgentActorState,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementAgentActorState() {
    SKD_FN(1411ca2b0);
    MovementAgentActorState* state;  // src: GUESS (medium)
    MovementParameters* params;  // src: GUESS (medium)
    // one-time init of the memory manager before first allocation
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // 0x78 = size of MovementAgentActorState
    state = (MovementAgentActorState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (low)
    if (!state)
        return 0;
    state->Construct();  // src: GUESS (low)
    (*(void**)state) = MovementAgentActorState_vftable;
    ((Struct_1407a39d0_agent*)state)->unk18 = MovementAgentActorState_vftable_IMovementPlannerAgent;
    *(void**)&static_cast<IMovementSetState&>(*state) = MovementAgentActorState_vftable_IMovementSetState;
    *(void**)&static_cast<IMovementQueryState&>(*state) = MovementAgentActorState_vftable_IMovementQueryState;
    state->currentFaceTargetType = 0;
    state->currentFaceTargetPoint.x = NiPoint3_INFINITY_POINT3;
    state->currentFaceTargetPoint.y = g_ConstructElem34Range_float;
    state->currentFaceTargetPoint.z = g_ConstructElem34Range_float_2;
    state->unk40 = 0;
    // 0x7F7FFFFF = FLT_MAX bit pattern, stored as a pair of floats
    *(unsigned long long*)&state->currentFaceTargetAngleToleranceCCW = 0x7F7FFFFFull;
    state->registerInterface = 0;
    state->state = 1;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // 0x28 = size of embedded MovementParameters
    params = (MovementParameters*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (params) {
        params->_refCount = 0;
        (*(void**)params) = MovementParameters_vftable;
        *(int*)&params->maxSpeed = 0;
        // 0x3f800000 = 1.0f bit pattern
        params->acceleration = 1.0f;
        params->deceleration = 1.0f;
        params->maxRotationSpeed = 1.0f;
        params->angleAcceleration = 1.0f;
    } else {
        params = 0;
    }
    state->parameters = params;
    // state holds a reference to the embedded params block
    if (params)
        _InterlockedIncrement((volatile long*)&params->_refCount);
    BSReadWriteLock_ctor((unsigned int*)&state->lock[0]);  // src: GUESS (low)
    state->priority = 0;
    return (MovementAgent*)(state);  // src: GUESS (low)
}

// sub_1411ca440  name: BSTDerivedCreator<MovementAgentActorState,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementAgentActorState,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementAgentActorState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411ca440);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1411cb770  name: BSTDerivedCreator<BSPathingRequest,BSPathingRequest>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BSPathingRequest,BSPathingRequest>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411cb770: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable store, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411cb770);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411cc460  name: BSTDerivedCreator<MovementAgentPathFollowerStandard,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x168 bytes, pass the block to sub_1411cca00 (0 on failure).
MovementAgent* BSTDerivedCreator::CreateImpl_MovementAgentPathFollowerStandard() {
    SKD_FN(1411cc460);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_1411cca00* block = (Struct_1411cca00*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium) raw allocation from the MM
        if (block)
            return (MovementAgent*)(MovementAgentPathFollowerStandard_ctor_cca00(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1411cc4e0  name: BSTDerivedCreator<MovementAgentPathFollowerStandard,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementAgentPathFollowerStandard,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411cc4e0: IBSTCreator<MovementAgent> scalar deleting dtor (vptr set, optional free of 8-byte object)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementAgentPathFollowerStandard(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1411cc4e0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411d2f90  name: BSTDerivedCreator<MovementPathManagerArbiter,MovementArbiter>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementArbiter>; the name our header has for it from CommonLib; LE: Create)
// sub_1411d2f90: lazy-init MM singleton, allocate 0x80 bytes, pass to sub_1411d31c0 (else return 0).
long long BSTDerivedCreator::Create_1411d2f90() {
    SKD_FN(1411d2f90);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MovementPathManagerArbiter* block = (MovementPathManagerArbiter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium) 0x80-byte allocation from MM
        if (block)
            return (long long)block->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1411d3010  name: BSTDerivedCreator<MovementPathManagerArbiter,MovementArbiter>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPathManagerArbiter,MovementArbiter>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d3010: scalar deleting dtor for IBSTCreator<MovementArbiter> (sets vtable, frees 8-byte object if flag bit 0)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPathManagerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d3010);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411d70c0  name: BSTDerivedCreator<BSPathingSolution,BSPathingSolution>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingSolution>; the name our header has for it from CommonLib; LE: Create)
// sub_1411d70c0: lazy-init MM singleton, allocate 0xB0-byte object, init sub-objects, return it or null
unsigned int* BSTDerivedCreator::CreateImpl_BSPathingSolution() {
    SKD_FN(1411d70c0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_1411d70c0_obj* obj = (Struct_1411d70c0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium) (0xB0-byte allocation returned by MM)
        if (!obj)
            return nullptr;
        obj->unk00 = 0;
        obj->unk08 = 0x80000000u;
        BSTArrayBase_ctor((char*)&obj->unk80);
        obj->unk88 = -1;
        BSTArrayHeapAllocator_ctor((char*)&obj->unk90);
        BSTArrayBase_ctor((char*)&obj->unkA0);
        obj->unkA8 = 0;
        return (unsigned int*)obj;
    } catch (...) {
        throw;
    }
}

// sub_1411d71b0  name: BSTDerivedCreator<BSPathingSolution,BSPathingSolution>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<BSPathingSolution,BSPathingSolution>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingSolution> scalar deleting dtor: set vtable, optionally free (flags&1).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411d71b0);
    *(char**)this = IBSTCreator_BSPathingSolution_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141217020  name: BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// sub_141217020: one-time MM init guard, allocate 0x20 bytes, set MovementMessageActivateDoor vtables/fields.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageActivateDoor() {
    SKD_FN(141217020);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementMessageActivateDoor* msg = (MovementMessageActivateDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) MovementMessageActivateDoor instance
    if (msg) {
        msg->_refCount = 0;
        msg->door = 0;
        *(char**)msg = MovementMessageActivateDoor_vftable;
        *(char**)&static_cast<IPathFollowerAction&>(*msg) = MovementMessageActivateDoor_vftable_IPathFollowerAction;
    }
    return msg;  // src: GUESS (low)
}

// sub_1412170b0  name: BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// sub_1412170b0: IBSTCreator<MovementMessage> scalar deleting dtor (vptr store; if (flags&1) sized delete(this,8))
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412170b0);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141217a10  name: BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// sub_141217a10: allocate and init a MovementMessageWarpToLocation (0x50 bytes), returns it or nullptr.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageWarpToLocation() {
    SKD_FN(141217a10);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementMessageWarpToLocation* msg = (MovementMessageWarpToLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!msg)
        return 0;
    msg->_refCount = 0;
    // object vtable pointer (no header for MovementMessageWarpToLocation)
    *(void**)msg = MovementMessageWarpToLocation_vftable;
    BSPathingLocation_ctor_b65c0(&msg->location[0]);  // src: GUESS (low)
    msg->eulerAngles.x = NiPoint3_ZERO;
    msg->eulerAngles.y = g_HighProcessData_ctor_float;
    msg->eulerAngles.z = g_HighProcessData_ctor_float_2;
    return msg;  // src: GUESS (low)
}

// sub_141217ad0  name: BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// sub_141217ad0: IBSTCreator<MovementMessage> scalar deleting dtor (sets vptr; if flags&1, sized free(this,8)); returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageWarpToLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141217ad0);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141217e40  name: BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a MovementMessageWarpToMultiple object (0x28 bytes), returns it or nullptr.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageWarpToMultiple() {
    SKD_FN(141217e40);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MovementMessageWarpToMultiple* msg = (MovementMessageWarpToMultiple*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (!msg)
            return nullptr;
        msg->_refCount = 0;
        *(void**)msg = MovementMessageWarpToMultiple_vftable;  // vtable pointer stored at object offset 0
        Struct_141217e40_payload* payload = (Struct_141217e40_payload*)&msg->locationsA;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)payload);
        BSTArrayBase_ctor((char*)&payload->count);
        return msg;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141217f00  name: BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<MovementMessage>: set vptr, optionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageWarpToMultiple(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141217f00);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412185b0  name: BSTDerivedCreator<MovementMessageBlocked,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// Allocates a MovementMessageBlocked (0x10 bytes) from the MM after lazy singleton init; sets vtable, zeroes +8.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageBlocked() {
    SKD_FN(1412185b0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementMessageBlocked* block = (MovementMessageBlocked*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) (MemoryManager allocation)
    if (block) {
        block->_refCount = 0;
        *(void**)block = MovementMessageBlocked_vftable;
    }
    return block;  // src: GUESS (low)
}

// sub_141218630  name: BSTDerivedCreator<MovementMessageBlocked,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageBlocked,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// sub_141218630: IBSTCreator<MovementMessage> scalar deleting dtor (vtable store, optional sized free, return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141218630);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags is the deleting-dtor flag: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121a6d0  name: BSTDerivedCreator<MovementMessagePlayIdle,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessagePlayIdle,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementMessage>: set vtable, conditionally free (size 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessagePlayIdle(unsigned int flags) {
    SKD_FN(14121a6d0);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // Bit 0 of flags is the "delete this" request from the deleting-dtor convention.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14121abd0  name: BSTDerivedCreator<MovementMessageFreezeDirection,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// sub_14121abd0: lazily inits MM singleton, allocs 0x18 bytes, builds MovementMessageFreezeDirection (vtbl, +8=0, +0x10=1).
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageFreezeDirection() {
    SKD_FN(14121abd0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementMessageFreezeDirection* obj = (MovementMessageFreezeDirection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (new 0x18-byte object)
    if (obj) {
        obj->_refCount = 0;
        *(void**)obj = MovementMessageFreezeDirection_vftable;
        obj->freeze = 1;
    }
    return obj;  // src: GUESS (low)
}

// sub_14121ac60  name: BSTDerivedCreator<MovementMessageFreezeDirection,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageFreezeDirection,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementMessage>: set vtable, conditionally sized-free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121ac60);
    *(char**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121aeb0  name: BSTDerivedCreator<MovementMessageSetStaticPath,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MovementMessageSetStaticPath singleton allocation: init-check, alloc 0x18, set vtable and zero +8.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageSetStaticPath() {
    SKD_FN(14121aeb0);
    // one-time init guard; value 2 means already initialised
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementMessageSetStaticPath* staticPath = (MovementMessageSetStaticPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0u, false);  // src: GUESS (medium)
    if (staticPath) {
        // zero the field at +8, then store the vtable pointer at +0
        staticPath->_refCount = 0;
        *(void**)staticPath = MovementMessageSetStaticPath_vftable;  // vtable pointer for the new object
    }
    return staticPath;  // src: GUESS (low)
}

// sub_14121af30  name: BSTDerivedCreator<MovementMessageSetStaticPath,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageSetStaticPath,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// sub_14121af30: IBSTCreator<MovementMessage> scalar deleting destructor (vptr set, optional free).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageSetStaticPath(unsigned int flag) {
    SKD_FN(14121af30);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_14121b160  name: BSTDerivedCreator<MovementMessageJump,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageJump() {
    SKD_FN(14121b160);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementMessageJump* msg = (MovementMessageJump*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (msg) {
        msg->_refCount = 0;
        *(void**)msg = MovementMessageJump_vftable;
        *(void**)&static_cast<IPathFollowerAction&>(*msg) = MovementMessageJump_vftable_IPathFollowerAction;
        msg->jumpHeight = 0;
    }
    return msg;  // src: GUESS (low)
}

// sub_14121b1f0  name: BSTDerivedCreator<MovementMessageJump,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageJump,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vtable, free if flags&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageJump(unsigned int flags) {
    SKD_FN(14121b1f0);
    ((void**)this)[0] = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14121b540  name: BSTDerivedCreator<MovementPostUpdateArbiter,MovementArbiter>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementArbiter>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a MovementPostUpdateArbiter (0x60 bytes); returns it or null.
MovementArbiter* BSTDerivedCreator::CreateImpl_MovementPostUpdateArbiter() {
    SKD_FN(14121b540);
    // One-time init of the memory manager before the first allocation.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementPostUpdateArbiter* alloc = (MovementPostUpdateArbiter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    MovementPostUpdateArbiter* arbiter = alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->MovementArbiter::Construct();  // src: GUESS (low)
        (*(void**)arbiter) = MovementPostUpdateArbiter_vftable;  // vtable
        *(void**)&static_cast<IMovementQueryDeltas&>(*arbiter) = MovementPostUpdateArbiter_vftable_IMovementQueryDeltas;
        arbiter->stateMovementRotationX = NiPoint3_ZERO;
        arbiter->stateMovementRotationY = g_HighProcessData_ctor_float;
        arbiter->stateMovementRotationZ = g_HighProcessData_ctor_float_2;
        *(int*)&arbiter->stateMovementSpeed = 0;
        arbiter->stateRotationSpeedX = NiPoint3_ZERO;
        arbiter->stateRotationSpeedY = g_HighProcessData_ctor_float;
        arbiter->stateRotationSpeedZ = g_HighProcessData_ctor_float_2;
        arbiter->stateLastLocationX = NiPoint3_ZERO;
        arbiter->stateLastLocationY = g_HighProcessData_ctor_float;
        arbiter->stateLastLocationZ = g_HighProcessData_ctor_float_2;
        arbiter->stateLastOrientation.x = NiPoint3_ZERO;
        arbiter->stateLastOrientation.y = g_HighProcessData_ctor_float;
        arbiter->stateLastOrientation.z = g_HighProcessData_ctor_float_2;
        *(int*)&arbiter->stateLastFrameDelta = 0;
        arbiter->stateMovementRotationX = NiPoint3_ZERO;
        arbiter->stateMovementRotationY = g_HighProcessData_ctor_float;
        arbiter->stateMovementRotationZ = g_HighProcessData_ctor_float_2;
        *(int*)&arbiter->stateMovementSpeed = 0;
        arbiter->stateRotationSpeedX = NiPoint3_ZERO;
        arbiter->stateRotationSpeedY = g_HighProcessData_ctor_float;
        arbiter->stateRotationSpeedZ = g_HighProcessData_ctor_float_2;
        arbiter->registerInterface = 0;
        return arbiter;  // src: GUESS (low)
    }
    return alloc;  // src: GUESS (low)
}

// sub_14121b6e0  name: BSTDerivedCreator<MovementPostUpdateArbiter,MovementArbiter>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPostUpdateArbiter,MovementArbiter>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementArbiter>: set vtable, optionally free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPostUpdateArbiter(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14121b6e0);
    *(char**)this = IBSTCreator_MovementArbiter_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14121c260  name: BSTDerivedCreator<MovementPathManagerAgentStaticAvoider,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_14121c260: allocate and initialise a 0xC0-byte MovementPathManagerAgentStaticAvoider, returns it or null.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPathManagerAgentStaticAvoider() {
    SKD_FN(14121c260);
    // one-time init guard for the memory manager (MemoryManager::OneTimeInit)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::GetThreadScrapHeap: allocate 0xC0 bytes
    MovementPathManagerAgentStaticAvoider* agent = (MovementPathManagerAgentStaticAvoider*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, false);  // src: GUESS (medium)
    if (!agent)
        return 0;
    // MovementPathManagerAgent base constructor
    agent->Construct();  // src: GUESS (low)
    // vtable and static data pointers
    (*(char**)agent) = MovementPathManagerAgentStaticAvoider_vftable;
    ((Struct_1407a26d0_handler*)agent)->unk18 = MovementPathManagerAgentStaticAvoider_vftable_IMovementPathManagerAgent;
    *(char**)&static_cast<IMovementQueryStaticAvoider&>(*agent) = MovementPathManagerAgentStaticAvoider_vftable_IMovementQueryStaticAvoider;
    *(char**)&static_cast<IMovementSetStaticAvoider&>(*agent) = MovementPathManagerAgentStaticAvoider_vftable_IMovementSetStaticAvoider;
    // zero the state fields
    agent->myID = 0;
    agent->registerInterface = 0;
    MovementSampleTrail_ctor(&agent->sampleTrail[0]);  // src: GUESS (low)
    agent->avoidNodeCapacity = 0x80000000;
    BSTArrayBase_ctor((char*)&agent->avoidNodesSize);  // src: GUESS (low)
    agent->request = 0;
    *(unsigned long long*)&agent->errorDistanceThreshold = 0;
    agent->state = 0;
    return (MovementAgent*)(agent);  // src: GUESS (low)
}

// sub_14121c370  name: BSTDerivedCreator<MovementPathManagerAgentStaticAvoider,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPathManagerAgentStaticAvoider,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121c370);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;  // vtable pointer
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121d7b0  name: BSTDerivedCreator<MovementAgentActorAvoider,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_14121d7b0: allocates and constructs MovementAgentActorAvoider (0x70 bytes)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementAgentActorAvoider() {
    SKD_FN(14121d7b0);
    return (MovementAgent*)(new MovementAgentActorAvoider());
}

// sub_14121d8c0  name: BSTDerivedCreator<MovementAgentActorAvoider,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementAgentActorAvoider,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vtable, optional sized free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementAgentActorAvoider(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121d8c0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141220ff0  name: BSTDerivedCreator<MovementHandlerAgentTranslationController,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentTranslationController() {
    SKD_FN(141220ff0);
    Struct_141220ff0_creator* creator;  // src: GUESS (medium) (object returned to caller)
    try {
        // One-time init of the memory manager, guarded by DAT_14369ac98 == 2
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        void** rawMem = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (high) (raw allocation result)
        creator = (Struct_141220ff0_creator*)rawMem;
        if (!rawMem)
            return nullptr;
        ((MovementHandlerAgent*)rawMem)->Construct();
        // Vtable-style stores into the freshly constructed object
        ((void**)creator)[0] = MovementHandlerAgentTranslationController_vftable;
        creator->movementHandlerAgentTranslationControllerVtbl = MovementHandlerAgentTranslationController_vftable_IMovementHandlerAgent;
        creator->unk20 = MovementHandlerAgentTranslationController_vftable_IMovementSetTranslationControllerType;
        *(char*)&creator->unk28 = 0;  // src: GUESS (low) (flag byte at 0x28)
        *(void**)&creator->unk28[8] = 0;
        creator->unk38 = 0;  // src: GUESS (low) (counter at 0x38)
        return (void**)creator;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1412210b0  name: BSTDerivedCreator<MovementHandlerAgentTranslationController,MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1412210b0: scalar deleting dtor for IBSTCreator<MovementAgent>; sets vptr, frees via sub_1415a743c(this,8) if a2&1.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentTranslationController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1412210b0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141221c80  name: BSTDerivedCreator<MovementTweenerAgentFixedDelta,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Allocates and initialises a MovementTweenerAgentFixedDelta (0xB0 bytes) via the MM singleton.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementTweenerAgentFixedDelta() {
    SKD_FN(141221c80);
    // one-time MM init gate; 2 means initialised
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementTweenerAgentFixedDelta* agent = (MovementTweenerAgentFixedDelta*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium)
    if (agent) {
        agent->Construct();  // src: GUESS (low)
        *(void**)agent = MovementTweenerAgentFixedDelta_vftable;
        ((Struct_1407a39d0_agent*)agent)->unk18 = MovementTweenerAgentFixedDelta_vftable_IMovementTweenerAgent;
        *(void**)&static_cast<IMovementSetCorrectionData&>(*agent) = MovementTweenerAgentFixedDelta_vftable_IMovementSetCorrectionData;
        *(unsigned int*)&agent->currentTime = 0;
        // 0x3F800000 is the bit pattern of 1.0f, stored as two packed floats
        *(unsigned long long*)&agent->rotationXX = 0x3F800000ULL;
        *(unsigned long long*)&agent->rotationXZ = 0;
        *(unsigned long long*)&agent->rotationYY = 0x3F800000ULL;
        *(unsigned long long*)&agent->rotationZX = 0;
        *(unsigned long long*)&agent->rotationZZ = 0x3F800000ULL;
        agent->startLinearVelocityX = NiPoint3_ZERO;
        agent->startLinearVelocityY = g_HighProcessData_ctor_float;
        agent->startLinearVelocityZ = g_HighProcessData_ctor_float_2;
        agent->middleLinearVelocityX = NiPoint3_ZERO;
        agent->middleLinearVelocityY = g_HighProcessData_ctor_float;
        agent->middleLinearVelocityZ = g_HighProcessData_ctor_float_2;
        agent->endLinearVelocityX = NiPoint3_ZERO;
        agent->endLinearVelocityY = g_HighProcessData_ctor_float;
        agent->endLinearVelocityZ = g_HighProcessData_ctor_float_2;
        agent->startAngularVelocityX = NiPoint3_ZERO;
        agent->startAngularVelocityY = g_HighProcessData_ctor_float;
        agent->startAngularVelocityZ = g_HighProcessData_ctor_float_2;
        agent->middleAngularVelocityX = NiPoint3_ZERO;
        agent->middleAngularVelocityY = g_HighProcessData_ctor_float;
        agent->middleAngularVelocityZ = g_HighProcessData_ctor_float_2;
        agent->endAngularVelocityX = NiPoint3_ZERO;
        agent->endAngularVelocityY = g_HighProcessData_ctor_float;
        agent->endAngularVelocityZ = g_HighProcessData_ctor_float_2;
        *(unsigned long long*)&agent->startTime = 0;
        *(unsigned int*)&agent->endTime = 0;
        agent->registerInterface = 0;
    }
    return (MovementAgent*)(agent);  // src: GUESS (low)
}

// sub_141221e70  name: BSTDerivedCreator<MovementTweenerAgentFixedDelta,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementTweenerAgentFixedDelta,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141221e70);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests deletion of the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1412233b0  name: BSTDerivedCreator<MovementHandlerArbiter,MovementArbiter>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementArbiter>; the name our header has for it from CommonLib; LE: Create)
// sub_1412233b0: factory allocation and construction of MovementHandlerArbiter
MovementArbiter* BSTDerivedCreator::CreateImpl_MovementHandlerArbiter() {
    SKD_FN(1412233b0);
    MovementHandlerArbiter* arbiter = new MovementHandlerArbiter();  // src: GUESS (medium) (allocated object returned to caller)
    if (!arbiter)
        return nullptr;

    arbiter->f60 = 0;
    arbiter->f68 = 0;

    // per-thread data block, indexed by the TLS slot in DAT_14369a278
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (TLS block pointer)
    if (MovementHandlerArbiter_ctor_guard_2 > tls->initThreadEpoch) {
        crt_Init_thread_header(&MovementHandlerArbiter_ctor_guard_2);
        if (MovementHandlerArbiter_ctor_guard_2 == -1) {
            g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerUpda = vtbl_141ac6c20;
            crt_atexit(sub_1417b72f0);
            crt_Init_thread_footer(&MovementHandlerArbiter_ctor_guard_2);
        }
    }
    arbiter->f70 = &g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerUpda;

    if (MovementHandlerArbiter_ctor_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&MovementHandlerArbiter_ctor_guard);
        if (MovementHandlerArbiter_ctor_guard == -1) {
            g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerOutp = vtbl_141ac6c50;
            crt_atexit(sub_1417b72e0);
            crt_Init_thread_footer(&MovementHandlerArbiter_ctor_guard);
        }
    }
    arbiter->f78 = &g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementHandlerAgent_MovementHandlerOutp;

    return (MovementArbiter*)(arbiter);  // src: GUESS (low)
}

// sub_141223570  name: BSTDerivedCreator<MovementHandlerArbiter,MovementArbiter>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerArbiter,MovementArbiter>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementArbiter> scalar deleting dtor: set vtable, conditionally sized-delete.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141223570);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        sub_1415a743c_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141224590  name: BSTDerivedCreator<MovementPlannerArbiter,MovementArbiter>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementArbiter>; the name our header has for it from CommonLib; LE: Create)
// sub_141224590: factory allocation and construction of MovementPlannerArbiter
MovementArbiter* BSTDerivedCreator::CreateImpl_MovementPlannerArbiter() {
    SKD_FN(141224590);
    MovementPlannerArbiter* arbiter = new MovementPlannerArbiter();  // src: GUESS (high) (allocated object)
    if (!arbiter)
        return nullptr;

    arbiter->f48 = 0;
    arbiter->f50 = 0;
    arbiter->f58 = 0;
    arbiter->f60 = 0;

    // per-thread block; slot index comes from DAT_14369a278
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (thread-local base)
    if (MovementPlannerArbiter_ctor_247c0_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&MovementPlannerArbiter_ctor_247c0_guard);
        if (MovementPlannerArbiter_ctor_247c0_guard == -1) {
            g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementPlannerAgent_MovementPlannerAgen = vtbl_141ac7380;
            crt_atexit(sub_1417b7480);
            crt_Init_thread_footer(&MovementPlannerArbiter_ctor_247c0_guard);
        }
    }
    arbiter->f68 = &g_MovementAgentNullTracker_MovementAgentNullTracker_IMovementPlannerAgent_MovementPlannerAgen;

    return (MovementArbiter*)(arbiter);  // src: GUESS (low)
}

// sub_141224700  name: BSTDerivedCreator<MovementPlannerArbiter,MovementArbiter>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPlannerArbiter,MovementArbiter>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementArbiter>: set vptr, conditional sized free, return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPlannerArbiter(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141224700);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    // Bit 0 requests freeing the object (sized delete of 8 bytes).
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412273f0  name: BSTDerivedCreator<MovementPathManagerAgentLoadedAreaMonitor,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x30-byte MovementPathManagerAgentLoadedAreaMonitor; returns null on alloc failure.
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPathManagerAgentLoadedAreaMonitor() {
    SKD_FN(1412273f0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1412273f0_monitor* monitor = (Struct_1412273f0_monitor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (allocated object, raw bytes since no header)
    if (!monitor)
        return 0;
    ((MovementPathManagerAgent*)monitor)->Construct();  // src: GUESS (low)
    monitor->vtbl = MovementPathManagerAgentLoadedAreaMonitor_vftable;  // vtable slot at offset 0
    monitor->movementPathManagerAgentLoadedAreaMonitorVtbl = MovementPathManagerAgentLoadedAreaMonitor_vftable_IMovementPathManagerAgent;  // second vtable slot at offset 0x18
    monitor->myID = 0;
    monitor->pathingSolution = 0;
    return (MovementAgent*)(monitor);  // src: GUESS (low)
}

// sub_1412274a0  name: BSTDerivedCreator<MovementPathManagerAgentLoadedAreaMonitor,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPathManagerAgentLoadedAreaMonitor,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1412274a0: IBSTCreator<MovementAgent> ctor/scalar-deleting thunk (sets vtable, optional delete)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) (bit 0 selects scalar delete) */) {
    SKD_FN(1412274a0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing this after the vtable is set
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_141227b00  name: BSTDerivedCreator<MovementAgentPathFollowerFlight,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementAgentPathFollowerFlight() {
    SKD_FN(141227b00);
    // one-time init of the MemoryManager instance
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate the 0xA8-byte object
    MovementAgentPathFollowerFlight* self = (MovementAgentPathFollowerFlight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8, 0, 0);  // src: GUESS (high) (object the function builds)
    if (!self)
        return 0;
    self->MovementAgent::Construct();
    // vtable-style pointers and cleared fields
    (*(char**)self) = MovementAgentPathFollowerFlight_vftable;
    ((MovementAgentPathFollowerFlight*)self)->__vftable_IMovementPlannerAgent_ = MovementAgentPathFollowerFlight_vftable_IMovementPlannerAgent;
    ((MovementAgentPathFollowerFlight*)self)->__vftable_IMovementPathManagerAgent_ = MovementAgentPathFollowerFlight_vftable_IMovementPathManagerAgent;
    ((MovementAgentPathFollowerFlight*)self)->__vftable_IMovementQueryPathFollowing_ = MovementAgentPathFollowerFlight_vftable_IMovementQueryPathFollowing;
    ((MovementAgentPathFollowerFlight*)self)->__vftable_IMovementQueryFlight_ = MovementAgentPathFollowerFlight_vftable_IMovementQueryFlight;
    *(void**)&self->followState = 0;
    self->request = 0;
    self->path = 0;
    *(void**)&self->approximateSolutionDistance = 0;
    *(void**)&self->curPathNodeIndex = 0;
    MovementAgentPathFollowerFlight_ctor_741d0(&self->curve);
    self->myID = 0;
    self->registerInterface = 0;
    BSReadWriteLock_ctor((unsigned int*)&self->lock[0]);
    return self;
}

// sub_141227c10  name: BSTDerivedCreator<MovementAgentPathFollowerFlight,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementAgentPathFollowerFlight,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_141227c10: IBSTCreator<MovementAgent> scalar deleting dtor (vptr store, optional free(this,8)), returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141227c10);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 set: free the object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141229a60  name: BSTDerivedCreator<MovementAgentPathFollowerVirtual,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementAgentPathFollowerVirtual() {
    SKD_FN(141229a60);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementAgent* instance = (MovementAgent*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    Struct_141229a60_obj* obj = (Struct_141229a60_obj*)instance;  // src: GUESS (medium)
    if (instance) {
        instance->MovementAgent::Construct();  // src: GUESS (low)
        obj->vtbl = MovementAgentPathFollowerVirtual_vftable;
        obj->movementAgentPathFollowerVirtualVtbl = MovementAgentPathFollowerVirtual_vftable_IMovementPlannerAgent;
        obj->unk20 = MovementAgentPathFollowerVirtual_vftable_IMovementPathManagerAgent;
        obj->unk28 = MovementAgentPathFollowerVirtual_vftable_IMovementQueryPathFollowing;
        obj->unk30 = MovementAgentPathFollowerVirtual_vftable_IMovementSetPathFollowing;
        BSReadWriteLock_ctor((unsigned int*)&obj->lock);  // src: GUESS (low)
        obj->state = 0;
        obj->request = 0;
        obj->path = 0;
        obj->registerInterface = 0;
        return (MovementAgent*)(obj);  // src: GUESS (low)
    }
    return instance;  // src: GUESS (low)
}

// sub_141229b40  name: BSTDerivedCreator<MovementAgentPathFollowerVirtual,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementAgentPathFollowerVirtual,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// Vtable-init + conditional-free (scalar deleting dtor) for IBSTCreator<MovementAgent>; returns this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141229b40);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags selects freeing the object after the vtable is set.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122ad80  name: BSTDerivedCreator<MovementHandlerAgentAngleController,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_14122ad80: MovementHandlerAgentAngleController factory (MM alloc + ctor + vtable install)
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentAngleController() {
    SKD_FN(14122ad80);
    EhGuard guard = {nullptr};  // src: GUESS (low)
    // one-time init of the memory manager, guarded by the flag value 2
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** controller = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (!controller)
        return nullptr;
    ((MovementHandlerAgent*)controller)->Construct();  // src: GUESS (low)
    // install vtable at offset 0 and the second vtable-like pointer at slot 3
    *controller = MovementHandlerAgentAngleController_vftable;
    ((Struct_MovementHandlerAgentAngleController_vftable*)controller)->movementHandlerAgentAngleControllerVtbl = MovementHandlerAgentAngleController_vftable_IMovementHandlerAgent;
    return controller;  // src: GUESS (low)
}

// sub_14122ae20  name: BSTDerivedCreator<MovementHandlerAgentAngleController,MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122ae20: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, optional free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122ae20);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122b430  name: BSTDerivedCreator<MovementHandlerAgentAngleGain,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Guarded 0x20-byte allocation of MovementHandlerAgentAngleGain; sets two vtables; returns null on alloc failure.
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentAngleGain() {
    SKD_FN(14122b430);
    void** handler;  // src: GUESS (medium) newly allocated MovementHandlerAgentAngleGain
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        handler = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
        if (!handler)
            return nullptr;
        ((MovementHandlerAgent*)handler)->Construct();  // src: GUESS (low)
        handler[0] = MovementHandlerAgentAngleGain_vftable;
        handler[3] = MovementHandlerAgentAngleGain_vftable_IMovementHandlerAgent;
        return handler;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14122b4d0  name: BSTDerivedCreator<MovementHandlerAgentAngleGain,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentAngleGain,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// scalar deleting destructor for IBSTCreator<MovementAgent>
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags) {
    SKD_FN(14122b4d0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 is the delete flag: free the 8-byte object after resetting its vtable
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14122bd20  name: BSTDerivedCreator<MovementHandlerAgentSpeedPassThrough,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Allocates a 0x20-byte MovementHandlerAgentSpeedPassThrough (guarded MM alloc + ctor + vtable stores).
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentSpeedPassThrough() {
    SKD_FN(14122bd20);
    void** handler;  // src: GUESS (medium) (new object returned to caller)
    try {
        // One-time MemoryManager init, skipped once the guard reads 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (raw allocation before construction)
        handler = obj;
        if (!obj)
            return nullptr;
        ((MovementHandlerAgent*)obj)->Construct();
        // Install the derived vtable at slot 0 and the second vtable pointer at slot 3.
        *handler = MovementHandlerAgentSpeedPassThrough_vftable;
        ((Struct_MovementHandlerAgentSpeedPassThrough_vftable*)handler)->movementHandlerAgentSpeedPassThroughVtbl = MovementHandlerAgentSpeedPassThrough_vftable_IMovementHandlerAgent;
        return handler;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14122bdc0  name: BSTDerivedCreator<MovementHandlerAgentSpeedPassThrough,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentSpeedPassThrough,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<MovementAgent>: set vptr, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14122bdc0);
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122c030  name: BSTDerivedCreator<MovementHandlerAgentAnglePassThrough,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Allocates a MovementHandlerAgentAnglePassThrough (0x20 bytes) via the MM singleton, runs its ctor, sets vtables.
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentAnglePassThrough() {
    SKD_FN(14122c030);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MovementHandlerAgent* mem = (MovementHandlerAgent*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20u, 0, 0);  // src: GUESS (medium) [retyped mem -> MovementHandlerAgent: GUESS (confidence: medium), read off the code]
        void** obj = (void**)mem;  // src: GUESS (medium)
        if (!mem)
            return nullptr;
        mem->Construct();  // base ctor: MovementHandlerAgent::MovementHandlerAgent
        // primary vtable at offset 0, secondary vtable at offset 0x18
        *obj = MovementHandlerAgentAnglePassThrough_vftable;
        ((Struct_MovementHandlerAgentAnglePassThrough_vftable*)obj)->movementHandlerAgentAnglePassThroughVtbl = MovementHandlerAgentAnglePassThrough_vftable_IMovementHandlerAgent;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14122c0d0  name: BSTDerivedCreator<MovementHandlerAgentAnglePassThrough,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentAnglePassThrough,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementAgent>: set vptr, free(this, 8) if flag bit 0 set.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122c0d0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122c3a0  name: BSTDerivedCreator<MovementHandlerAgentDirectionPassThrough,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Factory: lazy-init MM, allocate 0x20 bytes, run base ctor, set vtables (MovementHandlerAgentDirectionPassThrough).
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentDirectionPassThrough() {
    SKD_FN(14122c3a0);
    try {
        void** instance;  // src: GUESS (medium) object being constructed
        // Lazily initialise the memory manager on first use.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        instance = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
        if (!instance)
            return nullptr;
        ((MovementHandlerAgent*)instance)->Construct();  // src: GUESS (low)
        // Install the vtables of the derived class over the base ones.
        instance[0] = MovementHandlerAgentDirectionPassThrough_vftable;
        ((Struct_14122c3a0_instance*)instance)->movementHandlerAgentDirectionPassThroughVtbl = MovementHandlerAgentDirectionPassThrough_vftable_IMovementHandlerAgent;
        return instance;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14122c440  name: BSTDerivedCreator<MovementHandlerAgentDirectionPassThrough,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentDirectionPassThrough,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122c440);
    // Install this class's vtable first; bit 0 requests freeing the 8-byte object.
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

namespace {
// the movement handler objects that the factory makes: MovementHandlerAgent's constructor first, on the game heap
struct MovementHandlerObjectBase : GameHeapObject {
    void* vtbl;                     // 00
    unsigned char unk08[0x10];      // 08
    void* interfaceVtbl;            // 18
    __forceinline MovementHandlerObjectBase() { ((MovementHandlerAgent*)this)->Construct(); }
    static __forceinline void operator delete(void* block) { MemoryManager_Instance_cbuffer.Deallocate(block, false); }
};
}
namespace {
struct MovementHandlerAgentStrafingObject : MovementHandlerObjectBase {
    __forceinline MovementHandlerAgentStrafingObject() {
        vtbl = MovementHandlerAgentStrafing_vftable;
        interfaceVtbl = MovementHandlerAgentStrafing_vftable_IMovementHandlerAgent;
    }
};
}

// sub_14122c910  name: BSTDerivedCreator<MovementHandlerAgentStrafing,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Lazy-inits the MM singleton, allocates 0x20 bytes, constructs a MovementHandlerAgentStrafing and sets its two vtable slots.
// body: MUDCRAB (leaves/EhCreateDerived3.cpp)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementHandlerAgentStrafing() {
    SKD_FN(14122c910);
    return (MovementAgent*)new MovementHandlerAgentStrafingObject();
}

// sub_14122c9b0  name: BSTDerivedCreator<MovementHandlerAgentStrafing,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementHandlerAgentStrafing,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_14122c9b0: MovementAgent-style scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122c9b0);
    // store vtable pointer at offset 0
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object's memory (deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122cd20  name: BSTDerivedCreator<MovementHandlerAgentLargeDeltaIdle,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_14122cd20: allocate and construct MovementHandlerAgentLargeDeltaIdle (0x30 bytes); returns nullptr on alloc failure.
void** BSTDerivedCreator::CreateImpl_MovementHandlerAgentLargeDeltaIdle() {
    SKD_FN(14122cd20);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        void** rawMem = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) raw allocation from MemoryManager
        Struct_14122cd20_handler* handler = (Struct_14122cd20_handler*)rawMem;  // src: GUESS (medium) object being constructed
        if (!rawMem)
            return nullptr;
        ((MovementHandlerAgent*)rawMem)->Construct();
        *(void**)handler = MovementHandlerAgentLargeDeltaIdle_vftable;
        handler->movementHandlerAgentLargeDeltaIdleVtbl = MovementHandlerAgentLargeDeltaIdle_vftable_IMovementHandlerAgent;
        handler->movementControllerNPC = nullptr;
        handler->hasTriggeredIdle = 0;
        return (void**)handler;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14122cdd0  name: BSTDerivedCreator<MovementHandlerAgentLargeDeltaIdle,MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vptr, conditionally free (size 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14122cdd0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122d200  name: BSTDerivedCreator<MovementPlannerAgentNavmeshBounds,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager guard, allocate 0x318 bytes, and pass the block to sub_14122d340 (NULL if allocation fails).
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPlannerAgentNavmeshBounds() {
    SKD_FN(14122d200);
    MovementPlannerAgentNavmeshBounds* block;  // src: GUESS (medium)
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        block = (MovementPlannerAgentNavmeshBounds*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x318, 0, false);
        if (block)
            return block->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14122d280  name: BSTDerivedCreator<MovementPlannerAgentNavmeshBounds,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPlannerAgentNavmeshBounds,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_14122d280: set MovementAgent IBSTCreator vtable; if (flags & 1) call sub_1415a743c(this, 8); return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122d280);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;  // IBSTCreator vtable for MovementAgent
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122f180  name: BSTDerivedCreator<MovementPathManagerAgentAvoidBox,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_14122f180: factory allocation and construction of MovementPathManagerAgentAvoidBox
MovementAgent* BSTDerivedCreator::CreateImpl_MovementPathManagerAgentAvoidBox() {
    SKD_FN(14122f180);
    return (MovementAgent*)(new MovementPathManagerAgentAvoidBox());
}

// sub_14122f2b0  name: BSTDerivedCreator<MovementPathManagerAgentAvoidBox,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementPathManagerAgentAvoidBox,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// MovementAgent-style scalar deleting dtor: set vptr, optionally free(this, 8), return this.
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14122f2b0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412306f0  name: BSTDerivedCreator<MovementTweenerArbiter,MovementArbiter>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementArbiter>; the name our header has for it from CommonLib; LE: Create)
// Factory: allocates and initialises a MovementTweenerArbiter (0x188 bytes); lazily inits the null-tracker global.
MovementArbiter* BSTDerivedCreator::CreateImpl_MovementTweenerArbiter() {
    SKD_FN(1412306f0);
    try {
        MovementTweenerArbiter* arbiter;  // src: GUESS (medium) MovementTweenerArbiter instance from the allocator
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
        arbiter = (MovementTweenerArbiter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, 0);  // MemoryManager::GetThreadScrapHeap, src: GUESS (low)
        if (!arbiter)
            return 0;
        MovementArbiter_ctor_207f0((MovementArbiter*)arbiter);  // MovementArbiter::MovementArbiter base ctor, src: GUESS (low)
        (*(void**)arbiter) = MovementTweenerArbiter_vftable;
        ((MovementTweenerArbiter*)arbiter)->__vftable_IMovementSetTweener_ = MovementTweenerArbiter_vftable_IMovementSetTweener;
        ((MovementTweenerArbiter*)arbiter)->__vftable_IMovementQueryTweener_ = MovementTweenerArbiter_vftable_IMovementQueryTweener;
        *(unsigned long long*)&arbiter->unk4C = 0;
        arbiter->unk54 = 0;
        arbiter->inputTranslation = 0;
        *(unsigned int*)&arbiter->inputTranslationZ = 0;
        *(unsigned long long*)&arbiter->initialTranslationX = 0;
        arbiter->unkBC = 0;
        arbiter->stateLastFrameSpeedVector.x = NiPoint3_ZERO;
        arbiter->stateLastFrameSpeedVector.y = g_HighProcessData_ctor_float;
        arbiter->stateLastFrameSpeedVector.z = g_HighProcessData_ctor_float_2;
        *(unsigned int*)&arbiter->stateLastFrameRotationSpeed = 0;
        NiTransform_MakeIdentity((char*)&arbiter->initialTransform[0]);  // src: GUESS (low)
        ZeroInit_0x78((char*)&arbiter->movementCorrection[0]);  // src: GUESS (low)
        arbiter->myID = 0;
        Struct_1412306f0_subobj* subobj = (Struct_1412306f0_subobj*)&arbiter->agentsA;  // src: GUESS (low) embedded sub-object at +0x160
        BSTArrayHeapAllocator_ctor((char*)subobj);
        BSTArrayBase_ctor((char*)&subobj->count);
        arbiter->registerInterface = 0;
        unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium) TLS slot index
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (size_t)tlsIndex * 8);  // per-thread block for gs:[0x58][idx] (src: GUESS (low))
        if (MovementTweenerArbiter_ctor_guard > tlsBlock->initThreadEpoch) {
            crt_Init_thread_header(&MovementTweenerArbiter_ctor_guard);
            if (MovementTweenerArbiter_ctor_guard == -1) {
                g_MovementAgentNullTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData = MovementAgentNullTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData_vftable;
                crt_atexit(sub_1417b7890);  // atexit
                crt_Init_thread_footer(&MovementTweenerArbiter_ctor_guard);
            }
        }
        arbiter->dataTracker = &g_MovementAgentNullTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData;
        return (MovementArbiter*)(arbiter);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1412308d0  name: BSTDerivedCreator<MovementTweenerArbiter,MovementArbiter>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementTweenerArbiter,MovementArbiter>::`scalar deleting destructor', vtable sim 0.73)
// sub_1412308d0: IBSTCreator<MovementArbiter> scalar deleting dtor (vtable store, conditional sized free of 8 bytes)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1412308d0);
    // first qword of the object is the vtable pointer
    (*(void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((deleteFlags & 1) != 0)
        // bit 0 requests freeing the object itself, sized to 8 bytes
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

namespace {
// the movement objects that the factory makes: MovementAgent's constructor first, on the game heap
struct MovementObjectBase : GameHeapObject {
    void* vtbl;                     // 00
    unsigned char unk08[0x10];      // 08
    void* interfaceVtbl;            // 18
    __forceinline MovementObjectBase() { ((MovementAgent*)this)->Construct(); }
    static __forceinline void operator delete(void* block) { MemoryManager_Instance_cbuffer.Deallocate(block, false); }
};
}
namespace {
struct MovementStateTweenerObject : MovementObjectBase {
    unsigned long long unk20;       // 20
    __forceinline MovementStateTweenerObject() {
        vtbl = MovementStateTweener_vftable;
        interfaceVtbl = MovementStateTweener_vftable_IMovementState;
        unk20 = 0;
    }
};
}

// sub_141233020  name: BSTDerivedCreator<MovementStateTweener,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// MovementStateTweener factory: lazy-init MM, allocate 0x28 bytes, run base ctor, set vtables, return object or null.
// body: MUDCRAB (leaves/EhCreateDerived3.cpp)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementStateTweener() {
    SKD_FN(141233020);
    return (MovementAgent*)new MovementStateTweenerObject();
}

// sub_1412330d0  name: BSTDerivedCreator<MovementStateTweener,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementStateTweener,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
// sub_1412330d0: MovementAgent IBSTCreator ctor/scalar-deleting thunk; sets vtable, frees with size 8 if (flags & 1).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementStateTweener(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412330d0);
    // Store the vtable pointer first, as the object's dynamic type.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests deletion; free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

namespace {
struct MovementStateFollowPathObject : MovementObjectBase {
    unsigned long long unk20;       // 20
    __forceinline MovementStateFollowPathObject() {
        vtbl = MovementStateFollowPath_vftable;
        interfaceVtbl = MovementStateFollowPath_vftable_IMovementState;
        unk20 = 0;
    }
};
}

// sub_141233e70  name: BSTDerivedCreator<MovementStateFollowPath,MovementAgent>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementAgent>; the name our header has for it from CommonLib; LE: Create)
// sub_141233e70: lazy MM init, allocate 0x28-byte MovementStateFollowPath, run base ctor, set vtables.
// body: MUDCRAB (leaves/EhCreateDerived3.cpp)
MovementAgent* BSTDerivedCreator::CreateImpl_MovementStateFollowPath() {
    SKD_FN(141233e70);
    return (MovementAgent*)new MovementStateFollowPathObject();
}

// sub_141233f20  name: BSTDerivedCreator<MovementStateFollowPath,MovementAgent>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementStateFollowPath,MovementAgent>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementStateFollowPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141233f20);
    // Install this class's vtable pointer before any optional delete.
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412371b0  name: BSTDerivedCreator<MovementMessageNewPath,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// sub_1412371b0: lazy-init MM singleton, allocate 0x18-byte MovementMessageNewPath, zero fields, set vtable.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessageNewPath() {
    SKD_FN(1412371b0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager allocation; result is the new path message
    MovementMessage* msg = (MovementMessage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (msg) {
        msg->_refCount = 0;
        ((Struct_1412371b0_msg*)msg)->unk10 = 0;
        (*(void**)msg) = MovementMessageNewPath_vftable;
    }
    return msg;  // src: GUESS (low)
}

// sub_141237240  name: BSTDerivedCreator<MovementMessageNewPath,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessageNewPath,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vptr, conditionally sized-free(this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141237240);
    // Bit 0 of flags requests freeing the object after the dtor body.
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141237300  name: BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// sub_141237300: lazy-init MM singleton, allocate 0x20 bytes, init MovementMessagePathComplete (vptr + zeroed fields); returns null on failure.
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessagePathComplete() {
    SKD_FN(141237300);
    MovementMessagePathComplete* pathMsg;  // src: GUESS (medium) (object initialised below as MovementMessagePathComplete)
    // Lazy-init the MemoryManager singleton on first use (once-flag is DAT_14369ac98 == 2 when done).
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    pathMsg = (MovementMessagePathComplete*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
    if (!pathMsg)
        return 0;
    pathMsg->_refCount = 0;
    pathMsg->request = 0;
    *(void**)pathMsg = MovementMessagePathComplete_vftable;  // vptr of the new object
    pathMsg->path = 0;
    return pathMsg;  // src: GUESS (low)
}

// sub_141237390  name: BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessagePathComplete(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141237390);
    // Install this class's vtable first, as a destructor does.
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // Bit 0 requests freeing the object itself (sized operator delete, 8 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_141237450  name: BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
MovementMessage* BSTDerivedCreator::CreateImpl_MovementMessagePathFailed() {
    SKD_FN(141237450);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementMessagePathFailed* msg = (MovementMessagePathFailed*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (!msg)
        return 0;
    msg->_refCount = 0;
    msg->request = 0;
    *(void**)msg = MovementMessagePathFailed_vftable;  // +0x00: vtable of the new object
    msg->path = 0;
    return msg;  // src: GUESS (low)
}

// sub_1412374e0  name: BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vftable, if (flags & 1) free(this, 8).
BSTDerivedCreator* BSTDerivedCreator::DeletingDtor_MovementMessagePathFailed(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1412374e0);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
