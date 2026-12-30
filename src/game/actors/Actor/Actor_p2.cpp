// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/IMovementControllerRegisterInterface.h"
#include "types/bhkRigidBody.h"
#include "types/hkpMaxSizeMotion.h"
#include "types/TESFullName.h"
#include "types/MagicTarget.h"
#include "types/BSTEventSink.h"
#include "types/NiObject.h"
#include "slot_call.h"
#include "types/hkpMotion.h"
#include "types/BSHandleRefObject.h"
#include "types/ActorMagicCaster.h"
#include "types/TESActorBaseData.h"
#include "types/MagicCaster.h"
#include "types/TESActionData.h"
#include "types/IMovementState.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/IMovementQueryDeltas.h"
#include "types/ActorState.h"
#include "types/TESActorBase.h"
#include "types/NiPoint3.h"
#include "types/Struct_1406d32c0.h"
#include "types/Character.h"
#include "types/BGSKeyword.h"
#include "types/Struct_1401944d0.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/bhkRefObject.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140818870.h"
#include "types/LOADED_REF_DATA.h"
#include "types/BSISoundDescriptor.h"
#include "types/ExtraDataList.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/BSISoundOutputModel__BSIAttenuationCharacteristics.h"
#include "types/ActorValueOwner.h"
#include "types/CachedValues.h"
#include "types/FleePackage.h"
#include "types/hkpRigidBody.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_1401d3420.h"
#include "types/Struct_1406d7850.h"
#include "types/Struct_140672e30.h"
#include "types/Struct_140339670.h"
#include "types/ActorKnowledge.h"
#include "types/DialogueSpeakerRecord.h"
#include "types/CombatController.h"
#include "types/PackageProcedureNodeState.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ProcessLists.h"
#include "types/TESRace.h"
#include "types/Struct_14068fb70.h"
#include "types/DialogueItem.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "mem_tag_field_vcall.h"
#include "types/MovementControllerNPC.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESPackage.h"
#include "types/TESForm.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/PlayerCharacter.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/NiCamera.h"
#include "types/BSFadeNode.h"
#include "types/NiObjectNET.h"
#include "types/TES.h"
#include "types/_enums.h"
#include "types/TESCamera.h"
#include "types/MenuTopicManager.h"
#include "types/PlayerCamera.h"
#include <stdint.h>
#include "types/TESTopicInfo.h"
#include <stddef.h>
#include "types/ActorMover.h"
#include "types/DetectionState.h"
#include "types/DialoguePackage.h"
#include "types/PackageLocation.h"
#include <new>
#include "types/AlarmPackage.h"
#include "types/BGSScene.h"
#include "field_vcall_dyn_cast.h"
#include "types/NiAVObject.h"
#include "types/bhkWorld.h"
#include "types/BShkbAnimationGraph.h"
#include <string.h>
#include "types/bhkCharacterController.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/NiNode.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/TESContainer.h"
#include "types/SpellItem.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_140423010.h"
#include "types/TESBoundObject.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/MagicUtilities.h"
#include "types/hkpEntity.h"

namespace {
// Struct_1406c4cb0_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c4cb0_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14068d490_mgr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14068d490_mgr_h {
    unsigned char _pad_0[0x4B8];
    unsigned char outputModels[0x8];  // 4B8  src: GUESS (medium)
};
}

namespace {
// Struct_PGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14067a7e0_o_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14067a7e0_o_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    unsigned char fullName[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140689370_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140689370_base_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140403a50_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140403a50_unk08 {
    unsigned char _pad_0[0x150];
    void* unk150;  // 150
};
}

namespace {
// Struct_14068d490_mgr_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14068d490_mgr_b {
    unsigned char _pad_0[0xC53];
    unsigned char hasOutputModel;  // C53  src: GUESS (medium)
};
}

namespace {
// Struct_Actor_currentProcess: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Actor_currentProcess {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
}

namespace {
// Struct_14068e150_currentProcess: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14068e150_currentProcess {
    unsigned char _pad_0[0x24];
    unsigned char unk24;  // 24
};
}

namespace {
// Struct_1406b1ab0_self_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1406b1ab0_self_b {
    unsigned char graphHolder[0x10];          // 00  src: GUESS (low)
    float angleX;                        // 10  src: GUESS (medium)
    float angleY;                        // 14  src: GUESS (medium)
    float angleZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x74];
    unsigned int stateFlags;                 // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];         // 94
};
}

namespace {
// Struct_1406b21b0_refPart_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406b21b0_refPart_b {
    long long unk00;                    // 00
    unsigned char _pad_8[0x70];         // 08
};
}

namespace {
// Struct_1406c4cb0_actorValue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c4cb0_actorValue {
    unsigned char _pad_0[0x60];
    unsigned int infoFlags;  // 60  src: GUESS (low)
};
}

namespace {
// Struct_1406d7850_this: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1406d7850_this {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0x24C];
    float lastUpdate;  // 260  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_1403ccaa0_StopMotionDrivenControl_movementController: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403ccaa0_StopMotionDrivenControl_movementController {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128
};
static_assert(sizeof(Struct_1403ccaa0_StopMotionDrivenControl_movementController) == 0x130, "Struct_1403ccaa0_StopMotionDrivenControl_movementController layout");
}

namespace {
// Struct_140687080_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140687080_owner_2 {
    unsigned char _pad_0[0xF8];
    int activeCount;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140687080_owner_2) == 0xFC, "Struct_140687080_owner_2 layout");
}

namespace {
// Struct_140689370_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_it_2 {
    unsigned char _pad_0[0x8];
    unsigned char hitData[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_it_2) == 0x10, "Struct_140689370_it_2 layout");
}

namespace {
// Struct_14068e150_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068e150_v9_2 {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
};
static_assert(sizeof(Struct_14068e150_v9_2) == 0xFC, "Struct_14068e150_v9_2 layout");
}

namespace {
// Struct_1406b21b0_unk120: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b21b0_unk120 {
    unsigned char _pad_0[0x108];
    unsigned int stateFlags;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b21b0_unk120) == 0x10C, "Struct_1406b21b0_unk120 layout");
}

namespace {
// Struct_140689370_a48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689370_a48 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_a48) == 0x28, "Struct_140689370_a48 layout");
}

namespace {
// Struct_14068d490_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068d490_subObj {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14068d490_subObj) == 0x38, "Struct_14068d490_subObj layout");
}

namespace {
// Struct_140696060_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140696060_v43 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140696060_v43) == 0x130, "Struct_140696060_v43 layout");
}

namespace {
// Struct_14069a5a0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069a5a0_d {
    unsigned char _pad_0[0x18];
    unsigned char startMoveState[0x40];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endMoveState[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069a5a0_d) == 0x60, "Struct_14069a5a0_d layout");
}

namespace {
// Struct_1406b1ab0_refNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1ab0_refNode {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b1ab0_refNode) == 0xC, "Struct_1406b1ab0_refNode layout");
}

namespace {
// Struct_1406c4cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4cb0_self {
    unsigned char _pad_0[0x190];
    unsigned char staminaModifiers[0xC];          // 190  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherModifiers[0x4];          // 19C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406c4cb0_self) == 0x1A0, "Struct_1406c4cb0_self layout");
}

namespace {
// Struct_1406d33d0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d33d0_q {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d33d0_q) == 0x20, "Struct_1406d33d0_q layout");
}

namespace {
// Struct_14067a7e0_attackLoopSound: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067a7e0_attackLoopSound {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14067a7e0_attackLoopSound) == 0x28, "Struct_14067a7e0_attackLoopSound layout");
}

namespace {
// Struct_14067a7e0_sing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067a7e0_sing {
    unsigned char _pad_0[0x1F8];
    void* stateAction;  // 1F8  src: GUESS (low)
    unsigned char _pad_200[0x198];
    void* swimAction;  // 398  src: GUESS (medium)
    unsigned char _pad_3A0[0x85B];
    unsigned char hasStateAction;  // BFB  src: GUESS (low)
    unsigned char _pad_BFC[0x33];
    unsigned char hasSwimAction;  // C2F  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067a7e0_sing) == 0xC30, "Struct_14067a7e0_sing layout");
}

namespace {
// Struct_14067a7e0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067a7e0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_14067a7e0_DAT_14219e5c0) == 0x164, "Struct_14067a7e0_DAT_14219e5c0 layout");
}

namespace {
// Struct_14067a7e0_r1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067a7e0_r1 {
    unsigned char _pad_0[0x24];
    unsigned char packageType;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14067a7e0_r1) == 0x25, "Struct_14067a7e0_r1 layout");
}

namespace {
// Struct_14067a7e0_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067a7e0_rb {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067a7e0_rb) == 0xC, "Struct_14067a7e0_rb layout");
}

namespace {
// Struct_14067a7e0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067a7e0_o {
    unsigned char _pad_0[0xF0];
    float unkF0;  // F0
};
static_assert(sizeof(Struct_14067a7e0_o) == 0xF4, "Struct_14067a7e0_o layout");
}

namespace {
// Struct_140687080_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140687080_owner {
    unsigned char _pad_0[0xF8];
    int unkF8;  // F8
};
static_assert(sizeof(Struct_140687080_owner) == 0xFC, "Struct_140687080_owner layout");
}

namespace {
// Struct_140687080_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140687080_q {
    unsigned char _pad_0[0x230];
    void* crimeFaction;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140687080_q) == 0x238, "Struct_140687080_q layout");
}

namespace {
// Struct_140689370_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_p {
    unsigned char _pad_0[0x20];
    unsigned char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140689370_p) == 0x29, "Struct_140689370_p layout");
}

namespace {
// Struct_140689370_r12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_r12 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
    unsigned char _pad_30[0x2AC];
    unsigned int impactCount;  // 2DC  src: GUESS (medium)
    unsigned char _pad_2E0[0x18];
    char* impacts;  // 2F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_r12) == 0x300, "Struct_140689370_r12 layout");
}

namespace {
// Struct_140689370_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_it {
    unsigned char _pad_0[0x38];
    long long isActive;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140689370_it) == 0x40, "Struct_140689370_it layout");
}

namespace {
// Struct_140689370_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_this {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140689370_this) == 0x40, "Struct_140689370_this layout");
}

namespace {
// Struct_140689370_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
    unsigned char _pad_24[0x74];
    char* target;  // 98  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140689370_DAT_1431a5720) == 0xA0, "Struct_140689370_DAT_1431a5720 layout");
}

namespace {
// Struct_140689370_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_rec {
    unsigned char _pad_0[0x330];
    unsigned char listener[0x10];         // 330  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rigidBody[0x8];          // 340  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_rec) == 0x348, "Struct_140689370_rec layout");
}

namespace {
// Struct_140689370_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_a {
    unsigned char _pad_0[0x430];
    void* worldWrapper;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_a) == 0x438, "Struct_140689370_a layout");
}

namespace {
// Struct_140689370_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_res {
    unsigned char _pad_0[0x10];
    Struct_140689370_a* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_res) == 0x18, "Struct_140689370_res layout");
}

namespace {
// Struct_140689370_sing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_sing {
    unsigned char _pad_0[0x1E8];
    void* fallAction;                       // 1E8  src: GUESS (medium)
    void* landAction;                       // 1F0  src: GUESS (medium)
    unsigned char _pad_1F8[0xA01];
    unsigned char hasFallAction;               // BF9  src: GUESS (medium)
    unsigned char hasLandAction;               // BFA  src: GUESS (medium)
    unsigned char _pad_BFB[0x5];
};
static_assert(sizeof(Struct_140689370_sing) == 0xC00, "Struct_140689370_sing layout");
}

namespace {
// Struct_140689370_act: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140689370_act {
    unsigned char _pad_0[0x28];
    unsigned char actionOutput[0x8];  // +28  src: GUESS (medium)
    unsigned char eventName[0x28];  // +30  src: GUESS (low)
    int unk58;  // 58
};
static_assert(sizeof(Struct_140689370_act) == 0x5C, "Struct_140689370_act layout");
}

namespace {
// Struct_14068d490_soundOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068d490_soundOwner {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x10];  // +20  src: GUESS (medium)
    void* attenuation;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068d490_soundOwner) == 0x38, "Struct_14068d490_soundOwner layout");
}

namespace {
// Struct_14068d490_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068d490_objectReference {
    unsigned char _pad_0[0x38];
    unsigned int baseFlags;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14068d490_objectReference) == 0x3C, "Struct_14068d490_objectReference layout");
}

namespace {
// Struct_14068d490_targetRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068d490_targetRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068d490_targetRef) == 0x1B, "Struct_14068d490_targetRef layout");
}

namespace {
// Struct_14068d490_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068d490_mgr {
    unsigned char _pad_0[0x460];
    char* voiceCategory;  // 460  src: GUESS (medium)
    unsigned char _pad_468[0x7E0];
    unsigned char hasVoiceCategory;  // C48  src: GUESS (medium)
    unsigned char _pad_C49[0x7];
};
static_assert(sizeof(Struct_14068d490_mgr) == 0xC50, "Struct_14068d490_mgr layout");
}

namespace {
// Struct_14068e150_v18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068e150_v18 {
    unsigned char _pad_0[0xF8];
    char* headingProc;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14068e150_v18) == 0x100, "Struct_14068e150_v18 layout");
}

namespace {
// Struct_14068e150_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068e150_this {
    unsigned char _pad_0[0xEB];
    unsigned char actorFlags;  // EB  src: GUESS (low)
};
static_assert(sizeof(Struct_14068e150_this) == 0xEC, "Struct_14068e150_this layout");
}

namespace {
// Struct_14068e150_DAT_14219e5e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068e150_DAT_14219e5e0 {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14068e150_DAT_14219e5e0) == 0x9, "Struct_14068e150_DAT_14219e5e0 layout");
}

namespace {
// Struct_14068e150_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068e150_p {
    unsigned char _pad_0[0x20];
    char* topicInfo;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14068e150_p) == 0x28, "Struct_14068e150_p layout");
}

namespace {
// Struct_14068fb70_sourceRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068fb70_sourceRef {
    unsigned char _pad_0[0x8];
    int crimetargetHandle;              // 08  // src: FO4_PDB (confidence: medium) (Crime::hCrimetarget)
    unsigned int criminalHandle;                 // 0C  src: GUESS (medium)
    char breported;                     // 10  // src: FO4_PDB (confidence: medium) (Crime::breported)
    unsigned char _pad_11[0x3B];
    char bguardrespond;  // 4C  // src: FO4_PDB (confidence: medium) (Crime::bguardrespond)
    unsigned char _pad_4D[0xB];
    int crimeGold;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    long long crimeFaction;  // 60  // src: FO4_PDB (confidence: medium) (Crime::pCrimeFaction)
};
static_assert(sizeof(Struct_14068fb70_sourceRef) == 0x68, "Struct_14068fb70_sourceRef layout");
}

namespace {
// Struct_14068fb70_lVar11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068fb70_lVar11 {
    unsigned char _pad_0[0x20];
    unsigned int packFlags;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    long long packTarg;  // 40  src: GUESS (low) (field of AlarmPackage)
    unsigned char _pad_48[0x90];
    unsigned int procedureType;  // D8  src: GUESS (low) (field of AlarmPackage)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_14068fb70_lVar11) == 0xE0, "Struct_14068fb70_lVar11 layout");
}

namespace {
// Struct_140696060_v41: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140696060_v41 {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140696060_v41) == 0x208, "Struct_140696060_v41 layout");
}

namespace {
// Struct_14069a5a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069a5a0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14069a5a0_unk08) == 0xC, "Struct_14069a5a0_unk08 layout");
}

namespace {
// Struct_14069a5a0_p40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069a5a0_p40 {
    unsigned char _pad_0[0x158];
    char* race;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069a5a0_p40) == 0x160, "Struct_14069a5a0_p40 layout");
}

namespace {
// Struct_1406b0340_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b0340_actor {
    unsigned char _pad_0[0xC0];
    char* processState;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b0340_actor) == 0xC8, "Struct_1406b0340_actor layout");
}

namespace {
// Struct_1406b21b0_refPart: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b21b0_refPart {
    unsigned char _pad_0[0x20];
    void* currentProcess;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0xF8];
    char* unk120;  // 120
};
static_assert(sizeof(Struct_1406b21b0_refPart) == 0x128, "Struct_1406b21b0_refPart layout");
}

namespace {
// Struct_14067a7e0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067a7e0_rbx {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0xD8];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* currentProcess;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067a7e0_rbx) == 0x100, "Struct_14067a7e0_rbx layout");
}

namespace {
// Struct_140689370_a49: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689370_a49 {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfo;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140689370_a49) == 0x30, "Struct_140689370_a49 layout");
}

namespace {
// Struct_140689370_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689370_r14 {
    unsigned char _pad_0[0x10];
    char* proxyController;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140689370_r14) == 0x18, "Struct_140689370_r14 layout");
}

namespace {
// Struct_140689370_rotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689370_rotPtr {
    float angleX;                        // 00  src: GUESS (medium)
    float angleY;                        // 04  src: GUESS (medium)
    float angleZ;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_rotPtr) == 0xC, "Struct_140689370_rotPtr layout");
}

namespace {
// Struct_140689370_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689370_v31 {
    unsigned char _pad_0[0x18];
    char* wrapper;                        // 18  src: GUESS (medium)
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_v31) == 0x28, "Struct_140689370_v31 layout");
}

namespace {
// Struct_14068d490_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068d490_self {
    unsigned char _pad_0[0xCC];
    unsigned char unkCC;  // CC
    unsigned char _pad_CD[0x43];
    unsigned int unk110;  // 110
};
static_assert(sizeof(Struct_14068d490_self) == 0x114, "Struct_14068d490_self layout");
}

namespace {
// Struct_14068fb70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068fb70_cur {
    unsigned char _pad_0[0x24];
    char unk24;  // 24
};
static_assert(sizeof(Struct_14068fb70_cur) == 0x25, "Struct_14068fb70_cur layout");
}

namespace {
// Struct_14068fb70_lVar10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068fb70_lVar10 {
    unsigned char _pad_0[0x20];
    unsigned int packFlags;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068fb70_lVar10) == 0x24, "Struct_14068fb70_lVar10 layout");
}

namespace {
// Struct_140696060_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140696060_v13 {
    unsigned char _pad_0[0x24];
    unsigned int packFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140696060_v13) == 0x28, "Struct_140696060_v13 layout");
}

namespace {
// Struct_14069a5a0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of Actor, field names from there)
struct Struct_14069a5a0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    char* unk38;                        // 38
    unsigned char _pad_40[0x30];
    unsigned char extraList[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
    unsigned char extraListLock[0x30];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char valueOwner[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unkC0;                        // C0
    unsigned int actorFlags;                 // C8  src: GUESS (low)
    unsigned int stateFlags;                 // CC  src: GUESS (low)
    unsigned char _pad_D0[0xD8];
    unsigned char magicCasters[0x20];         // 1A8  src: SHAPE (embedded object: address only)
    unsigned char selectedSpells[0x8];          // 1C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14069a5a0_a1) == 0x1D0, "Struct_14069a5a0_a1 layout");
}

namespace {
// Struct_1406b1ab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1ab0_self {
    unsigned char _pad_0[0x28];
    char* currentProcess;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b1ab0_self) == 0x30, "Struct_1406b1ab0_self layout");
}

namespace {
// Struct_1406b3f20_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b3f20_v19 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x25];
    char* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    unsigned char location[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b3f20_v19) == 0x58, "Struct_1406b3f20_v19 layout");
}
struct ShadowSceneNode;
struct TESDataHandler;
// Struct_1406cb980_obj: a record only this function uses (the object whose flag word at +0x28 bit 2 marks a power attack); fields as it accesses them (unk<offset>); src: SHAPE (class not known)
struct Struct_1406cb980_obj {
    unsigned char _pad_0[0x28];
    unsigned int flags;  // 28  flags  src: GUESS (medium)
};

// Opaque_1406b21b0_hitData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b21b0_hitData;

// Opaque_1406d7850_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d7850_param_3;

// Opaque_1406d7850_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d7850_param_4;

namespace {
// Struct_14069a5a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069a5a0_slot {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_14069a5a0_unk08* pointee;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069a5a0_slot) == 0x10, "Struct_14069a5a0_slot layout");
}

namespace {
struct Struct_14068d490_obj;
}

// Opaque_14067a7e0_act2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067a7e0_act2;

// Opaque_14067a7e0_act3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067a7e0_act3;

// Opaque_14067a7e0_cellObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067a7e0_cellObj;

// Opaque_140689370_rcx0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140689370_rcx0;

// Opaque_140689370_t: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140689370_t;

// Opaque_14068e150_v19: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068e150_v19;

// Opaque_14068ed00_v25: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068ed00_v25;

// Opaque_140696060_v28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140696060_v28;

// Opaque_14069a5a0_ap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069a5a0_ap;

// Opaque_1406b0340_c0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b0340_c0;

// Opaque_1406b5820_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b5820_holder;

// Opaque_1406cbdb0_copyBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cbdb0_copyBuf;

namespace {
// Struct_1406756b0_ownerSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406756b0_ownerSub {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406756b0_ownerSub) == 0x8, "Struct_1406756b0_ownerSub layout");
}

namespace {
// Struct_14068d490_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068d490_c0 {
    Struct_14068d490_obj* resourceEntry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14068d490_c0) == 0x8, "Struct_14068d490_c0 layout");
}

namespace {
// Struct_14068d490_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068d490_obj {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068d490_obj) == 0x10, "Struct_14068d490_obj layout");
}

namespace {
// Struct_14068e150_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068e150_v22 {
    unsigned char _pad_0[0xB2];
    unsigned char isPlaying;  // B2  src: GUESS (low)
    unsigned char _pad_B3[0x5];
};
static_assert(sizeof(Struct_14068e150_v22) == 0xB8, "Struct_14068e150_v22 layout");
}

namespace {
// Struct_14068e150_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068e150_v3 {
    unsigned char _pad_0[0x3C];
    unsigned short flags;  // 3C  src: GUESS (medium)
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_14068e150_v3) == 0x40, "Struct_14068e150_v3 layout");
}

namespace {
// Struct_14069a5a0_v122: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069a5a0_v122 {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4C];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14069a5a0_v122) == 0xA8, "Struct_14069a5a0_v122 layout");
}

namespace {
// Struct_1406b1ab0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1ab0_handle {
    unsigned char _pad_0[0x137];
    unsigned char processLevel;  // 137  src: GUESS (low) (field of AIProcess)
};
static_assert(sizeof(Struct_1406b1ab0_handle) == 0x138, "Struct_1406b1ab0_handle layout");
}

namespace {
// Struct_1406d43e0_extraInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d43e0_extraInfo {
    unsigned char _pad_0[0x10];
    float refractionPower;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406d43e0_extraInfo) == 0x18, "Struct_1406d43e0_extraInfo layout");
}

// Opaque_1402e0660_soundList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e0660_soundList;

namespace {
// Struct_140687080_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140687080_p {
    unsigned char _pad_0[0x28];
    void* faction;                        // 28  src: GUESS (medium)
    char hasOverride;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140687080_p) == 0x38, "Struct_140687080_p layout");
}

namespace {
// Struct_140689370_rbx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140689370_rbx2 {
    unsigned char _pad_0[0x430];
    void* worldWrapper;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_140689370_rbx2) == 0x438, "Struct_140689370_rbx2 layout");
}

namespace {
// Struct_14068e150_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068e150_v9 {
    unsigned char _pad_0[0x24];
    unsigned char unk24;  // 24
    unsigned char _pad_25[0xD3];
    unsigned int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_14068e150_v9) == 0x100, "Struct_14068e150_v9 layout");
}

namespace {
// Struct_1406b0340_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b0340_mgr {
    unsigned char _pad_0[0x510];
    void* beastRaceKeyword;  // 510  src: GUESS (medium)
    unsigned char _pad_518[0x746];
    char isInitialized;  // C5E  src: GUESS (low)
    unsigned char _pad_C5F[0x1];
};
static_assert(sizeof(Struct_1406b0340_mgr) == 0xC60, "Struct_1406b0340_mgr layout");
}

namespace {
// Struct_14069a5a0_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069a5a0_actor {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
    unsigned char _pad_EC[0xC];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
    unsigned char _pad_100[0x178];
    unsigned char soundCallBackSet;  // 278  src: GUESS (low) (field of Actor)
    unsigned char _pad_279[0x7];
};
static_assert(sizeof(Struct_14069a5a0_actor) == 0x280, "Struct_14069a5a0_actor layout");
}

namespace {
// Struct_1406b1ab0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b1ab0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int capacityFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long lock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int index;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1406b1ab0_node) == 0xB8, "Struct_1406b1ab0_node layout");
}
struct BSStringPool__Entry;
struct InventoryChanges;
struct Struct_140645ef0;
struct Struct_1406e8240;
extern "C" char ActorState_DoGetMoveModeBits(void*, int);  // 1406e1530
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
namespace {
struct Lk {
    void* p;
    explicit Lk(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char DAT_143350af0[];
extern "C" float DAT_1420a03e8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" unsigned char ExtraDataList_GetGhost(void*);  // 140164790
namespace {
struct Lk_1406756b0 {  // src: GUESS (low)
    void* p;  // src: GUESS (low)
    explicit Lk_1406756b0(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }  // src: GUESS (low)
    ~Lk_1406756b0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" unsigned int DAT_14369a278;
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1417f4248;
extern "C" char DAT_14331c458[];
extern "C" char AIProcessUtils_LockDoorsatLocation(long long self, long long target);  // 1406e65e0
extern "C" unsigned char TESObjectCELL_IsLastLockListActorLeaving(TESObjectCELL* a, Actor* b);  // 1402be8b0
extern "C" unsigned char TESObjectCELL_EnumReferencesCloseToPoint(TESObjectCELL* self, void* p2, float f3, void* p4, float p5, void* visitor, void* p7);  // 1402c2e60
extern "C" void TESObjectCELL_SetWarnToLeave(TESObjectCELL* self, int v);  // 1402bf630
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* self);  // 140722110
extern "C" unsigned int hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_1431df300;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_14219e5c0;
extern "C" unsigned char DAT_14331ec20;
extern "C" char* DAT_1421a05d0;
extern "C" void* DAT_1420a94e8;
extern "C" float DAT_1420a9500;
extern "C" float DAT_143275608;
extern "C" float DAT_1420a8c30;
extern "C" float DAT_1420b6e18;
extern "C" float DAT_141b5bff4;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be1c;
extern "C" float DAT_14185f4d0;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_1417e2820;
extern "C" float DAT_14191c7d4;
extern "C" float DAT_14191c7d0;
extern "C" float DAT_14191c7bc;
extern "C" float DAT_14191c7a4;
extern "C" float DAT_1417eab80[4];
extern "C" float DAT_1417ed698;
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" void AIProcess_SetForceNextUpdate(char* rec, unsigned char flag);  // 140727240
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* ActionInput_ctor(void* obj, int type, Actor* self, void* action, void* extra);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
struct BGSDefaultObjectManager;
struct BSAudioManager;
struct Struct_1404a5840;
struct MemoryManager;
extern "C" void TESActionData_Process(void* obj);  // 14078db80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void* obj);  // 1401f3900
extern "C" unsigned long long Actor_SetTrespassing(char* self);  // 140691b20
struct PlayerControls;
struct Struct_14077be80;
extern "C" void Actor_UpdateSprinting_b5520(Actor* self);  // 1406b5520
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(PlayerCamera* self, float* focusPos, unsigned long long unusedParam3, unsigned long long unusedParam4);  // 1408f89b0
extern "C" void bhkCharacterController_UpdateDistanceToTarget(void* rec, void* v, void* p);  // 141064c90
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, long long** out);  // 1402676c0
extern "C" void* AIProcess_TryReserveProjectileClones(void* self);  // 140727550
extern "C" unsigned BSFaceGenAnimationData_ToggleCompositeEffect(BSFaceGenAnimationData* self, char enable, char targetZero);  // 140424410
extern "C" void ExtraDataList_GetWeaponAttackSound(void* list, unsigned* out);  // 140164b80
extern "C" void ExtraDataList_GetSound(void* list, int* out);  // 140164a40
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" bool BSSoundHandle_Stop(void* p);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" bool BSAudioManager_GetSoundHandle(char* self, void* out, char* obj, unsigned flags);  // 140ccb320
extern "C" void BSAudioManager_GetSoundHandleByName(BSAudioManager* self, uint32_t* out, void* callbackArg, uint32_t flags);  // 140ccb290
extern "C" void BSSoundHandle_SetObjectToFollow(int* handle, NiNode* object);  // 140cc9bb0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" char BSSoundHandle_SetVolume(void* p, float volume);  // 140cc9850
extern "C" void ExtraDataList_SetWeaponAttackSound(char* list, const void* p);  // 1401612a0
extern "C" void ExtraDataList_SetSoundHandle(char* list, const void* p);  // 140160da0
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(AIProcess* self);  // 1406e9a80
extern "C" void AIProcess_GetAnimAction(void* rec, int a);  // 1406f6470
extern "C" void* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" bool PlayerCharacter_IsActorFollowingEscortingPlayer(Actor* self, Actor* actor);  // 140749bd0
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void sub_140724370(AIProcess* rec, void* self);
extern "C" void** sub_1402e7560(char* a);
extern "C" void ShadowSceneNode_UpdateLight(void* a, long long a2);  // 14150e300
extern "C" float Actor_IsPointDeepUnderWater(TESObjectREFR* self, float threshold, TESObjectCELL* target);  // 140685c30
extern "C" float sub_140421400(int a1);
extern "C" void AIProcess_QueueDialogueToSay(AIProcess* self, Actor* actor, int type, int sub, void* target);  // 1406f4820
extern "C" float AIProcess_GetBreathTimer(AIProcess* rec);  // 1406f5220
extern "C" void AIProcess_SetHigh_BreathTimer(void* a, float b);  // 1406f5200
extern "C" float Actor_GetMovementSpeed(Actor* self, char* a2, int index);  // 140692800
extern "C" float GamePlayFormulas_SwimBreathDamage(int a);  // 140421420
extern "C" bool Actor_DoDamage(Actor* self, float amount, Actor* src, unsigned char flag);  // 1406797c0
extern "C" void Actor_TriggerPain(Actor* self, bool p2, bool p3);  // 14069bc90
extern "C" void* BGSAudio_GetSoundDescriptor_59a70(void* a1);  // 140559a70
extern "C" unsigned char Actor_SwimsOnly(char* a);  // 140673ac0
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned long long param_1);  // 140496a80
extern "C" void TESPackage_SetPackType(TESPackage* self, int packType);  // 140497810
extern "C" void PackageLocation_ctor_a3370(void* p);  // 1404a3370
extern "C" void PackageLocation_SetLocReference(PackageLocation* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" void TESPackage_SetPackageLocation(TESPackage* self, PackageLocation* p);  // 140497dd0
extern "C" void PackageLocation_dtor_a3460(void* p);  // 1404a3460
extern "C" char Actor_SetSwimming(Actor* self, char enable);  // 1406ae890
extern "C" void TESObjectREFR_RemoveTorch(TESObjectREFR* self, unsigned char flag);  // 1402efc00
extern "C" void TESObjectREFR_AttachTorch(TESObjectREFR* self, void* a2, unsigned char a3);  // 1402ef9e0
extern "C" void** AIProcess_GetEquippedSlotIfType0x1f(AIProcess* rec, unsigned char idx);  // 1407206c0
extern "C" long long* InventoryChanges_GetWornItem(InventoryChanges* nodeList, int selector, char strictFlag, char exactFlag, char forwardFlag);  // 140236bb0
extern "C" void AIProcess_Set3DUpdateFlag(void* a, void* b);  // 140724600
extern "C" long long TESObjectCELL_GetWaterType(TESObjectCELL* self);  // 1402bf3e0
extern "C" float GetRandomFloat01();  // 1406c1190
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" char* BSTempEffectParticle_Spawn_aeaf0(TESObjectCELL* cell, float life, void* model, float* rot, float* pos, float scale, unsigned flags, char* parent);  // 1404aeaf0
extern "C" void BGSWaterCollisionManager_PlaySplashEffects_249c0(float size, float* pos);  // 1405249c0
extern "C" float Calendar_GetHour(const Struct_140645ef0* self);  // 140645fe0
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" int* AIProcess_GetSoundHandle(AIProcess* self, int idx);  // 1406f6ba0
extern "C" void TESForm_SetHavokDeath(TESForm* self, bool isDead);  // 1401e5f50
extern "C" float AIProcess_GetGreetingTimer(AIProcess* rec);  // 1406f6fa0
extern "C" void AIProcess_SetGreetingTimer(void* rec, float b);  // 1406f6fc0
extern "C" char Actor_UpdateCombatData(Actor* self);  // 140675600
extern "C" void Actor_UpdateSprinting_b72c0(TESObjectREFR* self);  // 1406b72c0
namespace {
struct SH {  // sound handle {id, flag, extra} -- one stack object
    unsigned id;
    unsigned char b;
    unsigned x;
};
inline void* vf(void* obj, unsigned byteOfs) { return *(void**)(*(char**)obj + byteOfs); }
// TESActionData-style stack object (0x60 bytes) built identically at three sites
inline void fireAction(char* actArg, int type, char* self, void* action) {
    TESActionData* act = (TESActionData*)actArg;
    ActionInput_ctor(act, type, (Actor*)self, action, 0);
    ActionOutput_ctor(&act->animEvent);
    act->flags = 0;
    *(void**)act = vtbl_1418058f8;
    TESActionData_Process(act);
    *(void**)act = vtbl_1418058c0;
    BSFixedString_Release((clib::BSFixedString*)&act->targetAnimEvent);
    BSFixedString_Release((clib::BSFixedString*)&act->animEvent);
    ActionInput_dtor_f3900(act);
}
}
extern "C" void AIProcess_SetAlert(void* ext, int a);  // 1406ea020
extern "C" bool AIProcess_QTalkingtoPC(void* ext);  // 1406f5180
extern "C" void MenuTopicManager_SpeakerShutMenu(void* tracker, void* self, bool b);  // 1405f0ad0
extern "C" void* Actor_GetCurrentActorMover(Actor* self);  // 1406a5540
extern "C" void ActorMover_ClearLookAtTarget(void* x);  // 140790b40
extern "C" TESPackage* AIProcess_GetRunOncePackage(Struct_1406e8240* owner);  // 140721f50
extern "C" void AIProcess_ClearRunOncePackage(AIProcess* self, Actor* arg2);  // 140722000
extern "C" unsigned char TESPackage_IsInterruptPackage(TESPackage* self);  // 14049c4d0
extern "C" void** ExtraDataList_GetPlayerCrimeList(void* p);  // 140164df0
extern "C" char* ExtraDataList_GetFactionChangesExtra(void* p);  // 140171100
extern "C" void Actor_AddCrimeTrackingFactionCrimeGold(TESObjectREFR* self, Struct_14068fb70* node);  // 14069d730
extern "C" void AIProcess_CallforHelp(AIProcess* self, TESObjectREFR* actor, Struct_14068fb70* ev);  // 1406f5820
extern "C" void AIProcess_ClearCurrentPackage(void* ext, void* self);  // 1406e99e0
extern "C" void AIProcess_LoadPackageFromExtraData(AIProcess* ext, Actor* self);  // 1406eac50
extern "C" bool TESDataHandler_GetClearingData(void* g);  // 1401c2280
extern "C" bool AIProcess_CheckforNewPackage(Struct_1406e8240* self, Actor* ctx, unsigned char force);
extern "C" void BGSScene_EvaluateOutsideActorAction(Actor* self, Actor* item, int slot, bool flag);  // 1403a7de0
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct TagScope_140687080 {
    unsigned old;
    TagScope_140687080(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140687080() { core1_tlsAllocTag = old; }
};
}
extern "C" char* DAT_1431a5720;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char* DAT_1431df418;
extern "C" char DAT_1419ba670[];
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5be20;
extern "C" float DAT_1420b6880;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5be98;
extern "C" float DAT_141b5c098;
extern "C" float DAT_141b5be44;
extern "C" bool NiPoint3_IsOk(float* self);  // 140edbd10
extern "C" void TESObjectREFR_SetAngle(TESObjectREFR* self, float* v);  // 1402f0c30
extern "C" int ProcessDamageImpactsVisitor_call(char** sourceRef, void* unusedArg, void* hitData);  // 1406bb800
extern "C" char* VATS_GetFirstQueuedCommand(char* mgr);  // 140806d70
extern "C" unsigned Actor_SnapToNavmeshAndUpdateController(Actor* self, float* startPos, float* offset, int a4);  // 1406be2f0
extern "C" void* bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00
extern "C" void hkpCharacterRigidBody_setListener(char* self, char* obj);  // 140b98880
extern "C" char* hkpCharacterRigidBody_getRigidBody(char* a);  // 140b98910
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void bhkWorldObject_SetCollisionFilter(void* a, unsigned v);  // 14066cea0
extern "C" char Actor_ShouldBeRagdolled(Actor* self);  // 140687c20
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" long long bhkCharacterController_MoveImmobile(char* self, char* a2, bool a3);  // 141065c60
extern "C" unsigned bhkCharacterController_Move(char* rec, void* sd);  // 141064d20
extern "C" void* bhkCharacterController_ApplyRotation(bhkCharacterController* self, const float* vec);  // 141066290
extern "C" float bhkCharacterController_GetRadius(char* rec);  // 141064690
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void* self, void* graphVariableName, float value);  // 1405535a0
extern "C" long long PlayerControls_DoAction(PlayerControls* self, int action, unsigned priority);  // 1407ae440
extern "C" float AIProcess_GetCurrentMovementSpeed(AIProcess* rec);  // 140723330
extern "C" unsigned char BGSFootIkRaycastInterfaceDB_GetCastResults(char* self, Actor* src, char* out);  // 14054abe0
extern "C" void sub_1406c2bb0(char* rec, float* v);
namespace {
inline void* vf_140689370(void* obj, unsigned byteOfs) { return *(void**)(*(char**)obj + byteOfs); }
struct SDBlock {  // 0x24-byte argument block at rsp+0x70
    float dt;
    float rot[3];
    float vel[3];
    float f;
    unsigned char b;
};
}
extern "C" unsigned DAT_14219e55c;
extern "C" float DAT_14324430c;
extern "C" unsigned* AIProcess_GetCommandingActor(AIProcess* rec, unsigned* out);  // 140726eb0
extern "C" unsigned AIProcess_GetEndAlarmOnActor(char* a);  // 1406eb4e0
extern "C" bool Actor_IsAngryWithPlayer(Actor* actor);  // 140690eb0
extern "C" long long* AIProcess_CreateActorKnowledge(AIProcess* self, Actor* refAddr, TESObjectREFR* knownRef);  // 1406ff550
extern "C" int Actor_CalculateFactionFightReaction(Actor* self, char* target, bool flag);  // 14069cad0
extern "C" unsigned ActorKnowledge_CalculateFightReaction(char* self);  // 1407c4680
extern "C" char Actor_IsFleeing(Actor* self);  // 140691aa0
extern "C" unsigned char Actor_IsPlayerResistingArrest(TESObjectREFR* self);  // 140684450
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
namespace {
inline void release(char* oArg) {
    TESObjectREFR* o = (TESObjectREFR*)oArg;
    if (o && (_InterlockedDecrement((volatile long*)&o->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*o)))->DeleteThis();
}
}
extern "C" int LipSynchAnimDB_Request_42a60(void* name, void* arg);  // 140242a60
extern "C" int LipSynchAnimDB_Demand(void* name, void* arg);  // 140242bf0
extern "C" unsigned char sub_140242d70(char* a);
extern "C" void BSResource_EntryRelease(void* p);  // 140246fe0
extern "C" void TESObjectREFR_SetCurrentSceneActionComplete(Actor* self, int arg);  // 1402e6ab0
extern "C" unsigned char Actor_IsLimbGone(char* self, int arg);  // 1402ef760
extern "C" float GetSetting_fSpeechDelay();  // 140423e20
extern "C" void BSFaceGenKeyframeMultiple_SetTimer(void* self, float arg);  // 140430870
extern "C" void TESAudio_CategorizeVoice(void* a, void* b);  // 1405e8840
extern "C" unsigned long long AIProcess_SetupSpecialIdle(long long self, Actor* actor, unsigned param_3, long long target, char param_5, char param_6, long long param_7);  // 1406f0a20
extern "C" void AIProcess_SetPickNewIdle(char* self, bool b);  // 1406f1280
extern "C" void sub_1406f51e0(char* a, char* b);
extern "C" unsigned char AIProcess_GetWaitingforLipFile(char* a);  // 1406f5f90
extern "C" unsigned char AIProcess_GetLipFileFailed(char* a);  // 1406f6030
extern "C" int* AIProcess_GetLipAnim(char* a);  // 1406f6070
extern "C" char* AIProcess_GetLipAnimHandle(char* a);  // 1406f60c0
extern "C" void AIProcess_SetLipAnim(AIProcess* self, long long* refSlot);  // 1406f60e0
extern "C" void AIProcess_ClearLipAnim(AIProcess* self, Actor* other);  // 1406f6130
extern "C" void AIProcess_SetSoundHandle(char* self, int b, int* c);  // 1406f6bd0
extern "C" void sub_1406fe910(char* a, float b);
extern "C" unsigned char AIProcess_QRunningPackageIdle(char* a);  // 14071fe00
extern "C" void* AIProcess_GetHeadNode(char* a);  // 140727440
extern "C" bool PlayerCamera_QFreeRotationMode(TESCamera* self);  // 1408f8ff0
extern "C" bool BSSoundHandle_PlayAfter(int* self, unsigned delay);  // 140cc9610
extern "C" void BSSoundHandle_SetSoundCategory(int* p, long long q, unsigned short s);  // 140cc9790
extern "C" void BSSoundHandle_SetOutputModel(int* p, void* obj);  // 140cc97e0
extern "C" void* BSSoundHandle_GetDuration(int* p);  // 140cc9990
extern "C" void BSAudioManager_GetSoundHandleByFile(char* self, int* out, void* a, int b, int c);  // 140ccb170
extern "C" void BSAudioManager_GetListenerPosition();  // 140cccf30
extern "C" char* BSResource_PrepareName(char* dst, unsigned long long size, char* a, char* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
extern "C" unsigned int DAT_1417ed6c0[];
extern "C" char str_141806250[];
extern "C" float DAT_141806258;
extern "C" float DAT_141839e64;
extern "C" float DAT_14191c7c0;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5bffc;
extern "C" float DAT_1420a0040;
extern "C" float DAT_1420a0070;
namespace {
struct RefHolder {
    long long ptr;
    RefHolder() : ptr(0) {}
    ~RefHolder() { BSResource_EntryRelease((void*)ptr); }
};
}
extern "C" int BSString_GetLength_49ae0(void* p1);  // 140149ae0
extern "C" void* sub_14016e0c0(void* self);
extern "C" long long ExtraDataList_GetSayToTopicInfo(long long self);  // 14016e0f0
extern "C" void ExtraDataList_RemoveSayToInfoExtra(char* self);  // 14016edb0
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" void DebugLog_Printf(const char* fmt, ...);  // 1401b5300
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" void TESObjectREFR_SetSayToTopic(TESObjectREFR* self, int arg);  // 140300c60
extern "C" void TESTopicInfo_RunResult(TESTopicInfo* self, int param_2, void* param_3, char background);  // 1403f2bb0
extern "C" DWORD BSFaceGenAnimationData_Reset(long long self, float weight, char param_3, char param_4, char param_5, char param_6);  // 1404241d0
extern "C" unsigned int BSFaceGenAnimationData_SetExpressionOverride(char* self, int slot, float value);  // 1404248d0
extern "C" long long sub_140424950(char* self, unsigned index, float value);
extern "C" int sub_14043d3b0(int a1);
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" void* DialogueItem_GetCurrentResponse(void* self);  // 1405ec790
extern "C" void DialogueItem_RunResult(char* self, unsigned a, bool b);  // 1405ec7b0
extern "C" void* MenuTopic_GetCurrentResponse(void* self);  // 1405edf10
extern "C" long long MenuTopicManager_AdvanceCurrentResponse(MenuTopicManager* a1, char a2);  // 1405efdf0
extern "C" unsigned long long MenuTopicManager_SetLastSpeaker_f0a10(Actor* self, TESObjectREFR* src);  // 1405f0a10
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" int* Actor_GetHeadingTarget(Actor* self, int* result);  // 140693b20
extern "C" void sub_1406f1bd0(char* a, char* b);
extern "C" void AIProcess_SetHigh_AwarePlayerTimer(char* a, float b);  // 1406f35f0
extern "C" const char* AIProcess_GetSubtitleItem(AIProcess* self);  // 1406f4030
extern "C" __int64 AIProcess_CleanUpGreetingInfo(AIProcess* self);  // 1406f4720
extern "C" void AIProcess_ClearQueueofGreetings(AIProcess* self);  // 1406f4b40
extern "C" void** AIProcess_GetGreetingInfo(AIProcess* self, void* outRef);  // 1406f4be0
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" void sub_1406f6b80(char* a, char* b);
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, char b);  // 1406fe7a0
extern "C" void AIProcess_ClearDialogHeadTrackTarget(AIProcess* self, unsigned char flag);  // 1406fe850
extern "C" void sub_14074c2f0(char* a);
extern "C" char* sub_140757da0(int a1, unsigned char a2);
extern "C" void SubtitleManager_ShowSubtitle(char* self, Actor* ref, const char* name, bool flag);  // 140983e80
extern "C" __int64 SubtitleManager_HideSubtitle(__int64 self, Actor* actor);  // 140984080
extern "C" void SendDialogueMenuUpdate();  // 14098e5a0
extern "C" void operator_delete_sized(void* p, size_t sz) noexcept;  // 1415a743c
extern "C" char str_14191c540[];
extern "C" char DAT_141b58020[];
extern "C" float DAT_1420a02e0;
extern "C" float DAT_1420a9f80;
extern "C" char* DAT_14219e5e0;
extern "C" char* DAT_1421a05b0;
namespace {

struct SoundHandle {
    int a;
    char b;
    int c;
};

struct RefObj48 {
    volatile long refCount;
    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DialogueItem_dtor((char*)this);
            operator_delete_sized(this, 0x48);
        }
    }
};

struct Ptr48 {
    RefObj48* p;
    __forceinline Ptr48() : p(nullptr) {}
    __forceinline Ptr48(const Ptr48& o) : p(o.p) {
        if (p) p->IncRef();
    }
    __forceinline ~Ptr48() {
        if (p) p->DecRef();
    }
};

struct RefHandlePtr {
    char* p;
    __forceinline RefHandlePtr() : p(nullptr) {}
    __forceinline ~RefHandlePtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" unsigned DAT_14209f908;
extern "C" unsigned DAT_14209f920;
extern "C" float DAT_1420a08f8;
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" bool TESObjectREFR_SetMarkerReserved(TESObjectREFR* self, unsigned int p2, Actor* targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" void TESPackage_CopyAllFlags(TESPackage* self, TESPackage* p);  // 140496fb0
extern "C" void TESPackage_SetPackageSecondLocation(TESPackage* self, void* item);  // 140497e90
extern "C" void TESPackage_SetPackageTarget(TESPackage* self, Struct_1404a5840* target);  // 1404982d0
extern "C" long long TESPackage_GetLocationRadius(TESPackage* self, Actor* actor);  // 14049a4b0
extern "C" unsigned char PackageLocation_SetRadius(char* a, s64 b);  // 1404a3530
extern "C" void PackageLocation_Copy(char* d, PackageLocation* s, char force);  // 1404a37a0
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* a);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(unsigned char* dataRef, unsigned int typeTag);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" bool Actor_IsTryingToEnterFurniture(Actor* self);  // 1406a1120
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" void AIProcess_AddToCurrentProcedureIndex(char* a, char* b);  // 1406e9a10
extern "C" void AIProcess_SavePackageToExtraData(AIProcess* self, Actor* other);  // 1406eab20
extern "C" void sub_1406f2730(char* a);
extern "C" void sub_1406f2750(AIProcess* a);
extern "C" void AIProcess_SetStartedConversation(char* a, char* b);  // 1406f72a0
extern "C" void ActorMover_ClearPath(ActorMover* self);  // 140790790
extern "C" bool ActorMover_IsPathing(ActorMover* self);  // 140791c00
extern "C" DialoguePackage* DialoguePackage_ctor(void* mem, unsigned* h1, unsigned* h2, char flag);  // 1407b8d70
extern "C" DetectionState* ActorKnowledge_RequestDetectionState(char* self, int kind);  // 1407c3eb0
namespace {

struct Obj24 {
    char data[24];
    __forceinline Obj24() { ((char* (*)(char* a))PackageLocation_ctor_a3370)(data); }
    __forceinline ~Obj24() { ((char* (*)(char* a))PackageLocation_dtor_a3460)(data); }
};

struct Obj16 {
    alignas(8) char data[0x18];  // ctor sub_1404a5820 writes +0x10 (retail room 0x28)
    __forceinline Obj16() { PackageTarget_ctor(data); }
    __forceinline ~Obj16() { PackageTarget_dtor(data); }
};

struct AllocObj {
    char data[0x100];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj(char* a1, char* a2, unsigned* p_h1, unsigned* p_h2) {
        unsigned defH;
        if (!a2 || (*(unsigned*)(a2 + 0x28) & 0x3FF) != 0) {
            BSPointerHandleManager_GetHandle(p_h2, (TESObjectREFR*)a2);
            defH = BSUntypedPointerHandle_16_10_hNull;
        } else {
            defH = BSUntypedPointerHandle_16_10_hNull;
            *p_h2 = defH;
        }
        if ((*(unsigned*)(a1 + 0x28) & 0x3FF) != 0) {
            BSPointerHandleManager_GetHandle(p_h1, (TESObjectREFR*)a1);
        } else {
            *p_h1 = defH;
        }
        DialoguePackage_ctor(this, p_h1, p_h2, 1);
    }
};

struct RefGuard_14068ed00 {
    char* p;
    __forceinline RefGuard_14068ed00() : p(nullptr) {}
    __forceinline ~RefGuard_14068ed00() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" char desc_1420de2e8[];
extern "C" char desc_14210bc30[];
extern "C" int DAT_14209fda0;
extern "C" void BGSScene_SetSceneActive(BGSScene*, int);  // 1403a8060
extern "C" char Actor_IsIgnoringCombat(long long*);  // 1406c98c0
extern "C" long long Actor_GetCrimeTrackingFaction(long long*);  // 14067ea40
extern "C" unsigned char Crime_IsCrimeViolent(long long);  // 1407b7810
extern "C" char TESObjectREFR_GetRefPersists(long long*);  // 1402e4ac0
extern "C" long long BSPointerHandleManagerInterface_GetHandle(void*, long long*);  // 140240f50
extern "C" void Actor_AddUniqueToFormArray(Actor*, long long);  // 1407baad0
extern "C" int sub_1406fd9a0(long long);
extern "C" void AIProcess_EnterCombat(long long, long long*, long long*, long long);  // 1406f5520
extern "C" void AIProcess_ModNumberGuardsArresting(long long, int);  // 1406fd9c0
extern "C" long long ExtraDataList_GetPackageExtra(long long*);  // 140164cc0
extern "C" char sub_1407b82d0(long long, long long);
extern "C" void AlarmPackage_AddCrime(long long, long long);  // 1407b8100
extern "C" void Actor_StopMoving(long long*, float);  // 1406a6050
extern "C" long long MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void PackageTarget_SetTargReferenceHandle(long long, void*);  // 1404a5c90
extern "C" void AIProcess_SetTarget(long long, long long*, void*);  // 1406e9750
extern "C" unsigned* Actor_GetActorHandle(TESObjectREFR* self, unsigned* out);  // 140687400
extern "C" void Crime_AddtoActorKnowList(long long, long long);  // 1407b7210
extern "C" void AIProcess_SetProcedureIndexRunning(AIProcess* self, int index);  // 1406e9ae0
namespace {
__forceinline void RelRef(long long obj) {
    if (obj) {
        int* c = (int*)&((TESObjectREFR*)obj)->_refCount;
        int old = *c;
        _InterlockedExchangeAdd((long*)c, -1);
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)obj))->DeleteThis();
    }
}
}
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" volatile long DAT_143242780;
extern "C" void TESObjectREFR_GetQuestObject(char* a);  // 1402e5a50
extern "C" void MagicTarget_Dispel_d1390(char* self, unsigned char flag);  // 1405d1390
extern "C" void Actor_RemoveFarSkinObject(Actor* self);  // 140676030
extern "C" void Actor_SetLifeState(long long* self, unsigned wanted);  // 140693200
extern "C" void Actor_SetLastSeenTime(Actor* s);  // 1406a0ee0
extern "C" void Actor_DoDeathStuff(long long* self);  // 1406a1170
extern "C" long long Actor_Repath(Actor* self);  // 1406b6a90
extern "C" void Actor_ApplyActorValueDelta(Actor* self, int idx, float t);  // 1406c47f0
extern "C" void Actor_HandleCombatProcessLevelChange(Actor* self, unsigned int oldLevel, unsigned int newLevel);  // 1406c9ec0
extern "C" void Actor_EndDeferredKill(char* a, char* b);  // 1406cc950
extern "C" void Actor_ClearMagicCasters(Actor* self);  // 1406d4c80
extern "C" void Actor_DispelPermanentMagic(Actor* self, bool fromBase, bool fromAdded, bool extra, bool refresh);  // 1406d61e0
extern "C" long long Actor_UnloadPermanentMagic(Actor* self);  // 1406d6520
extern "C" void AIProcess_MoveToMiddleLow(AIProcess* self);  // 1406f0650
extern "C" void AIProcess_FinishDying(AIProcess* self, long long* apActor);  // 1406f5ec0
extern "C" char AIProcess_ActivateLastDoor(char* self, Actor* p2);  // 1406f6e40
extern "C" unsigned char AIProcess_ContinuingPackageforPC(char* a);  // 1406f7190
extern "C" long long AIProcess_ReleaseHighProcessRefObject(AIProcess* self);  // 1407022e0
extern "C" void AIProcess_ClearFurniture(long long self, long long param_2);  // 14071fec0
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" void AIProcess_CheckCachedValueFlags(void* self, Actor* actor);  // 140727b20
extern "C" void sub_140728730(char* a);
extern "C" bool PlayerCharacter_IsActorFollowingPlayer(Actor* self, Actor* obj);  // 140749de0
extern "C" void ProcessLists_AddReferenceUnique(char* self, unsigned* key, int idx);  // 14077a790
extern "C" void ProcessLists_AddReference(ProcessLists* self, int* val, int idx);  // 14077a890
extern "C" void ProcessLists_RemoveReference(ProcessLists* self, void* key, int idx);  // 14077a940
extern "C" long long ProcessLists_RemoveMoveToEntry(ProcessLists* self, unsigned int* keyPtr);  // 14077e4e0
extern "C" char RefrInteraction_Desync(Actor* a1);  // 14078d010
namespace {

struct TagScope_1406959f0 {
    unsigned old;
    __forceinline TagScope_1406959f0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406959f0() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile long threadId;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->threadId == (long)tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    DWORD sleepMs = 0;
                    for (;;) {
                        ++spins;
                        for (;;) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                            sleepMs = 1;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            l->threadId = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (lock->threadId == (long)GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

}
extern "C" float DAT_1418f8898;
namespace {
struct Owner;
}
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(char* self, TESObjectCELL* cell, void* pos1, float radius, void* pos2, float arg6, void* fn, void* actor);  // 1401ba6c0
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" unsigned char TESObjectCELL_IsActorCellOwner(TESObjectCELL* self, TESObjectREFR* apActor);  // 1402bb630
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" char Actor_IsFollowing_9ff80(Actor* self, Actor* handle);  // 14069ff80
extern "C" void Actor_PostReanimate(Actor* self);  // 1406d98f0
extern "C" bool AIProcess_TestByte136Flag8(char* a);  // 1406ea000
extern "C" void AIProcess_MoveToMiddleHigh(char* self);  // 1406f04f0
extern "C" void AIProcess_ClearPendingIdleAnimationData(AIProcess* self);  // 1406f1190
extern "C" unsigned long long AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, unsigned char isLeftHand, long long param_4);  // 140720740
extern "C" void AIProcess_ProcessGetUpOneHour(AIProcess* self, Actor* obj);  // 140722280
extern "C" void AIProcess_ClearKnockState(AIProcess* self, Actor* obj);  // 140723ff0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, Actor* obj, int newState, unsigned* handle, unsigned a5);  // 1407246a0
namespace {

struct TagScope_140696060 {
    unsigned old;
    __forceinline TagScope_140696060(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140696060() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_140696060 {
    volatile long* lock;
    __forceinline SpinLockGuard_140696060(volatile long* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l[0] == (long)tid) {
            _InterlockedIncrement(&l[1]);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&l[1], 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l[1], 1, 0) != 0) {
                    for (;;) {
                        ++spins;
                        for (;;) {
                            Sleep(spins < 0x2710 ? 0 : 1);
                            if (_InterlockedCompareExchange(&l[1], 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            l[0] = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard_140696060() {
        _mm_lfence();
        if (lock[0] == (long)GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock[1], 0, 1);
            } else {
                _InterlockedDecrement(&lock[1]);
            }
        }
    }
};

struct RefGuard_140696060 {
    char* p;
    __forceinline RefGuard_140696060() : p(nullptr) {}
    __forceinline ~RefGuard_140696060() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct TESObjectREFR;
struct BaseExtraList;
struct NiAVObject;
struct Actor;
struct BSFaceGenAnimationData;
struct MovementControllerNPC;
extern "C" void MagicItem_Preload(char* self);  // 140150b80
extern "C" void* ExtraDataList_GetExtraDataByType(char* self);  // 1401692e0
extern "C" long long* BaseExtraList_GetExtraByType(BaseExtraList* self, unsigned long long typeId);  // 14017e840
extern "C" void ExtraAttachedArrows3D_FinishLoadGame(char* self, unsigned long long arg);  // 14018a6f0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESObjectCELL_GetbhkWorld(TESObjectCELL* self);  // 1402be9b0
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(Actor* self, TESObjectCELL* param_2, char forceCommit);  // 1402dfbd0
extern "C" bool TESObjectREFR_GetEditorDead(TESForm* form);  // 1402e3c90
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" char TESObjectREFRSync_Add_04cf0(TESObjectREFR* self, int* handle, __int64 a3);  // 140304cf0
extern "C" void TESShout_Preload(char* self);  // 140388040
extern "C" bool TESForm_TestFormFlags_b0080(char* a);  // 1403b0080
extern "C" bool TESRace_IsBeastRace(long long x);  // 1403e8a20
extern "C" unsigned long long AnimationSystemUtils_SyncFromTargetFunctor_call(unsigned char* self, long long* aspGraph);  // 1405492f0
extern "C" unsigned long long RagdollSystemUtils_ResetRagdollFunctor_call(unsigned char* self, long long* aspGraph);  // 140556080
extern "C" int sub_1405561d0(char* a1, void** slot);
extern "C" void CombatController_FinishLoadGame(CombatController* self, BGSLoadFormBuffer* a2);  // 140562620
extern "C" void MagicUtilities_CleanupOrphanedModifiers(Actor* self);  // 1405d55d0
extern "C" long long Calendar_GetHoursPassed(char* self);  // 140646040
extern "C" void TaskQueueInterface_QueueSendRaceSwitchComplete(char* self, char* a2);  // 140669550
extern "C" unsigned char Actor_UpdateHavokTransforms(Actor* self);  // 14067da60
extern "C" bool Actor_ChangeProcessLevel_88ba0(Actor* self, int processLevel);  // 140688ba0
extern "C" unsigned Actor_GetDesiredProcessLevel(Actor* self);  // 140688e40
extern "C" void Actor_ApplyCriticalStage(Actor* self);  // 140693a00
extern "C" void Actor_UpdateDismemberedLimbVel(TESObjectREFR* self);  // 140698650
extern "C" bool Actor_ComputeCurrentMovementType(char* self, unsigned* a2);  // 1406ae5c0
extern "C" __int64 IAnimationGraphManagerHolder_ChangeRagdollMotion(void* self, unsigned int* a2);  // 1406b7b30
extern "C" void IAnimationGraphManagerHolder_UpdateRagdollConstraints(void** self, void* arg);  // 1406b7d50
extern "C" __int64 sub_1406b7f70(void* self, void* a2);
extern "C" void IAnimationGraphManagerHolder_InitRagdoll(void* self, void* arg);  // 1406b8190
extern "C" void sub_1406c5860(Actor* self);
extern "C" void Actor_SetSelectedSpell(Actor* s, int idx, SpellItem* p);  // 1406d6d40
extern "C" void Actor_SetSelectedPower(Actor* self, long long* newPower);  // 1406d6e90
extern "C" void AIProcess_dtor(long long* self);  // 1406f00a0
extern "C" void AIProcess_FinishLoadGame(AIProcess* self, BGSLoadFormBuffer* loadBuffer);  // 1406fc370
extern "C" bool AIProcess_GetCachedMovementType(AIProcess* self, void* a2);  // 140701250
extern "C" void sub_140702560(char* a, __int64 aw2);
extern "C" bool AIProcess_GetRagdollPenetrationUtil(char* self, void** a2);  // 140722210
extern "C" unsigned AIProcess_GetFurnitureIndex(AIProcess* self);  // 1407253c0
extern "C" void sub_140725e60(char* a, float b);
extern "C" void* AIProcess_GetDamageNode(AIProcess* self, int arg);  // 140727420
extern "C" void sub_1407286f0(AIProcess* self);
extern "C" void AIProcess_ResetMiddleHighHeadOffset(AIProcess* self);  // 140728710
extern "C" unsigned ProcessLists_AddActorToTempChangeList(Struct_14077be80* listOwner, Actor* actor);  // 1407812e0
extern "C" unsigned char sub_140797c60(MovementControllerNPC* self, unsigned int a2);
extern "C" void MovementControllerNPC_SetTranslationControllerType(MovementControllerNPC* self, bool a2);  // 140798400
extern "C" void* MovementMessageMovementTypeChange_ctor(void* self, void* a2, void* a3);  // 1407a7340
extern "C" void MovementMessageMovementTypeChange_dtor(void** self);  // 1407a73a0
extern "C" int MovementMessageMovementTypeChange_GetType_a73f0();  // 1407a73f0
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" char bhkWorld_RemoveObjects(void* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" bool bhkWorld_SetMotion(void* obj, int value, unsigned char b, char force, unsigned char extra);  // 14104cb90
extern "C" void bhkWorld_IncRefCount(char* a);  // 14104df50
extern "C" void bhkWorld_StopBatchingAdds(bhkWorld* self, char a2);  // 14104df60
extern "C" void bhkUtilFunctions_SetLayer(void* p1, unsigned int p2);  // 141053280
extern "C" void bhkUtilFunctions_SetLayerAndSync(void* self, unsigned int a, unsigned char b);  // 1410532d0
extern "C" void NiAVObject_UpdateRigidConstraints(void* a, char flag, unsigned char b, unsigned char c);  // 14105a360
extern "C" void bhkCollisionObject_hktoNiTransform(char* self);  // 14105ce50
extern "C" bool bhkRagdollPenetrationUtil_Initialize(long long self, long long apRoot, unsigned aiGroup);  // 14105e8f0
extern "C" void bhkCharacterController_SetWorld(long long* self, long long x);  // 141064570
extern "C" unsigned char MovementUtils_CanStrafe(char* a);  // 14120eb60
extern "C" __m128 DAT_14191c7f0;
extern "C" float DAT_141b5be6c;
extern "C" uint32_t DAT_1420a1708;
extern "C" uint32_t DAT_1421a4280[];
extern "C" char* DAT_143242650;
namespace {

struct SpinLockGuard_14069a5a0 {
    volatile long* p;
    __forceinline SpinLockGuard_14069a5a0(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor((void**)&p, lock);
    }
    __forceinline ~SpinLockGuard_14069a5a0() {
        volatile long* b = p;
        if (b) {
            _mm_lfence();
            if ((DWORD)b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&b[1], 0, 1);
                } else {
                    _InterlockedDecrement(&b[1]);
                }
            }
        }
    }
};

struct ReadWriteLockGuard {
    unsigned* p;
    __forceinline ReadWriteLockGuard(unsigned* lock) : p(lock) {
        BSReadWriteLock_LockForRead(lock);
    }
    __forceinline ~ReadWriteLockGuard() {
        if (p) {
            BSReadWriteLock_UnlockForRead(p);
        }
    }
};

struct MoveState {
    uint64_t f0[6];
    __m128 f30;
    __forceinline MoveState() {
        for (int i = 0; i < 6; ++i) f0[i] = 0;
        f30 = kVec4_0_Max_Max_Max;
    }
    __forceinline ~MoveState() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct alignas(16) MoveDelta {
    char data[0x90];  // vtbl, dword, MoveState at +0x10 and +0x50
    __forceinline char* Init(MoveState* a, MoveState* b) {
        return (char*)MovementMessageMovementTypeChange_ctor(this, a, b);
    }
    __forceinline ~MoveDelta() {
        MovementMessageMovementTypeChange_dtor((void**)data);
    }
};

__forceinline void ReleaseRef(void* ptr) {
    if (ptr) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)ptr + 8), -1) == 1) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
}

}
namespace {
struct Obj {};

struct InitGuard {
    int* p;
    ~InitGuard() {
        if (p) *p = -1;
    }
};
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432432c0;
extern "C" int DAT_1432432c8;
extern "C" unsigned char DAT_1420b6bc8;
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" float TESObjectREFR_GetScale(TESObjectREFR* self);  // 1402e6f30
extern "C" int TESActorBase_GetSex(void* p);  // 1403afeb0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" bool BShkbAnimationGraph_SetGraphVariableBool_d3040(char* self, long long* key, unsigned char val);  // 140bd3040
extern "C" bool BShkbAnimationGraph_SetGraphVariableFloat_d3100(char* self, long long* key, float val);  // 140bd3100
extern "C" bool BShkbAnimationGraph_SetGraphVariableInt_d31d0(char* self, long long* key, int val);  // 140bd31d0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417996c0();
extern "C" char DAT_1420cefc0[];
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, float* param_4);  // 14120e350
extern "C" void sub_1407023e0(char* a, float* b);
extern "C" void sub_1407024f0(char* a, float* b);
extern "C" void sub_140702430(char* a, float b);
extern "C" void AIProcess_SetHigh_AnimationAngleMod(char* a, float b);  // 140702470
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(void* self, void* arg);  // 1406b7c40
extern "C" char BShkbAnimationGraph_GetRootTransformImpl(BShkbAnimationGraph* self, void* a2);  // 140bd3000
extern "C" void TESObjectREFR_SetAngleOnReferenceZ(TESObjectREFR* self, float v);  // 1402f0e20
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
namespace {
struct LockGuard_1406b1ab0 {
    volatile uint32_t* lock;
    __forceinline LockGuard_1406b1ab0(volatile unsigned long* l) { BSAutoLock_BSSpinLock_ctor((void**)&lock, l); }
    __forceinline ~LockGuard_1406b1ab0() {
        volatile uint32_t* b = lock;
        if (b) {
            _mm_lfence();
            if (b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&b[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&b[1]);
                }
            }
        }
    }
};
}
extern "C" float CalcFallingDamage(TESObjectREFR* self, float a, float b);  // 1406bd530
extern "C" float bhkCharacterController_GetFallDistance(bhkCharacterController* self);  // 141064a70
extern "C" void FootIKUtils_SetPositionUsingCastResults(char* self, void* a);  // 1407dd840
extern "C" float DAT_1420b6b80;
extern "C" char DAT_14191c5f8[];
extern "C" char DAT_14191c610[];
namespace {
struct FstlReport {
    int a;
    unsigned char b;
    int c;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" float TESObjectREFR_GetDistanceSqFromReference(TESObjectREFR* self, TESObjectREFR* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSHelloEvent_ctor(char* self, BGSLocation* a2, TESObjectREFR* refA, long long refB);  // 1405304f0
extern "C" unsigned char Actor_ShouldSkipFallOutBehavior(Actor* self, unsigned int axis);  // 140674970
extern "C" DetectionState* Actor_RequestDetectionState(Actor* self, Actor* a, unsigned b);  // 1406a2300
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* v, float t);  // 1406a5bf0
extern "C" bool Actor_ComputePathLookAtPoint(char* self, float minValue, float maxValue, float a4, char* outBuf);  // 1406a7360
extern "C" void Actor_GetBestDefaultHeadTrackTarget(Actor* self, char** out);  // 1406b4ec0
extern "C" float AIProcess_GetHeadTrackChangeTimer(AIProcess* a);  // 1406f4510
extern "C" void AIProcess_SetHigh_HeadTrackTargetTimer(char* a, float b);  // 1406f4540
extern "C" float sub_1406fd960(char* a);
extern "C" void AIProcess_SetHigh_SceneHeadTrackTimer(char* a, float b);  // 1406fd980
extern "C" void sub_1406fe690(char* a, char* b);
extern "C" void sub_1406fe770(char* a);
extern "C" void AIProcess_RemoveHeadTrackTarget(AIProcess* self, long long ref);  // 1406fee40
extern "C" unsigned char sub_1406fefa0(AIProcess* a);
extern "C" unsigned* AIProcess_GetHeadtrackTarget(AIProcess* a, unsigned* out);  // 1406ff050
extern "C" unsigned* AIProcess_GetCurrentHeadTrackTarget(AIProcess* a, unsigned* out, unsigned idx);  // 1406ff0a0
extern "C" unsigned AIProcess_GetCurrentHeadTrackType(AIProcess* a);  // 1406ff0e0
extern "C" unsigned char sub_140723560(char* a);
extern "C" void sub_140723580(char* a);
extern "C" float DAT_14209eb40;
extern "C" float DAT_14209ff08;
extern "C" float DAT_14209ff50;
extern "C" float DAT_1420a1018;
extern "C" float DAT_1420a1030;
extern "C" unsigned DAT_1420b3a74;
extern "C" unsigned char DAT_1420b6a90;
extern "C" int DAT_1420b6aa8;
extern "C" float DAT_1420b6ac0;
extern "C" float DAT_1420b6ad8;
extern "C" float DAT_1420b6af0;
extern "C" float DAT_1420b6b08;
extern "C" float DAT_1420b6b20;
extern "C" float DAT_1420b6b38;
extern "C" float DAT_1420b6b50;
extern "C" unsigned DAT_143230774;
extern "C" int DAT_143242774;
namespace {

struct Vec3 {
    float x, y, z;
};

// drops one reference held at p+0x20; the object's vtable slot 1 frees it when the count reaches zero
__forceinline void ReleaseRef_1406b3f20(char* p) {
    if (p) {
        char* rc = p + 0x20;
        long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
        if (((prev - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

// scope guard: releases the held pointer when the function returns
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        ReleaseRef_1406b3f20(p);
    }
};

}
extern "C" void* AIProcess_GetMovementRotation(void* p);  // 1407233b0
extern "C" char* DAT_14219dec8;
extern "C" float sub_1406e29f0(char* a);
extern "C" char* ActorValueStorage_GetModifiers(char* self, char key);  // 1406e3500
extern "C" unsigned long long sub_140738d00(char* a, char* b, float c);
extern "C" unsigned char sub_140738cd0(char* a, unsigned int b, unsigned int* c);
namespace {
struct TagScope_1406c4cb0 {
    unsigned int* p;
    unsigned int old;
    TagScope_1406c4cb0(char* base, unsigned int v) : p((unsigned int*)base), old(*(unsigned int*)base) { *p = v; }
    ~TagScope_1406c4cb0() { *p = old; }
};
}
extern "C" bool CombatGroup_IsTarget_18c50(Struct_140818870* self, Character* key);  // 140818c50
extern "C" char DAT_1431e7950[];
extern "C" void* AIProcess_GetAttackData(AIProcess*);  // 140700c60
struct ActionInput;
struct Obj_1406cbdb0;
extern "C" char Actor_IsBlocking(Actor* self);  // 1406aef60
extern "C" void* Actor_GetWeaponPosition(Actor* self, bool b);  // 1406c9fa0
extern "C" Character* Actor_FindMeleeTarget(Actor* self);  // 1406cc490
extern "C" unsigned char CombatUtilities_IsTargetWithinStrikeAngle(long long* param_1, TESObjectREFR* param_2, float* param_3, float* param_4, long long param_5, float param_6, float* param_7, char param_8);  // 140867ca0
extern "C" void AIProcess_SaveWeaponLastPos(AIProcess* a, bool b, void* c);  // 1406f6690
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, void** outValue);  // 1402e6710
extern "C" bool RefrInteraction_GetTargetAsActor(void* p, void** out);  // 14078c890
namespace {
struct PGuard {
    char* p;  // src: GUESS (medium) -- ref-counted holder filled by sub_1402e6710
    PGuard() : p(0) {}
    ~PGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_PGuard_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" char RefrInteraction_GetActor(void*, void*);  // 14078c980
namespace {
struct Lk_1406d33d0 {
    void* p;  // src: GUESS (medium)
    explicit Lk_1406d33d0(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~Lk_1406d33d0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
struct Ref {
    char* p;  // src: GUESS (medium)
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_Ref_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void BaseExtraList_GetExtraByType_0x47(char* a);  // 140164140
extern "C" float AIProcess_GetAlphaMult(AIProcess* a);  // 1407270a0
extern "C" float AIProcess_GetFadeAlpha(AIProcess* a);  // 1406fe5d0
extern "C" float DAT_14185f4d4;
namespace {
typedef char* (*GetPtrFn)(char*);
__forceinline char* getp140164140(char* a) { return ((GetPtrFn)BaseExtraList_GetExtraByType_0x47)(a); }
}
extern "C" char DAT_1420a9710;
extern "C" float ProcessLists_GetSystemTimeClock(long long);  // 140780eb0
extern "C" float VATS_GetPlayerUpdateMult(long long, float, void*, void*);  // 1408082d0
extern "C" void Actor_UpdateBleedout(long long*, float);  // 1406cf240
extern "C" int AIProcess_GetCurrentVoiceState(long long process);  // 140700020
extern "C" void Actor_UpdateShout(long long*, float);  // 1406d8eb0
extern "C" void MagicTarget_UpdateTarget(long long*, float);  // 1405d2080
extern "C" void Actor_RestoreHealth_c45b0(long long*, float);  // 1406c45b0
extern "C" void Actor_RestoreHealth_c4620(long long*, float);  // 1406c4620
extern "C" void sub_1406c4730(long long*, float);
extern "C" float sub_140700100(long long process);
extern "C" void Actor_DecayVoiceRecoveryTime(long long*, float);  // 1406c47a0
extern "C" void MemoryManager_FreeBlock_0ba70(long long, unsigned long long);  // 14010ba70
extern "C" float sub_140701420(long long process);
extern "C" void AIProcess_SetDialogueTarget(long long, float);  // 140701440
extern "C" void sub_14023e450(long long);
extern "C" long long TESObjectREFR_GetContainer(long long*);  // 1402e8660
extern "C" void TESContainer_GetContainerWeight(TESContainer*);  // 1401e0a80
namespace {
struct TagScope_1406d7850 {
    unsigned s;
    TagScope_1406d7850() {
        s = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x5f;
    }
    ~TagScope_1406d7850() { core1_tlsAllocTag = s; }
};
}
extern "C" TESCombatStyle* Actor_GetCombatStyle(Actor* self);  // 1406c8000
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float Actor_GetBoundRadius(Actor* self);  // 140685900
extern "C" float DAT_1420a1d20;
extern "C" float DAT_1420a1d38;

// sub_1403ccaa0  name: Actor::IsTargetable  // src: GUESS (confidence: medium) (checks two actor state flags 0x200 set, 0x400 clear, an extra-data flag, and returns a boolean valid)
// sub_1403ccaa0 -- bool: sub_1406e1530(this+0xc0, 0x200) && !sub_1406e1530(this+0xc0, 0x400), and (unless flag bit1 of +0x204)
// !(locked sub_1401573e0(this+0x70, 0xa9)). Lock = this+0x88 (null-checked release). Compile: -EHs + lock guard.
char Actor::IsTargetable() {
    SKD_FN(1403ccaa0);
    if (!ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*this), 0x200) || ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*this), 0x400)) return 0;
    if (((unsigned char)(this->boolFlags >> 1) & 1) == 0) {
        BaseExtraList* extraList = (BaseExtraList*)(&this->extraList);  // ExtraDataList block at +0x70
        char locked;  // src: GUESS (medium) (result of the locked check)
        {
            Lk lk((unsigned char*)&((ExtraDataList*)extraList)->_lock);  // lock sits at +0x88
            locked = BaseExtraList_HasExtra(extraList, 0xa9);
        }
        if (locked) return 0;
    }
    return 1;
}

// sub_1406742a0  name: Actor::IsRunning  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406742a0 -- fetch the interface object v3 = (*(self+0x150))->vfunc[3](p, &DAT_143350af0); fill a 0x2c-byte
// record through (self+0xc0)->vfunc[8](self+0xc0, rec) (zeroed first); if both succeed, with t = (DAT_1420a03e8 + 1) * 0.5
// return v3->vfunc[1](v3) >= (1 - t) * rec[4] + rec[5] * t  (floats at record +0x10/+0x14).
bool Actor::IsRunning() {
    SKD_FN(1406742a0);
    MovementControllerNPC* movementCtrl = this->movementController;  // src: GUESS (medium)
    IMovementQueryDeltas* interfaceObj = 0;  // src: GUESS (low)
    if (movementCtrl) interfaceObj = (IMovementQueryDeltas*)((char* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(movementCtrl))->GetInterface_3)((char*)movementCtrl, IMovementQueryDeltas_TypeString);
    float record[12];  // src: GUESS (medium)
    for (int idx = 0; idx < 10; ++idx) record[idx] = 0.0f;  // src: GUESS (high)
    record[10] = 0.0f;
    if (!interfaceObj) return false;
    char* actorState = (char*)&static_cast<ActorState&>(*this);  // src: GUESS (medium)
    if (!((IMovementState*)actorState)->DoGetCurrentMaxSpeeds((void*)record)) return false;
    float one = kFloat_1_copy10;  // src: GUESS (high)
    float blend = (fJogInterpolationBetweenWalkAndRun + one) * kFloat_0p5_copy3;  // src: GUESS (medium)
    float threshold = (one - blend) * record[4];  // src: GUESS (medium)
    threshold = threshold + record[5] * blend;
    float currentSpeed = ((IMovementQueryDeltas*)interfaceObj)->GetMovementSpeed();  // src: GUESS (low)
    return currentSpeed >= threshold;
}

// sub_1406756b0  name: Actor::IsGhost  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406756b0 -- b = this->+0x40->+0x30 sub-object ->vf[0x28](); under the lock this+0x88 (sub_140ce3250 / null-checked 3510)
// c = sub_1401573e0(this+0x70, 0x1f); if (!c) return b; o = this->+0xf8; if (!o) return sub_140164790(this+0x70);
// return o->+0x50 ? (o->+0x50->+0x2c >> 20) & 1 : 0. Compile: -EHs + lock guard.
unsigned char Actor::IsGhost() {
    SKD_FN(1406756b0);
    // sub-object at +0x30 of the object referenced by this->data; its vtable slot 0x28 gives the base flag
    Struct_1406756b0_ownerSub* ownerSub = (Struct_1406756b0_ownerSub*)(((char*)this->data.objectReference) + 0x30);  // src: GUESS (medium)
    unsigned char baseFlag = ((unsigned char (*)(void*))(*(const TESActorBaseData_vtbl**)ownerSub)->GetIsGhost)(ownerSub);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    char hasFlag1f;  // src: GUESS (low)
    {
        // read under the actor's lock (+0x88 of this)
        ExtraDataList* lockBase = (ExtraDataList*)&this->extraList;  // src: COMMONLIB (TESObjectREFR::extraList)
        Lk_1406756b0 lk(&lockBase->_lock);  // src: COMMONLIB (ExtraDataList::_lock)
        hasFlag1f = BaseExtraList_HasExtra((BaseExtraList*)lockBase, 0x1f);
    }
    if (!hasFlag1f) return baseFlag;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return ExtraDataList_GetGhost(&this->extraList);
    CachedValues* procData = process->cachedValues;  // src: GUESS (medium)
    if (!procData) return 0;
    return (unsigned char)(procData->flags >> 0x14) & 1;
}

// sub_140676c60  name: Actor::SetParentCell  // src: COMMONLIB (vtable slot 0x98: void SetParentCell(TESObjectCELL* a_cell) override)
// Sets the cell/actor link at +0x60 to newCell, releasing the old cell's state and refreshing the new cell's data.
void Actor::SetParentCell(TESObjectCELL* apCell /* name src: FO4_PDB */) {
    SKD_FN(140676c60);
    TESObjectCELL* oldCell = this->parentCell;  // src: GUESS (high)
    // Nothing to do when the cell link is unchanged.
    if (((char*)apCell) != (char*)oldCell) {
        if (!((pSaveLoadGame->globalFlags >> 1) & 1) && !*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x5d8)) {
            if (oldCell && (*(char*)&oldCell->cellFlags & 1) && TESObjectCELL_IsLastLockListActorLeaving(oldCell, this)) {
                float scale = kFloat_Max;  // src: GUESS (low)
                oldCell->EnumReferencesCloseToPoint(NiPoint3_ZERO, scale, NiPoint3_ZERO, scale, (void*)AIProcessUtils_LockDoorsatLocation, this);
                TESObjectCELL_SetWarnToLeave(oldCell, 0);
            }
            this->vendorFaction = nullptr;
        }
        this->TESObjectREFR::SetParentCell(apCell);
        if (apCell) {
            bhkCharacterController* procState = 0;  // src: GUESS (low)
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            if (process && (procState = AIProcess_GetCharController(process)) != 0) {
                float speedScaled = this->GetRelevantWaterHeight() * kFloat_0p0142875;  // src: GUESS (low)
                procState->waterHeight = speedScaled;
                if ((this->race->data.flags & 0x80) && hkpCharacterContext_getState((char*)&procState->context) == 5) {
                    if (this->GetRelevantWaterHeight() == kFloat_NegMax) {
                        if (this->loadedData) {
                            float waterHeight = g_tes->GetWaterHeight(&this->data.location, 0);  // src: GUESS (medium)
                            this->loadedData->relevantWaterHeight = waterHeight;
                        }
                    }
                }
            } else {
                LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium)
                if ((!loaded || !(*(char*)&loaded->flags & 1)) && (*(Actor_vtbl**)this)->Get3D2(this)  // src: COMMONLIB (Actor::Get3D2, slot 0x70)
                    && (!oldCell || (unsigned char)(oldCell->cellState - 6) > 1u) && (unsigned char)(apCell->cellState - 6) <= 1u) {
                    this->InitHavok();
                }
            }
        }
    }
}

// sub_140677190  name: Actor::GetLinearVelocity  // src: COMMONLIB (vtable slot 0x86: void GetLinearVelocity(NiPoint3& a_velocity) const override)
// sub_140677190: copy 12-byte record from a1->[0xf8] resolved block (+0x180) or global default into a2; returns third dword.
char Actor::GetLinearVelocity(void* velocity__p /* src: GUESS (high) */) {
    SKD_FN(140677190);
    unsigned int* velocity = (unsigned int*)velocity__p;
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    unsigned int* record;  // src: GUESS (medium)
    if (process) {
        bhkCharacterController* resolved = AIProcess_GetCharController(process);  // src: GUESS (medium)
        record = (unsigned int*)&resolved->cachedLinearVelocityX;
        if (resolved)
            goto copy;
    }
    record = (unsigned int*)NiPoint3_ZERO;  // fallback: global default record
copy:
    velocity[0] = record[0];
    velocity[1] = record[1];
    unsigned int z = record[2];  // src: GUESS (low)
    velocity[2] = z;
    return z;
}

// sub_14067a7e0  name: Actor::Update  // src: COMMONLIB (vtable slot 0xad: virtual void Update(float a_delta))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14067a7e0 -- (self, float dt): per-frame character-state update for an actor whose process record (+0x60) is in
// state 7 and which has a parent/cell object (vfunc +0x380).  Roughly, in order:
//   * dt >= 900 -> sub_140727240(rec, 1) and bail;
//   * clear the "sit-down" request bit (flag 0x40 of +0x204), firing the TESActionData (action 0x4d via
//     sub_140154440) for movement-types 0xe00000/0x1000000;  sub_140691b20 / sub_1406b5520;
//   * record bookkeeping on the high-process object (sub_140722110): the ground-contact cache (+0x31d/+0x314/+0x318)
//     and sub_141064c90 with the camera vector from sub_1408f89b0;  sub_140727550; sub_140424410 gates;
//   * sound handle upkeep for the actor's list at +0x70 (sub_140164b80 / sub_1401612a0 / sub_140cc9xxx);
//   * the "carry"/"AI-driven" flag (+0x160) vs sub_1403ccaa0, firing action 2 when it changes;
//   * the swim/fall state machine on the character controller's value waterDepth = sub_140685c30((TESObjectREFR*)(...)): thresholds 0.01 / 0.7 /
//     0.875 drive flags in +0xe8 / +0x204 / the process record (+0x218, +0x21c, +0x25c, +0x240), the drowning/splash
//     sounds ("NPCHumanDrowning", "CWaterHumanoid"), the splash particle (sub_1404aeaf0) and fall/land actions;
//   * finally the head-tracking part for movement-type 0x200000 and the bookkeeping at LABEL_121d.
// Written from the asm (labels are the retail offsets).  Hex-Rays drops many xmm arguments here; see the calls.
void Actor::Update_14067a7e0(float dt) {
    SKD_FN(14067a7e0);
    AIProcess* rec;  // rbx / v3 = ((char*)this)[0xf8]
    Opaque_14067a7e0_cellObj* cellObj;  // rdi = vcall 0x380
    BSFaceGenAnimationData* ref;  // r12
    unsigned char isInCombat;
    TESObjectWEAP* weapon;
    TESObjectCELL* process;  // [rbp-0x78]
    SH attackHandle, h50, h60, h70;
    bhkCharacterController* charController;
    float waterDepth, v38, v49, fadj, zero;
    bool r13b, sil, bl, b1c0;
    bool dil;
    unsigned eax_;
    char act[0x60];
    float mat[9];
    float pos3[3];
    float f80;
    Struct_14067a7e0_rbx* rbx;
    unsigned saveTag;

    zero = 0.0f;
    rec = this->currentProcess;
    cellObj = (Opaque_14067a7e0_cellObj*)((char* (*)(char*))vf(this, SlotOf(Actor, Get3D2)))((char*)this);
    ref = (BSFaceGenAnimationData*)((char* (*)(char*))vf(this, SlotOf(Actor, GetFaceGenAnimationData)))((char*)this);
    if (ref) _InterlockedIncrement((volatile long*)&ref->_refCount);
    isInCombat = ((unsigned char (*)(char*))vf(this, SlotOf(Actor, IsInCombat)))((char*)this);
    weapon = this->GetCurrentWeapon(0);
    attackHandle.id = 0xffffffffu;
    attackHandle.b = 0;
    attackHandle.x = 0;
    process = this->parentCell;
    if (!cellObj) goto L1270;
    if (!process) goto L1270;
    if (process->cellState != 7) goto L1270;
    if (dt >= kFloat_900) {
        if (!rec) goto L1270;
        AIProcess_SetForceNextUpdate((char*)rec, 1);
        goto L1270;
    }
    // Lf7
    if ((this->boolFlags >> 6) & 1) {
        unsigned t = this->actorState1.lifeState & 0x1e00000;
        if (t == 0xe00000 || t == 0x1000000) {
            TESForm* action = BGSDefaultObjectManager_GetDefaultObject(0x4d);
            fireAction(act, 0, (char*)this, action);
        }
        // (a path that skips the action does not reload +0x204 -- same value anyway)
        this->boolFlags = this->boolFlags & 0xffffffbfu;
    }
    // L19f
    Actor_SetTrespassing((char*)this);
    Actor_UpdateSprinting_b5520(this);
    rec = this->currentProcess;
    charController = 0;
    if (!rec) goto L2e2;
    charController = AIProcess_GetCharController(rec);
    if (!charController) goto L2e2;
    if (((char*)this) != (char*)g_pPlayer) {
        float cameraPos[3];
        cameraPos[0] = 0.0f;
        cameraPos[1] = 0.0f;
        cameraPos[2] = 0.0f;
        PlayerCamera_pInstance->GetCameraPosition(cameraPos, 0, 0);
        bhkCharacterController_UpdateDistanceToTarget(charController, cameraPos, cellObj);
    }
    // L20b
    if (!Actor_IsAttacking_cb920((char*)this)) goto L2d1;
    if (!this->IsMovementAnimationDriven()) goto L2d1;
    {
        unsigned h = this->currentCombatTarget;
        char* hnd = 0;
        unsigned grp;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, (long long**)&hnd);
        rbx = (Struct_14067a7e0_rbx*)hnd;
        if (!rbx) {
            grp = 0;
        } else {
            AIProcess* hr = (AIProcess*)rbx->currentProcess;
            bhkCharacterController* x = (bhkCharacterController*)(hr ? (char*)AIProcess_GetCharController(hr) : 0);
            if (hr && x) {
                unsigned tmp[2];
                ((void (*)(char*, unsigned*))(*(const bhkCharacterController_vtbl**)x)->GetCollisionFilterInfo)((char*)x, tmp);  // class: GUESS (confidence: medium) (read, not recorded)
                grp = tmp[0] >> 16;
            } else {
                grp = 0;
            }
        }
        charController->stickyCollisions = 1;
        if (grp != charController->stickyCollisionGroup) charController->numCollisions = 0;
        charController->stickyCollisionGroup = grp;
        if (rbx) {
            char* o = (char*)&rbx->handleRefObject;
            int old = _InterlockedExchangeAdd((volatile long*)&((Struct_14067a7e0_o_b*)o)->refCount[0], -1);
            if (((old - 1) & 0x3ff) == 0) ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    goto L2e2;
L2d1:
    charController->stickyCollisions = 0;
    *(unsigned long long*)&charController->numCollisions = 0;
L2e2:
    rec = this->currentProcess;
    if (!rec) goto L358;
    AIProcess_TryReserveProjectileClones(rec);
    {
        unsigned f = this->actorState1.lifeState;
        if ((f & 0x3c000) == 0x1c000) goto L33b;
        if ((f & 0x1e00000) == 0x600000) goto L33b;
    }
    if (!ref) goto L358;
    if (((unsigned char (*)(char*, int))vf(this, SlotOf(Actor, IsDead)))((char*)this, 0)) goto L358;
    if (ref->dead == 0) goto L358;
    ref->ToggleCompositeEffect(0, 0);
    goto L358;
L33b:
    if (!ref) goto L358;
    if (ref->dead != 0) goto L358;
    ref->ToggleCompositeEffect(1, 0);
L358:
    if (((unsigned char (*)(char*, int))vf(this, SlotOf(Actor, IsDead)))((char*)this, 0)) goto L4af;
    if (!weapon) goto L4af;
    if (weapon->attackLoopSound == nullptr) goto L4af;
    if (!Actor_IsAttacking_cb920((char*)this)) goto L479;
    if (this->actorState1.lifeState & 0xe000000) goto L479;
    if (!Actor_IsAttacking_cb920((char*)this)) goto L4af;
    {
        char* list = (char*)&this->extraList;
        ExtraDataList_GetWeaponAttackSound(list, &attackHandle.id);
        if (!BSSoundHandle_IsValid((int*)&attackHandle)) {
            char* o = ((char* (*)(char*))vf(this, SlotOf(Actor, GetFireNode)))((char*)this);
            if (!o) o = ((char* (*)(char*))vf(this, SlotOf(Actor, Get3D2)))((char*)this);
            BSISoundDescriptor* rbx2 = (BSISoundDescriptor*)((Struct_14067a7e0_attackLoopSound*)weapon->attackLoopSound)->soundDescriptor;
            BSAudioManager_GetSoundHandle((char*)BSAudioManager_GetSingleton_ca610(), &attackHandle, (char*)rbx2, 0);
            attackHandle.b = 1;
            BSSoundHandle_SetObjectToFollow((int*)&attackHandle, (NiNode*)o);
            BSSoundHandle_SetPosition_c99c0(&attackHandle, this->data.location.x, this->data.location.y, this->data.location.z);
        } else {
            if (!BSSoundHandle_IsPlaying(&attackHandle)) BSSoundHandle_Play((int*)&attackHandle);
        }
        ExtraDataList_SetWeaponAttackSound(list, &attackHandle);
    }
    goto L4af;
L479: {
    char* list = (char*)&this->extraList;
    ExtraDataList_GetWeaponAttackSound(list, &attackHandle.id);
    if (BSSoundHandle_IsPlaying(&attackHandle)) BSSoundHandle_Stop(&attackHandle);
    ExtraDataList_SetWeaponAttackSound(list, &attackHandle);
}
L4af:
    dil = false;
    if (((char*)this) == (char*)g_pPlayer) goto L60c;
    {
        TESPackage* rec30 = 0;
        AIProcess* processRec = this->currentProcess;
        bool bll = false;
        if (processRec) rec30 = processRec->GetPackageThatIsRunning();
        if (isInCombat) {
            bll = this->combatController->forcedStance != 0;
        } else {
            if (rec30 && ((((unsigned char)rec30->packData.packType - 8) & 0xf7) == 0)) {
                // skip
            } else {
                AIProcess* animProcess = this->currentProcess;
                if (animProcess) AIProcess_GetAnimAction(animProcess, 1);
            }
            {
                PackageProcedureNodeState* u = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this->currentProcess);
                if ((this->actorState2.weaponState >> 2) & 1) {
                    bll = true;
                } else if (u && ((u->stateId >> 0x11) & 1)) {
                    bll = true;
                } else if ((this->boolBits >> 0x1a) & 1) {
                    if ((g_pPlayer)->IsTargetable() && PlayerCharacter_IsActorFollowingEscortingPlayer(g_pPlayer, this)) bll = true;
                }
            }
        }
        if ((char)bll == this->IsTargetable()) goto L60c;
        this->ResetAIProcessFlags();
        Struct_14067a7e0_sing* sing = (Struct_14067a7e0_sing*)BGSDefaultObjectManager_func();
        Opaque_14067a7e0_act2* act2 = (Opaque_14067a7e0_act2*)(sing->hasStateAction ? sing->stateAction : 0);
        fireAction(act, 2, (char*)this, act2);
    }
L60c:
    sub_140724370(this->currentProcess, this);
    {
        Struct_1406756b0_ownerSub* lightOwner = (Struct_1406756b0_ownerSub*)sub_1402e7560((char*)this);
        if (lightOwner && lightOwner->unk00) ShadowSceneNode_UpdateLight(g_pMainShadowSceneNode, (long long)lightOwner->unk00);
    }
    NiBlendTransformInterpolator_bsAlwaysBlend = 0;
    if (!charController) goto L10da;
    if (((Struct_14067a7e0_DAT_14219e5c0*)UI_pInstance)->numPausesGame > 0) goto L10da;
    if (((unsigned char (*)(char*, int))vf(this, SlotOf(Actor, IsDead)))((char*)this, 0)) goto L10da;
    waterDepth = Actor_IsPointDeepUnderWater(this, this->data.location.z, process);
    r13b = waterDepth >= kFloat_0p01_copy3;
    sil = waterDepth >= kFloat_0p7;
    bl = waterDepth >= kFloat_0p875;
    v38 = sub_140421400(0x32);
    if ((this->boolBits >> 0x12) & 1) {
        b1c0 = false;
    } else {
        b1c0 = true;
        if (!r13b) b1c0 = false;
    }
    if (sil)
        charController->flags |= 0x800000u;
    else
        charController->flags &= 0xff7fffffu;
    {
        unsigned e = this->boolFlags;
        unsigned oldTop = e >> 0x1f;
        unsigned ecx;
        if (r13b)
            this->boolBits |= 0x40000u;
        else
            this->boolBits &= 0xfffbffffu;
        ecx = this->boolBits;
        if (bl)
            e |= 0x80000000u;
        else
            e &= 0x7fffffffu;
        this->boolFlags = e;
        if ((unsigned char)oldTop) {
            if (!bl) {
                if (!(fActorLeaveWaterBreathTimer > this->underWaterTimer)) {
                    ecx |= 0x1000000u;
                    this->boolBits = ecx;
                    if (this->currentProcess) this->currentProcess->QueueDialogueToSay(this, 7, 0x66, 0);
                }
                this->boolFlags = this->boolFlags & 0x7fffffffu;
            } else {
                this->underWaterTimer = appTimer_2 + this->underWaterTimer;
                goto L7a8;
            }
        }
        *(unsigned int*)&this->underWaterTimer = 0;
    }
L7a8:
    zero = 0.0f;
    {
        float one = kFloat_1_copy10;
        bool skipBreath;  // al
        if (waterDepth > zero) {
            skipBreath = false;
            if (!bl)
                skipBreath = true;
            else if (((unsigned char (*)(char*))vf(&static_cast<MagicTarget&>(*this), SlotOf(MagicTarget, IsInvulnerable)))((char*)&static_cast<MagicTarget&>(*this)))
                skipBreath = true;
            else {
                float w = ((float (*)(char*, int))vf(&static_cast<ActorValueOwner&>(*this), SlotOf(ActorValueOwner, GetActorValue)))((char*)&static_cast<ActorValueOwner&>(*this), 0x39);
                if (fabsf(w) > kFloat_0p0001) skipBreath = true;
            }
        } else {
            unsigned ecx = this->race->data.flags;
            if ((ecx >> 8) & 1)
                skipBreath = true;
            else if (!((ecx >> 6) & 1))
                skipBreath = true;
            else if ((ecx >> 7) & 1)
                skipBreath = true;
            else
                skipBreath = false;
        }
        if (skipBreath) {
            fadj = v38;
            goto L810;
        }
        // L8a0
        v49 = AIProcess_GetBreathTimer(this->currentProcess) - appTimer_2;
        if (v49 >= zero) goto La0a;
        if (((char*)this) != TESObjectREFR_pPlayerRefr) goto L9ff;
        {
            float tw = ((float (*)(char*, int))vf(&static_cast<ActorValueOwner&>(*this), SlotOf(ActorValueOwner, GetBaseActorValue)))((char*)&static_cast<ActorValueOwner&>(*this), 0x18);
            float k = GamePlayFormulas_SwimBreathDamage(tw);
            this->DoDamage(k * appTimer_2, 0, 0);
        }
        h60.id = 0xffffffffu;
        h60.b = 0;
        h60.x = 0;
        ExtraDataList_GetSound(&this->extraList, (int*)&h60);
        if (!BSSoundHandle_IsValid((int*)&h60)) {
            h50.id = 0xffffffffu;
            h50.b = 0;
            h50.x = 0;
            BGSSoundDescriptorForm* snd = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a70("NPCHumanDrowning");
            if (snd) {
                char* rb = (char*)&static_cast<BSISoundDescriptor&>(*snd);
                BSAudioManager_GetSoundHandle((char*)BSAudioManager_GetSingleton_ca610(), &h50, rb, 0x11);
                if (((long long (*)(char*, int))vf(this, SlotOf(Actor, Get3D1)))((char*)this, 0)) {
                    BSSoundHandle_SetPosition_c99c0(&h50, this->data.location.x, this->data.location.y, this->data.location.z);
                    BSSoundHandle_SetObjectToFollow((int*)&h50, (NiNode*)((char* (*)(char*))vf(this, SlotOf(Actor, Get3D2)))((char*)this));
                }
                BSSoundHandle_Play((int*)&h50);
            }
            h60.id = h50.id;
            h60.b = h50.b;
            h60.x = h50.x;
            ExtraDataList_SetSoundHandle((char*)&this->extraList, &h60);
        }
        Actor_TriggerPain(this, false, true);
    L9ff:
        fadj = 0.0f;
        goto L810;
    La0a:
        if (((char*)this) == (char*)g_pPlayer) {
            fadj = v49;
            goto L810;
        }
        v49 = (v49 < v38) ? v49 : v38;  // minss
        {
            float moveSpeed = this->GetMovementSpeed_140692800((char*)2, 0);
            float z = this->GetRelevantWaterHeight();
            z = z - this->data.location.z;
            z = z / moveSpeed;
            z = z * kFloat_1p5;
            z = z + one;
            if (v49 >= z) {
                fadj = v49;
                goto L810;
            }
        }
        if (Actor_SwimsOnly((char*)this)) {
            fadj = v49;
            goto L810;
        }
        {
            AIProcess* processRec = this->currentProcess;
            if (processRec) {
                Struct_14067a7e0_r1* animProcess = (Struct_14067a7e0_r1*)processRec->GetPackageThatIsRunning();
                if (animProcess && animProcess->packageType == 0x1d) {
                    fadj = v49;
                    goto L810;
                }
            }
        }
        saveTag = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x70;
        {
            TESPackage* a = (TESPackage*)TESPackage_CreatePackage(0x1d);
            char tmpObj[0x18];
            a->SetPackType(0x1d);
            a->packData.packFlags |= 6u;
            PackageLocation_ctor_a3370(tmpObj);
            ((PackageLocation*)tmpObj)->SetLocReference(this);
            a->SetPackageLocation((PackageLocation*)tmpObj);
            a->CalculateProcedureType(0);
            // vslot 0x6f8 = Actor::PutCreatedPackage(package, tempPackage, createdPackage): retail passes r8b = r9b = 1
            ((void (*)(char*, void*, bool, bool))(*(const Actor_vtbl**)this)->PutCreatedPackage)((char*)this, a, true, true);  // class: GUESS (confidence: medium) (read, not recorded)
            PackageLocation_dtor_a3460(tmpObj);
        }
        core1_tlsAllocTag = saveTag;
        fadj = v49;
        goto L810;
    }
L810:
    AIProcess_SetHigh_BreathTimer(this->currentProcess, fadj);
    {
        float v3a = ((float (*)(char*, int))vf(&static_cast<ActorValueOwner&>(*this), SlotOf(ActorValueOwner, GetActorValue)))((char*)&static_cast<ActorValueOwner&>(*this), 0x3a);
        if (v3a != 0.0f) goto Ledc;
    }
    dil = false;
    if (((unsigned char (*)(char*))vf(this, SlotOf(Actor, Is3rdPersonVisible)))((char*)this))
        *(unsigned int*)&charController->swimFloatHeight = 0x3fcccccdu;
    else
        charController->swimFloatHeight = g_Actor_Update_7a7e0_float;
    {
        bool hasMoveMode = ((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)((char*)&static_cast<ActorState&>(*this), (char*)0x400);
        char* st = (char*)&charController->context;
        if (!sil) {
            if (!hasMoveMode && hkpCharacterContext_getState(st) != 5) {
                if (!b1c0) goto L106c;
                if (kFloat_0p5_copy3 >= charController->fallTime) goto L106c;
                {
                    float fallVelocity = charController->outVelocity.unk08;
                    if (fallVelocity >= kFloat_Neg1) goto L106c;
                    float volumeScale = kFloat_1_copy10;
                    if (fallVelocity > kFloat_Neg50) {
                        volumeScale = fallVelocity * kFloat_Neg0p02;
                        float sq = volumeScale * volumeScale;
                        volumeScale = volumeScale * sq;
                    }
                    if (!((char* (*)(char*))vf(this, SlotOf(Actor, Get3D2)))((char*)this)) goto L106c;
                    h70.id = 0xffffffffu;
                    h70.b = 0;
                    h70.x = 0;
                    BSAudioManager_GetSoundHandleByName((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), (uint32_t*)&h70, "CWaterHumanoid", 0x11);
                    if (BSSoundHandle_IsPlaying(&h70)) goto L106c;
                    Struct_14067a7e0_rb* rb = (Struct_14067a7e0_rb*)&this->data.location;
                    BSSoundHandle_SetPosition_c99c0(&h70, *(float*)rb, rb->y, rb->z);
                    BSSoundHandle_SetVolume(&h70, volumeScale);
                    BSSoundHandle_Play((int*)&h70);
                    TESObjectCELL* pr = process;
                    if (!pr->GetWaterType()) goto L106c;
                    {
                        char* o = (char*)pr->GetWaterType();
                        if (((unsigned char (*)(char*))vf(o, SlotOf(TESForm, GetDangerous)))(o)) goto L106c;  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    pos3[0] = *(float*)rb;
                    pos3[1] = rb->y;
                    pos3[2] = rb->z;
                    pos3[2] = this->GetRelevantWaterHeight();
                    {
                        float ang = GetRandomFloat01();
                        __m128 sc = sincosf_a8050(ang);
                        float sinAngle = _mm_cvtss_f32(sc);
                        float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                        mat[0] = cosAngle;
                        mat[1] = sinAngle;
                        mat[2] = 0.0f;
                        unsigned nb = *(unsigned*)&sinAngle ^ 0x80000000u;
                        mat[3] = *(float*)&nb;
                        mat[4] = cosAngle;
                        mat[5] = kVec4_0_0_0_1[0];
                        mat[6] = kVec4_0_0_0_1[1];
                        mat[7] = kVec4_0_0_0_1[2];
                        mat[8] = kVec4_0_0_0_1[3];
                    }
                    BSTempEffectParticle_Spawn_aeaf0(pr, kFloat_1_copy10, sSplashParticles, mat, pos3, fSplashScale1, 1, 0);
                    {
                        Struct_14067a7e0_o* o = (Struct_14067a7e0_o*)((char* (*)(char*))vf(this, SlotOf(Actor, Get3D2)))((char*)this);
                        BGSWaterCollisionManager_PlaySplashEffects_249c0(o->unkF0, (float*)rb);
                    }
                    goto L106c;
                }
            }
            // Ldc2
            if (!((charController->flags >> 8) & 1) && hkpCharacterContext_getState(st) != 2) {
                if (r13b) goto L1076;
                charController->wantState = 2;
                goto L10da;
            }
            // Ldf6
            if (Actor_SetSwimming(this, 0) && hkpCharacterContext_getState(st) != 2) charController->wantState = 0;
            {
                AIProcess* rp = this->currentProcess;
                void** equippedSlot = (void**)rp->GetEquippedSlotIfType0x1f(0);
                if (equippedSlot) {
                    void** equippedItem = (void**)this->currentProcess->GetEquippedSlotIfType0x1f(0);
                    this->AttachTorch((TESObjectLIGH*)*equippedItem, 0);
                }
            }
            {
                void** equippedSlot = (void**)this->currentProcess->GetEquippedSlotIfType0x1f(1);
                if (equippedSlot) {
                    void** equippedItem = (void**)this->currentProcess->GetEquippedSlotIfType0x1f(1);
                    this->AttachTorch((TESObjectLIGH*)*equippedItem, 1);
                    this->ResetAIProcessFlags();
                    goto L106c;
                }
            }
            if ((long long)this->currentProcess) {
                InventoryChanges* o = this->MakeInventoryChanges();
                long long* res = InventoryChanges_GetWornItem((InventoryChanges*)o, this->race->data.shieldObject, 1, 0, 0);
                if (res) AIProcess_Set3DUpdateFlag(this->currentProcess, (void*)1);
            }
            this->ResetAIProcessFlags();
            goto L106c;
        }
        // sil set
        if (hasMoveMode) {
            if (hkpCharacterContext_getState(st) == 0) charController->wantState = 5;
            *(unsigned int*)&charController->fallStartHeight = 0;
        } else {
            Actor_SetSwimming(this, 1);
            charController->wantState = 5;
            this->RemoveTorch(1);
            this->RemoveTorch(0);
            this->ResetAIProcessFlags();
            *(unsigned int*)&charController->fallStartHeight = 0;
        }
        goto L106c;
    }
Ledc:
    dil = true;
    *(unsigned int*)&charController->swimFloatHeight = 0x3dcccccdu;
    {
        char* st = (char*)&charController->context;
        unsigned contextState = hkpCharacterContext_getState(st);
        float mf = kFloat_NegMax;
        if (contextState == 5 && this->loadedData->relevantWaterHeight == mf) {
            float c = g_tes->GetWaterHeight(&this->data.location, 0);
            this->loadedData->relevantWaterHeight = c;
        }
        if (!Actor_SetSwimming(this, sil)) goto L106c;
        this->ResetAIProcessFlags();
        if (hkpCharacterContext_getState(st) == 5 && !r13b) {
            charController->wantState = 0;
            *(unsigned*)&this->loadedData->relevantWaterHeight = 0xff7fffffu;
            goto L10da;
        }
        if (hkpCharacterContext_getState(st) == 5) goto L106c;
        if (!r13b) goto L10da;
        if (!(kFloat_1_copy10 > charController->outVelocity.unk08)) goto L106c;
        {
            float zz = this->GetRelevantWaterHeight();
            if (zz == mf) {
                float c = g_tes->GetWaterHeight(&this->data.location, 0);
                this->loadedData->relevantWaterHeight = c;
            }
        }
        charController->wantState = 5;
        {
            Struct_14067a7e0_sing* sing = (Struct_14067a7e0_sing*)BGSDefaultObjectManager_func();
            Opaque_14067a7e0_act3* act3 = (Opaque_14067a7e0_act3*)(sing->hasSwimAction ? sing->swimAction : 0);
            fireAction(act, 2, (char*)this, act3);
        }
    }
L106c:
    if (!r13b) goto L10da;
    if (dil) goto L10da;
L1076: {
    char* o = (char*)process->GetWaterType();
    if (!o) goto L10da;
    if (!((unsigned char (*)(char*))vf(o, SlotOf(TESForm, GetDangerous)))(o)) goto L10da;  // class: GUESS (confidence: medium) (read, not recorded)
    float k = appTimer_2;
    char* fullName = (char*)&((Struct_14067a7e0_o_b*)o)->fullName[0];
    unsigned short cnt = ((unsigned short (*)(char*))vf(fullName, SlotOf(TESFullName, GetFullNameLength)))(fullName);  // class: GUESS (confidence: medium) (read, not recorded)
    float amt = (float)(int)(unsigned)cnt * k;
    if (!(amt > 0.0f)) goto L10da;
    this->DoDamage(amt, 0, 0);
    Actor_TriggerPain(this, true, true);
}
L10da:
    if ((this->actorState1.lifeState & 0x1e00000) != 0x200000) goto L11c0;
    {
        float volumeScale = this->currentProcess->hourLastProcessed;
        float cur = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
        if (cur >= volumeScale) {
            cur = cur - volumeScale;
            volumeScale = cur;
        } else {
            volumeScale = volumeScale + kFloat_23;
            volumeScale = volumeScale - cur;
        }
        float lim = Calendar_GetTimeScale(Calendar_pInstance) * kFloat_0p0025;
        bool flag = lim > volumeScale;
        char* o = ((char* (*)(char*))vf(this, SlotOf(Actor, Get3D2)))((char*)this);
        if (o) {
            if (((void* (*)(char*))vf(o, SlotOf(NiObject, AsNode)))(o)) Actor_ClearPath(this);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (ref) {
            if (ref->dead == 0) {
                AIProcess* animProcess = this->currentProcess;
                bool skip = false;
                if (animProcess) {
                    Struct_140672e30* hh = (Struct_140672e30*)AIProcess_GetSoundHandle(animProcess, 0);
                    if (BSSoundHandle_IsValid((int*)hh)) skip = true;
                }
                if (!skip) ref->ToggleCompositeEffect(1, 0);
            }
        }
        if (!flag || !ref || !ref->changedLastUpdate) TESForm_SetHavokDeath(this, 1);
    }
    goto L121d;
L11c0:
    if (((unsigned char (*)(char*, int))vf(this, SlotOf(Actor, IsDead)))((char*)this, 0)) {
        AIProcess* rr = this->currentProcess;
        if (AIProcess_GetGreetingTimer(rr) == kFloat_Max) AIProcess_SetGreetingTimer(this->currentProcess, 0.0f);
        float k = appTimer_2;
        float cur = AIProcess_GetGreetingTimer(this->currentProcess);
        AIProcess_SetGreetingTimer(this->currentProcess, cur - k);
    }
L121d:
    Actor_UpdateCombatData(this);
    {
        unsigned c = this->actorState2.weaponState;
        if ((c & 0xe0) == 0x20 || (c & 0xe0) == 0x80) {
            ((void (*)(char*, bool))(*(const Actor_vtbl**)this)->DrawWeaponMagicHands)((char*)this, (c & 0xe0) == 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    if (this->raceSwitchFlags & 2) {
        Actor_UpdateSprinting_b72c0(this);
        this->raceSwitchFlags &= 0xfd;
    }

L1270:
    if (ref) {
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1) ((void (*)(char*))(*(const BSFaceGenAnimationData_vtbl**)ref)->DeleteThis)((char*)ref);
    }
}

// sub_1406861a0  name: Actor::GetNormalizedAcceleration  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetNormalizedAcceleration: 1 divided by the race's acceleration rate, 1 for a rate near 0)
// sub_1406861a0 -- 1.0 / (float at (*(self+0x1f8))+0x120), or 1.0 when null or |value| <= DAT_1417ed698.
float Actor::GetNormalizedAcceleration() {
    SKD_FN(1406861a0);
    TESRace* race = this->race;
    float defaultResult = kFloat_1_copy10;  // src: GUESS (medium) returned when race or value is unusable
    if (race) {
        float value = race->data.accelerate;  // src: GUESS (low) float field of race record
        if (fabsf(value) > kFloat_0p0001) return defaultResult / value;
    }
    return defaultResult;  // src: GUESS (low)
}

// sub_1406861e0  name: Actor::GetNormalizedDeceleration  // src: FO4_PDB (order: between 1406861a0 and 140686220; position, no other candidate close, 2 direct neighbours paired; FO4 size 42, here 52)
// sub_1406861e0 -- 1.0 / (float at (*(self+0x1f8))+0x124), or 1.0 when null or |value| <= DAT_1417ed698.
float Actor::GetNormalizedDeceleration() {
    SKD_FN(1406861e0);
    TESRace* raceData = this->race;  // src: GUESS (medium) race-object base pointer, read at +0x124
    float defaultValue = kFloat_1_copy10;  // src: GUESS (medium) 1.0 fallback constant
    if (raceData) {
        float value = raceData->data.decelerate;  // src: GUESS (medium) float field at race +0x124
        if (fabsf(value) > kFloat_0p0001) return defaultValue / value;
    }
    return defaultValue;  // src: GUESS (low)
}

// sub_140686220  name: Actor::GetNormalizedAngleAcceleration  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetNormalizedAngleAcceleration: 1 divided by the race's angular acceleration rate, 1 for a rate near 0)
// sub_140686220 -- 1.0 / (float at (*(self+0x1f8))+0x15c), or 1.0 when null or |value| <= DAT_1417ed698.
float Actor::GetNormalizedAngleAcceleration() {
    SKD_FN(140686220);
    TESRace* race = this->race;  // src: GUESS (medium) race record, field at +0x1f8
    float result = kFloat_1_copy10;  // src: GUESS (medium) default 1.0
    if (race) {
        float value = race->data.angleAccelerate;  // src: GUESS (medium) divisor stored in race record
        // Guard against near-zero divisors; keep the default result.
        if (fabsf(value) > kFloat_0p0001) return result / value;
    }
    return result;
}

// sub_140687080  name: Actor::EndInterruptPackage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140687080 -- reference teardown/detach ("unload") for object `self` (ext = self->+0xf8, the extra-data block) under alloc-tag
// scope 0x70. Unless `quick`, runs self->vfunc[0x6d0/8](); notifies sub_1406ea020/sub_1406f5180 (and the global tracker
// DAT_1431df408), clears the cached (char*)DAT_143230778->+0x6c0 if it equals ext->+0x20, tells the world (sub_140790b40(sub_1406a5540(self))),
// and for the owner (ext->+0x20, validated by sub_14049c4d0) switches on its type byte (+0x24): 0x17 decrements a counter (+0xf8);
// 0x22 scans a linked list (sub_140164df0(self+0x70)) for the matching free node (target resolved like sub_14067ea40) and claims it;
// 0x25/0x26 on the global player ref DAT_1431df300 call sub_1407559f0. Finally self->vfunc[0x58/8](0), sub_1406e99e0/sub_1406eac50,
// sub_1406e8240 if nothing else owns it, and for type 0x18 self->vfunc[0x250/8]() -> sub_1403a7de0(r, self, 3, true). Compile: -EHs + TagScope.
void Actor::EndInterruptPackage(char quick) {
    SKD_FN(140687080);
    TagScope_140687080 tag(0x70);
    AIProcess* ext = this->currentProcess;
    if (!ext) return;
    // virtual teardown hook, skipped on the quick path
    if (quick == 0) this->EndDialogue();
    ext = this->currentProcess;
    if (ext) AIProcess_SetAlert(ext, 0);
    if (AIProcess_QTalkingtoPC(this->currentProcess)) MenuTopicManager_SpeakerShutMenu(MenuTopicManager_pInstance, this, true);
    TESPackage* owner = this->currentProcess->currentPackage.package;
    PlayerCharacter* g = g_pPlayer;
    void* target = 0;
    // drop the cached global reference if it points at this owner
    if ((char*)owner == (char*)g->closestConversation) g->closestConversation = nullptr;
    ActorMover_ClearLookAtTarget(this->GetCurrentActorMover());
    TESPackage* a = AIProcess_GetRunOncePackage((Struct_1406e8240*)this->currentProcess);
    if (a && (quick == 0 || a->packData.packType != 0x1c)) {
        unsigned char t = a->packData.packType;
        if (t > 0x29 || ((0x28004000000ull >> t) & 1) == 0) this->currentProcess->ClearRunOncePackage(this);
    }
    if (!owner) return;
    if (!owner->IsInterruptPackage()) return;
    unsigned char ty = (unsigned char)(char)owner->packData.packType;
    if (ty == 0x17) {
        (((Struct_140687080_owner_2*)owner)->activeCount) -= 1;
    } else if (ty == 0x22) {
        // find and claim the matching free node in the owner's list
        Struct_140339670* it = (Struct_140339670*)ExtraDataList_GetPlayerCrimeList(&this->extraList);
        if (!(((char*)&this->boolFlags)[2] & 1)) {
            Struct_140687080_p* p = (Struct_140687080_p*)ExtraDataList_GetFactionChangesExtra(&this->extraList);
            if (!p || ((target = p->faction) == 0 && p->hasOverride == 0)) {
                Struct_140687080_q* q = (Struct_140687080_q*)this->data.objectReference;
                if (q) target = q->crimeFaction;
            }
        }
        for (;;) {
            if (!it) goto done;
            Struct_14068fb70* node = (Struct_14068fb70*)(it->item);
            if (!node) goto done;
            if (node->crimeType <= 1 && (void*)node->crimeFaction == target && node->breported == 0) {
                Actor_AddCrimeTrackingFactionCrimeGold(this, node);
                if (target) this->currentProcess->CallforHelp(this, node);
                node->breported = 1;
                break;
            }
            it = it->next;
        }
    } else if ((ty == 0x25 || ty == 0x26) && ((char*)this) == ((void*)TESObjectREFR_pPlayerRefr)) {
        g_pPlayer->SetAIDriven(0);
    }
done:
    this->RemoveChange(0);
    AIProcess_ClearCurrentPackage(this->currentProcess, this);
    this->currentProcess->LoadPackageFromExtraData(this);
    // release the process only when no owner remains attached
    if (this->currentProcess->currentPackage.package == nullptr) {
        if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) AIProcess_CheckforNewPackage((Struct_1406e8240*)this->currentProcess, this, 0);
    }
    if (ty == 0x18) {
        Actor* r = (Actor*)(this->GetCurrentScene());
        if (r) ((BGSScene*)r)->EvaluateOutsideActorAction(this, 3, true);
    }
}

// sub_140689370  name: Actor::Move  // src: COMMONLIB (vtable slot 0xc8: virtual bhkCharacterController* Move(float a_arg2, const NiPoint3& a_position))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140689370 -- (self, float dt, float* delta): apply a movement delta to an actor whose havok character-proxy
// record (sub_140722110(self[0xf8]), "rec") exists.  Without self[0x68] the position is just pushed to the rec
// (vfunc +0x18, pos * 0.0142875).  Otherwise: sanitise the delta (and self+0x48 rotation) with sub_140edbd10, gather
// per-body callbacks (sub_1406bb800 over rec[0x2f8], 0x40-byte entries with a live +0x38), decide whether the
// proxy-driven path applies (flag A: class flag 0x200 or movement type 0x1200000) and hand the rotated delta to
// the proxy (vfunc +0x10 reads its velocity, sub_141065c60 / sub_141064d20 / sub_141066290 apply the motion block
// SD {dt, rot[3], vel[3], f, b}), updating swimming/fall sounds & actions, the standing check
// (sub_1401a53d0) and finally vfunc +0x548 (set position).  Returns rec (or 0).
// Written from the asm; labels are retail offsets.
void* Actor::Move(float dt, float* moveDelta /* src: GUESS (medium) */) {
    SKD_FN(140689370);
    float pos[3];  // [rsp+0x30] src: GUESS (medium) actor position copy
    float moveVel[3];  // [rsp+0x40] src: GUESS (medium) sanitised delta
    float vecBuf[4];  // [rsp+0x60] src: GUESS (low) scratch vector / proxy velocity
    float vecBuf2[4];  // [rbp-0x60] src: GUESS (low) scratch vector
    SDBlock sd;
    char act[0x60];
    bhkCharacterController* rec;  // rsi
    Struct_140689370_rotPtr* rotPtr;  // src: GUESS (medium) this+0x48 rotation
    unsigned moveMode;  // src: GUESS (low) bits 0xe-0x12 of flags
    bool flagA, isPlayer, hasTarget, bl;  // src: GUESS (medium)
    int moveResult;
    unsigned eax_;
    char* rbx;
    Struct_140689370_v31* body;
    bhkRefObject* r8p;
    bool r14b;
    bool inAirState;

    pos[0] = this->data.location.x;
    pos[1] = this->data.location.y;
    pos[2] = this->data.location.z;
    rec = 0;
    if (this->currentProcess) rec = AIProcess_GetCharController(this->currentProcess);
    if (this->loadedData != nullptr) goto Le6;
    if (!rec) return 0;
    vecBuf[0] = pos[0] * kFloat_0p0142875;
    vecBuf[1] = pos[1] * kFloat_0p0142875;
    vecBuf[2] = pos[2] * kFloat_0p0142875;
    vecBuf[3] = 0.0f;
    ((void (*)(char*, float*, unsigned char, int))(*(const bhkCharacterController_vtbl**)rec)->SetPositionImpl)((char*)rec, vecBuf, 1, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    return 0;

Le6:
    moveVel[0] = moveDelta[0];
    moveVel[1] = moveDelta[1];
    moveVel[2] = moveDelta[2];
    if (!NiPoint3_IsOk(moveVel)) {
        moveVel[0] = (*(float*)&NiPoint3_ZERO);
        moveVel[1] = g_HighProcessData_ctor_float;
        moveVel[2] = g_HighProcessData_ctor_float_2;
    }
    rotPtr = (Struct_140689370_rotPtr*)((char*)this + offsetof(Actor, data.angle));
    if (!NiPoint3_IsOk((float*)rotPtr)) TESObjectREFR_SetAngle((TESObjectREFR*)(void*)this, &(*(float*)&NiPoint3_ZERO));
    {
        TESRace* cls = this->race;
        if (cls && ((cls->data.flags >> 9) & 1)) {
            moveMode = *(unsigned*)((char*)this + offsetof(Actor, actorState1.lifeState));
            flagA = true;
        } else {
            moveMode = *(unsigned*)((char*)this + offsetof(Actor, actorState1.lifeState));
            flagA = ((moveMode & 0x1e00000) == 0x1200000);
        }
    }
    isPlayer = (((char*)this) == TESObjectREFR_pPlayerRefr);
    moveMode = (moveMode >> 0xe) & 0xf;
    hasTarget = false;
    if (rec) {
        char* o = ((char* (*)(char*))vf_140689370(rec, SlotOf(bhkCharacterController, GetBodyImpl)))((char*)rec);
        if (o) {
            char* bodyEntity = ((char* (*)(char*))vf_140689370(rec, SlotOf(bhkCharacterController, GetBodyImpl)))((char*)rec);
            Struct_140689370_p* p = (Struct_140689370_p*)&((hkpEntity*)bodyEntity)->collidable.shape;
            if (p->broadPhaseType == 1) {
                Opaque_140689370_t* t = (Opaque_140689370_t*)((char*)p + (long long)(signed char)p->ownerOffset);
                if (t) hasTarget = true;
            }
        }
    }
    moveResult = 1;
    {
        AIProcess* processRec = this->currentProcess;
        if (processRec) {
            Struct_140689370_r12* proxyController = (Struct_140689370_r12*)AIProcess_GetCharController(processRec);
            if (proxyController && ((long long (*)(char*))vf_140689370(proxyController, SlotOf(bhkCharacterController, GetWorldImpl)))((char*)proxyController)) {  // class: GUESS (confidence: medium) (read, not recorded)
                Actor* ctx = this;  // [rbp-0x68] = (char*)this, passed as &ctx
                char* base = proxyController->impacts;
                if (base) {
                    char* end = (char*)&((Struct_140689370_base_el*)base)[(unsigned long long)proxyController->impactCount];
                    Struct_140689370_it* it = (Struct_140689370_it*)base;
                    bool found = false;
                    while ((char*)it < end && !found) {
                        if (it->isActive)
                            found = true;
                        else
                            ++it;
                    }
                    int res = 1;
                    while ((char*)it != end && res == 1) {
                        res = ProcessDamageImpactsVisitor_call((char**)&ctx, *(void**)it, ((Struct_140689370_it_2*)it)->hitData);
                        ++it;
                        while ((char*)it < end && !it->isActive) ++it;
                    }
                }
            }
        }
    }
    moveResult = 1;
    r14b = flagA;
    if (flagA) goto L394;
    if (!((unsigned char (*)(char*))vf_140689370(((Struct_140689370_this*)this)->unk38, SlotOf(IAnimationGraphManagerHolder, ShouldUpdateAnimation)))((char*)&static_cast<IAnimationGraphManagerHolder&>(*this))) goto L394;  // class: GUESS (confidence: medium) (read, not recorded)
    if (((char*)this) == TESObjectREFR_pPlayerRefr) goto L394;
    if (((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)((char*)&static_cast<ActorState&>(*this), (char*)0x400)) goto L394;
    {
        TESObjectCELL* pr = this->parentCell;
        if (pr && ((pr->formFlags >> 0xd) & 1)) goto L394;
    }
    if (moveMode != 0) goto L394;
    rbx = 0;
    if (((Struct_140689370_DAT_1431a5720*)VATS_pInstance)->mode == 4 && VATS_GetFirstQueuedCommand(VATS_pInstance)) rbx = ((Struct_140689370_DAT_1431a5720*)VATS_pInstance)->target;
    if (rbx == (char*)this) goto L394;
    eax_ = Actor_SnapToNavmeshAndUpdateController(this, pos, moveVel, moveMode);
    moveResult = eax_;
    if (eax_ != 1) goto L1052;

L394:
    if (!rec) goto L5a8;
    {
        body = (Struct_140689370_v31*)((char* (*)(char*))vf_140689370(rec, SlotOf(bhkCharacterController, GetBodyImpl)))((char*)rec);
        *(char**)&vecBuf2[0] = (char*)body;
        if (!body) goto L5a8;
        Struct_140689370_p* p = (Struct_140689370_p*)&body->collidable;
        if (p->broadPhaseType == 1 && ((char*)p + (long long)(signed char)p->ownerOffset) != 0) {
            Struct_140689370_r14* rigidBody = (Struct_140689370_r14*)((Struct_140689370_rec*)rec)->rigidBody;
            Struct_140689370_r12* proxyController = (Struct_140689370_r12*)rigidBody->proxyController;
            if (proxyController && proxyController->unk28 == 0) {
                Struct_140689370_a* a = (Struct_140689370_a*)((char* (*)(char*))vf_140689370(rigidBody, SlotOf(bhkRigidBody, GetWorld1)))((char*)rigidBody);  // class: GUESS (confidence: medium) (read, not recorded)
                Opaque_140689370_rcx0* rcx0 = (Opaque_140689370_rcx0*)(a ? a->worldWrapper : 0);
                Struct_140689370_rbx2* rbx2;
                if (rcx0) {
                    rbx2 = (Struct_140689370_rbx2*)((char* (*)(void*))vf_140689370(rcx0, SlotOf(bhkWorld, GetWorld2)))(rcx0);  // class: GUESS (confidence: medium) (read, not recorded)
                    *(char**)&vecBuf[0] = (char*)rbx2;
                    if (rbx2 && rbx2->worldWrapper) bhkWorld_LockForWrite(rbx2->worldWrapper);
                } else {
                    rbx2 = 0;
                    *(char**)&vecBuf[0] = 0;
                }
                *(int*)&vecBuf[2] = 1;
                hkpCharacterRigidBody_setListener((char*)proxyController, (char*)((Struct_140689370_rec*)rec)->listener);
                if (rbx2 && rbx2->worldWrapper) bhkWorld_UnlockForWrite(rbx2->worldWrapper);
                {
                    Struct_140689370_res* res = (Struct_140689370_res*)((rigidBody->proxyController) ? hkpCharacterRigidBody_getRigidBody(rigidBody->proxyController) : 0);
                    Struct_140689370_a* h = res->world;
                    *(char**)&vecBuf[0] = (char*)h;
                    *(int*)&vecBuf[2] = 1;
                    if (h && h->worldWrapper) bhkWorld_LockForWrite(h->worldWrapper);
                    hkpRigidBody* rigidEntity = (hkpRigidBody*)((rigidBody->proxyController) ? hkpCharacterRigidBody_getRigidBody(rigidBody->proxyController) : 0);
                    rigidEntity->Activate();
                    ((void (*)(char*, void*))vf_140689370(&rigidEntity->motion, SlotOf(hkpMaxSizeMotion, setLinearVelocity)))((char*)&rigidEntity->motion, kVec4_Zero_copy2);
                    char* bodyEntity = (rigidBody->proxyController) ? hkpCharacterRigidBody_getRigidBody(rigidBody->proxyController) : 0;
                    hkpEntity_Activate(bodyEntity);
                    ((void (*)(char*, void*))(*(const hkpMotion_vtbl**)&((Struct_140403a50_unk08*)bodyEntity)->unk150)->setAngularVelocity)((char*)&((hkpEntity*)bodyEntity)->motion, kVec4_Zero_copy2);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (h && h->worldWrapper) bhkWorld_UnlockForWrite(h->worldWrapper);
                }
                // (retail reloads [rbp-0x60] below)
            }
        }
        body = (Struct_140689370_v31*)*(char**)&vecBuf2[0];
        rotPtr = (Struct_140689370_rotPtr*)&this->data.angle;
        r14b = flagA;
        r8p = (bhkRefObject*)body->wrapper;
        if (!r8p) goto L5a8;
        if (moveMode != 0) goto Lde7;
        if (!(rec->flags & 0x20000)) {
            Struct_140689370_a48* referencedObj = (Struct_140689370_a48*)r8p->referencedObject;
            Struct_140689370_a49* objData = (Struct_140689370_a49*)(referencedObj ? (char*)&referencedObj->collidable : 0);
            unsigned filterInfo = 0;
            if (referencedObj && objData) filterInfo = objData->filterInfo;
            if ((filterInfo & 0x7f) == 0x1e && ((filterInfo >> 0xf) & 1)) bhkWorldObject_SetCollisionFilter(r8p, filterInfo & 0xffff7fffu);
        }
        goto L5b1;
    }

L5a8:
    if (moveMode != 0) goto Lde7;
L5b1:
    moveMode = 0;
    if (!rec) goto Ld2c;
    bl = isPlayer;
    if (bl) {
        if (r14b)
            rec->flags |= 0x8000000u;
        else
            rec->flags &= 0xf7ffffffu;
    }
    if (this->ShouldBeRagdolled()) {
        if (!((long long (*)(char*))vf_140689370(rec, SlotOf(bhkCharacterController, GetWorldImpl)))((char*)rec)) goto Ld2c;
    }
    // L601
    sd.dt = dt;
    sd.rot[0] = rotPtr->angleX;
    sd.rot[1] = rotPtr->angleY;
    sd.rot[2] = rotPtr->angleZ;
    sd.vel[0] = moveVel[0];
    sd.vel[1] = moveVel[1];
    sd.vel[2] = moveVel[2];
    sd.b = 1;
    if (!bl) {
        char* o = ((char* (*)(char*))vf_140689370(this, SlotOf(Actor, Get3D2)))((char*)this);
        if (o) {
            BSFadeNode* fadeNode = (BSFadeNode*)(((char* (*)(char*))vf_140689370(o, SlotOf(NiObject, AsFadeNode)))(o));  // class: GUESS (confidence: medium) (read, not recorded)
            if (fadeNode) {
                NiCamera* arg = (NiCamera*)Main_WorldRootCamera();
                sd.b = fadeNode->ShouldUpdate(arg, kFloat_0p8_copy2);
            }
            bl = isPlayer;
        }
    }
    {
        unsigned ecx = rec->flags;
        float K2 = kFloat_69p99125;
        if ((ecx >> 0xb) & 1) {
            float ang = ((float (*)(char*, int))vf_140689370(this, SlotOf(Actor, GetHeading)))((char*)this, 0);
            __m128 sc = sincosf_a8050(ang);
            float sinAngle = _mm_cvtss_f32(sc);
            float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
            float negSin = -sinAngle;
            float z = moveVel[2];
            float x = moveVel[0];
            float y = moveVel[1];
            float ny = (x * negSin) + (y * cosAngle);
            float nx = (cosAngle * x) + (y * sinAngle);
            moveVel[0] = nx;
            moveVel[1] = ny;
            moveVel[2] = z;
            pos[0] = pos[0] + nx;
            pos[1] = pos[1] + ny;
            pos[2] = pos[2] + z;
            ((void (*)(char*, float*, unsigned char))(*(const bhkCharacterController_vtbl**)rec)->GetPositionImpl)((char*)rec, vecBuf, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            float gx = vecBuf[0] * K2;
            float gy = vecBuf[1] * K2;
            float gz = vecBuf[2] * K2;
            float deltaX = pos[0] - gx;
            float deltaY = pos[1] - gy;
            float deltaZ = pos[2] - gz;
            moveVel[0] = deltaX;
            moveVel[1] = deltaY;
            moveVel[2] = deltaZ;
            sd.vel[0] = (cosAngle * deltaX) + (deltaY * negSin);
            sd.vel[1] = (deltaY * cosAngle) + (sinAngle * deltaX);
            sd.vel[2] = deltaZ;
            ecx = rec->flags;
        }
        if (ecx & 0x6000000) {
            ecx &= 0xffffffdfu;
            rec->flags = ecx;
        }
        rec->pitchMult = fQuadrupedPitchMult_HAVOK * appTimer_2;
        {
            float s = (moveVel[0] * moveVel[0]) + (moveVel[1] * moveVel[1]);
            s = s + (moveVel[2] * moveVel[2]);
            if (s > 0.0f && this->currentProcess)
                sd.f = AIProcess_GetCurrentMovementSpeed(this->currentProcess);
            else
                sd.f = 0.0f;
        }
        if (r14b) {
            bhkCharacterController_MoveImmobile((char*)rec, (char*)&sd, bl);
            goto Lb29;
        }
        {
            unsigned st = hkpCharacterContext_getState((char*)&rec->context);
            inAirState = (st == 2) || (hkpCharacterContext_getState((char*)&rec->context) == 1) || ((int)rec->wantState == 1);
        }
        {
            float fallSpeed = rec->outVelocity.unk08;
            float scaledFall = fallSpeed * K2;
            moveResult = rec->Move((char*)&sd);
            if (inAirState) {
                if (hkpCharacterContext_getState((char*)&rec->context) == 2 || hkpCharacterContext_getState((char*)&rec->context) == 1) {
                    // L9c6
                    if (rec->outVelocity.unk08 * K2 > 0.0f) goto La9c;
                    if (((char*)this) == TESObjectREFR_pPlayerRefr) {
                        PlayerControls_DoAction(PlayerControls_pInstance, 0x39, 2);
                        goto La9c;
                    }
                    Struct_140689370_sing* sing = (Struct_140689370_sing*)BGSDefaultObjectManager_func();
                    void* defaultAction = sing->hasFallAction ? sing->fallAction : 0;
                    ActionInput_ctor(act, 2, this, defaultAction, 0);
                } else {
                    IAnimationGraphManagerHolder_SetGraphVariable(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &FixedStrings_GetSingleton()->velocityZ, scaledFall);
                    if (((char*)this) == TESObjectREFR_pPlayerRefr) {
                        PlayerControls_DoAction(PlayerControls_pInstance, 0x3a, 2);
                        goto La9c;
                    }
                    Struct_140689370_sing* sing = (Struct_140689370_sing*)BGSDefaultObjectManager_func();
                    void* defaultAction = sing->hasLandAction ? sing->landAction : 0;
                    ActionInput_ctor(act, 2, this, defaultAction, 0);
                }
                ActionOutput_ctor((char*)&((Struct_140689370_act*)act)->actionOutput[0]);
                ((Struct_140689370_act*)act)->unk58 = 0;
                *(void**)act = vtbl_1418058f8;
                TESActionData_Process(act);
                *(void**)act = vtbl_1418058c0;
                BSFixedString_Release((clib::BSFixedString*)&((Struct_140689370_act*)act)->eventName[0]);
                BSFixedString_Release((clib::BSFixedString*)&((Struct_140689370_act*)act)->actionOutput[0]);
                ActionInput_dtor_f3900(act);
            }
        }
    La9c:
        if (((char*)this) == TESObjectREFR_pPlayerRefr && hkpCharacterContext_getState((char*)&rec->context) == 5 && kFloat_0p5_copy3 > rec->swimFloatHeight) {
            vecBuf[0] = this->data.location.x;
            vecBuf[1] = this->data.location.y;
            vecBuf[2] = this->data.location.z;
            float lim = this->GetRelevantWaterHeight() - kFloat_10;
            if (!(vecBuf[2] >= lim)) {
                vecBuf[2] = lim;
                ((void (*)(char*, float*, unsigned char))(*(const Actor_vtbl**)this)->SetPosition)((char*)this, vecBuf, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
        r14b = flagA;
    }

Lb29: {
    float K2 = kFloat_69p99125;
    unsigned recFlags = rec->flags;
    if ((recFlags >> 5) & 1) {
        vecBuf[0] = 0.0f;
        vecBuf[1] = 0.0f;
        vecBuf[2] = 0.0f;
        ((void (*)(char*, float*, unsigned char))(*(const bhkCharacterController_vtbl**)rec)->GetPositionImpl)((char*)rec, vecBuf2, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        vecBuf[0] = vecBuf2[0] * K2;
        vecBuf[1] = vecBuf2[1] * K2;
        vecBuf[2] = vecBuf2[2] * K2;
        float h = bhkCharacterController_GetRadius((char*)rec);
        h = h * K2;
        h = h * kFloat_2_copy2;
        vecBuf[2] = vecBuf[2] + h;
        ((void (*)(char*, float*, unsigned char))(*(const Actor_vtbl**)this)->SetPosition)((char*)this, vecBuf, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        recFlags = rec->flags;
    }
    if ((recFlags >> 0xb) & 1) goto L169;
    ((void (*)(char*, float*, unsigned char))(*(const bhkCharacterController_vtbl**)rec)->GetPositionImpl)((char*)rec, vecBuf, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    pos[0] = vecBuf[0] * K2;
    pos[1] = vecBuf[1] * K2;
    pos[2] = vecBuf[2] * K2;
    {
        unsigned f = this->actorState1.lifeState & 0x1c0000;
        if (f != 0 && f != 0x140000) goto L169;
    }
    if ((*(unsigned char*)&rec->flags & 1) && !r14b) this->SetHeading(sd.rot[2]);
    {
        unsigned char outb = 0;
        BGSFootIkRaycastInterfaceDB_GetCastResults(BGSFootIkRaycastInterfaceDB_pInstance, this, (char*)&outb);
        if ((g_tes)->interiorCell != nullptr) goto L169;
        if ((rec->flags >> 8) & 1) goto L169;
        if (outb != 0) goto L169;
        float landHeight = 0.0f;
        (g_tes)->GetLandHeight(pos, (unsigned*)&landHeight);
        if (landHeight - pos[2] > kFloat_30) {
            pos[2] = landHeight;
            ((void (*)(char*, float*, unsigned char))(*(const Actor_vtbl**)this)->SetPosition)((char*)this, pos, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    goto L169;
}

Ld2c: {
    float ang = ((float (*)(char*, int))vf_140689370(this, SlotOf(Actor, GetHeading)))((char*)this, 0);
    __m128 sc = sincosf_a8050(ang);
    float sinAngle = _mm_cvtss_f32(sc);
    float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    float y = moveVel[1];
    float x = moveVel[0];
    float nx = (y * sinAngle) + (cosAngle * x);
    float ny = ((-sinAngle) * x) + (y * cosAngle);
    float z = moveVel[2];
    moveVel[0] = nx;
    moveVel[1] = ny;
    moveVel[2] = z;
    pos[0] = pos[0] + nx;
    pos[1] = pos[1] + ny;
    pos[2] = pos[2] + z;
    if (rec) sub_1406c2bb0((char*)rec, &(*(float*)&NiPoint3_ZERO));
}
    goto L169;

Lde7: {
    float xs, ys, zs;
    bool al_ = ((unsigned char (*)(char*, int))vf_140689370(this, SlotOf(Actor, IsDead)))((char*)this, 0);
    if (al_ && !r14b) {
        float ang = ((float (*)(char*, int))vf_140689370(this, SlotOf(Actor, GetHeading)))((char*)this, 0);
        __m128 sc = sincosf_a8050(ang);
        float sinAngle = _mm_cvtss_f32(sc);
        float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        float y = moveVel[1];
        float x = moveVel[0];
        float nx = (y * sinAngle) + (cosAngle * x);
        float ny = ((-sinAngle) * x) + (y * cosAngle);
        float z = moveVel[2];
        moveVel[0] = nx;
        moveVel[1] = ny;
        moveVel[2] = z;
        pos[0] = pos[0] + nx;
        pos[1] = pos[1] + ny;
        pos[2] = pos[2] + z;
        xs = nx;
        ys = ny;
        zs = z;
    } else {
        zs = moveVel[2];
        ys = moveVel[1];
        xs = moveVel[0];
    }
    if (moveMode == 0) goto L169;
    sd.dt = dt;
    sd.rot[0] = rotPtr->angleX;
    sd.rot[1] = rotPtr->angleY;
    sd.rot[2] = rotPtr->angleZ;
    sd.vel[0] = xs;
    sd.vel[1] = ys;
    sd.vel[2] = zs;
    sd.f = 0.0f;
    sd.b = 1;
    {
        float ang = ((float (*)(char*, int))vf_140689370(this, SlotOf(Actor, GetHeading)))((char*)this, 0);
        __m128 sc = sincosf_a8050(ang);
        float sinAngle = _mm_cvtss_f32(sc);
        float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        float y = moveVel[1];
        float x = moveVel[0];
        float nx = (y * sinAngle) + (cosAngle * x);
        float ny = ((-sinAngle) * x) + (y * cosAngle);
        float z = moveVel[2];
        moveVel[0] = nx;
        moveVel[1] = ny;
        moveVel[2] = z;
        pos[0] = pos[0] + nx;
        pos[1] = pos[1] + ny;
        pos[2] = pos[2] + z;
    }
    if (!rec) goto L169;
    bhkCharacterController_MoveImmobile((char*)rec, (char*)&sd, false);
    {
        float a = this->data.angle.z * kFloat_Neg0p5;
        __m128 sc = sincosf_a8050(a);
        float sinAngle = _mm_cvtss_f32(sc);
        float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        vecBuf[0] = 0.0f;
        vecBuf[1] = 0.0f;
        vecBuf[2] = sinAngle;
        vecBuf[3] = cosAngle;
        bhkCharacterController_ApplyRotation(rec, vecBuf);
    }
    vecBuf2[0] = pos[0] * kFloat_0p0142875;
    vecBuf2[1] = pos[1] * kFloat_0p0142875;
    vecBuf2[2] = pos[2] * kFloat_0p0142875;
    vecBuf2[3] = 0.0f;
    ((void (*)(char*, float*, unsigned char, int))(*(const bhkCharacterController_vtbl**)rec)->SetPositionImpl)((char*)rec, vecBuf2, 1, 0);  // class: GUESS (confidence: medium) (read, not recorded)
}

L169:
    eax_ = moveResult;
    if (eax_ == 1) goto L172;
L1052:
    if (!hasTarget) return rec;
    if (eax_ != 0) return rec;
L172:
    vecBuf[0] = pos[0];
    vecBuf[1] = pos[1];
    vecBuf[2] = pos[2];
    {
        Actor* obj = (Actor*)&(*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this));
        ((void (*)(char*, float*, char*))vf_140689370(obj, SlotOf(BSTEventSink, ProcessEvent)))((char*)obj, vecBuf, rec ? (char*)&rec->sinks : 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return rec;
}

// sub_14068c170  name: Actor::GetShouldAttackActor  // src: FO4_PDB (order: between 14068c060 and 14068c5e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1255, here 1125)
unsigned char Actor::GetShouldAttackActor(Actor* other /* src: GUESS (high) */, int mode /* src: GUESS (medium) */, unsigned char cacheMode /* src: GUESS (medium) */) {
    SKD_FN(14068c170);
    int resultBuf = 0;  // src: GUESS (medium) -- written through &resultBuf to the sub_14038cff0 hook
    unsigned selfHandle, otherHandle;  // src: GUESS (medium)
    PlayerCharacter* selfActorRef;  // src: GUESS (medium)
    PlayerCharacter* otherActorRef;  // src: GUESS (medium)
    if (mode == -1 || ((char*)other) == (char*)this) return 0;

    PlayerCharacter* selfCtrl;  // src: GUESS (medium) -- controlling actor for this
    bool looked = false;
    if ((this->boolBits >> 0x1a) & 1) {
        selfCtrl = g_pPlayer;
    } else if (!(((unsigned char*)&this->boolFlags)[2] & 1)) {  // byte 2 of Actor::boolFlags (+0x206)
        selfCtrl = 0;
    } else {
        AIProcess* selfRecHandle = this->currentProcess;  // src: GUESS (medium)
        if (selfRecHandle)
            selfRecHandle->GetCommandingActor(&selfHandle);
        else
            selfHandle = BSUntypedPointerHandle_16_10_hNull;
        selfActorRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&selfHandle, (long long**)&selfActorRef);
        looked = true;
        selfCtrl = selfActorRef;
    }
    if (looked) release((char*)selfActorRef);

    unsigned char playerFlag = AIProcess_GetEndAlarmOnActor(((char*)g_pPlayer->currentProcess));  // src: GUESS (low)
    if (selfCtrl) {
        if (((char*)other) == (char*)g_pPlayer && !playerFlag &&
            ((((this->boolBits >> 0x1a) & 1) &&
              (((this->boolFlags >> 0xb) & 1) || (Actor_IsAngryWithPlayer(this) && mode > 0))) ||
             (this->boolFlags & 0x10800) == 0x10800))
            return 1;
        if (!other->IsInCombat()) return 0;
        if (other->IsChild()) return 0;
        if (other->IsInCombatWithActor(selfCtrl)) return 1;
        return other->IsInCombatWithActor(this) != 0;
    }

    AIProcess* otherRecHandle = (AIProcess*)*(char**)&other->currentProcess;  // src: GUESS (medium)
    if (otherRecHandle)
        otherRecHandle->GetCommandingActor(&otherHandle);
    else
        otherHandle = BSUntypedPointerHandle_16_10_hNull;
    otherActorRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherHandle, (long long**)&otherActorRef);
    PlayerCharacter* otherActorHold = otherActorRef;  // src: GUESS (medium) -- kept for release below
    PlayerCharacter* otherCtrl = otherActorRef;  // src: GUESS (medium)
    if ((other->boolBits >> 0x1a) & 1) otherCtrl = g_pPlayer;
    if (otherCtrl) {
        float statValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0);  // src: GUESS (low)
        unsigned char recursed = this->GetShouldAttackActor(otherCtrl, statValue, cacheMode);  // src: GUESS (medium)
        release((char*)otherActorHold);
        return recursed;  // src: GUESS (low)
    }
    release((char*)otherActorHold);
    if (mode == 3) return 1;

    *(unsigned char*)&resultBuf = 0;
    ActorKnowledge* cachedRec = 0;  // src: GUESS (medium) -- cached relationship record
    AIProcess* otherRec = other->currentProcess;  // src: GUESS (medium)
    if (otherRec && !otherRec->processLevel) {
        AIProcess* selfRec = this->currentProcess;  // src: GUESS (medium)
        if (selfRec) cachedRec = (ActorKnowledge*)selfRec->CreateActorKnowledge(this, other);
    }
    unsigned char cacheModeCopy = cacheMode;  // src: GUESS (low)
    int rank;  // src: GUESS (medium) -- faction rank value
    if (cacheModeCopy == 0xff && cachedRec && cachedRec->shouldAttackTargetTimeStamp.timeStamp == AITimer_fTimer) {
        unsigned char cachedBit = (cachedRec->flags >> 2) & 1;  // src: GUESS (medium)
        *(unsigned char*)&resultBuf = cachedBit;
        return cachedBit;  // src: GUESS (low)
    }
    if (!cachedRec) {
        rank = this->CalculateFactionFightReaction((char*)other, false);
    } else {
        rank = cachedRec->factionFightReaction;
        if (rank == 4) rank = cachedRec->CalculateFightReaction();
    }

    bool forceTrue = (cacheModeCopy == 1);  // src: GUESS (medium)
    bool skipToSet = false;
    if (cacheModeCopy == 0xff && ((char*)other) != (char*)g_pPlayer) {
        if (other->IsInCombatWithActor(this) && !other->IsFleeing()) forceTrue = true;
    }
    if (((char*)other) == (char*)g_pPlayer) {
        if (!((other->boolFlags >> 0xf) & 1)) {
            if (((this->boolBits >> 0x1e) & 1) &&
                (((*(unsigned char*)&g_pPlayer->playerFlags.escaping) & 0x40) || Actor_IsPlayerResistingArrest(this))) {
                *(unsigned char*)&resultBuf = 1;
                skipToSet = true;
            } else if (!playerFlag && ((this->boolFlags >> 0xb) & 1)) {
                *(unsigned char*)&resultBuf = 1;
                skipToSet = true;
            }
        }
    }
    if (!skipToSet) {
        if (!forceTrue) {
            if (mode == 0) {
                if (rank == 1) {
                    unsigned char resultBit = *(unsigned char*)&resultBuf;  // src: GUESS (medium)
                    if ((other->boolFlags >> 0xf) & 1) resultBit = 1;
                    *(unsigned char*)&resultBuf = resultBit;
                }
            } else if (mode == 1) {
                if (rank == 1) *(unsigned char*)&resultBuf = 1;
            } else if (mode == 2) {
                if (rank <= 1) *(unsigned char*)&resultBuf = 1;
            } else if (mode == 3) {
                *(unsigned char*)&resultBuf = 1;
            }
        } else {
            float statValue = static_cast<ActorValueOwner&>(*other).GetActorValue(0);  // src: GUESS (low)
            if ((int)statValue == 3 || (unsigned)(rank - 2) > 1) *(unsigned char*)&resultBuf = 1;
        }
    }

    BGSEntryPoint_HandleEntryPoint(7, this, (char*)other, &resultBuf);
    if (cacheModeCopy == 0xff && cachedRec) {
        unsigned char cachedRes = resultBuf;  // src: GUESS (medium)
        cachedRec->shouldAttackTargetTimeStamp.timeStamp = AITimer_fTimer;
        if (cachedRes) {
            cachedRec->flags |= 4u;
            return resultBuf;
        }
        cachedRec->flags &= ~4u;
    }
    return resultBuf;
}

// sub_14068d490  name: Actor::SpeakSoundFunction  // src: LE_MAP (?SpeakSoundFunction@Actor@@QAEMPBDAAVBSSoundHandle@@W4DIALOGUE_EMOTION@@IHPAVTESIdleForm@@3PAVTESObjectREFR@@_NPAVBGSSoundOutput@@555@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14068d490: sets up and plays actor dialogue sound / lip-sync data
float Actor::SpeakSoundFunction(char* soundPath /* src: GUESS (low) */, int* soundHandle /* src: GUESS (medium) */, unsigned int animFlags /* src: GUESS (low) */, unsigned int stateValue /* src: GUESS (low) */, int durationFrames /* src: GUESS (low) */, TESForm* animArg /* src: GUESS (low) */, long long targetAnimArg /* src: GUESS (low) */, char* targetRef /* src: GUESS (medium) */, char resetFlag /* src: GUESS (low) */, char* soundOwner /* src: GUESS (low) */, char useAltLookup /* src: GUESS (low) */, char secondaryFlag /* src: GUESS (low) */, char hasAnimOverride /* src: GUESS (low) */) {
    SKD_FN(14068d490);
    Actor* self /* src: GUESS (high) */ = this;
    unsigned* tlsSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tlsSlot;
    *tlsSlot = 0x75;

    float playbackTime = 0.0f;  // src: GUESS (medium)
    bool isPlayer = ((char*)self == (char*)(*(void**)&TESObjectREFR_pPlayerRefr));
    float lipLen = 0.0f;

    *(unsigned int*)&self->voiceTimer = 0xBF800000;
    AIProcess* proc = this->currentProcess;
    bool flag99;
    if (proc && ((unsigned char (*)(char* a))AIProcess_QTalkingtoPC)((char*)proc)) {
        flag99 = true;
    } else {
        flag99 = false;
    }

    int* lipData = AIProcess_GetLipAnim((char*)this->currentProcess);
    BSFaceGenAnimationData* node318 = nullptr;

    this->boolBits |= 0x10000000u;
    self->SetEmotionType(animFlags);
    this->SetEmotionValue(stateValue);
    this->speakingEmotionValue = stateValue;

    bool flag102 = false;
    bool flag25 = false;

    __m128 absMask = _mm_castsi128_ps(_mm_set1_epi32(kMask_AllA[0]));

    bool flag26;
    if (isPlayer) {
        if (PlayerCamera_QFreeRotationMode(PlayerCamera_pInstance)) {
            float v = (PlayerCamera_pInstance)->yaw;
            float heading = this->GetHeading(0);  // src: GUESS (confidence: high)
            __m128 diff = _mm_and_ps(_mm_set_ss(v - heading), absMask);
            flag26 = (_mm_comigt_ss(diff, _mm_set_ss(kFloat_0p7853982)) != 0);
        } else {
            flag26 = true;
        }
    } else {
        flag26 = true;
    }

    if (!soundPath || self->IsLimbGone(1)) {
        flag25 = true;
        AIProcess* p = this->currentProcess;
        if (p) {
            p->GetPackageThatIsRunning();
        }
    }

    if (!soundOwner) {
        char* mgr = (char*)BGSDefaultObjectManager_func();
        if (*(uint8_t*)&((Struct_14068d490_mgr_b*)((char*)mgr + (uintptr_t)isPlayer))->hasOutputModel) {
            soundOwner = ((char**)((Struct_14068d490_mgr_h*)mgr)->outputModels)[(uintptr_t)isPlayer];
        } else {
            soundOwner = nullptr;
        }
    }

    BGSScene* cell = this->GetCurrentScene();
    if (!cell || ((cell->flags >> 4) & 1) != 0) {
        if (flag25) {
            flag25 = true;
        } else if (flag99) {
            flag25 = false;
        } else {
            BSISoundOutputModel__BSIAttenuationCharacteristics* distObj = (BSISoundOutputModel__BSIAttenuationCharacteristics*)((Struct_14068d490_soundOwner*)soundOwner)->attenuation;
            float maxDist;
            if (distObj) {
                maxDist = distObj->GetMaxDistance();
            } else {
                maxDist = kFloat_Max;
            }
            unsigned long long audioMgr = BSAudioManager_GetSingleton_ca610();
            float* listenerPos = ((float* (*)(unsigned long long))BSAudioManager_GetListenerPosition)(audioMgr);
            __m128 dx = _mm_and_ps(_mm_set_ss(this->data.location.x - listenerPos[0]), absMask);
            if (_mm_comige_ss(dx, _mm_set_ss(maxDist))) {
                flag25 = true;
            } else {
                __m128 dy = _mm_and_ps(_mm_set_ss(this->data.location.y - listenerPos[1]), absMask);
                if (_mm_comige_ss(dy, _mm_set_ss(maxDist))) {
                    flag25 = true;
                } else {
                    __m128 dz = _mm_and_ps(_mm_set_ss(this->data.location.z - listenerPos[2]), absMask);
                    flag25 = (_mm_comige_ss(dz, _mm_set_ss(maxDist)) != 0);
                }
            }
        }
        if (cell && flag25) {
            TESObjectREFR_SetCurrentSceneActionComplete(self, 0);
        }
    }

    if (this->Get3D2() && !flag25) {
        if (flag26) {
            node318 = this->GetFaceGenAnimationData();
        }

        if (!lipData && flag26 && !this->currentProcess->GetWaitingforLipFile() &&
            ((((Struct_14068d490_objectReference*)this->data.objectReference)->baseFlags >> 20) & 1) == 0) {
            bool skipAll = false;
            if (secondaryFlag && !AIProcess_GetLipFileFailed((char*)this->currentProcess)) {
                if (soundPath) {
                    unsigned savedTag = *tlsSlot;
                    *tlsSlot = 0x75;
                    {
                        RefHolder h;
                        if (useAltLookup) {
                            LipSynchAnimDB_Request_42a60(soundPath, &h.ptr);
                        } else {
                            LipSynchAnimDB_Demand(soundPath, &h.ptr);
                        }
                        AIProcess_SetLipAnim(this->currentProcess, &h.ptr);
                    }
                    *tlsSlot = savedTag;
                }
                if (useAltLookup && this->currentProcess->GetWaitingforLipFile()) {
                    skipAll = true;
                } else {
                    lipData = AIProcess_GetLipAnim((char*)this->currentProcess);
                }
            }
            if (AIProcess_GetLipFileFailed((char*)this->currentProcess)) {
                uint8_t b = *(uint8_t*)&(MenuTopicManager_pInstance)->menuOpen;
                AIProcess_ClearLipAnim(this->currentProcess, self);
                flag102 = (b != 0);
            } else if (skipAll) {
                *tlsSlot = oldTag;
                return playbackTime;  // src: GUESS (low)
            }
        }

        if ((animArg || hasAnimOverride) && !AIProcess_QRunningPackageIdle((char*)this->currentProcess)) {
            AIProcess_SetPickNewIdle((char*)this->currentProcess, true);
            this->currentProcess->SetupSpecialIdle(self, 0x5Cu, animArg, 1, 0, 0);
        }

        if (targetRef && targetRef != (char*)self) {
            Actor* target = (Actor*)((((Struct_14068d490_targetRef*)targetRef)->formType == 0x3E) ? targetRef : nullptr);
            if (target) {
                bool needAnim = true;
                if (target->currentProcess) {
                    Actor* t2 = (Actor*)((target->formType == FormType::kActorCharacter) ? ((char*)target) : nullptr);
                    AIProcess* tp = t2->currentProcess;
                    if (tp) {
                        TESPackage* r = tp->GetPackageThatIsRunning();
                        if (r) {
                            needAnim = (r->idleCollection == nullptr);
                        }
                    }
                    if (targetAnimArg || needAnim) {
                        AIProcess_SetPickNewIdle((char*)target->currentProcess, true);
                        AIProcess_SetupSpecialIdle((long long)*(char**)&target->currentProcess, target, 0x5Du, targetAnimArg, 1, 0, 0);
                    }
                }
            }
        }

        float scale30 = kFloat_0p03333334;
        if (lipData && node318) {
            lipLen = (float)(unsigned int)lipData[0] * scale30;
            Struct_14068d490_c0* unk = (Struct_14068d490_c0*)AIProcess_GetLipAnimHandle((char*)this->currentProcess);
            Struct_14068d490_obj* obj = unk->resourceEntry;
            if (obj && (((obj->stateFlags & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                char* p = (char*)unk->resourceEntry;
                char* newPtr = nullptr;
                long long tmp68 = 0;
                long long tmp60 = 0;
                s64 tmp58 = 0;
                s64 tmp50 = 0;
                long long* slot;
                unsigned char flags;
                long long rdiVal;
                long long rsiVal;

                if (p) {
                    _InterlockedIncrement((volatile long*)&((Struct_Actor_currentProcess*)p)->unk0C[0]);
                    tmp68 = (long long)p;
                    rsiVal = 0;
                    slot = &tmp68;
                    flags = 3;
                    rdiVal = tmp58;
                } else {
                    tmp60 = 0;
                    rdiVal = 0;
                    slot = &tmp60;
                    flags = 0xC;
                    rsiVal = tmp50;
                }

                if (p) {
                    *slot = 0;
                    BSResource_EntryRelease(nullptr);
                    newPtr = p;
                }
                if (flags & 8) {
                    flags &= ~8u;
                    BSResource_EntryRelease((void*)tmp60);
                }
                if (flags & 4) {
                    flags &= ~4u;
                    BSResource_EntryRelease((void*)rdiVal);
                }
                if (flags & 2) {
                    flags &= ~2u;
                    BSResource_EntryRelease((void*)tmp68);
                }
                if (flags & 1) {
                    BSResource_EntryRelease((void*)rsiVal);
                }

                Struct_140423010* oldPtr = node318->dialogueData;
                if (newPtr != (char*)oldPtr) {
                    *(void**)&node318->dialogueData = newPtr;
                    BSResource_EntryRelease(oldPtr);
                }
                BSFaceGenKeyframeMultiple_SetTimer(&node318->phoneme1, 0.0f);
                BSFaceGenKeyframeMultiple_SetTimer(&node318->modifier1, 0.0f);
                BSResource_EntryRelease(nullptr);
            }
        }

        if (resetFlag) {
            AIProcess* p = this->currentProcess;
            if (p) {
                sub_1406f51e0((char*)p, (char*)(uintptr_t)animFlags);
            }
        }

        unsigned int notPlayer = isPlayer ? 0u : 1u;
        int argC = (notPlayer + 1) << 6;
        Struct_14068d490_c0* lipHandle = (Struct_14068d490_c0*)AIProcess_GetLipAnimHandle((char*)this->currentProcess);
        int argB = (sub_140242d70((char*)lipHandle) ? 0x8010 : 0x10) | (int)(notPlayer << 7);

        char pathBuf[264];
        char* fullPath = BSResource_PrepareName(pathBuf, 0x104u, soundPath, str_Sound);
        long long idObj[2];
        BSResource_ID_ctor(idObj, fullPath);
        char* audioMgr = (char*)BSAudioManager_GetSingleton_ca610();
        ((void (*)(char*, int*, void*, int, int, char*))BSAudioManager_GetSoundHandleByFile)(audioMgr, soundHandle, idObj, argB, argC, soundPath);

        BSSoundHandle_SetOutputModel(soundHandle, soundOwner ? ((char*)&((Struct_14068d490_soundOwner*)soundOwner)->outputModel[0]) : nullptr);

        if (flag99 || isPlayer) {
            Struct_14068d490_mgr* mgr = (Struct_14068d490_mgr*)BGSDefaultObjectManager_func();
            Struct_14068d490_subObj* subObj = (Struct_14068d490_subObj*)(mgr->hasVoiceCategory ? mgr->voiceCategory : nullptr);
            BSSoundHandle_SetSoundCategory(soundHandle, subObj ? (long long)&subObj->soundCategory : 0LL, 0x3E8u);
        } else {
            TESAudio_CategorizeVoice(self, soundHandle);
        }

        NiAVObject* nodeForSound;
        if ((char*)self == (char*)(*(void**)&TESObjectREFR_pPlayerRefr) || !this->currentProcess) {
            nodeForSound = this->Get3D2();
        } else {
            nodeForSound = (NiAVObject*)AIProcess_GetHeadNode((char*)this->currentProcess);
        }
        BSSoundHandle_SetObjectToFollow(soundHandle, (NiNode*)nodeForSound);

        if (lipData) {
            int lipOffset = lipData[1];  // src: GUESS (confidence: low)
            float offMs = (lipOffset < 0) ? ((float)(-lipOffset) * kFloat_33p33334) : 0.0f;
            float speechDelay = GetSetting_fSpeechDelay();
            BSSoundHandle_PlayAfter(soundHandle, (unsigned int)(int)((speechDelay * kFloat_1000) + offMs));

            int lipShift = lipData[1];
            float offSec = (lipShift < 0) ? ((float)(-lipShift) * scale30) : 0.0f;
            float delayedStart = GetSetting_fSpeechDelay() + offSec;

            if (lipLen > 0.0f) {
                playbackTime = delayedStart + lipLen;
            } else if ((unsigned int)(uintptr_t)BSSoundHandle_GetDuration(soundHandle) != 0) {
                int lenMs = (int)(uintptr_t)BSSoundHandle_GetDuration(soundHandle);
                playbackTime = delayedStart + ((float)lenMs * kFloat_0p001);
            } else {
                lipLen = (float)durationFrames * fAIDefaultSpeechMult;
                playbackTime = delayedStart + lipLen;
            }
        } else {
            BSSoundHandle_PlayAfter(soundHandle, 1);
            playbackTime = (float)durationFrames * fAIDefaultSpeechMult;
        }

        if (*(unsigned char*)&self->actorState2.weaponState & 1) {
            this->SetSpeakingDone(0);
        }
        AIProcess_SetSoundHandle((char*)this->currentProcess, 0, soundHandle);
        sub_1406fe910((char*)this->currentProcess, fAIHeadTrackResetPositionTimer);
        this->soundCallBackSet = 3;
        if (flag102) {
            playbackTime = kFloat_Neg1;
        }
    }

    *tlsSlot = oldTag;
    return playbackTime;  // src: GUESS (low)
}

// sub_14068e150  name: Actor::UpdateSoundCallBack  // src: COMMONLIB (vtable slot 0x40: void UpdateSoundCallBack(bool a_endSceneAction) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14068e150: actor voice/dialogue state machine update (states 0, 1, 2, 3)
void Actor::UpdateSoundCallBack() {
    SKD_FN(14068e150);
    Struct_140672e30* shSrc = (Struct_140672e30*)AIProcess_GetSoundHandle(this->currentProcess, 0);
    SoundHandle soundHandle;  // src: GUESS (medium) sound handle copied from the process entry
    soundHandle.a = shSrc->unk00;
    soundHandle.b = shSrc->unk04;
    soundHandle.c = shSrc->unk08;

    if (this->soundCallBackSet == 0 && sub_14016e0c0(&this->extraList)) {
        TESTopicInfo* soundObj = (TESTopicInfo*)(ExtraDataList_GetSayToTopicInfo((long long)(&this->extraList)));  // src: GUESS (medium) sound object for the voice line
        if (soundObj) {
            unsigned selfHandle;
            unsigned* selfHandleSlot = this->GetHandle(&selfHandle);
            soundObj->NotifyTopicInfoChanged(1, (Opaque_1403f2bb0_topicKey*)selfHandleSlot, 0);
        }
        this->SetSayToTopic(0);
        DialogueItem* dialogueItem = (DialogueItem*)sub_14016e0c0(&this->extraList);
        if (dialogueItem) {
            DialogueItem_dtor((char*)dialogueItem);
            operator_delete_sized(dialogueItem, 0x48);
        }
        ExtraDataList_RemoveSayToInfoExtra((char*)&this->extraList);
        if (((this->boolBits >> 28) & 1) == 0) {
            this->voiceTimer = 1.0f;
        }
        sub_1406f1bd0((char*)this->currentProcess, nullptr);
        this->boolBits |= 0x180u;
        sub_14074c2f0((char*)g_pPlayer);
        AIProcess* aiProcess = this->currentProcess;
        if (aiProcess) {
            TESPackage* runningPackage = aiProcess->GetPackageThatIsRunning();
            if (runningPackage && runningPackage->packData.packType == 0x1C) {
                unsigned int flagBits = this->boolBits;
                if ((flagBits >> 28) & 1) {
                    if ((flagBits >> 7) & 1) {
                        (((Struct_14068e150_v9_2*)runningPackage)->unkF8) = 0x3E99999A;
                    } else {
                        (((Struct_14068e150_v9_2*)runningPackage)->unkF8) = 0x41A00000;
                    }
                }
            }
        }
        this->boolBits |= 0x100u;
        SubtitleManager_HideSubtitle((__int64)SubtitleManager_pInstance, this);
        AIProcess_CleanUpGreetingInfo(this->currentProcess);
        *(unsigned char*)&this->soundCallBackSet = 0xFF;
        this->voiceTimer = -1.0f;
    } else {
        unsigned char st = this->soundCallBackSet;
        if (st == 1) {
            this->boolBits |= 0x180u;
            if (((char*)this) == TESObjectREFR_pPlayerRefr) {
                sub_140757da0(0, st);
            }
            Ptr48 tmp1;
            Ptr48 pendingResponse(*(Ptr48*)AIProcess_GetGreetingInfo(this->currentProcess, &tmp1));
            tmp1.~Ptr48();
            tmp1.p = nullptr;

            if (pendingResponse.p) {
                if (!DialogueItem_GetCurrentResponse(pendingResponse.p)) {
                    DialogueItem_RunResult((char*)pendingResponse.p, 1, false);
                }
            }
            if (!pendingResponse.p || !DialogueItem_GetCurrentResponse(pendingResponse.p)) {
                TESObjectREFR_SetCurrentSceneActionComplete(this, 0);
                int headingKey;
                int* headingTarget = this->GetHeadingTarget(&headingKey);
                RefHandlePtr headingRef;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)headingTarget, (long long*)&headingRef.p);
                Struct_14068d490_targetRef* headingRefObj = (Struct_14068d490_targetRef*)headingRef.p;
                if (headingRefObj) {
                    Struct_14068e150_v18* headingActor = (Struct_14068e150_v18*)((headingRefObj->formType == 0x3E) ? (char*)headingRefObj : nullptr);
                    if (headingActor) {
                        Opaque_14068e150_v19* headingProc = (Opaque_14068e150_v19*)headingActor->headingProc;
                        if (headingProc && (char*)headingActor != (char*)g_pPlayer) {
                            unsigned int clearedHandle = (BSUntypedPointerHandle_16_10_hNull);
                            sub_1406f6b80((char*)headingProc, (char*)&clearedHandle);
                            AIProcess_ClearActionHeadtrackTarget(headingActor->headingProc, 1);
                        }
                    }
                }
                MenuTopicManager* topicManager = MenuTopicManager_pInstance;
                if (!topicManager->menuOpen) {
                    Struct_14068e150_v22* sceneRef = (Struct_14068e150_v22*)(char*)this->GetCurrentScene();
                    if (sceneRef && sceneRef->isPlaying) {
                        ((BGSScene*)((Actor*)sceneRef))->EvaluateOutsideActorAction(this, 2, true);
                        this->currentProcess->ClearQueueofGreetings();
                    }
                    if (AIProcess_GetRunOncePackage((Struct_1406e8240*)this->currentProcess) && ((Struct_14068e150_currentProcess*)(AIProcess_GetRunOncePackage((Struct_1406e8240*)this->currentProcess)))->unk24 == 1) {
                        this->currentProcess->SetRunOncePackage(nullptr, this);
                    }
                    topicManager = MenuTopicManager_pInstance;
                }
                unsigned int ownHandle;
                unsigned int speakerHandle;
                unsigned int emptyHandle;
                if ((this->_refCount & 0x3FF) != 0) {
                    BSPointerHandleManager_GetHandle(&ownHandle, this);
                    speakerHandle = ownHandle;
                    emptyHandle = (BSUntypedPointerHandle_16_10_hNull);
                    topicManager = MenuTopicManager_pInstance;
                } else {
                    emptyHandle = (BSUntypedPointerHandle_16_10_hNull);
                    speakerHandle = emptyHandle;
                    ownHandle = emptyHandle;
                }
                if (topicManager->lastSpeaker == speakerHandle) {
                    TESTopicInfo* lastTopic = topicManager->lastTopicInfo;
                    if (lastTopic) {
                        unsigned int selfHandleLate;
                        if ((this->_refCount & 0x3FF) != 0) {
                            BSPointerHandleManager_GetHandle(&selfHandleLate, this);
                            emptyHandle = selfHandleLate;
                        } else {
                            selfHandleLate = emptyHandle;
                        }
                        unsigned int topicKeyHandle = emptyHandle;
                        lastTopic->NotifyTopicInfoChanged(1, (Opaque_1403f2bb0_topicKey*)&topicKeyHandle, 1);
                        (MenuTopicManager_pInstance)->lastTopicInfo = nullptr;
                        AIProcess_SetHigh_AwarePlayerTimer((char*)this->currentProcess, fAIWaitingforScriptCallback);
                    } else {
                        MenuTopicManager_SetLastSpeaker_f0a10((Actor*)topicManager, nullptr);
                    }
                }
                AIProcess_ClearActionHeadtrackTarget((char*)this->currentProcess, 1);
                this->currentProcess->ClearDialogHeadTrackTarget(1);
                unsigned int dialogueTargetHandle = this->dialogueItemTarget;
                RefHandlePtr dialogueTargetRef;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&dialogueTargetHandle, (long long**)&dialogueTargetRef.p);
                if (dialogueTargetRef.p == (char*)g_pPlayer) {
                    sub_14074c2f0((char*)g_pPlayer);
                }
                AIProcess_CleanUpGreetingInfo(this->currentProcess);
            }
            this->SetSayToTopic(0);
            SubtitleManager_HideSubtitle((__int64)SubtitleManager_pInstance, this);
            AIProcess_ClearLipAnim(this->currentProcess, this);
            this->soundCallBackSet = 0xFF;
            this->voiceTimer = -1.0f;
        } else if (st == 2) {
            Ptr48 tmp2;
            Ptr48 nextResponse(*(Ptr48*)AIProcess_GetGreetingInfo(this->currentProcess, &tmp2));
            tmp2.~Ptr48();
            tmp2.p = nullptr;

            if (nextResponse.p) {
                if (!DialogueItem_GetCurrentResponse(nextResponse.p)) {
                    DialogueItem_RunResult((char*)nextResponse.p, 1, false);
                }
                TESObjectREFR_SetCurrentSceneActionComplete(this, 0);
                AIProcess_CleanUpGreetingInfo(this->currentProcess);
                this->SetSayToTopic(0);
            }
            this->SetSpeakingDone(true);
            this->boolBits |= 0x180u;
            if (((char*)this) == TESObjectREFR_pPlayerRefr) {
                sub_140757da0(0, 1);
            }
            AIProcess_ClearLipAnim(this->currentProcess, this);
            if (!*(unsigned char*)&(MenuTopicManager_pInstance)->skipNextVoiceAdvance) {
                *(unsigned char*)&(MenuTopicManager_pInstance)->waitingToAdvance = 1;
                MenuTopicManager_AdvanceCurrentResponse(MenuTopicManager_pInstance, 0);
                const char* name = this->GetFormEditorID();
                DebugLog_Printf(str_SAdvancingTheScriptOnCallBackFromVoice, name);
            }
            SubtitleManager_HideSubtitle((__int64)SubtitleManager_pInstance, this);
            *(unsigned char*)&(MenuTopicManager_pInstance)->skipNextVoiceAdvance = 0;
            this->voiceTimer = -1.0f;
            *(unsigned char*)&this->soundCallBackSet = 0xFF;
        }
    }

    if (this->soundCallBackSet == 3) {
        bool proceed = false;
        if ((unsigned int)(uintptr_t)BSSoundHandle_GetDuration(&soundHandle.a) != 0 &&
            (this->voiceTimer == kFloat_Neg1 || ((this->boolBits >> 28) & 1) == 0)) {
            proceed = true;
        } else if (!BSSoundHandle_IsValid(&soundHandle.a)) {
            unsigned int flagWord = this->boolBits;
            if (((flagWord >> 8) & 1) == 0 || ((flagWord >> 7) & 1) == 0 ||
                (Actor_IsInDialoguewithPlayer(this) && *(unsigned char*)&(MenuTopicManager_pInstance)->canSkip != 0)) {
                proceed = true;
            }
        }

        if (proceed) {
            if (BSSoundHandle_IsValid(&soundHandle.a)) {
                int ms = (int)(uintptr_t)BSSoundHandle_GetDuration(&soundHandle.a);
                this->voiceTimer = (float)ms * kFloat_0p001;
            }
            float timeLeft;  // src: GUESS (medium) remaining dialogue timer
            if ((((Struct_14068e150_this*)this)->actorFlags & 1) != 0) {
                timeLeft = this->voiceTimer;
            } else {
                timeLeft = fGameplayVoiceFilePadding + this->voiceTimer;
                this->voiceTimer = timeLeft;
            }
            if (timeLeft <= 0.0f) {
                Ptr48 tmp3;
                Ptr48 pendingTopic(*(Ptr48*)AIProcess_GetGreetingInfo(this->currentProcess, &tmp3));
                tmp3.~Ptr48();
                tmp3.p = nullptr;

                int durationTicks = 0x14;  // src: GUESS (low) default duration when no voice data
                if (pendingTopic.p && DialogueItem_GetCurrentResponse(pendingTopic.p)) {
                    durationTicks = BSString_GetLength_49ae0(DialogueItem_GetCurrentResponse(pendingTopic.p));
                } else {
                    DialogueSpeakerRecord* speakerRecord = (MenuTopicManager_pInstance)->lastSelectedDialogue;
                    if (speakerRecord) {
                        void* speakerText = MenuTopic_GetCurrentResponse(speakerRecord);
                        if (speakerText) {
                            durationTicks = BSString_GetLength_49ae0(speakerText);
                        }
                    }
                    SendDialogueMenuUpdate();
                }
                this->voiceTimer = ((float)(int64_t)(uint32_t)durationTicks * fAIDefaultSpeechMult) + fGameplayVoiceFilePadding;
            }
            BSFaceGenAnimationData* faceAnim = nullptr;
            int emotionType = ((int (*)(char*))(*(const Actor_vtbl**)this)->GetEmotionType)((char*)this);
            int emotionLevel = this->GetEmotionValue();
            if (((char*)this) != TESObjectREFR_pPlayerRefr || this->Is3rdPersonVisible()) {
                faceAnim = (BSFaceGenAnimationData*)(char*)this->GetFaceGenAnimationData();
            }
            DialogueSpeakerRecord* selectedSpeaker = (MenuTopicManager_pInstance)->lastSelectedDialogue;
            AIProcess* targetProcess = this->currentProcess;
            if (targetProcess && ((unsigned char (*)(char* a))AIProcess_QTalkingtoPC)((char*)targetProcess) && selectedSpeaker) {
                const char** res = (const char**)MenuTopic_GetCurrentResponse(selectedSpeaker);
                if (res) {
                    const char* rawText = *res;
                    const char* subtitleText = rawText ? rawText : str_Empty_19;
                    SubtitleManager_ShowSubtitle(SubtitleManager_pInstance, this, subtitleText, true);
                }
            } else if (AIProcess_GetGreetingFlag((char*)this->currentProcess)) {
                if (faceAnim) {
                    Actor* faceActor = (Actor*)((this->formType == FormType::kActorCharacter) ? ((char*)this) : nullptr);
                    if (faceActor) {
                        if (((Struct_14068e150_DAT_14219e5e0*)BSFaceGenManager_pInstance)->isEnabled) {
                            if (emotionType == 0) {
                                ActorValueOwner* avo = &static_cast<ActorValueOwner&>(*faceActor);
                                float avLevel = avo->GetActorValue(4);
                                sub_140424950((char*)faceAnim, (unsigned)(int)avLevel, kFloat_1_copy10);
                            } else {
                                int expressionIndex = sub_14043d3b0(emotionType);
                                faceAnim->SetExpressionOverride(expressionIndex, (float)emotionLevel * kFloat_0p01_copy3);
                            }
                        } else {
                            faceAnim->Reset(0.0f, 1, 0, 0, 0);
                        }
                    }
                }
                Ptr48 tmp4;
                Ptr48 greetingResponse(*(Ptr48*)AIProcess_GetGreetingInfo(this->currentProcess, &tmp4));
                tmp4.~Ptr48();
                tmp4.p = nullptr;

                Struct_14068e150_v3* greetingInfo = (Struct_14068e150_v3*)(greetingResponse.p ? ((Struct_14068e150_p*)greetingResponse.p)->topicInfo : nullptr);
                bool isFlagged = greetingInfo && (((greetingInfo->flags >> 9) & 1) != 0);
                Opaque_1402e0660_soundList* soundList = (Opaque_1402e0660_soundList*)SubtitleManager_pInstance;
                const DialogueSoundQueueNode* soundNode = (DialogueSoundQueueNode*)AIProcess_GetSubtitleItem(this->currentProcess);
                SubtitleManager_ShowSubtitle((char*)soundList, this, (const char*)soundNode, isFlagged);
            }
            this->soundCallBackSet = 0xFF;
        }
    }
}

// sub_14068ed00  name: Actor::InitiateDialogue  // src: COMMONLIB (vtable slot 0xd8: virtual void InitiateDialogue(Actor* a_target, PackageLocation* a_loc1, PackageLocation* a_loc2))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14068ed00: creates and attaches a dialogue/interaction package between two actors
unsigned int Actor::InitiateDialogue(Actor* target, PackageLocation* loc1, PackageLocation* loc2) {
    SKD_FN(14068ed00);
    unsigned* tlsPtr = &core1_tlsAllocTag;
    unsigned oldTag = *tlsPtr;
    *tlsPtr = 0x70;

    unsigned char canInitiate = 1;  // src: GUESS (medium)
    TESPackage* preparedData = this->currentProcess->currentPackage.package;  // src: GUESS (low)

    if (this->GetCurrentScene() != nullptr || !target || target->currentProcess == nullptr || Actor_IsTryingToEnterFurniture(target) || target->GetCurrentScene() != nullptr) {
        canInitiate = 0;
    }

    if (this->IsDead(0) && this->IsLimbGone(1)) {
        canInitiate = 0;
    } else if (canInitiate) {
        this->currentProcess->ClearRunOncePackage(this);

        unsigned selfHandle;
        unsigned targetHandle;
        TESPackage* dialoguePackage = (TESPackage*)(new AllocObj((char*)this, (char*)target, &selfHandle, &targetHandle));  // src: GUESS (high)

        if (preparedData)
            dialoguePackage->CopyAllFlags(preparedData);
        dialoguePackage->SetPackType(0x1C);
        dialoguePackage->packData.packFlags |= 6u;

        Obj24 firstLocation;
        if (loc1)
            PackageLocation_Copy(firstLocation.data, loc1, 1);
        ((PackageLocation*)firstLocation.data)->SetLocReference(this);
        dialoguePackage->SetPackageLocation((PackageLocation*)firstLocation.data);

        Obj24 secondLocation;
        if (loc2)
            PackageLocation_Copy(secondLocation.data, loc2, 1);

        float f = fSandBoxExtraDialogueRange;
        unsigned int u = dialoguePackage->GetLocationRadius(this);
        s64 val = (float)u + f;
        PackageLocation_SetRadius(secondLocation.data, val);
        TESPackage_SetPackageSecondLocation(dialoguePackage, secondLocation.data);

        Obj16 targetData;
        dialoguePackage->SetPackageTarget((Struct_1404a5840*)targetData.data);

        dialoguePackage->procedureType = 0xA;
        PackageTarget_SetTargType((unsigned char*)(*(char**)&dialoguePackage->packTarg), 0);
        PackageTarget_SetTargReference((char*)dialoguePackage->packTarg, target);

        unsigned procFlags = iAISocialDistanceToTriggerEvent;  // src: GUESS (low)
        ActorMover* mover = this->GetCurrentActorMover();
        if (!ActorMover_IsPathing(mover)) {
            AIProcess* process = this->currentProcess;
            ActorKnowledge* knowledge;
            DetectionState* detection;
            unsigned lifeBits;
            unsigned targetLifeBits;
            if ((process && !process->processLevel && (knowledge = (ActorKnowledge*)process->CreateActorKnowledge(this, target)) != nullptr && (detection = knowledge->GetValidDetectionTarget(3)) != nullptr && detection->has360LOS != 0) || (!Actor_IsOnHorse(this) && (lifeBits = this->actorState1.lifeState, (lifeBits & 0x3C000) != 0) && ((lifeBits & 0x3C000) == 0xC000 || (lifeBits & 0x3C000) == 0x1C000) && !Actor_IsOnHorse(target) && (targetLifeBits = target->actorState1.lifeState, (targetLifeBits & 0x3C000) != 0) && ((targetLifeBits & 0x3C000) == 0xC000 || (targetLifeBits & 0x3C000) == 0x1C000))) {
                procFlags = iAIMaxSocialDistanceToTriggerEvent;
            }
        }

        unsigned socialDistance = procFlags + 0x14;
        if ((this->actorState1.lifeState & 0x3C000) != 0xC000)
            socialDistance = procFlags;
        PackageTarget_SetTargValue((char*)dialoguePackage->packTarg, socialDistance);

        AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
        AIProcess_SetStartedConversation((char*)this->currentProcess, nullptr);
        this->currentProcess->SavePackageToExtraData(this);

        char targetKeyBuf[4];
        Opaque_14068ed00_v25* targetKey = (Opaque_14068ed00_v25*)AIProcess_GetTarget((char*)target->currentProcess, targetKeyBuf);
        TESObjectREFR* markerRef = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)targetKey, (long long*)&markerRef);

        RefGuard_14068ed00 rg;
        TESObjectREFR* reservedRef = markerRef;
        rg.p = (char*)reservedRef;
        if (reservedRef) {
            TESObjectREFR_SetMarkerReserved(reservedRef, 0, target, 1, 0);
        }

        ((void (*)(char*, char*, void*, char))(*(const Actor_vtbl**)(this))->PutCreatedPackage)((char*)this, (char*)dialoguePackage, nullptr, 1);

        unsigned dialogueHandle;
        if ((target->_refCount & 0x3FF) != 0) {
            unsigned targetHandleOut;
            BSPointerHandleManager_GetHandle(&targetHandleOut, target);
            dialogueHandle = targetHandleOut;
        } else {
            dialogueHandle = BSUntypedPointerHandle_16_10_hNull;
        }
        this->dialogueItemTarget = dialogueHandle;

        ((void (*)(char*, char*, void*, char))(*(const Actor_vtbl**)(target))->PutCreatedPackage)((char*)target, (char*)dialoguePackage, nullptr, 1);

        AIProcess_AddToCurrentProcedureIndex((char*)target->currentProcess, (char*)2);
        sub_1406f2730((char*)this->currentProcess);
        sub_1406f2750(this->currentProcess);

        unsigned oldTag2 = *tlsPtr;
        *tlsPtr = 0x4E;
        ActorMover* clearMover = this->GetCurrentActorMover();
        ActorMover_ClearPath(clearMover);
        *tlsPtr = oldTag2;
    }

    *tlsPtr = oldTag;
    return (unsigned int)(unsigned char)(canInitiate);
}

// sub_14068fb70  name: Actor::InitiateAlarm  // src: FO4_PDB (order: between 14068fb00 and 140690420; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2155, here 2203)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14068fb70 -- hand the AI process of actor param_1 off to a new package/activity for the target
// param_2 (optional cell param_5), under module-TLS tag 0x70. Bails early for busy/locked states. For
// a "leave/evacuate" package it detaches the actor from its current location owner (swapping 0x60
// linkage, notifying via vfuncs 0x5b8/0x5b0), dynamic_casts the current package to FleePackage
// (sub_1415a97da with TESPackage->FleePackage descriptors) to seed the flee target, then builds and
// installs a fresh package object (sub_14010b9f0 alloc + sub_1407b7e70 ctor, flags from the old one),
// wires its target data (sub_1404a3370/sub_1404a5820 lists) and activates it (vfunc 0x6f8,
// sub_1406e9750). All temporary refs use the intrusive +0x28 counter (last ref -> vtable[1] @+0x20).
void Actor::InitiateAlarm(long long sourceRef /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, char allowRedirect /* src: GUESS (low) */, long long* targetActor /* src: GUESS (medium) */) {
    SKD_FN(14068fb70);
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x70;

    Struct_14068fb70_lVar10* interruptPackage = 0;
    char handleBufA[4], local_a4[4], local_a0[4], actorHandleBuf[4];
    char targetHandleBuf[8];
    char locationBuf[24];
    char targetDataBuf[32];

    if ((*(unsigned*)((long long*)this + 0x19) & 0x1e00000) == 0xc00000 ||
        (*(unsigned*)((long long*)this + 0x19) & 0x1e00000) == 0x600000 ||
        this->IsInCombat() != 0 ||
        this->IsIgnoringCombat() != 0 ||
        (targetActor != 0 && ((char (*)(long long))AIProcess_GetEndAlarmOnActor)(targetActor[0x1f]) != 0))
        goto done;

    {
        unsigned stateFlags = *(unsigned*)((long long*)this + 0x1d);
        if ((stateFlags >> 3 & 1) != 0) {
            BGSScene* lv = (BGSScene*)((long long)this->GetCurrentScene());
            if (lv == nullptr || (lv->flags >> 4 & 1) == 0) goto done;
            BGSScene_SetSceneActive(lv, 0);
            stateFlags = *(unsigned*)((long long*)this + 0x1d);
        }
        if ((stateFlags >> 0x1e & 1) != 0) {
            if (sourceRef != 0 && targetActor == 0) {
                unsigned sourceHandle = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
                long long* resolvedTarget = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&sourceHandle, &resolvedTarget);
                targetActor = resolvedTarget;
                if (resolvedTarget == 0) goto done;
                RelRef((long long)resolvedTarget);
            }
            if (((long long*)this)[0x1f] != 0) ((void (*)(long long, int))AIProcess_SetAlert)(((long long*)this)[0x1f], 1);
            if (sourceRef != 0) {
                long long lVar10b = ((Struct_14068fb70_sourceRef*)sourceRef)->crimeFaction;
                long long trackingFaction = (long long)this->GetCrimeTrackingFaction();
                unsigned guardHandle = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
                long long* guardActor = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&guardHandle, &guardActor);
                long long* guardRef = guardActor;
                if (trackingFaction != 0 && lVar10b != trackingFaction) {
                    if (((Struct_14068fb70_sourceRef*)sourceRef)->bguardrespond != 0) {
                        RelRef((long long)guardActor);
                        goto done;
                    }
                    ((Struct_14068fb70_sourceRef*)sourceRef)->crimeFaction = trackingFaction;
                    if (guardActor != 0) {
                        int guardLimit = ((Struct_14068fb70_sourceRef*)sourceRef)->crimeGold;
                        unsigned char isSevere = Crime_IsCrimeViolent(sourceRef);
                        (*(void (**)(long long*, long long, unsigned char, int))(*guardActor + 0x5b8))(guardRef, lVar10b, isSevere, -guardLimit);
                        unsigned penaltyAmount = ((Struct_14068fb70_sourceRef*)sourceRef)->crimeGold;
                        isSevere = Crime_IsCrimeViolent(sourceRef);
                        (*(void (**)(long long*, long long, unsigned char, unsigned))(*guardRef + 0x5b0))(guardRef, trackingFaction, isSevere, penaltyAmount);
                    }
                }
                ((Struct_14068fb70_sourceRef*)sourceRef)->bguardrespond = 1;
                if (guardRef != 0 && guardRef != (long long*)g_pPlayer &&
                    ((char (*)(long long*))(*(void**)(*(char**)guardRef + 0x718)))(guardRef) == 0 &&
                    TESObjectREFR_GetRefPersists(guardRef) != 0) {
                    TESPackage* runningPackage = 0;
                    if (((Actor*)guardRef)->IsFleeing() == 0)
                        (*(void (**)(long long*, long long*, int, int, int, int, int, unsigned, unsigned))(*guardRef + 0x6e8))(guardRef, (long long*)this, 0, 1, 1, 0, 0, 0xbf800000, 0xbf800000);
                    if (guardRef[0x1f] != 0) runningPackage = ((AIProcess*)guardRef[0x1f])->GetPackageThatIsRunning();
                    FleePackage* cast = (FleePackage*)RTDynamicCast_a97da(runningPackage, 0, desc_1420de2e8, desc_14210bc30, 0);
                    if (cast != nullptr) {
                        long long u = BSPointerHandleManagerInterface_GetHandle(handleBufA, (long long*)this);
                        Actor_AddUniqueToFormArray((Actor*)cast, u);
                    }
                }
                RelRef((long long)guardRef);
            }
            int guardLimit = iNumberGuardsCrimeResponse;
            int guardCount = sub_1406fd9a0(targetActor[0x1f]);
            if (guardLimit <= guardCount) goto done;
            if (((long long*)this)[0x1f] != 0 && *(char*)(((long long*)this)[0x1f] + 0x137) == 0 &&
                ((targetActor == (long long*)g_pPlayer && Actor_IsPlayerResistingArrest(this) != 0) ||
                 (*(unsigned*)((long long)targetActor + 0x204) >> 0xf & 1) != 0)) {
                AIProcess_EnterCombat(((long long*)this)[0x1f], (long long*)this, targetActor, 0);
                goto done;
            }
            AIProcess_ModNumberGuardsArresting(targetActor[0x1f], 1);
        }

        if ((*(unsigned*)((long long*)this + 0x19) & 0x3c000) == 0x1c000)
            this->InitiateGetUpPackage();

        if (((long long*)this)[0x1f] == 0) {
            if (interruptPackage != 0 && ((TESPackage*)interruptPackage)->IsInterruptPackage() != 0) interruptPackage = (Struct_14068fb70_lVar10*)ExtraDataList_GetPackageExtra((long long*)this + 0xe);
        } else {
            interruptPackage = (Struct_14068fb70_lVar10*)*(long long*)(((long long*)this)[0x1f] + 0x20);
            if (interruptPackage != 0) {
                if (((TESPackage*)interruptPackage)->IsInterruptPackage() != 0) interruptPackage = (Struct_14068fb70_lVar10*)ExtraDataList_GetPackageExtra((long long*)this + 0xe);
                if (interruptPackage != 0 && ((TESPackage*)interruptPackage)->IsInterruptPackage() != 0) interruptPackage = (Struct_14068fb70_lVar10*)ExtraDataList_GetPackageExtra((long long*)this + 0xe);
            }
        }

        if (sourceRef != 0) {
            unsigned witnessHandle = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
            long long witnessRef = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&witnessHandle, (long long**)&witnessRef);
            char isInCombat = this->IsInCombat();
            bool cond = (isInCombat != 0 || this->IsDead(false) != 0 ||
                         this->IsFleeing() != 0 ||
                         (interruptPackage != 0 && (interruptPackage->packFlags >> 0x16 & 1) != 0 &&
                          ((Struct_14068fb70_sourceRef*)sourceRef)->crimetargetHandle != *((int* (*)(long long, void*))AIProcess_GetTarget)(((long long*)this)[0x1f], local_a4)));
            if (cond && allowRedirect != 0 &&
                this->IsDead(false) == 0 &&
                ((Struct_14068fb70_sourceRef*)sourceRef)->breported == 0) {
                ((AIProcess*)((long long*)this)[0x1f])->CallforHelp(this, (Struct_14068fb70*)sourceRef);
            }
            RelRef(witnessRef);
        }

        ((AIProcess*)((long long*)this)[0x1f])->ClearRunOncePackage(this);
        if (((long long*)this)[0x1f] != 0 && ((AIProcess*)((long long*)this)[0x1f])->GetPackageThatIsRunning() != 0) {
            TESPackage* cur = 0;
            if (((long long*)this)[0x1f] != 0) cur = ((AIProcess*)((long long*)this)[0x1f])->GetPackageThatIsRunning();
            if ((char)cur->packData.packType == 0x15) {
                if (((long long*)this)[0x1f] != 0 && ((AIProcess*)((long long*)this)[0x1f])->GetPackageThatIsRunning() != 0) {
                    if (sourceRef != 0) {
                        unsigned criminalHandle = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
                        long long criminalRef = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalHandle, (long long**)&criminalRef);
                        long long targetSlot = (long long)((int* (*)(long long, void*))AIProcess_GetTarget)(((long long*)this)[0x1f], local_a0);
                        s64 targetRefCopy = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)targetSlot, &targetRefCopy);
                        s64 targetRefAlias = targetRefCopy;
                        long long trackingFaction = criminalRef;
                        bool isSameCriminal = (targetRefCopy == criminalRef && sub_1407b82d0((long long)cur, sourceRef) == 0);
                        if (targetRefAlias != 0) {
                            RelRef(targetRefAlias);
                            trackingFaction = criminalRef;
                        }
                        if (isSameCriminal) AlarmPackage_AddCrime((long long)cur, sourceRef);
                        if (trackingFaction != 0) RelRef(trackingFaction);
                    }
                    goto done;
                }
            } else {
                long long targetSlot = 0;
                if (((long long*)this)[0x1f] != 0) targetSlot = (long long)((AIProcess*)((long long*)this)[0x1f])->GetPackageThatIsRunning();
                if (((TESPackage*)targetSlot)->IsInterruptPackage() != 0) this->EndInterruptPackage(0);
            }
        }

        Actor_StopMoving((long long*)this, 1.0f);
        interruptPackage = (Struct_14068fb70_lVar10*)*(long long*)(((long long*)this)[0x1f] + 0x20);
        AlarmPackage* res8 = (AlarmPackage*)MemoryManager_Allocate_0b9f0(0xf8);
        Struct_14068fb70_lVar11* trackingFaction = (Struct_14068fb70_lVar11*)(res8 ? (long long)res8->Construct_1407b7e70(sourceRef) : 0);
        ((TESPackage*)trackingFaction)->SetPackType(0x15);
        if (interruptPackage != 0) {
            if ((interruptPackage->packFlags >> 0x17 & 1) == 0)
                trackingFaction->packFlags = trackingFaction->packFlags & 0xff7fffff;
            else
                trackingFaction->packFlags = trackingFaction->packFlags | 0x800000;
            if ((interruptPackage->packFlags >> 0x15 & 1) == 0)
                trackingFaction->packFlags = trackingFaction->packFlags & 0xffdfffff;
            else
                trackingFaction->packFlags = trackingFaction->packFlags | 0x200000;
        }
        trackingFaction->packFlags = trackingFaction->packFlags | 6;
        PackageLocation_ctor_a3370(locationBuf);
        if (sourceRef == 0) {
            ((PackageLocation*)locationBuf)->SetLocReference((TESObjectREFR*)targetActor);
        } else {
            unsigned key = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
            TESObjectREFR* keyRef = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&key, (long long**)&keyRef);
            ((PackageLocation*)locationBuf)->SetLocReference(keyRef);
            if (keyRef != 0) RelRef((long long)keyRef);
        }
        ((TESPackage*)trackingFaction)->SetPackageLocation((PackageLocation*)locationBuf);
        PackageTarget_ctor(targetDataBuf);
        ((TESPackage*)trackingFaction)->SetPackageTarget((Struct_1404a5840*)targetDataBuf);
        trackingFaction->procedureType = 0xb;
        PackageTarget_SetTargType((unsigned char*)trackingFaction->packTarg, 0);
        if (sourceRef == 0) {
            PackageTarget_SetTargReference((char*)trackingFaction->packTarg, (TESObjectREFR*)targetActor);
        } else {
            unsigned referenceHandle = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
            PackageTarget_SetTargReferenceHandle(trackingFaction->packTarg, &referenceHandle);
        }
        ((void (*)(long long))AIProcess_ComputeLastTimeProcessed)(((long long*)this)[0x1f]);
        ((AIProcess*)((long long*)this)[0x1f])->SavePackageToExtraData(this);
        ((void (*)(long long*, long long, int, int))(*(Actor_vtbl**)this)->PutCreatedPackage)((long long*)this, (long long)trackingFaction, 0, 1);
        if (sourceRef == 0) {
            long long u = BSPointerHandleManagerInterface_GetHandle(targetHandleBuf, targetActor);
            AIProcess_SetTarget(((long long*)this)[0x1f], targetActor, (void*)u);
        } else {
            unsigned alarmHandle = ((Struct_14068fb70_sourceRef*)sourceRef)->criminalHandle;
            AIProcess_SetTarget(((long long*)this)[0x1f], targetActor, &alarmHandle);
            long long u = (long long)this->GetActorHandle((unsigned*)actorHandleBuf);
            Crime_AddtoActorKnowList(sourceRef, u);
        }
        ((AIProcess*)((long long*)this)[0x1f])->SetProcedureIndexRunning(flags);
        PackageTarget_dtor(targetDataBuf);
        PackageLocation_dtor_a3460(locationBuf);
    }

done:
    core1_tlsAllocTag = saved;
}

namespace middle_low {

enum { kNoLevel = -1,
       kHigh = 0,
       kMiddleHigh = 1,
       kMiddleLow = 2 };  // AIProcess::processLevel; src: COMMONLIB (PROCESS_TYPE)
enum { kGettingOnOffMount = 1 << 3,
       kInRandomScene = 1 << 4,
       kInBleedoutAnimation = 1 << 6,
       kIsInKillMove = 1 << 14 };  // boolFlags; src: COMMONLIB
const unsigned int kHasBeenProcessed = 1 << 13;  // of boolBits; src: GUESS (low)

enum { kDying = 1,
       kEssentialDown = 7 };  // src: COMMONLIB (ACTOR_LIFE_STATE)
__forceinline unsigned int LifeState(const Actor* actor) { return actor->actorState1.lifeState >> 21 & 0xF; }

typedef void (*SetStateMethod)(ActorState*, void*);
__forceinline void SetSitSleepState(ActorState* state, int value) {
    ((SetStateMethod)(*(ActorState_vtbl**)state)->DoSetSitSleepState)(state, (void*)(long long)value);
}
__forceinline void SetWeaponMagicDrawn(ActorState* state, bool isDrawn) {
    ((SetStateMethod)(*(ActorState_vtbl**)state)->SetWeaponMagicDrawn)(state, (void*)(long long)isDrawn);
}

__forceinline unsigned int HandleOf(Actor* actor) {
    const unsigned int kRefCountMask = 0x3FF;
    if (!(actor->_refCount & kRefCountMask))
        return BSUntypedPointerHandle_16_10_hNull;  // no handle
    unsigned int handle;
    BSPointerHandleManager_GetHandle(&handle, actor);
    return handle;
}

__forceinline void LeaveHigh(Actor* actor) {
    actor->StopCurrentDialogue();
    actor->Actor::TryUpdateActorLastSeenTime();
    Actor_RemoveFarSkinObject(actor);
    actor->currentProcess->ReleaseHighProcessRefObject();
    ExtraDataList_RemoveSayToInfoExtra((char*)&actor->extraList);
    actor->boolFlags &= ~kInRandomScene;
}

__forceinline void EndTalking(Actor* actor) {
    const int kTrespass = 23, kInGameDialogue = 28;  // src: COMMONLIB (PACKAGE_TYPE)
    AIProcess_ActivateLastDoor((char*)actor->currentProcess, actor);
    const TESPackage* const package = actor->currentProcess->GetPackageThatIsRunning();
    if (!package)
        return;
    const bool talksToPlayer = package->packData.packType == kInGameDialogue && AIProcess_QTalkingtoPC(actor->currentProcess);
    if (talksToPlayer || package->packData.packType == kTrespass)
        actor->EndInterruptPackage(0);
}

__forceinline void FinishDyingNow(Actor* actor) {
    if (LifeState(actor) == kDying) {
        Actor_DoDeathStuff((long long*)actor);
        actor->currentProcess->FinishDying((long long*)actor);
    } else if (actor->IsDead(false) && actor->currentProcess && actor->currentProcess->processLevel == kHigh) {
        TESForm_SetHavokDeath(actor, true);
    }
}

__forceinline void RestartWandering(AIProcess* process) {
    const int kWander = 5;  // src: COMMONLIB (PACKAGE_TYPE)
    if (process && process->currentPackage.package && process->currentPackage.package->packData.packType == kWander)
        process->SetProcedureIndexRunning(0);
}

__forceinline void StandUpHealed(Actor* actor) {
    const int kAlive = 0, kDamage = 2, kHealth = 24;  // src: COMMONLIB (ACTOR_LIFE_STATE, ACTOR_VALUE_MODIFIER, ActorValue)
    const float kOne = kFloat_1_copy10;
    Actor_SetLifeState((long long*)actor, kAlive);
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        const float damage = actor->GetActorValueModifier(kDamage, kHealth);
        if (damage < 0.0f)
            actor->ApplyActorValueDelta(kHealth, kOne - damage);
    }
    actor->boolFlags &= ~kInBleedoutAnimation;
}

// Ends the package that has interrupted the normal one, unless it is an alarm or a fight.
__forceinline void EndInterruption(Actor* actor, bool isInCombat) {
    const int kAlarm = 21;  // src: COMMONLIB (PACKAGE_TYPE)
    if (!actor->currentProcess || !actor->currentProcess->currentPackage.package)
        return;
    if (!actor->currentProcess->currentPackage.package->IsInterruptPackage() || isInCombat)
        return;
    const AIProcess* const process = actor->currentProcess;
    if (!process || !process->currentPackage.package || process->currentPackage.package->packData.packType != kAlarm)
        actor->EndInterruptPackage(0);
}

// Somebody of a quest whom the engine has moved before, or who follows the player
__forceinline bool CatchesUp(Actor* actor) {
    const bool isInQuest = ((unsigned char (*)(char*))TESObjectREFR_GetQuestObject)((char*)actor) != 0;
    return (isInQuest && actor->boolBits & kHasBeenProcessed) || g_pPlayer->IsActorFollowingPlayer(actor);
}

// The next step moves them as far as they would have come in an hour.
__forceinline void LetAnHourPass(Actor* actor) {
    const float kHour = kFloat_1_copy10;
    const float now = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
    actor->currentProcess->hourLastProcessed = now - kHour;
    char* const lists = (char*)ProcessLists_pInstance;
    unsigned int handle;
    ProcessLists_AddReferenceUnique(lists, ((Actor*)actor)->GetActorHandle(&handle), kMiddleLow);
}

__forceinline void StopMotionDrivenControl(Actor* actor) {
    const auto controlOf = [actor] { return (IMovementMotionDrivenControl*)((Struct_1403ccaa0_StopMotionDrivenControl_movementController*)actor->movementController)->unk128; };
    if (!actor->movementController)
        return;
    controlOf()->OnMoveToNotHigh();
    controlOf()->SetMotionDriven();
}

}  // namespace middle_low

// sub_1406959f0  name: Actor::MovetoMiddleLow  // src: COMMONLIB (vtable slot 0xf3: virtual bool MovetoMiddleLow())
// The actor is far enough from the player to need less attention (or has come near enough to need more): ends what only those near the player do, and enters them
// in the list of that level.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int Actor::MovetoMiddleLow() {
    SKD_FN(1406959f0);
    using namespace middle_low;
    const TagScope_1406959f0 tag(0x72);
    const SpinLockGuard lock((SpinLock*)&g_Actor_pSpinLock);
    middle_low::SetSitSleepState(this, 0);
    if (this->currentProcess) {
        if (this->currentProcess->processLevel == kMiddleLow) return true;
        if (this->currentProcess->processLevel == kHigh) LeaveHigh(this);
        if (this->currentProcess) EndTalking(this);
    }
    this->InterruptCast(0);
    if (this->voiceTimer > 0.0f) this->UpdateVoiceTimer(1);
    const int lastLevel = this->currentProcess ? this->currentProcess->processLevel : kNoLevel;
    const bool wasNear = lastLevel == kHigh || lastLevel == kMiddleHigh;
    this->DispelPermanentMagic(true, true, true, true);
    if (wasNear) Actor_UnloadPermanentMagic(this);
    MagicTarget_Dispel_d1390((char*)static_cast<MagicTarget*>(this), 0);
    FinishDyingNow(this);

    unsigned int handle = HandleOf(this);
    ProcessLists_pInstance->RemoveReference(&handle, lastLevel);
    unsigned int handle2 = HandleOf(this);
    ProcessLists_pInstance->RemoveMoveToEntry(&handle2);
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) RestartWandering(this->currentProcess);
    if (LifeState(this) == kEssentialDown) StandUpHealed(this);
    const bool isPackageForPlayer = this->currentProcess && AIProcess_ContinuingPackageforPC((char*)this->currentProcess);
    this->boolFlags &= ~kGettingOnOffMount;
    if (this->currentProcess && this->currentProcess->processLevel <= kMiddleHigh) sub_140728730((char*)this->currentProcess);
    Actor_EndDeferredKill((char*)this, nullptr);
    RefrInteraction_Desync(this);
    AIProcess_MoveToMiddleLow(this->currentProcess);

    const bool isInCombat = this->IsInCombat();
    EndInterruption(this, isInCombat);
    unsigned int furniture;
    if (this->currentProcess && *AIProcess_GetOccupiedFurniture(this->currentProcess, &furniture))
        AIProcess_ClearFurniture((long long)this->currentProcess, (long long)this);
    int handle3 = (int)HandleOf(this);
    ProcessLists_AddReference(ProcessLists_pInstance, &handle3, kMiddleLow);  // adds them to the list of the level
    if (!isInCombat && isPackageForPlayer) AIProcess_CheckforNewPackage((Struct_1406e8240*)this->currentProcess, this, 0);
    if (g_pTESDataHandler && !TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        if (isPackageForPlayer) AIProcess_CheckforNewPackage((Struct_1406e8240*)this->currentProcess, this, 0);
        this->HandleCombatProcessLevelChange(lastLevel, kMiddleLow);
        if (!isInCombat && CatchesUp(this)) LetAnHourPass(this);
        this->boolBits |= kHasBeenProcessed;
    }

    AIProcess_CheckCachedValueFlags((char*)this->currentProcess, this);
    StopMotionDrivenControl(this);
    const unsigned int kUnk2000 = 1 << 13;  // a form flag of a cell
    if ((wasNear || lastLevel == kNoLevel) && this->parentCell && this->parentCell->formFlags & kUnk2000) Actor_Repath(this);
    this->ClearMagicCasters();
    this->actorState1.lifeState &= 0x0FFFFFFF;  // no attack
    middle_low::SetWeaponMagicDrawn(this, false);
    this->boolFlags &= ~kIsInKillMove;
    return true;
}

// sub_140696060  name: Actor::MoveToMiddleHigh  // src: COMMONLIB (vtable slot 0xf4: virtual bool MoveToMiddleHigh())
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140696060: actor process level transition / low-to-high process setup
unsigned int Actor::MoveToMiddleHigh() {
    SKD_FN(140696060);
    TagScope_140696060 tagScope(0x71);
    SpinLockGuard_140696060 lockGuard(&g_Actor_pSpinLock);

    AIProcess* aiProc = this->currentProcess;  // src: GUESS (medium) (current AI process of actor)
    if (aiProc) {
        unsigned char lvl = aiProc->processLevel;  // src: GUESS (medium) (process level byte)
        if (lvl == 1)
            return 1;
        if (lvl == 0) {
            this->StopCurrentDialogue();
            this->Actor::TryUpdateActorLastSeenTime();
            Actor_RemoveFarSkinObject(this);
            ExtraDataList_RemoveSayToInfoExtra((char*)&this->extraList);
            this->boolFlags &= ~0x10u;
            aiProc = this->currentProcess;
        }
        if (aiProc) {
            AIProcess_ActivateLastDoor((char*)aiProc, this);
            TESPackage* curPkg = this->currentProcess->GetPackageThatIsRunning();  // src: GUESS (medium) (current package)
            if (curPkg) {
                AIProcess* curProcess = this->currentProcess;
                if (curPkg->packData.packType == 0x1A)
                    curPkg = curProcess->currentPackage.package;
                if (curPkg) {
                    if ((curPkg->packData.packType == 0x1C && ((unsigned char (*)(char* a))AIProcess_QTalkingtoPC)((char*)curProcess)) ||
                        curPkg->packData.packType == 0x17) {
                        this->EndInterruptPackage(0);
                    }
                }
            }
        }
    }

    if (this->voiceTimer > 0.0f) {
        this->UpdateVoiceTimer(1);
    }

    TESPackage* runOncePkg = AIProcess_GetRunOncePackage((Struct_1406e8240*)this->currentProcess);
    if (runOncePkg && TESPackage_GetIsCreated((char*)runOncePkg)) {
        AIProcess* procEntry = this->currentProcess;
        TESPackage* currentPkg = procEntry->currentPackage.package;
        Struct_140696060_v13* packageRef = (Struct_140696060_v13*)(currentPkg ? ((char*)&procEntry->currentPackage) : nullptr);
        if (packageRef) {
            if (!procEntry)
                currentPkg = nullptr;
            if (!currentPkg || currentPkg->packData.packType != 0x15) {
                if ((packageRef->packFlags & 0x201) == 0x201) {
                    TESObjectCELL* ownerCell = this->parentCell;
                    if (ownerCell && ownerCell->IsActorCellOwner(this)) {
                        this->EndInterruptPackage(0);
                    }
                }
            }
        } else {
            if (!procEntry)
                currentPkg = nullptr;
            if (currentPkg && currentPkg->packData.packType == 0x15 &&
                ((this->boolBits >> 30) & 1) == 0 &&
                (*(unsigned char*)&((TESObjectCELL*)((g_pPlayer)->parentCell))->cellFlags & 1) == 0) {
                this->EndInterruptPackage(0);
            }
        }
    }

    AIProcess* levelProc = this->currentProcess;
    int processLevel = levelProc ? levelProc->processLevel : -1;  // src: GUESS (high) (process level before transition)

    if ((this->actorState1.lifeState & 0x1E00000) == 0x200000) {
        this->DoDeathStuff();
        this->currentProcess->FinishDying((long long*)this);
    } else if (this->IsDead(1) &&
               this->currentProcess &&
               this->currentProcess->processLevel == 0) {
        TESForm_SetHavokDeath(this, 1);
    } else if ((this->actorState1.lifeState & 0x1E00000) == 0xE00000) {
        this->SetLifeState(0);
        if (!((unsigned int (*)(char* a))TESDataHandler_GetClearingData)((char*)g_pTESDataHandler)) {
            float v = this->GetActorValueModifier(2, 0x18);
            if (v < 0.0f) {
                this->ApplyActorValueDelta(0x18, kFloat_1_copy10 - v);
            }
        }
        this->boolFlags &= ~0x40u;
    }

    if (this->IsDead(1)) {
        Actor_PostReanimate(this);
    }

    unsigned int lifeIndex = (this->actorState1.lifeState >> 14) & 0xF;  // src: GUESS (low) (4-bit action field)
    if (lifeIndex) {
        unsigned int tmp1;
        if (((lifeIndex - 3) & 0xFFFFFFFB) != 0 && *AIProcess_GetOccupiedFurniture(this->currentProcess, &tmp1) != 0) {
            this->currentProcess->ProcessGetUpOneHour(this);
            this->currentProcess->ClearRunOncePackage(this);
        } else {
            AIProcess* furnitureProc = this->currentProcess;
            if (furnitureProc) {
                TESPackage* packageNow = furnitureProc->GetPackageThatIsRunning();
                furnitureProc = this->currentProcess;
                if (packageNow) {
                    TESPackage* packageNext = nullptr;
                    if (furnitureProc) {
                        packageNext = furnitureProc->GetPackageThatIsRunning();
                        furnitureProc = this->currentProcess;
                    }
                    if (packageNext->packData.packType == 0x1A) {
                        this->currentProcess->ProcessGetUpOneHour(this);
                        this->currentProcess->ClearRunOncePackage(this);
                        furnitureProc = this->currentProcess;
                    }
                }
            }
            unsigned int tmp2;
            if (lifeIndex != 3 && lifeIndex != 7 && *AIProcess_GetOccupiedFurniture(furnitureProc, &tmp2) == 0) {
                unsigned int sitHandle = (BSUntypedPointerHandle_16_10_hNull);
                SitSleepIdleHandlerHelper_SetActorSitSleepState(this->currentProcess, this, 0, &sitHandle, 0xFFFFFFFF);
                ActorState* subObj = &static_cast<ActorState&>(*this);
                ((void (*)(char*, void*))(*(const ActorState_vtbl**)subObj)->DoSetSitSleepState)((char*)subObj, nullptr);
            }
        }
    }

    AIProcess_ClearKnockState(this->currentProcess, this);
    AIProcess_ClearPendingIdleAnimationData(this->currentProcess);

    unsigned int removeKey;
    if ((this->_refCount & 0x3FF) != 0)
        BSPointerHandleManager_GetHandle(&removeKey, this);
    else
        removeKey = (BSUntypedPointerHandle_16_10_hNull);
    ProcessLists_pInstance->RemoveReference(&removeKey, processLevel);

    unsigned int moveKey;
    if ((this->_refCount & 0x3FF) != 0)
        BSPointerHandleManager_GetHandle(&moveKey, this);
    else
        moveKey = (BSUntypedPointerHandle_16_10_hNull);
    ProcessLists_pInstance->RemoveMoveToEntry(&moveKey);

    if ((this->actorState1.lifeState & 0x1E00000) == 0xE00000) {
        this->SetLifeState(0);
        if (!((unsigned int (*)(char* a))TESDataHandler_GetClearingData)((char*)g_pTESDataHandler)) {
            float v = this->GetActorValueModifier(2, 0x18);
            if (v < 0.0f) {
                this->ApplyActorValueDelta(0x18, kFloat_1_copy10 - v);
            }
        }
        this->boolFlags &= ~0x40u;
    }

    if (AIProcess_GetActorPackage(this->currentProcess)) {
        this->IsFollowing(g_pPlayer);
    }

    AIProcess* procCopy = this->currentProcess;
    unsigned char isContinuing;
    if (procCopy) {
        isContinuing = AIProcess_ContinuingPackageforPC((char*)procCopy);
        procCopy = this->currentProcess;
    } else {
        isContinuing = 0;
        procCopy = nullptr;
    }
    AIProcess_MoveToMiddleHigh((char*)procCopy);

    if (AIProcess_TestByte136Flag8((char*)this->currentProcess)) {
        this->DrawWeaponMagicHands(1);
    }

    unsigned int addKey;
    if ((this->_refCount & 0x3FF) != 0)
        BSPointerHandleManager_GetHandle(&addKey, this);
    else
        addKey = (BSUntypedPointerHandle_16_10_hNull);
    ProcessLists_AddReference(ProcessLists_pInstance, (int*)&addKey, 1);

    Opaque_140696060_v28* seedList = (Opaque_140696060_v28*)ExtraDataList_GetInventoryChanges(&this->extraList);
    if (seedList) {
        long long* weaponPrimary = InventoryChanges_GetWornItem((InventoryChanges*)seedList, 0x20, 0, 0, 0);
        long long* weaponSecondary = InventoryChanges_GetWornItem((InventoryChanges*)seedList, 0x20, 0, 0, 1);
        if (processLevel) {
            AIProcess_SetCurrentWeapon((long long)this->currentProcess, weaponPrimary, 0, 0);
            AIProcess_SetCurrentWeapon((long long)this->currentProcess, weaponSecondary, 1, 0);
        } else {
            if (weaponPrimary) {
                InventoryEntryData_dtor((Owner*)weaponPrimary);
                operator_delete_sized(weaponPrimary, 0x18);
            }
            if (weaponSecondary) {
                InventoryEntryData_dtor((Owner*)weaponSecondary);
                operator_delete_sized(weaponSecondary, 0x18);
            }
        }
    }

    if (g_pTESDataHandler && !((unsigned int (*)(char* a))TESDataHandler_GetClearingData)((char*)g_pTESDataHandler) &&
        ((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
        if (isContinuing) {
            AIProcess_CheckforNewPackage((Struct_1406e8240*)this->currentProcess, this, 0);
        }
        ((void (*)(Actor* self, int level, char flag))Actor_HandleCombatProcessLevelChange)(this, processLevel, 1);
        if (!this->IsInCombat() &&
            (PlayerCharacter_IsActorFollowingEscortingPlayer(g_pPlayer, this) ||
             (((bool (*)(char* a))TESObjectREFR_GetQuestObject)((char*)this) && ((this->boolBits >> 13) & 1) != 0))) {
            this->currentProcess->hourLastProcessed = Calendar_GetHour((const Struct_140645ef0*)(*(void**)&Calendar_pInstance)) - kFloat_1_copy10;
            ProcessLists* mgr = ProcessLists_pInstance;
            unsigned int tmpKey;
            unsigned int* keyPtr = this->GetActorHandle(&tmpKey);
            ProcessLists_AddReferenceUnique((char*)mgr, keyPtr, 1);
        }
        this->boolBits |= 0x2000u;
        AIProcess* procAfter = this->currentProcess;
        if (procAfter) {
            TESPackage* packageAfter = procAfter->GetPackageThatIsRunning();
            if (packageAfter && packageAfter->packData.packType == 0x17) {
                unsigned int tmpH;
                unsigned int* hPtr = (unsigned int*)AIProcess_GetTarget((char*)this->currentProcess, (char*)&tmpH);
                RefGuard_140696060 refGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, (long long*)&refGuard.p);
                Struct_14068d490_targetRef* targetRefView = (Struct_14068d490_targetRef*)refGuard.p;
                if (targetRefView) {
                    Struct_140696060_v41* actorView = (Struct_140696060_v41*)((targetRefView->formType == 0x3E) ? (char*)targetRefView : nullptr);
                    if (actorView && ((actorView->boolFlags >> 12) & 1) == 0) {
                        this->EndInterruptPackage(0);
                        float rad = kFloat_5000;
                        TESDataHandler_EnumReferencesCloseToPoint((char*)g_pTESDataHandler, this->parentCell, &this->data.location, rad, &this->data.location, rad, (void*)&AIProcessUtils_LockDoorsatLocation, this);
                    }
                }
            }
        }
    }

    AIProcess_CheckCachedValueFlags(this->currentProcess, this);
    Struct_140696060_v43* motionCtrl = (Struct_140696060_v43*)this->movementController;
    if (motionCtrl) {
        IMovementMotionDrivenControl* sub1 = (IMovementMotionDrivenControl*)&motionCtrl->unk128;
        sub1->OnMoveToNotHigh();
        IMovementMotionDrivenControl* sub2 = (IMovementMotionDrivenControl*)&this->movementController->__vftable_IMovementMotionDrivenControl_;
        sub2->SetMotionDriven();
    }
    TESObjectCELL* cellOwner = this->parentCell;
    if (processLevel > 1 && cellOwner && ((cellOwner->formFlags >> 13) & 1) != 0) {
        Actor_Repath(this);
    }

    return 1;
}

// sub_14069a5a0  name: Actor::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069a5a0: Actor post-load fixup (FinishLoadGame-like); reconstructed from retail asm
void Actor::FinishLoadGame(BGSLoadFormBuffer* a2__p) {
    SKD_FN(14069a5a0);
    BGSLoadFormBuffer* loadBuffer = a2__p;
    Struct_14069a5a0_a1* actorRef = (Struct_14069a5a0_a1*)this;
    Actor* const self_ = (Actor*)actorRef;
    ((TESObjectREFR*)actorRef)->TESObjectREFR::FinishLoadGame(loadBuffer);
    MagicUtilities::CleanupOrphanedModifiers(self_);

    AIProcess* proc = self_->currentProcess;
    if (proc) {
        proc->FinishLoadGame(loadBuffer);
        if ((self_->formFlags & 0x820) != 0) {
            AIProcess* p = self_->currentProcess;
            int idx = p ? (int)p->processLevel : -1;
            uint32_t handle;
            if ((self_->_refCount & 0x3FF) != 0) {
                BSPointerHandleManager_GetHandle(&handle, (TESObjectREFR*)actorRef);
            } else {
                handle = (BSUntypedPointerHandle_16_10_hNull);
            }
            ProcessLists_pInstance->RemoveReference(&handle, idx);
            AIProcess* toDel = self_->currentProcess;
            if (toDel) {
                AIProcess_dtor((long long*)toDel);
                operator_delete_sized(toDel, 0x140);
            }
            self_->currentProcess = nullptr;
        } else if (!TESObjectREFR_Get3D2(self_) && (char*)actorRef != (char*)g_pPlayer) {
            AIProcess* p = self_->currentProcess;
            if (p) {
                uint8_t lvl = p->processLevel;
                if (lvl == 0 || lvl == 1) {
                    unsigned actorState = Actor_GetDesiredProcessLevel((Actor*)actorRef);  // src: GUESS (low)
                    if (actorState - 2 <= 1) {
                        if ((pSaveLoadGame->globalFlags >> 1) & 1) {
                            char* vtbl = actorRef->unk00;
                            if (actorState == 2) {
                                ((Actor*)actorRef)->MovetoMiddleLow();
                            } else {
                                ((Actor*)actorRef)->MovetoLow();
                            }
                            float t = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance) - kFloat_0p5_copy3;
                            self_->currentProcess->hourLastProcessed = t;
                            ProcessLists_pInstance->RemoveActorFromTempChangeList(self_);
                        } else {
                            ProcessLists_AddActorToTempChangeList((Struct_14077be80*)ProcessLists_pInstance, (Actor*)actorRef);
                        }
                    }
                }
            }
        }

        if ((actorRef->actorFlags & 0x3C000) == 0x1C000) {
            char* p = (char*)self_->currentProcess;
            uint32_t flg = self_->boolFlags;
            if (p && ((flg >> 8) & 1)) {
                sub_140725e60(p, kFloat_5_copy2);
            } else {
                self_->boolFlags = flg | 0x20000;
            }
        }

        if ((self_->boolFlags >> 3) & 1) {
            AIProcess_ResetMiddleHighHeadOffset(self_->currentProcess);
        }
    }

    if (!((self_->boolBits >> 8) & 1) && !ExtraDataList_GetExtraDataByType((char*)&actorRef->extraList)) {
        TESForm* form = (TESForm*)TESForm_GetFormByNumericID(self_->formID);
        if (form) {
            Struct_14069a5a0_actor* actor = (Struct_14069a5a0_actor*)((form->formType == FormType::kActorCharacter) ? ((char*)form) : nullptr);
            if (actor) {
                Opaque_14069a5a0_ap* ap = (Opaque_14069a5a0_ap*)actor->currentProcess;
                if (ap && ((unsigned char (*)(char* a))AIProcess_QTalkingtoPC)((char*)ap)) {
                    actor->soundCallBackSet = 2;
                } else {
                    actor->soundCallBackSet = 1;
                }
                actor->boolBits |= 0x10000000;
            }
        }
    }

    if ((pSaveLoadGame->globalFlags >> 1) & 1) {
        if ((self_->formFlags & 0x820) == 0) {
            unsigned actorState = Actor_GetDesiredProcessLevel((Actor*)actorRef);  // src: GUESS (low)
            Actor_ChangeProcessLevel_88ba0(self_, actorState);
        }
    } else if ((*(uint8_t*)&ProcessLists_pInstance->updateActorsInPlayerCell) != 0) {
        self_->boolFlags |= 0x10000000;
    }

    if (!((pSaveLoadGame->globalFlags >> 1) & 1) && (actorRef->actorFlags & 0x1E00000) == 0x800000) {
        ((Actor*)actorRef)->SetLifeState(2);
    }

    if (self_->IsDead(true)) {
        self_->DetachCharController();
    }

    bool needsAnimCleanup = false;  // src: GUESS (low)
    if (!((loadBuffer->changeFlags >> 2) & 1)) {
        if (self_->IsDead(true) || (actorRef->actorFlags & 0x1E00000) == 0x200000) {
            needsAnimCleanup = true;
        }
    }

    bhkCharacterController* charCtrl = (bhkCharacterController*)(self_->currentProcess ? (char*)AIProcess_GetCharController(self_->currentProcess) : nullptr);
    if (needsAnimCleanup) {
        TESBoundObject* baseObject = self_->data.objectReference;
        if ((baseObject && TESForm_TestFormFlags_b0080((char*)baseObject)) || TESObjectREFR_GetEditorDead(self_)) {
            if (charCtrl) {
                *(uint64_t*)&charCtrl->pitchAngle = 0;
            }
            self_->MoveToEditorLocation(nullptr, 0);
        }
    }

    self_->UpdateActor3DPosition();
    char* root3D = (char*)TESObjectREFR_Get3D2(self_);

    if (root3D) {
        if (needsAnimCleanup) {
            bhkRagdollPenetrationUtil* penetrationUtil = nullptr;
            char* p = (char*)self_->currentProcess;
            if (p) {
                bool ok = AIProcess_GetRagdollPenetrationUtil(p, (void**)&penetrationUtil);
                AIProcess* procCopy = self_->currentProcess;
                if (ok) {
                    uint32_t filterInfo = 0;
                    if (procCopy) {
                        bhkCharacterController* cc = AIProcess_GetCharController(procCopy);
                        if (cc) {
                            ((void (*)(void*, uint32_t*))(*(bhkCharacterController_vtbl**)cc)->GetCollisionFilterInfo)(cc, &filterInfo);
                        }
                    }
                    penetrationUtil->Initialize((BSFadeNode*)root3D, filterInfo >> 16);
                }
            }
            ReleaseRef(penetrationUtil);
        }

        long long* ex = (long long*)((BaseExtraList*)&actorRef->extraList)->GetExtraByType(0x98);
        if (ex) {
            ExtraAttachedArrows3D_FinishLoadGame((char*)ex, (unsigned long long)root3D);
        }

        uint8_t ragdollFlags[2];
        ragdollFlags[0] = 0;
        ragdollFlags[1] = ((Actor*)actorRef)->ShouldBeRagdolled();
        sub_1406b7f70(&actorRef->unk38, ragdollFlags);

        u64 updateData = 0;
        NiAVObject_Update((NiAVObject*)root3D, &updateData);

        if (needsAnimCleanup) {
            unsigned char syncResult = 0;
            Struct_14069a5a0_v122* syncList = nullptr;
            if ((*(bool (**)(char*, char**))(actorRef->unk38 + 0x10))((char*)&actorRef->unk38, (char**)&syncList)) {
                unsigned oldTag = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x3A;
                {
                    SpinLockGuard_14069a5a0 guard((volatile unsigned long*)&syncList->unkA0);
                    int res = 1;
                    for (uint32_t i = 0; i < syncList->unk50; ++i) {
                        if (res != 1) break;
                        char* arr = syncList->unk40 < 0 ? (char*)&syncList->unk48 : (char*)syncList->unk48;
                        res = AnimationSystemUtils_SyncFromTargetFunctor_call(&syncResult, (long long*)(arr + i * 8));
                    }
                }
                core1_tlsAllocTag = oldTag;
            }
            ReleaseRef(syncList);

            unsigned char resetResult = 0;
            Struct_14069a5a0_v122* resetList = nullptr;
            if ((*(bool (**)(char*, char**))(actorRef->unk38 + 0x10))((char*)&actorRef->unk38, (char**)&resetList)) {
                unsigned oldTag = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x3A;
                {
                    SpinLockGuard_14069a5a0 guard((volatile unsigned long*)&resetList->unkA0);
                    int res = 1;
                    for (uint32_t i = 0; i < resetList->unk50; ++i) {
                        if (res != 1) break;
                        char* arr = resetList->unk40 < 0 ? (char*)&resetList->unk48 : (char*)resetList->unk48;
                        res = RagdollSystemUtils_ResetRagdollFunctor_call(&resetResult, (long long*)(arr + i * 8));
                    }
                }
                core1_tlsAllocTag = oldTag;
            }
            ReleaseRef(resetList);

            Actor_UpdateHavokTransforms((Actor*)actorRef);
        }

        if ((actorRef->actorFlags & 0xF0000000u) >= 0x90000000u) {
            char* vtbl = actorRef->unk00;
            Struct_1401944d0* arg = (Struct_1401944d0*)((TESObjectREFR*)actorRef)->GetBiped2();
            (*(void (**)(char*, void*))(vtbl + 0x668))((char*)actorRef, arg);
        }
    }

    if (charCtrl) {
        uint32_t orig = charCtrl->flags;
        uint32_t bit = orig >> 17;
        charCtrl->flags = orig | 0x20000;

        float ang = self_->data.angle.z * kFloat_Neg0p5;
        __m128 sc = ((__m128(*)(float x, float unused1, float unused2))sincosf_a8050)(ang, ang, 0.0f);
        struct {
            uint64_t zero;
            float s;
            float c;
        } rot = {0, _mm_cvtss_f32(sc), _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1))};
        bhkCharacterController_ApplyRotation(charCtrl, (const float*)&rot);

        float scale = kFloat_0p0142875;
        float pos[4] = {
            self_->data.location.x * scale,
            self_->data.location.y * scale,
            self_->data.location.z * scale,
            0.0f};
        ((void (*)(char*, float*, uint8_t, void*))(*(bhkCharacterController_vtbl**)charCtrl)->SetPositionImpl)((char*)charCtrl, pos, 1, nullptr);

        if (bit & 1) {
            charCtrl->flags |= 0x20000;
        } else {
            charCtrl->flags &= ~0x20000u;
        }
    }

    TESObjectCELL* cell = self_->parentCell;
    if (cell) {
        bhkWorld* world = cell->GetbhkWorld();
        if (world) {
            TESRace* race = self_->race;
            bool raceFlag = race ? (((race->data.flags >> 18) & 1) != 0) : false;  // src: GUESS (low)
            char inRagdollState = ((Actor*)actorRef)->ShouldBeRagdolled();  // src: GUESS (medium)
            bool doAdd = false;
            bool passWorld = true;
            uint32_t bodyFlags = actorRef->actorFlags & 0x3C000;  // src: GUESS (low)

            if (bodyFlags || ((actorRef->stateFlags >> 4) & 1) || (actorRef->actorFlags & 0xE000000) == 0xC000000) {
                passWorld = true;
                doAdd = true;
            } else if (raceFlag) {
                if (inRagdollState) {
                    passWorld = false;
                    doAdd = true;
                } else {
                    passWorld = true;
                    doAdd = true;
                }
            } else if (inRagdollState) {
                passWorld = false;
                doAdd = true;
            }

            if (root3D) {
                uint32_t collisionLayer;
                if (inRagdollState) {
                    collisionLayer = 0x20;
                } else if (bodyFlags || raceFlag) {
                    collisionLayer = 0x21;
                } else {
                    collisionLayer = 8;
                }
                int motionType = inRagdollState ? 1 : 4;
                NiNode* damageNode = nullptr;

                if (self_->currentProcess && self_->IsLimbGone(1)) {
                    damageNode = (NiNode*)AIProcess_GetDamageNode(self_->currentProcess, 1);
                    bhkNiCollisionObject* node = ((NiAVObject*)damageNode)->GetBhkCollisionObject();
                    if (node) {
                        uint16_t flg = *(uint16_t*)&node->flags;
                        uint8_t oldBit = (uint8_t)flg >> 3;
                        *(uint16_t*)&node->flags = flg | 8;
                        bhkCollisionObject_hktoNiTransform((char*)node);
                        if (oldBit & 1) {
                            *(uint16_t*)&node->flags |= 8;
                        } else {
                            *(uint16_t*)&node->flags &= ~8u;
                        }
                    }
                }

                bhkUtilFunctions_SetLayer(root3D, collisionLayer);
                bhkWorld_SetMotion(root3D, motionType, 1, 0, 1);

                if (doAdd) {
                    uint32_t batchDepth = world->addBatchDepth;
                    if (!batchDepth) bhkWorld_IncRefCount((char*)world);
                    ((void (*)(char*, char*, uint32_t, uint8_t, uint32_t, uint8_t))(*(const bhkWorld_vtbl**)(world))->AddObjects)((char*)world, root3D, 1, 1, 0, 0);
                    world->DecRefCount(0);
                    if (batchDepth) bhkWorld_IncRefCount((char*)world);

                    if (collisionLayer == 0x20) {
                        if (!self_->IsDead(true)) {
                            struct {
                                uint32_t a;
                                uint8_t b;
                            } v126 = {4, 0};
                            IAnimationGraphManagerHolder_ChangeRagdollMotion(&actorRef->unk38, &v126.a);
                            uint8_t limbFlag = 0;
                            IAnimationGraphManagerHolder_UpdateRagdollConstraints((void**)&actorRef->unk38, &limbFlag);
                        }
                        if (!batchDepth) bhkWorld_IncRefCount((char*)world);
                        NiAVObject_UpdateRigidConstraints(root3D, self_->boolBits >> 31, 1, 1);
                        world->DecRefCount(0);
                        if (batchDepth) bhkWorld_IncRefCount((char*)world);

                        uint8_t cleanupFlag = 0;
                        IAnimationGraphManagerHolder_InitRagdoll(&actorRef->unk38, &cleanupFlag);

                        char constraintFlag = 0;
                        Struct_14069a5a0_v122* constraintList = nullptr;
                        if ((*(bool (**)(char*, char**))(actorRef->unk38 + 0x10))((char*)&actorRef->unk38, (char**)&constraintList)) {
                            unsigned oldTag = core1_tlsAllocTag;
                            core1_tlsAllocTag = 0x3A;
                            {
                                SpinLockGuard_14069a5a0 guard((volatile unsigned long*)&constraintList->unkA0);
                                int res = 1;
                                for (uint32_t i = 0; i < constraintList->unk50; ++i) {
                                    if (res != 1) break;
                                    char* arr = constraintList->unk40 < 0 ? (char*)&constraintList->unk48 : (char*)constraintList->unk48;
                                    res = sub_1405561d0(&constraintFlag, (void**)(arr + i * 8));
                                }
                            }
                            core1_tlsAllocTag = oldTag;
                        }
                        ReleaseRef(constraintList);
                    }
                } else {
                    bhkWorld_RemoveObjects(root3D, 1, 0);
                }

                if (damageNode) {
                    bhkWorld::SetMotion(damageNode, 1, 1, 1, 1);
                    bhkUtilFunctions_SetLayerAndSync(damageNode, 0x20, 1);
                }
            }

            if (charCtrl) {
                bhkCharacterController_SetWorld((long long*)charCtrl, passWorld ? (long long)world : 0);
            }
        }
    }

    self_->UpdateAlpha();

    uint32_t actorFlags = actorRef->actorFlags;
    if ((actorFlags & 0x3C000) == 0x1C000 || (actorFlags & 0x1E00000) == 0x600000 || self_->IsDead(false)) {
        BSFaceGenAnimationData* fg = self_->GetFaceGenAnimationData();
        if (fg) {
            fg->ToggleCompositeEffect(1, 1);
        }
    }

    if (self_->criticalStage != 0) {
        ((Actor*)actorRef)->ApplyCriticalStage();
    }
    ((Actor*)actorRef)->UpdateCombatData();
    Actor_UpdateDismemberedLimbVel(self_);

    CombatController* combatCtrl = self_->combatController;
    if (combatCtrl) {
        CombatController_FinishLoadGame(combatCtrl, loadBuffer);
        if (self_->lastSeenTime != 0) {
            uint32_t lastSeenLimit = iCombatUnloadedActorLastSeenTimeLimit;
            uint32_t cur = Calendar_GetHoursPassed(Calendar_pInstance);
            if (cur > self_->lastSeenTime + lastSeenLimit) {
                self_->StopCombat();
            }
        }
    }

    uint32_t h = self_->cartHandle;
    uint32_t idx = h & 0xFFFFF;
    Struct_14069a5a0_slot* slot = (Struct_14069a5a0_slot*)&BSPointerHandleManager_5_HandleEntries[idx * 4];
    if ((slot->handleBits & 0x4000000) != 0 && (slot->handleBits & 0x3F00000) == (h & 0x3F00000) && (slot->pointee->unk08 >> 11) == idx) {
        int handleCopy = h;
        TESObjectREFRSync_Add_04cf0(self_, &handleCopy, 0);
        if ((char*)actorRef != (char*)g_pPlayer) {
            NiAVObject* rootNode = self_->Get3D2();
            if (rootNode) {
                rootNode->local.scale = 1.0f;
            }
        }
    } else if (self_->currentProcess) {
        if (!Actor_IsOnHorse((Actor*)actorRef)) {
            uint32_t f = actorRef->actorFlags;
            if ((f & 0x3C000) != 0 && ((f & 0x3C000) == 0xC000 || (f & 0x3C000) == 0x1C000)) {
                if (self_->currentProcess->GetCurrentFurnitureMarkerID_1407253c0() == 0xFFFFFFFF) {
                    ((Actor*)actorRef)->StopInteractingQuick(1);
                }
            }
        }
    }

    char** caster = (char**)&actorRef->magicCasters;
    for (int i = 0; i < 4; ++i) {
        if (caster[i]) {
            (*(void (**)(char*, char*))(*(char**)caster[i] + 0xD0))(caster[i], (char*)loadBuffer);
        }
    }

    self_->ApplyPerksFromBase();
    Struct_14069a5a0_p40* baseObject = (Struct_14069a5a0_p40*)self_->data.objectReference;
    if (baseObject) {
        *(char**)&self_->race = baseObject->race;
    }

    if (((ActorValueOwner*)&actorRef->valueOwner)->GetActorValue(0x36) > 0.0f) {
        self_->flags |= 2;
    }

    sub_1406c5860(self_);

    if (!((pSaveLoadGame->globalFlags >> 1) & 1) && !self_->loadedData) {
        actorRef->actorFlags &= 0xFFFFFFFu;
        (*(void (**)(char*, int))(actorRef->unkC0 + 0xA8))((char*)&actorRef->unkC0, 0);
        self_->boolFlags &= ~0x4000u;
    }

    bool hasExtra;
    {
        ReadWriteLockGuard lock((unsigned*)&actorRef->extraListLock);
        hasExtra = BaseExtraList_HasExtra((BaseExtraList*)&actorRef->extraList, 0x92);
    }
    if (hasExtra) {
        self_->boolBits |= 8;
    } else {
        self_->boolBits &= ~8u;
    }

    if (((actorRef->stateFlags >> 13) & 1) && self_->currentProcess) {
        sub_1407286f0(self_->currentProcess);
    }

    ((Actor*)actorRef)->UpdateAwakeSound((BSFadeNode*)root3D);

    char** nodes = (char**)&actorRef->selectedSpells;
    for (int i = 0; i < 4; ++i) {
        if (nodes[i] && root3D) {
            MagicItem_Preload(nodes[i]);
        } else {
            self_->SetSelectedSpell(i, nullptr);
        }
    }

    TESForm* p1E8 = self_->selectedPower;
    if (p1E8) {
        if (root3D) {
            uint8_t ft = p1E8->formType;
            if (ft == 0x16) {
                MagicItem_Preload((char*)p1E8);
            } else if (ft == 0x77) {
                TESShout_Preload((char*)p1E8);
            }
        } else {
            self_->SetSelectedPower(nullptr);
        }
    }

    if (self_->raceSwitchFlags & 1) {
        TaskQueueInterface_QueueSendRaceSwitchComplete(TaskQueueInterface_pInstance, (char*)actorRef);
    }

    AIProcess* procEnd = self_->currentProcess;
    if (procEnd) {
        MoveState startState;
        AIProcess_GetCachedMovementType(procEnd, &startState);
        MoveState endState;
        Actor_ComputeCurrentMovementType((char*)actorRef, (unsigned*)&endState);
        sub_140702560((char*)self_->currentProcess, (__int64)&endState);

        MovementControllerNPC* mc = self_->movementController;
        if (mc) {
            sub_140797c60(mc, MovementMessageMovementTypeChange_GetType_a73f0());
        }

        MoveDelta delta;
        Struct_14069a5a0_d* d = (Struct_14069a5a0_d*)delta.Init(&startState, &endState);
        uint8_t oldMoveFlag = MovementUtils_CanStrafe((char*)&d->startMoveState);
        uint8_t newMoveFlag = MovementUtils_CanStrafe((char*)&d->endMoveState);
        MovementControllerNPC* moveController = self_->movementController;
        if (moveController && oldMoveFlag != newMoveFlag) {
            MovementControllerNPC_SetTranslationControllerType(moveController, (bool&)newMoveFlag);
        }
    }

    if ((self_->boolBits >> 9) & 1) {
        ProcessLists_AddActorToTempChangeList((Struct_14077be80*)ProcessLists_pInstance, (Actor*)actorRef);
    }

    bool res = TESRace_IsBeastRace((long long)self_->race);
    if (res && (char*)actorRef != TESObjectREFR_pPlayerRefr) {
        self_->raceSwitchFlags |= 2;
    }
    return;
}

// sub_1406aef60  name: Actor::IsBlocking  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406aef60 -- local byte=0; obj=this+0x38; obj->vf[0x90](obj, sub_1401544f0()+0x2b8, &byte); return byte.
char Actor::IsBlocking() {
    SKD_FN(1406aef60);
    char isBlocking = 0;  // src: GUESS (medium) out-parameter of the virtual query
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    Actor* animHolder = (Actor*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this));  // src: GUESS (medium) IAnimationGraphManagerHolder subobject
    ((void (*)(void*, void*, char*))(*(const IAnimationGraphManagerHolder_vtbl**)animHolder)->GetGraphVariableImpl3)(animHolder, &fixedStrings->isBlocking, &isBlocking);  // class: GUESS (confidence: medium) (read, not recorded)
    return isBlocking;  // src: GUESS (low)
}

// sub_1406aefa0  name: Actor::IsMoving  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406aefa0 -- bool: this->+0x150 -> vf[0x18](&DAT_143350af0) -> p; p->vf[8]() (float) >= 5.0f.
bool Actor::IsMoving() {
    SKD_FN(1406aefa0);
    MovementControllerNPC* movementController = this->movementController;
    if (movementController) {
        Struct_1406756b0_ownerSub* speedSource = (Struct_1406756b0_ownerSub*)((IMovementControllerRegisterInterface*)movementController)->GetInterface_3((void*)IMovementQueryDeltas_TypeString);  // src: GUESS (low) (object returned by controller vf[0x18]); class: RECORDED (receiver seen in the original game)
        if (speedSource) {
            float speed = ((IMovementQueryDeltas*)speedSource)->GetMovementSpeed();  // src: GUESS (medium) (vf[8] returns float compared to 5.0f)
            return speed >= 5.0f;
        }
    }
    return false;
}

// sub_1406b0340  name: Actor::InitializeAnimationGraphVariables  // src: LE_MAP (LE table ??_7Actor@@6BIAnimationGraphManagerHolder@@@, slot 7; the LE pair of the function has the same name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406b0340 — initializes actor animation graph variables (including IsBeastRace, weapon types, and water state)
bool Actor::InitializeAnimationGraphVariables(char** graphHandle /* src: GUESS (medium) */) {
    SKD_FN(1406b0340);
    Struct_1406b0340_actor* actor /* src: GUESS (medium) */ = (Struct_1406b0340_actor*)this;
    Actor* const self_ = (Actor*)actor;
    if (!*graphHandle)
        return false;

    Struct_1406b0340_mgr* mgr = (Struct_1406b0340_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) default object manager
    BGSKeyword* raceForm = (BGSKeyword*)(mgr->isInitialized ? mgr->beastRaceKeyword : nullptr);  // src: GUESS (low) race from manager

    // one-time init of the IsBeastRace graph-variable key
    if (Actor_InitializeAnimationGraphVariables_guard > boot_tls2a08) {
        InitGuard g{nullptr};
        crt_Init_thread_header(&Actor_InitializeAnimationGraphVariables_guard);
        if (Actor_InitializeAnimationGraphVariables_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strIsBeastRace, "IsBeastRace");
            crt_atexit(dtor_1417996c0);
            crt_Init_thread_footer(&Actor_InitializeAnimationGraphVariables_guard);
        }
    }

    // each sN below is a FixedStrings singleton lookup; the offset selects the graph variable name
    float scale = TESObjectREFR_GetScale((TESObjectREFR*)((char*)actor - 0x38));
    FixedStrings* scaleVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, (long long*)&scaleVar->fScale, scale);

    char* self = (char*)actor - 0x38;  // src: GUESS (medium) actor base object
    unsigned char isBeast = ((TESObjectREFR*)self)->HasKeywordHelper(raceForm);
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&g_strIsBeastRace, isBeast);

    FixedStrings* playerVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&playerVar->isPlayer, 0);

    FixedStrings* npcVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&npcVar->isnpc, 1);

    FixedStrings* playerIntVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableInt_d31d0(*graphHandle, (long long*)&playerIntVar->iIsPlayer, 0);

    FixedStrings* firstPersonVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&firstPersonVar->isFirstPerson, 0);

    FixedStrings* firstPersonIntVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableInt_d31d0(*graphHandle, (long long*)&firstPersonIntVar->i1stPerson, 0);

    FixedStrings* firstPersonFloatVar = FixedStrings_GetSingleton();
    float zero = 0.0f;
    BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, (long long*)&firstPersonFloatVar->fIsFirstPerson, zero);

    unsigned char b = bHumanoidFootIKEnable_Animation;
    FixedStrings* footIkVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&footIkVar->bHumanoidFootIKEnable, b);

    Opaque_1406b0340_c0* processState = (Opaque_1406b0340_c0*)actor->processState;
    if (processState) {
        unsigned long long leftHandForm = AIProcess_GetEquippedLeftHand((char*)processState);
        int leftTypeId = (short)BGSEquipType_GetEquipTypeID((char*)leftHandForm);
        FixedStrings* leftTypeVar = FixedStrings_GetSingleton();
        BShkbAnimationGraph_SetGraphVariableInt_d31d0(*graphHandle, (long long*)&leftTypeVar->iLeftHandType, leftTypeId);

        unsigned long long rightHandForm = AIProcess_GetEquippedRightHand(actor->processState);
        int rightTypeId = (short)BGSEquipType_GetEquipTypeID((char*)rightHandForm);
        FixedStrings* rightTypeVar = FixedStrings_GetSingleton();
        BShkbAnimationGraph_SetGraphVariableInt_d31d0(*graphHandle, (long long*)&rightTypeVar->iRightHandType, rightTypeId);
    }

    int fileCheckResult = TESActorBase_GetSex(self_->sourceFiles.array);  // src: GUESS (low) result of file check
    TESActorBase* sourceArray = (TESActorBase*)self_->sourceFiles.array;  // src: GUESS (low) source file array
    int flag = fileCheckResult;  // 1: female
    if (sourceArray && ((sourceArray->actorData.actorBaseFlags >> 19) & 1)) {
        flag = (fileCheckResult == 0);
    }
    if (flag == 1) {
        zero = kFloat_1_copy10;
    }

    FixedStrings* femaleVar = FixedStrings_GetSingleton();
    BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, (long long*)&femaleVar->femaleOffset, zero);

    BGSEntryPoint_HandleEntryPoint(0x36, (char*)actor - 0x38, *graphHandle);
    return true;
}

// sub_1406b1ab0  name: Actor::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<BSTransformDeltaEvent>; the LE vtable of the class has the same number of slots and this function there)
// sub_1406b1ab0 -- secondary-base thunk-sized worker (this = actor+0xd0): apply the transform `a2` (rot 3x3 floats
// + translation at [9..11]) to the actor's collision proxy record (rdi = sub_140722110(this->0x28 handle)): extract
// euler angles (sub_140edf800), rebuild the proxy's local rotation (Rz of the actor yaw when flags 0x1c0000 are 0 /
// 0x140000, else the transposed sub_14120e350 matrix), push position / euler into the proxy (1407023e0, 1407024f0,
// 140702430, 140702470); then, if the actor is in the world (sub_140687c20) and the sub-object at this-0x98
// resolves a reference (vcall +0x10) fetch its node-transform under the node's spinlock (+0xa0, tag 0x3a) and
// write the proxy / actor from it (vcall +0x18 of rdi, 1402f0e20, 1402f0ef0). The ref is released at the end.
long long Actor::ProcessEvent(float* transform /* src: GUESS (medium) */) {
    SKD_FN(1406b1ab0);
    Struct_1406b1ab0_self* self /* src: GUESS (medium) */ = (Struct_1406b1ab0_self*)this;
    float euler[3] = {0.0f, 0.0f, 0.0f};  // [rsp+0x20], +0x24, +0x28 (src: GUESS (low))
    NiMatrix3_ToEulerAnglesZXY(transform, &euler[2], &euler[0], &euler[1]);  // src: GUESS (low)
    Struct_1406b1ab0_handle* handle = (Struct_1406b1ab0_handle*)self->currentProcess;  // src: GUESS (medium)
    bhkCharacterController* proxy = 0;  // src: GUESS (medium) collision proxy record
    if (handle) {
        proxy = AIProcess_GetCharController((AIProcess*)handle);
        handle = (Struct_1406b1ab0_handle*)self->currentProcess;
    }
    Actor* actor = (Actor*)((char*)self - 0xd0);  // src: GUESS (medium) owning actor
    if (handle && !handle->processLevel) {
        float rot[9];  // src: GUESS (medium)
        float yawOut = 0.0f;  // src: GUESS (low)
        unsigned flags = *(unsigned*)&((Struct_1406b1ab0_self_b*)self)[-1].stateFlags & 0x1c0000;  // src: GUESS (low)
        if (flags == 0 || flags == 0x140000) {
            float yaw = ((float (*)(char*, int))(*(const Actor_vtbl**)(actor))->GetHeading)((char*)actor, 0);  // src: GUESS (medium)
            __m128 sincos = ((__m128(*)(float x, float unused1, float unused2))sincosf_a8050)(-yaw, 0.0f, 0.0f);  // src: GUESS (medium)
            float sinA = _mm_cvtss_f32(sincos);  // src: GUESS (medium)
            float cosA = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (medium)
            rot[0] = cosA;
            rot[1] = sinA;
            rot[2] = 0.0f;
            rot[3] = -sinA;
            rot[4] = cosA;
            memcpy(&rot[5], kVec4_0_0_0_1, 16);
        } else {
            float rotMat[9];  // src: GUESS (medium)
            MovementUtils_ComputeRotationFromEulerAngles(((Struct_1406b1ab0_self_b*)self)[-1].angleZ, ((Struct_1406b1ab0_self_b*)self)[-1].angleX, ((Struct_1406b1ab0_self_b*)self)[-1].angleY, rotMat);
            rot[0] = rotMat[0];
            rot[1] = rotMat[3];
            rot[2] = rotMat[6];
            rot[3] = rotMat[1];
            rot[4] = rotMat[4];
            rot[5] = rotMat[7];
            rot[6] = rotMat[2];
            rot[7] = rotMat[5];
            rot[8] = rotMat[8];
            yawOut = euler[0];
        }
        float tx = transform[9];  // src: GUESS (medium)
        float ty = transform[10];  // src: GUESS (medium)
        float tz = transform[11];  // src: GUESS (medium)
        float worldPos[3];  // src: GUESS (medium)
        worldPos[0] = (rot[0] * tx + rot[1] * ty) + rot[2] * tz;
        worldPos[1] = (rot[3] * tx + rot[4] * ty) + rot[5] * tz;
        worldPos[2] = (rot[6] * tx + rot[7] * ty) + rot[8] * tz;
        sub_1407023e0(self->currentProcess, worldPos);
        if (proxy && ((proxy->flags >> 0x11) & 1)) {
            sub_1407024f0(self->currentProcess, &euler[0]);  // src: GUESS (low)
            proxy->flags |= 0x40u;
        } else {
            sub_140702430(self->currentProcess, euler[2]);  // src: GUESS (low)
            AIProcess_SetHigh_AnimationAngleMod(self->currentProcess, yawOut);
        }
    }

    char hasRefNode = 0;  // src: GUESS (low) set by sub_1406b7c40
    Struct_1406b1ab0_refNode* refNode = 0;  // src: GUESS (medium) ref resolved via vcall +0x10
    IAnimationGraphManagerHolder_HasRagdoll((char*)self - 0x98, &hasRefNode);
    if (Actor_ShouldBeRagdolled(actor) && hasRefNode &&
        ((IAnimationGraphManagerHolder*)&((Struct_1406b1ab0_self_b*)self)[-1].graphHolder[0])->GetAnimationGraphManagerImpl(&refNode)) {
        float xform[13];  // src: GUESS (medium) NiTransform: rot[9], pos[3], scale
        xform[9] = 0.0f;
        xform[10] = 0.0f;
        xform[11] = 0.0f;
        Struct_1406b1ab0_node* node = (Struct_1406b1ab0_node*)refNode;
        unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (low)
        core1_tlsAllocTag = 0x3a;
        {
            LockGuard_1406b1ab0 guard((volatile unsigned long*)&node->lock);
            unsigned idx = node->index;
            if (idx < node->graphCount) {
                char* entries = (node->capacityFlags >= 0) ? (char*)node->graphs : (char*)&node->graphs;  // src: GUESS (low)
                BShkbAnimationGraph* entry = (BShkbAnimationGraph*)((char**)entries)[(unsigned long long)idx];  // src: GUESS (low)
                if (entry) {
                    BShkbAnimationGraph_GetRootTransformImpl(entry, xform);
                } else {
                    memcpy(xform, NiTransform_IDENTITY, 52);
                }
            }
        }
        core1_tlsAllocTag = prevTag;
        float angles[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        NiMatrix3_ToEulerAnglesZXY(xform, &angles[2], &angles[0], &angles[1]);
        if (proxy) {
            float pos[4];  // src: GUESS (medium)
            pos[0] = xform[9] * kFloat_0p0142875;
            pos[1] = xform[10] * kFloat_0p0142875;
            pos[2] = xform[11] * kFloat_0p0142875;
            pos[3] = 0.0f;
            proxy->SetPositionImpl(pos, 1, 0);
            proxy->pitchAngle = angles[0];
            proxy->rollAngle = angles[1];
        }
        TESObjectREFR_SetAngleOnReferenceZ(actor, angles[2]);
        TESObjectREFR_SetLocationOnReference(actor, &xform[9]);
    }
    if (refNode && _InterlockedExchangeAdd((volatile long*)&refNode->refCount, -1) == 1)
        ((PolymorphicObject*)refNode)->DeletingDtor(1);
    return 0;
}

// sub_1406b21b0  name: Actor::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<bhkCharacterMoveFinishEvent>; the LE vtable of the class has the same number of slots and this function there)
// sub_1406b21b0: FSTLand hard-landing handler (vtable-gated, float threshold, name report, flag clear).
long long Actor::ProcessEvent(Opaque_1406b21b0_hitData* hitData /* src: GUESS (low) */) {
    SKD_FN(1406b21b0);
    Struct_1406b21b0_refPart* refPart /* src: GUESS (low) */ = (Struct_1406b21b0_refPart*)this;
    // Object base sits 0xD8 bytes before the sub-object pointer passed in.
    Actor* self = (Actor*)((char*)refPart - 0xd8);
    if (self->Get3D2() && ((Struct_1406b21b0_refPart_b*)refPart)[-1].unk00 != 0) {
        FootIKUtils_SetPositionUsingCastResults((char*)self, hitData);
        AIProcess* handle = (AIProcess*)refPart->currentProcess;  // src: GUESS (low)
        if (handle) {
            bhkCharacterController* actor = AIProcess_GetCharController(handle);  // src: GUESS (low)
            if (actor) {
                if (actor->flags & 0x80) {
                    if (!(((Struct_1406b21b0_unk120*)refPart->unk120)->stateFlags & 0x80)) {
                        float landSpeed = bhkCharacterController_GetFallDistance(actor);  // src: GUESS (low)
                        float damage = CalcFallingDamage(self, landSpeed, kFloat_1_copy10);  // src: GUESS (low)
                        if (damage > 0.0f) {
                            Actor_DoDamage(self, damage, 0, 1);
                            if ((void*)self == ((void*)TESObjectREFR_pPlayerRefr)) {
                                // Debug name report for the player-owned landing.
                                FstlReport fallHandle /* name src: FO4_PDB */;  // name was: report (GUESS low)
                                fallHandle.a = -1;
                                fallHandle.b = 0;
                                fallHandle.c = 0;
                                const char* reportName = str_FSTLandHardHeavy;  // src: GUESS (low)
                                if (damage <= fHardLandingDamageThreshold_Audio)
                                    reportName = str_FSTLandHardLight;
                                BSAudioManager_GetSoundHandleByName((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), (unsigned*)&fallHandle, (void*)reportName, 0x12);
                                BSSoundHandle_Play((int*)&fallHandle);
                            }
                            Actor_TriggerPain(self, true, true);
                        }
                    }
                    actor->flags &= ~0x80u;
                }
            }
        }
        ((void (*)(void*))(*(const Actor_vtbl**)(self))->UpdateRagdollShapes)(self);
    }
    return 0;
}

// sub_1406b3f20  name: Actor::ProcessTracking  // src: COMMONLIB (vtable slot 0x122: virtual void ProcessTracking(float a_delta, NiAVObject* a_obj3D))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406b3f20: Actor look-at / head-tracking update
void Actor::ProcessTracking(float dt) {
    SKD_FN(1406b3f20);
    if (((this->actorState2.weaponState >> 3) & 1) == 0) {
        TESRace* r = this->race;
        if ((r->data.flags >> 15) & 1) {
            sub_140723580((char*)this->currentProcess);
        }
        return;
    }

    TESRace* r = this->race;
    if (iHeadTrackingActorUpdateCount > iUpdateActorsPerFrame_HeadTracking) {
        if ((r->data.flags >> 15) & 1) {
            sub_140723580((char*)this->currentProcess);
        }
        return;
    }

    float maxDist = ((r->data.raceSize) == 3) ? fAIMaxLargeCreatureHeadTrackDistance : fAIMaxHeadTrackDistanceFromPC;
    AIProcess* proc = this->currentProcess;
    bhkCharacterController* high = proc ? AIProcess_GetCharController(proc) : nullptr;

    if ((char*)this != TESObjectREFR_pPlayerRefr && high) {
        float d = high->lodDistance;
        if (d < 0.0f || d > maxDist) {
            TESRace* raceData = this->race;
            if ((raceData->data.flags >> 15) & 1) {
                sub_140723580((char*)this->currentProcess);
            }
            return;
        }
    }

    this->updateTargetTimer -= dt;
    float headTrackTime = this->currentProcess->GetHeadTrackChangeTimer();
    AIProcess_SetHigh_HeadTrackTargetTimer((char*)this->currentProcess, headTrackTime - dt);

    unsigned handle = BSUntypedPointerHandle_16_10_hNull;
    unsigned hSlot = handle;

    BGSScene* scene = this->GetCurrentScene();  // src: GUESS (confidence: high)
    if ((g_pPlayer->byCharGenFlag & 4) == 0 && scene && AIProcess_GetCurrentHeadTrackType(this->currentProcess) == 2) {
        unsigned tmp44;
        AIProcess_GetCurrentHeadTrackTarget(this->currentProcess, &tmp44, 2);
        if (tmp44 == BSUntypedPointerHandle_16_10_hNull ||
            (this->boolBits & 0x180) != 0x180 ||
            0.0f < this->voiceTimer ||
            Actor_IsInDialoguewithPlayer(this)) {
            unsigned tmp48;
            handle = *this->currentProcess->GetHeadtrackTarget(&tmp48);
            hSlot = handle;
        } else {
            handle = tmp44;
            hSlot = tmp44;
            float fd = sub_1406fd960((char*)this->currentProcess);
            if (fd < 0.0f) {
                unsigned tmp46;
                AIProcess_GetCurrentHeadTrackTarget(this->currentProcess, &tmp46, 0);
                if (tmp46 != BSUntypedPointerHandle_16_10_hNull) {
                    handle = tmp46;
                }
                hSlot = handle;
                if (fd < fAIRevertToScriptTracking) {
                    AIProcess_SetHigh_SceneHeadTrackTimer((char*)this->currentProcess, fAIStayonScriptHeadtrack);
                }
            }
            AIProcess_SetHigh_SceneHeadTrackTimer((char*)this->currentProcess, fAIStayonScriptHeadtrack - appTimer_2);
        }
    }

    if (handle == BSUntypedPointerHandle_16_10_hNull) {
        unsigned tmp49;
        handle = *this->currentProcess->GetHeadtrackTarget(&tmp49);
        hSlot = handle;
    }

    bool flagDi = false;
    if (this->currentProcess->GetPackageThatIsRunning()) {
        TESPackage* e = this->currentProcess->GetPackageThatIsRunning();
        if (e->packData.packType == 2) {
            flagDi = true;
        }
    }

    if (handle == hPlayer) {
        DetectionState* detectionState = this->RequestDetectionState(g_pPlayer, 3);
        if (detectionState && detectionState->level <= 0 &&
            !((unsigned char (*)(char* a))AIProcess_QTalkingtoPC)((char*)this->currentProcess) &&
            !flagDi &&
            !AIProcess_GetGreetingFlag((char*)this->currentProcess)) {
            sub_1406fe770((char*)this->currentProcess);
            unsigned tmp50;
            hSlot = *this->currentProcess->GetHeadtrackTarget(&tmp50);
        }
    }

    if (!TESObjectREFR_Get3D2(this)) {
        return;
    }

    long boolWord = this->boolBits;
    if (((boolWord >> 21) & 1) == 0) {
        _bittestandset(&boolWord, 21);
        this->boolBits = boolWord;
    }
    if ((this->visibilityFlags & 7) != 7) {
        _bittestandreset(&boolWord, 21);
        this->boolBits = boolWord;
    }

    BSFaceGenAnimationData* faceGenAnim = this->GetFaceGenAnimationData();  // src: GUESS (confidence: high)
    float maxDist2 = ((int)this->race->data.raceSize == 3) ? fAIMaxLargeCreatureHeadTrackDistance : fAIMaxHeadTrackDistanceFromPC;
    if (faceGenAnim) {
        float distSq = g_pPlayer->GetDistanceSqFromReference(this, false, false);
        if (distSq > maxDist2 * maxDist2) {
            TESRace* raceData = this->race;
            if ((raceData->data.flags >> 15) & 1) {
                sub_140723580((char*)this->currentProcess);
            }
            return;
        }
    }

    RefPtr ref40;
    BSPointerHandleManagerInterface_GetSmartPointer(&hSlot, &ref40.p);
    Struct_1406b3f20_v19* headTarget = (Struct_1406b3f20_v19*)ref40.p;
    TESObjectREFR* trackedRef = nullptr;
    if (headTarget) {
        if (headTarget->formType == 0x3E) {
            trackedRef = (TESObjectREFR*)headTarget;
        }
        if (trackedRef) {
            if (!trackedRef->Get3D2()) {
                AIProcess_RemoveHeadTrackTarget(this->currentProcess, (long long)trackedRef);
                char* old = (char*)headTarget;
                headTarget = nullptr;
                ref40.p = nullptr;
                if (old) {
                    ReleaseRef_1406b3f20(old);
                    headTarget = (Struct_1406b3f20_v19*)ref40.p;
                }
            }
        }
    }

    ((*(float*)&this->headTrackNewTargetTimer)) -= dt;
    if (0.0f >= this->updateTargetTimer) {
        ++iHeadTrackingActorUpdateCount;
        this->updateTargetTimer = BSRandom_Float(fUpdateDelaySecondsMin_HeadTracking, fUpdateDelaySecondsMax_HeadTracking);
        if (sub_1406fefa0(this->currentProcess)) {
            if (0.0f > ((*(float*)&this->headTrackNewTargetTimer))) {
                this->headTrackNewTargetTimer = 0;
            }
            RefPtr ref45;
            this->GetBestDefaultHeadTrackTarget(&ref45.p);
            char* candidateRef = ref45.p;
            if ((char*)this != TESObjectREFR_pPlayerRefr &&
                !this->GetCurrentScene() &&
                (char*)candidateRef != (char*)headTarget) {
                ActorMover* mover = this->GetCurrentActorMover();
                if (ActorMover_IsPathing(mover) && !this->ShouldSkipFallOutBehavior(1)) {
                    if (!candidateRef) {
                        goto LABEL_84;
                    }
                    if (candidateRef != TESObjectREFR_pPlayerRefr) {
                        char* candidateActor = (((Struct_14068d490_targetRef*)candidateRef)->formType == 0x3E) ? candidateRef : nullptr;
                        if (candidateActor && !((TESObjectREFR*)candidateRef)->GetCurrentScene()) {
                            BGSLocation* f3b = this->GetCurrentLocation();
                            char buf52[16];
                            BGSHelloEvent_ctor(buf52, f3b, this, (long long)candidateRef);
                            BGSStoryEventManager* eventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();
                            eventManager->AddEvent_Impl(BGSHelloEvent_uiIndex, buf52);
                        }
                    }
                }
            }
            if (candidateRef) {
                if ((char*)headTarget != (char*)candidateRef) {
                    char* old = (char*)headTarget;
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)candidateRef)->_refCount);
                    candidateRef = ref45.p;
                    headTarget = (Struct_1406b3f20_v19*)candidateRef;
                    ref40.p = (char*)candidateRef;
                    if (old) {
                        ReleaseRef_1406b3f20(old);
                        candidateRef = ref45.p;
                        headTarget = (Struct_1406b3f20_v19*)ref40.p;
                    }
                }
                sub_1406fe690((char*)this->currentProcess, (char*)candidateRef);
                AIProcess_SetHigh_HeadTrackTargetTimer((char*)this->currentProcess, fAIHoldDefaultHeadTrackTimer);
            }
        LABEL_84:
            (*(float*)&this->headTrackNewTargetTimer) = BSRandom_Float(fUpdateDelayNewTargetSecondsMin_HeadTracking, fUpdateDelayNewTargetSecondsMax_HeadTracking);
            if (candidateRef) {
                ReleaseRef_1406b3f20((char*)candidateRef);
                headTarget = (Struct_1406b3f20_v19*)ref40.p;
            }
            ref45.p = nullptr;
        }
    }

    const float* srcVec = headTarget ? (const float*)&headTarget->location : ((float*)NiPoint3_ZERO);
    Vec3 pos;
    pos.x = srcVec[0];
    pos.y = srcVec[1];
    pos.z = srcVec[2];

    bool isSuppressed = false;
    unsigned lifeBits = this->actorState1.lifeState & 0x1E00000;
    if (lifeBits && lifeBits != 0xC00000) {
        isSuppressed = (lifeBits != 0xE00000);
    }
    bool isDisabled = isSuppressed;
    if (bDisableHeadTracking_HeadTracking) {
        isDisabled = true;
    }
    Struct_14068d490_targetRef* targetOwner = (Struct_14068d490_targetRef*)(headTarget ? headTarget->baseObject : nullptr);
    if (!isDisabled && headTarget && (char*)headTarget != (char*)this && (!targetOwner || targetOwner->formType != 0x1D)) {
        if (trackedRef) {
            char buf53[72];
            float* lookAtPoint = trackedRef->GetLookingAtLocation((float*)buf53);
            pos.x = lookAtPoint[0];
            pos.y = lookAtPoint[1];
            pos.z = lookAtPoint[2];
        }
        if ((this->race->data.flags >> 15) & 1) {
            goto LABEL_126;
        }
    }

    {
        float lookTime = fPathLookAtPointTime_HeadTracking;
        float lookMaxDist = fMaxPathLookAtPointDist_HeadTracking;
        ActorState* movementState = &static_cast<ActorState&>(*this);
        float movementLength = movementState->DoGetMovementLength();
        if (!Actor_ComputePathLookAtPoint((char*)this, fMinPathLookAtPointDist_HeadTracking + movementLength, lookMaxDist, lookTime, (char*)&pos)) {
            TESRace* raceData = this->race;
            if ((raceData->data.flags >> 15) & 1) {
                sub_140723580((char*)this->currentProcess);
            }
            return;
        }
    }

LABEL_126:
    if ((this->boolBits >> 22) & 1) {
        char isOutOfRange = 0;
        if ((this->race->data.flags >> 15) & 1) {
            if (sub_140723560((char*)this->currentProcess)) {
                FixedStrings* mgr = FixedStrings_GetSingleton();
                IAnimationGraphManagerHolder* graphHolder = (IAnimationGraphManagerHolder*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this));
                graphHolder->GetGraphVariableImpl3(&mgr->lookAtOutOfRange, &isOutOfRange);
            }
            if (isOutOfRange) {
                float lookVector[4];
                lookVector[0] = pos.x;
                lookVector[1] = pos.y;
                lookVector[2] = pos.z;
                Actor_RequestRotate_a5bf0(this, lookVector, kFloat_Neg1);
            }
        }
    }

    TESRace* raceRecord = this->race;
    if ((raceRecord->data.flags >> 15) & 1) {
        this->currentProcess->SetHeadtrackTarget(this, (__int64)&pos);
    }
}

// sub_1406b5820  name: Actor::DoGetMovementRotation  // src: LE_MAP (slot 0x7 of the LE table ??_7Actor@@6BActorState@@@; SE's Actor table for the base at +C0; CommonLib: Unk_07)
// sub_1406b5820: select source triple (callee result or global 0x14331c458), copy 3 dwords to out, return 3rd dword
unsigned long long Actor::DoGetMovementRotation(uint32_t* out /* src: GUESS (medium) */) {
    SKD_FN(1406b5820);
    NiPoint3* triple;  // src: GUESS (medium)
    // 0x38 is the IAnimationGraphManagerHolder slot; when set, it is resolved through sub_1407233b0
    Opaque_1406b5820_holder* holder = (Opaque_1406b5820_holder*)(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this));  // src: GUESS (low)
    if (holder)
        triple = (NiPoint3*)AIProcess_GetMovementRotation(holder);
    else
        triple = (NiPoint3*)NiPoint3_ZERO;
    out[0] = *(uint32_t*)(triple);
    out[1] = *(uint32_t*)&triple->y;
    uint32_t lastValue = *(uint32_t*)&triple->z;  // src: GUESS (medium)
    out[2] = lastValue;
    return lastValue;  // src: GUESS (low)
}

// sub_1406c4cb0  name: Actor::GetActorValue  // src: COMMONLIB (vtable slot 0x1: virtual float GetActorValue(ActorValue a_akValue) const)
// sub_1406c4cb0: cached-slot float accessor with TLS tag scope and virtual base getter.
float Actor::GetActorValue(unsigned int actorValue /* src: GUESS (high) */) {
    SKD_FN(1406c4cb0);
    // `this` is the ActorValueOwner sub-object at +0xB8 (retail: Actor's vtable for ActorValueOwner, slot 0x1); the object is `outer`
    Actor* outer = reinterpret_cast<Actor*>(reinterpret_cast<char*>(this) - 0xB8);
    Struct_1406c4cb0_self* self /* src: GUESS (high) */ = (Struct_1406c4cb0_self*)this;
    unsigned int cachedBits = 0;  // src: GUESS (low)
    char usedCache;  // src: GUESS (low)
    float result;  // src: GUESS (medium)
    AIProcess* refData;  // src: GUESS (medium)
    if ((((Struct_1406c4cb0_actorValue*)(((char**)((Struct_1406c4cb0_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues)[(long long)(int)actorValue]))->infoFlags & 0x40000) != 0 && (refData = outer->currentProcess) != 0 && refData->cachedValues) {
        usedCache = 1;
        result = 0.0f;
        cachedBits = 0;
        if (sub_140738cd0((char*)refData->cachedValues, actorValue, &cachedBits))
            return *(float*)&cachedBits;
    } else {
        usedCache = 0;
        result = 0.0f;
        cachedBits = 0;
    }
    TagScope_1406c4cb0 scope((char*)&core1_tlsAllocTag, 0x68);  // gs:[0x58] is already the TLS array: no second +0x58
    float baseValue = ((ActorValueOwner*)self)->GetBaseActorValue(actorValue);  // src: GUESS (medium)
    char* valueSlot;  // src: GUESS (medium)
    switch (actorValue) {
    case 0x18u: valueSlot = (char*)&outer->healthModifiers.modifiers[0]; break;
    case 0x19u: valueSlot = (char*)&outer->magickaModifiers.modifiers[0]; break;
    case 0x1Au: valueSlot = (char*)&self->staminaModifiers; break;
    case 0x25u: valueSlot = (char*)&self->otherModifiers; break;
    default: valueSlot = ActorValueStorage_GetModifiers((char*)&outer->avStorage, actorValue); break;  // src: GUESS (low)
    }
    if (valueSlot) {
        result = sub_1406e29f0(valueSlot);  // src: GUESS (low)
    }
    result = result + baseValue;
    if (usedCache)
        sub_140738d00(*(char**)&outer->currentProcess->cachedValues, (char*)(unsigned long long)actorValue, result);
    return result;
}

// sub_1406c5440  name: Actor::GetActorValueModifier  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406c5440 -- float getter: pick a 3-float row by kind (0x18->+0x230, 0x19->+0x23c, 0x1a->+0x248, 0x25->+0x254, else
// sub_1406e3500(this+0x208, kind)); return row ? row[idx] : 0.
float Actor::GetActorValueModifier(int idx, int kind) {
    SKD_FN(1406c5440);
    float* row;  // src: COMMONLIB (ActorValueModifiers: 3 floats)
    switch (kind) {
    case 0x18: row = (float*)&this->healthModifiers; break;
    case 0x19: row = (float*)&this->magickaModifiers; break;
    case 0x1a: row = (float*)&this->staminaModifiers; break;
    case 0x25: row = (float*)&this->voicePointsModifiers; break;
    default: row = ((float* (*)(void*, int))ActorValueStorage_GetModifiers)(&this->avStorage, kind); break;
    }
    if (row != 0) return row[idx];
    return 0.0f;
}

// sub_1406c9f60  name: Actor::IsInCombatWithActor  // src: FO4_PDB (order: between 1406c9ec0 and 1406ca380; same size, bytes alike, no other candidate close; FO4 size 45, here 45)
// sub_1406c9f60 -- o = this->vf[0x6a0](); if (o) tail-call sub_140818c50(o, x).
unsigned char Actor::IsInCombatWithActor(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1406c9f60);
    // vtbl slot 0xD4 (offset 0x6a0) is Actor::GetCombatGroup
    Struct_140818870* combatGroup = (Struct_140818870*)(*(const Actor_vtbl**)(this))->GetCombatGroup(this);  // src: GUESS (medium)
    if (combatGroup) return CombatGroup_IsTarget_18c50(combatGroup, (Character*)target);
    return 0;
}

// sub_1406cb980  name: Actor::IsPowerAttacking  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406cb980: returns true if *(a1+0xc8) >= 0x10000000 and bit 2 of the flags at +0x28 of the selected object is set.
bool Actor::IsPowerAttacking() {
    SKD_FN(1406cb980);
    // 0xC8 is the actorState1 word; read raw to keep the compare unsigned
    if (this->actorState1.lifeState < 0x10000000u)
        return false;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    Struct_1406cb980_obj** slot;  // src: GUESS (medium) (points at the object whose flags are tested)
    if (process)
        slot = (Struct_1406cb980_obj**)AIProcess_GetAttackData(process);
    else
        slot = (Struct_1406cb980_obj**)g_Actor_pNiRefObject;
    if (*slot && (((*slot)->flags >> 2) & 1))
        return true;
    return false;
}

// sub_1406cbdb0  name: Actor::TryShieldBash  // src: GUESS (confidence: low) (gets a target, checks IsBlocking on it, then builds and dispatches a melee-style action request)
// sub_1406cbdb0: conditional notify/dispatch on a1+0xf8 and an action-data build (EH-state function).
long long Actor::TryShieldBash(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406cbdb0);
    Opaque_1406cbdb0_copyBuf* copyBuf /* src: GUESS (low) */;
    Character* targetPtr /* src: GUESS (medium) */;
    TESForm* actionForm /* src: GUESS (low) */;
    unsigned char passed /* src: GUESS (low) */;
    void* result;  // src: GUESS (low) target pointer, then the bool result
    // ONE 0x60 request object (retail: base v9 with ctor sub_1401f3a20, v10 = +0x28 (sub_14023fea0 inits to
    // +0x54), v11 = +0x30, v12 = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
    struct {
        void* base[5];
        char s28[8];
        char s30[0x28];
        int f58;
        int pad;
    } req;  // src: GUESS (low)
    static_assert(sizeof(req) == 0x60, "retail size");
    void*(&reqBase)[5] /* src: GUESS (medium) */ = req.base;
    char(&reqName)[8] /* src: GUESS (low) */ = req.s28;
    char(&reqBuf30)[0x28] /* src: GUESS (low) */ = req.s30;
    int& reqF58 /* src: GUESS (low) */ = req.f58;

    try {
        if (this->currentProcess) {
            copyBuf = (Opaque_1406cbdb0_copyBuf*)Actor_GetWeaponPosition(this, flag);
            AIProcess_SaveWeaponLastPos(this->currentProcess, flag, copyBuf);
        }
        result = this->FindMeleeTarget();
        targetPtr = (Character*)result;
        if (result) {
            passed = targetPtr->IsBlocking();
            result = (void*)(unsigned long long)passed;
            if (passed) {
                passed = CombatUtilities::IsTargetWithinStrikeAngle(targetPtr, this, &targetPtr->data.location.x, (float*)&this->data.location, 0, kFloat_1_copy10, 0, 0);
                result = (void*)(unsigned long long)passed;
                if (passed) {
                    actionForm = BGSDefaultObjectManager_GetDefaultObject(0x4A);
                    ActionInput_ctor(&req, 2, targetPtr, actionForm, 0);
                    ActionOutput_ctor(reqName);
                    reqF58 = 0;
                    reqBase[0] = TESActionData_vftable;
                    TESActionData_Process(&req);
                    reqBase[0] = BGSActionData_vftable;
                    BSFixedString_Release((clib::BSFixedString*)reqBuf30);
                    BSFixedString_Release((clib::BSFixedString*)reqName);
                    ActionInput_dtor_f3900(&req);
                    return (long long)result;
                }
            }
        }
        return (long long)result;
    } catch (...) {
        throw;
    }
}

// sub_1406d32c0  name: Actor::GetMount  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d32c0 -- bool "resolve + fetch": unless bit 1 of this->+0x204 is set: under the lock at this+0x88 test
// sub_1401573e0(this+0x70, 0xa9); then sub_1402e6710(this, &p) fills a ref-counted holder p, sub_14078c890(p, out)
// fills *out (intrusive-rc object); if *out's own +0x204 bit1 is clear it is released and cleared. Returns *out != 0.
// p is released at scope end (rc at +8, last ref -> vfunc[0](p,1)). Compile: -EHs.
bool Actor::GetMount(char** out /* src: GUESS (medium) */) {
    SKD_FN(1406d32c0);
    PGuard pg;  // src: GUESS (medium) -- holder released at scope end
    if (((this->boolFlags >> 1) & 1) == 0) {
        bool fetched;  // src: GUESS (medium) -- result of the table lookup under the lock
        {
            LockGuard g((char*)&this->extraList._lock);
            fetched = BaseExtraList_HasExtra((BaseExtraList*)&this->extraList, 0xa9);
        }
        if (fetched && TESObjectREFR_GetInteraction(this, (void**)&pg.p) && RefrInteraction_GetTargetAsActor(pg.p, (void**)out)) {
            Struct_1406d32c0* outObj = (Struct_1406d32c0*)*out;  // src: GUESS (medium) -- object just fetched into *out
            if (((outObj->unk204 >> 1) & 1) == 0 && outObj) {
                *out = 0;
                RelRef(outObj);
            }
        }
    }
    return *out != 0;
}

// sub_1406d33d0  name: Actor::GetMountedBy  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d33d0 -- bool: if flag bit1 of +0x204: under lock this+0x88, c = sub_1401573e0(this+0x70, 0xa9); if c && sub_1402e6710(this, &ref)
// && sub_14078c980(ref, p) -> true; releases ref (xadd -1 at +8; last -> vf[0](ref)). Compile: -EHs + lock guard + RAII ref.
char Actor::GetMountedBy(void* target /* src: GUESS (low) */) {
    SKD_FN(1406d33d0);
    Ref ref;  // src: GUESS (medium) holds the mount/rider reference, released by RAII
    char r;  // src: GUESS (low) return value
    if ((unsigned char)(this->boolFlags >> 1) & 1) {
        char c;  // src: GUESS (medium) result of the locked check on extraList
        Struct_1406d33d0_q* q = (Struct_1406d33d0_q*)&this->extraList;  // src: GUESS (low) points at the extra data block
        {
            Lk_1406d33d0 lk((char*)&q->lock);  // src: GUESS (high) lock guard over this+0x88
            c = BaseExtraList_HasExtra((BaseExtraList*)q, 0xa9);
        }
        if (c) {
            if (TESObjectREFR_GetInteraction(this, (void**)&ref.p)) {
                if (RefrInteraction_GetActor(ref.p, target)) {
                    r = 1;
                    goto done;
                }
            }
        }
    }
    r = 0;
done:
    return r;
}

// sub_1406d43e0  name: Actor::UpdateAlpha  // src: COMMONLIB (vtable slot 0xe0: virtual void UpdateAlpha())
// sub_1406d43e0: blend a clamped float from sub-objects, then tail-dispatch a virtual call on this
long long Actor::UpdateAlpha() {
    SKD_FN(1406d43e0);
    char* extraListPtr = (char*)&this->extraList;  // src: GUESS (medium) (address of extraList member)
    if (extraListPtr && getp140164140(extraListPtr)) {
        char* vtblPtr = *(char**)this;  // src: GUESS (medium) (vtable pointer)
        Struct_1406d43e0_extraInfo* extraInfo = (Struct_1406d43e0_extraInfo*)getp140164140(extraListPtr);  // src: GUESS (low) (ExtraDataList lookup result)
        float f = extraInfo->refractionPower;  // src: GUESS (low) (float read from lookup result)
        return ((long long (*)(void*, bool, float))((const Actor_vtbl*)vtblPtr)->SetRefraction)(this, true, f);
    }
    // sampled value from the sub-object at 0xb8, method slot 1 with id 0x36
    float sampledValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0x36);  // src: GUESS (low) (sampled float from sub-object)
    float clampedBlend = kFloat_1_copy10 - sampledValue * kFloat_0p01_copy3;  // src: GUESS (medium) (1 minus scaled sample)
    clampedBlend = clampedBlend > 0.0f ? clampedBlend : 0.0f;
    clampedBlend = clampedBlend < kFloat_1_copy10 ? clampedBlend : kFloat_1_copy10;
    float scale = kFloat_1_copy10;  // src: GUESS (low) (multiplier)
    float offset = 0.0f;  // src: GUESS (low) (additive term)
    float alpha = kFloat_1_copy10;  // src: GUESS (medium) (alpha factor before SetAlpha)
    if (!(int)this->Actor::GetProcessLevel()) {
        scale = this->currentProcess->GetAlphaMult();
        if (scale > kFloat_1p5) {
            offset = kFloat_2_copy2;
            scale = scale + kFloat_Neg2;
        }
        alpha = this->currentProcess->GetFadeAlpha();
    }
    alpha = alpha * clampedBlend * scale + offset;
    return this->SetAlpha(alpha);
}

// sub_1406d7850  name: Actor::UpdateMagic  // src: LE_MAP (?UpdateMagic@Actor@@QAEXM@Z, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406d7850 -- per-frame update tick for the actor/object param_1 by delta param_2 (auto-derived
// from the game clock when 0). Under module-TLS tag 0x5f (scope guard -> -2 frame): advances the base
// animation (sub_1406cf240), the up-to-4 attached graph managers (+0x35 vfunc 0xe8) when playing,
// the physics (+0x14), then, if visible (vfunc 0x4c8) with a controller (+0x1f), runs the IK/ragdoll
// passes (sub_1406c45b0/4620/4730/47a0) gated by the per-manager flags. Drains the timed-callback list
// at +0x31 (decrement timers, free expired via sub_14010ba70), and finalizes charge/notify.
void Actor::UpdateMagic(float deltaTime /* src: GUESS (medium) */, Opaque_1406d7850_param_3* param_3 /* src: GUESS (low) */, Opaque_1406d7850_param_4* param_4 /* src: GUESS (low) */) {
    SKD_FN(1406d7850);
    // flags bit 0x15 at +0x10 (formFlags) skips the update entirely
    if ((*(unsigned*)&((Struct_1406d7850_this*)((long long*)this))->formFlags >> 0x15 & 1) != 0) return;
    TagScope_1406d7850 guard;

    float nowTime = ProcessLists_GetSystemTimeClock((long long)ProcessLists_pInstance);  // src: GUESS (medium)
    if (deltaTime == 0.0f) {
        float lastTime = ((Struct_1406d7850_this*)((long long*)this))->lastUpdate;  // src: GUESS (medium)
        deltaTime = nowTime - lastTime;
        if (((long long*)this) == ((long long*)TESObjectREFR_pPlayerRefr)) {
            lastTime = VATS_GetPlayerUpdateMult(((long long)VATS_pInstance), lastTime, param_3, param_4);
            deltaTime = deltaTime * lastTime;
            lastTime = ((Struct_1406d7850_this*)((long long*)this))->lastUpdate;
        }
        if (nowTime < lastTime || lastTime < 0.0f) {
            ((Struct_1406d7850_this*)((long long*)this))->lastUpdate = nowTime;
            deltaTime = 0.0f;
            if (0.0f < nowTime && nowTime < 0.3f) {
                *(unsigned*)&((Struct_1406d7850_this*)((long long*)this))->lastUpdate = 0;
                deltaTime = nowTime;
            }
        }
    }

    Actor_UpdateBleedout((long long*)this, deltaTime);
    int animState = this->GetProcessLevel();  // src: GUESS (low)
    if (animState == 0 || (animState = this->GetProcessLevel()) == 1) {
        if (*(long long*)&this->currentProcess != 0 && AIProcess_GetCurrentVoiceState(*(long long*)&this->currentProcess) != 0) this->UpdateShout(deltaTime);
        long long* managerSlot = (long long*)this + 0x35;  // src: GUESS (low)
        s64 remaining = 4;  // src: GUESS (low)
        do {
            long long* manager = (long long*)*managerSlot;  // src: GUESS (low)
            if (manager != 0) ((ActorMagicCaster*)manager)->Update(deltaTime);  // class: RECORDED (receiver seen in the original game)
            managerSlot = managerSlot + 1;
            remaining = remaining - 1;
        } while (remaining != 0);
    }

    MagicTarget_UpdateTarget((long long*)this + 0x14, deltaTime);
    char isVisible = ((char (*)(long long*, int))(*(const Actor_vtbl**)this)->IsDead)((long long*)this, 1);  // src: GUESS (medium)
    if (isVisible == 0 && *(long long*)&this->currentProcess != 0) {
        Actor_RestoreHealth_c45b0((long long*)this, deltaTime);
        Actor_RestoreHealth_c4620((long long*)this, deltaTime);
        bool fall = false;
        if (((long long*)this) == ((long long*)TESObjectREFR_pPlayerRefr) || bRegenNPCMagickaDuringCast == 0) {
            unsigned managerMask = 0;  // src: GUESS (low)
            bool keepScanning = true;  // src: GUESS (low)
            long long* managerSlot = (long long*)this + 0x35;
            u64 idx = 0;  // src: GUESS (low)
            char maskByte = 0;  // src: GUESS (low)
            do {
                maskByte = managerMask;
                if (!keepScanning) break;
                long long* manager = (long long*)*managerSlot;
                if (manager != 0) {
                    unsigned managerKind = ((unsigned int (*)(long long*))(*(const MagicCaster_vtbl**)manager)->GetCastingSource)(manager);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                    if (*(long long*)&((ActorMagicCaster*)manager)->currentSpell != 0) managerMask = (managerMask & 0xff) | (1u << (managerKind & 0x1f));
                }
                unsigned nextIndex = (int)idx + 1;  // src: GUESS (low)
                idx = nextIndex;
                managerSlot = managerSlot + 1;
                maskByte = managerMask;
                keepScanning = (maskByte == 0);
                if (!(nextIndex < 4)) break;
            } while (true);
            if (maskByte == 0) fall = true;
        } else {
            fall = true;
        }
        if (fall) sub_1406c4730((long long*)this, deltaTime);
        if (*(long long*)&this->currentProcess != 0 && sub_140700100(*(long long*)&this->currentProcess) != 0.0f) this->DecayVoiceRecoveryTime(deltaTime);
    }

    {
        // timed-callback drain runs under the same TLS tag, restored after
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x5f;
        Struct_1406d7850* timer = (Struct_1406d7850*)*(long long*)&this->castPowerItems;  // src: GUESS (medium)
        Struct_1406d7850* prevTimer = 0;  // src: GUESS (medium)
        while (timer != 0) {
            if (0.0f <= timer->remainingTime) {
                timer->remainingTime = timer->remainingTime - deltaTime;
                prevTimer = timer;
                timer = (Struct_1406d7850*)timer->next;
            } else {
                Struct_1406d7850* nextTimer = (Struct_1406d7850*)timer->next;  // src: GUESS (medium) [retyped nextTimer -> Struct_1406d7850: GUESS (confidence: low), read off the code]
                if (prevTimer == 0)
                    *(long long*)&this->castPowerItems = (long long)nextTimer;
                else
                    prevTimer->next = (long long)nextTimer;
                MemoryManager_FreeBlock_0ba70((long long)timer, 0x18);
                timer = nextTimer;
            }
        }
        core1_tlsAllocTag = savedTag;
    }

    ((Struct_1406d7850_this*)((long long*)this))->lastUpdate = nowTime;
    float procSpeed;  // src: GUESS (low)
    if ((long long)this->currentProcess != 0 && (procSpeed = sub_140701420(*(long long*)&this->currentProcess)) > 0.0f) AIProcess_SetDialogueTarget(*(long long*)&this->currentProcess, procSpeed - deltaTime);
    long long tableObj = (long long)this->MakeInventoryChanges();  // src: GUESS (low)
    if (tableObj != 0) {
        sub_14023e450(tableObj);
        TESContainer* tableObj2 = this->GetContainer();  // src: GUESS (low)
        TESContainer_GetContainerWeight(tableObj2);
    }
}
