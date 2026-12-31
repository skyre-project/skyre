// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/IMovementControllerRegisterInterface.h"
#include "placeholder_slots.h"
#include "types/ControlMap.h"
#include "module_tls.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/EffectSetting.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/BGSFootIkRaycastInterfaceDB.h"
#include "types/ActionInput.h"
#include "types/MountInteraction.h"
#include "types/Pathing.h"
#include "types/NiPoint3.h"
#include "types/hkpWorldObject.h"
#include "types/Struct_1401f1440.h"
#include "types/FixedStrings.h"
#include "types/NiTLargePrimitiveArray.h"
#include "types/TESActorBaseData.h"
#include "types/Struct_1408875c0.h"
#include "types/Struct_1407012f0.h"
#include "types/Struct_1406af9d0.h"
#include "types/Struct_1406a7360.h"
#include "types/Struct_1405e8840.h"
#include "types/Struct_1403b9a20.h"
#include "types/Struct_14054f690.h"
#include "types/Struct_1401944d0.h"
#include "types/NiCollisionObject.h"
#include "types/Struct_140547a50.h"
#include "types/Struct_1408eeeb0.h"
#include "types/BGSEquipSlot.h"
#include "types/RefrInteraction.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/Struct_140818870.h"
#include "types/BShkbAnimationGraph.h"
#include "types/BSHandleRefObject.h"
#include "types/TESTopic.h"
#include "types/Struct_1406c29a0.h"
#include "types/Struct_140645ef0.h"
#include "types/Struct_14021fd70.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_140677a60.h"
#include "types/TESModel.h"
#include "types/MovementControllerAI.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/BGSKeywordForm.h"
#include "types/TESObject.h"
#include "types/_nested.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/CombatPathRequestDescriptor.h"
#include "types/CombatPathDesc.h"
#include "types/CachedValues.h"
#include "types/PackageProcedureNodeState.h"
#include "types/MuzzleFlashEntry.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/Character.h"
#include "types/BGSEquipType.h"
#include "types/Struct_14067d590.h"
#include "types/Struct_1402e7ea0.h"
#include "types/InventoryChanges.h"
#include "types/Struct_140672e30.h"
#include "types/ActorWornOutfitNode.h"
#include "types/ActorOutfitItemNode.h"
#include "types/Struct_140236bb0.h"
#include "types/EquippedItemEntry.h"
#include "types/InventoryEntryData.h"
#include "types/FleePackage.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Struct_1406fc830.h"
#include "types/ActorCrimeRecord.h"
#include "types/Struct_14067f1d0.h"
#include "types/Struct_14032f6c0.h"
#include "types/HavokCollidableRecord.h"
#include "types/TESCombatStyle.h"
#include "types/MovementParameters.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/MenuTopicManager.h"
#include "types/ProcessLists.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/DialogueItem.h"
#include "types/BGSProjectile.h"
#include "types/VATS.h"
#include "ref_handle.h"
#include "types/PackageLocation.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
#include "types/TESObjectWEAP.h"
#include "types/PlayerCamera.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/BipedAnim.h"
#include "types/BGSActionData.h"
#include <stddef.h>
#include "types/NiObjectNET.h"
#include "types/BGSKeyword.h"
#include "types/BSAudioManager.h"
#include "types/TESBoundObject.h"
#include "types/ExtraDataList.h"
#include "types/BGSScene.h"
#include "types/TESTopicInfo.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "types/TES.h"
#include "field_vcall_dyn_cast.h"
#include "types/bhkCharRigidBodyController.h"
#include "types/bhkCharacterController.h"
#include "types/TESFaction.h"
#include "types/TESCondition.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_1407b6d60.h"
#include "types/TESRace.h"
#include "types/TargetEntry.h"
#include "types/TrapEntry.h"
#include <xmmintrin.h>
#include "types/TESFile.h"
#include "types/TESNPC.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/TESPackage.h"
#include "types/ActorMover.h"
#include "types/BGSStoryEventManager.h"
#include "types/TrespassPackage.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/BGSBodyPartData.h"
#include "types/NiObject.h"
#include "types/BSFaceGenNiNode.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/MovementControllerNPC.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESAmmo.h"
#include "types/BGSZoneTargetListener.h"
#include "types/ActorKnowledge.h"
#include "types/ExtraFactionChanges.h"
#include "types/MagicTarget.h"
#include "types/DetectionState.h"
#include "types/PathingDoor.h"
#include "types/MovementMessageDoor.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiTimeController.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSBipedObjectForm.h"
#include "types/SpellItem.h"
#include "types/TESObjectARMO.h"
#include "types/MovementMessageActorCollision.h"
#include "types/ActorState.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/ActorValueOwner.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/TESActorBase.h"
#include "types/TESShout.h"
#include "types/Effect.h"
#include "types/ActiveEffect.h"
#include "types/AlchemyItem.h"
#include "types/Actor__ForEachSpellVisitor.h"
#include "types/ActorMagicCaster.h"
#include "counted_handle_ref_guard.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSAttackData.h"
#include "types/TESIdleForm.h"
#include "types/MenuControls.h"
#include "types/CombatPath.h"
#include "types/BGSSaveLoadGame.h"
#include "types/LOADED_REF_DATA.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/UI.h"
#include "global_names.h"  // global names
#include "types/AiFormulas.h"
#include "types/AnimationSystemUtils.h"
#include "types/CombatUtilities.h"
#include "types/ItemChange.h"
#include "types/TESTrapListener.h"
#include "types/TESValueForm.h"
#include "types/bhkUtilFunctions.h"
#include "types/BSTAnimationGraphDataChannel.h"
#include "array_element.h"
#include "types/CombatPathT_Generic_SearchWander_Standard_None.h"
#include "types/BSAnimationUpdateData.h"
#include "types/CombatPathT_Generic_FindTargetLocation_Standard_Ref.h"
#include "types/CombatState.h"

namespace {
// Struct_1406c4e20_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c4e20_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406c4ef0_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c4ef0_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];           // 08  src: GUESS (low)
};
}

namespace {
// Struct_1406c63f0_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c63f0_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValueInfos[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_RefObjGuard_1406a81d0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefObjGuard_1406a81d0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_Rec72_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Rec72_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_140674540_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140674540_this {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x38];
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x14];
    char* unk50;                        // 50
    unsigned char _pad_58[0x1D8];
    long long unk230;                   // 230
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];           // B8
};
}

namespace {
// Struct_140687cd0_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140687cd0_this {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_140403a50_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140403a50_unk08 {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;                 // 4C
};
}

namespace {
// Struct_140691590_handles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140691590_handles_el {
    unsigned char unk00[0x8];           // 00
};
}

namespace {
// Struct_1406a0410_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406a0410_self {
    unsigned char unk00[0x40];          // 00
    char* objectReference;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x58];        // 48
};
}

namespace {
// Struct_1406a1170_this: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1406a1170_this {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_1406a1170_oldCellRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406a1170_oldCellRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];           // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1406a1170_newCellRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406a1170_newCellRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];           // 28  src: GUESS (medium)
};
}

namespace {
// Struct_Actor_magicCasters: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Actor_magicCasters {
    unsigned char _pad_0[0x108];
    unsigned int unk108;                // 108
};
}

namespace {
// Struct_1406b0180_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406b0180_this {
    unsigned char unk00[0x38];          // 00
};
}

namespace {
// Struct_1406b2000_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406b2000_this {
    unsigned char unk00[0x30];          // 00
};
}

namespace {
// Struct_1406b5880_dst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406b5880_dst {
    unsigned char _pad_0[0x4];
    unsigned int speed;                 // 04  src: GUESS (low)
};
}

namespace {
// Struct_Actor_race_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Actor_race_el {
    unsigned char unk00[0x8];           // 00
};
}

namespace {
// Struct_1406c4e20_actorValue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c4e20_actorValue {
    unsigned char _pad_0[0x60];
    unsigned int flags;                 // 60  src: GUESS (medium)
};
}

namespace {
// Struct_1406c4ef0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c4ef0_self_b {
    char* unk00;                        // 00
    unsigned char _pad_8[0x70];         // 08
};
}

namespace {
// Struct_1406d4b90_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406d4b90_this_el {
    unsigned char unk00[0x8];           // 00
};
}

namespace {
// Struct_1406d7b90_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406d7b90_self {
    unsigned long long vftableOrBase;           // 00  src: GUESS (low)
    unsigned char _pad_8[0x58];         // 08
};
}

namespace {
// Struct_1406d9fa0_slotIndex: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406d9fa0_slotIndex {
    unsigned char _pad_0[0x14];
    int formID;                          // 14  src: GUESS (low) (field of MagicItem)
};
}

namespace {
// Struct_140285a30_Rel0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140285a30_Rel0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
static_assert(sizeof(Struct_140285a30_Rel0_p) == 0x10, "Struct_140285a30_Rel0_p layout");
}

namespace {
// Struct_140674b90_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140674b90_tls {
    unsigned char _pad_0[0x5D8];
    signed char saveLoad;                 // 5D8  // src: FO4_PDB (TESDataHandler::bSaveLoad)
};
static_assert(sizeof(Struct_140674b90_tls) == 0x5D9, "Struct_140674b90_tls layout");
}

namespace {
// Struct_1406a30c0_outPos: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1406a30c0_outPos {
    unsigned char _pad_0[0x8];
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a30c0_outPos) == 0xC, "Struct_1406a30c0_outPos layout");
}

namespace {
// Struct_1406d5ea0_subState: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406d5ea0_subState {
    unsigned char _pad_0[0x38];
    signed char flags;                  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d5ea0_subState) == 0x39, "Struct_1406d5ea0_subState layout");
}

namespace {
// Struct_1407da610_slot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407da610_slot {
    unsigned char _pad_0[0x8];
    int equipType;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407da610_slot) == 0xC, "Struct_1407da610_slot layout");
}

namespace {
// Struct_1408875c0_policySrc: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1408875c0_policySrc {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char unk24[0x8];           // 24
};
static_assert(sizeof(Struct_1408875c0_policySrc) == 0x30, "Struct_1408875c0_policySrc layout");
}

namespace {
// Struct_1408ecad0_path: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_1408ecad0_path {
    unsigned char _pad_0[0x38];
    long long request;                    // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    int destinationX;                          // 48  src: GUESS (low)
    int unk4C;                          // 4C
    int destinationZ;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    long long locationSpace;                    // 58  src: GUESS (low)
    float speed;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ecad0_path) == 0x68, "Struct_1408ecad0_path layout");
}

namespace {
// Struct_1408ecad0_posIn: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ecad0_posIn {
    unsigned char _pad_0[0x10];
    long long locationSpace;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ecad0_posIn) == 0x18, "Struct_1408ecad0_posIn layout");
}

namespace {
// Struct_1408ed2d0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ed2d0_unk08 {
    unsigned char _pad_0[0x4];
    float weight;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ed2d0_unk08) == 0x8, "Struct_1408ed2d0_unk08 layout");
}

namespace {
// Struct_140694850_cell_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_cell_2 {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140694850_cell_2) == 0x38, "Struct_140694850_cell_2 layout");
}

namespace {
// Struct_1406b6300_desc_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b6300_desc_2 {
    unsigned char _pad_0[0x8];
    unsigned char updateCallback[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b6300_desc_2) == 0x10, "Struct_1406b6300_desc_2 layout");
}

namespace {
// Struct_1406d7b90_aggressor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d7b90_aggressor {
    unsigned char _pad_0[0x40];
    unsigned char data[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406d7b90_aggressor) == 0x48, "Struct_1406d7b90_aggressor layout");
}

namespace {
// Struct_1406d7b90_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_srcObj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7b90_srcObj) == 0x1B, "Struct_1406d7b90_srcObj layout");
}

namespace {
// Struct_1406afd40_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406afd40_p {
    unsigned char _pad_0[0x14];
    int formID;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406afd40_p) == 0x18, "Struct_1406afd40_p layout");
}


namespace {
// Struct_1406b00b0_oldGraph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b00b0_oldGraph {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b00b0_oldGraph) == 0x10, "Struct_1406b00b0_oldGraph layout");
}

namespace {
// Struct_1406b1180_input: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b1180_input {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x1];
    unsigned char unk09[0x7];           // 09  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b1180_input) == 0x10, "Struct_1406b1180_input layout");
}

namespace {
// Struct_1406b1290_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b1290_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x58];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b1290_unk00) == 0x70, "Struct_1406b1290_unk00 layout");
}

namespace {
// Struct_1406b3360_s1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s1 {
    unsigned char _pad_0[0x2B8];
    unsigned char isBlocking[0x8];          // 2B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_1406b3360_s1) == 0x2C0, "Struct_1406b3360_s1 layout");
}

namespace {
// Struct_1406b3360_s2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s2 {
    unsigned char _pad_0[0x548];
    unsigned char aimHeadingCurrent[0x8];          // 548  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_1406b3360_s2) == 0x550, "Struct_1406b3360_s2 layout");
}

namespace {
// Struct_1406b3360_s3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s3 {
    unsigned char _pad_0[0x5B0];
    unsigned char bAimActive[0x8];          // 5B0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_1406b3360_s3) == 0x5B8, "Struct_1406b3360_s3 layout");
}

namespace {
// Struct_1406b3360_s4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s4 {
    unsigned char _pad_0[0x550];
    unsigned char aimPitchCurrent[0x8];          // 550  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_1406b3360_s4) == 0x558, "Struct_1406b3360_s4 layout");
}

namespace {
// Struct_1406b3360_s5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s5 {
    unsigned char _pad_0[0x538];
    unsigned char aimHeadingMax[0x8];          // 538  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_1406b3360_s5) == 0x540, "Struct_1406b3360_s5 layout");
}

namespace {
// Struct_1406b3360_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_cur {
    unsigned char _pad_0[0x8];
    char* knowledge;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b3360_cur) == 0x10, "Struct_1406b3360_cur layout");
}

namespace {
// Struct_1406b3650_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3650_v19 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;                // 1A
};
static_assert(sizeof(Struct_1406b3650_v19) == 0x1B, "Struct_1406b3650_v19 layout");
}

namespace {
// Struct_1406b5880_outBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b5880_outBuf {
    unsigned char _pad_0[0x28];
    float rotateSpeed;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5880_outBuf) == 0x2C, "Struct_1406b5880_outBuf layout");
}

namespace {
// Struct_1406b60d0_animHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b60d0_animHolder {
    unsigned char _pad_0[0xC0];
    char* currentProcess;                        // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b60d0_animHolder) == 0xC8, "Struct_1406b60d0_animHolder layout");
}

namespace {
// Struct_1406bdb10_outData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bdb10_outData {
    unsigned char _pad_0[0x5C];
    int isNotPlayer;                          // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bdb10_outData) == 0x60, "Struct_1406bdb10_outData layout");
}

namespace {
// Struct_1406c80b0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c80b0_record {
    unsigned char _pad_0[0x174];
    float reach;                       // 174  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c80b0_record) == 0x178, "Struct_1406c80b0_record layout");
}

namespace {
// Struct_1406c84c0_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c84c0_fixedStrings {
    unsigned char _pad_0[0x180];
    unsigned char arrowNodeName[0x8];          // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406c84c0_fixedStrings) == 0x188, "Struct_1406c84c0_fixedStrings layout");
}

namespace {
// Struct_1406c84c0_arrowNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c84c0_arrowNode {
    unsigned char _pad_0[0x124];
    short childCount;                       // 124  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c84c0_arrowNode) == 0x126, "Struct_1406c84c0_arrowNode layout");
}

namespace {
// Struct_1406c8e80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c8e80_this {
    unsigned char _pad_0[0x206];
    unsigned char isCommandedActor;               // 206  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c8e80_this) == 0x207, "Struct_1406c8e80_this layout");
}

// CombatState in sub_1406c98f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1406ca1c0_slotData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ca1c0_slotData {
    unsigned char _pad_0[0x19D];
    signed char weaponType;                 // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ca1c0_slotData) == 0x19E, "Struct_1406ca1c0_slotData layout");
}

namespace {
// Struct_14066ff80_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_v26 {
    unsigned char _pad_0[0x10];
    unsigned char controller[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14066ff80_v26) == 0x18, "Struct_14066ff80_v26 layout");
}

namespace {
// Struct_14066ff80_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_v29 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14066ff80_v29) == 0x28, "Struct_14066ff80_v29 layout");
}

namespace {
// Struct_1406709c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406709c0_owner {
    unsigned char _pad_0[0x30];
    unsigned char handleList[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406709c0_owner) == 0x38, "Struct_1406709c0_owner layout");
}

namespace {
// Struct_1406728b0_soundDesc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406728b0_soundDesc {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406728b0_soundDesc) == 0x28, "Struct_1406728b0_soundDesc layout");
}

namespace {
// Struct_140672b90_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140672b90_refData {
    unsigned char _pad_0[0x30];
    unsigned char leveledList[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140672b90_refData) == 0x38, "Struct_140672b90_refData layout");
}

namespace {
// Struct_14067ed10_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067ed10_listNode {
    unsigned char _pad_0[0x10];
    unsigned char factionChanges[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14067ed10_listNode) == 0x18, "Struct_14067ed10_listNode layout");
}

namespace {
// Struct_14067ed10_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067ed10_refBase {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14067ed10_refBase) == 0x78, "Struct_14067ed10_refBase layout");
}

namespace {
// Struct_140681de0_v58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140681de0_v58 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140681de0_v58) == 0x2C, "Struct_140681de0_v58 layout");
}

namespace {
// Struct_140689050_objectRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689050_objectRef {
    unsigned char _pad_0[0xB0];
    unsigned char packageList[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140689050_objectRef) == 0xB8, "Struct_140689050_objectRef layout");
}

namespace {
// Struct_140689050_packageList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689050_packageList {
    unsigned char _pad_0[0x18];
    long long packages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140689050_packageList) == 0x20, "Struct_140689050_packageList layout");
}

namespace {
// Struct_14068a450_trapOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068a450_trapOwner {
    unsigned char _pad_0[0x1A0];
    float position;                       // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x8C];
    float velocity;                       // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_14068a450_trapOwner) == 0x234, "Struct_14068a450_trapOwner layout");
}

namespace {
// Struct_140694850_obj41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140694850_obj41 {
    unsigned char _pad_0[0x128];
    unsigned char motionDrivenControl[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140694850_obj41) == 0x130, "Struct_140694850_obj41 layout");
}

namespace {
// Struct_140698880_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140698880_name {
    unsigned char _pad_0[0xF];
    unsigned char limbIndex[0x1];           // 0F  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140698880_name) == 0x10, "Struct_140698880_name layout");
}

namespace {
// Struct_14069d450_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d450_listNode {
    unsigned char _pad_0[0x10];
    unsigned char factionRanks[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069d450_listNode) == 0x18, "Struct_14069d450_listNode layout");
}

namespace {
// Struct_1406b0180_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_entry {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b0180_entry) == 0xC, "Struct_1406b0180_entry layout");
}

namespace {
// Struct_1406b0180_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_heldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b0180_heldRef) == 0x10, "Struct_1406b0180_heldRef layout");
}

namespace {
// Struct_1406b0180_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406b0180_oldRef) == 0x10, "Struct_1406b0180_oldRef layout");
}

namespace {
// Struct_1406b1290_selfBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1290_selfBase {
    unsigned char _pad_0[0xD0];
    unsigned char eventSink[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406b1290_selfBase) == 0xD8, "Struct_1406b1290_selfBase layout");
}

namespace {
// Struct_1406c9b20_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c9b20_mgr {
    unsigned char _pad_0[0x2C0];
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406c9b20_mgr) == 0x2C8, "Struct_1406c9b20_mgr layout");
}

namespace {
// Struct_1406d7b90_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_mgr {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8[0x8];          // 5D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406d7b90_mgr) == 0x5E0, "Struct_1406d7b90_mgr layout");
}

namespace {
// Struct_14075d540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075d540_self {
    unsigned char _pad_0[0xE8];
    unsigned char boolBits[0x10];          // E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char currentProcess[0x18];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char voiceTimer[0x8BC];        // 110  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned int lockedTargetHandle;                // 9CC  src: GUESS (low) (field of PlayerCharacter)
    int pending;                         // 9D0  src: GUESS (low)
    int pendingReset;                         // 9D4  src: GUESS (low)
    unsigned char _pad_9D8[0x215];
    unsigned char mountFlags;               // BED  src: GUESS (low)
    unsigned char _pad_BEE[0x2];
};
static_assert(sizeof(Struct_14075d540_self) == 0xBF0, "Struct_14075d540_self layout");
}

namespace {
// Struct_14078ca60_actorForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078ca60_actorForm {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_14078ca60_actorForm) == 0x18, "Struct_14078ca60_actorForm layout");
}

namespace {
// Struct_14078ca60_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078ca60_form {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14078ca60_form) == 0x14, "Struct_14078ca60_form layout");
}

namespace {
// Struct_1408cdfe0_srcRefA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cdfe0_srcRefA {
    unsigned char _pad_0[0x80];
    int refCount;                          // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cdfe0_srcRefA) == 0x84, "Struct_1408cdfe0_srcRefA layout");
}

namespace {
// Struct_1408ece50_goal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ece50_goal {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    unsigned char destinations[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ece50_goal) == 0x50, "Struct_1408ece50_goal layout");
}

namespace {
// Struct_1408ed2d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed2d0_p {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408ed2d0_p) == 0x10, "Struct_1408ed2d0_p layout");
}

namespace {
// Struct_1408ed2d0_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed2d0_path {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char destination[0x20];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char request[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ed2d0_path) == 0x60, "Struct_1408ed2d0_path layout");
}

namespace {
// Struct_1408ed770_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed770_path {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* destination;                        // 38  src: GUESS (medium)
    float radius;                        // 40  src: GUESS (low)
    unsigned char _pad_44[0xC];
    float originX;                        // 50  src: GUESS (low)
    float originY;                        // 54  src: GUESS (low)
    float originZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    long long destinationData;                    // 60  src: GUESS (low)
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408ed770_path) == 0x70, "Struct_1408ed770_path layout");
}

namespace {
// Struct_1408ed8d0_landing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed8d0_landing {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* landingRef;                        // 38  src: GUESS (low)
    unsigned int landingId;                 // 40  src: GUESS (low)
    float scaleA;                        // 44  src: GUESS (medium)
    unsigned int flags;                 // 48  src: GUESS (medium)
    float scaleB;                        // 4C  src: GUESS (medium)
    float posX;                        // 50  src: GUESS (low)
    float posY;                        // 54  src: GUESS (low)
    float posZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned long long worldData;           // 60  src: GUESS (low)
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408ed8d0_landing) == 0x70, "Struct_1408ed8d0_landing layout");
}

namespace {
// Struct_1408eda70_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eda70_path {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    long long landingRef;                    // 38  src: GUESS (low)
    int landingType;                          // 40  src: GUESS (low)
    float heading;                        // 44  src: GUESS (low)
    int unk48;                          // 48
    float unk4C;                        // 4C
    float posX;                        // 50  src: GUESS (low)
    float posY;                        // 54  src: GUESS (low)
    float posZ;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    long long targetHandle;                    // 60  src: GUESS (low)
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1408eda70_path) == 0x70, "Struct_1408eda70_path layout");
}

namespace {
// Struct_1408eda70_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eda70_rc {
    char* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408eda70_rc) == 0x10, "Struct_1408eda70_rc layout");
}

namespace {
// Struct_1403b96d0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b96d0_owner {
    unsigned char _pad_0[0x18];
    int idleCount;                          // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b96d0_owner) == 0x1C, "Struct_1403b96d0_owner layout");
}

namespace {
// Struct_14066ff80_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066ff80_v19 {
    unsigned char _pad_0[0x10B];
    unsigned char raceFlags;               // 10B  src: GUESS (low)
};
static_assert(sizeof(Struct_14066ff80_v19) == 0x10C, "Struct_14066ff80_v19 layout");
}

namespace {
// Struct_1406709c0_biped: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406709c0_biped {
    unsigned char _pad_0[0x38];
    unsigned char queues[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406709c0_biped) == 0x40, "Struct_1406709c0_biped layout");
}

namespace {
// Struct_1406709c0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406709c0_q {
    unsigned char _pad_0[0x78];
    unsigned char nextQueue[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406709c0_q) == 0x80, "Struct_1406709c0_q layout");
}

namespace { struct Struct_1406713e0_raceBase; }
namespace {
// Struct_1406713e0_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406713e0_objRef {
    unsigned char _pad_0[0x158];
    Struct_1406713e0_raceBase* race;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406713e0_objRef) == 0x160, "Struct_1406713e0_objRef layout");
}

namespace {
// Struct_1406713e0_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406713e0_fixedStrings {
    unsigned char _pad_0[0x3C0];
    unsigned char injured[0x8];          // 3C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_1406713e0_fixedStrings) == 0x3C8, "Struct_1406713e0_fixedStrings layout");
}


namespace {
// Struct_140672b90_refBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140672b90_refBase {
    unsigned char _pad_0[0x50];
    Struct_140672b90_refData* deathItem;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140672b90_refBase) == 0x58, "Struct_140672b90_refBase layout");
}

namespace {
// Struct_140672b90_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140672b90_objectReference {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140672b90_objectReference) == 0x38, "Struct_140672b90_objectReference layout");
}

namespace { struct Struct_140673760_link; }
namespace {
// Struct_140673760_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673760_node {
    unsigned char _pad_0[0x38];
    Struct_140673760_link* parent;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140673760_node) == 0x40, "Struct_140673760_node layout");
}

namespace {
// Struct_1406747f0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406747f0_ref {
    unsigned char _pad_0[0xF8];
    long long currentProcess;                    // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406747f0_ref) == 0x100, "Struct_1406747f0_ref layout");
}

namespace {
// Struct_140678cc0_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140678cc0_v10 {
    unsigned char _pad_0[0x138];
    int unk138;                         // 138
};
static_assert(sizeof(Struct_140678cc0_v10) == 0x13C, "Struct_140678cc0_v10 layout");
}


namespace {
// Struct_140678cc0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140678cc0_v14 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;                 // F4
};
static_assert(sizeof(Struct_140678cc0_v14) == 0xF8, "Struct_140678cc0_v14 layout");
}

namespace {
// Struct_14067bac0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067bac0_p {
    unsigned char _pad_0[0xF8];
    void* currentProcess;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067bac0_p) == 0x100, "Struct_14067bac0_p layout");
}

namespace {
// Struct_14067be00_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067be00_vtbl {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x38];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14067be00_vtbl) == 0x80, "Struct_14067be00_vtbl layout");
}

namespace {
// Struct_140681de0_v48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140681de0_v48 {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
    unsigned char _pad_EC[0xC];
    char* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140681de0_v48) == 0x100, "Struct_140681de0_v48 layout");
}

namespace {
// Struct_140685cd0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140685cd0_buf {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
};
static_assert(sizeof(Struct_140685cd0_buf) == 0x2C, "Struct_140685cd0_buf layout");
}

namespace {
// Struct_1406874c0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406874c0_pos {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (low) (field of NiPoint3)
    unsigned int z;                 // 08  src: GUESS (low) (field of NiPoint3)
};
static_assert(sizeof(Struct_1406874c0_pos) == 0xC, "Struct_1406874c0_pos layout");
}

namespace {
// Struct_1406874c0_outDir: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406874c0_outDir {
    unsigned char _pad_0[0x8];
    unsigned int z;                 // 08  src: GUESS (low) (field of NiPoint3)
};
static_assert(sizeof(Struct_1406874c0_outDir) == 0xC, "Struct_1406874c0_outDir layout");
}



namespace {
// Struct_14068ba50_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068ba50_object {
    unsigned char _pad_0[0x198];
    unsigned short weaponFlags;              // 198  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068ba50_object) == 0x19A, "Struct_14068ba50_object layout");
}

namespace {
// Struct_14068f2e0_hkWorld: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068f2e0_hkWorld {
    unsigned char _pad_0[0x430];
    char* ownerWorld;                       // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_14068f2e0_hkWorld) == 0x438, "Struct_14068f2e0_hkWorld layout");
}

namespace {
// Struct_14068f2e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068f2e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14068f2e0_unk20) == 0x10, "Struct_14068f2e0_unk20 layout");
}

namespace {
// Struct_14068f730_pkg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068f730_pkg {
    unsigned char _pad_0[0x24];
    unsigned char packageType;                // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068f730_pkg) == 0x25, "Struct_14068f730_pkg layout");
}

namespace {
// Struct_140691590_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140691590_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140691590_vtbl) == 0x58, "Struct_140691590_vtbl layout");
}

namespace {
// Struct_140694850_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_subObj {
    unsigned char _pad_0[0x24];
    unsigned int packageFlags;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140694850_subObj) == 0x28, "Struct_140694850_subObj layout");
}

namespace {
// Struct_140694850_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_refr {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140694850_refr) == 0x1B, "Struct_140694850_refr layout");
}

namespace {
// Struct_140694850_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_actor {
    unsigned char _pad_0[0xF8];
    char* actorProc;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140694850_actor) == 0x100, "Struct_140694850_actor layout");
}

namespace {
// Struct_140694850_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_cell {
    unsigned char _pad_0[0x38];
    unsigned int cellFlags;                 // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140694850_cell) == 0x3C, "Struct_140694850_cell layout");
}

namespace {
// Struct_140696bc0_collidable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140696bc0_collidable {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140696bc0_collidable) == 0x30, "Struct_140696bc0_collidable layout");
}

namespace {
// Struct_140699230_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140699230_q {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140699230_q) == 0x30, "Struct_140699230_q layout");
}

namespace {
// Struct_140699230_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140699230_objectReference {
    unsigned char _pad_0[0x1FC];
    float unk1FC;                       // 1FC
};
static_assert(sizeof(Struct_140699230_objectReference) == 0x200, "Struct_140699230_objectReference layout");
}

namespace {
// Struct_140699900_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140699900_objectReference {
    unsigned char _pad_0[0x158];
    unsigned long long race;          // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140699900_objectReference) == 0x160, "Struct_140699900_objectReference layout");
}

namespace {
// Struct_14069b5c0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069b5c0_objectReference {
    unsigned char _pad_0[0xE8];
    unsigned char actorValueOwner[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069b5c0_objectReference) == 0xF0, "Struct_14069b5c0_objectReference layout");
}

namespace {
// Struct_14069bba0_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069bba0_fixedStrings {
    unsigned char _pad_0[0x190];
    unsigned char bsFaceGenNiNodeSkinned[0x8];          // 190  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FixedStrings)
};
static_assert(sizeof(Struct_14069bba0_fixedStrings) == 0x198, "Struct_14069bba0_fixedStrings layout");
}

namespace {
// Struct_14069bba0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069bba0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14069bba0_unk00) == 0x18, "Struct_14069bba0_unk00 layout");
}

namespace {
// Struct_14069de30_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069de30_form {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069de30_form) == 0x78, "Struct_14069de30_form layout");
}

namespace {
// Struct_1406a2010_actorChar: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a2010_actorChar {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
    unsigned char _pad_EC[0xC];
    void* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
    unsigned char _pad_100[0x178];
    unsigned char soundCallBackSet;               // 278  src: GUESS (low) (field of Actor)
    unsigned char _pad_279[0x7];
};
static_assert(sizeof(Struct_1406a2010_actorChar) == 0x280, "Struct_1406a2010_actorChar layout");
}

namespace {
// Struct_1406a50d0_ownerBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a50d0_ownerBase {
    unsigned char _pad_0[0x158];
    long long race;                   // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a50d0_ownerBase) == 0x160, "Struct_1406a50d0_ownerBase layout");
}

namespace {
// Struct_14066ff80_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_v30 {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfo;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066ff80_v30) == 0x30, "Struct_14066ff80_v30 layout");
}

namespace {
// Struct_140671010_refFound: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671010_refFound {
    unsigned char _pad_0[0xF8];
    char* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140671010_refFound) == 0x100, "Struct_140671010_refFound layout");
}

namespace {
// Struct_1406713e0_raceBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406713e0_raceBase {
    unsigned char _pad_0[0x134];
    float threshold;                       // 134  src: GUESS (low)
};
static_assert(sizeof(Struct_1406713e0_raceBase) == 0x138, "Struct_1406713e0_raceBase layout");
}

namespace {
// Struct_140673760_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673760_link {
    unsigned char _pad_0[0x20];
    unsigned char otherIdles[0x14];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int otherIdleCount;                          // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140673760_link) == 0x38, "Struct_140673760_link layout");
}

namespace {
// Struct_140674540_l4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140674540_l4 {
    unsigned char _pad_0[0x24];
    unsigned int flags;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140674540_l4) == 0x28, "Struct_140674540_l4 layout");
}

namespace { struct Struct_140676930_lVar7; }
namespace {
// Struct_140676930_lVar4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140676930_lVar4 {
    unsigned char _pad_0[0x10];
    unsigned char factionChanges[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140676930_lVar7* baseObject;                    // 28  src: GUESS (low)
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140676930_lVar4) == 0x38, "Struct_140676930_lVar4 layout");
}

namespace {
// Struct_140676930_lVar7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140676930_lVar7 {
    unsigned char _pad_0[0x58];
    unsigned int flags;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x14];
    unsigned char factions[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140676930_lVar7) == 0x78, "Struct_140676930_lVar7 layout");
}

namespace {
// Struct_140681de0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140681de0_v14 {
    unsigned char _pad_0[0x38];
    unsigned int npcFlags;                 // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140681de0_v14) == 0x3C, "Struct_140681de0_v14 layout");
}

namespace {
// Struct_140685d70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140685d70_v1 {
    unsigned char _pad_0[0x137];
    unsigned char procFlags;               // 137  src: GUESS (low)
};
static_assert(sizeof(Struct_140685d70_v1) == 0x138, "Struct_140685d70_v1 layout");
}

namespace {
// Struct_14069bba0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069bba0_node {
    unsigned char _pad_0[0x8];
    Struct_14069bba0_node* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069bba0_node) == 0x10, "Struct_14069bba0_node layout");
}

namespace {
// Struct_14069de30_ownerOrProcess: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069de30_ownerOrProcess {
    unsigned char _pad_0[0x2C];
    unsigned int flags;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x20];
    Struct_14069de30_ownerOrProcess* unk50;                    // 50
};
static_assert(sizeof(Struct_14069de30_ownerOrProcess) == 0x58, "Struct_14069de30_ownerOrProcess layout");
}

namespace {
// Struct_1406a7360_basePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7360_basePtr {
    unsigned char _pad_0[0x8];
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a7360_basePtr) == 0xC, "Struct_1406a7360_basePtr layout");
}

namespace {
// Struct_1406b0180_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_table {
    unsigned char _pad_0[0x20];
    unsigned char hashMap[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int capacity;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    char* sentinel;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    char* buckets;                        // 40  src: GUESS (low)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b0180_table) == 0x50, "Struct_1406b0180_table layout");
}

namespace {
// Struct_1406b1180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1180_self {
    unsigned char _pad_0[0x28];
    char* parentCell;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x90];
    char* controller;                        // C0  src: GUESS (low)
    unsigned char _pad_C8[0x20];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0xBC];         // 110  src: SHAPE (embedded object: address only)
    unsigned int flags;                // 1CC  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b1180_self) == 0x1D0, "Struct_1406b1180_self layout");
}

namespace {
// Struct_1406b1290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1290_self {
    unsigned char _pad_0[0xC0];
    void* actorStateObj;                        // C0  src: GUESS (low)
    unsigned char _pad_C8[0x20];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b1290_self) == 0x118, "Struct_1406b1290_self layout");
}

namespace {
// Struct_1406b2000_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b2000_outRef {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b2000_outRef) == 0xC, "Struct_1406b2000_outRef layout");
}

namespace {
// Struct_1406b5880_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5880_record {
    unsigned char _pad_0[0x28];
    unsigned char speeds[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotateSpeed;                 // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5880_record) == 0x54, "Struct_1406b5880_record layout");
}

namespace {
// Struct_1406b5880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5880_self {
    unsigned char _pad_0[0x38];
    char* subObject;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0xA8];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b5880_self) == 0x118, "Struct_1406b5880_self layout");
}

namespace {
// Struct_1406bdb10_loadedData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bdb10_loadedData {
    unsigned char _pad_0[0x58];
    char* entries;                        // 58  src: GUESS (low)
    int entryCount;                          // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1406bdb10_loadedData) == 0x68, "Struct_1406bdb10_loadedData layout");
}

namespace {
// Struct_1406c84c0_attachedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c84c0_attachedObj {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;                 // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c84c0_attachedObj) == 0xF8, "Struct_1406c84c0_attachedObj layout");
}

namespace {
// Struct_1406d7560_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7560_result {
    char* spells;                        // 00  src: GUESS (medium)
    unsigned char next[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int spellCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406d7560_result) == 0x20, "Struct_1406d7560_result layout");
}

namespace {
// Struct_1406d9a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d9a20_self {
    unsigned char _pad_0[0x38];
    char* currentProcess;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0xA8];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406d9a20_self) == 0x118, "Struct_1406d9a20_self layout");
}

namespace {
// Struct_1408ed8d0_outRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed8d0_outRec {
    unsigned char _pad_0[0x10];
    unsigned long long cellOrWorld;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ed8d0_outRec) == 0x18, "Struct_1408ed8d0_outRec layout");
}
struct Pathing;

// Opaque_1403b96d0_a10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b96d0_a10;

// Opaque_1403b96d0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b96d0_a5;

// Opaque_1403b96d0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b96d0_a6;

// Opaque_1403b96d0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b96d0_a7;

// Opaque_1403b96d0_a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b96d0_a8;

// Opaque_1403b96d0_a9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b96d0_a9;

// Opaque_1406a1be0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1be0_unused;

// Opaque_1406a6050_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6050_arg3;

// Opaque_1406a6050_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6050_arg4;

// Opaque_1406b0650_channels__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b0650_channels__p;

// Opaque_1406b5780_outRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b5780_outRecord;

// Opaque_1406b6220_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b6220_outValue;

// Opaque_1406d3d60_outData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d3d60_outData;

// Opaque_1407925d0_trav__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407925d0_trav__p;

// Opaque_1408cdfe0_srcBytes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdfe0_srcBytes;

// Opaque_1408cdfe0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdfe0_unusedArg;

// Opaque_1408ed2d0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed2d0_src;

namespace {
// Struct_1406715d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406715d0_entry {
    int handleBits;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* reference;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406715d0_entry) == 0x10, "Struct_1406715d0_entry layout");
}

namespace { struct Struct_1406d7560_spellArrBase; }

// Opaque_1402e7ea0_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e7ea0_candidate;

// Opaque_1403b94e0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b94e0_elem;

// Opaque_1405d56c0_smartObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d56c0_smartObj;

// Opaque_1405d5af0_visitor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d5af0_visitor;

// Opaque_14066ff80_v41: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066ff80_v41;

// Opaque_1406771e0_biped: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406771e0_biped;

// Opaque_140681de0_v43: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140681de0_v43;

// Opaque_140681de0_v51: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140681de0_v51;

// Opaque_140681de0_v73: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140681de0_v73;

// Opaque_140681de0_v74: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140681de0_v74;

// Opaque_140681de0_v75: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140681de0_v75;

// Opaque_14068b0e0_rootNodes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068b0e0_rootNodes;

// Opaque_14068ba50_bipedRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068ba50_bipedRoot;

// Opaque_14068f2e0_proxyAgent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068f2e0_proxyAgent;

// Opaque_140696bc0_waterShape: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140696bc0_waterShape;

// Opaque_140697870_skinSelf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140697870_skinSelf;

// Opaque_140698880_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140698880_mgr;


// Opaque_14069bba0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069bba0_resolved;

// Opaque_14069d3c0_extraFaction: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069d3c0_extraFaction;

// Opaque_14069d680_v8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069d680_v8;




// Opaque_1406b1290_actorStateObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b1290_actorStateObj;

// Opaque_1406b1290_guardLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b1290_guardLock;

// Opaque_1406b2000_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b2000_handler;

// Opaque_1406b3650_v23: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b3650_v23;

// Opaque_1406b5880_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b5880_subObj;

// Opaque_1406b5bc0_animGraphHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b5bc0_animGraphHolder;

// Opaque_1406b60d0_callbackAdapter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b60d0_callbackAdapter;

// Opaque_1406cbee0_weaponRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cbee0_weaponRecord;

// Opaque_1406cef50_anchor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cef50_anchor;

// Opaque_1406cef50_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cef50_resolved;

// Opaque_1406d3d60_caster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d3d60_caster;

// Opaque_1406d50c0_effectData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d50c0_effectData;

// Opaque_1406d50c0_effectData2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d50c0_effectData2;

// Opaque_1406d50c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d50c0_owner;

// Opaque_1406d50c0_owner2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d50c0_owner2;

// Opaque_1406d51c0_effectOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d51c0_effectOwner;

// Opaque_1406d5210_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d5210_rng;

// Opaque_1406d7560_spellData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d7560_spellData;

// Opaque_1406d9fa0_playerHookArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d9fa0_playerHookArg;

// Opaque_1406e1bd0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e1bd0_payload;

// Opaque_140741df0_actorPos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140741df0_actorPos;

// Opaque_14078ca60_refFromFlags: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078ca60_refFromFlags;

// Opaque_14086b240_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086b240_candidate;

// Opaque_1408ed2d0_r_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed2d0_r_dest;

namespace {
// Struct_1402e7ea0_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e7ea0_helper {
    unsigned char _pad_0[0x10];
    int outfitFormID;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402e7ea0_helper) == 0x18, "Struct_1402e7ea0_helper layout");
}

namespace {
// Struct_1402e7ea0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e7ea0_list {
    void* entryData;                        // 00  src: GUESS (medium)
    Struct_1402e7ea0_list* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e7ea0_list) == 0x10, "Struct_1402e7ea0_list layout");
}


namespace {
// Struct_14066ff80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_item {
    unsigned char _pad_0[0x18];
    unsigned char limbIndex;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14066ff80_item) == 0x20, "Struct_14066ff80_item layout");
}



namespace {
// Struct_140687ac0_iface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140687ac0_iface {
    Struct_1406b1290_unk00* unk00;                        // 00
};
static_assert(sizeof(Struct_140687ac0_iface) == 0x8, "Struct_140687ac0_iface layout");
}

namespace {
// Struct_140687cd0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140687cd0_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;                // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140687cd0_tls) == 0x770, "Struct_140687cd0_tls layout");
}

namespace {
// Struct_14068a650_srcBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068a650_srcBuf {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x4];
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14068a650_srcBuf) == 0x48, "Struct_14068a650_srcBuf layout");
}

namespace {
// Struct_14068b0e0_recordData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068b0e0_recordData {
    unsigned char _pad_0[0x198];
    unsigned char flags;               // 198  src: GUESS (medium)
    unsigned char _pad_199[0x4];
    signed char equipType;                 // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_14068b0e0_recordData) == 0x1A0, "Struct_14068b0e0_recordData layout");
}

namespace {
// Struct_14068f2e0_mount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068f2e0_mount {
    unsigned char _pad_0[0x20];
    Struct_14068f2e0_unk20* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0xD0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* mountHandle;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14068f2e0_mount) == 0x100, "Struct_14068f2e0_mount layout");
}


namespace {
// Struct_140691590_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140691590_refr {
    unsigned char _pad_0[0xF8];
    void* refProcess;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140691590_refr) == 0x100, "Struct_140691590_refr layout");
}

namespace {
// Struct_140692eb0_mounter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140692eb0_mounter {
    unsigned char _pad_0[0x20];
    long long handleRefObject;                    // 20  src: GUESS (low)
    unsigned char refCount[0xA4];  // +28  src: GUESS (medium)
    unsigned int stateFlags;                 // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_140692eb0_mounter) == 0xD0, "Struct_140692eb0_mounter layout");
}

namespace {
// Struct_140694850_actorProc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140694850_actorProc {
    unsigned char _pad_0[0x137];
    unsigned char unk137;               // 137
};
static_assert(sizeof(Struct_140694850_actorProc) == 0x138, "Struct_140694850_actorProc layout");
}

namespace {
// Struct_1406a6050_effTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a6050_effTarget {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;                 // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1406a6050_effTarget) == 0xD0, "Struct_1406a6050_effTarget layout");
}


namespace {
// Struct_1406b3650_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b3650_v36 {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406b3650_v36) == 0x18, "Struct_1406b3650_v36 layout");
}

namespace {
// Struct_1406b6600_scrapSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b6600_scrapSlot {
    unsigned char _pad_0[0x108];
    void* unk108;                       // 108
    unsigned int unk110;                // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1406b6600_scrapSlot) == 0x118, "Struct_1406b6600_scrapSlot layout");
}

namespace {
// Struct_1406c4e20_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4e20_refObj {
    unsigned char _pad_0[0x50];
    void* classData;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c4e20_refObj) == 0x58, "Struct_1406c4e20_refObj layout");
}

namespace {
// Struct_1406c4ef0_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4ef0_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int flags;                 // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1406c4ef0_avInfo) == 0x68, "Struct_1406c4ef0_avInfo layout");
}


namespace {
// Struct_1406c8e80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c8e80_item {
    unsigned char _pad_0[0x58];
    unsigned int flags;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1406c8e80_item) == 0x60, "Struct_1406c8e80_item layout");
}

namespace {
// Struct_1406c9b20_p6a0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c9b20_p6a0 {
    unsigned char _pad_0[0xD8];
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1406c9b20_p6a0) == 0xE0, "Struct_1406c9b20_p6a0 layout");
}

namespace {
// Struct_1406ca380_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ca380_handleObj {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ca380_handleObj) == 0x30, "Struct_1406ca380_handleObj layout");
}

namespace {
// Struct_1406ca380_processValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ca380_processValue {
    unsigned char _pad_0[0x28];
    unsigned int attackFlags;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1406ca380_processValue) == 0x30, "Struct_1406ca380_processValue layout");
}

namespace {
// Struct_1406d4b90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d4b90_slot {
    unsigned char _pad_0[0x1A8];
    void* caster;                       // 1A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4b90_slot) == 0x1B0, "Struct_1406d4b90_slot layout");
}

namespace {
// Struct_1406d7560_spellArrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7560_spellArrBase {
    Struct_1406d7560_spellArrBase* next; // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7560_spellArrBase) == 0x8, "Struct_1406d7560_spellArrBase layout");
}


namespace {
// Struct_1406d7b90_baseEff: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_baseEff {
    unsigned char _pad_0[0x68];
    unsigned int flags;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1406d7b90_baseEff) == 0x70, "Struct_1406d7b90_baseEff layout");
}

namespace {
// Struct_1406d7b90_proj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_proj {
    unsigned char _pad_0[0x14];
    int formID;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7b90_proj) == 0x18, "Struct_1406d7b90_proj layout");
}

namespace {
// Struct_1407550d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407550d0_node {
    unsigned char _pad_0[0x48];
    void* light;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1407550d0_node) == 0x50, "Struct_1407550d0_node layout");
}

namespace {
// Struct_14075ddc0_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075ddc0_proc {
    unsigned char _pad_0[0x21C];
    unsigned int unk21C;                // 21C
};
static_assert(sizeof(Struct_14075ddc0_proc) == 0x220, "Struct_14075ddc0_proc layout");
}


// Opaque_14086afe0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086afe0_params;

// Opaque_1408ece50_goalSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ece50_goalSrc;

namespace {
// Struct_14066ff80_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066ff80_v10 {
    unsigned char _pad_0[0x20];
    void* entries;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14066ff80_v10) == 0x38, "Struct_14066ff80_v10 layout");
}


namespace {
// Struct_1406768e0_outRot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406768e0_outRot {
    unsigned long long unk00;           // 00
    unsigned int rotationZ;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406768e0_outRot) == 0x10, "Struct_1406768e0_outRot layout");
}

namespace {
// Struct_140678b10_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140678b10_defaults {
    unsigned char _pad_0[0x758];
    void* keyword;                       // 758  src: GUESS (low)
    unsigned char _pad_760[0x547];
    char isKeywordSet;                        // CA7  src: GUESS (medium)
};
static_assert(sizeof(Struct_140678b10_defaults) == 0xCA8, "Struct_140678b10_defaults layout");
}

namespace {
// Struct_140678cc0_defaultMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140678cc0_defaultMgr {
    unsigned char _pad_0[0x1D8];
    long long unk1D8;                   // 1D8
    unsigned char _pad_1E0[0xA17];
    char unkBF7;                        // BF7
};
static_assert(sizeof(Struct_140678cc0_defaultMgr) == 0xBF8, "Struct_140678cc0_defaultMgr layout");
}

namespace {
// Struct_14068a450_trapBody_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14068a450_trapBody::unk10; class not known)
struct Struct_14068a450_trapBody_unk10 {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
};
static_assert(sizeof(Struct_14068a450_trapBody_unk10) == 0x34, "Struct_14068a450_trapBody_unk10 layout");
}

namespace {
// Struct_14068a450_trapBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068a450_trapBody {
    unsigned char _pad_0[0x10];
    Struct_14068a450_trapBody_unk10* unk10; // 10
    unsigned char _pad_18[0x8];
    signed char ownerOffset;                  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char type;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_14068a450_trapBody) == 0x30, "Struct_14068a450_trapBody layout");
}

namespace {
// Struct_140691590_handleList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140691590_handleList {
    unsigned char _pad_0[0x10];
    unsigned long long handles;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int handleCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140691590_handleList) == 0x28, "Struct_140691590_handleList layout");
}

namespace {
// Struct_1406936b0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406936b0_refObj {
    unsigned char _pad_0[0x40];
    int capacityFlags;                          // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    void* entries;                        // 48  src: GUESS (low)
    unsigned int count;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long lock;                // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406936b0_refObj) == 0xA8, "Struct_1406936b0_refObj layout");
}

namespace {
// Struct_14069b5c0_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069b5c0_v29 {
    unsigned char _pad_0[0xB20];
    void* keyword;                       // B20  src: GUESS (medium)
    unsigned char _pad_B28[0x1F8];
    unsigned char hasKeyword;               // D20  src: GUESS (medium)
    unsigned char _pad_D21[0x7];
};
static_assert(sizeof(Struct_14069b5c0_v29) == 0xD28, "Struct_14069b5c0_v29 layout");
}

namespace {
// Struct_14069b5c0_v31: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069b5c0_v31 {
    unsigned char _pad_0[0x4F8];
    void* keyword;                       // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x75B];
    unsigned char hasKeyword;               // C5B  src: GUESS (medium)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_14069b5c0_v31) == 0xC60, "Struct_14069b5c0_v31 layout");
}

namespace {
// Struct_14069bba0_cachedEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069bba0_cachedEntry {
    Struct_14069bba0_unk00* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x148];
    void* resolved;                       // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_14069bba0_cachedEntry) == 0x158, "Struct_14069bba0_cachedEntry layout");
}

namespace {
// Struct_14069df90_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069df90_owner {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];           // 30  src: GUESS (medium)
    unsigned int flags;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x1F4];
    long long crimeFaction;                   // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069df90_owner) == 0x238, "Struct_14069df90_owner layout");
}

namespace {
// Struct_14069df90_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069df90_result {
    unsigned char _pad_0[0x2C];
    unsigned int flags;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x20];
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_14069df90_result) == 0x58, "Struct_14069df90_result layout");
}

namespace {
// Struct_1406acb10_defaultObjects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acb10_defaultObjects {
    unsigned char _pad_0[0x500];
    void* defaultForm;                       // 500  src: GUESS (low)
    unsigned char _pad_508[0x754];
    char isKeywordSet;                        // C5C  src: GUESS (medium)
    unsigned char _pad_C5D[0x3];
};
static_assert(sizeof(Struct_1406acb10_defaultObjects) == 0xC60, "Struct_1406acb10_defaultObjects layout");
}

namespace {
// Struct_1406acb90_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acb90_defaultObjMgr {
    unsigned char _pad_0[0x508];
    void* npcKeyword;                       // 508  src: GUESS (medium)
    unsigned char _pad_510[0x74D];
    char isKeywordSet;                        // C5D  src: GUESS (medium)
    unsigned char _pad_C5E[0x2];
};
static_assert(sizeof(Struct_1406acb90_defaultObjMgr) == 0xC60, "Struct_1406acb90_defaultObjMgr layout");
}

namespace {
// Struct_1406acc90_gameDefaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acc90_gameDefaults {
    unsigned char _pad_0[0x58];
    void* guardFaction;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0xB67];
    char hasGuardFaction;                        // BC7  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406acc90_gameDefaults) == 0xBC8, "Struct_1406acc90_gameDefaults layout");
}

namespace {
// Struct_1406acc90_linkedRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acc90_linkedRef {
    unsigned char _pad_0[0x28];
    void* crimeFaction;                        // 28  src: GUESS (medium)
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1406acc90_linkedRef) == 0x38, "Struct_1406acc90_linkedRef layout");
}

namespace {
// Struct_1406b3360_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b3360_list {
    Struct_1406b3360_cur* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406b3360_list) == 0x18, "Struct_1406b3360_list layout");
}


namespace {
// Struct_1406b6300_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b6300_defaults {
    unsigned char _pad_0[0x530];
    void* keyword;                       // 530  src: GUESS (medium)
    unsigned char _pad_538[0x72A];
    char hasKeyword;                        // C62  src: GUESS (medium)
    unsigned char _pad_C63[0x5];
};
static_assert(sizeof(Struct_1406b6300_defaults) == 0xC68, "Struct_1406b6300_defaults layout");
}

namespace {
// Struct_1406bdb10_refData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406bdb10_refData {
    unsigned char _pad_0[0xC];
    unsigned int flags;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* sceneNode;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bdb10_refData) == 0x30, "Struct_1406bdb10_refData layout");
}

namespace {
// Struct_1406c8a80_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c8a80_owner {
    unsigned char _pad_0[0x198];
    unsigned char flags;               // 198  src: GUESS (medium)
    unsigned char _pad_199[0x5];
    signed char unk19E;                 // 19E
    unsigned char _pad_19F[0x1];
};
static_assert(sizeof(Struct_1406c8a80_owner) == 0x1A0, "Struct_1406c8a80_owner layout");
}


namespace {
// Struct_1406d5210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d5210_self {
    unsigned char _pad_0[0x18];
    void* actorValueOwner;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x38];
    void* currentProcess;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d5210_self) == 0x60, "Struct_1406d5210_self layout");
}


namespace {
// Struct_1406d7b90_mi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d7b90_mi {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x68];
    int hostileCount;                          // 70  src: GUESS (low) (field of MagicItem)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1406d7b90_mi) == 0x78, "Struct_1406d7b90_mi layout");
}

namespace {
// Struct_140741df0_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140741df0_pos {
    unsigned char _pad_0[0x6C];
    float x;                        // 6C  src: GUESS (medium)
    float y;                        // 70  src: GUESS (medium)
    float z;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140741df0_pos) == 0x78, "Struct_140741df0_pos layout");
}

namespace {
// Struct_1405e8840_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e8840_entry {
    int unk00;                          // 00
    unsigned int unk04;                 // 04
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x3];
    int unk0C;                          // 0C
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1405e8840_entry) == 0x18, "Struct_1405e8840_entry layout");
}

namespace {
// Struct_140692c20_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140692c20_out {
    float outX;                        // 00  src: GUESS (medium)
    float outY;                        // 04  src: GUESS (low)
    float outZ;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140692c20_out) == 0x10, "Struct_140692c20_out layout");
}

namespace {
// Struct_1406b0180_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b0180_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1406b0180_entry* response;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b0180_node) == 0x18, "Struct_1406b0180_node layout");
}


namespace {
// Struct_140671930_procData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671930_procData {
    unsigned char _pad_0[0x18];
    float boundCenterX;                        // 18  src: GUESS (low)
    float boundCenterY;                        // 1C  src: GUESS (low)
    float boundCenterZ;                        // 20  src: GUESS (low)
    float boundExtentX;                        // 24  src: GUESS (low)
    float boundExtentY;                        // 28  src: GUESS (low)
    float boundExtentZ;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140671930_procData) == 0x30, "Struct_140671930_procData layout");
}

namespace {
// Struct_1406b0650_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b0650_c {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char channelName[0x8];           // 10  src: GUESS (medium)
    int currentValue;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* ownerActor;                        // 20  src: GUESS (low)
    void* channelActor;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b0650_c) == 0x30, "Struct_1406b0650_c layout");
}

namespace {
// Struct_1406b1290_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b1290_owner {
    unsigned char _pad_0[0x40];
    int capacity;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* entries;                        // 48  src: GUESS (medium)
    unsigned int size;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long lock;                // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int index;                 // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1406b1290_owner) == 0xB8, "Struct_1406b1290_owner layout");
}

struct BGSFootIkRaycastInterfaceDB;
struct BSExtraData;
struct BSStringPool__Entry;
struct FixedStrings;
struct Struct_14017be10;
struct Struct_140195980;
struct Struct_1403b96d0;
struct Struct_1406de5c0;
struct Struct_1406e8240;
struct Struct_14077be80;
struct Struct_1408ae960;
namespace {
// Struct_1407550d0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407550d0_result {
    void* next;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x98];
    float x;                        // A0  src: GUESS (medium)
    float dispY;                        // A4  src: GUESS (low)
    float dispZ;                        // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1407550d0_result) == 0xB0, "Struct_1407550d0_result layout");
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock) throw(...);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(long long* p) throw(...);  // 140ce3510
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
struct BGSDefaultObjectManager;
struct BGSLocation;
struct MountInteraction;
struct Struct_1404a5840;
struct TESClass;
namespace {
struct Flags204 { unsigned bit0 : 1; unsigned bit1 : 1; };
struct LockGuard {
    void* lock;
    explicit LockGuard(void* l) : lock(l) { BSReadWriteLock_LockForRead((unsigned*)l); }
    ~LockGuard() { if (lock) BSReadWriteLock_UnlockForRead((long long*)lock); }
};
}
extern "C" InventoryChanges* TESObjectREFR_MakeInventoryChanges(TESObjectREFR* self);  // 14022b2e0
extern "C" char* BaseExtraList_GetExtraByType_0x8e(void*);  // 1401648b0
extern "C" char DAT_1431df320;
struct Node { void* d; Node* next; };
// Opaque_140675d00_data: an object the code only passes on, never accesses (the object at DAT_14219e5e8 handed to sub_140195c90); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140675d00_data;
// Opaque_1406b5780_record: an object the code only passes on, never accesses (what sub_1404d71a0 builds); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1406b5780_record;
// Struct_1406bdda0_handleEntry: a record only this function uses (one 0x10-byte entry of the handle table at DAT_1421a4280: flags/key, object); fields as it accesses them (unk<offset>); src: SHAPE (class not known)
struct Struct_1406bdda0_handleEntry {
    unsigned int handleBits;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    NiRefObject* refObject;                 // 08  src: GUESS (medium)
};
// Struct_1405e8840_functor: a record only this function uses (allocator callback: vtable, context); fields as it accesses them (unk<offset>); src: SHAPE (class not known)
struct Struct_1405e8840_functor {
    void* unk00;                        // 00  vtable
    void* unk08;                        // 08  context
};
extern "C" void* DAT_1431a42f8;
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_14219e5e8;
extern "C" void ActorEquipManager_EquipObject_dc310(Struct_1406de5c0* owner, Actor* actor, TESBoundObject* form, BaseExtraList* filterRef, unsigned extraData, long long handler, unsigned char flagA, unsigned char flagB, unsigned char flagC, unsigned char flagD);  // 1406dc310
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool ModelLoader_IsReferenceQueued(void* ctx, long long a);  // 140196600
extern "C" void ModelLoader_CancelReference(void* ctx, long long a);  // 140196070
extern "C" void ModelLoader_QueueReference(Struct_140195980* owner, TESObjectREFR* ref, unsigned lodLevel, char deferFlag);  // 140195c90
extern "C" void AIProcess_Set3DUpdateFlag(long long obj, int flag);  // 140724600
extern "C" void* ExtraDataList_GetDismembermentExtra(void* list);  // 140171370
extern "C" unsigned char ExtraDismemberedLimbs_Dismembered(void* rec, int arg);  // 140180680
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
namespace {
struct ScrapArray {
    void* unk0;
    void* data;
    unsigned int cap;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" unsigned AnimationSystemUtils_UtilsClipData_dtor(long long pair);  // 140547760
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent_47910(Actor* self, void* a, unsigned id, void* b);  // 140547910
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct BaseGuard {
    unsigned int size;
    __forceinline BaseGuard() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~BaseGuard() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct AllocGuard : ScrapArray {
    __forceinline AllocGuard() {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
    }
    __forceinline ~AllocGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
        }
    }
};

struct Array8 : AllocGuard, BaseGuard {
    __forceinline Array8() : AllocGuard(), BaseGuard() {}
    __forceinline ~Array8() {
        char* p = (char*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uint64_t count = n;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    p += 8;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            data = nullptr;
            size = 0;
        }
    }
};

struct Array32 : AllocGuard, BaseGuard {
    __forceinline Array32() : AllocGuard(), BaseGuard() {}
    __forceinline ~Array32() {
        char* p = (char*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uint64_t count = n;
                do {
                    AnimationSystemUtils_UtilsClipData_dtor((long long)p);
                    p += 0x20;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            data = nullptr;
            size = 0;
        }
    }
};

struct FunctorGuard : IAllocatorFunctor {
    __forceinline FunctorGuard(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~FunctorGuard() {
        vtbl = vtbl_1417e1408;
    }
};
}
struct IAllocatorFunctor_1403b96d0;
struct ScrapArray_1403b96d0;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void GetEventsFromIdles(Struct_1403b96d0* src, clib::BSScrapArray<void>* dst);  // 1403bb0e0
struct ScrapArray_1403b9a20;
namespace {
struct Functor {
    void* vt;
    void* owner;
};
struct Arr {
    void* pad;
    char** data;
    unsigned cap;
    unsigned pad2;
    unsigned size;
};
}
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" void* DAT_1431df300;
#define DECL(n) extern "C" char DAT_##n[];
DECL(1420a1180) DECL(1420a1168) DECL(14209eb58) DECL(14209fab8) DECL(14209fad0)
DECL(141b5be44) DECL(141b5be28) DECL(14209ed50) DECL(14209ed38) DECL(14209faa0)
DECL(14209ed80) DECL(14209ed68) DECL(141b5bdd0) DECL(14209ed98) DECL(14209eb70)
DECL(14209edb0) DECL(14209edc8) DECL(14209ebd0) DECL(14209eba0) DECL(14209eb88)
DECL(14209edf8) DECL(14209ebe8) DECL(14209eca8) DECL(14209ec30) DECL(14209ecd8)
DECL(14209ecf0) DECL(14209ec18) DECL(14209ec00) DECL(14209ecc0) DECL(141b5bf14)
DECL(14209ee88) DECL(14209ee70) DECL(14209ee58) DECL(14209ee40) DECL(14209ee10)
DECL(14209ebb8)

#define FLT(n) (*(float*)DAT_##n)
#define INT(n) (*(int*)DAT_##n)
extern "C" char DAT_141876900[];
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
namespace {
struct WarmthVisitor {
    void* vtable;   // src: GUESS (medium) visitor vtable, set to DAT_141876900
    float warmth;   // src: GUESS (medium) accumulated warmth from visited items
};
typedef char** (*WarmthGetFn)(char* a);
}
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" void ScriptEventSourceHolder_ctor(void* p);  // 1401acfc0
extern "C" void BSTEventSource_SendEvent_d61c0(void* table, void* refSlot);  // 1405d61c0
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int atexit(void (*)());
extern "C" void dtor_14173f650();
extern "C" int DAT_1421a0590;
extern "C" char DAT_14219f250[];
extern "C" char DAT_1421a0430[];
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    Ref(char* q) : p(q) { if (p) _InterlockedIncrement((volatile long*)(p + 0x28)); }
    ~Ref() {
        if (p) refs::Release((BSHandleRefObject*)(p + 0x20));
    }
};
}
extern "C" char vtbl_1418f9190[];
namespace {
struct Visitor {
  void* vtbl;
  void* ctx;
  Visitor(void* c) : vtbl(vtbl_1418f9190), ctx(c) {}
};
}
extern "C" char DAT_1418f91b8[];
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void* BSAudioManager_GetListenerPosition();  // 140cccf30
extern "C" void* BSSoundHandle_GetDuration(int* handle);  // 140cc9990
extern "C" bool SpeakerUpdator_call(void* self, char* p);  // 1405eade0
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_143211a08[];
extern "C" char DAT_143211a18[];
extern "C" volatile long DAT_143211a00;
extern "C" volatile long DAT_143211a04;
extern "C" unsigned DAT_143211a10;
extern "C" float DAT_1420b4b68;
extern "C" int DAT_1420b4b50;
namespace {
struct Notify {  // object passed to sub_1405eade0 (rcx)
    void* target;
    float radiusSq;
    int hits;
};
struct Rec {  // 0x18-byte array element / sub_1405eade0 arg (rdx)
    int id;
    unsigned a;
    unsigned char b;
    int c;
    unsigned long long stamp;
};
}
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void AIProcess_MiddleHigh_Forward(char* a);  // 140728500
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" char* DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" int DAT_14219e55c;
extern "C" char DAT_14191c180[];
namespace {
struct Tmp { int a; char b; };
}
extern "C" void* ExtraDataList_GetRagDollData(void* self);  // 140164e80
extern "C" char* ExtraDataList_GetSavedHavokData(void* list);  // 1401700c0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" void RagdollFurnitureListener_AddListenerToScene(void* self, BSFadeNode* p2);  // 140403db0
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* self, float* pos, bool flag);  // 140404e40
extern "C" void bhkWorldObject_SetCollisionFilter(bhkRefObject* a, int v);  // 14066cea0
extern "C" void Actor_RagdollInstant(Actor* self, void* actionData);  // 140671dc0
extern "C" char Actor_ShouldBeRagdolled(Actor* self);  // 140687c20
extern "C" char Actor_IsHorse(Actor* self);  // 1406ab8e0
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(void* self, void* arg);  // 1406b7c40
extern "C" __int64 sub_1406b7f70(void* self, void* a2);
extern "C" unsigned int sub_1406b8cb0(void* self, void* a2);
extern "C" char sub_1406c1df0(char* self, char* item);
extern "C" void sub_1406c2c10(char* a, unsigned char b);
extern "C" void BSTEventSource_UnregisterSink_c3be0(char* self, unsigned long long item);  // 1406c3be0
extern "C" bool ActorState_DoGetMoveModeBits(char* a, unsigned int b);  // 1406e1530
extern "C" unsigned char sub_1407022c0(char* a);
extern "C" void* sub_140702650(AIProcess* a);
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* self);  // 140722110
extern "C" NiNode* AIProcess_GetDamageNode(AIProcess* self, int index);  // 140727420
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long bhkWorldObject_GetAVObject(void* t, int key);  // 141048140
extern "C" bool bhkWorld_SetDisabled(NiNode* target, unsigned char value, unsigned char flag, char force);  // 14104d300
extern "C" bool bhkRagdollPenetrationUtil_Initialize(long long self, BSFadeNode* apRoot, unsigned aiGroup);  // 14105e8f0
extern "C" void bhkCharacterController_SetNiObject(bhkCharacterController* self, BSFadeNode* arg);  // 141064ae0
extern "C" char bhkCharacterController_SetBSReference(char* self, unsigned a2, long long a3);  // 141064b30
extern "C" void bhkCharacterController_RemoveCharConWorldObjFrom3D(BSFadeNode* a1);  // 141066a90
extern "C" void* bhkCharProxyControllerCinfo_ctor(void* self);  // 1410970a0
extern "C" void bhkCharProxyControllerCinfo_dtor(char* a);  // 1410971d0
extern "C" char* bhkCharProxyController_ctor(void* self, void* a2);  // 141097260
extern "C" void* bhkCharRigidBodyControllerCinfo_ctor(void* self);  // 1410998c0
extern "C" void bhkCharRigidBodyControllerCinfo_dtor(char* a);  // 1410999b0
extern "C" char* bhkCharRigidBodyController_ctor(void* self, void* arInfo);  // 141099a40
extern "C" float DAT_1417e2820;
extern "C" const char* DAT_142099290[];
extern "C" unsigned char DAT_1420d19f8;
extern "C" void* DAT_1431e0b60;
extern "C" int DAT_14323042c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct Obj79 {
    char buf[0x130];
    __forceinline Obj79() { bhkCharRigidBodyControllerCinfo_ctor(buf); }
    __forceinline ~Obj79() { bhkCharRigidBodyControllerCinfo_dtor(buf); }
};

struct Obj80 {
    char buf[0x180];
    __forceinline Obj80() { bhkCharProxyControllerCinfo_ctor(buf); }
    __forceinline ~Obj80() { bhkCharProxyControllerCinfo_dtor(buf); }
};

struct RefObj {
    void** vt;
    volatile long rc;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
    __forceinline void assign(RefObj* np) {
        RefObj* old = p;
        if (np != old) {
            if (np) _InterlockedIncrement(&np->rc);
            p = np;
            if (old) refs::Release((refs::CountedObject*)old);
        }
    }
};

struct Vec3 {
    float x, y, z;
};

struct Param74 {
    uint64_t f0;
    uint8_t f8;
    uint8_t f9;
    uint8_t fa;
};

struct Param84 {
    char f0;
    char f1;
};

}
extern "C" char* sub_1406eb550(char* process /* src: GUESS (low) */);
extern "C" void TransferQueueItems(void* queue /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 1406b77a0
extern "C" void NiPointer_Release_9adc0(void* slot /* src: GUESS (low) */);  // 14019adc0
extern "C" void Free_e3eb0(void* unused, void* block /* src: GUESS (low) */);  // 140ce3eb0
namespace {
struct Block {
    void* slots[16];   // +0x00
    Block* next;       // +0x80
};
struct Queue {
    Block* head;       // +0x00
    void* tailLink;    // +0x08
    Block* last;       // +0x10
    Block* freeList;   // +0x18
    void* unk20;       // +0x20
    void** cursor;     // +0x28
    int count;         // +0x30
};

static __forceinline void Drain(Queue* q /* src: GUESS (medium) */) {
    Block* cur;  // src: GUESS (medium)
    if (q->count != 0) {
        do {
            NiPointer_Release_9adc0(q->cursor);
            Block* blk = q->head;  // src: GUESS (medium)
            q->cursor = q->cursor + 1;
            if ((unsigned long long)q->cursor < (unsigned long long)&blk->next) {
                cur = blk;
            } else {
                Block* nxt = blk->next;  // src: GUESS (medium)
                if (blk == q->last) {
                    q->unk20 = 0;
                    q->tailLink = q;
                    q->last = 0;
                    q->cursor = 0;
                } else {
                    q->cursor = (void**)nxt;
                }
                Free_e3eb0(q, blk);
                q->head = nxt;
                cur = nxt;
            }
        } while (--q->count != 0);
    } else {
        cur = q->head;
    }
    while (cur) {
        Block* nxt = cur->next;  // src: GUESS (medium)
        void** c;  // src: GUESS (low)
        if (cur == q->last) {
            q->unk20 = 0;
            c = 0;
            q->tailLink = q;
            q->last = 0;
        } else {
            c = (void**)nxt;
        }
        q->cursor = c;
        Free_e3eb0(q, q->head);
        q->head = nxt;
        cur = nxt;
    }
    bool hasFree = q->freeList != 0;  // src: GUESS (medium)
    q->last = 0;
    q->unk20 = 0;
    q->cursor = 0;
    q->tailLink = q;
    if (hasFree) {
        Block* nxt;  // src: GUESS (medium)
        do {
            Block* blk = q->freeList;  // src: GUESS (medium)
            nxt = blk->next;
            Free_e3eb0(q, blk);
            q->freeList = nxt;
        } while (nxt);
    }
}
}
extern "C" char DAT_14191b548[];
extern "C" char DAT_14191be90[];
extern "C" char DAT_14191bea8[];
extern "C" char DAT_14191bec0[];
extern "C" char DAT_14191bf60[];
extern "C" char DAT_14191bfc8[];
extern "C" char DAT_14191c018[];
extern "C" char DAT_14191c0d0[];
extern "C" char DAT_14191c0e8[];
extern "C" char DAT_14191c100[];
extern "C" char DAT_14191b530[];
extern "C" char DAT_14191b518[];
extern "C" char DAT_14191b448[];
extern "C" char DAT_14185e6d0[];
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" void IPostAnimationChannelUpdateFunctor_dtor_c1b00(void** a);  // 140bc1b00
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void sub_1406e2bc0(void* self);
extern "C" void MagicTarget_dtor_d0d60(void* self);  // 1405d0d60
extern "C" char* DAT_14219ded8;
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void MagicItem_Unload(SpellItem* self);  // 140150df0
extern "C" void ExtraDataList_GetSound(void* list, int* out);  // 140164a40
extern "C" void ExtraDataList_GetWeaponIdleSound(void* list, int* out);  // 140164b30
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void MagicTarget_Dispel_d1390(char* self, unsigned char flag);  // 1405d1390
extern "C" long long Actor_UnloadPermanentMagic(Actor* self);  // 1406d6520
extern "C" long long Actor_DeleteCastPowers(Actor* self);  // 1406d9f20
extern "C" void AIProcess_dtor(long long* self);  // 1406f00a0
extern "C" void AIProcess_RemoveHeadTrackTarget(AIProcess* self, TESObjectREFR* ref);  // 1406fee40
extern "C" void sub_140776890(char* a);
extern "C" void ProcessLists_NullOutActorInCrimeList(char* self, TESForm* who);  // 14077f8d0
extern "C" void ProcessLists_ReferDestructorNullOut(char* self, TESForm* who);  // 140780240
extern "C" long long ProcessLists_RemoveReferenceMuzzleFlash(long long self, TESObjectREFR* srcArg);  // 140784960
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
namespace {
struct TagScope_140671010 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140671010(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_140671010() {
        *slot = old;
    }
};

struct SoundHandle {
    int id;
    char flag;
    int extra;
    __forceinline SoundHandle() : id(-1), flag(0), extra(0) {}
};

struct ActorRefGuard {
    char* p;
    __forceinline ActorRefGuard() : p(nullptr) {}
    __forceinline ~ActorRefGuard() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" char* TESRace_GetBodyPartData(char* a);  // 1403e6250
extern "C" bool TESRace_IsBeastRace(TESRace* self);  // 1403e8a20
extern "C" FixedStrings* FixedStrings_GetSingleton() throw(...);  // 1401544f0
extern "C" void sub_1407284e0(char* a);
extern "C" unsigned char BSShaderProperty_SetFlagRecurse(void** obj, unsigned idx, unsigned char set, unsigned char strict);  // 1414e81f0
extern "C" void AIProcess_StoreDamageNodes(AIProcess* owner, BSFadeNode* refr, BGSBodyPartData* source);  // 1407272c0
extern "C" bool TESObjectREFR_GetEditorDead(TESForm* self);  // 1402e3c90
extern "C" void sub_1406bd7e0(void* a, unsigned char b);
extern "C" void PlayerCharacter_SetMountInjured(PlayerCharacter* unusedSelf, bool suppressCall);  // 14075e0d0
extern "C" void sub_1406b7260(void* self);
extern "C" void* DAT_1431e0180;
extern "C" void* DAT_1431e0178;
extern "C" unsigned char DAT_1420b6850;
namespace {
struct SoundHandle_1406715d0 {
    int id;
    char state;
    int flags;
};
}
extern "C" void BaseExtraList_RemoveExtra(char* list, int type);  // 140157020
extern "C" void ExtraDataList_SetCreatureAwakeSound(ExtraDataList* self, void * handle__p);  // 140160ee0
extern "C" void ExtraDataList_GetCreatureAwakeSound(BaseExtraList* self, int* outTuple);  // 140164a90
extern "C" long long TESObjectREFR_Set3D(TESObjectREFR* a1, NiAVObject* a2, bool a3);  // 1402ead30
extern "C" char TESObjectREFRSync_Add_04cf0(TESObjectREFR* self, int* handle, __int64 a3);  // 140304cf0
extern "C" void Actor_EndDeferredKill(char* a, char* b);  // 1406cc950
extern "C" void sub_140728730(char* a);
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned int DAT_1421a4280[];
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
namespace {
struct ReadLockGuard {
    char* lock;
    __forceinline ReadLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

__forceinline void RemoveExtraByType(char* list, int type) {
    if (list) {
        ReadLockGuard guard(list + 0x18);
        BaseExtraList_RemoveExtra(list, type);
    }
}
}
extern "C" void* AIProcess_SetRefreshFlareFlags(AIProcess*);  // 140727200
extern "C" float DAT_143242fa8;
extern "C" float DAT_143242fac;
extern "C" float DAT_143242fb0;
extern "C" float DAT_143242fb8;
extern "C" float DAT_143242fbc;
extern "C" float DAT_143242fc0;
namespace {
struct Obj_1406722b0;
struct Vec3_1406722b0 {
    float x;
    float y;
    float z;
};

}
namespace {
__forceinline float GetBoundOffset(char* self) {
    char* p = (char*)((Actor*)self)->currentProcess;  // src: GUESS (low)
    if (p) {
        char* q = (char*)((AIProcess*)p)->cachedValues;  // src: GUESS (low)
        if (q && ((~(unsigned char)q[0x2C]) & 1) == 0) {
            return *(float*)q;
        }
    }

    return ((Actor*)self)->CalculateCachedRadius();
}
}
extern "C" long long VerletSimulation_SetCapsuleEndpoints(char* self, long long key, unsigned int slot, unsigned int* recA, unsigned int* recB);  // 1406023b0
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" bool Actor_GetCollisionBoxBounds(Obj_1406722b0* obj, void* a2, float* a3, float* a4, float* a5);  // 1406bd990
extern "C" unsigned short AIProcess_GetVerletCapsuleIndex(void* a1, unsigned int a2);  // 140728e70
extern "C" float DAT_1420b6df0;
extern "C" char* DAT_143211b68;
extern "C" void sub_140602200(char* a, NiAVObject* b);
extern "C" void AIProcess_SetMiddleHigh_FaceTargetSourceNode(char* a, char* b);  // 140728e50
extern "C" void sub_140728ea0(char* a, char* b, char* c);
namespace {
struct Tmp1406728b0 { int v17; char v18; int v19; };
}
struct Obj140ccb320;
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420dbc30[];
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* handle, float x, float y, float z);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(int* handle, NiNode* object);  // 140cc9bb0
extern "C" bool BSAudioManager_GetSoundHandle(BSAudioManager* self, int* out, Obj140ccb320* obj, unsigned flags);
namespace {
struct Owner;
struct ScrapArray_140672b90;
}
extern "C" bool ContainerItemExtra_IsDefault(void* self);  // 140155ef0
extern "C" void ContainerItemExtra_AddToExtraDataList(char** self, ExtraDataList* a, char* b);  // 140156060
extern "C" BaseExtraList* ExtraDataList_ctor(char* self);  // 140157420
extern "C" void* ExtraDataList_GetInventoryChanges(BaseExtraList* self);  // 140164c20
extern "C" unsigned short TESActorBaseData_func(void* self);  // 1401dd3b0
extern "C" void TESLeveledList_CalculateCurrentFormList(long long* self, unsigned short reqLevel, unsigned short count, long long outList, int param_5, unsigned char param_6);  // 1401e90f0
extern "C" void InventoryChanges_InitScripts(Owner* self);  // 140232ac0
namespace {

struct TagScope_140672b90 {
    unsigned int* p;
    unsigned int old;
    __forceinline TagScope_140672b90(unsigned int tag) {
        p = &tls_memContext;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_140672b90() {
        *p = old;
    }
};

struct Entry {
    char* obj;
    uint16_t count;
    uint16_t padA;
    uint32_t padC;
    char* extra[3];
};

struct ScrapArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ScrapArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArray_140672b90 {
    void* unk0;
    Entry* data;
    uint32_t unk10;
    uint32_t pad14;
    ScrapArrayBase base;

    __forceinline ScrapArray_140672b90() : unk0(nullptr), data(nullptr), unk10(0) {}
    __forceinline ~ScrapArray_140672b90() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

struct AllocFunctor {
    void** vptr;
    ScrapArray_140672b90* arr;
    __forceinline AllocFunctor(ScrapArray_140672b90* a) : vptr(((void**)vtbl_1417efb40)), arr(a) {}
    __forceinline ~AllocFunctor() {
        vptr = ((void**)vtbl_1417e1408);
    }
};

struct HeapItem {
    char storage[0x20];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HeapItem() {
        ExtraDataList_ctor((char*)this);
    }
};

}
extern "C" float DAT_14209fff8;
extern "C" float DAT_1420a0028;
extern "C" float DAT_1420a0310;
extern "C" long long DAT_1421a36e8;
extern "C" char* DAT_1431df408;
extern "C" void TESForm_SetHasSpokenFlag(TESForm* self, bool flag);  // 1401e5f10
extern "C" void BGSScene_EvaluateOutsideActorAction(Actor* self, Actor* item, int slot, bool flag);  // 1403a7de0
extern "C" TESTopicInfo* BGSStoryTeller_GetRunningQuestTopicInfo(long long self, unsigned int param_2, unsigned int param_3, Actor* param_4, long long param_5, unsigned long long param_6, unsigned long long param_7);  // 14053bdd0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" unsigned int* Actor_GetMountHandle(Actor* self, unsigned int* outValue);  // 1406d3120
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" float AIProcess_GetAwarePlayerTimer(AIProcess* a);  // 1406f35b0
extern "C" void AIProcess_ModDialogueTime(char* a, float b);  // 1406f35d0
extern "C" int* AIProcess_GetSoundHandle(AIProcess* self, int idx);  // 1406f6ba0
extern "C" float AIProcess_GetGreetingTimer(AIProcess* a);  // 1406f6fa0
extern "C" void AIProcess_SetGreetingTimer(char* a, float b);  // 1406f6fc0
extern "C" float sub_1406f7020(AIProcess* a);
extern "C" void AIProcess_ClearDialogHeadTrackTarget(AIProcess* self, unsigned char flag);  // 1406fe850
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" void DialogueMenuUtils_CloseMenu();  // 14098e450
extern "C" long long TESIdleManager_GetIdleAnimRoot_b8da0(void*, long long);  // 1403b8da0
extern "C" long long NiFormArray_GetFormAt(long long, unsigned);  // 14024aee0
extern "C" void* DAT_1421a05f0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141814590;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141b5be64;
extern "C" void TESObjectREFR_SetAngleOnReferenceY(void** self, float v);  // 1402f0da0
extern "C" char CombatController_IsFleeing(void* obj);  // 140561300
namespace { __forceinline bool Bit(unsigned v, int n) { return (v >> n) & 1; } }
extern "C" int hkpCharacterContext_getState(long long);  // 140b97880
namespace {
struct RefG {
  char* ref;  // src: GUESS (medium) owned ref, released in the destructor
  ~RefG() {
    if (ref) {
      char* refBlock = ref + 0x20;  // src: GUESS (low) ref control block
      if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)refBlock)->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)refBlock)->DeleteThis();
    }
  }
};
}
extern "C" void ExtraDataList_SetSceneExtra(long long self, BGSScene* a2);  // 140169940
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" void AIProcess_SetProcedureEvalTimer(char* a, float b);  // 1406f5ea0
extern "C" void sub_1406fe770(char* a);
extern "C" long long *AIProcess_ClearCurrentDataforProcess(long long self, Actor* actor, long long param_3, long long param_4);  // 140726820
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140674b90 {
    char* tls;
    unsigned old;
    explicit TagScope_140674b90(char* t) : tls(t) {
        old = *(unsigned*)&((ModuleTls*)t)->memContext;
        *(unsigned*)&((ModuleTls*)t)->memContext = 0x73;
    }
    ~TagScope_140674b90() { ((ModuleTls*)tls)->memContext = old; }
};
}
extern "C" unsigned DAT_14324417c;
extern "C" signed char DAT_143244178;
extern "C" unsigned DAT_1420b6ec8;
extern "C" bool Actor_OutsideSkyCellRange(Actor* a);  // 140675c30
extern "C" unsigned ProcessLists_AddActorToTempChangeList(Struct_14077be80* listOwner, Actor* actor);  // 1407812e0
extern "C" unsigned char AIProcess_GetKillQueued(char* a);  // 140727f20
extern "C" void TaskQueueInterface_QueueActorKill(void* self, long long r, float f, long long a4, unsigned char b5, unsigned char b6);  // 140668030
extern "C" char* DAT_143242650;
extern "C" long long ExtraDataList_GetFactionChangesExtra(long long*);  // 140171100
extern "C" void FactionUtil_CopyFactionArray(unsigned* self, clib::BSTArray<void>* src);  // 1401dc3e0
extern "C" void FactionUtil_IntegrateFactionArrays(unsigned* smallArray, long long* srcA, long long* srcB);  // 1401dc190
extern "C" char TESFaction_GetIgnoringCrimeType(long long, int);  // 1403b4bf0
extern "C" float ExtraDataList_GetFavorCost(long long*);  // 140171e60
extern "C" float AiFormulas_ApplySpeechCraftFavorModifier(float a, float b);  // 14041dce0
extern "C" char PlayerCharacter_CalculateRelationshipShouldIgnoreCrime(long long, long long*, int);  // 140758680
extern "C" void bhkCharacterController_SetWorld(bhkCharacterController* self, bhkWorld* newTarget);  // 141064570
extern "C" void* DAT_1431df418;
namespace {
struct TagScope_140676e90 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140676e90(unsigned v) {
        slot = &tls_memContext;
        old = *slot;
        *slot = v;
    }
    ~TagScope_140676e90() { *slot = old; }
};
}
extern "C" char bhkWorld_RemoveObjects(NiAVObject* self, unsigned char b, unsigned char force);  // 14104ca70
namespace {
struct TagScope_140677000 {
    unsigned old;
    __forceinline TagScope_140677000(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140677000() {
        tls_memContext = old;
    }
};
}
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" char DAT_1419ba670[];
namespace {
struct TlsTag {
    char* p;
    unsigned old;
    TlsTag(char* b) : p(b), old(*(unsigned*)&((ModuleTls*)b)->memContext) { *(unsigned*)&((ModuleTls*)b)->memContext = 0x36; }
    ~TlsTag() { ((ModuleTls*)p)->memContext = old; }
};
}
extern "C" char* WeaponUtils_GetWeaponBoneName(int idx);  // 1402887e0
extern "C" long long TESObjectREFR_RemoveWeaponHelper(Actor* self, int idx, char* item);  // 1402f63c0
extern "C" long long WeaponUtils_GetWeaponHandBoneName(int kind, char flag);  // 140288950
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* self, void* key, bool fallback);  // 140fddac0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueNodeRemoveAllChildren(void* disp, NiNode* obj);  // 140667b10
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420a7508;
namespace {
struct LockRelease {
    char* p;
    ~LockRelease() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
}
extern "C" void Actor_AddDeathItems(TESObjectREFR* self);  // 140672b90
extern "C" void* AIProcess_GetActorPackage(AIProcess* a);  // 1407220d0
extern "C" __int64 TESNPC_InitDefaultWorn(void* a, Actor* b, bool c, bool d, bool e, bool f);  // 1403c4440
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* a);  // 1402ffa60
extern "C" void ExtraDataList_SetCachedScale(char* list, float a, float b);  // 140160b20
extern "C" int Actor_InitializeChairBedQuickPosition(char* a);  // 1406790a0
struct ActionInput;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void ActionOutput_ctor(void * self);  // 14023fea0
extern "C" bool TESObjectREFR_SetMarkerUsed(TESObjectREFR* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
extern "C" bool AIProcess_LoadInstantInteractionAnimations(char* self, Actor* a2, char* actionData);  // 1406f2770
extern "C" void AIProcess_SetMiddleHigh320(char* a, char* b);  // 140725b00
extern "C" void* ActionInput_ctor(ActionInput* self, int value, Actor* refA, BGSKeyword* extra, char* refB);  // 1401f3a20
extern "C" char TESFurniture_CanSleepOn(void* o);  // 14026e6a0
extern "C" void sub_140788450(void* a, void* b);
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, Actor* actor, int newState, unsigned* handle, unsigned flags);  // 1407246a0
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];

namespace {
// A counted pointer to a body (BSTSmartPointer<BipedAnim>).
class BodyPointer {
    BipedAnim* body = nullptr;

public:
    __forceinline BodyPointer(BipedAnim* object) { *this = object; }
    __forceinline BodyPointer(const BodyPointer& other) { *this = other.body; }
    __forceinline ~BodyPointer() { *this = nullptr; }
    __forceinline void operator=(BipedAnim* object) {
        BipedAnim* const old = body;
        if (old == object)
            return;
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
        body = object;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
            BipedAnim_dtor((char*)old);
            ((void (*)(void*, size_t))operator_delete_sized)(old, sizeof(BipedAnim));
        }
    }
    __forceinline BipedAnim* operator->() const { return body; }
    __forceinline explicit operator bool() const { return body != nullptr; }
};

__forceinline void HideShield(BodyPointer body, const TESRace* race) {
    const unsigned int kHidden = 1;
    if (!body || !race || race->data.shieldObject == -1)
        return;
    const clib::BIPOBJECT& shield = body->objects[race->data.shieldObject];
    if (shield.item && shield.item->formType == FormType::kArmor && shield.partClone)
        ((NiAVObject*)shield.partClone)->flags |= kHidden;
}

// An object without references gets no handle.
__forceinline unsigned int HandleOf(TESObjectREFR* reference, unsigned int* (*findOrMakeHandle)(unsigned int*, TESObjectREFR*)) {
    const unsigned int kRefCountMask = 0x3FF;
    unsigned int handle = BSUntypedPointerHandle_16_10_hNull;
    if (!reference || reference->_refCount & kRefCountMask)
        findOrMakeHandle(&handle, reference);
    return handle;
}

__forceinline void SetSitSleepState(Actor* actor, int state, unsigned int furnitureHandle, int place) {
    SitSleepIdleHandlerHelper_SetActorSitSleepState(actor->currentProcess, actor, state, &furnitureHandle, (unsigned char)place);
}

__forceinline TESForm* GetDefaultObject(int index) {
    const BGSDefaultObjectManager* const manager = BGSDefaultObjectManager_func();
    TESForm* const* const objects = (TESForm* const*)((const char*)manager + sizeof(TESForm));
    return manager->objectInit[index] ? objects[index] : nullptr;
}

// A BGSActionData on the stack: what is asked of the animation, and its answer.
struct ActionRequest {
    alignas(BGSActionData) unsigned char storage[sizeof(BGSActionData)];

    __forceinline BGSActionData* Data() { return (BGSActionData*)storage; }
    __forceinline ActionRequest(Actor* actor, TESObjectREFR* target, BGSKeyword* action) {
        const int kPriority = 2;
        Data()->Construct(kPriority, actor, action, (char*)target);
        ActionOutput_ctor(&Data()->animEvent);
        Data()->flags = 0;
        *(void**)Data() = TESActionData_vftable;
    }
    __forceinline ~ActionRequest() {
        *(void**)Data() = BGSActionData_vftable;  // the class between ActionInput and BGSActionData
        BSFixedString_Release(&Data()->targetAnimEvent);
        BSFixedString_Release(&Data()->animEvent);
        ActionInput_dtor_f3900(Data());
    }
};
}
extern "C" float GetDifficultyMultiplier(int, int, bool);  // 140421cc0
extern "C" void CombatController_CallState_60f50(void*, void*, float);  // 140560f50
extern "C" void AIProcess_ModTrackedDamage(void*, void*, float);  // 1406eaf00
extern "C" void Actor_ModActorValue_c5220(Actor* self, int slot, int valueType, float delta, long long source);  // 1406c5220
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void*, int, void*, ...);  // 1406675a0
extern "C" VATS* DAT_1431a5720;
extern "C" float DAT_143275608;
extern "C" const float DAT_141b5be90;
extern "C" void NiPoint3_Unitize(float* vec);  // 1402b6540
extern "C" void Actor_UpdateMovement_Primary(Actor* self, float dt);  // 14067c380
extern "C" char Actor_GetMountedBy(Actor* self, void* target);  // 1406d33d0
extern "C" void AIProcess_SetBumped(char* a, char* b);  // 1406fde10
extern "C" int AIProcess_GetBumped(AIProcess* a);  // 1406fde30
extern "C" void AIProcess_UpdatePassByCameraEffects(NiObjectNET* self, Actor* a2);  // 140700e00
extern "C" float* AIProcess_GetActorMountEntryPosition(void* a);  // 140725be0
extern "C" void MovementControllerNPC_ProcessMessages(char* self);  // 1407977b0
extern "C" bool bhkCharacterController_CheckGoodPos(Actor* self, void* arg, const char* flags, bool doSecond);  // 141063e80
namespace {

struct TagScope_14067bac0 {
    unsigned old;
    __forceinline TagScope_14067bac0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_14067bac0() {
        tls_memContext = old;
    }
};

struct RefGuard_14067bac0 {
    char* p;
    __forceinline RefGuard_14067bac0() : p(nullptr) {}
    __forceinline ~RefGuard_14067bac0() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

#pragma pack(push, 1)
struct RayFlags {
    bool b0;
    int rest;
};
#pragma pack(pop)

}
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct LocalContainer {
    char* data[2];
    char sub[8];
    __forceinline LocalContainer() {
        BSTArrayHeapAllocator_ctor((char*)data);
        BSTArrayBase_ctor(sub);
    }
    __forceinline ~LocalContainer() {
        BSTArray_BSFixedString_dtor(data);
    }
};

struct RefObj_14067be00 {
    Struct_14067be00_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x15C];
    unsigned unk168;                    // 168
    unsigned char _pad_16C[0x14];
    unsigned unk180;                    // 180
};

struct SmartPtr_14067be00 {
    RefObj_14067be00* p;
    __forceinline SmartPtr_14067be00(RefObj_14067be00* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    __forceinline ~SmartPtr_14067be00() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope_14067be00 {
    unsigned old;
    __forceinline TagScope_14067be00(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_14067be00() {
        tls_memContext = old;
    }
};
}
extern "C" void Actor_SetLifeState(Actor* self, unsigned wanted);  // 140693200
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
namespace {
struct Frame { ~Frame() {} };
}
extern "C" char* AIProcess_GetMuzzleFlash(AIProcess* self);  // 1406ff360
extern "C" void MuzzleFlash_Update(char* a, float b, char* c);  // 1407f5c70
extern "C" void TaskQueueInterface_QueueReparentWeapon(void*, Actor*, TESObjectWEAP*, unsigned char, char);  // 140668a00
extern "C" void Actor_ReparentWeaponHelper(Actor*, TESObjectWEAP*, unsigned char, void*, char);  // 1406b2330
extern "C" bool TESCondition_IsTrue_a6e20(TESCondition* p, TESObjectREFR* a, TESObjectREFR* b);  // 1404a6e20
extern "C" float DAT_14324430c;
extern "C" float DAT_1420b6800;
extern "C" float DAT_143244174;
namespace {
struct Cnt {
  int n;  // src: GUESS (medium)
  Cnt() { BSTArrayBase_ctor((char*)this); }
  ~Cnt() { BSTArrayBase_dtor_e0ca0(this); }
};
struct SArr {
  int cap;  // src: GUESS (low)
  void* d[128];  // src: GUESS (medium)
  Cnt c;  // src: GUESS (medium)
  SArr() : cap(0x80000000) {}
  ~SArr() {
    if (cap < 0 || d[0]) {
      BSTSmallArrayHeapAllocatorCore_Deallocate((int*)this);
      c.n = 0;
    }
  }
  void** base() { return cap >= 0 ? (void**)d[0] : d; }
};
}
typedef long long (*VF)(...);
extern "C" void AIProcess_GetAnimAction(long long process);  // 1406f6470
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(long long, long long, long long, float, long long, float, long long, long long *);  // 1401ba6c0
extern "C" void AIProcess_SetNumberItemsActivate(long long, unsigned);  // 1406e97e0
extern "C" void AIProcess_SetTargetActivated(long long, int);  // 1406ea920
extern "C" void AIProcess_SetSandboxLocation(long long, char*);  // 1406f2230
extern "C" char AIProcess_GetCommandState(long long process);  // 1406f5120
extern "C" void AIProcess_SetAutomaticFireAtLeastOnce(long long, unsigned, void*);  // 1406f64b0
extern "C" char TESPackage_GetUnlockDoorsAtEnd(long long data);  // 1404972e0
extern "C" void AIProcess_ClearCurrentPackage(long long, long long *);  // 1406e99e0
extern "C" char AIProcess_IsAFollower(long long);  // 1406ea1a0
extern "C" void AIProcess_ChangePackage(long long, Actor*, long long);  // 1406fd590
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void ExtraDataList_RemoveFollower(long long, long long);  // 140162d80
extern "C" unsigned TESPackage_GetInitialTargetCount(long long data);  // 14049c430
extern "C" long long AIProcess_GetTarget(long long, void *);  // 1406e9700
extern "C" void AIProcess_SetCurrentActionComplete(long long, int);  // 1406e96b0
extern "C" void AIProcess_SetPackageDoneOnce(long long, int);  // 1406eaad0
extern "C" float Calendar_GetHour(const Struct_140645ef0* self);  // 140645fe0
extern "C" char sub_1407517d0(long long);
extern "C" char AIProcessUtils_UnLockDoorsatLocation(char* a1, char* a2);  // 1406e6530
extern "C" long long DAT_1421a05d0;
struct Ctx;
struct H;
struct ScrapArray_140681de0;
namespace {
// retail 0x1406824ac..4c0: ONE BSScrapArray {allocator, data} [rbp-0x40], capacity [rbp-0x30], size part [rbp-0x28] = +0x18
struct Scrap { unsigned long long lo; unsigned long long hi; unsigned d30; unsigned pad14; unsigned cnt; unsigned pad1c; };
static_assert(offsetof(Scrap, cnt) == 0x18, "scrap array size part");
}
extern "C" int DAT_14209eaf8;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ExtraDataList_AddToPlayerCrimeList(char* list, void* item, float time);  // 140161c50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, long long* out);  // 14018ff80
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, TESObjectREFR* obj);  // 140240f50
extern "C" long long TESNPC_GetUniqueActor(void* key);  // 1403bf0f0
extern "C" char Actor_GetIgnoreCrime(char* a, int b, char* c, char* d, unsigned e);  // 140676930
extern "C" void Actor_SayCrimeDialogue(char* self, int a, char* countedRef, TESForm* sourceForm, unsigned p5);  // 14067e0c0
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(char* self);  // 14067ea40
extern "C" void Actor_AddFactionMinorCrime(char* self, unsigned a2);  // 14069c810
extern "C" bool Actor_HasFactionThatCaresAboutCrime(char* self, void* x);  // 14069dc40
extern "C" unsigned Actor_RequestDetectionLevel(char* self, void* b, int c);  // 1406a2520
extern "C" void TESDataHandler_FindCrimeWitness(long long self, unsigned char idx, long long* cur);  // 1406b83b0
extern "C" void ProcessLists_AlertWitnesses(char* self, Ctx* ctx);  // 1406b8570
extern "C" void sub_1406bace0(H* self);
extern "C" void BSTEventSource_Event_SendEvent_bf930(void* a, long long* b);  // 1406bf930
extern "C" void* GrandTheftHorse_GetEventSource();  // 1406c0f90
extern "C" bool IsActorUnsetOrAlive(long long* self);  // 1406be290
extern "C" void AIProcess_CallforHelp(char* self, char* actor, char* ev);  // 1406f5820
extern "C" void AIProcess_SetCrimeReaction(char* a, char* b);  // 140701320
extern "C" unsigned char PlayerCharacter_IsActionInList(char* a, char* b);  // 140756c60
extern "C" void* BGSLocation_GetUnreportedCrimeFactionForRef(char* a);  // 14029b350
extern "C" void ProcessLists_AddtoGlobalCrimeList(char* self, char* obj);  // 140781c50
extern "C" unsigned* Crime_ctor_b6d60(unsigned* self, unsigned id, void* p3, void* p4, void* p5, unsigned p6, void* p7);  // 1407b6d60
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210
extern "C" char Actor_InitiateStealWarning(char* a, char* b);  // 140690780
extern "C" int Calendar_GetYear(char* a);  // 140645ef0
extern "C" int Calendar_GetMonth(Struct_140645ef0* self);  // 140645fa0
extern "C" char Calendar_GetDay(char* a);  // 140645fc0
extern "C" char DAT_1420a03a0[];
extern "C" char DAT_1420a03b8[];
extern "C" char* TESRace_GetBaseMovementType(char* a, char* b);  // 1403e64a0
extern "C" int Actor_GetCurrentMovementType(Actor* self);  // 1406a6dd0
extern "C" unsigned char sub_1403e6390(TESRace* a, char* b, char* c);
extern "C" float EvaluatePiecewiseLinear(float v, char* b);  // 14120f610
// 1st is a float (xmm0): sub_1406860d0's result
namespace {
struct Rec_140685d70 {
    char d[0x28];
    unsigned int tail;
};
}
// sub_140685f70: calls vfunc[1] of the object at this+0xB8 with 0x20, then sub_14038cff0(10, this, &out) and returns out as float.
struct Obj_140685f70;
extern "C" bool GetGlobal_4a4d0();  // 14074a4d0
extern "C" float sub_1408f8c70(char* a);
extern "C" char DAT_14324f0b0[];
extern "C" void AIProcess_ClearMovementStopped(char* a);  // 1406f6dc0
extern "C" long _tls_index;
extern "C" void sub_1406f50f0(long long, char);
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(long long);  // 14075adf0
extern "C" void PlayerCharacter_SetCurrentCommandTarget(long long, long long);  // 14075ae60
extern "C" void AIProcess_ProcessGreet_f45c0(long long, long long*, int, int, long long, long long, unsigned char, unsigned char, unsigned char, unsigned char);  // 1406f45c0
extern "C" void AIProcess_CreateFollownoEscort(long long, long long*, int, int);  // 1406f3370
extern "C" void HUDMenu_SetFavorMode(unsigned long long);  // 1409358f0
extern "C" unsigned int DAT_14209f5c0;
extern "C" void Actor_SetCommandState(long long* self, char isActive);  // 140687cd0
namespace {
struct ScrapArray_140689050 {
    void* unk0;
    void* data;
    uint32_t unk10;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ScrapArray_140689050();
    __forceinline ~ScrapArray_140689050();
};
}
extern "C" char vtbl_14191c1a8[];
extern "C" char vtbl_14191c198[];
extern "C" void* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" void ExtraDataList_ForEachAliasInExtraInstanceArray(char* self, void* a);  // 140172b80
extern "C" char ExtraDataList_HasExtra(char* self, unsigned a);  // 1402410c0
extern "C" void* TESObjectREFR_GetLinkedRef(char* a, int b);  // 140302050
extern "C" void PackageList_VisitPackages(long long* list, void* visitor);  // 1404a2ff0
extern "C" int Calendar_GetDayOfTheWeek(void* a);  // 1406460b0
extern "C" void Actor_FindMissedPackages(Actor* self, void* a2, void* a3, void* cursor, void* bounds, int a6, void* a7);  // 1406af9d0
extern "C" unsigned int AIProcess_GetProcessedDay(char* a);  // 1406e8420
extern "C" unsigned int AIProcess_GetProcessedMonth(char* a);  // 1406e8430
extern "C" unsigned int AIProcess_GetProcessedYear(char* a);  // 1406e8440
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
__forceinline ScrapArray_140689050::ScrapArray_140689050() : unk0(nullptr), data(nullptr), unk10(0) {
    BSTArrayBase_ctor((char*)&size);
}

__forceinline ScrapArray_140689050::~ScrapArray_140689050() {
    if (data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&size);
}

struct AliasVisitor {
    void* vtbl;
    void* list;
    void* target;
    char done;

    __forceinline AliasVisitor(void* l, void* t)
        : vtbl(vtbl_14191c1a8), list(l), target(t), done(0) {}
    __forceinline ~AliasVisitor() {}
};

struct AddVisitor {
    void* vtbl;
    void* list;

    __forceinline AddVisitor(void* l)
        : vtbl(vtbl_14191c198), list(l) {}
};

struct TargetArray {
    void* unk0;
    long long* data;
    void* unk10;
    uint32_t size;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
namespace {
struct RefPtr {   // NiPointer to a handle-refcounted reference (count at +0x28, BSHandleRefObject at +0x20)
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
}
extern "C" void HitData_ctor_ef9e0(char* self /* src: GUESS (medium) */);  // 1407ef9e0
extern "C" void HitData_ctor_ef7d0(char* self /* src: GUESS (medium) */);  // 1407ef7d0
extern "C" void HitData_InitializeHitData_efb90(char* self /* src: GUESS (medium) */, char* a2 /* src: GUESS (low) */, Actor* a1 /* src: GUESS (low) */);  // 1407efb90
namespace {
struct Frame152 {
    char d[152];
    Frame152() { HitData_ctor_ef7d0(d); }
    ~Frame152() { HitData_ctor_ef9e0(d); }
};
}
namespace {
struct Owner_14068acb0;
}
extern "C" float DAT_1420a8570;
extern "C" void ExtraDataList_SetOwnership(char* self, void* p);  // 14015fda0
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" bool ExtraDataList_IsWorn(char* self, char a, char b);  // 140164630
extern "C" void ExtraDataList_RemoveOwnership(char* a);  // 14016e800
extern "C" void InventoryEntryData_dtor(Owner_14068acb0* self);  // 140228110
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" bool TESObjectCELL_CheckNeedLootBag();  // 1402c51d0
extern "C" void* Actor_GetBestWeapon(TESObjectREFR* self, int arg);  // 14068ab80
extern "C" void Actor_AdjustArrowsInQuiver(Actor* actor, char** root3D, char* quiver);  // 1406c8690
extern "C" void ActorEquipManager_EquipObject_dc220(void* a, Actor* b, long long* c, unsigned d, long long e);  // 1406dc220
extern "C" unsigned long long ActorEquipManager_UnequipObject(Struct_1406de5c0* self, Actor* actor, TESBoundObject* item, BaseExtraList* list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, s64 slotToReplace);  // 1406dcb00
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess* self);  // 1407206a0
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
namespace {
struct RefGuard_14068acb0 {
    char* p;
    __forceinline RefGuard_14068acb0() : p(nullptr) {}
    __forceinline ~RefGuard_14068acb0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct Owner_14068b0e0 {};
struct Record {
    Struct_14068b0e0_recordData* vftable;
};
struct ScrapArray_14068b0e0;
}
extern "C" long long DAT_14219e5d0;
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" Record* InventoryChanges_GetBestWeapon(Owner_14068b0e0* self, void* actor, float* outScore, int kind, int slot, bool tryCached);  // 140235ab0
extern "C" void TESObjectCELL_RemoveReference_bfe20(long long* self, TESObjectREFR* ref);  // 1402bfe20
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" bool TESObjectREFR_GetAction(char* a, int b);  // 1402e7a20
extern "C" long long TESObjectREFR_AddReferenceItem(TESObjectREFR* self, unsigned* a2, int a3, unsigned char a4, char a5);  // 1402e7b60
extern "C" void TESObjectREFR_MarkAsPickedUp(char* self);  // 1402f38a0
extern "C" char* CombatController_SetInventoryDirty(char* a, bool b);  // 140561c00
extern "C" void GarbageCollector_Add_4dab0(long long self, long long* reference, char removeFromCell);  // 14064dab0
extern "C" void TaskQueueInterface_QueuePickedUpObjectRemoval(char* self, char* obj, char a3);  // 140667ff0
extern "C" bool AIProcess_FindSpecialIdletoPlay(AIProcess* self, Actor* actor, int actionId, void* src, void* target);  // 1406f0800
extern "C" void AIProcess_SetHigh_ActivationHeight(char* a, float b);  // 1406f4580
extern "C" long long* ProcessLists_GetActorTargetinganObject(char* self, unsigned formId, char* excludeObj, char* a4);  // 14077e770
extern "C" bool bhkWorld_Activate(BSFadeNode* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
namespace {
struct ScrapArray_14068b0e0 {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    char allocator[0x1C];

    __forceinline ScrapArray_14068b0e0() : unk0(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray_14068b0e0() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct RefGuard_14068b0e0 {
    char* p;
    __forceinline RefGuard_14068b0e0() : p(nullptr) {}
    __forceinline ~RefGuard_14068b0e0() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct RefHandle {
    unsigned int val;
};

struct Biped;

struct ScrapArray_14068ba50 {
    void* vtbl;
    char* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}
extern "C" void ExtraDataList_dtor_57470(__int64 aw1);  // 140157470
extern "C" void ExtraDataList_SetReferenceHandle(char* list, const RefHandle* handle);  // 140161750
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(BaseExtraList* self, unsigned* out);  // 140164c80
extern "C" void TESObjectREFR_AddBoundObjectItem(TESObjectREFR* self, TESBoundObject* a2, long long a3, int a4, long long a5);  // 1402e7c40
extern "C" void Actor_SetCurrentTarget(Actor* self, TESObjectREFR* form);  // 14067f510
extern "C" void HUDMenu_ShowArrowCount(const char* s, int a, unsigned char b);  // 140935800
namespace {
struct RefPtr_14068ba50 {
    char* p;
    __forceinline RefPtr_14068ba50() : p(nullptr) {}
    __forceinline ~RefPtr_14068ba50() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ScrapGuard {
    ScrapArray_14068ba50 arr;
    __forceinline ScrapGuard() {
        arr.vtbl = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
            arr.size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
}
extern "C" bool Actor_GetShouldAttackActor(Actor*, Actor*, int, bool);  // 14068c170
extern "C" void TaskQueueInterface_QueueSetSizeTask(void* rcx, unsigned* rdx, float xmm2);  // 140668c40
extern "C" long long bhkCharacterController_SetSize(long long rcx, float xmm1);  // 141064670
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5c098;
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" void bhkCharacterController_ApplyRotation(char* proxy, float* quat);  // 141066290
extern "C" void* bhkWorldObject_GetCollidable(bhkRefObject* self);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0
extern "C" void IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(char* self, void* arg);  // 1406b7e60
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" void bhkWorld_IncRefCount(char* a);  // 14104df50
extern "C" void IAnimationGraphManagerHolder_UpdateRagdollConstraints(void** self, void* arg);  // 1406b7d50
extern "C" bool Actor_GetMount(Actor* self, char** out);  // 1406d32c0
extern "C" char bhkWorld_UpdatePosition(BSFadeNode* a1, char a2, char a3);  // 14104cc30
extern "C" bool TESPackage_GetDialogueDoNotControlTarget(char* pkg);  // 140497710
extern "C" bool Actor_IsinDialogue(Actor* self);  // 1406a15e0
extern "C" void AIProcess_StopCurrentIdle(long long self, Actor* actor, char instantly);  // 1406f0e30
extern "C" void sub_1406f51e0(char* a, char* b);
extern "C" void AIProcess_ClearLipAnim(AIProcess* self, Actor* other);  // 1406f6130
extern "C" void sub_1406fe690(char* a, char* b);
extern "C" unsigned* AIProcess_GetCurrentHeadTrackTarget(AIProcess* self, unsigned* out, int idx);  // 1406ff0a0
extern "C" TESPackage* AIProcess_GetRunOncePackage(Struct_1406e8240* owner);  // 140721f50
extern "C" char* DialoguePackage_GetActorStartedConversation(char* a, char* b);  // 1407b9430
extern "C" char* DialoguePackage_GetTargetOfConversation(char* a, char* b);  // 1407b9450
namespace {

struct TagScope_14068f730 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14068f730(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14068f730() {
        *slot = old;
    }
};

struct SmartPtr_14068f730 {
    char* p;
    __forceinline SmartPtr_14068f730() : p(nullptr) {}
    __forceinline ~SmartPtr_14068f730() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}
extern "C" float DAT_141b5be8c;
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" unsigned char PackageLocation_SetRadius(char* a, char* b);  // 1404a3530
extern "C" void PackageLocation_SetLocReference(char* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" void PackageLocation_SetLocCell(char* a, char* b);  // 1404a3710
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" float AIProcess_GetEssentialDownTimer(char* a);  // 1406e9690
extern "C" void AIProcess_SetEssentialDownTimer(char* a, float b);  // 1406e96a0
extern "C" void* FleePackage_ctor(void* self, void* target, void* a3, void* a4);  // 1407b9ad0
extern "C" bool FleePackage_FindTeleportDoor(FleePackage* self, TESObjectREFR* ref, Actor* a3);  // 1407ba3f0
extern "C" void Actor_AddUniqueToFormArray(char* self, int* val);  // 1407baad0
extern "C" unsigned int FleePackage_SetRefFleeTo(void* self, TESObjectREFR* refr);  // 1407bad70
namespace {

struct TagScope_140690420 {
    unsigned oldTag;
    __forceinline TagScope_140690420(unsigned tag) {
        oldTag = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140690420() {
        tls_memContext = oldTag;
    }
};

struct PackageObj {
    char pad[0x118];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline PackageObj(char* a2) { FleePackage_ctor(this, a2, 0, 0); }
};

struct TempTarget {
    char data[0x20];
    __forceinline TempTarget() { PackageTarget_ctor(data); }
    __forceinline ~TempTarget() {
        void (*dtor)(char*) = (void (*)(char*))&PackageTarget_dtor;
        dtor(data);
    }
};

struct TempLoc {
    char data[0x18];
    __forceinline TempLoc() { PackageLocation_ctor_a3370(data); }
    __forceinline ~TempLoc() { PackageLocation_dtor_a3460(data); }
};

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        char* b = p;
        if (b) {
            char* rcObj = b + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1, void* param_2, void* param_3, void* param_4);  // 140496a80
extern "C" void PackageTarget_SetTargType(char* a, int b);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" bool Actor_IsBeingRidden(Actor* self);  // 1406be200
extern "C" unsigned char sub_1406f2b00(char* a);
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;   // module TLS +0x768

struct TagScope_140691370 {
    unsigned* p;
    unsigned old;
    TagScope_140691370() : p(&tls_memContext), old(*p) { *p = 0x70; }
    ~TagScope_140691370() { *p = old; }
};
}
extern "C" void* ExtraDataList_GetFollowerExtra(char* a);  // 140162d00
extern "C" void* Actor_GetCurrentActorMover(Actor* self);  // 1406a5540
extern "C" unsigned int AIProcess_ClearTarget(char* a);  // 1406e97b0
extern "C" void AIProcess_SetCurrentPackage(char* self, TESPackage* a, Actor* b);  // 1406e9970
extern "C" void AIProcess_SetupNewPackage(long long self);  // 1406f3ef0
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" void ActorMover_ClearLookAtTarget(ActorMover* self);  // 140790b40
namespace {

struct RefObj_140691590 {
    Struct_140691590_vtbl* vtbl;
    volatile long refCount;
};

struct RefPtr_140691590 {
    RefObj_140691590* p;
    __forceinline RefPtr_140691590(RefObj_140691590* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~RefPtr_140691590() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleRefPtr {
    char* p;
    __forceinline HandleRefPtr() : p(nullptr) {}
    __forceinline ~HandleRefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* subObj = p + 0x20;
                ((void (*)(char *))(*(const BSHandleRefObject_vtbl**)subObj)->DeleteThis)(subObj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

}
extern "C" void* ExtraDataList_GetTrespassPackage(void* self);  // 140164d50
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" unsigned long long* BGSTrespassEvent_ctor(unsigned long long* self, char* a, TESObjectREFR* b, unsigned long long p4, unsigned char p5);  // 140530cd0
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
extern "C" void ExtraDataList_SetTrespassPackageExtra(char* a, void* b);  // 140161b30
extern "C" unsigned long long Trespass_NotifyOfTrespass(char* self);  // 1407c2de0
extern "C" unsigned long long ExtraDataList_RemoveTrespassPackage(char* self);  // 14016ea60
extern "C" unsigned DAT_1420A0778;
extern "C" unsigned DAT_1420b3ac8;
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor* self, unsigned long long flags);  // 1406ca140
extern "C" void AIProcess_SetMiddleHigh_WeaponBone(char* a, char* b);  // 140721350
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* self, long long* p);  // 140721400
extern "C" long long AIProcess_GetRightHandMagicNode(AIProcess* self, char** pp);  // 140721640
extern "C" long long AIProcess_GetWeaponBone_21330(AIProcess* a);  // 140721330
extern "C" float sub_140692340(Actor* self);
extern "C" float DAT_1420a03e8;
extern "C" float DAT_1420a0400;
extern "C" long long TESWorldSpace_GetLocationForWorldCoord(char* self, float* pos);  // 140310ff0
extern "C" void AIProcess_SetPitch(unsigned long long, float);  // 140723430
extern "C" float DAT_1420a0490;
extern "C" float DAT_1420a0478;
extern "C" float DAT_1420b3ed0;
extern "C" float DAT_1420a0460;
extern "C" float DAT_1420ba3c0;
extern "C" void EmptyFunction_33e70(long long, long long *);  // 140233e70
extern "C" char TESPackage_IsScriptPackage(long long);  // 1404973d0
extern "C" void TESPackage_SetScriptPackage(long long, int);  // 1404973e0
extern "C" int AIProcess_GetFadeState(long long);  // 1406fe000
extern "C" void sub_140727f00(long long, int);
extern "C" void TESActionData_Process(void *);  // 14078db80
extern "C" void* ScriptEventSourceHolder_GetSingleton();  // 1401da8f0
extern "C" void BSTEventSource_Event_SendEvent_bfff0(long long, long long *);  // 1406bfff0
extern "C" void sub_1406cf3c0(long long *, float);
extern "C" char Actor_IsHostileToActorWithThreshold(Actor*, long long, int);  // 14068c110
extern "C" void PlayerCamera_StartBleedoutMode(long long);  // 1408f9e40
extern "C" void SendHUDMessage_ShowHUDMessage(long long, void*, int);  // 140991a30
extern "C" void sub_140cefb30(long long);
extern "C" void ControlMap_SetUserEventEnabled(long long, int, int, int);  // 140cefaa0
extern "C" void PlayerCamera_StopBleedoutMode(long long, int);  // 1408f9eb0
extern "C" void ControlMap_LoadStoredControls(long long);  // 140cefb50
extern "C" void TaskQueueInterface_PostAddRefMessage(long long, Actor*);  // 140668de0
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" char DAT_1420b71e8;
extern "C" float DAT_1420a13c0;
extern "C" float DAT_1420a9aa0;
extern "C" long long DAT_1420aecd8;
extern "C" long long DAT_1431a5690;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BipedAnim_ClearDroppedWeapons(char* mgr);  // 14021aaa0
extern "C" unsigned long long RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(char* flag, long long** pobj);  // 140555f80
extern "C" void* Actor_UpdateSceneGraph(Actor* self);  // 1406afef0
extern "C" void bhkUtilFunctions_RemoveSpringConstraints(NiAVObject* a1);  // 141052e20
namespace {

struct RefObj1 {
    void (**vtbl)(RefObj1*, unsigned int);
    volatile long refCount;
};

struct SmartPtr1 {
    RefObj1* p;
    __forceinline SmartPtr1() : p(nullptr) {}
    __forceinline ~SmartPtr1() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope_1406936b0 {
    unsigned oldTag;
    __forceinline TagScope_1406936b0(unsigned tag) {
        oldTag = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1406936b0() {
        tls_memContext = oldTag;
    }
};

struct SpinLock {
    volatile unsigned long owner;
    volatile long count;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

struct ManagedObj {
    volatile long refCount;
    char pad[0x2774];
    __forceinline ~ManagedObj() {
        BipedAnim_dtor((char*)this);
    }
    static void operator delete(void* ptr, size_t sz) noexcept {
        ((void(__fastcall*)(void*, size_t))operator_delete_sized)(ptr, sz);
    }
};

struct SmartPtr2 {
    ManagedObj* p;
    __forceinline SmartPtr2(const SmartPtr2& other) : p(other.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~SmartPtr2() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

}
extern "C" volatile long DAT_143242780;
extern "C" void sub_140169b80(char* self);
extern "C" bool TESObjectREFR_HasExtraData93(char* self);  // 140169bf0
extern "C" void TESActorBaseData_SetFlagBit(char* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" long long* InventoryChanges_GetWornItem(InventoryChanges* nodeList, int selector, char strictFlag, char exactFlag, char forwardFlag);  // 140236bb0
extern "C" void sub_14029b2b0(int a, unsigned b);
extern "C" void TESObjectREFR_GetLocationRefType(char* a);  // 140301f50
extern "C" bool IAnimationGraphManagerHolder_HasAnimationGraphManager(void* self);  // 140552eb0
extern "C" void Actor_UnlockLockDoorsProcedure(Actor* self);  // 14067f6f0
extern "C" bool Actor_MoveToSafePoint(Actor* self, bool force);  // 140693c70
extern "C" void Actor_UpdatePackageStartLocation(Actor* s);  // 1406a2200
extern "C" long long Actor_Repath(Actor* self);  // 1406b6a90
extern "C" __int64 Actor_CheckActorValueDamaged_c6520(Actor* self, unsigned int a2);  // 1406c6520
extern "C" void Actor_StartDeferredKill(char* a);  // 1406cc910
extern "C" bool AIProcess_TestByte136Flag8(char* a);  // 1406ea000
extern "C" void AIProcess_SetFollower(char* a, bool b);  // 1406ea1c0
extern "C" void AIProcess_MoveToHigh(AIProcess* self);  // 1406f0370
extern "C" void sub_14071fe60(char* a);
extern "C" unsigned long long AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, unsigned char isLeftHand, long long param_4);  // 140720740
extern "C" void AIProcess_CheckCachedValueFlags(void* self, Actor* actor);  // 140727b20
extern "C" void ProcessLists_AddReference(ProcessLists* self, int* val, int idx);  // 14077a890
extern "C" void ProcessLists_InsertAliveActor(char* self, int* entryId);  // 14077e410
extern "C" bool ActorMover_IsPathing(ActorMover* self);  // 140791c00
namespace {

struct TagScope_140694850 {
    unsigned oldTag;
    __forceinline TagScope_140694850(unsigned tag) {
        oldTag = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140694850() {
        tls_memContext = oldTag;
    }
};

struct SpinLockGuard_140694850 {
    volatile long* lock;
    __forceinline SpinLockGuard_140694850(volatile long* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (lock[0] == (long)tid) {
            _InterlockedIncrement(&lock[1]);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&lock[1], 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&lock[1], 1, 0) != 0) {
                    DWORD sleepMs;
                spin_loop:
                    ++spins;
                    sleepMs = 0;
                    for (;;) {
                        Sleep(sleepMs);
                        if (_InterlockedCompareExchange(&lock[1], 1, 0) == 0)
                            break;
                        if (spins < 0x2710)
                            goto spin_loop;
                        sleepMs = 1;
                    }
                }
                _mm_lfence();
            }
            lock[0] = (long)tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard_140694850() {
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

struct RefObjGuard {
    void* p;
    __forceinline RefObjGuard() : p(nullptr) {}
    __forceinline ~RefObjGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct TESObjectREFRGuard {
    char* p;
    __forceinline TESObjectREFRGuard() : p(nullptr) {}
    __forceinline ~TESObjectREFRGuard() {
        if (p) {
            char* rc = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" bool BGSWaterCollisionManager_IsWorldObjBelowHeight(void* p, float f);  // 140524e30
extern "C" void TaskQueueInterface_QueueUpdateActorInWater(void* g, unsigned* p, bool b);  // 140669590
extern "C" float sub_14041d480(int a1);
extern "C" void bhkCharacterController_SetVelocityModifier(bhkCharacterController* self, float* v, float dt);  // 141065f50
extern "C" long long IMovementState_GetDirectionVector(void* self, long long a2, unsigned char a3);  // 1411d5f80
extern "C" float IMovementState_GetMaxSpeed(void* self);  // 1411d67b0
extern "C" float DAT_1417f423c;
extern "C" float DAT_14209f110;
extern "C" float DAT_1420d1980;
namespace {
struct Vec3_140696d20 {
    float x;
    float y;
    float z;
};
}
extern "C" char NiAVObject_HasSkinInstanceRecursive(NiObject* self);  // 14021cd70
extern "C" char Actor_IsSkinnedToLimb(Actor* self, char* obj, NiNode* ctxC);  // 140697330
extern "C" void UpdateDismemberPartitionsRecursive(unsigned a, void* child);  // 14038a560
extern "C" void BGSBodyPartData_UpdateDismemberPartitionValues_Off(void* a, void* b, void* c, unsigned d, void* e);  // 14038b7f0
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* a, void* out);  // 140edc920
extern "C" void Actor_HideDecapitateParts(void* self, void* a, bool b, bool c);  // 140698490
extern "C" void BipedAnim_AttachToSkeleton(char* self, char* geom, void** skinner, bool checkNames);  // 14021c210
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* p);  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* p);  // 14020aea0
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
namespace {
// NiCloningProcess (0x78): cloneMap +0, processMap +0x30, copyType +0x60, appendChar +0x64, scale +0x68 -- ONE object,
// passed whole to sub_140edc920; the maps' destructors take their +8 views
struct CloneProc {
  alignas(8) char d[0x78];
  __forceinline CloneProc() {
    char* a = d + 8;  // src: GUESS (low)
    *(unsigned long long*)(a + 4) = 0;
    *(unsigned*)(a + 0xc) = 0;
    *(void**)(a + 0x10) = g_TESBoundObject_Clone3D_77e20_data_2;
    *(unsigned long long*)(a + 0x20) = 0;
    char* b = d + 0x38;  // src: GUESS (low)
    *(unsigned long long*)(b + 4) = 0;
    *(unsigned*)(b + 0xc) = 0;
    *(void**)(b + 0x10) = g_TESBoundObject_Clone3D_77e20_data;
    *(unsigned long long*)(b + 0x20) = 0;
    *(unsigned*)(b + 0x28) = g_TES_ctor_int_3;
    b[0x2c] = g_TESBoundObject_Clone3D_77e20_flag;
    *(unsigned*)(b + 0x38) = 0x3f800000;
    *(unsigned*)(b + 0x34) = 0x3f800000;
    *(unsigned*)(b + 0x30) = 0x3f800000;
  }
  __forceinline ~CloneProc() {
    BSTArrayBase_ClearAndDeallocate(d + 0x38);
    NiCloningProcess_TableType_NiObject_NiObject_dtor(d + 8);
  }
};
}
extern "C" int TESActorBase_GetSex(TESNPC* self);  // 1403afeb0
extern "C" bool TESRace_HasDecapitateArmor(TESRace* self, int index);  // 1403e7cb0
extern "C" char TaskQueueInterface_QueueRefTask_68a90(void* g, void* self);  // 140668a90
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" void sub_140171380(char* self);
extern "C" void BGSBodyPart_UnhideLimb(unsigned int a1, NiObject* node);  // 14038a660
extern "C" char* Actor_GetBodyPartData(Actor* obj);  // 140671af0
namespace {
__forceinline char* get_biped_mgr(char* a1) {
    char* playerBodyPartData = ((char*)BGSBodyPartData_pPlayerBodyPartData);  // src: GUESS (confidence: medium)
    if (playerBodyPartData && a1 == ((char*)TESObjectREFR_pPlayerRefr) && playerBodyPartData) {
        return playerBodyPartData;
    }
    char* v4 = *(char**)(a1 + 0x1F8);
    if (v4) {
        playerBodyPartData = TESRace_GetBodyPartData(v4);
        if (playerBodyPartData) {
            return playerBodyPartData;
        }
    }
    return ((char*)BGSBodyPartData_pDefaultBodyPartData);
}
}
extern "C" __declspec(thread) void* tls_pathingStreamScrapMaps;
extern "C" __declspec(thread) void* tls_combatObjectSaveLoadManager;
extern "C" char DAT_1420b6e20[];
extern "C" char vtbl_14191c4e0[];
extern "C" char vtbl_14191c4c8[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* self, unsigned long long other, unsigned flag);  // 140639b00
extern "C" unsigned char AIProcess_QFarGeometry(char* a);  // 140701e40
extern "C" void Actor_RemoveFarSkinObject(Actor* self);  // 140676030
extern "C" float ProcessLists_GetSystemTimeClock(char* a1);  // 140780eb0
extern "C" void ActorState_SaveGame(char* self, char* buf);  // 1406e1550
extern "C" void* Modifiers_SaveGame(char* self, BGSSaveGameBuffer* saveBuf);  // 1406e2a40
extern "C" void ActorValueStorage_SaveGame(char* tables, BGSSaveGameBuffer* saveBuffer);  // 1406e3b30
extern "C" void CombatController_SaveGame(char* self, char* buf);  // 140561c20
extern "C" void Actor_SaveCastPowers(Actor* self, BGSSaveGameBuffer* buf);  // 1406d5380
extern "C" long long BSTScatterTableBase_dtor(char* container);  // 1406ba980
extern "C" void* BSScrapArray_dtor_ba500(char* a1);  // 1406ba500
extern "C" long long BSScrapArray_dtor_ba450(char* self);  // 1406ba450
extern "C" void* BSScrapArray_dtor_ba3b0(void* self);  // 1406ba3b0
namespace {
inline void releaseCounted(char* o) {
  if (o && ((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)o)->_refCount, -1) - 1) & 0x3FF) == 0)
    ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o)))->DeleteThis();
}
}
extern "C" char vtbl_14191c4f8[];
extern "C" char vtbl_141835d38[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df628[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420de358[];
extern "C" bool Actor_ChangeProcessLevel_88ba0(Actor* self, int processLevel);  // 140688ba0
extern "C" long long Actor_ResetAIProcessFlags(Actor* self);  // 140692580
extern "C" void BipedAnim_RemoveAllParts(char* self);  // 140217e30
extern "C" char* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void ActorState_LoadGame(char* self, char* buffer);  // 1406e17f0
extern "C" void Modifiers_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1406e2ac0
extern "C" void ActorValueStorage_LoadGame(char* self, BGSLoadGameBuffer* a2);  // 1406e3d00
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minCount, void*** allocator, unsigned curCount, unsigned reqCount, int extra);  // 140ce0c10
extern "C" char* CombatController_ctor(void* self, void* actor, void* owner);  // 14055fee0
extern "C" void CombatController_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 140561fd0
namespace {
struct Visitor_140699900 {
  void* vtbl;
  char* actor;
  unsigned char b10;
  unsigned char pad11[7];
  char* buf;
};
struct Functor_140699900 {
  void* vtbl;
  char* arr;
};
inline bool callVisit_140699900(Visitor_140699900* v, unsigned i) {
  return ((unsigned char (*)(void*, unsigned int))(*(const MagicCasterVisitor_vtbl**)v)->Visit)(v, i) != 0;  // class: GUESS (confidence: low) (placeholder: class not known)
}
inline char* castTo(char* form, void* to) {
  return (char*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, to, 0);
}
}
extern "C" bool TESHavokUtilities_Should3DRagDoll(TESObjectREFR* a1, void* a2);  // 1404059c0
extern "C" void CombatController_InitLoadGame(char* a1, char* a2);  // 140562480
extern "C" unsigned Actor_GetDesiredProcessLevel(Actor* self);  // 140688e40
extern "C" void Actor_UpdateAnimGraphHandVariables(Actor* self);  // 1406afca0
extern "C" void* AIProcess_ctor(char* self);  // 1406e66a0
extern "C" void AIProcess_ClearAll3DUpdateFlags(char* a);  // 140724640
extern "C" bool AIProcess_GetUpdate3DModelFlag(AIProcess* a);  // 140724680
extern "C" void sub_140757eb0(char* a);
extern "C" long long bhkRagdollPenetrationUtil_ResetSystems(char* self);  // 141060020
namespace {

struct ProcessData {
    char pad[0x140];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline ProcessData() {
        AIProcess_ctor((char*)this);
    }
};

struct RefObj_14069a240 {
    void (**vtbl)(RefObj_14069a240*, unsigned);
    volatile long refCount;
};

struct RefGuard_14069a240 {
    RefObj_14069a240* p;
    __forceinline RefGuard_14069a240() : p(nullptr) {}
    __forceinline ~RefGuard_14069a240() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

__forceinline bool test_bit32(unsigned v, unsigned n) {
    return ((unsigned char)(v >> n) & 1) != 0;
}

__forceinline bool test_bit8(unsigned char v, unsigned n) {
    return ((unsigned char)(v >> n) & 1) != 0;
}

}
extern "C" void* vtbl_14191c510[];
extern "C" unsigned int DAT_14207b1b0[];
extern "C" void TESObjectREFR_RemoveAmmo(char* self);  // 1402f0030
extern "C" void CombatController_dtor(void* self);  // 140560370
extern "C" void Actor_CalculateGuard(long long* self);  // 1406acc90
extern "C" void Actor_UpdateMovementType(Actor* self);  // 1406b5240
extern "C" unsigned int sub_1406e1ab0(char* a, char* b);
extern "C" unsigned int sub_1406e2b50(char* a);
extern "C" void sub_1406e3db0(char* a);
extern "C" void AIProcess_Revert(char* self, char* loadData);  // 1406fc830
namespace {

struct RevertSelectedSpellFunctor {
    void** vftable;
    char* actor;
    char flag;
};

struct LockGuard_14069b5c0 {
    char* lock;
    __forceinline LockGuard_14069b5c0(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard_14069b5c0() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

}
extern "C" unsigned long long AIProcess_GetFaceGenAnimationData(AIProcess* p);  // 140720640
extern "C" void AIProcess_SetMiddleHigh_FaceAnimationData(char* a, char* b);  // 140727db0
extern "C" char DAT_1431e76d8[];
extern "C" float bhkCharacterController_GetRadius(char* a);  // 141064690
extern "C" float DAT_141820e34;
extern "C" float DAT_141b5be98;
extern "C" float DAT_141b5be9c;
extern "C" bool ExtraFactionChanges_FindRank(char* self, TESFaction* key, int32_t* out);  // 140185c50
extern "C" char TESActorBaseData_GetFactionRank(void*, TESFaction*, bool);  // 1401dd650
struct Source;
extern "C" void sub_1401857d0(char* self, long long entryPtr);
extern "C" void sub_140185a00(char* self, long long faction, int a3);
extern "C" void TESActorBaseData_SetFactionRank(char* self, TESFaction* key, unsigned char val);  // 1401dd700
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(long long self, char updateActors, long long param_3, long long param_4);  // 14069cf00
extern "C" void BSTEventSource_Event_SendEvent_bf6f0(Source* src, void* evt);  // 1406bf6f0
extern "C" char* FactionRankChange_GetEventSource();  // 1406c0ea0
namespace {
struct ScrapAlloc {
    unsigned int size;
    __forceinline ScrapAlloc() {
        BSTArrayBase_ctor(reinterpret_cast<char*>(&size));
    }
    __forceinline ~ScrapAlloc() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct SmallArray128 {
    int cap;
    int pad;
    long long* buf[128];
    ScrapAlloc alloc;

    __forceinline SmallArray128() : cap(0x80000000), alloc() {}
    __forceinline ~SmallArray128() {
        if (cap < 0 || buf[0]) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            alloc.size = 0;
        }
    }
    __forceinline long long* begin() {
        if (!alloc.size) return nullptr;
        return (cap >= 0) ? buf[0] : reinterpret_cast<long long*>(buf);
    }
    __forceinline long long* end() {
        if (!alloc.size) return nullptr;
        long long* p = (cap >= 0) ? buf[0] : reinterpret_cast<long long*>(buf);
        return p + alloc.size;
    }
};

struct EventData {
    void* owner;      // src: GUESS (medium)
    long long key;    // src: GUESS (medium)
    char value;       // src: GUESS (medium)
};

__forceinline char* call_140171100(char* p) {
    return reinterpret_cast<char* (*)(char*)>(&ExtraDataList_GetFactionChangesExtra)(p);
}
}
extern "C" void Actor_SetFactionRank(char* self, TESFaction* target, unsigned char v);  // 14069d450
extern "C" unsigned char sub_1401ddf00(char* self, TESFaction* key);
extern "C" unsigned char sub_140185b20(ExtraFactionChanges* self, TESFaction* key);
extern "C" unsigned char FactionMap_IsMemberActive(ExtraFactionChanges* self, TESFaction* key);  // 140185a80
typedef char* (*get_fn_t)(char*);
typedef void (*tail_fn_t)(long long, char);
extern "C" unsigned char AIProcess_HasPerkEntries(char* a, unsigned char entryType);  // 1407283d0
extern "C" unsigned char Actor_IsGhost(char* self);  // 1406756b0
extern "C" int  DAT_143230774;
extern "C" void TESActorBaseData_SetPCFactionFlags(long long, int);  // 1401dddd0
extern "C" void sub_1406bfdb0(long long, void*);
extern "C" void sub_140757ed0(long long player);
namespace {
__forceinline void RelRef(long long obj) {
  if (obj) {
    if (((unsigned)(_InterlockedExchangeAdd((long*)&((TESObjectREFR*)obj)->_refCount, -1) - 1) & 0x3ff) == 0)
      ((NiRefObject*)(obj + 0x20))->DeleteThis();
  }
}
}
extern "C" char* DAT_1421a05b0;
extern "C" float DAT_1420a02e0;
extern "C" float DAT_14182d624;
extern "C" void* sub_14016e0c0(void* self);
extern "C" void ExtraDataList_RemoveSayToInfoExtra(char* self);  // 14016edb0
extern "C" void TESTopicInfo_RunResult(long long* self, int param_2, void* param_3, char background);  // 1403f2bb0
extern "C" void sub_1406f1bd0(char* a, char* b);
extern "C" void AIProcess_SetGreetingFlag(char* a, char* b);  // 1406f5270
extern "C" void MenuTopicManager_AdvanceCurrentResponse(char* a1, char a2);  // 1405efdf0
extern "C" long long SubtitleManager_HideSubtitle(long long self, Actor* actor);  // 140984080
extern "C" void** AIProcess_GetGreetingInfo(AIProcess* h, void* out);  // 1406f4be0
extern "C" void DialogueItem_dtor(void* self);  // 1405ec640
extern "C" void DialogueItem_RunResult(void* self, unsigned a, bool b);  // 1405ec7b0
extern "C" void DialogueItem_NextResponse(void* self);  // 1405ec770
extern "C" long long DialogueItem_GetCurrentResponse(DialogueItem* self);  // 1405ec790
extern "C" void TESObjectREFR_SetCurrentSceneActionComplete(Actor* self, int arg);  // 1402e6ab0
extern "C" unsigned long long* AIProcess_ClearGreetingInfoData(AIProcess* self);  // 1406f3e70
extern "C" void AIProcess_SetHigh_AwarePlayerTimer(char* a, float b);  // 1406f35f0
extern "C" unsigned long long MenuTopicManager_SetLastSpeaker_f0a10(char* self, char* src);  // 1405f0a10
extern "C" void sub_1406f6b80(char* a, void* b);
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, unsigned char b);  // 1406fe7a0
extern "C" void sub_14074c2f0(char* a);
extern "C" long long AIProcess_CleanUpGreetingInfo(AIProcess* self);  // 1406f4720
namespace {
// ref-counted record released like retail: lock xadd -1, on 1 -> sub_1405ec640 + sized delete 0x48
inline void releaseRec(void* o) {
  if (o && _InterlockedExchangeAdd((volatile long*)o, -1) == 1) {
    DialogueItem_dtor(o);
    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(o, 0x48);
  }
}
inline void releaseRef(char* o) {
  if (o && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)o)->_refCount) & 0x3ff) == 0)
    ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o)))->DeleteThis();
}
inline unsigned handleOf(char* a1) {
  unsigned h;
  if ((unsigned)((TESObjectREFR*)a1)->_refCount & 0x3ff)
    BSPointerHandleManager_GetHandle(&h, (TESObjectREFR*)a1);
  else
    h = (BSUntypedPointerHandle_16_10_hNull);
  return h;
}
// drops the process-manager's pending ref (DAT_1431df408+0x78) when it belongs to this actor
inline void dropPending(char* a1) {
  unsigned cur = handleOf(a1);
  MenuTopicManager* pm = (MenuTopicManager*)MenuTopicManager_pInstance;
  if (pm->lastSpeaker == cur) {
    long long* pend = (long long*)pm->lastTopicInfo;
    if (pend) {
      unsigned h2 = handleOf(a1);
      TESTopicInfo_RunResult(pend, 1, &h2, 1);
      ((MenuTopicManager*)MenuTopicManager_pInstance)->lastTopicInfo = nullptr;
      AIProcess_SetHigh_AwarePlayerTimer((char*)((Actor*)a1)->currentProcess, fAIWaitingforScriptCallback);
    } else {
      MenuTopicManager_SetLastSpeaker_f0a10((char*)pm, 0);
    }
  }
}
}
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* g, void* rec, unsigned a, unsigned flags);  // 140ccb0e0
extern "C" char DAT_1420cc2f0[];
extern "C" void AIProcess_SetSoundHandle(void*, int, void*);  // 1406f6bd0
extern "C" NiAVObject* AIProcess_GetHeadNode(AIProcess* self);  // 140727440
extern "C" char* sub_140727460(void* p);
extern "C" float Actor_GetSneakHeight(Actor* self, bool a);  // 140685b30
extern "C" float Actor_GetEyeLevel(Actor* self);  // 140687450
#define COPYR(node) { outPos[0] = *(unsigned*)&((NiAVObject*)node)->world.translate.x; unsigned y = *(unsigned*)&((NiAVObject*)node)->world.translate.y; outPos[2] = *(unsigned*)&((NiAVObject*)node)->world.translate.z; outPos[1] = y; return outPos; }
extern "C" void ProcessLists_AddUniqueHandleToArray(long long p, unsigned* q);  // 1407882b0
extern "C" void TESNPC_StoreUniqueActor(Actor* p);  // 1403bef50
namespace {
struct TagScope_1406a51c0 {
    unsigned* p;
    unsigned old;
    TagScope_1406a51c0(unsigned* pp, unsigned v) : p(pp), old(*pp) { *pp = v; }
    ~TagScope_1406a51c0() { *p = old; }
};
}
extern "C" char* DAT_14219e5c0;
extern "C" void ActorMover_ClearPath(void*);  // 140790790
extern "C" char Actor_HasRequestedFlight(long long);  // 1406a4470
extern "C" void ActorMover_StopMoving(void*, float);  // 140790400
namespace {
struct TagScope_1406a6050 {
    unsigned old;
    __forceinline TagScope_1406a6050(unsigned v) { old = tls_memContext; tls_memContext = v; }
    __forceinline ~TagScope_1406a6050() { tls_memContext = old; }
};
typedef void (*Vf)(void*);
__forceinline void release(long long h) {
    int old = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)h)->_refCount, -1);
    if (((unsigned)(old - 1) & 0x3ff) == 0)
        ((Vf)(*(const BSHandleRefObject_vtbl**)((void*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)h)))->DeleteThis)((void*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)h));  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" void ActorMover_HasLookAtTarget(void* p);  // 140790a90
extern "C" char DAT_143350950[];
extern "C" char* AIProcess_GetLocationOffsetByWaterLevel(char* a, TESObjectREFR* b);  // 1406f6420
extern "C" bool TESObjectDOOR_TestFlagsBit1(char* a);  // 1402830d0
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned int PathingDoor_GetClassType(void);  // 1404e0e70
extern "C" bool Actor_IsEscortingPlayer(Actor* a);  // 1406a00c0
extern "C" unsigned* AIProcess_GetLastExtDoorActivated(AIProcess* self, unsigned* out);  // 1406f6de0
extern "C" void AIProcess_SetDoorActivated(char* a, char* b, char* c);  // 1406f6e10
extern "C" void AIProcess_SetApproachingAutoTeleportDoor(char* a, char* b);  // 140703340
namespace {

struct RefObjGuard_1406a81d0 {
    char* p;
    __forceinline RefObjGuard_1406a81d0(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((TESObjectREFR*)ptr)->sourceFiles.array);
        }
    }
    __forceinline ~RefObjGuard_1406a81d0() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefObjGuard_1406a81d0_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleObjGuard {
    char* p;
    __forceinline HandleObjGuard() : p(nullptr) {}
    __forceinline ~HandleObjGuard() {
        if (p) {
            char* ref = (char*)&((Struct_RefObjGuard_1406a81d0_p*)p)->unk20[0];
            refs::Release((BSHandleRefObject*)ref);
        }
    }
};

}
extern "C" void TESNPC_InitValues(void* p, int z);  // 1403c28e0
extern "C" long long Actor_ResetActorValueModifiers(Actor* self);  // 1406c5c40
extern "C" void sub_14075d0a0(void*);
extern "C" char TESNPC_SwitchRace(void*, void*);  // 1403be3c0
extern "C" void* PlayerCharacter_GetChallengeTestInfo(void*);  // 14075d370
extern "C" void PlayerCharacter_ShowStealthMeter(void*, float);  // 140756950
extern "C" void sub_1406c5860(Actor*);
extern "C" void Actor_UpdateMagic(void*, float);  // 1406d7850
extern "C" void ExtraDataList_GetUniqueID(BaseExtraList* a, unsigned short* o16, unsigned* o32);  // 140171e90
extern "C" int BSTEventSource_TESEquipEvent_Notify(void* self, void* eventData);  // 1406c0230
namespace {
__forceinline void ReleaseRef(char* obj) {
    if (obj) {
        char* rcObj = obj + 0x20;
        long prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 0x8), -1);
        if (((prev - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}

struct RefGuard_1406afd40 {
    char* p;
    __forceinline RefGuard_1406afd40() : p(nullptr) {}
    __forceinline ~RefGuard_1406afd40() {
        ReleaseRef(p);
    }
};

struct EntryData {
    char* ref;
    int32_t field8;
    int32_t fieldC;
    uint16_t field10;
    uint8_t field12;
    __forceinline EntryData(char* r, int32_t f8, int32_t fC, uint16_t f10) {
        ref = r;
        if (r)
            _InterlockedIncrement((volatile long*)(r + 0x28));
        ref = r;
        field8 = f8;
        fieldC = fC;
        field10 = f10;
        field12 = 0;
    }
    __forceinline ~EntryData() {
        ReleaseRef(ref);
    }
};
}
extern "C" InventoryEntryData* AIProcess_GetCurrentWeapon(AIProcess* self, char which);  // 140720660
extern "C" char DAT_14331ddb8[];
extern "C" void* BShkbAnimationGraph_ctor(void* obj, char* p, bool flag);  // 140bc9aa0
extern "C" void sub_1407c7110(char* a, char* b);
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_b8910(void* a, void* b, void* c, void* d);  // 1406b8910
extern "C" void AIProcess_SetAnimationEventResponse(void* a, void* b);  // 140721780
extern "C" void* DAT_143243330;
namespace {
struct LockGuard_1406b0180 {
  void* p;
  ~LockGuard_1406b0180() {
    char* t = (char*)p;
    if (t) {
      _mm_lfence();
      if (*(volatile long*)t == (long)GetCurrentThreadId()) {
        if (*(volatile long*)&((clib::BSSpinLock*)t)->lockCount == 1) {
          *(volatile long*)t = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)t)->lockCount, 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)t)->lockCount);
        }
      }
    }
  }
};
}
struct Src;
extern "C" long long DAT_143230a38;
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* eventSource /* src: GUESS (low) */, long long eventKey /* src: GUESS (low) */);  // 1402fe580
extern "C" void BSTEventSource_AddEventSink_c1c70(Src* s /* src: GUESS (low) */, unsigned long long sink /* src: GUESS (low) */);  // 1406c1c70
extern "C" char vtbl_141802f70[];
extern "C" char vtbl_14191c240[];
extern "C" char vtbl_14191c260[];
extern "C" char vtbl_14191c280[];
extern "C" char vtbl_14191c2a0[];
extern "C" char vtbl_14191c2c0[];
extern "C" char vtbl_14191c2e0[];
extern "C" char vtbl_14191c300[];
extern "C" char vtbl_14191c320[];
extern "C" char vtbl_14191c340[];
extern "C" char vtbl_14191c360[];
extern "C" char vtbl_14191c380[];
extern "C" char vtbl_14191c3a0[];
namespace {
struct ScrapFunctor {
  void* vt;
  void* arr;
};
}
extern "C" char* sub_1407c69f0(char* a);
extern "C" char* sub_1407c6d50(char* a);
extern "C" char* ActorTurnDeltaChannel_Actor_float_ctor(char* a);  // 1407c6bd0
extern "C" unsigned int sub_140bec830(char* a, char* b);
namespace {
inline char* allocChannel(unsigned long long size) {
  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  return (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
inline void append(char* channels /* src: GUESS (medium) */, char* ch /* src: GUESS (medium) */) {
  ScrapFunctor f;  // src: GUESS (low)
  f.vt = vtbl_1417efb40;
  f.arr = channels;
  unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&((clib::BSScrapArray<void>*)channels)->size, (IAllocatorFunctor*)&f, (unsigned)((clib::BSScrapArray<void>*)channels)->capacity, 8);  // src: GUESS (medium)
  if (idx != 0xFFFFFFFFu) {
    (*(char***)&((clib::BSScrapArray<void>*)channels)->data)[idx] = ch;
    if (ch) _InterlockedIncrement((volatile long*)&((BSTAnimationGraphDataChannel*)ch)->_refCount);
  }
}
}
extern "C" void AIProcess_InitActorAnimPose(char* self, char* actor);  // 1406e7fc0
extern "C" char DAT_14219e5f6;
struct Registry;
extern "C" long long TESObjectREFR_PostChangeAnimationManager(void* a, void* b, void* c);  // 1402fd630
extern "C" void BSTEventSource_UnregisterSink_c2dd0(Registry* self, void* x);  // 1406c2dd0
extern "C" void BSTEventSource_UnregisterSink_c3a50(char* self, unsigned long long item);  // 1406c3a50
extern "C" long long sub_140721a90(void* p);
namespace {
struct LockRelease_1406b1290 {
    unsigned* lk;
    ~LockRelease_1406b1290() {
        unsigned* lockWord = lk;  // src: GUESS (medium) lock word of the guard
        if (lockWord) {
            _mm_lfence();
            if (*lockWord == GetCurrentThreadId()) {
                if (lockWord[1] == 1) {
                    *lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockWord + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockWord + 1));
                }
            }
        }
    }
};
}
extern "C" void AIProcess_SetMiddleHigh_CurrentMovementSpeed(char* a, float b);  // 140723350
extern "C" void sub_1407233f0(char* a, float b);
extern "C" char DAT_1417eab80[];
extern "C" char DAT_14181aba0[];
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void ShadowSceneNode_UpdateObjectLighting(char* s, void* p, char flag);  // 14150e780
extern "C" char* hkpEntity_isActive(void* a, void* out);  // 140b4b240
extern "C" unsigned TESObjectREFR_ProcessEvent(char* self, char* event);  // 1402fcb80
extern "C" bool AIProcess_GetAnimationEventResponse(void* obj, void** out);  // 140721710
extern "C" bool BSResponse_handleEventHelper(void* a, void* b, void* c, void* d, void* e);  // 1406c4370
extern "C" bool ContainsKey_37040(void* a, void* b);  // 140737040
extern "C" void BSTEventSource_Event_SendEvent_beb50(void* a, int* b);  // 1406beb50
extern "C" void* sub_1403c62f0(void* a, void* b);
extern "C" void* DAT_1432309c8;
extern "C" float Actor_CalculateCachedForwardLength(Actor* self) throw(...);  // 1406a7b30
extern "C" float Actor_CalculateCachedDPS(char* self) throw(...);  // 1406cc570
extern "C" char* sub_140704c30(char* a) throw(...);
extern "C" char* AIProcess_QKnowledgeArray(char* a) throw(...);  // 140704c50
namespace {
struct ReadLockGuard_1406b3360 {
    unsigned* lock;
    __forceinline ReadLockGuard_1406b3360(unsigned* p) : lock(p) {
        BSReadWriteLock_LockForRead(p);
    }
    __forceinline ~ReadLockGuard_1406b3360() {
        if (lock) {
            BSReadWriteLock_UnlockForRead((long long*)lock);
        }
    }
};
}
struct Owner_1406b3650;
extern "C" char desc_1420dfb70[];
extern "C" char* BaseExtraList_GetExtraByType_0x47(char* a);  // 140164140
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject* self, BaseExtraList* fallback);  // 1401e1fd0
extern "C" void BipedAnim_RemovePart_184d0(char* self, void* key);  // 1402184d0
extern "C" void InventoryChanges_AddWorn(InventoryChanges* self, char* baseForm, int count, Actor* actor, void** extraList, unsigned char a6, unsigned char a7, char a8);  // 140231280
extern "C" char* TESNPC_GetSkin(void* self);  // 1403bf580
extern "C" bool Actor_IsRefractive(Actor* self);  // 1406d4620
extern "C" bool ActorEquipManager_IsSlotCurrentlyBeingReplaced(void* a, void* b);  // 1406dd5b0

namespace {
const int kNumArmorPlaces = 32;  // the places of a body that armor can cover, one bit each in BGSBipedObjectForm

struct BipedAnimPointer {  // what GetBiped1 returns a reference to
    BipedAnim* object;
};

struct ExtraRefraction {  // extra data of type 0x47
    unsigned char _pad_00[0x10];
    float refraction;  // 10
};

// a copy of an inventory entry that the caller has to delete
struct OwnedWornEntry {
    ~OwnedWornEntry() { InventoryEntryData_dtor((Owner_14068acb0*)this); }
    static void operator delete(void* block) { ((void (*)(void*, size_t))operator_delete_sized)(block, sizeof(InventoryEntryData)); }
    char unk00[0x18];
};

__forceinline void Unequip(Actor* actor, TESBoundObject* object, ExtraDataList* extraData) {
    const int kCount = 1;
    const bool kQueue = false, kForce = false, kPlaySounds = true, kApplyNow = false;
    ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, actor, object, (BaseExtraList*)extraData, kCount, 0, kQueue, kForce, kPlaySounds, kApplyNow, 0);
}

// Takes the model of a worn item off the body, from each place that it covers.
__forceinline void RemoveParts(const BipedAnimPointer* body, const TESForm* worn, BGSBipedObjectForm* wornPlaces) {
    for (int i = 0; i < kNumArmorPlaces; ++i) {
        BipedAnim* const anim = body->object;
        if (anim->objects[i].item == worn && wornPlaces->FillsBipedSlot(i))
            BipedAnim_RemovePart_184d0((char*)body->object, anim->objects[i].part);
    }
}
}
extern "C" void TESNPC_InitWornObject_c43b0(void* a, Actor* b, void* c, TESObjectARMO* d);  // 1403c43b0
extern "C" long long sub_140424950(BSFaceGenAnimationData* self, unsigned index, float value);
extern "C" int sub_14043d3b0(unsigned int a1);
extern "C" unsigned int sub_1406f51c0(AIProcess* self);
extern "C" int DAT_1420a0f58;
extern "C" char* DAT_14219e5e0;
namespace {
// Effect is inactive when flags 0x180 are both set and the timer at 0x110 has run out.
__forceinline bool IsEffectActive(char* self) {
    if (((unsigned int)((Actor*)self)->boolBits & 0x180) == 0x180 && *(float*)&((Actor*)self)->voiceTimer <= 0.0f) {
        return false;
    }
    return true;
}
}
extern "C" char* ActorMover_ctor(char* a, char* b);  // 14078fc60
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void* BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Pathing* DAT_1431df208;
extern "C" TESForm* BGSMovementType_GetDefaultMovementForm(int index);  // 140393860
extern "C" bool Actor_ComputeCurrentMovementType(char* self, unsigned* a2);  // 1406ae5c0
extern "C" bool sub_140701290(char* self, uint32_t* out);
extern "C" __m128 DAT_14191c7f0;
namespace {
struct LocalData {
    char* str;
    uint32_t vals[10];
    __m128 vec;  // at +0x30

    __forceinline LocalData() {
        str = nullptr;
        uint64_t* p = (uint64_t*)vals;
        size_t n = 5;
        do {
            *p++ = 0;
            --n;
        } while (n);
        vec = kVec4_0_Max_Max_Max;
    }
    __forceinline ~LocalData() {
        BSFixedString_Release((clib::BSFixedString*)&str);
    }
};
}
extern "C" char DAT_1418cc528[];
extern "C" char DAT_1420b6c60[];
extern "C" char DAT_1420b6c70[];
extern "C" unsigned char sub_1407012f0(void* p, void*);
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" bool AIProcess_SetAnimationGraphManager(AIProcess* self, char** a2);  // 140721850
extern "C" void BGSAnimationSystemUtils_DemandAnimationSet(void* rcx, BSAnimationGraphManager* rdx, int r8, void* r9);  // 1407daac0
extern "C" void Actor_SendAnimationEvent_da9b0(Actor* rcx, int* rdx, void* r8, int r9, void* stack0);  // 1407da9b0
extern "C" char DAT_14191c420[];
extern "C" void* AIProcess_GetVariableCache(void* obj);  // 1407219f0
extern "C" bool sub_140bec140(void* obj, void* a2, void* a3);
extern "C" bool BShkbAnimationGraph_GetGraphVariableInt_ec170(void*, void*, void*);  // 140bec170
extern "C" bool sub_140bec1a0(void*, void*, void*);
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" char sub_1406b13d0(Actor* self);
extern "C" void sub_1406b2320();
extern "C" BSShaderProperty* AIProcess_GetLightingShaderProperty(void* p);  // 140726150
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" float DAT_1420b6bf8;
extern "C" unsigned char DAT_1420b6c10;
extern "C" uint16_t DAT_1420b6c28;
extern "C" char* DAT_1431df410;
extern "C" float DAT_1432432cc;
extern "C" int DAT_1432432d0;
extern "C" uint32_t DAT_1433363f4;
namespace {
__forceinline bool test_bit(uint32_t v, unsigned shift) {
    return ((v >> shift) & 1) != 0;
}
}
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned want);  // 14019ebc0
extern "C" void BSVisit_TraverseScenegraphObjects_b8b20(NiNode* self, char* ref);  // 1406b8b20
extern "C" void bhkCharacterControllerCinfo_Init(char* self);  // 1410629a0
namespace {
struct LockG {
  void* p;  // src: GUESS (low)
  LockG(void* x /* src: GUESS (low) */) : p(x) { BSReadWriteLock_LockForRead((unsigned*)x); }
  ~LockG() { if (p) BSReadWriteLock_UnlockForRead((long long*)p); }
};
}
extern "C" char* DAT_14219dec8;
extern "C" unsigned long long sub_140738d90(char* a, char* b, float c);
extern "C" bool sub_140738d60(char* a, int b, unsigned int* c);
extern "C" float Actor_GetUncachedPermanentActorValue(char* a, int b);  // 1406c62e0
extern "C" bool sub_1404434d0(unsigned int self, float* outValue);
extern "C" char ActorValueOwner_GetValueByIndex(long long refHandle, unsigned int index, float* outValue);  // 1404435b0
extern "C" bool ActorValueStorage_GetBaseValueAt(unsigned char** self, char index, float* outValue);  // 1406e2de0
extern "C" void ActorValueMap_SetValue(unsigned char** table, char keyByte, float value);  // 1406e2e80
namespace {
__forceinline bool test_bit_1406c4ef0(unsigned int val, int bit) {
    return ((unsigned char)(val >> bit) & 1) != 0;
}
}
extern "C" void Actor_OnActorValueModified(Actor* self, int kind, float value, float delta, void* extra);  // 1406c54c0
extern "C" void Actor_GetLocalModifiers(Actor* self, int idx);  // 1406c6250
extern "C" bool Actor_GetEssential(Actor* self, bool alt);  // 140674000
extern "C" float DAT_1420a0fe8;
extern "C" float DAT_1417eab78;
extern "C" char DAT_14191c9c8[];
extern "C" void MagicCaster_InterruptCast(MagicCaster* self, bool depleteEnergy);  // 1405caae0
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
extern "C" void sub_1406d84f0(char* a, bool b);
extern "C" char sub_140151630(void* self, unsigned int kind);
namespace {
struct HoldWardVisitor {
    void* vt;
    ~HoldWardVisitor() {}
};
}
extern "C" float ScaleFloatByGlobalFactor(float);  // 14041f5c0
extern "C" float sub_1406874a0(long long);
extern "C" float DAT_1420a57b0;
extern "C" float DAT_1420a5678;
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" int Actor_GetAmmoCount(Actor* self, void* p2);  // 14068ab20
extern "C" void* AIProcess_GetQuiverBone_21520(AIProcess* self, void* p);  // 140721520
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418100a8[];
extern "C" int DAT_14207a958;
extern "C" unsigned char sub_1407245c0(char* a);
extern "C" bool AIProcess_SetCurrentAmmo(AIProcess* self, InventoryEntryData* rec);  // 140720cd0
extern "C" unsigned* Actor_GetCommandingActor(Actor* self, unsigned* out);  // 14069c120
namespace {
struct InlineArray128 {
    int cap;
    int pad;
    char** heap;
    char* inlineBuf[127];
    unsigned size;
    unsigned pad2[7];

    InlineArray128() : cap((int)0x80000000) {
        BSTArrayBase_ctor((char*)&size);
    }
    ~InlineArray128() {
        if (cap < 0 || heap) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
}
extern "C" bool CombatGroup_IsTarget_18c50(char* self, void* key);  // 140818c50
typedef bool (*VGate)(void*);
typedef void* (*VGet)(void*);
extern "C" char CombatController_UpdateLow(CombatController* self);  // 1405609e0
extern "C" void CombatController_UnCacheActorHandles(char* self);  // 140563770
extern "C" void sub_140668f20(void* a, Actor* obj);
extern "C" char Actor_UpdateCombatData(Actor* self);  // 140675600
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" bool Actor_QMountCanEnterCombat(Actor* self);  // 1406abaa0
extern "C" void sub_1406fe6f0(char* a, char* b);
extern "C" void sub_1406fe820(char* a);
extern "C" bool sub_140561330(char* p);
extern "C" void CombatController_Update(char* p);  // 140560820
extern "C" int Actor_GetProcessLevel_af250(Actor* self);  // 1406af250
namespace {
struct TagScope_1406c98f0 {
    unsigned* p;
    unsigned old;
    TagScope_1406c98f0(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope_1406c98f0() { *p = old; }
};
}
extern "C" void BSTEventSource_Event_SendEvent_64b70(char* self, void* ev);  // 140564b70
extern "C" void Actor_RestoreFullHealthAndConditions(char* self);  // 140679bc0
extern "C" unsigned char Actor_IsPlayerResistingArrest(char* self);  // 140684450
extern "C" float Actor_GetDamagedActorValueRegenDelay(char* self, int actionId);  // 1406c6380
extern "C" void AIProcess_ModNumberGuardsArresting(char* a, char* b);  // 1406fd9c0
extern "C" void AIProcess_SetRegenDelay(AIProcess* self, int regenKind, float delaySeconds);  // 1407001c0
namespace {

struct TagScope_1406c9b20 {
    unsigned old;
    __forceinline TagScope_1406c9b20(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1406c9b20() {
        tls_memContext = old;
    }
};

struct RefPtr_1406c9b20 {
    char* p;
    __forceinline RefPtr_1406c9b20() : p(nullptr) {}
    __forceinline RefPtr_1406c9b20(const RefPtr_1406c9b20& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>((volatile long*)&((TESObjectREFR*)p)->_refCount));
            p = o.p;
        }
    }
    __forceinline ~RefPtr_1406c9b20() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};

__forceinline RefPtr_1406c9b20 LookupHandle(unsigned* h) {
    RefPtr_1406c9b20 r;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &r.p);
    return r;
}

struct EventPayload {
    RefPtr_1406c9b20 target;
    RefPtr_1406c9b20 source;
    int mode;
    __forceinline EventPayload(const RefPtr_1406c9b20& t, const RefPtr_1406c9b20& s, int m)
        : target(t), source(s), mode(m) {}
};

struct SubObj160 {
    char data[0xE0];
    __forceinline ~SubObj160() {
        CombatController_dtor(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* p, size_t size))operator_delete_sized)(p, s);
    }
};

}
extern "C" int DAT_14207b1d8[];
extern "C" void Actor_ApplySpell(Actor* self, TESForm* obj);  // 1406d6c50
extern "C" void* AIProcess_GetAttackData(AIProcess* self);  // 140700c60
extern "C" void* DAT_1431e7950;
namespace {
struct Obj_1406cbee0;
struct RefGuard_1406cbee0 {
    char* p;
    __forceinline RefGuard_1406cbee0() : p(nullptr) {}
    __forceinline ~RefGuard_1406cbee0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_1420a4a30;
extern "C" unsigned int sub_14028c240(char* a);
extern "C" unsigned int sub_1403c6160(char* a);
extern "C" float CombatFormulas_CalcAttackActionPointsDrain(char* self, char* rec);  // 14041f760
extern "C" void CombatController_CallState_60f40(char* a, char* b);  // 140560f40
extern "C" void TaskQueueInterface_QueueActorMeleeAttack(void* q, Actor* obj, unsigned char b1, unsigned char b2);  // 140668230
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" float Actor_SetActionSoundValue(char* a, char* b);  // 14069fe50
extern "C" float Actor_GetRestoreActorValueRate(Actor* self, int av);  // 1406c4960
extern "C" Character* Actor_FindMeleeTarget(Actor* self);  // 1406cc490
extern "C" void Actor_DoCombatSpellApply(Actor* self, SpellItem* a, char* b);  // 1406cc990
extern "C" void Actor_CombatHit(Actor* self, char* target, char* projectile, unsigned char withLeft);  // 1406cd2f0
extern "C" void sub_1406f6670(char* a, char* b);
extern "C" char* VATS_GetFirstQueuedCommand(char* self);  // 140806d70
extern "C" float CombatUtilities_GetDistanceBetweenFacingActors(Actor* a, char* b, char flag, char* c);  // 140866600
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
extern "C" float CombatFormulas_CalcWeaponDamagePerSecond(void* self, char* obj, void* p3);  // 14041ec50
extern "C" float CombatUtilities_CalculateItemDPS(TESObjectREFR* self, void* p2, char*);  // 14086b020
extern "C" float CombatInventory_CalculateMaximumDPS(void* self);  // 140824a00
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" float AiFormulas_CalcBleedoutTimer(float a, float b);  // 14041dcb0
extern "C" char* Actor_GetClass(char* a);  // 140686640
extern "C" void BSTEventSource_SendEvent_d0c70(char* self, void* elem);  // 1406d0c70
extern "C" char* GetActorBleedoutEventSource(void);  // 1406d1570
extern "C" void AIProcess_SetMiddleHigh_BleedoutRate(char* a, float b);  // 140727df0
extern "C" void AIProcess_SetMiddleHigh_ExplosionKnockStateExplodeDownTime(char* a, float b);  // 140727e30
extern "C" void sub_140727e70(char* a, float b);
extern "C" void sub_140727e90(char* a, char* b);
extern "C" unsigned* AIProcess_GetBleedoutAttacker(char* a, unsigned* out);  // 140727eb0
extern "C" unsigned char AIProcess_IsDeferredKill(char* a);  // 140728690
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_1420a13d8;
extern "C" float DAT_1420a13f0;
namespace {
struct RefGuard_1406cef50 {
    char* p;
    __forceinline RefGuard_1406cef50() : p(nullptr) {}
    __forceinline ~RefGuard_1406cef50() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" char sub_1407d9cd0(Actor*, void*, void*);
extern "C" char AnimationSystemUtils_GetTranslationFromClipData_485a0(void*, float*);  // 1405485a0
extern "C" void PlayerCamera_StopFurnitureMode(long long, int);  // 1408f9710
extern "C" void sub_140725b40(long long, unsigned char);
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
extern "C" void AIProcess_SetHigh_CurrentProcessIdle(long long, char*);  // 1406ff400
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, void** outValue);  // 1402e6710
extern "C" void RefrInteraction_EndInteraction(void**, int);  // 14078cce0
// BGSActionData::vftable
namespace {
typedef void (*VfPos)(long long*, void*, int);
typedef void (*VfRel)(void*);
// BSScrapArray as laid out on the retail stack: 16-byte allocator block {a, data}, capacity dword, then the
// array header (count dword) at +0x18 -- ONE object (callees derive the header from the block address).
struct Scrap_1406d2a40 { long long a; long long data; unsigned cap; unsigned pad0; unsigned cnt; unsigned pad1; };
}
extern "C" unsigned char Actor_Mount(Actor* self, void* second, unsigned char a3);  // 1406d34a0
// ResolveHandleIntoRef
namespace {
struct Rel {
    long long* slot;  // src: GUESS (low) address of the out-param to release
    ~Rel() {
        char* refObj = (char*)*slot;  // src: GUESS (low)
        if (refObj && (_InterlockedDecrement((volatile long*)(refObj + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(refObj + 0x20))->DeleteThis();
    }
};
}
extern "C" float DAT_1420a0fa0;
extern "C" bool Actor_GetKillQueued(Actor*);  // 140677c40
namespace {
struct Lk {
  void* lk;
  explicit Lk(void* p) : lk(p) { BSReadWriteLock_LockForRead((unsigned*)p); }
  ~Lk() { if (lk) BSReadWriteLock_UnlockForRead((long long*)lk); }
};
struct Rel0 {
  void* p;
  Rel0() : p(0) {}
  ~Rel0() {
    if (p) {
      long old = _InterlockedExchangeAdd((long*)((Struct_140285a30_Rel0_p*)p)->unk08, -1);
      if (old == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
  }
};
}
extern "C" float sub_1407270f0(void* process);
extern "C" void BSLightingShaderProperty_SetRefractionRecurse(NiObject* p, bool b, float f, int z);  // 141519b70
extern "C" void ExtraDataList_SetRefractionPropertyExtra(void* p, bool b, float f);  // 140164010
extern "C" unsigned long long InventoryChanges_RechargeAll(void** self);  // 140237e10
struct IAllocatorFunctor_1406d3d60;
struct Vis { void* p0; void* p1; unsigned short w; unsigned char b; };
extern "C" bool sub_140150310(MagicItem* self);
extern "C" long long PermanentMagicFunctor_func(long long* s, long long* object);  // 1405cfde0
extern "C" char MagicTarget_IsSpellTarget(long long* self, void* target);  // 1405d1470
extern "C" void BGSInfectionEvent_ctor(void* r, TESObjectREFR* a, void* b);  // 140530810
extern "C" void BGSNewVoicePowerEvent_ctor(void* r, TESObjectREFR* a, void* b);  // 140530880
extern "C" void* SpellsLearned_GetEventSource();  // 1406db6d0
extern "C" void Actor_VisitSpells(Actor* a, void* b);  // 1406d7560
extern "C" void BSTEventSource_SendEvent_db0e0(void* a, void* b);  // 1406db0e0
extern "C" char DAT_14191df48[];
extern "C" char DAT_141835d38[];
extern "C" unsigned DAT_1420b3a8c;
extern "C" unsigned DAT_1420b3a94;
extern "C" char TESSpellList_AddSpell_f18e0(char* a, char* b);  // 1401f18e0
extern "C" void AIProcess_SetMaxAlpha(char* a, float b);  // 140702990
extern "C" char DAT_141b5be28[];
extern "C" void sub_1406d93d0(char* arg /* src: GUESS (low) */);
namespace {
struct TagScope_1406d4b90 {
    unsigned* slot;  // src: GUESS (medium) (TLS tag slot pointer)
    unsigned old;    // src: GUESS (medium) (saved tag value)
    TagScope_1406d4b90(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1406d4b90() { *slot = old; }
};
}
extern "C" float MagicUtilities_GetCooldownTimer(void* a2);  // 1405d5ba0
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" float CombineResistancePercents(float resistA, float resistB);  // 140421e80
extern "C" float DAT_1420a9ae8;
extern "C" int ReturnZero_539e0(char* a);  // 1401539e0
extern "C" int ReturnZero_539f0(char* a);  // 1401539f0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" void Actor_TriggerPain(char* self, bool p2, bool p3);  // 14069bc90
extern "C" void sub_1407271e0(char* a);
extern "C" unsigned char AIProcess_ShouldCheckFlare(char* a, char* b, unsigned int c);  // 140727130
extern "C" float DAT_1420ab7c8;
extern "C" float EffectItem_GetCost(char* self, char* playerCharacter);  // 140148a60
extern "C" float sub_140701420(char* p);
extern "C" void AIProcess_SetDialogueTarget(char* p, float f);  // 140701440
extern "C" void ReferenceEffect_InstantiateTransientHitEffect_6d190(void* owner, void* target, float delay, char* ref, bool simple, bool simpleFlag, char* extra, bool queueFlag);  // 14036d190
extern "C" void BGSCreatedObjectManager_DecrementRef(long long owner, long long *form);  // 14063f650
extern "C" long long DAT_14219e588;
extern "C" void* InventoryEntryData_GetWornExtra(char* s, char flag);  // 140228e10
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void Actor_ClearWeaponAbilityFlags(void*, unsigned);  // 140755620
extern "C" unsigned MagicUtilities_GetAssociatedResource(MagicItem*, unsigned);  // 1405d51c0
extern "C" void sub_1406c5680(void*, unsigned);
extern "C" float ExtraDataList_GetCurrentCharge(BaseExtraList*);  // 140164950
extern "C" unsigned short TESEnchantableForm_GetFormBaseCharge(TESObjectWEAP*, BaseExtraList*);  // 1401e2040
extern "C" void* BGSEquipType_GetFormAsEquipType(TESBoundObject*);  // 1401d7310
extern "C" void Actor_DoSetSelectedSpell(TESObjectREFR*, unsigned, MagicItem*);  // 1406d9fa0
namespace {
struct LockG_1406d5ea0 {
  void* p;
  __forceinline LockG_1406d5ea0(void* q) : p(q) { BSReadWriteLock_LockForRead((unsigned*)p); }
  __forceinline ~LockG_1406d5ea0() { if (p) BSReadWriteLock_UnlockForRead((long long*)p); }
};
}
extern "C" void sub_14067e340(char* a, char* b);
extern "C" char* AIProcess_GetLeveledSpells(AIProcess* self, TESObjectREFR* ref, bool a3);  // 1406fdae0
namespace {
struct HSV {
    void* vt;
    TESForm* spell;          // src: GUESS (medium) form being searched for
    unsigned char r;         // src: GUESS (medium) found flag
};
}
namespace {
struct Source_1406d7b90 {};
}
extern "C" bool MagicTarget_AddTarget(MagicTarget* self, void* arData);  // 1405d1da0
extern "C" void sub_140669770(char* self, void* a2, void* a3, void* a4, int a5);
extern "C" int Actor_GetActorAggression(char* self);  // 14069d160
extern "C" bool Actor_IsPointInViewCone(char* self, float* p, float a3);  // 1406a3290
extern "C" void BSTEventSource_Event_SendEvent_d1330(Source_1406d7b90* src, void* evt);  // 1406d1330
extern "C" bool Actor_CheckWardPower(char* self, void* a2, void* magicItem, float* outResidual, void* effectArg);  // 1406d7f70
extern "C" float DAT_1420abae0;
namespace {

struct RefPtr_1406d7b90 {
    char* p;

    __forceinline RefPtr_1406d7b90() : p(nullptr) {}

    __forceinline RefPtr_1406d7b90(const RefPtr_1406d7b90& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((TESObjectREFR*)p)->_refCount);
        }
    }

    __forceinline ~RefPtr_1406d7b90() {
        if (p) {
            char* sub = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct HitEvent {
    RefPtr_1406d7b90 target;
    RefPtr_1406d7b90 cause;
    int sourceFormID;
    int projectileFormID;
    unsigned char flags;
    char pad[7];

    __forceinline HitEvent(const RefPtr_1406d7b90& t, const RefPtr_1406d7b90& c, int src, int proj)
        : target(t), cause(c), sourceFormID(src), projectileFormID(proj) {
        flags &= 0xF0;
    }
};

struct HitData {
    char* aggressor;      // +0x00
    char* magicItem;      // +0x08
    char* effect;         // +0x10
    char* sourceObj;      // +0x18
    char pad20[0x10];     // +0x20
    float pos[3];         // +0x30
    float unk3C;          // +0x3C
    float scale;          // +0x40
    int unk44;            // +0x44
    unsigned char flag48; // +0x48
};

}
extern "C" void* AIProcess_GetCurrentShout(AIProcess* a);  // 140700060
extern "C" int AIProcess_GetCurrentVoiceState(AIProcess* a);  // 140700020
extern "C" unsigned char TESShout_HasSpell(char* a, char* b);  // 140387ff0
extern "C" void Actor_GetLevel(char* a);  // 1406797a0
extern "C" unsigned char AIProcess_GetSoulTrapped(char* a);  // 140728580
extern "C" char Actor_IsNPC(Actor* a);  // 1406acad0
extern "C" unsigned short sub_1406797a0_ret(char* a);
extern "C" long long MagicFormulas_GetActorSoulLevel(unsigned int a, unsigned int b);  // 1404221e0
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
extern "C" void MagicTarget_Dispel_d12d0(void*, int, void*);  // 1405d12d0
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" void sub_14023e450(char* a);
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(void* self, void* p2, unsigned int value);  // 140553580
extern "C" void TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(void* disp, Actor* obj, unsigned arg, unsigned char fa, unsigned char fb);  // 140669050
extern "C" unsigned long long ActorState_SetWeaponMagicDrawn(char* self, bool flag);  // 1406e13c0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_99d30();  // 141799d30
extern "C" char* DAT_143243ea0;
extern "C" int DAT_143243ea8;
extern "C" void ScriptEventSourceHolder_SendEquipEvent(void*, void*, int, unsigned, int, bool);  // 1406c2af0
extern "C" void MagicCaster_SelectSpell(void*);  // 1405cd2d0
extern "C" void MagicCaster_PrepareCastingSounds(ActorMagicCaster*, MagicItem*);  // 1405cd900
extern "C" void* sub_1405d5b70(int);
extern "C" void AIProcess_ClearEquippedItem(void*, void*, void*);  // 1406eb260
extern "C" void PlayerCharacter_ResetMagicCastSound_54980(void*);  // 140754980
extern "C" char DAT_14191dfa8[];
namespace {
struct Fn72 {
  void* vtbl;
  void* p8;
  void* self;
  char start;
  __forceinline Fn72(void* s, char st) : vtbl(StopStartEquipabilityFunctor_vftable), p8(0), self(s), start(st) {}
  ~Fn72() {}
};
struct Rec72 {
  char* p;
  int id;
  int a;
  short b;
  char c;
  __forceinline Rec72(char*& src, int i) {
    p = src;
    if (p) {
      _InterlockedIncrement((long*)&((Struct_Rec72_a0*)p)->unk28[0]);
      p = src;
    }
    id = i;
    a = 0;
    b = 0;
    c = 1;
  }
  ~Rec72() {
    if (p) {
      if ((_InterlockedDecrement((long*)&((Struct_Rec72_a0*)p)->unk28[0]) & 0x3FF) == 0) ((NiRefObject*)&((Struct_Rec72_a0*)p)->unk20[0])->DeleteThis();
    }
  }
};
}
extern "C" void* Actor_GetInteractionHandle(Actor* self, void* out);  // 1406d39c0
extern "C" float CombatFormulas_CalcWeaponDamage_1e9b0(void* obj, TESObjectWEAP* a2, void* a3, float a4, float f, bool b);  // 14041e9b0
namespace {
struct RefObject;
struct ListNode {
    void* item;
    ListNode* next;
};
}
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" ListNode DAT_143244cc0;
struct Self;
struct T;
extern "C" void* Pathing_MakePathingLocation(void* a, void* b, TESObjectREFR* c);  // 1404d7280
extern "C" __m128 Pathing_BuildTeleportDoorPath(void* a, void* b, void* c, float d, void* e, int f);  // 1404d9a50
namespace {
struct Guard48 {
    char d[48];
    ~Guard48() { BSPathingLocation_dtor_b6ab0(this); }
};
struct Guard56 {
    char d[56];
    ~Guard56() { BSPathingLocation_dtor_b6ab0(this); }
};
}
extern "C" void ActorMagicCaster_AdjustLight(void* a, float* b);  // 1405c0c70
extern "C" void sub_1402e76f0(char* a);
extern "C" unsigned int DAT_143244cb8;
extern "C" unsigned int DAT_143244a90;
extern "C" void Actor_Dismount_5db50(void* a, int b);  // 14075db50
extern "C" void ShowFlyingMountHelpMessage(unsigned int a);  // 1407625f0
extern "C" void BuildTargetLockList();  // 1407643d0
extern "C" unsigned int* CycleTargetActorHandle(unsigned int* outHandle, bool forward);  // 140764760
extern "C" void HUDData_SetHUDPickRef(unsigned* p1);  // 14098db30
namespace {
struct RefPtr_14075d540 {
    char* p;
    __forceinline RefPtr_14075d540() : p(nullptr) {}
    __forceinline ~RefPtr_14075d540() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void* self, void* out);  // 14120e310
extern "C" float GetFlyingMountSpeedMult(void);  // 1407627f0
extern "C" char DAT_143244a80[];
extern "C" char DAT_143244a83[];
extern "C" float DAT_1420b7538;
extern "C" float DAT_1420b7520;
extern "C" char DAT_1417ed6c0[];
extern "C" float DAT_141b5be00;
namespace {
struct SampleOut {
    long long p;
    float f;
};

}
extern "C" bool BGSDynamicPersistenceManager_PromoteReference(void* a1, char* self, TESForm* key);  // 1402049c0
extern "C" unsigned char BGSDynamicPersistenceManager_DemoteReference(unsigned long long self, long long* param_2, TESForm* param_3, char force);  // 140204ba0
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" char* Actor_GetCharController(char* actor);  // 140675310: its character controller
extern "C" void PlayerCharacter_GetAutoAimActor(char* player, char** target);  // 140777b20: the reference of the target that was picked
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" char Actor_UsesHorseControls(void* self);  // 1406ab930
extern "C" char Actor_SetSwimming(Actor* self, char enable);  // 1406ae890
extern "C" void PlayerCamera_StartHorseMode(char* self, char** a2);  // 1408f9aa0
extern "C" float DAT_1420b75f8;
extern "C" float DAT_1420b7710;
extern "C" unsigned long long DAT_14219e5b8;
extern "C" float DAT_143244a8c;
extern "C" float DAT_143244c90;
extern "C" float DAT_143244c94;
extern "C" float DAT_143244c98;
extern "C" char DAT_14324fd88[];
namespace {

struct RefGuard_14075ddc0 {
    char* p;
    __forceinline RefGuard_14075ddc0() : p(nullptr) {}
    __forceinline ~RefGuard_14075ddc0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1431df558;
extern "C" MenuControls* DAT_1431dfd78;  // class: MenuControls (te: heap scan)
extern "C" int DAT_14324ea58;
extern "C" char DAT_14324ea30[];
extern "C" char DAT_14324e5a0[];
extern "C" int DAT_143245504;
extern "C" unsigned DAT_143245508[];
extern "C" void sub_14179d890(void);
extern "C" void* crt_memmove(void* d, const void* s, size_t n);  // 1415a97f2
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
namespace {
struct CSGuard {
  CRITICAL_SECTION* cs;
  CSGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
  ~CSGuard() { LeaveCriticalSection(cs); }
};
}
struct ActionInput_14078ca60 {
    void* vftable;
    char pad[0x20];
};
extern "C" void RefrInteraction_AssignHelper(char* self, unsigned char a2);  // 14078d720  
namespace {
struct RefRelease {
    volatile long* p;
    RefRelease() : p(0) {}
    ~RefRelease() {
        volatile long* q = p;  // src: GUESS (high) (local copy of the held refcounted pointer)
        if (q) {
            if (_InterlockedExchangeAdd(q + 2, -1) == 1)
                ((PolymorphicObject*)q)->DeletingDtor(1);
        }
    }
};
}
struct Traversal;
namespace {
struct OutBuf {
    char d[0x40];
    ~OutBuf() { BSPathingLocation_dtor_b6ab0(this); }
};
}
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" bool sub_140543db0(char* self, char* a2, char* a3, char* a4, char* a5);
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char* DAT_1431e09f8;
extern "C" char* DAT_1431e0b30;
namespace {
// stack layout: scrap array {?, data, capacity} followed by array base (base[0] = element count)
struct Frame_1407da610 {
    long long a0;
    char* data;
    unsigned size;
    unsigned pad;
    unsigned base[4];
};
struct Functor_1407da610 {
    void* vtbl;
    void* arr;
};
// argument entry: BSFixedString name + value
struct Entry_1407da610 {
    void* name;
    int value;
    int pad;
};
}
namespace {
struct Obj_1407dd0f0;
struct M3 {
    float m[9];
};

struct SyncInfo {
    float pos[3];
    float pad0;
    __m128 rot;
    unsigned char b20;
    unsigned char b21;
    unsigned char b22;
    unsigned char b23;
    unsigned char b24;
    unsigned char pad1[3];
};

struct RefGuard_1407dd0f0 {
    char* p;
    __forceinline RefGuard_1407dd0f0() : p(nullptr) {}
    __forceinline ~RefGuard_1407dd0f0() {
        if (p) {
            refs::Release((refs::CountedObject*)p);
        }
    }
};

struct TESRefGuard {
    char* p;
    __forceinline TESRefGuard() : p(nullptr) {}
    __forceinline ~TESRefGuard() {
        if (p) {
            char* base = p + 0x20;
            refs::Release((BSHandleRefObject*)base);
        }
    }
};
}
extern "C" unsigned char BGSFootIkRaycastInterfaceDB_GetCastResults(char* self, Actor* src, char* out);  // 14054abe0
extern "C" void sub_1407dd8c0(char* self, SyncInfo** a2);
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" unsigned char DAT_1420b93f8;
extern "C" float DAT_1417f4240;
extern "C" __m128 DAT_1419ba810;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be88;
extern "C" unsigned char CombatUtilities_IsActorUsingUnarmed(Actor* self);  // 140868da0
extern "C" float CombatUtilities_CalculateItemMaxRange(Actor* a1, TESBoundObject* a2, Opaque_14086afe0_params* a3);
extern "C" float CombatUtilities_GetAttackerTargetExtents(Actor* p1, Actor* p2);  // 1408669a0
extern "C" unsigned int Actor_CalculateLOS_a2830(char* a, char* b, float c);  // 1406a2830
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420b9e68;


extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e138[];
extern "C" float DAT_1420a5cf0;
extern "C" float DAT_1420a5d08;
extern "C" void AIProcess_ForEachEquippedItem(AIProcess* self, unsigned int* flags);  // 14086d570
extern "C" bool CombatUtilities_IsOffensiveItem(char* p);  // 14086b1b0
extern "C" void CombatUtilities_CalculateItemRanges(Actor* self, char* obj, int* pi, float* pf, void* extra);  // 14086aca0
extern "C" void CombatPath_BuildRequest(char* self);  // 1408da190
extern "C" void CombatPath_SetSpeed_d95e0(Struct_1408ae960* self, int speedIndex);  // 1408d95e0
extern "C" char vtbl_1419549c8[];
extern "C" void CombatPathingGoalPolicySearchWander_dtor(void* snap);  // 1408ce880
extern "C" char DAT_141964d68[];
namespace {
struct Snap {
    int a;
    char* b;
    float c, d, e;
    char* f;
    char* g;
    char h[16];
};
struct Guard {
    int armed;
    char* volatile rc;
    Snap s;
    Guard() : armed(0), rc(0) {}
    // Unwinds the partially built copy if the function exits early.
    ~Guard() {
        if (armed & 1) {
            CombatPathingGoalPolicySearchWander_dtor(&s);  // VCombatPathDestinationNone::ReleaseOwnedRefs
            if (rc) {
                if (_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) == 1)
                    ((void (*)(void*, int))((const PolymorphicObject_vtbl*)(*(char**)rc))->DeletingDtor)(rc, 1);
            }
        }
    }
};
}
extern "C" char* CombatPathRequestFlight_ctor(char* a);  // 1408daed0
extern "C" char DAT_141969a58[];
extern "C" char DAT_141969ac8[];
extern "C" char DAT_141969c18[];
extern "C" void* CombatPathUtilities_CreatePath_ecad0(Actor* self, void* posIn, float f, int a3);  // 1408ecad0
extern "C" void* sub_1408eec60(void* out, void* src);
extern "C" void sub_1408eeb50(void* dst, void* src);
extern "C" void BSTArray_unsigned_int_ctor_da6f0(void* out, void* src);  // 1408da6f0
extern "C" long long CombatPathUtilities_CreatePath_ecc80(Actor* a1, long long a2, float a3, int a4);  // 1408ecc80
extern "C" char* sub_1408eed80(char* dst, char* src);
extern "C" char* sub_1408eeeb0(char* self, char* src);
extern "C" char* sub_1408ef080(char* dst, char* src);
extern "C" char vtbl_141969d68[];
namespace {

struct RefGuard_1408ed2d0 {
    char* p;
    __forceinline RefGuard_1408ed2d0() : p(nullptr) {}
    __forceinline ~RefGuard_1408ed2d0() {
        if (p) {
            char* rcx = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcx)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

struct TempDest {
    void* ptr;
    void* arr_data;
    uint64_t arr_cap;
    uint32_t arr_size;
    uint32_t pad;
};

struct TempReq {
    char pad[0x30];
    void* arr_data;
    uint64_t arr_cap;
    uint32_t arr_size;
    uint32_t pad2[3];
};

}
extern "C" char* sub_1408daf60(char* a, float b);
extern "C" char DAT_141969ed8[];
extern "C" float DAT_1419675c0;
namespace {
struct Ref_1408ed770 {
    void* p;
    float f;
};

struct RelGuard {
    Ref_1408ed770* r;
    ~RelGuard() {
        void* p = r->p;
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);  // retail: edx = old refcount 1 = deleting-dtor flag
    }
};
}
extern "C" char* CombatPathRequestLanding_ctor_db080(void* record, TESObjectREFR* ref, float valueA, int valueB, float valueC);  // 1408db080
extern "C" char DAT_141969f48[];
namespace {
struct Rec_1408ed8d0 {
    void* refObj;   // src: GUESS (low)
    unsigned id;    // src: GUESS (low)
    float scaleA;   // src: GUESS (low)
    unsigned flags; // src: GUESS (low)
    float scaleB;   // src: GUESS (low)
    ~Rec_1408ed8d0() {
        if (refObj && _InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);  // retail: edx = old refcount 1 = deleting-dtor flag
    }
};
}
namespace {
// Output record filled by sub_1408db080; rc is a refcounted pointer.
struct OutRec {  // src: GUESS (medium)
    long long rc;
    int i8;
    float f12;
    int i16;
    float f20;
};
}
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" float DAT_1420a2800;
extern "C" float DAT_1420a27e8;
extern "C" __m128 CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a);  // 1408f1ad0
extern "C" char DAT_1420a2b48[];
extern "C" char DAT_1420a2b60[];
extern "C" char CombatUtilities_IsStaggeredOrRecoiling(const Actor* self);  // 14086aa30
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* self);  // 1408f1b50
extern "C" float DAT_1420a1a08;
extern "C" float DAT_1420a1a20;
extern "C" float DAT_1420a1a38;
extern "C" float CombatAIFormulas_CalcBashChanceMult(Actor* a1, Actor* a2);  // 1408f2be0
extern "C" float DAT_1420a1768;
extern "C" float DAT_1420a1780;
extern "C" float DAT_1420a17b0;
extern "C" float DAT_1420a17c8;
struct VObj;
extern "C" char DAT_141994f40[];
extern "C" char DAT_141994f18[];
extern "C" char DAT_141994ee8[];
extern "C" void SkyrimScript_LogFormError(char* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0

// sub_140285a30  name: Actor::IsOnHorse  // src: LE_MAP (matched by hand, confidence: medium: body, callers; Actor::IsOnHorse: true if the actor is no mount itself and has an ExtraInteraction (0xa9): it rides; stands with TESObjectDOOR::Activate, in whose .obj the LE map has it)
// sub_140285a30 -- if bit 1 of the flags dword at self+0x204 is clear, take the sub-object lock at
// self+0x88 (acquire sub_140ce3250 / release sub_140ce3510, RAII with null check) and run
// sub_1401573e0(self+0x70, 0xa9); returns its truth value (false when the bit is set).
bool Actor::IsOnHorse() {
    SKD_FN(140285a30);
    unsigned flags204 = *(volatile unsigned*)&this->boolFlags;  // src: GUESS (high) dword at +0x204
    flags204 >>= 1;
    if (!(flags204 & 1)) {
        bool ok;  // src: GUESS (medium) result of sub_1401573e0
        {
            BaseExtraList* sub = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium) sub-object at +0x70
            LockGuard g((unsigned char*)&((ExtraDataList*)sub)->_lock);  // src: GUESS (medium) RAII guard for lock at +0x88
            ok = BaseExtraList_HasExtra(sub, 0xa9);
        }
        if (ok) return true;
    }
    return false;
}

// sub_1402e7ea0  name: TESObjectREFR::RemoveOutfitItems  // src: LE_MAP (?RemoveOutfitItems@TESObjectREFR@@QAEXPAVBGSOutfit@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::RemoveOutfitItems)
// sub_1402e7ea0 -- scan a list of lists for the first entry whose helper matches id, then dispatch virtual 0x2b0
void Actor::RemoveOutfitItems(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1402e7ea0);
  bSkipRemovePart = 1;
  Struct_1402e7ea0_list* list = (Struct_1402e7ea0_list*)*(void***)this->MakeInventoryChanges();  // src: GUESS (medium)
  int id = 0;  // src: GUESS (medium)
  if (form) id = form->formID;  // formID at 0x14
  if (!list) { bSkipRemovePart = 0; return; }
  for (;;) {
    ActorWornOutfitNode* entry = (ActorWornOutfitNode*)list->entryData;  // src: GUESS (medium)
    if (!entry) { bSkipRemovePart = 0; return; }
    Struct_1402e7ea0* node = entry->next;  // src: GUESS (medium)
    bool restartScan = false;  // src: GUESS (medium)
    while (node && (node->next != nullptr || node->extraList != 0)) {
      Opaque_1402e7ea0_candidate* candidate = (Opaque_1402e7ea0_candidate*)node->extraList;  // src: GUESS (medium)
      Struct_1402e7ea0_helper* helper = (Struct_1402e7ea0_helper*)BaseExtraList_GetExtraByType_0x8e(candidate);  // src: GUESS (medium)
      if (helper && (id == 0 || helper->outfitFormID == id)) {
        char outBuf[8];  // src: GUESS (low)
        // args 7-9 are pointers: retail stores full qwords of 0
        // slot 0x2b0/8 = 0x56 (Actor_vtbl lists it as void* RemoveItem, so no typed signature)
        ((void (*)(void *, void *, void *, int, int, void *, void *, void *, void *))(*(const Actor_vtbl**)this)->RemoveItem)(this, outBuf, entry->item, 1, 0, candidate, nullptr, nullptr, nullptr);
        list = (Struct_1402e7ea0_list*)*(void***)this->MakeInventoryChanges();
        restartScan = true;
        break;
      }
      node = node->next;
    }
    if (!restartScan) list = list->next;
    if (!list) { bSkipRemovePart = 0; return; }
  }
}

// sub_1402e7fc0  name: Actor::HasOutfitItems  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e7fc0 -- true if any entry of the nested lists reachable from sub_14022b2e0()'s head
// resolves (sub_1401648b0) to a record whose +0x10 equals obj->+0x14 (or obj's id is 0).
bool Actor::HasOutfitItems(TESForm* obj /* src: GUESS (medium) */) {
    SKD_FN(1402e7fc0);
  if (obj == 0) return false;
  Node** head = (Node**)this->MakeInventoryChanges();  // src: GUESS (medium) -- list head of outfit entries
  int id = obj->formID;  // src: GUESS (medium) -- id compared against record +0x10
  for (Node* outer = *head; outer != 0 && outer->d != 0; outer = outer->next) {  // src: GUESS (low)
    for (Node* inner = ((Node*)outer->d)->next; inner != 0 && (inner->next != 0 || inner->d != 0); inner = inner->next) {  // src: GUESS (low)
      Struct_1402e7ea0_helper* record = (Struct_1402e7ea0_helper*)BaseExtraList_GetExtraByType_0x8e(inner->d);  // src: GUESS (low)
      if (record != 0 && (id == 0 || record->outfitFormID == id)) return true;
    }
  }
  return false;
}

// sub_1402e8070  name: Actor::AddWornOutfit  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e8070: visit a node set through sub_14022b2e0. For each entry whose
// classifier (sub_1401648b0) matches the tag at +0x14, forwards to sub_1406dc310
// when the target is '>'-tagged. When the flag is set and the target has a
// resource at +0x60, looks it up (sub_1401a2200 / sub_140196600 / sub_140196070 /
// sub_1401a3b50 / sub_140195c90) and, for kind 4, sets the +0xf8 link via
// sub_140724600.
// body: MUDCRAB (unmapped/support/Actor_2e8070.cpp)
void Actor::AddWornOutfit(TESForm* form /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1402e8070);
    if (form == nullptr)
        return;

    InventoryChanges* nodeSet = this->MakeInventoryChanges();  // src: GUESS (medium)
    int formIdKey = form->formID;  // src: GUESS (medium)
    ActorOutfitItemNode* bucket = (ActorOutfitItemNode*)nodeSet->entryList;  // src: GUESS (low)
    bool wantResource = false;  // src: GUESS (medium)
    Actor* target = (char)this->formType == '>' ? this : 0;  // src: GUESS (medium)
    bool forwarded = false;  // src: GUESS (medium)
    if (flag != 0 && target != 0)
        wantResource = true;

    TESObjectCELL* work = 0;  // src: GUESS (low)
    while (bucket != 0) {
        ActorWornOutfitNode* node = bucket->item;  // src: GUESS (low)
        if (node == 0)
            break;
        Struct_1402e7ea0* link = node->next;  // src: GUESS (low)
        for (;;) {
            if (link == 0 || (link->next == nullptr && link->extraList == nullptr))
                break;
            work = (TESObjectCELL*)link->extraList;
            Struct_1402e7ea0_helper* classified = (Struct_1402e7ea0_helper*)((long long (*)(long long a))BaseExtraList_GetExtraByType_0x8e)((long long)work);  // src: GUESS (medium)
            if (classified != 0 && classified->outfitFormID == formIdKey) {
                if (target != 0) {
                    ActorEquipManager_EquipObject_dc310((Struct_1406de5c0*)ActorEquipManager_pInstance, target, (TESBoundObject*)node->item, (BaseExtraList*)work, 1, 0, flag, 0, 0, 0);
                    forwarded = true;
                }
                break;
            }
            link = link->next;
        }
        bucket = bucket->next;
    }

    TESObjectCELL* cell;
    if (wantResource && (cell = this->parentCell) != 0 &&
        TES_IsCellLoaded((long long)g_tes, cell, 0)) {
        if (ModelLoader_IsReferenceQueued(ModelLoader_pInstance, (long long)target))
            ModelLoader_CancelReference(ModelLoader_pInstance, (long long)target);
        Struct_140195980* loader = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (medium)
        ModelLoader_QueueReference(loader, target, g_tes->GetCellPriority(cell, 0), 0);
        // kind 4 resource also links the child at +0xf8 when something was forwarded
        if (forwarded && cell->cellState == 4 && target->currentProcess != nullptr)
            AIProcess_Set3DUpdateFlag((long long)target->currentProcess, 1);
    }
}

// sub_1402ef760  name: Actor::IsLimbGone  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402ef760 -- if sub_140171370(this+0x70) yields a record, forward (record, arg) to sub_140180680.
unsigned char Actor::IsLimbGone(int arg /* src: GUESS (low) */) {
    SKD_FN(1402ef760);
  ExtraDismemberedLimbs* record = (ExtraDismemberedLimbs*)ExtraDataList_GetDismembermentExtra(&this->extraList);  // src: GUESS (medium) -- extraList at 0x70 is the lookup list
  if (record) {
    return ExtraDismemberedLimbs_Dismembered(record, arg);
  }
  return 0;
}

// sub_1403b94e0  name: TESObjectREFR::GetAnimationEndPoint  // src: GUESS (confidence: medium) (end point of the animation behind an idle's event; the ray cast helpers only collect candidates)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403b94e0: queries data via two temporary BSScrapArrays and forwards to sub_140548ec0
bool Actor::GetAnimationEndPoint(char* query /* src: GUESS (low) */, float* outFirst /* src: GUESS (low) */, float* outSecond /* src: GUESS (low) */, float* outThird /* src: GUESS (low) */, float* outFourth /* src: GUESS (low) */, float* outFifth /* src: GUESS (low) */, float* outSixth /* src: GUESS (low) */, float* outSeventh /* src: GUESS (low) */, unsigned int nodeId /* src: GUESS (medium) */) {
    SKD_FN(1403b94e0);
    Array32 arr32; // src: GUESS (medium)
    Array8 arr8; // src: GUESS (medium)

    {
        FunctorGuard guardA(&arr8); // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&arr8.size, (void***)&guardA, 1, 8);
    }

    unsigned int idx; // src: GUESS (medium)
    {
        FunctorGuard guardB(&arr8); // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(&arr8.size, &guardB, arr8.cap, 8);
    }

    if (idx != 0xFFFFFFFF) {
        Opaque_1403b94e0_elem* elem = (Opaque_1403b94e0_elem*)(&((unsigned long long*)arr8.data)[(uint64_t)idx]); // src: GUESS (medium)
        if (elem) {
            BSFixedString_ctor_b1040((void**)elem, (void* const*)(query + 0x50));
        }
    }

    bool res; // src: GUESS (medium)
    if (AnimationSystemUtils_GetClipInfoFromEvent_47910(this, &arr8, nodeId, &arr32) &&
        (unsigned char)AnimationSystemUtils::GetAnimationEndpoint(this, (MovementWeightedPoseTrack*)&arr32, outFirst, outSecond, outThird, outFourth, outFifth, outSixth, outSeventh)) {
        res = true;
    } else {
        res = false;
    }

    return res;
}

// sub_1403b96d0  name: TESForm::CollectMatchingRefs  // src: GUESS (confidence: low) (two scratch arrays filled from owner, predicate pair applied, arrays freed; purpose unclear)
// sub_1403b96d0: builds two scrap arrays, runs the 0x140547910 / 0x140548ec0 predicate pair, then frees both arrays.
bool Actor::CollectMatchingRefs(char* owner /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */, float* rangeFirst /* src: GUESS (low) */, Opaque_1403b96d0_a5* rangeSecond /* src: GUESS (low) */, Opaque_1403b96d0_a6* rangeThird /* src: GUESS (low) */, Opaque_1403b96d0_a7* rangeFourth /* src: GUESS (low) */, Opaque_1403b96d0_a8* rangeFifth /* src: GUESS (low) */, Opaque_1403b96d0_a9* rangeSixth /* src: GUESS (low) */, Opaque_1403b96d0_a10* rangeSeventh /* src: GUESS (low) */, unsigned int id /* src: GUESS (medium) */) {
    SKD_FN(1403b96d0);
    int entryCount = ((Struct_1403b96d0_owner*)owner)->idleCount;  // src: GUESS (medium)
    // two BSScrapArrays, each ONE object {head[2]; cap @+0x10; size block @+0x18}: arrA/capA/sizeA (retail rsp0-0x70,
    // size -0x58) and arrB/sizeB (rsp0-0x50, size -0x38)
    struct { unsigned long long h[2]; unsigned cap; unsigned pad; unsigned sz[2]; } scrapA = {{0, 0}, 0};  // src: GUESS (low)
    unsigned long long (&arrA)[2] = scrapA.h;  // src: GUESS (low)
    unsigned& capA = scrapA.cap;  // src: GUESS (low)
    unsigned& sizeA = scrapA.sz[0];  // src: GUESS (low)
    sizeA = 0;
    BSTArrayBase_ctor((char*)&sizeA);  // src: GUESS (low)
    void* argsA[2];  // src: GUESS (low)
    argsA[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    argsA[1] = &arrA;
    BSTArrayBase_InitialReserve(&sizeA, (void***)argsA, entryCount + 1, 8);  // src: GUESS (low)
    argsA[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    GetEventsFromIdles((Struct_1403b96d0*)owner, (clib::BSScrapArray<void>*)&arrA);
    void* argsB[2];  // src: GUESS (low)
    argsB[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    argsB[1] = &arrA;
    unsigned idx = BSTArrayBase_AddUninitialized(&sizeA, (IAllocatorFunctor*)argsB, capA, 8);  // src: GUESS (medium)
    argsB[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        BSFixedString_ctor_b1040((void**)(arrA[1] + 8ULL * idx), (void**)(ctx + 0x50));
    struct { unsigned long long h[2]; unsigned cap; unsigned pad; unsigned sz[4]; } scrapB = {{0, 0}, 0};  // src: GUESS (low)
    unsigned long long (&arrB)[2] = scrapB.h;  // src: GUESS (low)
    unsigned (&sizeB)[4] = scrapB.sz;  // src: GUESS (low)
    BSTArrayBase_ctor((char*)sizeB);
    bool result = AnimationSystemUtils_GetClipInfoFromEvent_47910(this, &scrapA, id, &scrapB)  // src: GUESS (medium)
            && (unsigned char)AnimationSystemUtils::GetAnimationEndpoint(this, (MovementWeightedPoseTrack*)(&scrapB), rangeFirst, (float*)rangeSecond, (float*)rangeThird, (float*)rangeFourth, (float*)rangeFifth, (float*)rangeSixth, (float*)rangeSeventh);
    char* cur = (char*)arrB[1];  // src: GUESS (medium)
    if (cur) {
        if (sizeB[0]) {
            unsigned remain = sizeB[0];  // src: GUESS (low)
            do {
                AnimationSystemUtils_UtilsClipData_dtor((long long)cur);
                cur += 0x20;
                --remain;
            } while (remain);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrapB);
        sizeB[0] = 0;
    }
    char* curA = (char*)arrA[1];  // src: GUESS (medium)
    if (curA) {
        if (sizeA) {
            unsigned remainA = sizeA;  // src: GUESS (low)
            do {
                BSFixedString_Release((clib::BSFixedString*)curA);
                curA += 8;
                --remainA;
            } while (remainA);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&arrA);
        sizeA = 0;
    }
    return result;
}

// sub_1403b9a20  name: TESIdleManager::GetClipInfoFromIdles  // src: GUESS (confidence: medium) (collects the event names of the idles and passes them to GetClipInfoFromEvent; stands among TESIdleManager's functions)
// sub_1403b9a20 -- (a1, a2, animSink, animId): gather the string fields of a2's form list into a scrap-allocated array (reserve a2->0x18
// entries, fill via sub_1403bb0e0), call sub_140547910(a1, &array, animId, animSink), then release every gathered string
// (sub_140eb1100 on each 8-byte element), free the array (sub_140ce11f0) and zero its size. Returns the callee's byte.
// Array layout (one 0x20-byte stack object): {pad @0, data @8, capacity @0x10, size @0x18}.
unsigned char Actor::sub_1403b9a20(Struct_1403b9a20* list /* src: GUESS (medium) */, Struct_140547a50* animSink /* src: GUESS (low) */, unsigned animId /* src: GUESS (low) */) {
    SKD_FN(1403b9a20);
    unsigned count = list->unk18;  // list entry count (a2->0x18) (src: GUESS (low))
    Arr arr;  // src: GUESS (high) scrap array of gathered strings
    arr.pad = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    Functor functor;  // src: GUESS (medium) allocator functor for reserve
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = &arr;
    BSTArrayBase_InitialReserve(&arr.size, (void***)&functor, count, 8);  // src: GUESS (low)
    GetEventsFromIdles((Struct_1403b96d0*)list, (clib::BSScrapArray<void>*)&arr);
    // sub_140547910 is TESForm::GetClipInfoFromEvent (comment use only)
    unsigned char result = AnimationSystemUtils_GetClipInfoFromEvent_47910(this, &arr, animId, animSink);  // src: GUESS (medium) callee's return byte
    clib::BSFixedString* cursor = (clib::BSFixedString*)arr.data;  // src: GUESS (high) walks the gathered string slots
    if (cursor) {
        for (unsigned remaining = arr.size; remaining; --remaining, ++cursor)  // src: GUESS (high) loop counter
            BSFixedString_Release(cursor);  // BSFixedString release
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    return result;
}

// sub_14041cd90  name: AiFormulas::GetActorDetectedTarget  // src: LE_MAP (?GetActorDetectedTarget@AiFormulas@@SAHPAVActor@@0MMW4RACE_SIZE@@HHMHH_NM22M222H22HAAM33@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.5)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14041cd90: float-heavy stat/damage calc; writes three float out-params and returns clamped int result.
int Actor::GetActorDetectedTarget(Actor* defender /* src: GUESS (low) */, float attackerVal /* src: GUESS (low) */, float defenderVal /* src: GUESS (low) */, int skillTier /* src: GUESS (low) */, int hitCount /* src: GUESS (low) */, int baseValue /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, int scalar /* src: GUESS (low) */, int levelPct /* src: GUESS (low) */, char noBonus /* src: GUESS (low) */, float weight /* src: GUESS (low) */, unsigned char rankA /* src: GUESS (low) */, unsigned char armorRank /* src: GUESS (low) */, float rawMult /* src: GUESS (low) */, unsigned char flagV /* src: GUESS (low) */, unsigned char isStaggered /* src: GUESS (low) */, int count /* src: GUESS (low) */, int bonusCount /* src: GUESS (low) */, char isPower /* src: GUESS (low) */, unsigned char enchantLevel /* src: GUESS (low) */, int kind /* src: GUESS (low) */, float* outDamage /* src: GUESS (low) */, float* outCost /* src: GUESS (low) */, float* outBonus /* src: GUESS (low) */) {
    SKD_FN(14041cd90);
    float defenderOut /* src: GUESS (low) */ = defenderVal;
    float attackerScaled /* src: GUESS (low) */ = attackerVal;
    float baseConst /* src: GUESS (low) */ = FLT(14209eb58);
    if (this && ((char*)this) == (char*)TESObjectREFR_pPlayerRefr)
        attackerScaled = FLT(1420a1180) * attackerVal + FLT(1420a1168);
    if (defender && ((char*)defender) == (char*)TESObjectREFR_pPlayerRefr)
        defenderOut = FLT(1420a1180) * defenderVal + FLT(1420a1168);
    BGSEntryPoint_HandleEntryPoint(0x39, (Obj*)defender, (char*)this, &defenderOut);

    float kindBonus /* src: GUESS (medium) */ = 0.0f;
    int blockedFlag /* src: GUESS (low) */ = isStaggered;
    if (kind == 1)
        kindBonus = FLT(14209fab8);
    else if ((float)kind == FLT(141b5be44))
        kindBonus = FLT(14209fad0);

    int flagV2 /* src: GUESS (low) */ = flagV;
    int rankInt /* src: GUESS (low) */ = rankA;
    float countF /* src: GUESS (low) */ = (float)(unsigned char)count;
    int baseSel /* src: GUESS (low) */ = 0;
    if (!noBonus)
        baseSel = baseValue;
    count = baseSel;

    float pre /* src: GUESS (low) */ = ((((countF * FLT(14209ed50) + 1.0f) + (float)isStaggered * FLT(14209ed38))
                  + (float)enchantLevel * FLT(14209faa0)) + kindBonus)
              * ((((FLT(14209ed80) - FLT(14209ed68)) * attackerScaled) * 0.01f) + FLT(14209ed68));

    float base /* src: GUESS (low) */;
    if (isPower)
        base = FLT(14209ed98) * FLT(14209eb70);
    else
        base = FLT(14209eb70);

    if ((((int)this->actorState1.lifeState & 0x1c0000) != 0 && ((int)this->actorState1.lifeState & 0x1c0000) != 0x140000)
        || ((defender->actorState1.lifeState & 0x1c0000) != 0 && (defender->actorState1.lifeState & 0x1c0000) != 0x140000))
    {
        base = base * FLT(14209edb0);
    }

    float q /* src: GUESS (low) */ = (base - threshold) / base;
    q = (q > 0.0f) ? q : 0.0f;
    float scaledPow /* src: GUESS (low) */ = crt_powf(q, FLT(14209edc8));
    float curveValue /* src: GUESS (low) */ = scaledPow;
    float curveNoHit /* src: GUESS (low) */ = scaledPow;
    if (hitCount <= 0 && kind != 1)
        curveNoHit = FLT(14209ebd0) * scaledPow;

    float clampedMult /* src: GUESS (low) */ = (rawMult > 0.0f) ? rawMult : 0.0f;
    float weightedBase /* src: GUESS (low) */ = (FLT(14209eba0) * weight + FLT(14209eb88)) * (clampedMult * (float)rankInt);

    float staggerBonus /* src: GUESS (low) */ = isStaggered ? FLT(14209edf8) : 0.0f;
    float staggerScale /* src: GUESS (low) */ = staggerBonus + 1.0f;
    float flagScale /* src: GUESS (low) */ = 1.0f;
    if (flagV2)
        flagScale = FLT(14209ebe8);

    float rawDamage /* src: GUESS (low) */ = ((float)(bonusCount * (int)FLT(14209eca8)) + flagScale * weightedBase) * (FLT(14209ec30) * curveNoHit) * staggerScale;
    float damageOut /* src: GUESS (low) */ = (rawDamage > 0.0f) ? rawDamage : 0.0f;
    *outDamage = damageOut;

    float mulFactor /* src: GUESS (low) */ = (float)flagV2 * FLT(14209ecf0) + (FLT(14209ecd8) * (float)rankInt + 1.0f);
    BGSEntryPoint_HandleEntryPoint(0x30, (Obj*)defender, (char*)this, &mulFactor);

    int scaleBits /* src: GUESS (low) */;
    if (isPower)
        scaleBits = INT(14209ec18);
    else
        scaleBits = INT(14209ec00);

    float levelScale /* src: GUESS (low) */;
    if (blockedFlag)
        levelScale = 0.0f;
    else
        levelScale = (100.0f - (float)levelPct) * 0.01f;

    float tierScale /* src: GUESS (low) */ = 1.0f;
    if (skillTier) {
        switch (skillTier) {
        case 1: tierScale = FLT(14209ee58); break;
        case 2: tierScale = FLT(14209ee70); break;
        case 3: tierScale = FLT(14209ee88); break;
        }
    } else {
        tierScale = FLT(14209ee40);
    }

    float scaleFactor /* src: GUESS (low) */ = *(float*)&scaleBits;
    float rawCost /* src: GUESS (low) */ = (((float)count * curveValue) * mulFactor)
              * ((float)scalar * scaleFactor + FLT(14209ecc0));
    rawCost = rawCost * levelScale;
    rawCost = rawCost * (FLT(14209ee10) * tierScale);
    float costOut /* src: GUESS (low) */ = (rawCost > 0.0f) ? rawCost : 0.0f;
    *outCost = costOut;

    float armorPenalty /* src: GUESS (low) */ = ((curveValue * pre) - (float)armorRank * defenderOut) * FLT(14209ebb8);
    float totalOut /* src: GUESS (low) */ = ((damageOut + baseConst) + costOut) + armorPenalty;
    *outBonus = armorPenalty;

    if (totalOut >= 1.0f)
        return totalOut;
    if (totalOut <= 0.0f)
        return totalOut;
    return 1;
}

// sub_14041de80  name: Actor::GetWarmthRating  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14041de80: warmth query - visits object via WarmthCalcFunc, then adds vfunc(0x4C) result.
float Actor::GetWarmthRating() {
    SKD_FN(14041de80);
    float warmthSum = 0.0f;  // src: GUESS (medium) accumulator for visitor result
    try {
        // resolve the container to visit, if any
        InventoryChanges* container = (InventoryChanges*)((WarmthGetFn)TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (medium) container lookup result
        if (container) {
            WarmthVisitor visitor;  // src: GUESS (high) visitor passed to VisitWornItems
            visitor.vtable = WarmthCalcFunc_vftable;
            visitor.warmth = 0.0f;
            container->VisitWornItems(&visitor);
            warmthSum = visitor.warmth;
        }
    } catch (...) {
        throw;
    }
    // add the base warmth from the ActorValueOwner subobject (at 0xB8): its vfunc slot 1 (offset 8, 0x4C arg)
    return ((float (*)(char*, unsigned int))(*(ActorValueOwner_vtbl**)&static_cast<ActorValueOwner&>(*this))->GetActorValue)((char*)(this) + 0xB8, 0x4C) + warmthSum;  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
}

// sub_1405d5aa0  name: Actor::DispelWornItemEnchantments  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d5aa0 -- build a stack visitor {vtbl DispelWornItemEnchantsVisitor, self+0xa0}; obj = sub_14022b2c0(); if (obj) sub_140237300(obj, &visitor).
void Actor::DispelWornItemEnchantments() {
    SKD_FN(1405d5aa0);
  Visitor visitor(((void**)((char*)(this) + 0xA0)));  // src: GUESS (high)
  InventoryChanges* obj = (InventoryChanges*)((long long (*)(char*))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (medium)
  if (obj != nullptr) {
    try { obj->VisitWornItems(&visitor); } catch (...) { throw; }
  }
}

// sub_1405d5af0  name: PreloadWornItemEnchants  // src: GUESS (confidence: medium) (fetches inventory changes for a ref, then runs VisitWornItems with a preload visitor vtable)
// sub_1405d5af0: calls sub_14022b2c0(a1); if non-null, visits it via sub_140237300 with the PreloadWornItemEnchantsVisitor vtable.
__int64 Actor::PreloadWornItemEnchants() {
    SKD_FN(1405d5af0);
    Opaque_1405d5af0_visitor* visitor;  // src: GUESS (medium) (PreloadWornItemEnchantsVisitor vtable, from header comment)
    InventoryChanges* invChanges;  // src: GUESS (medium) (passed as InventoryChanges this to VisitWornItems)
    try {
        visitor = (Opaque_1405d5af0_visitor*)PreloadWornItemEnchantsVisitor_vftable;
        invChanges = ((InventoryChanges* (*)(char* ref /* src: GUESS (low) */))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (low)
        if (invChanges) {
            // sub_140237300 is InventoryChanges::VisitWornItems
            invChanges->VisitWornItems(&visitor);  // src: GUESS (low) InventoryChanges::VisitWornItems
        }
        return (__int64)invChanges;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14066fc60  name: WeaponHandlerHelper::GetHandWeapon  // src: LE_MAP (?GetHandWeapon@WeaponHandlerHelper@@YAPBVTESObjectWEAP@@AAVActor@@ABW4WeaponHand@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.5)
// sub_14066fc60: dispatch on *a2 to a getter on a1->[0xF8], return result only if its byte at +0x1A is 0x29.
TESObjectWEAP* Actor::GetEquippedWeapon(int* selector /* src: GUESS (medium) */) {
    SKD_FN(14066fc60);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process)
        return nullptr;
    int mode = *selector;  // src: GUESS (medium)
    TESForm* form;  // src: GUESS (medium) (equipped object of the hand)
    if (mode) {
        if (mode != 1)
            return nullptr;
        form = (TESForm*)AIProcess_GetEquippedRightHand((char*)process);
    } else {
        form = (TESForm*)AIProcess_GetEquippedLeftHand((char*)process);
    }
    // Only accept the form if it is a weapon (formType 0x29).
    if (!form || form->formType != 0x29)
        return nullptr;
    return (TESObjectWEAP*)form;
}

// sub_14066ff80  name: Actor::InitHavok  // src: LE_MAP (?InitHavok@Actor@@UAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14066ff80: initializes actor/character physics world, ragdoll controller, and collision state
char Actor::InitCharacterPhysics() {
    SKD_FN(14066ff80);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process)
        return (char)(uintptr_t)((char*)process);
    uint8_t b = process->processLevel;  // src: GUESS (low)
    if (b > 1)
        return (char)(uintptr_t)((char*)process);

    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    bhkWorld* worldPtr;
    if (cell) {
        uint8_t cellStateRel = cell->cellState - 6;  // src: GUESS (low)
        if (cellStateRel > 1)
            return cellStateRel;
        worldPtr = cell->GetbhkWorld();  // src: GUESS (low)
    } else {
        worldPtr = nullptr;
    }

    uint32_t stageDelta = this->criticalStage - 2;
    if ((stageDelta & 0xFFFFFFFD) == 0)
        return stageDelta;

    bhkCharacterController* charCtrl;
    if (this->currentProcess) {
        charCtrl = AIProcess_GetCharController(this->currentProcess);
        if (charCtrl)
            ::BSTEventSource_UnregisterSink_c3be0((char*)&charCtrl->sinks, (unsigned long long)(&(*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this))));
    } else {
        charCtrl = nullptr;
    }

    u64 nodeFlags;
    NiNode* sceneNode = TESObjectREFR_Get3D2(this);
    sub_1406b8cb0(sceneNode, &nodeFlags);

    Struct_14066ff80_v10* dismemberExtra = (Struct_14066ff80_v10*)ExtraDataList_GetDismembermentExtra(&this->extraList);
    if (dismemberExtra && this->currentProcess) {
        uint32_t count = dismemberExtra->count;
        if (count) {
            size_t offset = 0;
            u64 rem = count;
            do {
                Struct_14066ff80_item* item = (Struct_14066ff80_item*)*(char**)((char*)dismemberExtra->entries + offset);
                NiNode* damageNode = AIProcess_GetDamageNode(this->currentProcess, item->limbIndex);
                NiNode* damageParent = damageNode->parent;
                FixedStr str(pLimbEnumNames[item->limbIndex]);
                if (!damageParent || damageParent->name.data != str.data) {
                    for (uint32_t i = 0; i < damageNode->children.freeIdx; ++i) {
                        NiNode* elem = (NiNode*)*(void**)&((void**)damageNode->children.data)[i];
                        if (elem)
                            bhkWorld_SetDisabled(elem, 1, 1, 1);
                    }
                }
                offset += 8;
                --rem;
            } while (rem);
        }
    }

    TESRace* raceRef = this->race;
    uint32_t baseLayer = 0x21;
    if (!raceRef || ((raceRef->data.flags >> 18) & 1) == 0)
        baseLayer = 8;

    uint32_t filterWord = 0;
    if (this->currentProcess) {
        bhkCharacterController* charCtrlAlt = AIProcess_GetCharController(this->currentProcess);
        if (charCtrlAlt) {
            uint32_t filterInfo;
            charCtrlAlt->GetCollisionFilterInfo((void*)&filterInfo);
            filterWord = filterInfo;
        }
    }
    uint32_t v83_lo = filterWord >> 16;

    if (!charCtrl) {
        if ((void*)this == TESObjectREFR_pPlayerRefr || !bUseCharacterRB_HAVOK || (raceRef && (((Struct_14066ff80_v19*)raceRef)->raceFlags & 1) != 0)) {
            Obj80 proxyInfo;
            this->BuildCharacterControllerInfo(proxyInfo.buf);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x5B0, 0x10, true);
            Struct_14066ff80_v26* proxyBlock = (Struct_14066ff80_v26*)(mem ? bhkCharProxyController_ctor(mem, proxyInfo.buf) : nullptr);
            charCtrl = (bhkCharacterController*)(proxyBlock ? (char*)&proxyBlock->controller : nullptr);
        } else {
            Obj79 rigidInfo;
            this->BuildCharacterControllerInfo(rigidInfo.buf);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x5B0, 0x10, true);
            charCtrl = (bhkCharacterController*)(mem ? bhkCharRigidBodyController_ctor(mem, rigidInfo.buf) : nullptr);
        }

        if (raceRef && this->data.objectReference) {
            if (((raceRef->data.flags >> 10) & 1) != 0)
                charCtrl->flags |= 0x10004000u;
            else
                charCtrl->flags &= 0xEFFFBFFFu;
        }

        volatile long* ctrlRef = (volatile long*)charCtrl;
        if (charCtrl)
            _InterlockedIncrement((volatile long*)&charCtrl->_refCount);
        this->currentProcess->SetCharController(&ctrlRef);
        bhkCharacterController_SetBSReference((char*)charCtrl, 0x3E8, (long long)this);

        if (Main_iSceneIsComplex)
            charCtrl->flags |= 0x100000u;
        else
            charCtrl->flags &= ~0x100000u;

        _bittestandset((long*)&charCtrl->flags, 21);

        if (this->currentProcess) {
            bhkRefObject* refObj = (bhkRefObject*)sub_140702650(this->currentProcess);
            if (refObj) {
                Struct_14066ff80_v29* refData = (Struct_14066ff80_v29*)*(char**)&refObj->referencedObject;
                Struct_14066ff80_v30* refExtra = (Struct_14066ff80_v30*)(refData ? (char*)&refData->collidable : nullptr);
                uint32_t refMask = (refData && refExtra) ? refExtra->filterInfo : 0;
                uint32_t filterWordOut;
                charCtrl->GetCollisionFilterInfo((void*)&filterWordOut);
                bhkWorldObject_SetCollisionFilter(refObj, (filterWordOut & 0xFFFF0000u) | (uint16_t)refMask);
            }
        }

        uint32_t postFilter = 0;
        if (this->currentProcess) {
            bhkCharacterController* postCtrl = AIProcess_GetCharController(this->currentProcess);
            if (postCtrl) {
                uint32_t postFilterInfo;
                postCtrl->GetCollisionFilterInfo((void*)&postFilterInfo);
                postFilter = postFilterInfo;
            }
        }
        v83_lo = postFilter >> 16;

        if (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), 0x400)) {
            charCtrl->wantState = 5;
            charCtrl->context.unk20 = 5;
        } else {
            uint32_t lifeMaskA = this->actorState1.lifeState & 0x1C0000u;
            charCtrl->wantState = (lifeMaskA == 0 || lifeMaskA == 0x140000u) ? 0 : 4;
            uint32_t lifeMaskB = this->actorState1.lifeState & 0x1C0000u;
            charCtrl->context.unk20 = (lifeMaskB == 0 || lifeMaskB == 0x140000u) ? 0 : 4;
        }

        if (Actor_IsHorse(this))
            charCtrl->flags |= 0x80000000u;
    } else {
        if (TESObjectREFR_Get3D2(this)) {
            BSFadeNode* fadeNode = (BSFadeNode*)TESObjectREFR_Get3D2(this);
            bhkCharacterController_RemoveCharConWorldObjFrom3D(fadeNode);
        }
    }

    SmartPtr penetrationRef;
    AIProcess* currentProc = this->currentProcess;
    if (!currentProc || !currentProc->GetRagdollPenetrationUtil(&penetrationRef.p)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkRagdollPenetrationUtil* penetrationUtil = (bhkRagdollPenetrationUtil*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0x10, true);
        RefObj* penetrationObj = penetrationUtil ? (RefObj*)penetrationUtil->Construct() : nullptr;
        penetrationRef.assign(penetrationObj);
        this->currentProcess->SetRagdollPenetrationUtil((long long*)&penetrationRef.p);
    }

    Opaque_14066ff80_v41* bodyImpl = (Opaque_14066ff80_v41*)charCtrl->GetBodyImpl();
    long long avObjRef = bhkWorldObject_GetAVObject(bodyImpl, 0);
    BSFadeNode* rootNode = (BSFadeNode*)TESObjectREFR_Get3D2(this);

    uint32_t layerBits;
    if ((((this->actorState1.lifeState & 0x3C000u) - 0xC000u) & 0xFFFEFFFFu) == 0) {
        layerBits = 0x21;
        if (rootNode)
            RagdollFurnitureListener_AddListenerToScene(g_pRagdollFurnitureListener, rootNode);
    } else {
        layerBits = baseLayer;
    }

    if (worldPtr && worldPtr->addBatchDepth > 0)
        charCtrl->flags |= 0x400000u;

    char shouldRagdoll = this->ShouldBeRagdolled();
    SmartPtr penetrationHold;
    if (shouldRagdoll) {
        AIProcess* procNow = this->currentProcess;
        if (procNow && procNow->GetRagdollPenetrationUtil(&penetrationHold.p)) {
            uint32_t v66_hi = 0;
            if (this->currentProcess) {
                bhkCharacterController* ctrlNow = AIProcess_GetCharController(this->currentProcess);
                if (ctrlNow) {
                    uint32_t filterNow;
                    ctrlNow->GetCollisionFilterInfo((void*)&filterNow);
                    v66_hi = filterNow >> 16;
                }
            }
            RefObj* penetrationBase = penetrationHold.p;
            BSFadeNode* fadeCast = (BSFadeNode*)((long long)this->Get3D2());
            bhkRagdollPenetrationUtil_Initialize((long long)penetrationBase, fadeCast, v66_hi);
            layerBits = 0x20;
        }
    }

    NiAVObject* avRoot = TESObjectREFR_Get3D2(this);
    bhkUtilFunctions::SetLayerAndGroup(avRoot, layerBits, v83_lo);

    uint8_t deadFlag = this->IsDead(true);

    if ((char*)avObjRef != (char*)rootNode) {
        bhkCharacterController_SetNiObject(charCtrl, rootNode);
        bhkWorld::SetMotion(rootNode, shouldRagdoll ? 1 : 4, 1, 0, 0);
    }

    if (this->currentProcess && (void*)this != TESObjectREFR_pPlayerRefr) {
        TESRace* raceAlt = this->race;
        if ((!raceAlt || ((raceAlt->data.flags >> 9) & 1) == 0) && !sub_1407022c0((char*)this->currentProcess)) {
            this->currentProcess->SetupPhantom(this);
        }
    }

    ((void (*)(char *, void *))(*(const Actor_vtbl**)this)->MoveHavok)((char*)this, nullptr);

    if (shouldRagdoll && !*(void**)ExtraDataList_GetSavedHavokData(&this->extraList) && !ExtraDataList_GetRagDollData(&this->extraList)) {
        Vec3 velocityVec = { 0.0f, 0.0f, kFloat_Neg1 };
        TESHavokUtilities_AddVelocity(rootNode, &velocityVec.x, true);
    }

    char animFlag = 0;
    IAnimationGraphManagerHolder_HasRagdoll(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &animFlag);
    if (!animFlag) {
        if (rootNode) {
            NiCollisionObject* collisionObj = (NiCollisionObject*)rootNode->FindCollisionObject();
            if (collisionObj)
                sub_1406c2c10((char*)collisionObj, deadFlag);
        }
        if (this->ShouldBeRagdolled())
            this->boolFlags &= ~0x100u;
        else
            this->boolFlags |= 0x100u;
    } else {
        Param84 stateParam = { 0, shouldRagdoll };
        sub_1406b7f70(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &stateParam);
        if (shouldRagdoll) {
            Param74 ragdollParam;
            ragdollParam.f0 = 0;
            ragdollParam.fa = 1;
            ragdollParam.f8 = 1;
            ragdollParam.f9 = deadFlag;
            Actor_RagdollInstant(this, &ragdollParam);
        }
    }

    LOADED_REF_DATA* loadData = this->loadedData;
    if (loadData)
        loadData->flags |= 1u;

    return ::sub_1406c1df0((char*)&charCtrl->sinks, (char*)&(*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this)));
}

// sub_1406709c0  name: Actor_ClearQueuedBlockLists  // src: GUESS (confidence: low) (Actor vtable slot 0xa2, CommonLib ClearQueuedBipedObjects; with a process at +0xF8 it drains the 42 block queues of the object at +0x268 and the one at +0x68)
// sub_1406709c0: each queue is a list of 0x88-byte blocks (16 pointer slots, next at +0x80):
//   +0x00 head block, +0x08 tail link, +0x10 last block, +0x18 free-block list, +0x20, +0x28 read cursor, +0x30 count.
// For each queue: sub_1406b77a0(queue, sub_1406eb550(process)), then pop every element (sub_14019adc0 on its slot),
// free every block (sub_140ce3eb0) and the free list, and reset the links. The 42 queues at (+0x268)+0x38 (stride
// 0x78) are only touched when non-empty; the one at (+0x68)+0x30 always.
void Actor::sub_1406709c0() {
    SKD_FN(1406709c0);
    AIProcess* proc = this->currentProcess;  // src: GUESS (medium)
    if (!proc)
        return;
    Struct_14021fd70* arg = (Struct_14021fd70*)sub_1406eb550((char*)proc);  // src: GUESS (low)
    Queue* q = (Queue*)((Struct_1406709c0_biped*)this->biped)->queues;  // src: GUESS (medium)
    for (s64 n = 0x2a; n != 0; --n) {  // src: GUESS (high)
        if (q->count != 0) {
            TransferQueueItems(q, arg);
            Drain(q);
        }
        q = (Queue*)((Struct_1406709c0_q*)q)->nextQueue;
    }
    Struct_1406709c0_owner* owner = (Struct_1406709c0_owner*)this->loadedData;  // src: GUESS (low)
    TransferQueueItems(&owner->handleList, sub_1406eb550((char*)this->currentProcess));
    Drain((Queue*)&this->loadedData->handleList);
}

// sub_140670e20  name: Actor::~Actor  // src: FO4_PDB (order: between 14066fca0 and 140671010; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 631, here 483)
void** Actor::Destruct_140670e20() {
    SKD_FN(140670e20);
    volatile long* refCountBlock;  // src: GUESS (medium)
    char* ownedHead;  // src: GUESS (low)
    char* ownedSlot1A0;  // src: GUESS (low)
    MovementControllerNPC* holder150;  // src: GUESS (medium)

    // Reset the vtable pointers to this class's layout before releasing members.
    (*(void**)this) = Actor_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = Actor_vftable_BSHandleRefObject;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = Actor_vftable_BSTEventSink;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = Actor_vftable_IAnimationGraphManagerHolder;
    *(void**)&static_cast<MagicTarget&>(*this) = Actor_vftable_MagicTarget;
    *(void**)&static_cast<ActorValueOwner&>(*this) = Actor_vftable_ActorValueOwner;
    *(void**)&static_cast<ActorState&>(*this) = Actor_vftable_ActorState;
    *(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this) = Actor_vftable_BSTEventSink_2;
    (*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this)) = Actor_vftable_BSTEventSink_3;
    (*(void**)&static_cast<IPostAnimationChannelUpdateFunctor&>(*this)) = Actor_vftable_IPostAnimationChannelUpdateFunctor;

    // Predestroy runs only if the object was not already flagged as released.
    if (!*(unsigned char*)&this->preDestroyed)
        this->Actor::Predestroy();

    DeleteCriticalSection((LPCRITICAL_SECTION)&this->physicsLock);

    // Drop our reference; free the shared block when the count hits zero.
    refCountBlock = (volatile long*)this->biped;
    if (refCountBlock && _InterlockedExchangeAdd(refCountBlock, -1) == 1) {
        BipedAnim_dtor((char*)refCountBlock);
        ((void (*)(void*, unsigned))operator_delete_sized)((void*)refCountBlock, 0x2778);
    }

    sub_1406e2bc0(&this->avStorage);

    // Release the owned buffer at +0x190 if it is in use.
    ownedHead = (char*)&this->addedSpells.data;
    if (*(int*)&this->addedSpells >= 0)
        ownedHead = ((char*)this->addedSpells.data);
    if (ownedHead) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->addedSpells);
        ownedSlot1A0 = (char*)&this->addedSpells.size;
        this->addedSpells.size = 0;
    } else {
        ownedSlot1A0 = (char*)&this->addedSpells.size;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();

    // Release the refcounted holder at +0x150; its slot 0 is the destroy-and-free call.
    holder150 = this->movementController;
    if (holder150 && _InterlockedExchangeAdd((volatile long*)&holder150->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const MovementControllerNPC_vtbl**)holder150)->__vecDelDtor)(holder150, 1);

    IPostAnimationChannelUpdateFunctor_dtor_c1b00(&(*(void**)&static_cast<IPostAnimationChannelUpdateFunctor&>(*this)));

    // Reset the vtable pointers again to the base-class layout as members are torn down.
    (*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this)) = BSTEventSink_bhkCharacterMoveFinishEvent_vftable;
    *(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this) = BSTEventSink_BSTransformDeltaEvent_vftable;
    *(void**)&static_cast<ActorState&>(*this) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0((void**)&static_cast<ActorState&>(*this));

    *(void**)&static_cast<ActorValueOwner&>(*this) = ActorValueOwner_vftable;
    MagicTarget_dtor_d0d60(&static_cast<MagicTarget&>(*this));

    // Tail call to base-class destructor.
    return this->TESObjectREFR::Destruct();
}

// sub_140671010  name: Actor::Predestroy  // src: COMMONLIB (vtable slot 0x3b: void Predestroy() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140671010: actor/character teardown and process-list cleanup
void Actor::Predestroy() {
    SKD_FN(140671010);
    TESActorBase* objectRef = (TESActorBase*)this->data.objectReference;  // src: GUESS (medium)
    if (objectRef && (objectRef->actorData.actorBaseFlags & 0x20) != 0) {
        this->RemoveFromHandleTable();
    }

    TagScope_140671010 tagScope(0x68);

    SoundHandle ambientSound;
    ExtraDataList_GetSound(&this->extraList, &ambientSound.id);
    if (BSSoundHandle_IsValid(&ambientSound.id)) {
        BSSoundHandle_NonForwardingRelease(&ambientSound.id);
    }

    SoundHandle weaponIdleSound;
    ExtraDataList_GetWeaponIdleSound(&this->extraList, &weaponIdleSound.id);
    BSSoundHandle_NonForwardingRelease(&weaponIdleSound.id);

    MovementControllerNPC* packageObj = this->movementController;  // src: GUESS (low)
    if (packageObj) {
        *(char**)&((TESPackage*)this->movementController) = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&packageObj->_refCount, -1) == 1) {
            ((void (*)(void*, unsigned int))(*(MovementControllerNPC_vtbl**)packageObj)->__vecDelDtor)(packageObj, 1);
        }
    }

    if ((this->formFlags & 0x4000) == 0) {
        if (g_pPlayer) {
            ((void (*)(char*, char*))sub_140776890)((char*)g_pPlayer, (char*)this);
        }
        if (g_pTESDataHandler && !(unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler)) {
            ProcessLists_RemoveReferenceMuzzleFlash((long long)ProcessLists_pInstance, this);
            MagicTarget_Dispel_d1390((char*)&static_cast<MagicTarget&>(*this), 1);

            unsigned int handleIndex = 0;  // src: GUESS (medium)
            ProcessLists* listObj = ProcessLists_pInstance;  // src: GUESS (medium)
            if (listObj->highActorHandles.size > 0) {
                do {
                    unsigned* handles = (unsigned int*)listObj->highActorHandles.data;
                    char* outRef = nullptr;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[handleIndex], &outRef);
                    ActorRefGuard guard;
                    Struct_140671010_refFound* refFound = (Struct_140671010_refFound*)outRef;  // src: GUESS (medium)
                    guard.p = (char*)refFound;
                    if (refFound && (char*)refFound != (char*)this) {
                        AIProcess_RemoveHeadTrackTarget((AIProcess*)(refFound->currentProcess), this);
                    }
                    ++handleIndex;
                    listObj = ProcessLists_pInstance;
                } while (handleIndex < listObj->highActorHandles.size);
            }

            PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (low)
            if (playerRef) {
                AIProcess* playerProcess = playerRef->currentProcess;
                if (playerProcess) {
                    AIProcess_RemoveHeadTrackTarget(playerProcess, this);
                    playerRef = g_pPlayer;
                    listObj = ProcessLists_pInstance;
                }
                if (playerRef) {
                    unsigned int curId = playerRef->autoAimActor;  // src: GUESS (low)
                    unsigned int outId;  // src: GUESS (low)
                    if (curId == *this->GetHandle(&outId)) {
                        PlayerCharacter* obj = g_pPlayer;  // src: GUESS (low)
                        obj->autoAimActor = (BSUntypedPointerHandle_16_10_hNull);
                        obj->bulletAutoAim.x = NiPoint3_ZERO;
                        obj->bulletAutoAim.y = g_HighProcessData_ctor_float;
                        obj->bulletAutoAim.z = g_HighProcessData_ctor_float_2;
                    }
                    listObj = ProcessLists_pInstance;
                }
            }

            ProcessLists_ReferDestructorNullOut((char*)listObj, this);
            ProcessLists_pInstance->NullOutTargetRef(this, true);
            ProcessLists_NullOutActorInCrimeList((char*)ProcessLists_pInstance, this);

            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            if (process) {
                unsigned char level = process->processLevel;  // src: GUESS (medium)
                if (level == 1 || level == 0) {
                    Actor_UnloadPermanentMagic(this);
                }
            }
            this->CheckSummonedActor(1);
        }

        if (this->combatController != nullptr) {
            this->StopCombat();
        }
        Actor_DeleteCastPowers(this);
        TESObjectREFR_TrySet3D(this, nullptr, false);
    }

    this->DestroyActorMover();

    if (g_pTESDataHandler && !(unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        long long* aiProc = (long long*)this->currentProcess;  // src: GUESS (medium)
        if (aiProc) {
            AIProcess_dtor(aiProc);
            ((void (*)(void* p, size_t size))operator_delete_sized)(aiProc, 0x140);
        }
    }

    this->currentProcess = nullptr;
    this->ClearMagicCasters();

    char* ptr198 = (char*)&this->addedSpells.data;  // src: GUESS (low)
    if (*(int*)&this->addedSpells >= 0) {
        ptr198 = ((char*)this->addedSpells.data);
    }
    if (ptr198) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->addedSpells);
        this->addedSpells.size = 0;
    }

    this->TESObjectREFR::Predestroy();
    *(unsigned char*)&this->preDestroyed = 1;

    char** slots = (char**)&this->selectedSpells[0];  // src: GUESS (low)
    u64 remaining = 4;  // src: GUESS (medium)
    do {
        if (*slots) {
            ((void (*)(char*, char))MagicItem_Unload)(*slots, 1);
        }
        ++slots;
        --remaining;
    } while (remaining);
}

// sub_1406713e0  name: Actor::Load3D  // src: COMMONLIB (vtable slot 0x6a: NiAVObject* Load3D(bool a_arg1) override)
// sub_1406713e0: per-actor update path (dispatch, conditional refresh, flag set, cleanup); returns the input-derived handle.
NiAVObject* Actor::Load3D(char backgroundLoading /* src: GUESS (medium) forwarded to TESObjectREFR::Load3D */) {
    SKD_FN(1406713e0);
    NiAVObject* loaded3D = this->TESObjectREFR::Load3D(backgroundLoading);  // src: GUESS (high) returned as result
    if (loaded3D) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium) current process handle
        if (process) {
            BGSBodyPartData* dispatchTarget = 0;  // src: GUESS (low) chosen update target
            if (BGSBodyPartData_pPlayerBodyPartData && ((char*)this) == (char*)TESObjectREFR_pPlayerRefr)
                dispatchTarget = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;
            if (!dispatchTarget) {
                if (this->race) {
                    dispatchTarget = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)this->race);
                    process = this->currentProcess;
                }
                if (!dispatchTarget)
                    dispatchTarget = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
            }
            AIProcess_StoreDamageNodes(process, (BSFadeNode*)loaded3D, dispatchTarget);
        }
        if (!this->IsDead(0)) {
            this->UpdateAwakeSound((BSFadeNode*)loaded3D);
            Struct_1406713e0_raceBase* raceBase;  // src: GUESS (low) race record used for thresholds
            TESBoundObject* objRef = this->data.objectReference;  // src: GUESS (medium) object reference
            if (objRef) {
                raceBase = ((Struct_1406713e0_objRef*)objRef)->race;
                *(char**)&this->race = (char*)raceBase;
            } else {
                raceBase = (Struct_1406713e0_raceBase*)this->race;
            }
            float threshold = raceBase->threshold;  // src: GUESS (medium) compared against a distance-like value
            if (threshold > 0.0f && this->GetHealthPercentage() < threshold) {
                if (!this->IsMountedBy((Actor*)(*(void**)&g_pPlayer)) ||
                    Actor_IsHorse(this)) {
                    NiObjectNET* fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
                    ((IAnimationGraphManagerHolder*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)))->SetGraphVariableBool(((Struct_1406713e0_fixedStrings*)fixedStrings)->injured, 1);
                } else {
                    PlayerCharacter_SetMountInjured((PlayerCharacter*)(*(void**)&g_pPlayer), 1);
                }
            }
            this->CastPermanentMagic(false, true, true, true);
            if (((char*)this) != (char*)TESObjectREFR_pPlayerRefr) {
                if (this->currentProcess)
                    sub_1407284e0((char*)this->currentProcess);
                this->ApplyPerksFromBase();
            }
        }
        if (!bActorSelfShadowing_Display)
            loaded3D->flags |= 0x800000u;
    }
    Actor* raceForm = (Actor*)(this->race);  // src: GUESS (medium) race form checked below
    if (raceForm && !TESRace_IsBeastRace((TESRace*)raceForm)) {
        AIProcess* process2 = this->currentProcess;  // src: GUESS (medium) current process handle
        if (process2) {
            Struct_1406c29a0* processState = (Struct_1406c29a0*)sub_1406eb550((char*)process2);  // src: GUESS (low) process state from handle
            sub_1406bd7e0(processState, 1);
        }
        sub_1406b7260(this);
    }
    if (!TESObjectREFR_GetEditorDead(this)) {
        NiAVObject* container = this->Get3D1(0);  // src: GUESS (low) container from vtable slot 0x6F
        BSShaderProperty_SetFlagRecurse((void**)container, 0x28, 1, 0);
    }
    return loaded3D;
}

// sub_1406715d0  name: Actor::Set3D  // src: COMMONLIB (vtable slot 0x6c: void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true) override)
// sub_1406715d0 — Actor::SetParentCell
void Actor::Set3D(NiAVObject* object /* src: GUESS (high) */, bool queue3DTasks /* src: COMMONLIB (a_queue3DTasks in Set3D prototype) */) {
    SKD_FN(1406715d0);
    bool had3D = this->Get3D2() != nullptr;  // src: GUESS (high)
    TESObjectREFR_Set3D(this, object, queue3DTasks);
    if (!object) {
        if (had3D) {
            void** slots = (void**)&this->magicCasters[0];  // src: GUESS (medium)
            for (s64 i = 4; i != 0; --i, ++slots) {
                MagicCaster* slotObj = (MagicCaster*)*slots;  // src: GUESS (medium)
                if (slotObj)
                    slotObj->ClearMagicNode();
            }
            if (((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
                this->actorState1.lifeState &= 0xFFFFFFFu;
                ((void (*)(char *, void *))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*this))->SetWeaponMagicDrawn)((char*)&static_cast<ActorState&>(*this), 0);
                this->boolFlags &= ~0x4000u;
            }
            SoundHandle_1406715d0 snd;  // src: GUESS (medium)
            snd.id = -1;
            snd.state = 0;
            unsigned int idx = 0;  // src: GUESS (medium)
            snd.flags = 0;
            BaseExtraList* extra = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium)
            ExtraDataList_GetCreatureAwakeSound(extra, &snd.id);
            BSSoundHandle_Stop(&snd.id);
            BSSoundHandle_NonForwardingRelease(&snd.id);
            ExtraDataList_SetCreatureAwakeSound((ExtraDataList*)extra, &snd);
            {
                ReadLockGuard guard((char*)&((ExtraDataList*)extra)->_lock);
                extra->RemoveExtra(0x98);
            }
            this->UnloadRaceData();
            this->boolFlags &= ~8u;
            AIProcess* proc = this->currentProcess;
            if (proc && proc->processLevel <= 1u)
                sub_140728730((char*)proc);
            Actor_EndDeferredKill((char*)this, 0);
            if (((char*)this) != ((char*)TESObjectREFR_pPlayerRefr) || (unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler)) {
                do {
                    this->SetSelectedSpell(idx++, 0);
                } while (idx < 4);
                this->SetSelectedPower(0);
                Actor_UnloadPermanentMagic(this);
            }
            RemoveExtraByType((char*)extra, 0xB5);
        }
    } else if (!had3D) {
        if (!this->IsDead(0)) {
            TESRace* race = this->race;  // src: GUESS (medium)
            float limit = race->data.injuredHealthPercent;  // src: GUESS (low)
            if (limit > 0.0f && this->GetHealthPercentage() < limit) {
                if (this->IsMountedBy(g_pPlayer) && !Actor_IsHorse(this)) {
                    PlayerCharacter_SetMountInjured(g_pPlayer, true);
                } else {
                    NiObjectNET* mgr = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (medium)
                    ((IAnimationGraphManagerHolder*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)))->SetGraphVariableBool(((Struct_1406713e0_fixedStrings*)mgr)->injured, 1);
                }
            }
            this->CastPermanentMagic(false, true, true, true);
            if (((char*)this) != ((char*)TESObjectREFR_pPlayerRefr)) {
                AIProcess* proc = this->currentProcess;
                if (proc)
                    sub_1407284e0((char*)proc);
                this->ApplyPerksFromBase();
            }
        }
    }

    unsigned int handle = this->cartHandle;  // src: GUESS (medium)
    unsigned int low = handle & 0xFFFFF;  // src: GUESS (low)
    Struct_1406715d0_entry* entry = (Struct_1406715d0_entry*)&BSPointerHandleManager_5_HandleEntries[4 * low];  // src: GUESS (low)
    unsigned int bits = entry->handleBits;  // src: GUESS (low)
    if ((bits & 0x4000000) != 0 && ((bits ^ handle) & 0x3F00000) == 0) {
        unsigned int* obj = (unsigned int*)entry->reference;  // src: GUESS (low)
        if ((obj[2] >> 11) == low) {
            if (this->Get3D2()) {
                int h = this->cartHandle;  // src: GUESS (low)
                TESObjectREFRSync_Add_04cf0(this, &h, 0);
                if (((char*)this) != (char*)g_pPlayer) {
                    NiAVObject* node = this->Get3D2();  // src: GUESS (medium)
                    if (node)
                        *(unsigned int*)&node->local.scale = 0x3F800000;
                }
            }
        }
    }
}

// sub_140671930  name: Actor::GetBoundMin  // src: COMMONLIB (vtable slot 0x73: NiPoint3 GetBoundMin() const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes a 3-float difference vector from a1->0xf8 record into a2; falls back to sub_1402eeec0.
float* Actor::GetBoundMin(float* outVec /* src: GUESS (medium) */) {
    SKD_FN(140671930);
  if (this->currentProcess && AIProcess_SetRefreshFlareFlags(this->currentProcess)) {
    Struct_140671930_procData* procData = (Struct_140671930_procData*)AIProcess_SetRefreshFlareFlags(this->currentProcess);  // src: GUESS (low) process record at 0xf8 of Actor
    volatile float* scratchX = &g_Actor_GetBoundMin_float;  // src: GUESS (low) scratch global store slot
    volatile float* scratchY = &g_Actor_GetBoundMin_float_2;  // src: GUESS (low) scratch global store slot
    volatile float* scratchZ = &g_Actor_GetBoundMin_float_3;  // src: GUESS (low) scratch global store slot
    float x = procData->boundCenterX;  // src: GUESS (low)
    float y = procData->boundCenterY;  // src: GUESS (low)
    float z = procData->boundCenterZ;  // src: GUESS (low)
    *scratchX = x;
    *scratchY = y;
    *scratchZ = z;
    float deltaX = x - procData->boundExtentX;  // src: GUESS (low)
    *scratchX = deltaX;
    float deltaY = y - procData->boundExtentY;  // src: GUESS (low)
    *scratchY = deltaY;
    float deltaZ = z - procData->boundExtentZ;  // src: GUESS (low)
    *scratchZ = deltaZ;
    outVec[0] = deltaX;
    outVec[1] = *scratchY;
    outVec[2] = *scratchZ;
    return outVec;  // src: GUESS (low)
  } else {
    // no process record: defer to the TESObjectREFR implementation
    this->TESObjectREFR::GetBoundMin(outVec);  // src: GUESS (low)
    return outVec;  // src: GUESS (low)
  }
}

// sub_140671a10  name: Actor::GetBoundMax  // src: COMMONLIB (vtable slot 0x74: NiPoint3 GetBoundMax() const override)
// sub_140671a10: vec3 accumulate from obj+0xF8 record into globals, or fallback to sub_1402eefc0; returns out.
void* Actor::GetBoundMax(void* outPos__p /* src: GUESS (high) */) {
    SKD_FN(140671a10);
    float* outPos = (float*)outPos__p;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && AIProcess_SetRefreshFlareFlags(process)) {
        // Record is re-fetched from the live field, as in the original access order.
        // Indices 6..11 are the float slots at byte offsets 0x18..0x2C.
        float* record = (float*)AIProcess_SetRefreshFlareFlags(this->currentProcess);  // src: GUESS (medium)
        g_Actor_GetBoundMax_float = record[6];
        g_Actor_GetBoundMax_float_2 = record[7];
        g_Actor_GetBoundMax_float_3 = record[8];
        g_Actor_GetBoundMax_float = g_Actor_GetBoundMax_float + record[9];
        g_Actor_GetBoundMax_float_2 = g_Actor_GetBoundMax_float_2 + record[10];
        g_Actor_GetBoundMax_float_3 = g_Actor_GetBoundMax_float_3 + record[11];
        outPos[0] = g_Actor_GetBoundMax_float;
        outPos[1] = g_Actor_GetBoundMax_float_2;
        outPos[2] = g_Actor_GetBoundMax_float_3;
        return outPos;  // src: GUESS (low)
    }
    this->TESObjectREFR::GetBoundMax(outPos);  // src: GUESS (low)
    return outPos;  // src: GUESS (low)
}

// sub_140671bf0  name: Actor::HasKeywordHelper  // src: COMMONLIB (vtable slot 0x48: bool HasKeywordHelper(const BGSKeyword* a_keyword) const override)
unsigned int Actor::HasKeywordHelper_140671bf0(BGSKeyword* keyword /* src: GUESS (high) */) {
    SKD_FN(140671bf0);
    // Base TESObjectREFR keyword check; the race lookup only runs when this misses.
    unsigned char baseHasKeyword = this->HasKeywordHelper_1402e6620(keyword);  // src: GUESS (low)
    if (keyword != nullptr && !baseHasKeyword) {
        TESRace* race = this->race;  // src: GUESS (medium)
        if (race) {
            BGSKeywordForm* raceKeywords = &static_cast<BGSKeywordForm&>(*race);  // src: GUESS (low)
            unsigned char raceHasKeyword = raceKeywords->HasKeyword(keyword);  // src: GUESS (medium)
            return (unsigned int)(unsigned char)(raceHasKeyword ? 1 : baseHasKeyword);
        }
    }
    return (unsigned int)(unsigned char)(baseHasKeyword);
}

// sub_1406722b0  name: Actor::UpdateRagdollShapes  // src: GUESS (confidence: low) (Actor: writes the end points of the shapes that slot 0x67 made, from the actor's bounds and weapon bones; CommonLib: Unk_68)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406722b0: updates actor/object bound capsule endpoints and hand/weapon bone world positions
void Actor::UpdateRagdollShapes() {
    SKD_FN(1406722b0);
    float out_val;  // src: GUESS (medium) (scratch output for bound query)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (field currentProcess)
    if (!process || !process->GetFaceTargetSourceNode()) {
        return;
    }

    long long processHandle = (long long)this->currentProcess->GetFaceTargetSourceNode();  // src: GUESS (low)
    unsigned short bone0Index = AIProcess_GetVerletCapsuleIndex(this->currentProcess, 0);  // src: GUESS (low)
    Vec3_1406722b0 upperPoint;  // src: GUESS (medium) (bone endpoint A)
    Vec3_1406722b0 lowerPoint;  // src: GUESS (medium) (bone endpoint B)

    if (bone0Index != 0xFFFF) {
        float x = this->data.location.x;
        float y = this->data.location.y;
        float z = this->data.location.z;
        lowerPoint.x = x;
        lowerPoint.y = y;
        lowerPoint.z = z;
        upperPoint.x = x;
        upperPoint.y = y;
        upperPoint.z = z;

        lowerPoint.z = lowerPoint.z + GetBoundOffset((char*)this);
        float off2 = GetBoundOffset((char*)this);  // src: GUESS (medium) (bound offset for lower endpoint)
        float heightValue = Actor_GetHeight(this);  // src: GUESS (low)
        upperPoint.z = ((heightValue - off2) + upperPoint.z) + fVerticalCapsuleOffset_Verlet;
        VerletSimulation_SetCapsuleEndpoints(g_ActorProcessManager_ctor_ptr, processHandle, bone0Index, (unsigned int*)&lowerPoint, (unsigned int*)&upperPoint);
    }

    typedef Obj_1406722b0* (__fastcall *VFunc378)(char*, void*);  // src: GUESS (medium) (vtable slot 0x378 signature)
    if (((Obj_1406722b0 * (*)(char *, void *))(*(const Actor_vtbl**)this)->Get3D1)((char*)this, nullptr)) {
        unsigned short bone1Index = AIProcess_GetVerletCapsuleIndex(this->currentProcess, 1);  // src: GUESS (low)
        if (bone1Index != 0xFFFF) {
            *(unsigned long long*)&upperPoint.x = 0;
            upperPoint.z = 0.0f;
            *(unsigned long long*)&lowerPoint.x = 0;
            lowerPoint.z = 0.0f;
            void* nodeName = (char*)FixedStrings_GetSingleton() + 0x48;  // src: GUESS (medium) (node name string in global table)
            Obj_1406722b0* root3D = ((Obj_1406722b0 * (*)(char *, void *))(*(const Actor_vtbl**)this)->Get3D1)((char*)this, nullptr);  // src: GUESS (medium) (3D root from vtable 0x378)
            if (Actor_GetCollisionBoxBounds(root3D, nodeName, &upperPoint.x, &lowerPoint.x, &out_val)) {
                VerletSimulation_SetCapsuleEndpoints(g_ActorProcessManager_ctor_ptr, processHandle, bone1Index, (unsigned int*)&upperPoint, (unsigned int*)&lowerPoint);
            }
        }

        unsigned short bone2Index = AIProcess_GetVerletCapsuleIndex(this->currentProcess, 2);  // src: GUESS (low)
        if (bone2Index != 0xFFFF) {
            *(unsigned long long*)&upperPoint.x = 0;
            upperPoint.z = 0.0f;
            *(unsigned long long*)&lowerPoint.x = 0;
            lowerPoint.z = 0.0f;
            void* nodeName = (char*)FixedStrings_GetSingleton() + 0x50;  // src: GUESS (medium) (node name string in global table)
            Obj_1406722b0* root3D = ((Obj_1406722b0 * (*)(char *, void *))(*(const Actor_vtbl**)this)->Get3D1)((char*)this, nullptr);  // src: GUESS (medium) (3D root from vtable 0x378)
            if (Actor_GetCollisionBoxBounds(root3D, nodeName, &upperPoint.x, &lowerPoint.x, &out_val)) {
                VerletSimulation_SetCapsuleEndpoints(g_ActorProcessManager_ctor_ptr, processHandle, bone2Index, (unsigned int*)&upperPoint, (unsigned int*)&lowerPoint);
            }
        }
    }
}

// sub_140672570  name: Actor::RemoveRagdollShapes  // src: GUESS (confidence: low) (Actor: takes the shapes of slot 0x67 out of the manager and sets the three indices to 0xFFFF; CommonLib: Unk_69)
// sub_140672570: if obj->+0xF8 is valid, notify via sub_140602200 and reset slots 0..2, then sub_140728e50(obj->+0xF8, 0).
void Actor::RemoveRagdollShapes() {
    SKD_FN(140672570);
  AIProcess* process = this->currentProcess;  // src: GUESS (medium) (the AIProcess held at +0xF8)
  if (process && process->GetFaceTargetSourceNode()) {
    NiAVObject* notifyTarget = this->currentProcess->GetFaceTargetSourceNode();  // src: GUESS (low) (result passed to the notify call)
    if (notifyTarget) {
      sub_140602200(g_ActorProcessManager_ctor_ptr, notifyTarget);
      // reset slots 0..2 to 0xFFFF
      sub_140728ea0((char*)this->currentProcess, nullptr, (char*)0xFFFF);
      sub_140728ea0((char*)this->currentProcess, (char*)1, (char*)0xFFFF);
      sub_140728ea0((char*)this->currentProcess, (char*)2, (char*)0xFFFF);
    }
    AIProcess_SetMiddleHigh_FaceTargetSourceNode((char*)this->currentProcess, nullptr);
  }
}

// sub_1406728b0  name: Actor::PlayPickUpSound  // src: COMMONLIB (vtable slot 0xa3: virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use))
// sub_1406728b0: RTTI-gated lookup of a type-indexed entry, then float-parameterised call sequence on self
void Actor::PlayPickUpSound(TESBoundObject* object /* src: GUESS (high) */, bool a_pickup /* src: COMMONLIB */, bool a_use /* src: COMMONLIB */) {
    SKD_FN(1406728b0);
  if (!object) return;
  Tmp1406728b0 t;
  t.v17 = -1;
  t.v18 = 0;
  t.v19 = 0;
  BGSPickupPutdownSounds* rtti = (BGSPickupPutdownSounds*)RTDynamicCast_a97da(object, 0, TESBoundObject_TypeDescriptor, BGSPickupPutdownSounds_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast result
  char* defaultSet = 0;  // src: GUESS (low) default-object lookup
  Struct_1406728b0_soundDesc* soundDesc = 0;  // src: GUESS (medium) sound descriptor
  int soundFormIndex = 0;  // src: GUESS (low) index into form table
  unsigned char kind = object->formType;  // src: GUESS (medium) form type byte
  // Non-use actions try the RTTI-cached descriptor first; otherwise fall back to the form-type switch
  if (!a_use && rtti) {
    if (a_pickup) {
      soundDesc = (Struct_1406728b0_soundDesc*)rtti->pickupSound;
      if (soundDesc) goto L22;
    } else {
      soundDesc = (Struct_1406728b0_soundDesc*)rtti->putdownSound;
      if (soundDesc) goto L23;
    }
  }
  switch (kind) {
    case 0x1a:
      soundFormIndex = (int)(a_pickup ^ 1) + 0x75;
      goto call154;
    case 0x1b:
      soundFormIndex = (int)(a_pickup ^ 1) + 0x77;
      goto call154;
    case 0x1e:
      soundFormIndex = (int)(a_pickup ^ 1) + 0x79;
      goto call154;
    case 0x29:
      soundFormIndex = (int)(a_pickup ^ 1) + 0x73;
      goto call154;
    default:
      if (kind == 0x2e && a_use) {
        soundDesc = ((Struct_1406728b0_soundDesc*)((AlchemyItem*)object)->data_138.consumptionSound);
      } else {
        defaultSet = (char*)BGSDefaultObjectManager_func();
        unsigned long long idx = (unsigned long long)a_pickup ^ 1ULL;  // src: GUESS (low) table index
        if (!defaultSet[idx + 0xc31]) return;
        soundDesc = (Struct_1406728b0_soundDesc*)*(char**)(defaultSet + 8 * idx + 0x3a8);
      }
      goto L22;
  }
call154:
  soundDesc = (Struct_1406728b0_soundDesc*)BGSDefaultObjectManager_GetDefaultObject(soundFormIndex);
L22:
  if (!soundDesc) return;
L23:
  char* soundObj = (char*)&soundDesc->soundDescriptor;  // src: GUESS (medium) sound object payload
  float posZ = this->data.location.z;  // src: GUESS (medium) this position
  float posY = this->data.location.y;  // src: GUESS (medium) this position
  float posX = this->data.location.x;  // src: GUESS (medium) this position
  BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) BSAudioManager singleton
  audioMgr->GetSoundHandle(&t.v17, soundObj, 0x11);
  BSSoundHandle_SetPosition_c99c0(&t.v17, posX, posY, posZ);
  NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium) actor 3D root
  BSSoundHandle_SetObjectToFollow(&t.v17, (NiNode*)root3D);
  BSSoundHandle_Play(&t.v17);
}

// sub_140672b90  name: Actor::AddDeathItems  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140672b90: iterates scrap array entries from inventory/container and dispatches virtual +0x2D0
void Actor::AddDeathItems() {
    SKD_FN(140672b90);
    TESObjectREFR* refr /* src: GUESS (high) */ = this;
    Actor* const self_ = (Actor*)refr;
    TagScope_140672b90 tag(0x68);
    TESBoundObject* refBase = self_->data.objectReference;  // src: GUESS (medium)
    Struct_140672b90_refData* refData = ((Struct_140672b90_refBase*)refBase)->deathItem;           // src: GUESS (medium) ; null -> nothing to add
    if (!refData)
        return;

    ScrapArray_140672b90 arr;
    {
        AllocFunctor func(&arr);
        BSTArrayBase_InitialReserve(&arr.base, (void***)&func, 0x10, 0x28);
    }

    // level/rank input for the leveled list roll
    unsigned short lootLevel = TESActorBaseData_func(((Struct_140672b90_objectReference*)self_->data.objectReference)->actorBaseData);  // src: GUESS (low)
    TESLeveledList_CalculateCurrentFormList((long long*)&refData->leveledList, lootLevel, 1, (long long)&arr, 0, 1);

    for (unsigned int i = 0; i < arr.base.size; ++i) {
        Entry* e = &arr.data[i];
        TESForm* obj = (TESForm*)e->obj;
        if (obj) {
            bool ok = obj->IsBoundObject();
            if (ok) {
                char* target = arr.data[i].obj;
                if (target) {
                    if (ContainerItemExtra_IsDefault(&arr.data[i].extra[0])) {
                        ((void (*)(char*, char*, void*, uint32_t, void*))(*(const Actor_vtbl**)(self_))->AddObjectToContainer)(
                            (char*)refr, target, nullptr, *(uint32_t*)&arr.data[i].count, nullptr);
                    } else {
                        ExtraDataList* item = (ExtraDataList*)(new HeapItem());
                        item->SetCount(arr.data[i].count);
                        ContainerItemExtra_AddToExtraDataList(&arr.data[i].extra[0], item, arr.data[i].obj);
                        ((void (*)(char*, char*, char*, uint32_t, void*))(*(const Actor_vtbl**)(self_))->AddObjectToContainer)(
                            (char*)refr, target, (char*)item, *(uint32_t*)&arr.data[i].count, nullptr);
                    }
                }
            }
        }
    }

    // post-loop cleanup on the actor's inventory owner
    Owner* owner = (Owner*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&refr->extraList);
    if (owner)
        InventoryChanges_InitScripts(owner);
}

extern "C" TESTopicInfo* TESObjectREFR_GetTopicInfoForPlayerGreeting(Actor* actor);  // 1402e01b0: the greeting it would say now
extern "C" bool TESTopic_HasBlockingOrExclusiveBranch(const TESTopic* topic);  // 1403efe60
extern "C" bool TESFurniture_QMustExitToTalk(const TESBoundObject* furniture);  // 14026e6e0: actors stand up to talk there
extern "C" TESObjectREFR* MenuTopicManager_GetActorIsInDialogue(MenuTopicManager* manager);  // 1405f06c0: who talks to the player now
extern "C" void CombatController_ShutdownCombat(CombatController* controller);  // 140562710
extern "C" void sub_140702600(AIProcess* process, bool isForceGreet, TESTopicInfo* topic);  // to be started later
extern "C" void AIProcess_SetHigh_TalkingToPC(AIProcess* process, bool value);  // 1406f51a0
extern "C" TESTopicInfo* sub_1406f6fe0(AIProcess* process);                    // the last greeting
extern "C" void AIProcess_SetHigh_LastGreeting(AIProcess* process, TESTopicInfo* greeting);  // 1406f7000
extern "C" void AIProcess_SetHigh_ExclusiveTimer(AIProcess* process, float seconds);  // 1406f7040: sets what sub_1406f7020 returns
extern "C" void sub_1406fe710(AIProcess* process, Actor* headtrackTarget);
extern "C" bool PlayerCharacter_TestAiControlledFromPos(PlayerCharacter* player);  // 140756b80
extern "C" void PlayerCharacter_AttemptYield(PlayerCharacter* player, bool value);  // 140755cb0
extern "C" void Actor_StartGreetingPlayer(Actor* actor, TESTopicInfo* greeting);  // 14067ded0
extern "C" void BSSoundHandle_SetSoundCategory(clib::BSSoundHandle* sound, const void* category, unsigned short fadeMilliseconds);  // 140cc9790

namespace {
const unsigned int kSpeechDone = 0x180;             // Actor::boolBits: the sound file and the voice file have ended
const unsigned int kForceGreetingPlayer = 0x1000;   // Actor::boolBits
const unsigned int kSitSleepMask = 0x3C000;         // ActorState1
const unsigned int kSitting = 0xC000;
const unsigned int kSleeping = 0x1C000;
const uint8_t kPackageType15 = 0x15;
const unsigned short kHelloSubtype = 0x4F;
const unsigned short kTopicInfoBit6 = 0x40;         // TOPIC_INFO_DATA::flags
const int kDialogueVoiceCategory = 136;             // index of the default object

struct DialogueAllocationTag {
    unsigned int previous = tls_memContext;
    __forceinline DialogueAllocationTag() { tls_memContext = 0x75; }
    __forceinline ~DialogueAllocationTag() { tls_memContext = previous; }
};

struct MovementControllerPointer {
    MovementControllerNPC* object;
    __forceinline explicit MovementControllerPointer(MovementControllerNPC* controller) : object(controller) {
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~MovementControllerPointer() {
        if (object && _InterlockedDecrement((volatile long*)&object->_refCount) == 0)
            delete object;
    }
};

__forceinline bool HasStoppedSpeaking(const Actor* actor) {
    return (actor->boolBits & kSpeechDone) == kSpeechDone && actor->voiceTimer <= 0.0f;
}

__forceinline bool IsGuardWithPackage15(const Actor* actor) {
    if (!(actor->boolBits >> 30 & 1) || !actor->currentProcess)
        return false;
    const TESPackage* package = actor->currentProcess->currentPackage.package;
    return package && package->packData.packType == kPackageType15;
}

__forceinline bool IsInFurniture(const Actor* actor) {
    const unsigned int state = actor->actorState1.lifeState & kSitSleepMask;
    return state == kSitting || state == kSleeping;
}

// Whether the greeting the actor is saying can open the conversation, so that it need not start a new one.
// sub_1403efe60  name: TESTopic::HasBlockingOrExclusiveBranch  // src: GUESS (confidence: medium) (tests flags 2 and 4 of the owner branch at +0x38; greeting and dialogue menu start use it)
__forceinline bool CanContinueGreeting(Actor* actor, TESTopicInfo* current, TESTopicInfo* next) {
    if (!next || !current || (current != next && current->parentTopic))
        return false;
    if (actor->GetExclusiveBranch() || (next->parentTopic && TESTopic_HasBlockingOrExclusiveBranch(next->parentTopic))) {
        if (next->data.flags & kTopicInfoBit6)
            return false;
        return sub_1406f7020(actor->currentProcess) > 0.0f;
    }
    if (current == next)
        return AIProcess_GetGreetingTimer(actor->currentProcess) > 0.0f;
    if (current->parentTopic && TESTopic_HasBlockingOrExclusiveBranch(current->parentTopic))
        return false;
    const TESTopic* currentTopic = current->parentTopic;
    const TESTopic* nextTopic = next->parentTopic;
    if (currentTopic != nextTopic) {
        const bool areBothHellos = nextTopic && nextTopic->data.subtype == kHelloSubtype && currentTopic &&
                                   currentTopic->data.subtype == kHelloSubtype;
        if (!areBothHellos)
            return false;
    }
    return !HasStoppedSpeaking(actor);
}

// The greeting was a voice in the world; from now on it belongs to the dialogue.
__forceinline void MoveVoiceToDialogueCategory(AIProcess* process) {
    clib::BSSoundHandle voice = *reinterpret_cast<clib::BSSoundHandle*>(AIProcess_GetSoundHandle(process, 0));
    if (!BSSoundHandle_IsValid((int*)&voice))
        return;
    BGSDefaultObjectManager* defaults = BGSDefaultObjectManager_func();
    const char* category = nullptr;
    if (defaults->objectInit[kDialogueVoiceCategory])
        category = (const char*)defaults->objects[kDialogueVoiceCategory];
    BSSoundHandle_SetSoundCategory(&voice, category ? category + 0x30 : nullptr, 100);  // its BSISoundCategory part
}

__forceinline bool StartConversationByGreeting(Actor* actor, TESTopicInfo** greeting) {
    TESTopicInfo* current = sub_1406f6fe0(actor->currentProcess);
    TESTopicInfo* next = TESObjectREFR_GetTopicInfoForPlayerGreeting(actor);
    *greeting = next;
    const bool continues = CanContinueGreeting(actor, current, next);
    if (continues) {
        MoveVoiceToDialogueCategory(actor->currentProcess);
    } else {
        actor->StopCurrentDialogue();
        AIProcess_SetHigh_ExclusiveTimer(actor->currentProcess, fAIExclusiveGreetingTimer);
        AIProcess_SetGreetingTimer((char*)actor->currentProcess, fAIGreetingTimer);
    }
    MenuTopicManager* topics = reinterpret_cast<MenuTopicManager*>(MenuTopicManager_pInstance);
    return topics->Initialize(actor, 0, continues ? current : next, continues);
}

__forceinline void PrepareForConversation(Actor* actor, TESTopicInfo* greeting, bool isForceGreet, bool isGuardWithPackage15) {
    if (greeting)
        AIProcess_SetHigh_LastGreeting(actor->currentProcess, greeting);
    AIProcess_ModDialogueTime((char*)actor->currentProcess, fAIInDialogueModewithPlayerTimer);
    sub_1406fe710(actor->currentProcess, g_pPlayer);
    if (Actor_IsOnHorse(actor)) {  // rides, or is ridden
        unsigned int handle;
        refhandle::ReferencePointer mount;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(Actor_GetMountHandle(actor, &handle), (char**)&mount);
        Actor_ClearPath(static_cast<Actor*>(mount.object));
    }
    if (isForceGreet) {
        g_pPlayer->InterruptCast(true);
        if (isGuardWithPackage15)
            PlayerCharacter_AttemptYield(g_pPlayer, true);
    }
    if (BGSScene* scene = actor->GetCurrentScene())
        BGSScene_EvaluateOutsideActorAction((Actor*)scene, actor, 2, false);
    MovementControllerPointer controller(actor->movementController);
    if (controller.object)
        controller.object->SetSprinting(0);
}

__forceinline void LeaveConversation(Actor* actor, TESTopicInfo* greeting, bool begin, bool hasStarted) {
    const float awareTimer = AIProcess_GetAwarePlayerTimer(actor->currentProcess);
    const float elapsed = AIProcess_GetAwarePlayerTimer(actor->currentProcess);
    AIProcess_ModDialogueTime((char*)actor->currentProcess, awareTimer - elapsed);
    AIProcess_SetHigh_TalkingToPC(actor->currentProcess, false);
    if (begin)
        sub_1406fe710(actor->currentProcess, g_pPlayer);
    else
        AIProcess_ClearDialogHeadTrackTarget(actor->currentProcess, true);
    actor->emotionType = 0;
    actor->emotionValue = 0;

    if (!hasStarted && HasStoppedSpeaking(actor)) {
        // Nothing to talk about: say a plain hello.
        DialogueMenuUtils_CloseMenu();
        if (!greeting)
            greeting = BGSStoryTeller_GetRunningQuestTopicInfo(BGSStoryTeller_pInstance, 7, kHelloSubtype, actor, (long long)g_pPlayer, 0, 0);
        Actor_StartGreetingPlayer(actor, greeting);
    } else {
        AIProcess_CheckforNewPackage((long long*)actor->currentProcess, actor, true);
    }
    actor->boolBits &= ~kForceGreetingPlayer;
    if (HasStoppedSpeaking(actor)) {
        BGSScene* scene = actor->GetCurrentScene();
        if (scene && scene->isPaused)
            BGSScene_EvaluateOutsideActorAction((Actor*)scene, actor, 2, true);
    }
}
}  // namespace

// sub_140672e30  name: Actor::SetDialogueWithPlayer  // src: COMMONLIB (vtable slot 0x41: bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic) override)
// Begins or ends the actor's conversation with the player. A greeting the actor is already saying goes on as the
// opening line if it fits. Returns false if a forced greeting is impossible now or has to wait until the actor stands.
unsigned int Actor::SetDialogueWithPlayer_140672e30(bool begin, bool isForceGreet, TESTopicInfo* topic) {
    SKD_FN(140672e30);
    DialogueAllocationTag tag;
    if (isForceGreet) {
        if (PlayerCharacter_TestAiControlledFromPos(g_pPlayer) || g_pPlayer->IsOnMount())
            return false;
        StopCurrentDialogue();
    }
    unsigned int handle;
    refhandle::ReferencePointer furniture;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetOccupiedFurniture(currentProcess, &handle), &furniture);
    const bool isGuardWithPackage15 = IsGuardWithPackage15(this);
    if (begin)
        currentProcess->ClearQueueofGreetings();  // empties the queue of greetings
    MenuTopicManager* topics = reinterpret_cast<MenuTopicManager*>(MenuTopicManager_pInstance);
    if (isForceGreet && MenuTopicManager_GetActorIsInDialogue(topics) && !isGuardWithPackage15)
        return false;
    if (!Get3D2()) {
        sub_140702600(currentProcess, isForceGreet, topic);
        return false;
    }
    if (furniture.object && TESFurniture_QMustExitToTalk(furniture.object->data.objectReference) && !Actor_IsOnHorse(this) && IsInFurniture(this)) {
        InitiateGetUpPackage();
        sub_140702600(currentProcess, isForceGreet, topic);
        return false;
    }

    bool hasStarted = true;
    TESTopicInfo* greeting = nullptr;
    if (begin) {
        AIProcess_SetHigh_TalkingToPC(currentProcess, true);
        if (combatController)
            CombatController_ShutdownCombat(combatController);
        if (isForceGreet) {
            greeting = topic ? topic : this->GetTopicInfoForPlayerGreeting();
            hasStarted = reinterpret_cast<MenuTopicManager*>(MenuTopicManager_pInstance)->Initialize(this, 1, greeting, false);
            DispelAlteredStates(-1);
        } else {
            hasStarted = StartConversationByGreeting(this, &greeting);
        }
    }
    if (begin && hasStarted)
        PrepareForConversation(this, greeting, isForceGreet, isGuardWithPackage15);
    else
        LeaveConversation(this, greeting, begin, hasStarted);
    TESForm_SetHasSpokenFlag(this, true);
    return true;
}

// sub_140673760  name: Actor::CanUseIdle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140673760 -- walk a2 up its +0x38 parent chain to the root; get the container sub_1403b8da0(DAT_1421a05f0, self->+0x40); return true if the
// root appears among its two element lists (count +0x14 via sub_14024aee0(c, i), count +0x34 via sub_14024aee0(c+0x20, i)).
long long Actor::CanUseIdle(long long node /* src: GUESS (low) */) {
    SKD_FN(140673760);
  if (node != 0) {
    // climb the +0x38 parent chain until the root is reached
    Struct_140673760_link* link = ((Struct_140673760_node*)node)->parent;  // src: GUESS (medium)
    long long walk;                                // src: GUESS (medium)
    while (walk = (long long)link, walk != 0) {
      node = walk;
      link = ((Struct_140673760_node*)walk)->parent;
    }
    link = (Struct_140673760_link*)TESIdleManager_GetIdleAnimRoot_b8da0(TESIdleManager_pInstance, (long long)this->data.objectReference);
    if (link != 0) {
      unsigned idx2 = 0;  // src: GUESS (medium)
      unsigned idx1 = 0;  // src: GUESS (medium)
      if (((NiTLargePrimitiveArray*)link)->_freeIdx != 0) {
        do {
          walk = NiFormArray_GetFormAt((long long)link, idx1);
          if (walk == node) return 1;
          idx1++;
        } while (idx1 < ((NiTLargePrimitiveArray*)link)->_freeIdx);
      }
      if (link->otherIdleCount != 0) {
        do {
          walk = NiFormArray_GetFormAt((long long)&link->otherIdles, idx2);
          if (walk == node) return 1;
          idx2++;
        } while (idx2 < (unsigned int)link->otherIdleCount);
      }
    }
  }
  return 0;
}

// sub_140673820  name: Actor::GetHeading  // src: COMMONLIB (vtable slot 0xa4: virtual float GetHeading(bool a_ignoreRaceSettings) const)
// sub_140673820: returns angle at +0x50, optionally adding +0x4C and wrapping to [0, 2*pi]
float Actor::GetHeading(bool raw) {
    SKD_FN(140673820);
    Actor* p = this;
    float result = p->data.angle.z;
    if (!raw) {
        TESRace* sub = p->race;
        if (sub && static_cast<uint8_t>((sub->data.flags >> 9) & 1)) {
            result += p->data.angle.y;
            while (result < 0.0f) {
                result += kFloat_6p283185;
            }
            while (result > kFloat_6p283185) {
                result += kFloat_Neg6p283185;
            }
        }
    }
    return result;
}

// sub_1406740b0  name: Actor::SetHeading  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406740b0 -- (self, float angle in xmm1): for an actor whose flags (+0xc8 & 0x1e00000) are one of 0, 0x800000,
// 0x1000000, 0xe00000, or 0xc00000 with (+0xc8 & 0x3c000), and which is not (self+0xf8 != 0 with +0xc8 & 0xe000000):
// wrap the angle into [0, 2pi], then when the object at +0x1f8 has bit 9 of its +0x108 flags: wrap (angle - self[0x50])
// into [-pi, pi] and call sub_1402f0da0(self, that); otherwise sub_1402f0e20((TESObjectREFR*)self, angle).
void Actor::SetHeading(float angle /* src: GUESS (high) */) {
    SKD_FN(1406740b0);
  unsigned flags = this->actorState1.lifeState;  // src: GUESS (medium) (+0xc8 actor flags)
  unsigned moveMask = flags & 0x1e00000;  // src: GUESS (low)
  if (!(moveMask == 0 || moveMask == 0x800000 || moveMask == 0x1000000 || moveMask == 0xe00000 || (moveMask == 0xc00000 && (flags & 0x3c000) != 0)))
    return;
  if (this->currentProcess != nullptr && (flags & 0xe000000) != 0) return;
  for (; angle < 0.0f; angle = angle + kFloat_6p283185) {}
  for (; angle > kFloat_6p283185; angle = angle + kFloat_Neg6p283185) {}
  TESRace* raceData = this->race;  // src: GUESS (medium) (this->race)
  if (raceData && ((raceData->data.flags >> 9) & 1)) {
    float headingDelta = angle - this->data.angle.z;  // src: GUESS (medium) (angle minus this heading)
    for (; headingDelta < kFloat_Neg3p141593; headingDelta = headingDelta + kFloat_6p283185) {}
    for (; headingDelta >= kFloat_3p141593; headingDelta = headingDelta + kFloat_Neg6p283185) {}
    TESObjectREFR_SetAngleOnReferenceY((void**)this, headingDelta);  // TESObjectREFR::SetHeading (wrapped delta relative to heading)
  } else {
    this->SetAngleOnReferenceZ(angle);  // TESObjectREFR::SetAngleOnReferenceZ (absolute angle)
  }
}

// sub_140674540  name: Actor::IsAllowedToSwim  // src: FO4_PDB (order: between 1406742a0 and 1406746d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 242, here 247)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140674540 -- effective boolean from state flags (+0x108 of obj1f8) and linked-ref chain
unsigned char Actor::IsAllowedToSwim() {
    SKD_FN(140674540);
  unsigned f = this->race->data.flags;
  unsigned shiftedFlags = f >> 6;
  unsigned char r = (unsigned char)shiftedFlags & 1;
  if (Bit(((Struct_140674540_this*)((long long*)this))->boolBits, 0x12) ||
      ((!Bit(f, 8) && r != 0) && !Bit(f, 7))) {
    return 1;
  }
  char c = this->IsInCombat();  // src: GUESS (confidence: medium) (read off the code: vcall Actor)
  AIProcess* actorProcess = (AIProcess*)(long long)this->currentProcess;
  if (c == 0 && ((actorProcess == 0 || actorProcess->currentPackage.package == nullptr) || actorProcess->currentPackage.package->packData.packType != 0x15)) {
    if (r != 0 && actorProcess != 0) {
      Struct_140674540_l4* packageSlot = (Struct_140674540_l4*)&actorProcess->currentPackage;
      if (actorProcess->currentPackage.package == nullptr) packageSlot = 0;
      if (packageSlot != 0) return (unsigned char)(packageSlot->flags >> 0x12) & 1;
    }
  } else if ((long long)this->combatController != 0) {
    unsigned g = this->race->data.flags;
    if (!Bit(g, 6) || ((~(unsigned char)(g >> 0xB)) & 1) == 0) {
      if (CombatController_IsFleeing((void*)(long long)this->combatController) == 0) r = 0;  // retail 0x1406745f2: rcx = self+0x160
    }
  }
  return r;
}

// sub_1406747f0  name: Actor::IsInMidair  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406747f0 -- fetches an owner ref via sub_1406d3890(a,&ref); true only if the ref's +0xf8 handle resolves
// (sub_140722110) to an object whose state (sub_140b97880 on +0x1e0) equals 2. The ref is released on exit.
unsigned char Actor::IsInMidair() {
    SKD_FN(1406747f0);
  unsigned char isMidair = 0;  // src: GUESS (high) return flag
  RefG ownerRef;  // src: GUESS (medium) holds the owner ref
  ownerRef.ref = 0;
  if (this->GetControllingActor((Actor**)&ownerRef.ref)) {
    if (((Struct_1406747f0_ref*)ownerRef.ref)->currentProcess != 0) {
      bhkCharacterController* handleTarget = AIProcess_GetCharController((AIProcess*)((Struct_1406747f0_ref*)ownerRef.ref)->currentProcess);  // src: GUESS (low) object resolved from handle
      if (handleTarget != 0) {
        if (hkpCharacterContext_getState((long long)&handleTarget->context) == 2) {
          isMidair = 1;
          return isMidair;  // src: GUESS (low)
        }
      }
    }
    isMidair = 0;
  }
  return isMidair;  // src: GUESS (low)
}

extern "C" __declspec(thread) unsigned char tls_saveLoad;  // module TLS +0x5d8
// the retail call passes the process and the actor only
static __forceinline void ForgetPackageData_140674b90(AIProcess* process, Actor* actor) {
    ((void (*)(AIProcess*, Actor*))AIProcess_ClearCurrentDataforProcess)(process, actor);
}
static __forceinline bool TestBit_140674b90(unsigned int flags, unsigned int bit) {
    return ((flags >> bit) & 1) != 0;
}

// sub_140674b90  name: Actor::SetCurrentScene  // src: COMMONLIB (vtable slot 0x4b: void SetCurrentScene(BGSScene* a_scene) override)
// sub_140674b90: TLS-tagged state dispatch on (a1 object, a2 request); restores tag on exit.
// body: MUDCRAB (unmapped/support/Actor_674b90.cpp)
void Actor::SetCurrentScene_140674b90(BGSScene* scene /* src: GUESS (high) */) {
    SKD_FN(140674b90);
    TagScope_140677000 scope(0x73);
    if (!TestBit_140674b90(pSaveLoadGame->globalFlags, 1) && !tls_saveLoad) {
        this->boolFlags &= ~1u;
    }
    if (!scene) {
        *(int*)&this->emotionType = 0;
        *((int*)&this->emotionType + 1) = 0;
        if (this->currentProcess) {
            this->currentProcess->ClearScriptHeadTrackTarget(0);
            sub_1406fe770((char*)this->currentProcess);
            if (AIProcess_CheckforNewPackage((long long*)this->currentProcess, this, 1))
                ForgetPackageData_140674b90(this->currentProcess, this);
            AIProcess_SetProcedureEvalTimer((char*)this->currentProcess, 0.0f);
        }
        if (TestBit_140674b90(this->boolBits, 3) && this->GetCurrentScene()->isRandomScene)
            this->EndDialogue();
        this->boolBits &= ~8u;
    } else {
        if (this->IsInCombat() && !this->IsIgnoringCombat()) {
            BGSScene_EvaluateOutsideActorAction((Actor*)scene, this, 1, false);
        } else if (this->currentProcess && AIProcess_QTalkingtoPC((char*)this->currentProcess)) {
            BGSScene_EvaluateOutsideActorAction((Actor*)scene, this, 2, false);
        } else if (this->currentProcess) {
            TESPackage* const package = (TESPackage*)this->currentProcess->GetPackageThatIsRunning();
            if (package && package->packData.packType == 0x18)
                BGSScene_EvaluateOutsideActorAction((Actor*)scene, this, 3, false);
        }
        if (!scene->isPlaying)
            return;
        if (!TestBit_140674b90(scene->flags, 4))
            this->boolFlags &= ~0x10u;
        this->boolBits |= 8u;
    }
    ExtraDataList_SetSceneExtra((long long)(&this->extraList), scene);
    ((void (*)(void*, unsigned int))(*(const Actor_vtbl**)(this))->AddChange)(this, 0x80000000u);
}

// sub_140674f90  name: Actor::GetIntimidatedbyPlayer  // src: LE_MAP (?GetIntimidatedbyPlayer@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140674f90 -- time-stamp validity: with t = *(self+0x184) (0x7fffffff = invalid) and not flag bit 10 of +0x204:
// true when (((DAT_14324417c << 4) | DAT_1420b6ec8) << 9 | (signed char)DAT_143244178) <= t, else invalidate (t = 0x7fffffff)
// and return false.
bool Actor::GetIntimidatedbyPlayer() {
    SKD_FN(140674f90);
  unsigned stamp = this->intimidateBribeDayStamp;  // src: GUESS (medium) (day stamp held at +0x184)
  if (stamp != 0x7fffffff && !((this->boolFlags >> 10) & 1)) {  // 0x7fffffff marks the stamp invalid
    unsigned now = (((g_ProcessLists_UpdateProcessLists_int_2 << 4) | g_ProcessLists_UpdateProcessLists_int) << 9) | (unsigned)(int)g_ProcessLists_UpdateProcessLists_flag;  // src: GUESS (medium) (current day stamp built from globals)
    if (now <= stamp) return true;
    this->intimidateBribeDayStamp = 0x7fffffff;  // invalidate expired stamp
  }
  return false;
}

// sub_1406754b0  name: Actor::IsTalking  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::IsTalking: the condition IsTalking gives its result; false only if both bits are set and the voice timer has run out)
// sub_1406754b0 -- true unless (flags@0xe8 & 0x180) == 0x180 and the float at +0x110 is <= 0.
bool Actor::CanSpeak() {
    SKD_FN(1406754b0);
  return (this->boolBits & 0x180) != 0x180 || this->voiceTimer > 0.0f;
}

// sub_140675d00  name: Actor::TryChangeSkyCellActorsProcessLevel  // src: COMMONLIB (vtable slot 0x93: bool TryChangeSkyCellActorsProcessLevel() override)
// sub_140675d00: conditional state transition on a1 (owner at +0x60); returns 1 on the handled paths, 0 otherwise.
bool Actor::TryChangeSkyCellActorsProcessLevel() {
    SKD_FN(140675d00);
  TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
  bool notInSkyCell = true;  // src: GUESS (low)
  Actor* actorArg = 0;  // src: GUESS (low)
  if (cell) {
    TESWorldSpace* worldSpaceNow = (g_tes)->worldSpace;  // src: GUESS (low)
    TESObjectCELL* skyCell = worldSpaceNow ? worldSpaceNow->GetSkyCell() : 0;  // src: GUESS (medium)
    if (cell == skyCell && !Actor_OutsideSkyCellRange(this))  // src: GUESS (low)
      notInSkyCell = false;
  }
  NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium)
  if (node3D && !this->IsMountedBy((Actor*)(*(void**)&g_pPlayer)) && (notInSkyCell || !cell || !TES_IsCellLoaded((long long)(g_tes), cell /* src: GUESS (low) */, 1))) {
    TESObjectREFR_TrySet3D(this, 0, false);
    goto L15;
  }
  node3D = this->Get3D2();
  if (!node3D && !notInSkyCell && !((bool (*)(char* a, char* b))ModelLoader_IsReferenceQueued)((char*)(*(long long*)&ModelLoader_pInstance), (char*)this) && cell && TES_IsCellLoaded((long long)(g_tes), cell /* src: GUESS (low) */, 1)) {
    Opaque_140675d00_data* dataHandle = ((Opaque_140675d00_data*)ModelLoader_pInstance);  // src: GUESS (low)
    int skyResult = g_tes->GetCellPriority(cell, 0);  // src: GUESS (low)
    ModelLoader_QueueReference((Struct_140195980*)dataHandle, this, skyResult, 1);
    goto L15;
  }
  return 0;
L15:
  actorArg = (Actor*)((this->formType == FormType::kActorCharacter) ? ((char*)this) : 0);
  ProcessLists_AddActorToTempChangeList((Struct_14077be80*)ProcessLists_pInstance, actorArg);
  return 1;
}

// sub_140676110  name: Actor::DoMoveToHigh  // src: COMMONLIB (vtable slot 0x91: void DoMoveToHigh() override)
// sub_140676110: calls vfunc +0x788 on a1, then tail-calls sub_140781460(global, a1).
void Actor::DoMoveToHigh() {
    SKD_FN(140676110);
  this->MoveToHigh();
  ProcessLists_pInstance->RemoveActorFromTempChangeList(this);
}

// sub_140676140  name: Actor::SaveGameTest  // src: LE_MAP (LE table ??_7TESObjectREFR@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; FO4 has it there too; CommonLib: Unk_96)
// sub_140676140: flag-gated per-object update dispatch (returns AL result of the final call chain)
char Actor::SaveGameTest_140676140() {
    SKD_FN(140676140);
    unsigned char result;  // src: GUESS (medium)
    this->TESObjectREFR::SaveGameTest();
    if (this->boolFlags & 0x40000)
        return 1;
    unsigned int flags = this->formFlags;  // src: GUESS (medium)
    result = flags >> 11;
    if ((flags & 0x800) || (flags & 0x20))
        return result;
    result = this->IsDead(0);
    if (result)
        return result;
    this->StartCombat(g_pPlayer, 0);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        result = AIProcess_GetKillQueued((char*)process);
        if (result)
            return result;
    }
    // Stamp the current frame time into the object before the final dispatch.
    this->myKiller = (BSUntypedPointerHandle_16_10_hNull);
    return ((unsigned char (*)(void*, char*, float, long long, unsigned char, unsigned char))TaskQueueInterface_QueueActorKill)(
        TaskQueueInterface_pInstance, (char*)this, 0.0f, 0, 1, 0);
}

// sub_1406768e0  name: Actor::GetEditorLocation2  // src: COMMONLIB (vtable slot 0x3d: bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback) override)
// sub_1406768e0 -- copy out editor location; fails when editorLocForm is null.
bool Actor::GetEditorLocation2(uint32_t* outPos /* src: GUESS (high) */, unsigned int* outRot__p /* src: GUESS (high) */, void** outWorldOrCell__p /* src: GUESS (high) */, TESObjectCELL* fallbackCell /* src: GUESS (medium) (fallback owner cell) */) {
    SKD_FN(1406768e0);
    Struct_1406768e0_outRot* outRot = (Struct_1406768e0_outRot*)outRot__p;
    TESForm** outWorldOrCell = (TESForm**)outWorldOrCell__p;
  if (!this->editorLocForm) return 0;
  // editorLocCoord and editorLocRot are copied as raw 32-bit words, not as floats.
  outPos[0] = *(uint32_t*)&this->editorLocCoord.x;
  outPos[1] = *(uint32_t*)&this->editorLocCoord.y;
  outPos[2] = *(uint32_t*)&this->editorLocCoord.z;
  outRot->unk00 = 0;
  outRot->rotationZ = *(uint32_t*)&this->editorLocRot;
  *outWorldOrCell = this->editorLocForm;
  return 1;
}

// sub_140676930  name: Actor::GetIgnoreCrime  // src: FO4_PDB (order: between 1406768e0 and 140676c60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 672, here 799)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140676930 -- test whether the reference ref is intersected/affected by the volume volume
// (type filterKind), optionally filtered by filterRef. Gathers the candidate collision nodes of ref's
// 3D (sub_140171100 + sub_1401dc3e0/sub_1401dc190 into a BSScrapArray) and scans them: a node passes
// when the filter accepts it (filterForm vfunc 0x7c8) or sub_1403b4bf0 matches and the filter does not veto
// it. If none match, falls back to the body's primary node (+0x230 / +0x28) and, for non-exclusive
// queries hitting the active cell ((char*)DAT_143230778), to the havok query path (sub_140758680). Frees the
// scrap array and returns whether a hit was found.
char Actor::GetIgnoreCrime(int filterKind /* src: GUESS (low) */, long long volume /* src: GUESS (medium) */, long long* filterRef /* src: GUESS (medium) */, int baseLevel /* src: GUESS (medium) */) {
    SKD_FN(140676930);
  bool isScanning = false;
  char isHit = 0;
  if (volume == 0) return 0;
  TESForm* filterForm = 0;
  if (filterRef != 0 && (char)((TESForm*)filterRef)->formType == '>') filterForm = (TESForm*)filterRef;  // src: GUESS (confidence: medium) (read off the code: member TESForm)

  // ONE 0x410 small array (retail rsp0-0x438): header arrHeader, inline storage inlineStorage (+0x8), size block
  // sizeBlock (+0x408, rsp0-0x30); sub_1401dc3e0 / sub_1401dc190 write it to +0x40c
  struct { unsigned h[2]; long long* d[128]; unsigned sz[2]; } arr;
  static_assert(sizeof(arr) == 0x410, "retail size");
  unsigned (&arrHeader)[2] = arr.h;
  long long* (&inlineStorage)[128] = arr.d;
  unsigned (&sizeBlock)[2] = arr.sz;
  arrHeader[0] = 0x80000000;
  BSTArrayBase_ctor((char*)sizeBlock);
  Struct_140676930_lVar7* baseObject = (Struct_140676930_lVar7*)(long long)this->data.objectReference;
  Struct_140676930_lVar4* changesExtra = (Struct_140676930_lVar4*)ExtraDataList_GetFactionChangesExtra((long long*)&this->extraList);
  if (changesExtra == 0) FactionUtil_CopyFactionArray((unsigned*)&arr, (clib::BSTArray<void>*)&baseObject->factions);
  else FactionUtil_IntegrateFactionArrays((unsigned*)&arr, (long long*)&baseObject->factions, (long long*)&changesExtra->factionChanges);

  u64 entryCount = sizeBlock[0];
  long long** begin;
  if (sizeBlock[0] == 0) { begin = 0; isScanning = false; }
  else { begin = inlineStorage; if ((int)arrHeader[0] >= 0) begin = (long long**)inlineStorage[0]; }
  long long** cur = begin;

  for (;;) {
    bool hasNext;
    if (isHit == 0) {
      isScanning = true;
      long long** end;
      if ((int)entryCount == 0) end = 0;
      else {
        end = inlineStorage;
        if ((arrHeader[0] & 0x80000000) == 0) end = (long long**)inlineStorage[0];
        end = end + entryCount;
      }
      hasNext = (end != cur);
    } else {
      hasNext = false;
    }
    if (isScanning) isScanning = false;
    if (!hasNext) break;
    if (*cur != 0) {
      TESFaction* node = (TESFaction*)*cur;
      if ((filterForm != 0 && (~(unsigned char)(node->data.flags >> 0xb) & 1) == 0 &&
           (isHit = ((Actor*)filterForm)->IsInFaction(node)) != 0) ||  // class: GUESS (confidence: medium) (read, not recorded)
          ((isHit = TESFaction_GetIgnoringCrimeType((long long)node, filterKind)) != 0 &&
           (filterForm == 0 ||
            (isHit = ((Actor*)filterForm)->IsInFaction(node)) == 0))) {  // class: GUESS (confidence: medium) (read, not recorded)
        isHit = 1;
        entryCount = sizeBlock[0];
        cur = cur + 1;
        continue;
      }
      entryCount = sizeBlock[0];
    }
    isHit = 0;
    cur = cur + 1;
  }

  baseObject = 0;
  if ((((unsigned char*)&this->boolFlags)[2] & 1) == 0) {
    changesExtra = (Struct_140676930_lVar4*)ExtraDataList_GetFactionChangesExtra((long long*)&this->extraList);
    bool ok = false;
    if (changesExtra == 0) ok = true;
    else { baseObject = changesExtra->baseObject; if (baseObject == 0 && changesExtra->unk30 == 0) ok = true; }
    if (ok && (long long)this->data.objectReference != 0) baseObject = (Struct_140676930_lVar7*)((Struct_TESNPC_faceNPC*)this->data.objectReference)->unk230;
  }
  if (isHit == 0) {
    if (baseObject != 0) {
      if ((filterForm != 0 && (~(unsigned char)(baseObject->flags >> 0xb) & 1) == 0 &&
           (isHit = ((Actor*)filterForm)->IsInFaction((TESFaction*)baseObject)) != 0) ||  // class: GUESS (confidence: medium) (read, not recorded)
          ((isHit = TESFaction_GetIgnoringCrimeType((long long)baseObject, filterKind)) != 0 &&
           (filterForm == 0 ||
            (isHit = ((Actor*)filterForm)->IsInFaction((TESFaction*)baseObject)) == 0))) {  // class: GUESS (confidence: medium) (read, not recorded)
        isHit = 1;
        goto done;
      }
      isHit = 0;
    }
    if (filterKind != 1 && (filterKind != 3 || filterRef != (long long*)this)) {
      if (volume == ((long long)g_pPlayer) && (long long)this->data.objectReference != 0 &&
          (((Struct_TESNPC_faceNPC*)this->data.objectReference)->unk38 >> 5 & 1) != 0) {
        int lvl = baseLevel;
        if (filterRef != 0) lvl += (int)ExtraDataList_GetFavorCost(filterRef + 0xe);
        float av = ((ActorValueOwner*)&((Struct_VATS_target*)g_pPlayer)->unkB8[0])->GetActorValue(0x11);
        float speechFavor = AiFormulas_ApplySpeechCraftFavorModifier(lvl, av);
        int favorLevel = speechFavor;
        if (favorLevel < 1) favorLevel = 1;
        isHit = PlayerCharacter_CalculateRelationshipShouldIgnoreCrime(((long long)g_pPlayer), (long long*)this, favorLevel);
        if (isHit == 0) { isHit = 1; goto done; }
      }
      isHit = 0;
    }
  }
done:
  if ((int)arrHeader[0] < 0 || inlineStorage[0] != 0) {
    BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&arr);
    sizeBlock[0] = 0;
  }
  BSTArrayBase_dtor_e0ca0(sizeBlock);
  return isHit;
}

// sub_140676e30  name: Actor::DetachCharController  // src: COMMONLIB (vtable slot 0xa7: virtual void DetachCharController())
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140676e30: if this->+0xF8 resolves to a non-null object, notify it; always forward this to global dispatcher; returns whether notified.
unsigned int Actor::DetachCharController() {
    SKD_FN(140676e30);
  bool isNotified = false;
  if (this->currentProcess) {
    bhkCharRigidBodyController* charController = (bhkCharRigidBodyController*)AIProcess_GetCharController((AIProcess*)(*(long long*)&this->currentProcess));  // src: GUESS (confidence: high)
    if (charController) {
      bhkCharacterController_SetWorld(charController, 0);
      isNotified = true;
    }
  }
  ((BGSFootIkRaycastInterfaceDB*)BGSFootIkRaycastInterfaceDB_pInstance)->CallWithHavokLock(this);
  return (unsigned int)(bool)(isNotified);
}

// sub_140676e90  name: Actor::RemoveCharController  // src: COMMONLIB (vtable slot 0xa8: virtual void RemoveCharController())
// sub_140676e90: sets TLS tag 0x36 for scope, calls vfunc+0x538, runs conditional callee chain on a1+0xF8, returns bool.
unsigned int Actor::RemoveCharController() {
    SKD_FN(140676e90);
    TagScope_140676e90 ts(0x36);
    unsigned char detached = ((unsigned char (*)(char*))(*(const Actor_vtbl**)this)->DetachCharController)((char*)this);  // src: GUESS (low)
    AIProcess* proc = this->currentProcess;  // src: GUESS (low)
    if (proc) {
        bhkCharacterController* procData = AIProcess_GetCharController(proc);  // src: GUESS (low)
        if (procData) {
            ::BSTEventSource_UnregisterSink_c3be0((char*)&procData->sinks, (unsigned long long)(&(*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this))));
            bhkCharacterController_SetNiObject(procData, 0);
        }
    }
    AIProcess* proc2 = this->currentProcess;  // reloaded: the calls above may change it (src: GUESS (low))
    if (proc2) {
        u64 procOut = 0;  // src: GUESS (low)
        proc2->SetCharController((volatile long**)&procOut);  // src: GUESS (low)
    }
    return (unsigned int)(unsigned char)(detached);
}

// sub_140676f60  name: Actor::DetachHavok  // src: COMMONLIB (vtable slot 0x65: bool DetachHavok(NiAVObject* a_obj3D) override)
// sub_140676f60: guarded cleanup on this+0xf8, vcall +0x538, clear word bit 0 at [this+0x68]+0x28; returns flag byte.
unsigned int Actor::DetachHavok() {
    SKD_FN(140676f60);
  if (this->currentProcess) {
    this->currentProcess->ReleaseHighProcessRefObject();
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
      bhkCharacterController* controller = AIProcess_GetCharController(process);  // src: GUESS (medium) (returned object gets a cleanup call)
      if (controller)
        bhkCharacterController_SetNiObject(controller, 0);
    }
  }
  unsigned char flags = ((unsigned char (*)(void*))(*(const Actor_vtbl**)this)->DetachCharController)(this);  // src: GUESS (low) (accumulates result bits)
  NiNode* havokObj = TESObjectREFR_Get3D2(this);  // src: GUESS (low) (object whose state is cleared)
  if (havokObj) {
    bhkWorld_RemoveObjects(havokObj, 1, 0);
    flags |= 1;
  }
  LOADED_REF_DATA* loadedData = this->loadedData;
  if (loadedData)
    loadedData->flags &= 0xfffe;
  return (unsigned int)(unsigned char)(flags);
}

// sub_140677000  name: Actor::InitHavok  // src: COMMONLIB (vtable slot 0x66: void InitHavok() override)
// sub_140677000: enters critical section at +0x290 under TLS alloc tag 0x36, calling sub_14066ff80 if uncontended.
void Actor::InitHavok() {
    SKD_FN(140677000);
    TagScope_140677000 scope(0x36);  // src: GUESS (medium) (RAII guard for the TLS alloc tag)
    // Actor's critical section lives at +0x290 (not in the header yet)
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)&this->physicsLock; // src: GUESS (high)
    if (TryEnterCriticalSection(cs))
        this->InitCharacterPhysics();
    else
        EnterCriticalSection(cs);
    LeaveCriticalSection(cs);
}

// sub_1406770a0  name: Actor::SetPosition  // src: COMMONLIB (vtable slot 0xa9: virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController))
// sub_1406770a0: pos-store helper; under a TLS tag 0x36 it calls sub_140722110 + sub_1406c2c50 and sets fields, then virtual call +0x380 and stores pos into result+0x6c..0x74.
unsigned* Actor::SetPosition(unsigned* pos /* src: GUESS (medium) */, bool updateCharController /* src: GUESS (medium) */) {
    SKD_FN(1406770a0);
    TESObjectREFR_SetLocationOnReference(this, (const float*)pos);
    if (updateCharController) {
        ModuleTlsBlock* blk = ((ModuleTlsBlock**)__readgsqword(0x58))[(unsigned)(*(int*)&g_tls_index)];  // src: GUESS (low) // TLS block for this thread
        TlsTag tag((char*)blk);  // src: GUESS (low) // RAII guard restoring the TLS slot
        AIProcess* process = this->currentProcess;  // src: GUESS (medium) // AI process of the actor
        if (process) {
            bhkCharacterController* ctrl = AIProcess_GetCharController(process);  // src: GUESS (low)
            if (ctrl) {
                ctrl->SetHavokPosition((float*)pos);
                ctrl->SetLinearVelocityImpl(kVec4_Zero_copy2);
                *(unsigned int*)&ctrl->fallStartHeight = 0;
                ctrl->flags &= ~0x80u;
            }
        }
    }
    NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium) // 3D root node
    if (obj3D) {
        *(unsigned*)&obj3D->local.translate.x = pos[0];
        *(unsigned*)&obj3D->local.translate.y = pos[1];
        *(unsigned*)&obj3D->local.translate.z = pos[2];
    }
    return ((unsigned*)obj3D);  // src: GUESS (low)
}

// sub_1406771e0  name: Actor::RemoveWeapon  // src: COMMONLIB (vtable slot 0x82: void RemoveWeapon(BIPED_OBJECT equipIndex) override)
// sub_1406771e0: dispatch on index a2 via vtable and item lookups, releasing a handle through a global or fallback helper.
long long Actor::RemoveWeapon(int equipIndex /* src: GUESS (medium) */) {
    SKD_FN(1406771e0);
  NiNode* handle = TESObjectREFR_Get3D2(this);  // src: GUESS (low)
  long long result = (long long)handle;  // src: GUESS (low)
  if (!handle) return result;
  Opaque_1406771e0_biped* biped = (Opaque_1406771e0_biped*)this->GetBiped1(false);  // src: GUESS (medium)
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  result = TESObjectREFR_RemoveWeaponHelper(this, equipIndex, (char*)biped);
  if (!process || equipIndex < 0x20) return result;
  int slot = equipIndex + (equipIndex >= 0x26) - 0x20;  // src: GUESS (low)
  long long key = WeaponUtils_GetWeaponHandBoneName(slot, 0);  // src: GUESS (low)
  NiNode* item = BSUtilities_GetObjectByName(handle, (void*)key, true);  // src: GUESS (low)
  if (item) {
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
      TaskQueueInterface_QueueNodeRemoveAllChildren(TaskQueueInterface_pInstance, item);
    } else {
      g_pMainShadowSceneNode->RemoveObject(item, false, true);
      item->DetachAllChildren();
    }
    if (((equipIndex - 0x26) & 0xFFFFFFFD) == 0)
      this->DetachArrow(biped);
  }
  char* altKey = WeaponUtils_GetWeaponBoneName(slot);  // src: GUESS (low)
  NiNode* altItem = BSUtilities_GetObjectByName(handle, altKey, true);  // src: GUESS (low)
  result = (long long)altItem;
  if (altItem) {
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
      TaskQueueInterface_QueueNodeRemoveAllChildren(TaskQueueInterface_pInstance, altItem);
    } else {
      g_pMainShadowSceneNode->RemoveObject(altItem, false, true);
      altItem->DetachAllChildren();
    }
  }
  return result;
}

// sub_140677330  name: Actor::OnAddCellPerformQueueReference  // src: COMMONLIB (vtable slot 0x90: bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const override)
// sub_140677330: returns !sub_140741350(global) && a2[0x44] != 3
bool Actor::OnAddCellPerformQueueReference(TESObjectCELL* cell) {
    SKD_FN(140677330);
    if (PlayerCharacter_IsSleepingorResting((char*)(*(void**)&g_pPlayer)))
        return false;
    return cell->cellState != 3;
}

// sub_140677920  name: Actor::Update3DPosition  // src: COMMONLIB (vtable slot 0x3f: void Update3DPosition(bool a_warp) override)
// sub_140677920: scale a1's xyz by 0.0142875 into a float[4] and pass it to a vfunc on sub_140722110(a1->+0xF8), then tail-call sub_1402dfd50.
__int64 Actor::Update3DPosition(unsigned char warp /* src: GUESS (medium) */) {
    SKD_FN(140677920);
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  if (process) {
    bhkCharacterController* iface = AIProcess_GetCharController(process);  // src: GUESS (low)
    if (iface) {
      // location converted to physics units before the process call
      float pos[4];  // src: GUESS (medium)
      pos[0] = this->data.location.x * 0.0142875f;
      pos[1] = this->data.location.y * 0.0142875f;
      pos[2] = this->data.location.z * 0.0142875f;
      pos[3] = 0.0f;
      ((void (*)(void*, float*, bool, int))(*(bhkCharacterController_vtbl**)iface)->SetPositionImpl)(iface, pos, true, 0);  // src: COMMONLIB (bhkCharacterController::SetPositionImpl, slot 3)
    }
  }
  // tail-call to the base TESObjectREFR::Update3DPosition
  return this->TESObjectREFR::Update3DPosition(warp);
}

// sub_140677a60  name: Actor::KillDying  // src: COMMONLIB (vtable slot 0xaa: virtual void KillDying())
// sub_140677a60: update transform of a1 via vfuncs, then tail release lock at a1+0x88 and call sub_140157020(a1+0x70, 0xB5).
void Actor::KillDying() {
    SKD_FN(140677a60);
    void* slot;  // src: GUESS (low)
    if (this->currentProcess &&
        (this->actorState1.lifeState & 0x1E00000u) == 0x200000u) {
        TESRace* race = this->race;  // src: GUESS (medium)
        if (!race || (race->data.flags & 0x200u) == 0) {
            NiNode* root3D = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
            Struct_140677a60* flagHolder = (Struct_140677a60*)root3D->FindCollisionObject();  // src: GUESS (low)
            if (flagHolder)
                flagHolder->unk18 |= 0xCu;
            slot = 0;
            NiAVObject_Update(root3D, &slot);
            bhkWorld::SetMotion(root3D, 1, 1, 1, 1);
            float vel[3];  // src: GUESS (low)
            vel[0] = NiPoint3_ZERO;
            vel[1] = g_HighProcessData_ctor_float;
            vel[2] = g_HighProcessData_ctor_float_2;
            float heading = this->GetHeading(0);  // src: GUESS (medium)
            __m128 rotated = sincosf_a8050(heading);  // src: GUESS (low)
            float rotX = _mm_cvtss_f32(rotated);  // src: GUESS (low)
            float rotY = _mm_cvtss_f32(_mm_shuffle_ps(rotated, rotated, 1));  // src: GUESS (low)
            vel[0] = (g_BSCubeMapCamera_SetFace_float_4 * rotX + NiPoint3_UNIT_Y * rotY) * fDeathForceForceMin;
            vel[1] = (g_BSCubeMapCamera_SetFace_float_4 * rotY - NiPoint3_UNIT_Y * rotX) * fDeathForceForceMin;
            vel[2] = g_BSCubeMapCamera_SetFace_float_5 * fDeathForceForceMin;
            TESHavokUtilities_AddVelocity(root3D, vel, 0);
            this->AddChange(4);
        }
    }
    BaseExtraList* extraList = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium)
    if (extraList) {
        char* lockPtr = (char*)&((ExtraDataList*)extraList)->_lock;  // src: GUESS (medium)
        slot = lockPtr;
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lockPtr);
        LockRelease lockGuard;  // src: GUESS (medium)
        lockGuard.p = lockPtr;
        extraList->RemoveExtra(0xB5);
    }
}

// sub_140678950  name: Actor::ResetInventory  // src: COMMONLIB (vtable slot 0x8a: void ResetInventory(bool a_leveledOnly) override)
// sub_140678950: post-init dispatch on a1 (refresh child, vtable +0x380 probe, optional sub_1403c4440 call).
__int64 Actor::ResetInventory(char leveledOnly /* src: GUESS (high) */) {
    SKD_FN(140678950);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && (unsigned char)(char)process->processLevel <= 1) {
        ((void (*)(char* a, char* b))AIProcess_Set3DUpdateFlag)((char*)process, (char*)1);
    } else {
        TESObjectREFR_TrySet3D(this, 0, true);
    }
    if (this->currentProcess)
        this->currentProcess->ClearEquippedHandItems();
    this->TESObjectREFR::ResetInventory(leveledOnly);
    if (TESObjectREFR_GetEditorDead(this))
        Actor_AddDeathItems(this);
    void* ret = this->Get3D2();  // src: GUESS (low) the 3D pointer, then the process flags: returned as an integer
    if (ret) {
        bool showFlag = true;  // src: GUESS (low)
        TESBoundObject* matchingRef = 0;  // src: GUESS (low)
        TESBoundObject* objectRef = this->data.objectReference;  // src: GUESS (medium)
        if ((char)objectRef->formType == 0x2b)
            matchingRef = objectRef;
        PackageProcedureNodeState* procData = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this->currentProcess);  // src: GUESS (low)
        if (procData) {
            unsigned int procFlags = procData->stateId >> 21;  // src: GUESS (low)
            ret = (void*)(unsigned long long)procFlags;
            showFlag = (procFlags & 1) == 0;
        }
        if (matchingRef)
            return TESNPC_InitDefaultWorn(matchingRef, this, true, showFlag, false, true);
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_140678b10  name: Actor::PutActorInChairBedQuick  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::PutActorInChairBedQuick: puts the actor into a piece of furniture at once, without its animation; the sit and sleep procedures call it for the start pose)
// sub_140678b10: gated actor-state update; calls vfuncs/helpers and returns a success flag.
unsigned char Actor::PutActorInChairBedQuick(TESObjectREFR* target /* src: GUESS (medium) */, unsigned int forceFlags /* src: GUESS (low) */) {
    SKD_FN(140678b10);
  unsigned char result = 0;  // src: GUESS (medium)
  AIProcess* gate;  // src: GUESS (low)
  if (!PlayerCharacter_IsSleepingorResting((char*)(*(void**)&g_pPlayer)) || ((gate = this->currentProcess) != 0 && !gate->processLevel)) {
    if (target) {
      int formFlagBits = target->formFlags;  // src: GUESS (medium)
      if ((formFlagBits & 0x800) == 0 && (formFlagBits & 0x20) == 0) {
        NiAVObject* obj3D = target->Get3D2();  // src: GUESS (medium)
        TESObjectCELL* cell = target->parentCell;  // src: GUESS (medium)
        bool has3D = obj3D != 0;  // src: GUESS (medium)
        if (TESObjectREFR_IsFurniture_ffa60((char*)target) || has3D || (cell && (unsigned char)(char)cell->cellState >= 2)) {
          result = this->InitializeChairBedQuickAnim(target, forceFlags, !has3D);
          if (result) {
            if (has3D || TESObjectREFR_IsFurniture_ffa60((char*)target))
              result = (unsigned int)Actor_InitializeChairBedQuickPosition((char*)this) == 1;
          }
        }
        NiAVObject* anim = this->Get3D2();  // src: GUESS (low)
        if (anim) {
          BGSDefaultObjectManager_func();
          Struct_140678b10_defaults* defaults = (Struct_140678b10_defaults*)BGSDefaultObjectManager_func();  // src: GUESS (low)
          BGSKeyword* keyword;  // src: GUESS (low)
          if (defaults->isKeywordSet)
            keyword = (BGSKeyword*)defaults->keyword;
          else
            keyword = 0;
          if (target->HasKeywordHelper(keyword)) {
            this->AddChange(0x80000000u);
            float scaledValue = (float)this->refScale * 0.0099999998f;  // src: GUESS (low)
            float scale = scaledValue / anim->local.scale;  // src: GUESS (low)
            ExtraDataList_SetCachedScale((char*)&this->extraList, anim->local.scale, scaledValue);
            this->SetScale(scale);  // sub_1402e6f80 = TESObjectREFR::SetScale
          }
        }
      }
    }
  }
  return result;
}

// sub_140678cc0  name: Actor::InitializeChairBedQuickAnim  // src: LE_MAP (?InitializeChairBedQuickAnim@Actor@@QAE_NAAVTESObjectREFR@@I_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lets the actor sit or lie down on a piece of furniture at one of its places: puts shield and weapon away, takes the place, and starts
// the animation. Gives the place up again when the animation can't start. Returns whether it worked.
// locals: src: GUESS (confidence: high) (named from their use)
char Actor::InitializeChairBedQuickAnim(TESObjectREFR* furniture /* src: GUESS (high) */, int place /* src: GUESS (high) */, char tellOthers /* src: GUESS (medium) */) {
    SKD_FN(140678cc0);
    enum { kWantToSit = 1, kSitting = 3, kWantToSleep = 5, kSleeping = 7 };  // sit / sleep states of an actor
    if (!this->currentProcess) return false;

    {
        BodyPointer body(*(BipedAnim**)this->GetBiped1(false));
        HideShield(body, this->race);
        if (this == TESObjectREFR_pPlayerRefr) {  // the player also has a body that is seen in first person
            body = *(BipedAnim**)g_pPlayer->GetBiped1(true);
            HideShield(body, this->race);
        }
        }
    this->DrawWeaponMagicHands(false);
    TESObjectREFR_SetMarkerUsed(furniture, place, (void**)this, 1, 1);
    AIProcess_SetMiddleHigh320((char*)this->currentProcess, (char*)1);

    const unsigned int furnitureHandle = HandleOf(furniture, CreateRefHandle);
    TESBoundObject* const base = furniture->data.objectReference;
    const bool isBed = base && TESFurniture_CanSleepOn(base);
    SetSitSleepState(this, isBed ? kWantToSleep : kWantToSit, furnitureHandle, place);

    const int kActivateAction = 55;  // src: GUESS (medium)
    ActionRequest request(this, furniture, (BGSKeyword*)GetDefaultObject(kActivateAction));
    const char hasStarted = AIProcess_LoadInstantInteractionAnimations((char*)this->currentProcess, this, (char*)&request);
    if (hasStarted) {
        BSFaceGenAnimationData* const face = isBed ? this->GetFaceGenAnimationData() : nullptr;
        if (face) face->ToggleCompositeEffect(1, 0);
        SetSitSleepState(this, isBed ? kSleeping : kSitting, furnitureHandle, place);
        if (tellOthers) {
            unsigned int ownHandle = HandleOf(this, BSPointerHandleManager_GetHandle);
            sub_140788450(ProcessLists_pInstance, &ownHandle);
        }
    } else {
        this->StopInteractingQuick(1);
    }
    AIProcess_SetMiddleHigh320((char*)this->currentProcess, nullptr);
    return hasStarted;
}

// sub_1406797c0  name: Actor::DoDamage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406797c0 -- apply `amount` of damage to an actor-like object: bails if the sub-object at
// +0xa0 says so (vslot 4) or flag bit 14 of +0x204 is set; scales by a difficulty factor from
// sub_140421cc0 (unless flag is ~0 or the factor >= 1), forwards to the +0x160 / +0xf8
// sub-systems, notifies via sub_1406c5220 and finally calls virtual slot 0x4c8.
bool Actor::DoDamage(float amount /* src: GUESS (medium) */, Actor* src /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406797c0);
  if (static_cast<MagicTarget&>(*this).IsInvulnerable()) return false;  // src: COMMONLIB (MagicTarget slot 4)
  if ((this->boolFlags >> 0xe) & 1) return false;
  if ((*(unsigned*)&this->actorState1 & 0x1e00000) == 0xe00000) {
    if (this->CanKillMe(src)) *(unsigned*)&this->actorState1 &= 0xfe1fffff;
  }
  float f = -amount;  // src: GUESS (medium)
  float k = GetDifficultyMultiplier(g_pPlayer->difficulty, 0x18, (char*)this == ((char*)TESObjectREFR_pPlayerRefr));  // src: GUESS (medium)
  float af = flag;  // src: GUESS (high)
  if (af < 0) af = -af;
  if (af <= 0.0001f || k < 1.0f) f = f * k;
  f = -f;
  if (0.0f < f) {
    if (this->combatController) CombatController_CallState_60f50(this->combatController, src, f);
    if ((char*)this != ((char*)TESObjectREFR_pPlayerRefr) && this->currentProcess && !((this->boolFlags >> 0x12) & 1)) {
      if (this->CanKillMe(src)) AIProcess_ModTrackedDamage(this->currentProcess, src, f);
    }
    this->ModActorValue(2, 0x18, -f, (long long)src);
    if (TaskQueueInterface_ShouldUseTaskQueue()) TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x116c, this, (double)amount);
    else this->TESObjectREFR::DamageObject(amount, 0);
  }
  return this->IsDead(false);
}

// sub_14067bac0  name: Actor::UpdateMovement  // src: LE_MAP (?UpdateMovement@Actor@@QAEXM@Z, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14067bac0: actor process update and line-of-sight visibility check
void Actor::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(14067bac0);
    float dt = deltaTime;  // src: GUESS (medium)
    AIProcess* proc = this->currentProcess;  // src: GUESS (high)
    if (proc) {
        AIProcess_SetBumped((char*)proc, (char*)(uintptr_t)0xFFFFFFFFu);
    }

    if (dt == 0.0f) {
        AIProcess* p = this->currentProcess;  // src: GUESS (medium)
        if (p && !(p->processLevel)) {
            VATS* g = VATS_pInstance;  // src: GUESS (medium)
            if (g->mode == 4 && ((char*)this) == (char*)g->target) {
                float scale = appTimer_2;  // src: GUESS (low)
                dt = g->GetTargetUpdateMult() * scale;
            } else {
                dt = appTimer_2;
            }
        }
    }

    // Package at +0x150 is the current package used for the tracked-state call
    if (this->movementController) {
        TagScope_14067bac0 scope(0x50);  // src: GUESS (low)
        MovementControllerNPC_ProcessMessages((char*)this->movementController);
    }

    if (dt > 0.0f) {
        this->UpdateMotionDrivenState();
        Actor_UpdateMovement_Primary(this, dt);
        this->UpdateCombatControllerSettings();

        if (((this->boolFlags >> 2) & 1) == 0) {
            // sub_1406d33d0 is Actor::GetMountedBy; resolves the target ref
            RefGuard_14067bac0 target;  // src: GUESS (medium)
            if (this->GetMountedBy(&target.p) &&
                this->Get3D2()) {
                float* pos = AIProcess_GetActorMountEntryPosition(((Struct_14067bac0_p*)target.p)->currentProcess);  // src: GUESS (medium)
                NiPoint3 pt;  // src: GUESS (medium)
                pt.x = pos[0];
                pt.y = pos[1];
                pt.z = pos[2];

                char* cell = (char*)AIProcess_GetCharController((AIProcess*)((Struct_14067bac0_p*)target.p)->currentProcess);  // src: GUESS (medium)
                if (cell) {
                    RayFlags flags;  // src: GUESS (medium)
                    flags.rest = 0;
                    flags.b0 = (target.p != (char*)g_pPlayer);
                    if (!bhkCharacterController_CheckGoodPos((Actor*)cell, &pt, (const char*)&flags, false)) {
                        this->boolFlags &= ~4u;
                    } else {
                        float dz = this->data.location.z - pt.z;  // src: GUESS (medium)
                        float dy = this->data.location.y - pt.y;  // src: GUESS (medium)
                        float px = pt.x;  // src: GUESS (low)
                        float dx = this->data.location.x - px;  // src: GUESS (medium)
                        NiPoint3 dir;  // src: GUESS (medium)
                        dir.x = dx;
                        dir.y = dy;
                        dir.z = dz;
                        NiPoint3_Unitize((float*)&dir);

                        float step = kFloat_25;  // src: GUESS (low)
                        float nz = dir.z * step + pt.z;  // src: GUESS (low)
                        float ny = dir.y * step + pt.y;  // src: GUESS (low)
                        float nx = px + dir.x * step;  // src: GUESS (low)
                        pt.x = nx;
                        pt.y = ny;
                        pt.z = nz;

                        Actor* cell2 = (Actor*)AIProcess_GetCharController((AIProcess*)((Struct_14067bac0_p*)target.p)->currentProcess);  // src: GUESS (low)
                        if (!bhkCharacterController_CheckGoodPos(cell2, &pt, (const char*)&flags, false)) {
                            this->boolFlags &= ~4u;
                        } else {
                            this->boolFlags |= 4u;
                        }
                    }
                } else {
                    this->boolFlags |= 4u;
                }
            } else {
                this->boolFlags |= 4u;
            }
        }

        char* cell = nullptr;  // src: GUESS (medium)
        AIProcess* p = this->currentProcess;  // src: GUESS (medium)
        if (p) {
            cell = (char*)AIProcess_GetCharController(p);
        }
        this->UpdateFadeSettings((bhkCharacterController*)cell);
        if (cell) {
            this->UpdateCharacterControllerSimulationSettings((bhkCharacterController*)cell);
        }
        this->PotentiallyFixRagdollState();

        NiObjectNET* processObject = (NiObjectNET*)(this->currentProcess);  // src: GUESS (medium)
        if (processObject) {
            AIProcess_UpdatePassByCameraEffects(processObject, this);
        }
    }

    if (AIProcess_GetBumped(this->currentProcess) == -1) {
        this->currentProcess->EndBumpTimer();
    }
}

// sub_14067be00  name: Actor::UpdateLowMovement  // src: FO4_PDB (order: between 14067bac0 and 14067c210; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 354, here 335)
// sub_14067be00: updates controller state and notifies manager on active flags
void Actor::UpdateLowMovement(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(14067be00);
    LocalContainer scratch;  // src: GUESS (low)
    SmartPtr_14067be00 managerPtr((RefObj_14067be00*)this->movementController);  // src: GUESS (low)
    MovementControllerNPC* manager = (MovementControllerNPC*)managerPtr.p;  // src: GUESS (medium)
    if (manager) {
        // skip the update while the manager reports itself busy
        if (!((MovementControllerNPC*)manager)->GetControlsDriven()) {
            TagScope_14067be00 tagScope(0x50);  // src: GUESS (low)
            if (fabsf(deltaTime) > 0.0001f && (this->parentCell || this->GetWorldSpace())) {
                ((void (*)(RefObj_14067be00 *, float, char **))(*(const MovementControllerNPC_vtbl**)manager)->UpdateLargeDelta)((RefObj_14067be00*)manager, deltaTime, scratch.data);
            }
            // notify only when the manager has pending state in either slot
            if (manager->messagesA.size || manager->warpMessageCount) {
                ProcessLists_pInstance->QueueLowMovementMessage(this);
            }
        }
    }
}

// sub_14067d370  name: Actor::UpdateCharacterControllerSimulationSettings  // src: COMMONLIB (vtable slot 0xaf: virtual void UpdateCharacterControllerSimulationSettings(bhkCharacterController& a_controller))
// sub_14067d370 -- set/clear bit 0x100000 of the dword at (a2 + 0x218) according to the global DAT_14323042c.
void Actor::UpdateCharacterControllerSimulationSettings(bhkCharacterController* controller) {
    SKD_FN(14067d370);
  (void)((void*)this);
  unsigned flags = controller->flags;  // src: GUESS (high) (CHARACTER_FLAGS dword at +0x218)
  if ((Main_iSceneIsComplex)) flags |= 0x100000; else flags &= 0xFFEFFFFF;
  controller->flags = flags;
}

// sub_14067d3a0  name: Actor::PotentiallyFixRagdollState  // src: COMMONLIB (vtable slot 0xb0: virtual void PotentiallyFixRagdollState())
long long Actor::PotentiallyFixRagdollState() {
    SKD_FN(14067d3a0);
    Frame fr;  // src: GUESS (low) (scope guard, destructor runs on return)
    long long result = this->boolBits >> 0xb;  // src: GUESS (low) (return value, flag bit 0x800 shifted down)
    if (this->boolBits & 0x800) {
        if (this->currentProcess) {
            BSFadeNode* hkRef = (BSFadeNode*)TESObjectREFR_Get3D2(this);  // src: GUESS (low)
            if (hkRef) {
                unsigned int ctrlFlags = 0;  // src: GUESS (low)
                long long refHandle = 0;     // src: GUESS (medium) (refcounted, released at end)
                long long proc = (long long)this->currentProcess;  // src: GUESS (low)
                if (proc && ((AIProcess*)proc)->GetRagdollPenetrationUtil(&refHandle)) {
                    AIProcess* procCopy = (AIProcess*)(*(long long*)&this->currentProcess);  // src: GUESS (low)
                    if (procCopy) {
                        bhkCharacterController* procIface = AIProcess_GetCharController(procCopy);  // src: GUESS (low)
                        if (procIface) {
                            unsigned int outFlags;  // src: GUESS (low)
                            ((void (*)(char*, unsigned int*))(*(bhkCharacterController_vtbl**)procIface)->GetCollisionFilterInfo)((char*)procIface, &outFlags);
                            ctrlFlags = outFlags;
                        }
                    }
                    bhkRagdollPenetrationUtil_Initialize(refHandle, hkRef, ctrlFlags >> 16);
                }
                this->SetLifeState(1);
                this->DetachCharController();
                this->GetHeading(0);
                this->AddChange(4);
                result = AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
                this->boolBits &= ~0x800u;
                // release the refcounted handle; last reference runs its destructor slot
                if (refHandle) {
                    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((bhkRagdollPenetrationUtil*)refHandle)->_refCount, -1);
                    if ((unsigned int)result == 1) {
                        void** refVtbl = *(void***)refHandle;  // src: GUESS (low)
                        return (long long)((PolymorphicObject*)refHandle)->DeletingDtor(1);
                    }
                }
            }
        }
    }
    return result;
}

// sub_14067d4d0  name: Actor::UpdateNonRenderSafe  // src: COMMONLIB (vtable slot 0xb1: virtual void UpdateNonRenderSafe(float a_delta))
// sub_14067d4d0: conditional update of the object at +0xF8 via ff360/f5c70/fe1f0 and a final sub_14067bf60 call.
long long Actor::UpdateNonRenderSafe(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(14067d4d0);
    long long result = this->formFlags >> 0x15;
    if ((this->formFlags & 0x200000) == 0) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        if (process) {
            process->Update3DModel_Impl((long long*)this);
            result = (long long)AIProcess_GetMuzzleFlash(this->currentProcess);
            if (result) {
                VATS* playerSingleton = VATS_pInstance;  // src: GUESS (low)
                if (playerSingleton->mode == 4 && (char*)this == (char*)playerSingleton->target)
                    deltaTime *= playerSingleton->GetTargetUpdateMult();
                char* updateTarget = AIProcess_GetMuzzleFlash(this->currentProcess);  // src: GUESS (low)
                MuzzleFlash_Update(updateTarget, deltaTime, (char*)this);
            }
            AIProcess* process2 = this->currentProcess;  // src: GUESS (medium)
            // processLevel (0x137) gates the follow-up call
            if (process2 && !process2->processLevel)
                process2->FadeUpdate(this, 0.0f);
        }
        if (this->data.objectReference)
            this->UpdateHavokAttachmentState();
    }
    return result;
}

// sub_14067e830  name: Actor::ReparentWeapon  // src: LE_MAP (LE table ??_7Actor@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; CommonLib: Unk_B4)
// sub_14067e830: if a2 non-null, dispatch via sub_1406e49e0 test to sub_140668a00 or vtable+0x378 path into sub_1406b2330
void Actor::ReparentWeapon(TESObjectWEAP* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char useAltPath /* src: GUESS (low) */) {
    SKD_FN(14067e830);
  if (ctx) {
    if (((bool (*)(void*))TaskQueueInterface_ShouldUseTaskQueue)(this)) {
      TaskQueueInterface_QueueReparentWeapon(TaskQueueInterface_pInstance, this, ctx, flags, useAltPath);
    } else {
      // vtbl slot 06F (+0x378): Get3D1(firstPerson = false) returns the actor's root 3D node
      NiAVObject* obj3D = this->Get3D1(false);  // src: GUESS (high)
      Actor_ReparentWeaponHelper(this, ctx, flags, obj3D, useAltPath);
    }
  }
}

// sub_14067e9d0  name: Actor::ModCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb6: virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount))
// Forwards amount to sub_1403b5360, keyed by self->data.objectReference, when faction is non-null; returns amount.
unsigned int Actor::ModCrimeGoldValue(TESFaction* faction, void* violent /* src: GUESS (low) */, unsigned int amount /* src: GUESS (medium) */) {
    SKD_FN(14067e9d0);
    // violent is not read here; the parameter keeps its pointer-width slot.
    if (faction)
        faction->ModCrimeGoldValue(this->data.objectReference, amount);  // src: GUESS (low)
    return amount;  // src: GUESS (low)
}

// sub_14067ed10  name: Actor::CalculateCurrentVendorFaction  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14067ed10 -- refresh the cached "best match" at a1+0x168: if the timestamp at +0x170 is unset (-FLT_MAX) or
// older than the global threshold, stamp it, clear the cache, gather candidates into a 128-slot small array
// (sub_1401dc190 with the +0x70 source's list if present, else sub_1401dc3e0), then scan them for the first whose
// lo/hi u16 range (+0xA8/+0xAA) brackets the global level and whose two predicate objects (+0xC0, +0xB8) accept.
void* Actor::CalculateCurrentVendorFaction() {
    SKD_FN(14067ed10);
  unsigned bits = 0;  // src: GUESS (low)
  // refresh is needed when the stamp is unset (-FLT_MAX) or stale
  float stampTime = this->calculateVendorFactionTimer.timeStamp;  // src: GUESS (medium)
  unsigned negFltMaxBits = 0xFF7FFFFFu;  // src: GUESS (high)
  float unsetStamp = *(float*)&negFltMaxBits;  // src: GUESS (high)
  if (stampTime == unsetStamp || (AITimer_fTimer - stampTime) >= fCalculateVendorFaction) {
    this->calculateVendorFactionTimer.timeStamp = AITimer_fTimer;
    this->vendorFaction = nullptr;
    SArr arr;  // src: GUESS (medium)
    Struct_14067ed10_refBase* refBase = (Struct_14067ed10_refBase*)this->data.objectReference;  // src: GUESS (medium)
    Struct_14067ed10_listNode* listNode = (Struct_14067ed10_listNode*)((void* (*)(void* p))ExtraDataList_GetFactionChangesExtra)(&this->extraList);  // src: GUESS (low)
    if (listNode)
      FactionUtil_IntegrateFactionArrays((unsigned*)&arr, (long long*)&refBase->factions, (long long*)&listNode->factionChanges);
    else
      FactionUtil_CopyFactionArray((unsigned*)&arr, (clib::BSTArray<void>*)&refBase->factions);
    void** cur = arr.c.n ? arr.base() : nullptr;  // src: GUESS (high)
    for (;;) {
      bool hasMore;  // src: GUESS (medium)
      if (this->vendorFaction) {
        hasMore = false;
      } else {
        bits |= 1;
        void** arrEnd = arr.c.n ? arr.base() + arr.c.n : nullptr;  // src: GUESS (high)
        hasMore = arrEnd != cur;
      }
      if (bits & 1) bits &= ~1u;
      if (!hasMore) break;
      TESFaction* cand = (TESFaction*)*cur;  // src: GUESS (medium)
      if (cand) {
        if (AIProcess_fCurrentGameHour > (float)cand->vendorData.vendorValues.startHour && AIProcess_fCurrentGameHour < (float)cand->vendorData.vendorValues.endHour) {
          TESCondition* condPred = (TESCondition*)cand->vendorData.vendorConditions;  // src: GUESS (medium)
          if (!condPred || TESCondition_IsTrue_a6e20(condPred, this, this)) {
            PackageLocation* acceptPred = cand->vendorData.vendorLocation;  // src: GUESS (medium)
            if (acceptPred) {
              if (acceptPred->IsAtLocation(this, *(unsigned*)(*cur ? (char*)&((TESFaction*)(*cur))->vendorData.vendorValues.locationRadius : 0))) *(void**)&this->vendorFaction = *cur;
            }
          }
        }
      }
      ++cur;
    }
  }
  return nullptr;
}

namespace evaluate_package {

enum SitSleepState { kNormal = 0, kIsSitting = 3, kIsSleeping = 7 };    // src: COMMONLIB (SIT_SLEEP_STATE)
const unsigned int kEvaluate = 1u << 16, kReset = 1u << 17;             // of boolBits; src: GUESS (high) (what this function sets them for)

__forceinline PlayerCharacter* ThePlayer() { return g_pPlayer; }
__forceinline bool IsPlayer(Actor* actor) { return (void*)actor == TESObjectREFR_pPlayerRefr; }

// The actor counts as last processed an hour ago.
__forceinline void ProcessSoon(AIProcess* const& process) {
    const float hour = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
    process->hourLastProcessed = hour - 1.0f;
}

__forceinline void LetGoOn(AIProcess* process) {
    if (process)
        AIProcess_SetSandboxLocation((long long)process, 0);
}

__forceinline void ForgetPackageData(AIProcess* process, Actor* actor) { ((void (*)(AIProcess*, Actor*))AIProcess_ClearCurrentDataforProcess)(process, actor); }
__forceinline void FindPackage(AIProcess* process, Actor* actor) { ((void (*)(AIProcess*, Actor*, int))AIProcess_CheckforNewPackage)(process, actor, 1); }

__forceinline void UnlockDoorsAround(Actor* actor) {
    const float kRange = 5000.0f;       // retail: xmm3
    const long long place = (long long)&actor->data.location;
    TESDataHandler_EnumReferencesCloseToPoint((long long)g_pTESDataHandler, (long long)actor->parentCell, place, kRange, place, kRange, (long long)AIProcessUtils_UnLockDoorsatLocation, (long long*)actor);
}

struct TargetPointer {
    char* p;
    __forceinline TargetPointer(AIProcess* process) : p(nullptr) {
        char handle[8];
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)AIProcess_GetTarget((long long)process, handle), &p);
    }
    __forceinline ~TargetPointer() { releaseRef(p); }
};

__forceinline void LeaveTarget(Actor* actor) {
    const TargetPointer pointer(actor->currentProcess);
    TESObjectREFR* const reference = (TESObjectREFR*)pointer.p;
    Actor* const target = reference && reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr;
    unsigned handle[2];
    if (target)
        ExtraDataList_RemoveFollower((long long)&target->extraList, (long long)((Actor*)actor)->GetActorHandle(handle));
}

__forceinline void StandUpAtOnce(Actor* actor) {
    const unsigned int kUnk800 = 1u << 11;
    AIProcess* const& process = actor->currentProcess;
    bhkCharacterController* const controller = process ? AIProcess_GetCharController(process) : nullptr;
    if (controller)
        controller->flags &= ~kUnk800;
    unsigned nothing = BSUntypedPointerHandle_16_10_hNull;
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, actor, kNormal, &nothing, 0xffffffff);
    if (process)
        AIProcess_GetAnimAction((long long)process);
    if (process)
        AIProcess_SetAutomaticFireAtLeastOnce((long long)process, 0xffffffff, 0);
}

__forceinline void Reset(Actor* actor, unsigned int sitSleepState) {
    AIProcess* const& process = actor->currentProcess;
    if (process->currentPackage.package && TESPackage_GetUnlockDoorsAtEnd((long long)process->currentPackage.package))
        UnlockDoorsAround(actor);
    if (AIProcess_IsAFollower((long long)process))
        LeaveTarget(actor);

    TESPackage* before = actor->GetCurrentEditorPackage();
    if (before && TESForm_IsCreated((char*)before))
        before = nullptr;               // made for one use only
    actor->EndInterruptPackage(0);
    if (process->currentPackage.package && !actor->GetCurrentScene()) {
        AIProcess_ClearCurrentPackage((long long)process, (long long*)actor);
        ForgetPackageData(process, actor);
    }
    AIProcess_SetTargetActivated((long long)process, 0);
    FindPackage(process, actor);
    if (before && process->currentPackage.package != before) {
        AIProcess_ChangePackage((long long)process, actor, (long long)before);
        AIProcess_SetPackageDoneOnce((long long)process, 0);
    }

    if (sitSleepState == kIsSleeping || (sitSleepState == kIsSitting && process->currentPackage.package))
        actor->InitiateGetUpPackage();
    else if (sitSleepState != kNormal && sitSleepState != kIsSitting)
        StandUpAtOnce(actor);
}

}  // namespace evaluate_package

// sub_14067f7b0  name: Actor::EvaluatePackage  // src: COMMONLIB (CommonLibSSE-po3)
// Makes the actor think again about what to do. Not immediately: only notes it, for the next time that the actor is processed. With a reset the actor also
// stops to fight, leaves their target alone, gets up, and starts their package anew.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::EvaluatePackage(char immediate /* src: COMMONLIB */, char resetAI /* src: COMMONLIB */) {
    SKD_FN(14067f7b0);
    using namespace evaluate_package;
    AIProcess* const& process = this->currentProcess;
    if (this->IsDead(true)) return;
    if (process && AIProcess_GetCommandState((long long)process)) return;
    if (IsPlayer(this) && !sub_1407517d0((long long)ThePlayer())) return;
    if (!immediate) {
        this->boolBits = resetAI ? this->boolBits | kEvaluate | kReset : (this->boolBits & ~(kEvaluate | kReset)) | kEvaluate;
        if (process) ProcessSoon(process);
        return;
    }

    const unsigned int kUnk8 = 8;
    if (IsPlayer(this) && ThePlayer()->boolFlags & kUnk8) return;
    const unsigned int sitSleepState = *(unsigned int*)&this->actorState1 >> 14 & 0xF;
    if (resetAI) {
        if (this->combatController) this->StopCombat();
        if (process) Reset(this, sitSleepState);
        if (process && process->processLevel) ProcessSoon(process);
        TESPackage* const package = process ? process->currentPackage.package : nullptr;
        if (package && package->packTarg) AIProcess_SetNumberItemsActivate((long long)process, TESPackage_GetInitialTargetCount((long long)package));
    } else {
        const bool isSettled = sitSleepState == kNormal || sitSleepState == kIsSitting || sitSleepState == kIsSleeping;
        if (!isSettled) return;
        TESPackage* const package = process ? process->currentPackage.package : nullptr;
        if (!process || (package && package->IsInterruptPackage())) {
            LetGoOn(process);
            return;
        }
        ForgetPackageData(process, this);
        AIProcess_SetCurrentActionComplete((long long)process, 1);
        FindPackage(process, this);
        if (!process || process->processLevel) ProcessSoon(process);
    }
    this->boolBits &= ~(kEvaluate | kReset);
    LetGoOn(process);
}

// sub_140681de0  name: Actor::StealAlarm  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140681de0: actor/combat resolution dispatch (Hex-Rays transcription, goto flow kept)
char Actor::StealAlarm(TESObjectREFR* stolenRef /* src: GUESS (medium) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, int itemCount /* src: GUESS (medium) */, int fallbackValue /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, char isWarningAllowed /* src: GUESS (medium) */) {
    SKD_FN(140681de0);
  char result = 0;
  Actor* stealingActor = (Actor*)this;
  s64 eventData = 0;
  Actor* criminalActor = 0;
  char* ownerActor = 0;
  char* owningFaction = 0;
  Struct_140681de0_v14* npcBase = 0;
  char* ownerForm = 0;
  ActorCrimeRecord* crimeRecord = 0;
  TESFaction* trackingFaction = 0;
  unsigned* ownerHandle = 0;
  Actor* witnessActor = 0;
  AIProcess* witnessProcess = 0;
  Opaque_140681de0_v43* v43 = 0;
  TESFaction* witnessFaction = 0;
  TESFaction* activeFaction = 0;
  TESFaction* pendingFaction = 0;
  char* bystander = 0;
  TESFaction* candidateFaction = 0;
  Opaque_140681de0_v51* v51 = 0;
  TESFaction* unreportedFaction = 0;
  char* refObject = 0;
  Struct_140681de0_v58* criminalRef = 0;
  Actor* resolvedActor = 0;
  char* victimRef = 0;
  Actor* resolvedOwner = 0;
  char* listedActor = 0;
  Opaque_140681de0_v73* witnessContext = 0;
  Opaque_140681de0_v74* criminalObj = 0;
  Opaque_140681de0_v75* victimHolder = 0;
  Scrap scrap = {0, 0, 0, 0, 0, 0};
  unsigned stolenValue = 0, totalValue = 0, witnessHandle = 0, witnessHandleOut = 0;
  unsigned knownHandle = 0, criminalHandleCopy = 0, criminalHandleDup = 0, criminalObjHandle = 0, victimHandleCopy = 0, victimRefHandle = 0, bystanderHandle = 0, knownActorHandle = 0;
  unsigned yearBits = 0, packedDate = 0, i = 0;
  unsigned thiefHandle[1], targetHandleOut[1], altThiefHandle[1], stolenHandleOut[1], ownerHandleOut[4];
  long long v84[3];
  int lastStamp = 0;
  char isWarnPending = 0, issueWarning = 0, warnCandidate = 0;
  bool isDetected = false, witnessHighProcess = false, stampValid = true, alertWitnesses = false, isWitnessed = false;
  unsigned tmp_init = 0;
  (void)tmp_init;

  if (!this->currentProcess) return result;
  result = (char)(uintptr_t)(char*)g_pPlayer;
  for (;;) {
    if ((char*)stealingActor == ((char*)TESObjectREFR_pPlayerRefr) && ((*(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued) & 4) == 0) return result;
    if ((stealingActor->boolBits & 0x4000000) == 0) break;
    isWarningAllowed = 1;
    stealingActor = (Actor*)g_pPlayer;
    ((unsigned*)&eventData)[1] = 0;
    if (!g_pPlayer->currentProcess) return result;
  }
  if ((char*)stealingActor != ((char*)TESObjectREFR_pPlayerRefr)) return result;

  warnCandidate = 0;
  if (stolenRef && ((char*)stolenRef)[0x1A] == 0x3E) ownerActor = (char*)stolenRef;
  totalValue = itemCount * TESValueForm::GetFormValue(weapon);
  stolenValue = totalValue;
  if (!totalValue) {
    totalValue = fallbackValue ? (unsigned)fallbackValue : 1u;
    stolenValue = totalValue;
  }
  if (ownerActor && !Actor_IsHorse((Actor*)ownerActor) && Actor_GetIgnoreCrime(ownerActor, 0, (char*)stealingActor, (char*)stolenRef, totalValue)) {
    Actor_SayCrimeDialogue(ownerActor, 0, (char*)stealingActor, stolenRef, 0x2F);
    return result;
  }

  owningFaction = 0;
  criminalRef = 0;
  npcBase = 0;
  ownerForm = owner;
  if (!owner && stolenRef) ownerForm = (char*)stolenRef->GetOwner();
  {
    Struct_1407b6d60* newCrime = (Struct_1407b6d60*)MemoryManager_Allocate_0b9f0(0x78);
    victimRef = (char*)newCrime;
    if (weapon == 0) {
      if (newCrime) {
        unsigned* thiefAltSlot = ((Actor*)((TESObjectREFR*)stealingActor))->GetActorHandle(altThiefHandle);
        unsigned* refSlot = BSPointerHandleManagerInterface_GetHandle(stolenHandleOut, stolenRef);
        crimeRecord = (ActorCrimeRecord*)Crime_ctor_b6d60((unsigned*)newCrime, 0, refSlot, thiefAltSlot, 0, fallbackValue, owner);
        owningFaction = (char*)criminalRef;
      } else {
        crimeRecord = 0;
      }
    } else if (newCrime) {
      unsigned* thiefSlot = ((Actor*)((TESObjectREFR*)stealingActor))->GetActorHandle(thiefHandle);
      unsigned* targetSlot = BSPointerHandleManagerInterface_GetHandle(targetHandleOut, stolenRef);
      crimeRecord = (ActorCrimeRecord*)Crime_ctor_b6d60((unsigned*)newCrime, 0, targetSlot, thiefSlot, weapon, itemCount, owner);
      owningFaction = (char*)criminalRef;
    } else {
      crimeRecord = 0;
    }
  }

  trackingFaction = 0;
  if (ownerActor) trackingFaction = Actor_GetCrimeTrackingFaction(ownerActor);
  crimeRecord->crimeFaction = trackingFaction;
  ProcessLists_AddtoGlobalCrimeList((char*)ProcessLists_pInstance, (char*)crimeRecord);
  if (ownerForm && ownerForm[0x1A] == 0xB) owningFaction = ownerForm;
  else npcBase = (Struct_140681de0_v14*)ownerForm;
  ownerHandle = ProcessLists_pInstance->GetOwnerIfStealingIsCrime(ownerHandleOut, (TESFaction*)owningFaction, (char*)npcBase, crimeRecord, (char*)stealingActor == (char*)g_pPlayer);
  resolvedOwner = 0;
  result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(ownerHandle, (char**)&resolvedOwner);
  witnessActor = resolvedOwner;
  resolvedActor = resolvedOwner;
  if (resolvedOwner) {
    int dec = _InterlockedDecrement((volatile long*)&resolvedOwner->_refCount);
    result = dec;
    // last reference released: destroy through the object's vtable slot 1
    if ((dec & 0x3FF) == 0) {
      BSHandleRefObject* o = &static_cast<BSHandleRefObject&>(*resolvedOwner);
      o->DeleteThis();
    }
  }
  if (!witnessActor) {
    if (npcBase) goto L145;
    if (!owningFaction) goto L47;
    {
      long long cur[3];
      cur[0] = 0; cur[1] = 0; cur[2] = (long long)owningFaction;
      TESDataHandler_FindCrimeWitness((long long)g_pTESDataHandler, 0x2B, cur);
      witnessActor = (Actor*)cur[1];
      resolvedActor = witnessActor;
      npcBase = (Struct_140681de0_v14*)cur[0];
    }
    if (npcBase) {
L145:
      unsigned npcFlags = npcBase->npcFlags;
      result = npcFlags >> 5;
      if (npcFlags & 0x20) {
        if (witnessActor) goto L50;
        witnessActor = (Actor*)TESNPC_GetUniqueActor(npcBase);
        resolvedActor = witnessActor;
      }
    }
    if (!witnessActor) goto L47;
  }
L50:
  isDetected = false;
  if (!((TESObjectREFR*)witnessActor)->IsDead(1)) {
    // detection level from Actor::RequestDetectionLevel; > 0 means the target sees the thief
    isDetected = (int)witnessActor->RequestDetectionLevel((Actor*)stealingActor, 3) > 0;
    isWitnessed = isDetected;
  }
  crimeRecord->crimeFaction = witnessActor->GetCrimeTrackingFaction();
  witnessHighProcess = false;
  witnessProcess = witnessActor->currentProcess;
  if (witnessProcess) witnessHighProcess = (witnessProcess->processLevel == 0);
  if (!isDetected || !witnessHighProcess ||
      (*(long long (**)(void*))(*(char**)stealingActor + 0x250))(stealingActor) ||
      !isWarningAllowed ||
      g_pPlayer->numberofStealWarnings >= iStealWarnings)
    goto L64;
  if ((char*)stealingActor == ((char*)TESObjectREFR_pPlayerRefr)) {
    if (!weapon || ((char*)weapon)[0x1A] != 0x2B) warnCandidate = 1;
L64:
    if ((char*)stealingActor == ((char*)TESObjectREFR_pPlayerRefr)) {
      g_pPlayer->crimeCounts[0] += (unsigned)itemCount;
      if (ownerActor) {
        if (Actor_IsHorse((Actor*)ownerActor)) {
          void* eventSource = GrandTheftHorse_GetEventSource();
          BSTEventSource_Event_SendEvent_bf930(eventSource, &eventData);
        }
      }
    }
  }
  if (!owner && ownerActor) ((TESObjectREFR*)ownerActor)->GetOwner();

  if (witnessHighProcess && isDetected) {
    if (witnessActor->_refCount & 0x3FF) {
      BSPointerHandleManager_GetHandle(&witnessHandleOut, witnessActor);
      witnessHandle = witnessHandleOut;
    } else {
      witnessHandle = (BSUntypedPointerHandle_16_10_hNull);
      witnessHandleOut = witnessHandle;
    }
    witnessActor->ForceDetectEvent((Actor*)stealingActor);
    knownHandle = witnessHandle;
    Crime_AddtoActorKnowList((char*)crimeRecord, &knownHandle);
    ExtraDataList_AddToPlayerCrimeList((char*)&witnessActor->extraList, crimeRecord, Calendar_GetHour((const Struct_140645ef0*)(*(char**)&Calendar_pInstance)));
  }

  if (stealingActor->boolBits & 0x8000) {
    stampValid = true;
    lastStamp = stealingActor->thiefCrimeStamp;
    if (lastStamp > 0 && (lastStamp & 0x1FF) != (int)Calendar_GetDay(((char*)Calendar_pInstance))) {
      stampValid = false;
      stealingActor->boolBits &= ~0x8000u;
    }
    isWarnPending = 0;
    if (!stampValid) isWarnPending = warnCandidate;
    issueWarning = isWarnPending;
  } else {
    if (!PlayerCharacter_IsActionInList((char*)g_pPlayer, (char*)4)) {
      stealingActor->boolBits |= 0x8000u;
      Struct_140645ef0* calendar = (Struct_140645ef0*)(*(char**)&Calendar_pInstance);
      yearBits = 0x10u * (unsigned)Calendar_GetYear((char*)calendar);
      packedDate = (yearBits | Calendar_GetMonth(calendar)) << 9;
      stealingActor->thiefCrimeStamp = packedDate | (unsigned)(int)Calendar_GetDay((char*)calendar);
      witnessActor = resolvedActor;
    }
    issueWarning = warnCandidate;
  }

  if (issueWarning) {
    result = Actor_InitiateStealWarning((char*)witnessActor, owner);
  } else {
    criminalHandleCopy = crimeRecord->criminalHandle;
    criminalRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalHandleCopy, (char**)&criminalRef);
    Actor_AddFactionMinorCrime((char*)witnessActor, 1);
    Actor_SayCrimeDialogue((char*)stealingActor, crimeRecord->crimeType, (char*)criminalRef, stolenRef, 0x26);
    if (witnessHighProcess && isWitnessed) witnessActor->InitiateAlarm((long long)crimeRecord, 0, 1, 0);
    alertWitnesses = false;
    if (crimeRecord->crimeFaction) {
      criminalHandleDup = crimeRecord->criminalHandle;
      criminalActor = 0;
      BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalHandleDup, (char**)&criminalActor);
      ((unsigned*)&eventData)[1] = 1;
      if (IsActorUnsetOrAlive((long long*)&criminalActor)) alertWitnesses = true;
    }
    if (((unsigned*)&eventData)[1]) {
      if (criminalActor) {
        BSHandleRefObject* criminalRefObj = &static_cast<BSHandleRefObject&>(*criminalActor);
        if ((_InterlockedDecrement((volatile long*)&criminalActor->_refCount) & 0x3FF) == 0)
          criminalRefObj->DeleteThis();
      }
    }
    if (alertWitnesses) {
      scrap.lo = 0; scrap.hi = 0; scrap.d30 = 0;
      BSTArrayBase_ctor((char*)&scrap.cnt);
      Opaque_140681de0_v73* scrapView = (Opaque_140681de0_v73*)&scrap;
      witnessContext = scrapView;
      criminalObjHandle = crimeRecord->criminalHandle;
      criminalObj = 0;
      BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalObjHandle, (char**)&criminalObj);
      victimHandleCopy = crimeRecord->victimHandle;
      victimHolder = 0;
      BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&victimHandleCopy, &victimHolder);
      ProcessLists_AlertWitnesses((char*)ProcessLists_pInstance, (Ctx*)&witnessContext);
      victimRefHandle = crimeRecord->victimHandle;
      victimRef = 0;
      BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&victimRefHandle, &victimRef);
      witnessFaction = witnessActor->GetCrimeTrackingFaction();
      activeFaction = witnessFaction;
      if ((char*)stealingActor == ((char*)TESObjectREFR_pPlayerRefr) && witnessFaction) g_pPlayer->AdjustStolenItemValue((unsigned long long)witnessFaction, stolenValue);
      warnCandidate = 0;
      pendingFaction = 0;
      i = 0;
      if (scrap.cnt) {
        do {
          unsigned* arr = (unsigned*)scrap.hi;
          bystanderHandle = arr[i];
          listedActor = 0;
          BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&bystanderHandle, (long long*)&listedActor);
          bystander = listedActor;
          if (bystander && bystander != (char*)stolenRef) {
            candidateFaction = Actor_GetCrimeTrackingFaction(bystander);
            if (!pendingFaction && candidateFaction && activeFaction != candidateFaction && candidateFaction->crimeData.crimevalues.stealCrimeGoldMult > 0.0f &&
                Actor_HasFactionThatCaresAboutCrime(bystander, activeFaction) && (int)Actor_RequestDetectionLevel(bystander, g_pPlayer, 3) > 0) {
              if (((Struct_140681de0_v48*)bystander)->boolBits & 0x40000000) {
                activeFaction = Actor_GetCrimeTrackingFaction(bystander);
                crimeRecord->crimeFaction = activeFaction;
                warnCandidate = 1;
              } else {
                pendingFaction = Actor_GetCrimeTrackingFaction(bystander);
              }
            }
            if (!isWitnessed && (int)Actor_RequestDetectionLevel(bystander, stealingActor, 3) > 0)
              isWitnessed = Actor_HasFactionThatCaresAboutCrime(bystander, activeFaction) != 0;
            knownActorHandle = ((unsigned*)scrap.hi)[i];
            Crime_AddtoActorKnowList((char*)crimeRecord, &knownActorHandle);
            AIProcess_SetCrimeReaction(((Struct_140681de0_v48*)bystander)->currentProcess, (char*)crimeRecord);
          }
          if (bystander && (_InterlockedDecrement((volatile long*)(bystander + 0x28)) & 0x3FF) == 0) {
            char* bystanderObject = bystander + 0x20;
            ((NiRefObject*)bystanderObject)->DeleteThis();
          }
          ++i;
        } while (i < scrap.cnt);
        if (pendingFaction && !warnCandidate) crimeRecord->crimeFaction = pendingFaction;
      }
      if (victimRef) {
        if ((_InterlockedDecrement((volatile long*)(victimRef + 0x28)) & 0x3FF) == 0) {
          char* victimObject = victimRef + 0x20;
          ((NiRefObject*)victimObject)->DeleteThis();
        }
      }
      sub_1406bace0((H*)&witnessContext);
      if (scrap.hi) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap);
        scrap.cnt = 0;
      }
      BSTArrayBase_dtor_e0ca0(&scrap.cnt);
      witnessActor = resolvedActor;
    }
    if (isWitnessed) {
      witnessActor->AddCrimeTrackingFactionCrimeGold((Struct_14068fb70*)crimeRecord);
      if (crimeRecord->crimeFaction) AIProcess_CallforHelp((*(char**)&stealingActor->currentProcess), (char*)stealingActor, (char*)crimeRecord);
    } else if ((char*)stealingActor == ((char*)TESObjectREFR_pPlayerRefr)) {
      unreportedFaction = (TESFaction*)BGSLocation_GetUnreportedCrimeFactionForRef((char*)g_pPlayer);
      if (unreportedFaction) g_pPlayer->AddStolenItemValue((unsigned long long)unreportedFaction, stolenValue);
    }
    result = (char)(uintptr_t)criminalRef;
    if (criminalRef) {
      refObject = (char*)&criminalRef->handleRefObject;
      int dec2 = _InterlockedDecrement((volatile long*)&criminalRef->refCount);
      result = dec2;
      if ((dec2 & 0x3FF) == 0)
        ((NiRefObject*)refObject)->DeleteThis();
    }
  }
  return result;

L47:
  if ((char*)stealingActor == ((char*)TESObjectREFR_pPlayerRefr)) {
    TESFaction* r = (TESFaction*)BGSLocation_GetUnreportedCrimeFactionForRef((char*)g_pPlayer);
    if (r) g_pPlayer->AddStolenItemValue((unsigned long long)r, stolenValue);
  }
  return result;
}

// sub_140685cd0  name: Actor::GetTurningSpeed  // src: FO4_PDB (order: between 140685c00 and 140685f70; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 136, here 142)
float Actor::GetTurningSpeed() {
    SKD_FN(140685cd0);
    // ONE retail record [rsp+0x20..0x4c): 5 zeroed qwords, the two result floats at +0x20 / +0x24 (Hex-Rays v7, v8)
    // and an int at +0x28 (v9, retail 0x140685cf6). v9 was a dead stand-alone local and the floats were read at +0 / +4.
    unsigned long long buf[6];
    unsigned long long* p = buf;
    s64 n = 5;
    do {
        *p++ = 0;
        --n;
    } while (n);
    char* obj = *(char**)&static_cast<ActorState&>(*this);
    ((Struct_140685cd0_buf*)buf)->unk28 = 0;
    if (((unsigned char (*)(void *, void *))((const ActorState_vtbl*)obj)->DoGetCurrentMaxSpeeds)(&static_cast<ActorState&>(*this), buf)) {
        float* f = (float*)buf;
        return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(f[8]), _mm_set_ss(f[9])));
    }
    unsigned int fl = this->actorState1.lifeState & 0x1C0000u;
    if (fl == 0 || fl == 0x140000u)
        return *(float*)fActorDefaultTurningSpeed;
    return *(float*)fFlyingActorDefaultTurningSpeed;
}

// sub_140685d70  name: Actor::GetCurrentSpeed  // src: LE_MAP (?GetCurrentSpeed@Actor@@QBEMXZ, matched within its source file (tools: small pool), confidence: medium: score 18.0, gap 7.3)
// sub_140685d70: reads a1->0xF8 flags, runs vtable checks, builds a 40-byte record, and dispatches to sub_1406860d0 / sub_14120f610.
// sub_1403e64a0  name: TESRace::GetBaseMovementType  // src: GUESS (confidence: medium) (returns the race's movement type at +0x478 by index, else the default one of that index)
float Actor::GetCurrentSpeed() {
    SKD_FN(140685d70);
    unsigned int procFlags;  // src: GUESS (medium) flag byte 0x137 of current process
    unsigned char inCombat = 0;  // src: GUESS (high) set when IsInCombat and bit 14 clear
    unsigned char hasFlag = 0;  // src: GUESS (low) out-flag from the 0x90 vcall
    Struct_140685d70_v1* curProcess = (Struct_140685d70_v1*)this->currentProcess;  // src: GUESS (medium) current process pointer, reused as scratch
    if (curProcess)
        procFlags = curProcess->procFlags;
    else
        procFlags = 0xFFFFFFFF;

    if (procFlags == 0) {
        unsigned char outFlag = 0;  // src: GUESS (medium) written by the 0x90 vcall
        NiObjectNET* fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (high) FixedStrings singleton
        ((IAnimationGraphManagerHolder*)(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this))))->GetGraphVariableImpl3((char*)&((FixedStrings*)fixedStrings)->isBlocking, &outFlag);
        if (outFlag)
            hasFlag = 1;
    } else {
        if (this->IsInCombat() &&
            ((this->boolBits >> 14) & 1) == 0)
            inCombat = 1;
    }

    Rec_140685d70 rec;  // src: GUESS (medium) 40-byte movement record zeroed below
    {
        // zero the 40-byte record in 8-byte steps
        char* p = rec.d;  // src: GUESS (medium) write cursor over rec.d
        int n = 5;  // src: GUESS (medium) remaining 8-byte chunks
        do {
            *(unsigned long long*)p = 0;
            p += 8;
            n--;
        } while (n);
    }
    rec.tail = 0;

    if (!this->race ||
        ((curProcess = (Struct_140685d70_v1*)TESRace_GetBaseMovementType((char*)this->race,
                             (char*)(unsigned long long)(unsigned int)Actor_GetCurrentMovementType(this))) == 0 ||
         !sub_1403e6390(this->race, (char*)curProcess, rec.d))) {
        if (!static_cast<ActorState&>(*this).DoGetCurrentMaxSpeeds((void*)rec.d))
            return 0.0f;
    }

    float baseValue = this->GetNormalizedSpeedFromMoveMode(inCombat, hasFlag);  // src: GUESS (low) float result fed to sub_14120f610
    return EvaluatePiecewiseLinear(baseValue, rec.d);
}

// sub_140685f70  name: Actor::GetMaxCarryWeight  // src: LE_MAP (?GetMaxCarryWeight@Actor@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::GetTotalCarryWeight)
// sub_140685f70: calls vfunc[1] of the object at this+0xB8 with 0x20, then sub_14038cff0(10, this, &out) and returns out as float.
float Actor::GetMaxCarryWeight() {
    SKD_FN(140685f70);
    float carryWeight;  // src: GUESS (confidence: high)
    carryWeight = static_cast<ActorValueOwner&>(*this).GetActorValue(0x20);
    BGSEntryPoint_HandleEntryPoint(0xA, (Obj*)this, &carryWeight);
    return carryWeight;
}

// sub_140685fc0  name: Actor::IsOverEncumbered  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140685fc0 -- bool: only for the special actor (DAT_1431df300), when neither sub_14074a4d0() nor
// sub_140285a30(x) holds, compare two player-state values: modified value (vfunc[1](0x20), adjusted by
// sub_14038cff0(10, ..)) < current value (vfunc[1](0x1f)).
bool Actor::IsOverEncumbered() {
    SKD_FN(140685fc0);
  if (this == TESObjectREFR_pPlayerRefr) {
    if (!GetGlobal_4a4d0()) {
      if (!Actor_IsOnHorse(this)) {
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) global player-state object
        ActorValueOwner* playerStats = &static_cast<ActorValueOwner&>(*player);  // src: COMMONLIB (ActorValueOwner base)
        float modifiedValue = playerStats->GetActorValue(0x20);  // src: GUESS (medium) vfunc 0x20 result
        BGSEntryPoint_HandleEntryPoint(10, (Obj*)player, &modifiedValue);
        float currentValue = playerStats->GetActorValue(0x1f);  // src: GUESS (medium) vfunc 0x1f result
        return modifiedValue < currentValue;
      }
    }
  }
  return false;
}

// sub_140686600  name: Actor::SetObjectReference  // src: COMMONLIB (vtable slot 0x84: void SetObjectReference(TESBoundObject* a_object) override)
// sub_140686600: calls sub_1402f0c00((TESObjectREFR*)a1, (TESBoundObject*)v), then caches *(*(a1+0x40)+0x158) into a1+0x1f8 when a1+0x40 is non-null.
void Actor::SetObjectReference(TESBoundObject* object /* src: GUESS (medium) */) {
    SKD_FN(140686600);
    this->TESObjectREFR::SetObjectReference(object);
    // cache a field of the bound object into the actor's slot when a reference is set
    TESNPC* objectRef = (TESNPC*)this->data.objectReference;  // src: GUESS (medium) (the actor's base NPC)
    if (objectRef) {
        this->race = objectRef->race;  // src: COMMONLIB (TESRaceForm::race at TESNPC+0x158)
    }
}

// sub_1406874c0  name: Actor::GetEyeVector  // src: COMMONLIB (vtable slot 0xc2: virtual void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset))
void Actor::GetEyeVector(float* pos /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */) {
    SKD_FN(1406874c0);
    float zOffset;  // src: GUESS (low)
    *(unsigned*)pos = *(unsigned*)&this->data.location.x;
    ((Struct_1406874c0_pos*)pos)->y = *(unsigned*)&this->data.location.y;
    ((Struct_1406874c0_pos*)pos)->z = *(unsigned*)&this->data.location.z;
    if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr) {
        zOffset = sub_1408f8c70((char*)(*(void**)&PlayerCamera_pInstance));
    } else {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        CachedValues* cached;  // src: GUESS (medium)
        if (process && (cached = process->cachedValues) != 0 && (cached->flags & 0x200) != 0)
            zOffset = cached->cachedEyeLevel;
        else
            zOffset = this->CalculateCachedEyeLevel();
    }
    pos[2] = zOffset + pos[2];
    float heading = this->GetHeading(false);  // src: GUESS (medium)
    // retail +0x92: movss [rsi],xmm0; shufps xmm1,xmm0,1; movss [rsi+4],xmm1
    __m128 sinCos = sincosf_a8050(heading);  // src: GUESS (low)
    outDir[0] = _mm_cvtss_f32(sinCos);
    outDir[1] = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));
    ((Struct_1406874c0_outDir*)outDir)->z = 0;
    NiPoint3_Unitize(outDir);
}

// sub_1406879a0  name: Actor::IsDead  // src: COMMONLIB (vtable slot 0x99: bool IsDead(bool a_notEssential = true) const override)
// sub_1406879a0 -- Actor: is the life/knock state field (+0xC8 bits 21..24) one of the "down" states.
// a2 != 0: states 2, 1, 5; a2 == 0: states 2, 1, 7, 5.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int Actor::IsDead_1406879a0(bool notEssential /* src: GUESS (high) */) {
    SKD_FN(1406879a0);
    unsigned stateWord = this->actorState1.lifeState;  // src: GUESS (medium) actorState1 dword
    unsigned knockState = stateWord & 0x1E00000;             // src: GUESS (medium) bits 21..24
    if (notEssential) {
        if (knockState == 0x400000 || knockState == 0x200000 || knockState == 0xA00000)
            return (unsigned int)(bool)(true);
    } else {
        if (knockState == 0x400000 || knockState == 0x200000 || knockState == 0xE00000 || knockState == 0xA00000)
            return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}

// sub_140687ac0  name: Actor::IsMovementAnimationDriven  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140687ac0 -- bool: this->+0x150 object, queried (vfunc[3]) for interface DAT_14324f0b0, yields an object whose
// vfunc[6]() is false.
bool Actor::IsMovementAnimationDriven() {
    SKD_FN(140687ac0);
  // movementController (+0x150) is queried for an interface; the result is checked via vfunc[6].
  MovementControllerNPC* movementCtrl = this->movementController;  // src: GUESS (medium)
  if (movementCtrl) {
    Struct_140687ac0_iface* iface = (Struct_140687ac0_iface*)((IMovementControllerRegisterInterface*)movementCtrl)->GetInterface_3((void*)IMovementMotionDrivenControl_TypeString);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
    if (iface) {
      if (!((IMovementMotionDrivenControl*)iface)->GetMotionDriven()) return true;  // class: RECORDED (receiver seen in the original game)
    }
  }
  return false;
}

// sub_140687c90  name: Actor::SetActionComplete  // src: COMMONLIB (vtable slot 0x87: void SetActionComplete(bool a_set) override)
// sub_140687c90: if this->f8 non-null, call sub_1406e96b0(f8, a2) then tail-call sub_1406f6dc0(f8).
void Actor::SetActionComplete(long long set /* src: GUESS (low) */) {
    SKD_FN(140687c90);  // header says bool; kept 64-bit to match the callee
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        ((void (*)(char* a, long long b))AIProcess_SetCurrentActionComplete)((char*)process, set);  // src: GUESS (low)
        return AIProcess_ClearMovementStopped((char*)this->currentProcess);
    }
}

// sub_140687cd0  name: Actor::SetCommandState  // src: FO4_PDB (order: between 140687c90 and 140687f30; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 594, here 593)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140687cd0 -- activate/deactivate a target node param_1 (isActive) under TLS tag(0x70):
//   drive the focus pipeline, swap the global active node ((char*)DAT_143230778), recurse to deactivate
//   the previously-active one.
void Actor::SetCommandState(char isActive /* src: GUESS (medium) */) {
    SKD_FN(140687cd0);
  Struct_140687cd0_tls* tls = (Struct_140687cd0_tls*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);
  unsigned savedTag = tls->memContext;
  tls->memContext = 0x70;

  u64 setRet = 0xfffffffffffffffeull;
  if ((long long)this->currentProcess == 0) goto done;

  {
    char wasCommanded = AIProcess_GetCommandState((long long)this->currentProcess);  // retail 0x140687d20: rcx = +0xf8
    sub_1406f50f0((long long)this->currentProcess, isActive);
    if (isActive == '\0') {
      if (wasCommanded == '\0') goto done;
      long long* act = (long long*)PlayerCharacter_GetActorDoingPlayerCommand(((long long)g_pPlayer));
      if (act == (long long*)this) PlayerCharacter_SetCurrentCommandTarget(((long long)g_pPlayer), 0);
      wasCommanded = this->IsInCombat();
      if (wasCommanded == '\0') {
        AIProcess_ProcessGreet_f45c0((long long)this->currentProcess, (long long*)this, 4, 0x12, ((long long)g_pPlayer), 0, 0, 0, 1, 0);
        wasCommanded = ((char (*)(void*, int))(*(Actor_vtbl**)this)->IsDead)(this, 1);
        if (wasCommanded == '\0') {
          bool skip = false;
          if ((long long)this->currentProcess != 0 && AIProcess_GetCommandState((long long)this->currentProcess) != '\0') skip = true;  // retail 0x140687e8f
          if (!skip && ((long long*)this) == (long long*)(*(long long*)&TESObjectREFR_pPlayerRefr) && sub_1407517d0(((long long)g_pPlayer)) == '\0')
            skip = true;
          if (!skip) {
            ((Struct_140687cd0_this*)((long long*)this))->boolBits = (((Struct_140687cd0_this*)((long long*)this))->boolBits & 0xfffdffff) | 0x10000;
            if ((long long)this->currentProcess != 0) {
              float f = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
              this->currentProcess->hourLastProcessed = f - 1.0f;
            }
          }
        }
      }
      setRet = 0;
    } else {
      AIProcess_ProcessGreet_f45c0((long long)this->currentProcess, (long long*)this, 4, 0xf, ((long long)g_pPlayer), 0, 0, 0, 1, 0);
      *(unsigned*)&g_pPlayer->commandTimer = fFavorRequestWaitTimer;
      long long* act = (long long*)PlayerCharacter_GetActorDoingPlayerCommand(((long long)g_pPlayer));
      if (act != 0 && act != (long long*)this) Actor_SetCommandState(act, 0);
      PlayerCharacter_SetCurrentCommandTarget(((long long)g_pPlayer), (long long)this);
      this->InitiateGetUpPackage();
      AIProcess_CreateFollownoEscort((long long)this->currentProcess, (long long*)this, 0, 0);
      setRet = 1;
    }
    HUDMenu_SetFavorMode(setRet);
  }
done:
  tls->memContext = savedTag;
}

// sub_140689050  name: Actor::GetMissedPacks  // src: FO4_PDB (?GetMissedPacks@Actor@@QEBAXAEAV?$BSScrapArray@PEAVTESPackage@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140689050: collects and filters actor packages into a list using a scrap array
void Actor::GetMissedPacks(Struct_1406af9d0* outList__p) {
    SKD_FN(140689050);
    Struct_1406af9d0* outList /* src: GUESS (medium) */ = outList__p;
    int timeOfDay = Calendar_GetHour((const Struct_140645ef0*)(*(void**)&Calendar_pInstance));  // src: GUESS (low)
    Struct_140689050_objectRef* objectRef = (Struct_140689050_objectRef*)this->data.objectReference;  // src: GUESS (medium)
    Struct_140689050_packageList* packageList = (Struct_140689050_packageList*)(objectRef ? (char*)&objectRef->packageList : nullptr);  // src: GUESS (low)
    if (!packageList)
        return;

    ScrapArray_140689050 list;

    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    unsigned int flagsA = AIProcess_GetProcessedDay((char*)process);  // src: GUESS (low)
    unsigned int flagsB = AIProcess_GetProcessedMonth((char*)process);  // src: GUESS (low)
    unsigned int flagsC = AIProcess_GetProcessedYear((char*)process);  // src: GUESS (low)

    __declspec(align(16)) unsigned int filterArgs[4];  // src: GUESS (low)
    filterArgs[1] = flagsA;
    filterArgs[2] = flagsB;
    filterArgs[3] = flagsC;
    filterArgs[0] = timeOfDay;

    int filterParams[4];  // src: GUESS (low)
    filterParams[1] = ((char (*)(void* a))Calendar_GetDay)(((void*)Calendar_pInstance));
    filterParams[0] = Calendar_GetHour((const Struct_140645ef0*)(*(void**)&Calendar_pInstance));
    filterParams[2] = Calendar_GetMonth((Struct_140645ef0*)(*(void**)&Calendar_pInstance));
    filterParams[3] = ((int (*)(void* a))Calendar_GetYear)(((void*)Calendar_pInstance));

    AIProcess* proc = this->currentProcess;  // src: GUESS (medium)
    if (proc) {
        TESPackage* package = proc->currentPackage.package;  // src: GUESS (medium)
        char* aliasRef;  // src: GUESS (low)
        if (!package || package->IsInterruptPackage()) {
            aliasRef = (char*)&this->extraList;
            package = (TESPackage*)ExtraDataList_GetPackageExtra(aliasRef);
        } else {
            aliasRef = (char*)&this->extraList;
        }
        if (package && ExtraDataList_HasExtra(aliasRef, 0x88u)) {
            AliasVisitor vis(&list, (void*)package);
            ExtraDataList_ForEachAliasInExtraInstanceArray(aliasRef, &vis);
            if (vis.done)
                goto DONE_VISIT;
        }
    }
    {
        AddVisitor vis(&list);
        PackageList_VisitPackages(&packageList->packages, &vis);
    }

DONE_VISIT:
    __m128i filterCopy = _mm_load_si128((const __m128i*)filterArgs);  // src: GUESS (low)
    __declspec(align(16)) __m128i filterVec;  // src: GUESS (low)
    _mm_store_si128(&filterVec, filterCopy);

    Struct_140645ef0* player = (Struct_140645ef0*)(*(void**)&Calendar_pInstance);  // src: GUESS (low)
    TESObjectREFR* ctx = (TESObjectREFR*)TESObjectREFR_GetLinkedRef((char*)this, 0);  // src: GUESS (low)
    int listFlags = Calendar_GetDayOfTheWeek(player);  // src: GUESS (low)
    Actor_FindMissedPackages(this, &list, outList, &filterVec, filterParams, listFlags, ctx);

    long long currentPkg = 0;  // src: GUESS (medium)
    AIProcess* curProcess = this->currentProcess;  // src: GUESS (medium)
    if (curProcess)
        currentPkg = (long long)curProcess->GetPackageThatIsRunning();

    uint32_t idx = 0xFFFFFFFF;
    uint32_t n = outList->packageCount;
    uint32_t i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (((long long*)outList->packages)[i] != currentPkg)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            if (n == 1) {
                if (outList->packages)
                    outList->packageCount = 0;
            } else {
                BSTArrayBase_MoveItems(&outList->packageCount, (char*)outList->packages, idx, idx + 1, n - idx - 1, 8);
                outList->packageCount += 0xFFFFFFFF;
            }
        }
    }
}

// sub_14068a450  name: Actor::DoTrap2  // src: COMMONLIB (vtable slot 0x59: void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target) override)
// sub_14068a450: resolves the trap's owner handle (trap+0x20) and the player's handle at +0x8D8; unless this is the
// DAT_1431df300 actor and both resolve to the same reference, and unless the target entry is already flagged
// (target+8 bit 0), it reads the hit position (and, for a moving trap body, the distance to the actor's controller;
// retail computes it and drops it), calls sub_140685a30 for the static case, then vfunc +0x4C8(this, 0), and for trap
// type 0x10 the ActorState-side vfunc +8 (this+0xB8, 0x28); finally flags the target entry.
void Actor::DoTrap2(TrapEntry* trap, TargetEntry* target) {
    SKD_FN(14068a450);
    // Resolve the trap owner and the player reference by handle.
    unsigned trapOwnerHandle = trap->refHandle;  // src: GUESS (medium)
    RefPtr trapOwnerRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&trapOwnerHandle, (Struct_14017be10*)&trapOwnerRef.p);  // src: GUESS (low)
    unsigned playerHandle = g_pPlayer->grabbedObject;  // src: GUESS (medium)
    RefPtr playerRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&playerHandle, &playerRef.p);  // src: GUESS (low)

    // Early out: same actor as the global and both references match.
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) && trapOwnerRef.p && trapOwnerRef.p == playerRef.p)
        return;
    if (target->isHitProcessed & 1)
        return;

    bhkCharacterController* controller = 0;  // src: GUESS (medium) [retyped controller -> bhkCharacterController: GUESS (confidence: medium), read off the code]
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process)
        controller = AIProcess_GetCharController(process);

    Struct_14068a450_trapBody* trapBody = (Struct_14068a450_trapBody*)trap->collidable;  // src: GUESS (medium)
    Struct_14068a450_trapOwner* trapOwner;  // src: GUESS (low)
    if (trapBody->type == 1 && (trapOwner = (Struct_14068a450_trapOwner*)((char*)trapBody + trapBody->ownerOffset)) != 0) {
        __m128 bodyPos;  // src: GUESS (low)
        __m128 hitPos;   // src: GUESS (low)
        if (!(target->isHitProcessed & 1)) {
            bodyPos = _mm_loadu_ps((float*)&target->hitVelocity);
            hitPos = _mm_loadu_ps((float*)&target->hitPosition);
        } else {
            bodyPos = _mm_loadu_ps(&trapOwner->velocity);
            hitPos = _mm_loadu_ps(&trapOwner->position);
        }
        (void)hitPos;
        if (controller) {
            // Distance from the controller to the trap body; computed and discarded by retail.
            __m128 toController;  // src: GUESS (low)
            ((void (*)(void*, __m128*))(*(bhkCharacterController_vtbl**)controller)->GetLinearVelocityImpl)(controller, &toController);
            toController = _mm_sub_ps(toController, bodyPos);
            __m128 sqDelta = _mm_mul_ps(toController, toController);  // src: GUESS (low)
            float distToController = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set1_ps(  // src: GUESS (low)
                _mm_cvtss_f32(_mm_shuffle_ps(sqDelta, sqDelta, 0xAA)) +
                (_mm_cvtss_f32(_mm_shuffle_ps(sqDelta, sqDelta, 0x55)) + _mm_cvtss_f32(sqDelta)))));
            (void)distToController;
        }
    } else {
        __m128 hitPos;  // src: GUESS (low)
        if (target->isHitProcessed & 1)
            hitPos = _mm_loadu_ps(&trapBody->unk10->unk30);
        else
            hitPos = _mm_loadu_ps((float*)&target->hitPosition);
        (void)hitPos;
        Actor_GetHeight(this);
    }

    // vtbl slot 0x099 (+0x4C8) is IsDead(Actor*, bool); the result is discarded here.
    this->IsDead(false);
    if ((*(unsigned*)(((char *)trap->collidable) + 0x2C) & 0x7f) == 0x10) {
        // Trap type 0x10: notify the ActorValueOwner sub-object at this+0xB8.
        char* avOwner = (char*)&static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium)
        (*(void (**)(char*, int))(*(char**)avOwner + 8))(avOwner, 0x28);
    }
    *(unsigned*)&target->isHitProcessed |= 1;  // mark the target entry as processed
}

// sub_14068a650  name: Actor::DoTrap  // src: LE_MAP (?DoTrap@Actor@@UAEXAAVTrapData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::DoTrap1)
// sub_14068a650: build a 152-byte RAII temp via sub_1407ef7d0, fill it with sub_1407efb90, pass to sub_1406ca640, destroy via sub_1407ef9e0.
void Actor::DoTrap1(void* srcBuf__p /* src: GUESS (low) */) {
    SKD_FN(14068a650);
    Struct_14068a650_srcBuf* srcBuf = (Struct_14068a650_srcBuf*)srcBuf__p;
    Frame152 frame;  // src: GUESS (medium)  // RAII scratch, destroyed on return
    HitData_InitializeHitData_efb90(frame.d, (char*)srcBuf, this);
    this->HitMe((float*)frame.d);
}

// sub_14068ac70  name: Actor::CanUseWeapon  // src: GUESS (confidence: medium) (tests the weapon's flags and whether the actor's race allows its equip type)
// sub_14068ac70 -- (self, rec, ignoreFlag): false when rec bit0@0x198; unless ignoreFlag, false when byte@0x19e has bit 7;
// otherwise tail-calls sub_1403e82c0((TESRace*)(*(self+0x1f8)), (signed char)rec[0x19d]).
unsigned char Actor::CanUseWeapon(TESObjectWEAP* rec, char ignore) {
    SKD_FN(14068ac70);
  if ((*(char*)&rec->weaponData.flags2 & 1) != 0 || (!ignore && (signed char)rec->weaponData.flags < 0)) return 0;
  return this->race->IsEquipTypeValid((int)(signed char)rec->weaponData.animationType);
}

// sub_14068acb0  name: Actor::DropObject  // src: COMMONLIB (vtable slot 0xcb: virtual ObjectRefHandle DropObject(const TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0))
// sub_14068acb0: actor item drop / spawn in world handler
unsigned int* Actor::DropObject(unsigned int* outHandle /* src: GUESS (high) */, TESForm* object /* src: GUESS (medium) */, char* extraList /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, long long a6, long long a7) {
    SKD_FN(14068acb0);
    TESForm* boundObject = nullptr;  // src: GUESS (medium) (set when object passes vtbl 0x138 check)
    if (object->IsBoundObject()) {
        boundObject = object;
    }

    unsigned int handleTemp = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
    RefGuard_14068acb0 droppedRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleTemp, &droppedRef.p);  // src: GUESS (low)

    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    unsigned int dropCount = count;  // src: GUESS (medium)
    if (process) {
        process->RemoveQueuedItem((TESBoundObject*)boundObject, extraList);
        if (!extraList || ExtraDataList_IsWorn(extraList, 1, 0)) {
            if ((unsigned char)ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, this, (TESBoundObject*)boundObject, (BaseExtraList*)extraList, dropCount, 0, 0, 0, 1, 0, 0)) {
                extraList = nullptr;
            }
        }
    }

    TESObjectCELL* parentCell = this->parentCell;
    if (TESObjectCELL_CheckNeedLootBag() && parentCell) {
        long long cellHandle = parentCell->GetLootBag();  // src: GUESS (low)
        if (cellHandle || (cellHandle = (long long)parentCell->CreateLootBagAtRef(this)) != 0) {
            unsigned int removedHandle;  // src: GUESS (low)
            this->RemoveItem(&removedHandle, boundObject, dropCount, 4, (long long)extraList, cellHandle, 0, 0);
            *outHandle = (BSUntypedPointerHandle_16_10_hNull);
            return outHandle;  // src: GUESS (low)
        }
    }

    if (extraList) {
        if (ExtraDataList_GetOwner(extraList) && (!ExtraDataList_GetOwner(extraList) || !this->IsDead(0))) {
            goto after_check;
        }
        if (this->IsDead(0)) {
            ExtraDataList_RemoveOwnership(extraList);
        }
    }

    {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        if (cell && cell->GetOwner() && extraList) {
            float distanceLimit = fValueofItemForNoOwnership;  // src: GUESS (low)
            if ((float)TESValueForm::GetFormValue(((TESObjectWEAP*)object)) <= distanceLimit || this->IsDead(0)) {
                ExtraDataList_SetOwnership(extraList, (g_pPlayer)->data.objectReference);
            }
        }
    }

after_check:
    unsigned int spawnedHandle;  // src: GUESS (low)
    unsigned int* newHandle = ((unsigned int* (*)(char*, unsigned int*, char*, unsigned int, int, char*, long long, long long, long long))(*(const Actor_vtbl**)this)->RemoveItem)(  // src: GUESS (low)
        (char*)this, &spawnedHandle, (char*)object, dropCount, 3, extraList, 0, a6, a7);
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(newHandle, &droppedRef.p);  // src: GUESS (low)

    if (((char*)object) == (char*)this->GetCurrentAmmo()) {
        InventoryEntryData* ammoProcess = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        unsigned int remaining = InventoryEntryData_GetCountDelta((char*)ammoProcess) - dropCount;  // src: GUESS (low)
        InventoryEntryData* ammoProcess2 = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        InventoryEntryData_SetCountDelta((char*)ammoProcess2, remaining);
        Struct_1401944d0* biped = (Struct_1401944d0*)this->GetBiped2();  // src: GUESS (low)
        Actor_AdjustArrowsInQuiver(this, (char**)biped, nullptr);
    }

    if (((char*)this) != ((char*)(g_pPlayer)) && !this->IsDead(0)) {
        unsigned char objectType = object->formType;  // src: GUESS (medium)
        if (objectType == 0x1A) {
            this->OnArmorActorValueChanged();
        } else if (objectType == 0x29 && !this->IsInCombat()) {
            Owner_14068acb0* owner = (Owner_14068acb0*)Actor_GetBestWeapon(this, 5);  // src: GUESS (low)
            if (owner) {
                ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, this, (long long*)owner, 1, 0);
                InventoryEntryData_dtor(owner);
                ((void (*)(void* p, size_t size))operator_delete_sized)(owner, 0x18);
            }
        }
    }

    TESObjectREFR* droppedObj = (TESObjectREFR*)(droppedRef.p);  // src: GUESS (medium)
    if (!droppedObj) {
        goto set_handle;
    }

    {
        NiAVObject* root3D = droppedObj->Get3D2();  // src: GUESS (medium)
        bhkNiCollisionObject_ResetSim(root3D, 1);
        if (!this->IsDead(0)) {
            this->PlayPickUpSound((TESBoundObject*)(*(void**)&droppedObj->data.objectReference), 0, 0);
        }
        if ((droppedObj->_refCount & 0x3FF) == 0) {
            *outHandle = (BSUntypedPointerHandle_16_10_hNull);
            return outHandle;  // src: GUESS (low)
        }
    }

set_handle:
    CreateRefHandle(outHandle, droppedObj);  // src: GUESS (low)
    return outHandle;  // src: GUESS (low)
}

// sub_14068b0e0  name: Actor::PickUpObject  // src: COMMONLIB (vtable slot 0xcc: virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3 = false, bool a_playSound = true))
// sub_14068b0e0: Actor pickup/activate object routine
void Actor::PickUpObject(TESObjectREFR* pickedRef /* src: GUESS (medium) */, int pickCount /* src: GUESS (medium) */, unsigned char isDropAllowed /* src: GUESS (medium) */, unsigned int pickedHandle /* src: GUESS (medium) */) {
    SKD_FN(14068b0e0);
    unsigned char dropFlag = isDropAllowed;  // src: GUESS (low) (copy of incoming flag, cleared for some races)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (processLevel checked on it)
    if (process && !process->processLevel) {
        CombatController* faction = this->combatController;  // src: GUESS (medium) (faction checks below)
        if (!faction || faction->inactive || faction->ignoringCombat) {
            float diff = pickedRef->data.location.z - this->data.location.z;
            AIProcess_SetHigh_ActivationHeight((char*)process, diff);
            AIProcess_FindSpecialIdletoPlay(this->currentProcess, this, 0x37, pickedRef->data.objectReference, pickedRef);
        }
    }

    ((void (*)(char *, void *))(*(const TESObjectREFR_vtbl**)pickedRef)->RemoveChange)((char*)pickedRef, nullptr);

    TESForm* baseForm = (TESForm*)(*(char**)&pickedRef->data.objectReference);  // src: GUESS (medium) (object base form, type read at +0x1a)
    unsigned int refType = baseForm ? baseForm->formType : 0;  // src: GUESS (medium) (form type byte)

    ScrapArray_14068b0e0 arr;
    ProcessLists_GetActorTargetinganObject((char*)ProcessLists_pInstance, pickedRef->formID, (char*)this, (char*)&arr);

    if ((unsigned char)pickedHandle) {
        this->PlayPickUpSound((TESBoundObject*)baseForm, true, nullptr);
    }

    if ((pickedRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&pickedHandle, pickedRef);
    } else {
        pickedHandle = (BSUntypedPointerHandle_16_10_hNull);
    }

    if (arr.size) {
        size_t offset = 0;
        size_t count = arr.size;
        do {
            RefGuard_14068b0e0 g;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)(arr.data + offset), (long long*)&g.p);
            Actor* handleRef = (Actor*)(g.p);  // src: GUESS (medium) (resolved from smart handle)
            if (handleRef) {
                unsigned int defaultId = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low) (sentinel compared against pickedHandle)
                AIProcess* refProcess = handleRef->currentProcess;  // src: GUESS (medium) (process pointer on ref)
                unsigned int cur = defaultId;
                if (refProcess) {
                    cur = refProcess->currentPackage.target;
                }
                Actor* ownerRef = (Actor*)((cur == pickedHandle) ? ((char*)this) : nullptr);  // src: GUESS (low)
                if (refProcess) {
                    unsigned int handleOut;  // src: GUESS (low)
                    if (!ownerRef || (ownerRef->_refCount & 0x3ff) != 0) {
                        CreateRefHandle(&handleOut, ownerRef);
                        refProcess = handleRef->currentProcess;
                    } else {
                        handleOut = defaultId;
                    }
                    refProcess->SetTarget(handleRef, &handleOut);
                }
            }
            offset += 4;
            --count;
        } while (count);
        dropFlag = isDropAllowed;
    }

    AIProcess* process2;  // src: GUESS (medium) (AI process of actor a1)
    if (pickedRef->IsAnOwner((long long*)this, 1, 0) ||
        (process2 = this->currentProcess) == nullptr ||
        process2->processLevel != 0 ||
        (this->StealAlarm(pickedRef, (TESObjectWEAP*)baseForm, pickCount, 0, (char*)pickedRef->GetOwner(), 1),
         this->IsInCombat() && ((char*)this) != (char*)g_pPlayer)) {
        ExtraDataList_RemoveOwnership((char*)&pickedRef->extraList);
    } else {
        TESForm* ownerForm = ExtraDataList_GetLevCreaOriginalBase(&pickedRef->extraList);  // src: GUESS (low)
        if (!ownerForm) {
            ownerForm = pickedRef->data.objectReference;
        }
        ExtraDataList_SetOwnership((char*)&pickedRef->extraList, ownerForm);
    }

    unsigned char type = *(unsigned char*)((char*)pickedRef->data.objectReference + 0x1a);
    if (type != 0x29 && type == 0x2a) {
        dropFlag = 0;
    }

    bool wasPickedUp = false;  // src: GUESS (medium) (set when the object is taken by the fast path)
    unsigned char dropMode;  // src: GUESS (low)
    if ((*(unsigned char*)&pickedRef->formFlags & 1) != 0 ||
        TESForm_GetFile(pickedRef, -1) != nullptr ||
        TESObjectREFR_GetRefPersists((char*)pickedRef)) {
        dropMode = dropFlag;
    } else {
        if (!TESObjectREFR_GetAction((char*)pickedRef, 2) && pickedRef->AsProjectile() == nullptr) {
            TESObjectREFR_AddReferenceItem(this, (unsigned*)pickedRef, pickCount, 0, 0);
            wasPickedUp = true;
            goto after_b60;
        }
        dropMode = 0;
    }
    TESObjectREFR_AddReferenceItem(this, (unsigned*)pickedRef, pickCount, dropMode, 0);

after_b60:
    TESBoundObject* currentOwner = pickedRef->data.objectReference;  // src: GUESS (medium)
    if (currentOwner == this->GetCurrentAmmo()) {
        InventoryEntryData* procA = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        unsigned int count2 = pickCount + InventoryEntryData_GetCountDelta((char*)procA);  // src: GUESS (low)
        InventoryEntryData* procB = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        InventoryEntryData_SetCountDelta((char*)procB, count2);
        Opaque_14068b0e0_rootNodes* rootNodes = (Opaque_14068b0e0_rootNodes*)((char ***)this->GetBiped2());  // src: GUESS (low)
        Actor_AdjustArrowsInQuiver(this, (char**)rootNodes, nullptr);
    }

    if (!this->IsInCombat() && refType == 0x29) {
        Owner_14068b0e0* owner = (Owner_14068b0e0*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList);  // src: GUESS (medium) (ownership lookup on a1)
        float score = 0.0f;  // src: GUESS (low)
        if (owner) {
            Record* record = InventoryChanges_GetBestWeapon(owner, this->data.objectReference, &score, refType - 0x24, -1, false);  // src: GUESS (medium)
            if (record) {
                Struct_14068b0e0_recordData* recordData = record->vftable;  // src: GUESS (low)
                if ((recordData->flags & 1) == 0 &&
                    this->race->IsEquipTypeValid(recordData->equipType)) {
                    ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, this, (long long*)record, refType - 0x28, 0);
                }
                InventoryEntryData_dtor((Owner_14068acb0*)record);
                ((void (*)(void* p, size_t sz))operator_delete_sized)(record, 0x18);
            }
        }
    }

    pickedRef->SetDelete(true);
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueuePickedUpObjectRemoval(TaskQueueInterface_pInstance, (char*)pickedRef, wasPickedUp);
    } else {
        BSFadeNode* refNode = (BSFadeNode*)(pickedRef->Get3D2());  // src: GUESS (low)
        bhkWorld_Activate(refNode, 1, 1, 0);
        if (wasPickedUp) {
            pickedRef->DetachHavok();
            TESObjectREFR_TrySet3D(pickedRef, nullptr, true);
            long long* parentCellRef = (long long*)pickedRef->parentCell;  // src: GUESS (medium)
            if (parentCellRef) {
                TESObjectCELL_RemoveReference_bfe20(parentCellRef, pickedRef);
            }
            GarbageCollector_Add_4dab0(g_pGarbageCollector, (long long*)pickedRef, 1);
        } else {
            TESObjectREFR_MarkAsPickedUp((char*)pickedRef);
        }
    }

    CombatController* faction2 = this->combatController;  // src: GUESS (medium)
    if (faction2) {
        CombatController_SetInventoryDirty((char*)faction2, true);
    }
}

// sub_14068ba50  name: Actor::AddObjecttoContainer  // src: LE_MAP (?AddObjecttoContainer@Actor@@UAEXPAVTESBoundObject@@PAVExtraDataList@@HPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::AddObjectToContainer)
// sub_14068ba50: actor item removal / unequip handler with ash pile, quest item, and 3D update logic
void Actor::AddObjectToContainer(TESBoundObject* object, ExtraDataList* extraList, int itemCount /* src: GUESS (medium) */, TESObjectREFR* fromRefr) {
    SKD_FN(14068ba50);
    // Note items are routed to the ash-pile path before the general handler
    if (object->formType == FormType::kNote && ((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
        (g_pPlayer)->AddItemAddedNotification((char*)object);
        if (extraList) {
            ExtraDataList_dtor_57470((__int64)extraList);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)extraList);
        }
        return;
    }

    Actor* chrRefr = nullptr;  // src: GUESS (medium)
    if (extraList) {
        if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
            TESBoundObject* playerRefHandle = (g_pPlayer)->data.objectReference;  // src: GUESS (medium)
            if (ExtraDataList_GetOwner(extraList) == playerRefHandle) {
                ExtraDataList_RemoveOwnership((char*)extraList);
            }
        }
        unsigned int tmpHandle;
        unsigned int* handlePtr = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)extraList, &tmpHandle);  // src: GUESS (medium)
        RefPtr_14068ba50 ref1;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handlePtr, &ref1.p);
        TESObjectREFR* refTarget = (TESObjectREFR*)ref1.p;  // src: GUESS (medium)
        if (refTarget) {
            unsigned int targetFormID = refTarget->formID;  // src: GUESS (medium)
            RefHandle handleOut;  // src: GUESS (medium)
            if (!this || (this->_refCount & 0x3FF) != 0) {
                CreateRefHandle(&handleOut.val, this);
            } else {
                handleOut.val = (BSUntypedPointerHandle_16_10_hNull);
            }
            ExtraDataList_SetReferenceHandle((char*)&refTarget->extraList, &handleOut);
            refTarget->AddChange(0x400);

            ScrapGuard sg;
            ProcessLists_GetActorTargetinganObject((char*)ProcessLists_pInstance, targetFormID, (char*)this, (char*)&sg.arr);
            unsigned int count = sg.arr.size;
            if (count) {
                size_t offset = 0;
                size_t rem = count;
                do {
                    RefPtr_14068ba50 elemRef;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned int*)(sg.arr.data + offset), (long long*)&elemRef.p);  // src: GUESS (low)
                    Actor* elemActor = (Actor*)(elemRef.p);  // src: GUESS (medium)
                    if (elemActor) {
                        unsigned int processFlags = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
                        AIProcess* process = elemActor->currentProcess;  // src: GUESS (medium)
                        if (process) {
                            processFlags = process->currentPackage.target;
                        }
                        Actor* subject = (Actor*)(processFlags ? ((char*)this) : nullptr);  // src: GUESS (low)
                        Actor_SetCurrentTarget(elemActor, subject);
                    }
                    offset += 4;
                    --rem;
                } while (rem);
            }
        }
    }

    TESObjectREFR_AddBoundObjectItem(this, object, (long long)extraList, itemCount, (long long)fromRefr);
    char* playerRefPtr = ((char*)TESObjectREFR_pPlayerRefr);  // src: GUESS (low)
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) && object->formType == FormType::kAmmo) {
        TESObjectREFR* player = g_pPlayer;  // src: GUESS (medium)
        if ((char*)player->GetCurrentAmmo() == (char*)object) {
            InventoryEntryData* procData = AIProcess_GetBothHands((AIProcess*)(*(void**)&(g_pPlayer)->currentProcess));  // src: GUESS (low)
            Opaque_14068ba50_bipedRoot* bipedRoot = (Opaque_14068ba50_bipedRoot*)(char **)this->GetBiped1(false);  // src: GUESS (low)
            Actor_AdjustArrowsInQuiver(this, (char**)bipedRoot, nullptr);
            unsigned int ammoKey = InventoryEntryData_GetCountDelta((char*)procData);  // src: GUESS (low)
            char* ammoName = ((ItemChange*)procData)->GetDisplayFullName();  // src: GUESS (low)
            HUDMenu_ShowArrowCount(ammoName, ammoKey, 0);
        }
        playerRefPtr = ((char*)TESObjectREFR_pPlayerRefr);
    }

    // Only actor-owned containers with no flag bit 11 set reach the equip-refresh logic
    if (fromRefr && ((this->formFlags >> 11) & 1) == 0) {
        if (fromRefr->formType == FormType::kActorCharacter) {
            chrRefr = (Actor*)fromRefr;
        }
        if (chrRefr && ((chrRefr->formFlags >> 11) & 1) == 0) {
            unsigned char objType = object->formType;  // src: GUESS (medium)
            if ((objType == 0x1A || (objType == 0x29 && ((((Struct_14068ba50_object*)object)->weaponFlags >> 13) & 1) == 0)) &&
                (((char*)this) == playerRefPtr || (char*)fromRefr == playerRefPtr) &&
                (((this->boolBits >> 26) & 1) != 0 || ((chrRefr->boolBits >> 26) & 1) != 0)) {
                if (((char*)this) != playerRefPtr) {
                    chrRefr = this;
                }
                AIProcess* actorProc = chrRefr->currentProcess;  // src: GUESS (low)
                if (actorProc) {
                    if (actorProc->processLevel > 1u) {
                        TESNPC* refData = (TESNPC*)chrRefr->data.objectReference;  // src: GUESS (low)
                        Biped** bipedArr = ((Biped ** (*)(char *))(*(const Actor_vtbl**)chrRefr)->GetBiped2)((char*)chrRefr);  // src: GUESS (low)
                        refData->InitParts(chrRefr, (Opaque_1403c2ae0_biped__p*)bipedArr, true);
                    } else {
                        ((void (*)(char* a, char* b))AIProcess_Set3DUpdateFlag)((char*)actorProc, (char*)0x41);
                    }
                }
            }
        }
    }

    CombatController* combatCtrl = this->combatController;  // src: GUESS (medium)
    if (combatCtrl) {
        ((char* (*)(char* a, char* b))CombatController_SetInventoryDirty)((char*)combatCtrl, (char*)1);
    }
}

// sub_14068c060  name: Actor::CanAttackActor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14068c060 -- hostility-style test between two actors a, b: false if same; true if both pass
// sub_1406c8d10, or (b is not the player (char*)DAT_143230778 and a is DAT_1431df300 or either has flag
// bit 26 of +0xe8); else falls through to sub_14068c170(a, b, (int)value(+0xb8 vslot1), true).
bool Actor::CanAttackActor(Actor* other /* src: GUESS (high) */) {
    SKD_FN(14068c060);
  if (other == this) return false;
  if (this->IsInCombatantFaction() && other->IsInCombatantFaction()) return true;
  if (((char*)other) != (char*)g_pPlayer &&
      ((char*)this == ((char*)TESObjectREFR_pPlayerRefr) || ((this->boolBits >> 0x1a) & 1) ||
       ((other->boolBits >> 0x1a) & 1)))
    return true;
  float slot1Value = static_cast<ActorValueOwner&>(*this).GetActorValue(0);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
  return Actor_GetShouldAttackActor(this, other, slot1Value, true);
}

// sub_14068f1f0  name: Actor::SetSize  // src: COMMONLIB (vtable slot 0xd9: virtual void SetSize(float a_size))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14068f1f0: conditional dispatch on sub_1406e49e0; builds a 32-bit key from a1 or global, forwards size.
long long Actor::SetSize(float size /* src: GUESS (high) */) {
    SKD_FN(14068f1f0);
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        unsigned selfHandle;
        if (!this || (this->_refCount & 0x3ff) != 0)
            BSPointerHandleManager_GetHandle(&selfHandle, this);
        else
            selfHandle = (BSUntypedPointerHandle_16_10_hNull);
        TaskQueueInterface_QueueSetSizeTask(TaskQueueInterface_pInstance, &selfHandle, size);
        return 0;
    }
    AIProcess* process = (AIProcess*)(*(long long*)&this->currentProcess);
    if (process) {
        bhkCharacterController* r = AIProcess_GetCharController(process);  // src: GUESS (medium) the process's character controller
        if (r)
            return bhkCharacterController_SetSize((long long)r, size);
    }
    return 0;
}

// sub_14068f2e0  name: Actor::MoveHavok  // src: COMMONLIB (vtable slot 0x85: void MoveHavok(bool a_forceRec) override)
// sub_14068f2e0 -- Actor::Update3DModel-style sync of the Actor with its character-controller proxy (record from
// the +0xf8 handle via sub_140722110, "v4"): when the cached actor-root (v8 = sub_1402be9b0(self+0x60)) differs from the
// proxy's (vcall +0x78) it pushes state (flags 0x400 -> +0x21c = 5/0, scale +0x238, yaw quaternion {0,0,sin,cos}
// via sub_141066290, position sub_1406c2c50(self+0x54)), toggles bit 15 of the collision flags, re-binds the
// collision object and moves the NPC via vcall +0x1a8 / sub_14104df50/df60 (refcount-guard at +0xc6e0), finally
// sending event 0x21 with the proxy's 16-bit tag to sub_1410532a0. Handle smart pointers released like retail.
void Actor::MoveHavok() {
    SKD_FN(14068f2e0);
  bhkCharacterController* proxy = 0;  // src: GUESS (medium) (character-controller proxy from +0xf8 handle)
  if (this->currentProcess) proxy = AIProcess_GetCharController(this->currentProcess);
  ((BGSFootIkRaycastInterfaceDB*)*(char**)&BGSFootIkRaycastInterfaceDB_pInstance)->CallWithHavokLock(this);
  if (!proxy) return;

  char inRagdoll = this->ShouldBeRagdolled();  // src: GUESS (high) (sub_140687c20 = Actor::ShouldBeRagdolled)
  unsigned collisionMask = this->actorState1.lifeState & 0x3c000;  // src: GUESS (medium) (masked collision flags)
  TESObjectCELL* parentCell = this->parentCell;
  bhkWorld* world = (bhkWorld*)(parentCell ? (char*)parentCell->GetbhkWorld() : 0);  // src: GUESS (medium) (TESObjectCELL::GetbhkWorld)
  char* proxyRoot = (char*)proxy->GetWorldImpl();  // src: GUESS (medium) (proxy's cached root)
  bool rootChanged = (((char*)world) != proxyRoot);  // src: GUESS (medium)
  unsigned proxyRecord[2];  // src: GUESS (low)
  proxy->GetCollisionFilterInfo(proxyRecord);
  unsigned proxyTag = proxyRecord[0] >> 16;  // src: GUESS (low) (16-bit tag)
  proxyRecord[1] = proxyTag;

  if (((char*)world) != proxyRoot) {
    proxy->wantState = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), 0x400) ? 5 : 0;
    float scale = 0.0f;  // src: GUESS (medium) (cell scale)
    if (parentCell) scale = TESObjectCELL_GetExteriorWaterHeight(parentCell);
    proxy->waterHeight = scale * kFloat_0p0142875;
    __m128 quatSrc = ((__m128 (*)(float x, float unused1, float unused2))sincosf_a8050)(this->data.angle.z * kFloat_Neg0p5, 0.0f, 0.0f);  // src: GUESS (low)
    float yawQuat[4];  // src: GUESS (medium) (yaw quaternion {0,0,sin,cos})
    yawQuat[0] = 0.0f;
    yawQuat[1] = 0.0f;
    yawQuat[2] = _mm_cvtss_f32(quatSrc);
    yawQuat[3] = _mm_cvtss_f32(_mm_shuffle_ps(quatSrc, quatSrc, 1));
    bhkCharacterController_ApplyRotation((char*)proxy, yawQuat);
    proxy->SetHavokPosition((float*)&this->data.location);
    if (!inRagdoll) bhkCharacterController_SetWorld(proxy, world);
    if (collisionMask) {
      hkpWorldObject* proxyBody = proxy->GetBodyImpl();  // src: GUESS (low)
      if (proxyBody) {
        bhkRefObject* body = (bhkRefObject*)proxyBody->userData;  // src: GUESS (medium)
        if (body) {
          char* hkObj = (char*)body->referencedObject;  // src: GUESS (low)
          unsigned flags = 0;  // src: GUESS (low)
          if (hkObj) flags = ((Struct_140403a50_unk08*)hkObj)->unk4C;
          unsigned newFlags = flags | 0x8000u;  // src: GUESS (medium) (toggle bit 15)
          if ((flags & 0x7f) != 0x1e) newFlags = flags;
          HavokCollidableRecord* collObj = (HavokCollidableRecord*)bhkWorldObject_GetCollidable(body);  // src: GUESS (low)
          if (collObj) collObj->collisionFilterInfo = newFlags;
          bhkWorldObject_UpdateCFilter(body);
        }
      }
    }
    if (((char*)this) != ((char*)TESObjectREFR_pPlayerRefr) && this->data.objectReference) {
      TESRace* race = this->race;  // src: GUESS (low)
      if (!race || !((race->data.flags >> 9) & 1)) this->currentProcess->SetupPhantom(this);
    }
  }

  struct {
    char* p;
    char b;
  } ctx;
  ctx.p = 0;
  if (!collisionMask) ctx.p = (char*)world;
  ctx.b = 0;
  IAnimationGraphManagerHolder_SetRagdollPhysicsWorld((char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &ctx);

  char needsRebind = 0;  // src: GUESS (medium)
  Opaque_14068f2e0_proxyAgent* proxyAgent = (Opaque_14068f2e0_proxyAgent*)proxy->GetBodyImpl();  // src: GUESS (low)
  long long agentKey = bhkWorldObject_GetAVObject(proxyAgent, 0);  // src: GUESS (low)
  BSFadeNode* objectRef = (BSFadeNode*)TESObjectREFR_Get3D2(this);  // src: GUESS (low)
  if (agentKey != (long long)objectRef) bhkCharacterController_SetNiObject(proxy, objectRef);
  char* currentWorld = 0;  // src: GUESS (medium) (world the object is currently in)
  if (objectRef) {
    bhkCollisionObject* handle = (bhkCollisionObject*)objectRef->FindCollisionObject();  // src: GUESS (low)
    if (handle) {
      bhkSerializable* collisionObj = (bhkSerializable*)bhkCollisionObject_func(handle);  // src: GUESS (medium)
      if (collisionObj) {
        hkpWorld* hkWorld = collisionObj->GetWorld1();  // src: GUESS (medium)
        if (hkWorld) currentWorld = ((Struct_14068f2e0_hkWorld*)hkWorld)->ownerWorld;
      }
    }
  }
  if (currentWorld != (char*)world) {
    if (currentWorld) bhkWorld_RemoveObjects(objectRef, 1, 0);
    if (inRagdoll || collisionMask) needsRebind = 1;
  }
  if (!world) return;

  if (needsRebind || (rootChanged && currentWorld != (char*)world)) {
    int guardCount = world->addBatchDepth;  // src: GUESS (low) (refcount guard at +0xc6e0)
    if (!guardCount) bhkWorld_IncRefCount((char*)world);
    ((void (*)(char*, char*, long long, long long, unsigned, char))(*(const bhkWorld_vtbl**)(world))->AddObjects)((char*)world, (char*)objectRef, 1, 0, proxyTag, 0);
    if (!guardCount) world->DecRefCount(0);
    char ragdollHeld;  // src: GUESS (low)
    if (inRagdoll && !this->IsDead(0)) {
      ragdollHeld = 1;
      if (guardCount) world->DecRefCount(0);
      char flagZero = 0;  // src: GUESS (low)
      IAnimationGraphManagerHolder_UpdateRagdollConstraints(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &flagZero);
    } else {
      ragdollHeld = 0;
    }
    if (guardCount && ragdollHeld) bhkWorld_IncRefCount((char*)world);
    Struct_14068f2e0_mount* mount = 0;  // src: GUESS (medium) (Actor::GetMount output)
    unsigned mountTag = 0;  // src: GUESS (low)
    if (this->GetMount((char**)&mount)) {
      AIProcess* mountHandle = (AIProcess*)mount->mountHandle;  // src: GUESS (low)
      if (mountHandle) {
        bhkCharacterController* mountProxy = AIProcess_GetCharController(mountHandle);  // src: GUESS (low)
        if (mountProxy) {
          unsigned mountRecord;  // src: GUESS (low)
          ((void (*)(char*, unsigned*))(*(bhkCharacterController_vtbl**)mountProxy)->GetCollisionFilterInfo)((char*)mountProxy, &mountRecord);
          mountTag = mountRecord >> 16;
        }
      }
      bhkUtilFunctions::SetLayerAndGroup(objectRef, 0x21, mountTag);
    }
    if (mount && (_InterlockedDecrement((volatile long*)&mount->refCount) & 0x3ff) == 0)
      ((NiRefObject*)&mount->handleRefObject)->DeleteThis();
  } else {
    bhkWorld_UpdatePosition(objectRef, 1, 0);
  }
}

// sub_14068f730  name: Actor::EndDialogue  // src: COMMONLIB (vtable slot 0xda: virtual void EndDialogue())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14068f730: updates mount/rider actor process states and package evaluation
void Actor::EndDialogue() {
    SKD_FN(14068f730);
    TagScope_14068f730 tag(0x75);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) [retyped process -> Struct_1406e8240: GUESS (confidence: low), read off the code]
    if (!process) {
        return;
    }

    bool pkgIsDialogue = true;  // src: GUESS (low)
    bool keepSecond = true;     // src: GUESS (low)
    char* pkg = (char*)AIProcess_GetRunOncePackage((Struct_1406e8240*)process);  // src: GUESS (medium)
    if (!pkg || ((Struct_14068f730_pkg*)pkg)->packageType != 0x1C) {
        pkgIsDialogue = false;
        pkg = (char*)this->currentProcess->currentPackage.package;
    }

    if (pkg && ((TESPackage*)pkg)->packData.packType == 0x1C) {
        // clear the global conversation slot if it points at this package
        if (pkg == (char*)(g_pPlayer)->closestConversation) {
            (g_pPlayer)->closestConversation = nullptr;
        }

        unsigned handleA;  // src: GUESS (medium)
        unsigned handleB;  // src: GUESS (medium)
        DialoguePackage_GetActorStartedConversation(pkg, (char*)&handleA);
        DialoguePackage_GetTargetOfConversation(pkg, (char*)&handleB);

        SmartPtr_14068f730 conversationStarter;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleA, (long long*)&conversationStarter.p);
        SmartPtr_14068f730 conversationTarget;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleB, (long long*)&conversationTarget.p);

        Actor* actorA = (Actor*)(conversationStarter.p);  // src: GUESS (medium)
        Actor* actorB = (Actor*)(conversationTarget.p);  // src: GUESS (medium)
        if (((char*)actorA) != ((char*)actorB) && pkgIsDialogue && actorB) {
            Struct_1406e8240* procBCheck = (Struct_1406e8240*)*(char**)&actorB->currentProcess;  // src: GUESS (low) [retyped procBCheck -> Struct_1406e8240: GUESS (confidence: low), read off the code]
            if (!procBCheck || (char*)AIProcess_GetRunOncePackage(procBCheck) != pkg) {
                keepSecond = false;
            }
        }

        if (actorA) {
            AIProcess* procA = (AIProcess*)(*(char**)&actorA->currentProcess);  // src: GUESS (medium)
            if (procA) {
                procA->ClearDialogHeadTrackTarget(1);
                sub_1406fe690((char*)actorA->currentProcess, (char*)actorB);
                unsigned flags = actorA->boolFlags;
                if ((unsigned char)(flags >> 4) & 1) {
                    actorA->boolFlags = flags & ~0x10u;
                }
                *(unsigned int*)&actorA->updateTargetTimer = 0x3F800000;
                AIProcess_ClearLipAnim((AIProcess*)(*(char**)&actorA->currentProcess), this);
                sub_1406f51e0((char*)actorA->currentProcess, nullptr);
                AIProcess_StopCurrentIdle((long long)*(char**)&actorA->currentProcess, this, 0);
                AIProcess* procAFinal = (AIProcess*)(*(char**)&actorA->currentProcess);  // src: GUESS (low)
                if (pkgIsDialogue) {
                    procAFinal->ClearRunOncePackage(actorA);
                } else {
                    procAFinal->LoadPackageFromExtraData(actorA);
                }
            }
        }

        if (keepSecond && actorB && ((char*)actorA) != ((char*)actorB) && ((char*)actorB) != (char*)(g_pPlayer)) {
            AIProcess* procB = (AIProcess*)(*(char**)&actorB->currentProcess);  // src: GUESS (medium)
            if (procB) {
                procB->ClearDialogHeadTrackTarget(1);
                sub_1406f51e0((char*)actorB->currentProcess, nullptr);
                AIProcess_StopCurrentIdle((long long)*(char**)&actorB->currentProcess, this, 0);
                unsigned flags = actorB->boolFlags;
                if ((unsigned char)(flags >> 4) & 1) {
                    actorB->boolFlags = flags & ~0x10u;
                }
                AIProcess* procBNext = (AIProcess*)(*(char**)&actorB->currentProcess);  // src: GUESS (low)
                if (pkgIsDialogue) {
                    TESPackage* nextPkg = nullptr;  // src: GUESS (low) [retyped nextPkg -> TESPackage: GUESS (confidence: medium), read off the code]
                    if (procBNext) {
                        nextPkg = procBNext->GetPackageThatIsRunning();
                    }
                    if ((char*)nextPkg == pkg) {
                        ((AIProcess*)*(char**)&actorB->currentProcess)->ClearRunOncePackage(actorB);
                    }
                } else {
                    TESPackage* curPkgB = AIProcess_GetRunOncePackage((Struct_1406e8240*)procBNext);  // src: GUESS (medium)
                    if (Actor_IsinDialogue(actorB) || (curPkgB && !TESPackage_GetDialogueDoNotControlTarget((char*)curPkgB))) {
                        if (curPkgB && curPkgB->packData.packType == 0x1C) {
                            ((AIProcess*)*(char**)&actorB->currentProcess)->ClearRunOncePackage(actorB);
                        } else {
                            ((AIProcess*)*(char**)&actorB->currentProcess)->LoadPackageFromExtraData(actorB);
                        }
                    }
                }
            }
        }
    } else {
        // no dialogue package: reset the process state and timestamp
        AIProcess* currentProc = this->currentProcess;  // src: GUESS (medium)
        if (currentProc) {
            unsigned handle3;  // src: GUESS (low)
            unsigned* handle3Ptr = AIProcess_GetCurrentHeadTrackTarget(currentProc, &handle3, 4);  // src: GUESS (low)
            SmartPtr_14068f730 headTarget;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle3Ptr, &headTarget.p);
            this->currentProcess->ClearDialogHeadTrackTarget(1);
            sub_1406fe690((char*)this->currentProcess, headTarget.p);
            (*(uint32_t*)&this->updateTargetTimer) = 0x3F800000;
        }
    }
}

// sub_14068fb00  name: Actor::SetUpTalkingActivatorActor  // src: COMMONLIB (vtable slot 0xdb: virtual Actor* SetUpTalkingActivatorActor(Actor* a_target, Actor*& a_activator))
// sub_14068fb00: calls vtable slot 0x50 on a2 with 0x80000000, derives a flag dword (sub_14017e640 or DAT_14219e55c), forwards it to sub_1406e9750 on a1+0xf8, returns a2.
unsigned* Actor::SetUpTalkingActivatorActor(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(14068fb00);
  unsigned flags; // src: GUESS (low) -- dword passed on to sub_1406e9750
  // vtable slot 0x50 / 8 = 0x0A (AddChange), called with flag 0x80000000
  target->AddChange(0x80000000u);
  if (((unsigned*)target)[10] & 0x3ff)
    CreateRefHandle(&flags, target);
  else
    flags = (BSUntypedPointerHandle_16_10_hNull);
  this->currentProcess->SetTarget(this, &flags);
  return ((unsigned*)target);
}

// sub_140690420  name: Actor::InitiateFlee  // src: COMMONLIB (vtable slot 0xdd: virtual void InitiateFlee(TESObjectREFR* a_fleeRef, bool a_runOnce, bool a_knows, bool a_combatMode, TESObjectCELL* a_cell, TESObjectREFR* a_ref, float a_fleeFromDist, float a_fleeToDist))
// sub_140690420: creates/configures a TESPackage and its target/location for an Actor
void Actor::InitiateFlee(TESObjectREFR* fleeRef /* src: GUESS (high) */, bool runOnce /* src: GUESS (high) */, bool knows /* src: GUESS (high) */, bool combatMode /* src: GUESS (high) */, TESObjectCELL* cell /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (high) */, float fleeFromDist /* src: GUESS (high) */, float fleeToDist /* src: GUESS (high) */) {
    SKD_FN(140690420);
    TagScope_140690420 tagScope(0x70);

    if (!this->currentProcess)
        return;

    unsigned int flagsC8 = this->actorState1.lifeState & 0x1E00000;  // src: GUESS (low)
    if (flagsC8 == 0xC00000 || flagsC8 == 0x600000)
        return;

    if (((bool (*)(char*, void*))(*(const Actor_vtbl**)(this))->IsDead)((char*)this, nullptr))
        return;

    if (((this->boolBits >> 11) & 1) != 0)
        return;

    bool putFlag = (this->actorState1.lifeState & 0x3C000) ? false : runOnce;  // src: GUESS (low)

    AIProcess* proc = this->currentProcess;
    FleePackage* pkg = nullptr;
    if (!proc || (pkg = (FleePackage*)proc->GetPackageThatIsRunning()) == nullptr || (char)pkg->packData.packType != 0x16) {
        pkg = (FleePackage*)new PackageObj((char*)fleeRef);
    }

    unsigned handleTmp;
    unsigned* h = BSPointerHandleManagerInterface_GetHandle(&handleTmp, fleeRef);
    Actor_AddUniqueToFormArray((char*)pkg, (int*)h);

    char* target = (char*)pkg->packTarg;
    if (!target) {
        TempTarget tmpTarget;
        pkg->SetPackageTarget((Struct_1404a5840*)tmpTarget.data);
        target = (char*)pkg->packTarg;
    }

    PackageTarget_SetTargReference(target, fleeRef);
    if (fleeFromDist >= 0.0f) {
        PackageTarget_SetTargValue(target, (int)fleeFromDist);
    }

    AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);

    TempLoc tmpLoc;
    if (fleeToDist >= 0.0f) {
        PackageLocation_SetRadius(tmpLoc.data, (char*)(long long)fleeToDist);
    }

    if (ref) {
        PackageLocation_SetLocReference(tmpLoc.data, ref);
        pkg->evaluatePoint = 0;
        pkg->SetPackageLocation((PackageLocation*)tmpLoc.data);
        FleePackage_SetRefFleeTo(pkg, ref);
    } else if (cell) {
        PackageLocation_SetLocCell(tmpLoc.data, (char*)cell);
        pkg->evaluatePoint = 0;
        pkg->SetPackageLocation((PackageLocation*)tmpLoc.data);
    } else {
        unsigned refHandle = pkg->refFleeToHandle;
        HandleRef refGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&refHandle, &refGuard.p);
        if (!refGuard.p) {
            if (AIProcess_GetEssentialDownTimer((char*)this->currentProcess) <= 0.0f) {
                AIProcess_SetEssentialDownTimer((char*)this->currentProcess, kFloat_20);
            }
            FleePackage_FindTeleportDoor(pkg, this, 0);
        }
    }

    if (!putFlag) {
        this->currentProcess->SavePackageToExtraData(this);
    }

    ((*(bool*)&pkg->bknowstarget[0])) = knows;
    pkg->procedureType = 0x11;
    pkg->fleeSucceeded[0] = 0;
    (*(unsigned int*)&pkg->fleeTimer) = 0;  // src: GUESS (confidence: medium) (read off the code: member unk104 (a 4-byte uint8_t array member of FleePackage, written as unsigned)
    ((*(bool*)&pkg->combatMode)) = combatMode;
    if (combatMode) {
        pkg->packData.packFlags &= 0xF9FFFFFF;
    }

    this->PutCreatedPackage(pkg, putFlag, true);
}

// sub_140690be0  name: Actor::GetCollisionFilter  // src: LE_MAP (?GetCollisionFilter@Actor@@QAE?AVCFilter@@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::GetCollisionFilterInfo)
// sub_140690be0 -- *out = (aux = this->+0xf8; p = aux ? sub_140722110(aux) : 0) ? p->vfunc[8](p, &tmp), tmp : 0; returns out.
unsigned* Actor::GetCollisionFilter(unsigned* out /* src: GUESS (high) (result is written through *out) */) {
    SKD_FN(140690be0);
  AIProcess* aux = this->currentProcess;  // src: GUESS (medium) (currentProcess at +0xf8, passed to sub_140722110)
  if (aux) {
    bhkCharacterController* provider = AIProcess_GetCharController(aux);  // src: GUESS (medium) the process's character controller
    if (provider) {
      uint32_t tmp;  // src: GUESS (medium) (out-value filled by vfunc slot 8)
      ((void (*)(void*, unsigned*))(*(bhkCharacterController_vtbl**)provider)->GetCollisionFilterInfo)(provider, &tmp);  // src: COMMONLIB (bhkCharacterController::GetCollisionFilterInfo, slot 8)
      *out = tmp;
      return out;
    }
  }
  *out = 0;
  return out;
}

// sub_140690e50  name: Actor::SetDelete  // src: COMMONLIB (vtable slot 0x23: void SetDelete(bool a_set) override)
// sub_140690e50: call sub_1402e3de0((TESObjectREFR*)self, b); if b return sub_1407812e0((char*)DAT_14219e570, (Actor*)self)
long long Actor::SetDelete_140690e50(bool isDeleting /* src: GUESS (high) */) {
    SKD_FN(140690e50);
    bool shouldDelete = isDeleting;  // src: GUESS (confidence: medium)
    this->TESObjectREFR::SetDelete(isDeleting);
    if (shouldDelete)
        return ProcessLists_AddActorToTempChangeList((Struct_14077be80*)ProcessLists_pInstance, this);
    return 0;
}

// sub_140691370  name: Actor::InitiateGetUpPackage  // src: COMMONLIB (vtable slot 0xde: virtual void InitiateGetUpPackage())
// sub_140691370: actor/form dispatch under TLS tag scope (0x70) with RAII restore
long long Actor::InitiateGetUpPackage() {
    SKD_FN(140691370);
    TagScope_140691370 tag;   // src: GUESS (medium) RAII tag restore
    long long result;   // src: GUESS (medium) return value
    char sendBuf[24];   // src: GUESS (low) scratch buffer for the request
    char ctx[56];   // src: GUESS (low) scratch context passed to helpers
    unsigned handle;    // sub_140725300 stores a dword handle // src: GUESS (medium)

    if ((!PlayerCharacter_IsSleepingorResting((char*)g_pPlayer) || (((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 1) || (((PlayerCharacter*)g_pPlayer)->playerFlags.escaping & 2))
        && this->currentProcess && !((AIProcess*)this->currentProcess)->processLevel) {
        this->boolFlags |= 0x100u;
        if (Actor_IsOnHorse(this)) {
            result = this->InitiateDismountPackage();
        } else {
            TESPackage* curPackage = this->currentProcess->GetPackageThatIsRunning();   // src: GUESS (medium) current package of the process
            bool cond = (this->actorState1.lifeState & 0x1e00000) != 0xc00000;   // src: GUESS (medium) flag test
            if (cond || Actor_IsBeingRidden(this)) {
                result = this->actorState1.lifeState & 0x1e00000;
                if ((unsigned)result != 0x600000 && (!curPackage || curPackage->packData.packType != 0x1a)) {
                    if (!sub_1406f2b00((char*)this->currentProcess)) {
                        result = this->actorState1.lifeState & 0x1c0000;
                        if ((unsigned)result != 0x100000) {
                            TESPackage* newPackage = (TESPackage*)(((unsigned long long*(*)(unsigned))TESPackage_CreatePackage)(0x1a));   // src: GUESS (medium) freshly created package
                            newPackage->packData.packFlags = (newPackage->packData.packFlags & 0xFFFFFFFDu) | 4u;
                            PackageLocation_ctor_a3370(ctx);
                            PackageLocation_SetLocReference(ctx, this);
                            newPackage->SetPackageLocation((PackageLocation*)ctx);
                            PackageTarget_ctor(sendBuf);
                            PackageTarget_SetTargType(sendBuf, 0);
                            void* procHandle = AIProcess_GetOccupiedFurniture(this->currentProcess, &handle);   // src: GUESS (low) handle from process
                            PackageTarget_SetTargReferenceHandle(sendBuf, (char*)procHandle);
                            newPackage->SetPackageTarget((Struct_1404a5840*)sendBuf);
                            newPackage->procedureType = 0x13;
                            AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
                            this->PutCreatedPackage(newPackage, true, true);  // retail r8b = r9b = 1
                            PackageTarget_dtor(sendBuf);
                            result = (long long)PackageLocation_dtor_a3460(ctx);
                        }
                    }
                }
            }
        }
    } else {
        this->StopInteractingQuick(1);
    }
    return result;
}

// sub_140691590  name: Actor::PutCreatedPackage  // src: COMMONLIB (vtable slot 0xdf: virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage))
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: mov rax,[rcx]; mov edx,1; call [rax].
// sub_140691590: actor process / package update routine with ref-counted object and handle array iteration
void Actor::PutCreatedPackage(TESPackage* package /* src: GUESS (high) */, bool tempPackage /* src: GUESS (medium) */, bool createdPackage /* src: GUESS (medium) */) {
    SKD_FN(140691590);
    if (!this->currentProcess)
        return;
    if (((this->boolFlags >> 3) & 1) != 0)
        return;

    if (package->procedureType == -1) {
        long long ctx = ((long long (*)(char* a, int b))TESObjectREFR_GetLinkedRef)((char*)this, 0);  // src: GUESS (low)
        package->CalculateProcedureType((char*)ctx);
    }

    if (!tempPackage) {
        uint8_t packType = package->packData.packType;
        if ((uint8_t)(packType - 0x1A) > 2u) {
            uint32_t actorFlags = this->actorState1.lifeState;  // src: GUESS (medium)
            if ((actorFlags & 0x3C000) != 0 && (packType != 0x15 || (actorFlags & 0x3C000) != 0xC000)) {
                bool isSomething = Actor_IsOnHorse(this);  // src: GUESS (high)
                uint32_t actorFlagsNow;  // src: GUESS (medium)
                if (!isSomething && ((actorFlagsNow = this->actorState1.lifeState), (actorFlagsNow & 0x3C000) != 0) &&
                    ((actorFlagsNow & 0x3C000) == 0xC000 || (actorFlagsNow & 0x3C000) == 0x1C000)) {
                    this->InitiateGetUpPackage();
                } else {
                    uint32_t actorFlagsRecheck = this->actorState1.lifeState;  // src: GUESS (medium)
                    if ((actorFlagsRecheck & 0x3C000) != 0 && (actorFlagsRecheck & 0x3C000) != 0xC000 && (actorFlagsRecheck & 0x3C000) != 0x1C000) {
                        this->StopInteractingQuick(1);
                    }
                }
            }
        }
    }

    RefPtr_140691590 keepAlive((RefObj_140691590*)this->movementController);  // src: GUESS (medium)
    if (keepAlive.p) {
        ((MovementControllerNPC*)keepAlive.p)->SetSprinting(0);  // class: RECORDED (receiver seen in the original game)
    }

    if (createdPackage) {
        package->SetIsCreated(true);
    }

    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!tempPackage) {
        if (AIProcess_GetAwarePlayerTimer(process) > 0.0f) {
            float scaled = AIProcess_GetAwarePlayerTimer(this->currentProcess) * kFloat_Neg1;  // src: GUESS (low)
            AIProcess_ModDialogueTime((char*)this->currentProcess, scaled);
            this->currentProcess->ClearRunOncePackage(this);
            AIProcess_SetActionHeadtrackTarget((char*)this->currentProcess, (char*)g_pPlayer);
        }
        AIProcess_SetCurrentPackage((char*)this->currentProcess, package, this);
    } else {
        process->SetRunOncePackage(package, this);
        this->currentProcess->SetProcedureIndexRunning(0);
    }

    AIProcess_ClearTarget((char*)this->currentProcess);
    AIProcess_SetupNewPackage((long long)this->currentProcess);

    if (!this->IsInCombat()) {
        TESRace* race = this->race;
        if (!race || ((race->data.flags >> 9) & 1) == 0) {
            ActorMover* caster = this->GetCurrentActorMover();  // src: GUESS (low)
            ActorMover_ClearLookAtTarget(caster);
        }
    }

    Struct_140691590_handleList* handleList = (Struct_140691590_handleList*)ExtraDataList_GetFollowerExtra((char*)&this->extraList);  // src: GUESS (medium)
    if (handleList) {
        uint32_t index = 0;  // src: GUESS (high)
        if (handleList->handleCount > 0) {
            do {
                HandleRefPtr handleRef;  // src: GUESS (medium)
                uint64_t handles = handleList->handles;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&((Struct_140691590_handles_el*)handles)[index], &handleRef.p);
                Struct_140691590_refr* refr = (Struct_140691590_refr*)handleRef.p;  // src: GUESS (medium)
                if (refr) {
                    AIProcess* refProcess = (AIProcess*)refr->refProcess;  // src: GUESS (low)
                    if (refProcess) {
                        TESPackage* curPackage = refProcess->GetPackageThatIsRunning();  // src: GUESS (low)
                        if (curPackage && curPackage->packData.packType == 7) {
                            ((AIProcess*)refr->refProcess)->SetProcedureIndexRunning(0);
                        }
                    }
                }
                ++index;
            } while (index < handleList->handleCount);
        }
    }
}

// sub_140691b20  name: Actor::SetTrespassing  // src: FO4_PDB (order: between 140691aa0 and 140691cc0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 467, here 397)
// sub_140691b20: object refresh routine; toggles flag 0x1000 at +0x204 and runs the sub-object update path.
unsigned long long Actor::UpdateCellPresence() {
    SKD_FN(140691b20);
    unsigned char callBuf[24];  // src: GUESS (low) (output buffer for sub_140530cd0)
    TESObjectCELL* parentCell = this->parentCell;
    bool wasFlagged = (this->boolFlags & 0x1000) != 0;  // src: GUESS (medium) (flag state on entry)
    unsigned long long result;  // src: GUESS (medium) (return value)
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
        bool clear = (parentCell == 0);  // src: GUESS (medium) (true when no parent cell)
        if (!clear) {
            Actor* condArg = this;  // src: GUESS (low)
            if ((this->boolBits >> 26) & 1)
                condArg = g_pPlayer;
            if (!parentCell->IsActorTrespassing(condArg)) {
                clear = true;
            } else {
                this->boolFlags |= 0x1000u;
                if (!wasFlagged || (result = (unsigned long long)ExtraDataList_GetTrespassPackage(&this->extraList)) == 0) {
                    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                    TrespassPackage* allocated = (TrespassPackage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (low)
                    TrespassPackage* newObj = allocated;  // src: GUESS (low)
                    if (allocated) {
                        unsigned flagsArg = DAT_1420A0778;  // src: GUESS (low)
                        TESObjectREFR* ctx = (TESObjectREFR*)(parentCell->GetOwner());  // src: GUESS (low)
                        allocated = newObj->Construct_1407c2e60(this, (char*)ctx, flagsArg);
                    }
                    ExtraDataList_SetTrespassPackageExtra((char*)&this->extraList, allocated);
                    // TESObjectCELL::GetLocation
                    unsigned long long nodeId = (unsigned long long)parentCell->GetLocation();  // src: GUESS (low)
                    BGSTrespassEvent_ctor((unsigned long long*)callBuf, 0, this, nodeId, 0);
                    BGSStoryEventManager* story = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager)
                    story->AddEvent_Impl(BGSTrespassEvent_uiIndex, callBuf);
                    AIProcess_SetEndAlarm((char*)this->currentProcess, 0);
                    if (!wasFlagged)
                        result = Trespass_NotifyOfTrespass((char*)this);
                }
            }
        }
        if (clear) {
            this->boolFlags &= ~0x1000u;
            result = ExtraDataList_RemoveTrespassPackage((char*)&this->extraList);
        }
    } else {
        result = this->boolFlags & 0xFFFFEFFFu;
        this->boolFlags = result;
    }
    return result;
}

// sub_1406921a0  name: Actor::GetFireNode  // src: COMMONLIB (vtable slot 0x8b: NiNode* GetFireNode() override)
// sub_1406921a0: resolve a result from self->[0xf8] via vtable slot 0x3f8 dispatch by type byte 0x19d.
NiNode* Actor::GetFireNode() {
    SKD_FN(1406921a0);
    TESObjectWEAP* weapon = this->GetCurrentWeapon(0);  // src: GUESS (medium) (weapon lookup result, byte read at 0x19d)
    if (!this->currentProcess)
        return nullptr;
    long long result = AIProcess_GetWeaponBone_21330(this->currentProcess);  // src: GUESS (medium) (early-out value)
    if (result)
        return (NiNode*)(result);
    if (weapon) {
        unsigned char typeByte = weapon->weaponData.animationType;  // src: GUESS (medium) (dispatch selector)
        if (typeByte == 7) {
            void* p = this->GetBiped2();  // src: GUESS (medium) (biped data pointer for NiNode lookup)
            result = (long long)AIProcess_GetWeaponBone_21400(this->currentProcess, (long long*)p);
        } else if (typeByte == 9) {
            void* p = this->GetBiped2();  // src: GUESS (medium) (biped data pointer for node lookup)
            result = AIProcess_GetRightHandMagicNode(this->currentProcess, (char**)p);
        }
    }
    AIProcess_SetMiddleHigh_WeaponBone((char*)this->currentProcess, (char*)result);
    return (NiNode*)(result);
}

// sub_140692580  name: Actor::ResetAIProcessFlags  // src: GUESS (confidence: medium) (clears four bit flags in the currentProcess record at +0x50; callers are reset, load, and AI-process)
// sub_140692580 -- clear four dirty flags (0x2000/0x1000/0x800/0x400) in the record (+0x50) of the handle at self+0xf8.
// Each step reloads self+0xf8 and re-reads +0x50 like retail.
long long Actor::ResetAIProcessFlags() {
    SKD_FN(140692580);
  AIProcess* process = this->currentProcess;  // src: GUESS (medium) (AIProcess* at this+0xf8, byte-offset access)
  if (process) {
    CachedValues* record = process->cachedValues;  // src: GUESS (medium) (record pointer at +0x50)
    if (record) {
      record->flags &= ~0x2000u;
      process = this->currentProcess;
    }
    record = process->cachedValues;
    if (record) {
      record->flags &= ~0x1000u;
      process = this->currentProcess;
    }
    record = process->cachedValues;
    if (record) {
      record->flags &= ~0x800u;
      process = this->currentProcess;
    }
    record = process->cachedValues;
    if (record) record->flags &= ~0x400u;
  }
  return (long long)process;
}

// sub_140692670  name: Actor::GetJogSpeed  // src: COMMONLIB (vtable slot 0xec: virtual float GetJogSpeed())
float Actor::GetJogSpeed() {
    SKD_FN(140692670);
    float a = this->GetCachedWalkSpeed();
    float b = sub_140692340(this);
    return (b - a) * fJogInterpolationBetweenWalkAndRun + a;
}

// sub_1406926b0  name: Actor::GetFastWalkSpeed  // src: COMMONLIB (vtable slot 0xed: virtual float GetFastWalkSpeed())
// sub_1406926b0: float lerp of sub_1406924f0 and sub_140692340 results by DAT_1420a0400
float Actor::GetFastWalkSpeed() {
    SKD_FN(1406926b0);
    float walkSpeed = this->GetCachedWalkSpeed();  // src: GUESS (confidence: high)
    float runSpeed = sub_140692340(this);  // src: GUESS (confidence: medium)
    return (runSpeed - walkSpeed) * fFastWalkInterpolationBetweenWalkAndRun + walkSpeed;
}

// sub_140692c20  name: Actor::GetLookingAtLocation  // src: COMMONLIB (vtable slot 0x5b: NiPoint3 GetLookingAtLocation() const override)
// sub_140692c20: seed out-vector at a2 from constants, resolve override record (or computed fallback) into a2, return a2.
float* Actor::GetLookingAtLocation(float* out__p /* src: GUESS (medium) */) {
    SKD_FN(140692c20);
    Struct_140692c20_out* out = (Struct_140692c20_out*)out__p;
  NiNode* result = 0;  // src: GUESS (medium)
  BGSBodyPartData* record = (BGSBodyPartData*)(*(char**)&BGSBodyPartData_pPlayerBodyPartData);  // src: GUESS (medium)
  // Seed the default offset vector before any override lookup.
  out->outX = NiPoint3_ZERO;
  out->outZ = g_HighProcessData_ctor_float_2;
  out->outY = g_HighProcessData_ctor_float;
  if (!record || (void*)this != TESObjectREFR_pPlayerRefr) {
    // Fall back to the race's record when there is no cached one for this actor.
    TESRace* race = this->race;  // src: GUESS (medium)
    if (!race || (record = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)race)) == 0)
      record = (BGSBodyPartData*)(*(char**)&BGSBodyPartData_pDefaultBodyPartData);
  }
  NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium)
  if (record) {
    if (obj3D) {
      // Try the primary entry first, then the fallback entry.
      Struct_14067f1d0* entryPrimary = (Struct_14067f1d0*)record->GetBodyPart(3u);  // src: GUESS (low)
      if (!entryPrimary || !entryPrimary->nodeName ||
          (result = BSUtilities_GetObjectByName(obj3D, entryPrimary, true)) == 0) {
        Struct_14067f1d0* entryFallback = (Struct_14067f1d0*)record->GetBodyPart(1u);  // src: GUESS (low)
        if (entryFallback) {
          if (entryFallback->nodeName)
            result = BSUtilities_GetObjectByName(obj3D, entryFallback, true);
        }
      }
    }
  }
  float outZ;  // src: GUESS (medium)
  if (result) {
    // Override record found: copy its stored offset.
    NiNode* rec = result;  // src: GUESS (medium)
    outZ = rec->world.translate.z;
    *(unsigned int*)out = *(unsigned int*)&rec->world.translate.x;
    out->outY = rec->world.translate.y;
  } else {
    // No override: compute the point from the actor's position and its height.
    float unk0C = Actor_GetHeight(this);  // src: GUESS (low)
    float outY = this->data.location.y + out->outY;  // src: GUESS (medium)
    outZ = (float)((float)(unk0C * 0.9f) + out->outZ) + this->data.location.z;
    out->outX = out->outX + this->data.location.x;
    out->outY = outY;
  }
  out->outZ = outZ;
  return (float*)(out);  // src: GUESS (low)
}

// sub_140692df0  name: Actor::SetActorStartingPosition  // src: COMMONLIB (vtable slot 0xf0: virtual void SetActorStartingPosition())
// body: MUDCRAB (skyrim_shared/actors/Actor_692df0.cpp)
void Actor::SetActorStartingPosition() {
    SKD_FN(140692df0);
    this->editorLocCoord.x = this->data.location.x;
    this->editorLocCoord.y = this->data.location.y;
    this->editorLocCoord.z = this->data.location.z;
    // vtbl slot 0A4 = GetHeading(ignoreRaceSettings = false)
    this->editorLocRot = this->GetHeading(false);
    TESObjectCELL* const cell = this->parentCell;
    long long world = 0;
    if (cell && (*(char*)&cell->cellFlags & 1)) {
        *(long long*)&((BGSLocation*)this->editorLocForm) = (long long)cell;
    } else {
        world = (long long)this->GetWorldSpace();
        *(long long*)&((BGSLocation*)this->editorLocForm) = world;
    }
    if (cell) {
        *(long long*)&((ActorMover*)this->editorLocation) = (long long)cell->GetLocation();
    } else if (world) {
        *(long long*)&((ActorMover*)this->editorLocation) = TESWorldSpace_GetLocationForWorldCoord((char*)world, (float*)&this->editorLocCoord);
    }
}

// sub_140692eb0  name: Actor::SetLooking  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140692eb0 -- clamp a requested pitch param_2 to a [min,max] range chosen from the node's
//   state/flags (angles in degrees->radians), apply it, then maybe flag a dependent node.
void Actor::SetLooking(float pitch /* src: GUESS (medium) */, unsigned long long arg3 /* src: GUESS (low) */, unsigned long long arg4 /* src: GUESS (low) */) {
    SKD_FN(140692eb0);
  float maxPitch = 1.5707964f;  // src: GUESS (medium)
  float minPitch = -1.5707964f;  // src: GUESS (medium)
  Struct_140692eb0_mounter* mounter = 0;  // src: GUESS (medium) -- out of ((char (*)(Actor*, long long*, unsigned long long, unsigned long long))sub_1406d33d0)(GetMountedBy)
  char mountFlag = ((char (*)(Actor*, long long*, unsigned long long, unsigned long long))Actor_GetMountedBy)(this, (long long*)&mounter, arg3, arg4);  // src: GUESS (medium)
  unsigned int flags;  // src: GUESS (medium)
  if (mountFlag == '\0' ||
      ((flags = this->actorState1.lifeState & 0x1c0000) != 0 && flags != 0x140000)) {
    mountFlag = ((char (*)(Actor*))Actor_IsOnFlyingMount)(this);
    float rangeDeg;  // src: GUESS (low)
    if (mountFlag == '\0') {
      if ((this->actorState1.lifeState & 0x3c000) == 0 ||
          (rangeDeg = fSittingMaxLookingDown, 0x10000 < (this->actorState1.lifeState & 0x3c000)))
        goto apply;
    } else {
      minPitch = fDragonMaxUpwardPitch * -0.017453292f;
      rangeDeg = fFlyingMountedMaxLookingDown;
    }
    maxPitch = rangeDeg * 0.017453292f;
  } else {
    if ((mounter->stateFlags & 0xe0) - 0x60 < 0x60)
      maxPitch = fMountedMaxLookingDown * 0.017453292f;
    minPitch = fHorseMaxUpwardPitch * -0.017453292f;
  }
apply:
  if (minPitch <= pitch) { minPitch = pitch; if (maxPitch < pitch) minPitch = maxPitch; }
  this->SetAngleOnReferenceX(minPitch);

  unsigned int flags2;  // src: GUESS (medium)
  if ((long long)this == ((long long)TESObjectREFR_pPlayerRefr) ||
      (mounter != 0 && (long long)mounter == ((long long)g_pPlayer) &&
       ((flags2 = this->actorState1.lifeState & 0x1c0000) == 0 || flags2 == 0x140000)))
    AIProcess_SetPitch(*(unsigned long long*)&this->currentProcess, -this->data.angle.x);

  if (mounter != 0) {
    int prevCount = _InterlockedExchangeAdd((long*)&mounter->refCount[0], -1);  // src: GUESS (medium)
    if (((prevCount - 1) & 0x3ff) == 0)
      ((NiRefObject*)&mounter->handleRefObject)->DeleteThis();  // retail: rcx = the object
  }
}

namespace life_state {

enum : unsigned int { kAlive = 0, kDying = 1, kDead = 2, kEssentialDown = 7, kBleedout = 8 };       // src: COMMONLIB (ACTOR_LIFE_STATE)
const unsigned int kStateShift = 21, kStateMask = 0xF << kStateShift;
enum { kActionBleedoutStart = 77, kActionBleedoutStop = 78 };       // the numbers of default objects; src: COMMONLIB (DEFAULT_OBJECT)

__forceinline unsigned int StateOf(const Actor* actor) { return (actor->actorState1.lifeState & kStateMask) >> kStateShift; }
__forceinline bool IsDown(unsigned int state) { return state == kEssentialDown || state == kBleedout; }

struct Reference {
    TESObjectREFR* p;
    __forceinline Reference() : p(nullptr) {}
    __forceinline Reference(const Reference& other) : p(other.p) {
        if (p)
            _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(p)->_refCount);
    }
    __forceinline ~Reference() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

// A dead mouth is shut, a dead creature makes no noise, and the script package ends.
__forceinline void StopFaceSoundAndScene(Actor* actor) {
    ExtraDataList* const extra = (ExtraDataList*)&actor->extraList;
    if (BSFaceGenAnimationData* const face = actor->GetFaceGenAnimationData())
        face->ToggleCompositeEffect(1, 1);
    if (void* const seed = ExtraDataList_GetInventoryChanges((BaseExtraList*)extra))
        EmptyFunction_33e70((long long)seed, (long long*)actor);
    struct { int id; bool assumesSuccess; int state; } sound = {-1, false, 0};      // BSSoundHandle
    ExtraDataList_GetCreatureAwakeSound((BaseExtraList*)extra, &sound.id);
    BSSoundHandle_Stop(&sound.id);
    BSSoundHandle_NonForwardingRelease(&sound.id);
    extra->SetCreatureAwakeSound((Opaque_140160ee0_handle__p*)&sound);
    BSFadeNode* const model = (BSFadeNode*)TESObjectREFR_Get3D2(actor);
    ((BSAudioManager*)BSAudioManager_GetSingleton_ca610())->StopMovingSounds(model, 0.0f, 0);
    const long long package = actor->currentProcess ? (long long)actor->currentProcess->currentPackage.package : 0;
    if (package && TESPackage_IsScriptPackage(package))
        TESPackage_SetScriptPackage(package, 0);
}

__forceinline void StopFading(AIProcess* process, Actor* actor) {
    const int kHigh = 0;                // PROCESS_TYPE
    const int kUnk3 = 3, kUnk4 = 4;     // ways of fading out or in
    if (!process || process->processLevel != kHigh)
        return;
    const int fade = AIProcess_GetFadeState((long long)process);
    if (fade == kUnk3 || fade == kUnk4)
        process->FadeIn(actor, 0);
}

struct Action {                         // TESActionData: makes the actor play one of the engine's actions
    void* vtbl;
    char input[0x20];
    char events[0x18];                  // ActionOutput: two names of animation events
    char unk40[0x18];
    unsigned int unk58;
    unsigned int unk5C;

    __forceinline Action(Actor* actor, int number) {
        BGSDefaultObjectManager* const objects = BGSDefaultObjectManager_func();
        BGSKeyword* const action = objects->objectInit[number] ? (BGSKeyword*)objects->objects[number] : nullptr;
        ((ActionInput*)this)->Construct(0, actor, action, nullptr);
        ActionOutput_ctor(events);
        unk58 = 0;
        vtbl = vtbl_1418058f8;
    }
    __forceinline ~Action() {
        vtbl = vtbl_1418058c0;
        BSFixedString_Release((clib::BSFixedString*)&events[8]);
        BSFixedString_Release((clib::BSFixedString*)&events[0]);
        ActionInput_dtor_f3900((ActionInput*)this);
    }
};
static_assert(offsetof(Action, events) == 0x28 && offsetof(Action, unk58) == 0x58, "retail layout");

__forceinline void GoDown(Actor* actor, unsigned int state) {
    unsigned int handle;
    Reference held;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(actor->GetHandle(&handle), (long long*)&held.p);
    const long long listeners = (long long)ScriptEventSourceHolder::GetSingleton() + 0x420;
    {
        Reference event(held);          // TESEnterBleedoutEvent
        BSTEventSource_Event_SendEvent_bfff0(listeners, (long long*)&event);
    }
    if (state == kEssentialDown) {
        const float usualRate = fBleedoutRate;
        TESNPC* const base = (TESNPC*)actor->data.objectReference;
        const float rate = AiFormulas::CalcBleedoutHealth(static_cast<ActorValueOwner*>(actor), (TESActorBase*)base, base->npcClass);
        sub_1406cf3c0((long long*)actor, rate / usualRate);
    }
    // An enemy of the player stays down for longer.
    const bool isAgainstPlayer = actor->IsInCombat() &&
        (actor->IsInCombatWithActor((Actor*)g_pPlayer) || Actor_IsHostileToActorWithThreshold(actor, (long long)g_pPlayer, 0xFF));
    if (isAgainstPlayer && actor->currentProcess)
        AIProcess_SetEssentialDownTimer((char*)actor->currentProcess, fEssentialDeathTime);
}

__forceinline void SwitchPlayersView(bool isDown) {
    const long long camera = (long long)PlayerCamera_pInstance;
    if (!isDown) {
        PlayerCamera_StopBleedoutMode(camera, 0);
        ControlMap_LoadStoredControls(ControlMap_pInstance);
        return;
    }
    const int kActivate = 1 << 2, kPOVSwitch = 1 << 5, kJumping = 1 << 10;      // src: COMMONLIB (UEFlag)
    PlayerCamera_StartBleedoutMode(camera);              // the camera of somebody who is bleeding out
    SendHUDMessage_ShowHUDMessage(sBleedingOutMessage, 0, 1);
    sub_140cefb30(ControlMap_pInstance);       // remembers the controls
    ControlMap_SetUserEventEnabled(ControlMap_pInstance, kActivate | kPOVSwitch | kJumping, 0, 0);
}

}  // namespace life_state

// sub_140693200  name: Actor::SetLifeState  // src: COMMONLIB (CommonLibSSE-po3)
// Alive, dying, dead, down on the ground: does all that belongs to the change. Somebody essential goes down instead of dying.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::SetLifeState(unsigned long long wanted) {
    SKD_FN(140693200);
    using namespace life_state;
    unsigned int next = (unsigned int)wanted;
    const unsigned int kEssential = 1 << 18;  // src: COMMONLIB (BOOL_FLAGS)
    const bool isToDie = next == kDying || next == kDead;
    if (bEssentialTakeNoDamage_GamePlay && this->boolFlags & kEssential && isToDie) next = kEssentialDown;
    if (StateOf(this) == kAlive && (next == kDying || next == kDead || next == kEssentialDown)) Actor_ClearPath(this);
    if (next == kDead) StopFaceSoundAndScene(this);
    if (next != kAlive) StopFading(this->currentProcess, this);

    const unsigned int kLifeStateChanged = 1 << 10;
    if (StateOf(this) != next) this->AddChange(kLifeStateChanged);
    const unsigned int last = StateOf(this);
    this->actorState1.lifeState = (this->actorState1.lifeState & ~kStateMask) | (next << kStateShift & kStateMask);
    const unsigned int now = StateOf(this);
    if (now == last) return;
    if (now == kDead || (last == kDead && now != kDying)) {
        if ((void*)this != TESObjectREFR_pPlayerRefr && this->Get3D2() && TaskQueueInterface_ShouldUseTaskQueue())
            TaskQueueInterface_PostAddRefMessage((long long)TaskQueueInterface_pInstance, this);
        return;
    }

    const bool wasDown = IsDown(last), isDown = IsDown(now);
    if (wasDown && now == kDying && this->currentProcess) sub_140727f00((long long)this->currentProcess, 1);
    if (wasDown == isDown) return;
    const float kSecondsToGetUp = 2.0f;
    if (wasDown && this->currentProcess) AIProcess_SetEssentialDownTimer((char*)this->currentProcess, kSecondsToGetUp);
    Action action(this, isDown ? kActionBleedoutStart : kActionBleedoutStop);
    TESActionData_Process(&action);
    if (isDown) GoDown(this, now);
    if ((void*)this == TESObjectREFR_pPlayerRefr) SwitchPlayersView(isDown);
}

// sub_1406936b0  name: Actor::ClearDeathState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406936b0: processes pending state on actor/object ref, updates locks/flags, and dispatches state transitions
void Actor::ClearDeathState() {
    SKD_FN(1406936b0);
    NiNode* root3D = TESObjectREFR_Get3D2(this);  // src: GUESS (medium) (result of ref lookup)
    if (!root3D) {
        return;
    }

    char layerDirty = 0;  // src: GUESS (low) (flag set by callback, later tests it)
    {
        SmartPtr1 pendingRef;  // src: GUESS (medium) (ref-counted holder for pending object)
        void** subObj = &(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this));
        if ((*(unsigned char(__fastcall**)(void**, RefObj1**))((char*)*subObj + 0x10))(subObj, &pendingRef.p)) {
            Struct_1406936b0_refObj* refObj = (Struct_1406936b0_refObj*)pendingRef.p;  // src: GUESS (medium) (ref-counted object)
            TagScope_1406936b0 tag(0x3A);
            SpinLockGuard guard((volatile unsigned long*)&refObj->lock);
            unsigned int loopResult = 1;  // src: GUESS (low) (callback return value)
            unsigned int idx = 0;  // src: GUESS (medium) (loop index)
            for (; idx < refObj->count; ++idx) {
                if (loopResult != 1) {
                    break;
                }
                char* entries = (char*)&refObj->entries;  // src: GUESS (low) (array base, inline or heap)
                if (refObj->capacityFlags >= 0) {
                    entries = (char*)refObj->entries;
                }
                loopResult = RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(&layerDirty, (long long**)(entries + 8ULL * idx));
            }
        }
    }

    char flagOut = 0;  // src: GUESS (low) (out-param for sub_1406b7d50)
    IAnimationGraphManagerHolder_UpdateRagdollConstraints(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &flagOut);
    if (layerDirty) {
        bhkUtilFunctions::SetLayer(((NiAVObject*)root3D), 8);
    }

    BSFaceGenAnimationData* faceGenData = this->GetFaceGenAnimationData();  // src: GUESS (high) (type from vtbl slot)
    if (faceGenData) {
        faceGenData->ToggleCompositeEffect(0, 0);
    }

    AIProcess* processPtr = this->currentProcess;  // src: GUESS (medium) (AI process field)
    if (processPtr) {
        bhkCharacterController* processData = AIProcess_GetCharController(processPtr);  // src: GUESS (low)
        if (processData) {
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) (parent cell)
            if (cell) {
                bhkWorld* worldBhk = cell->GetbhkWorld();  // src: GUESS (medium) (bhk world of cell)
                bhkCharacterController_SetWorld(processData, worldBhk);
            }
        }
    }

    Actor_UpdateSceneGraph(this);

    const SmartPtr2* bipedSource = (const SmartPtr2*)this->GetBiped2();  // src: GUESS (medium)
    SmartPtr2 bipedRef(*bipedSource);  // src: GUESS (medium) (biped holder copy)
    if (bipedRef.p) {
        BipedAnim_ClearDroppedWeapons((char*)bipedRef.p);
    }

    switch (this->criticalStage) {
    case 1: {
        NiAVObject* node = this->Get3D2();  // src: GUESS (medium)
        bhkUtilFunctions_RemoveSpringConstraints(node);
        break;
    }
    case 2: {
        this->InitHavok();
        NiAVObject* node = this->Get3D2();  // src: GUESS (medium)
        bhkUtilFunctions_RemoveSpringConstraints(node);
        root3D->flags &= ~1u;
        break;
    }
    case 4: {
        this->InitHavok();
        root3D->flags &= ~1u;
        break;
    }
    }
}

// sub_140694850  name: Actor::MovetoHigh  // src: LE_MAP (?MovetoHigh@Actor@@UAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::MoveToHigh)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140694850: Actor process / AI state update and equipment/package sync
unsigned int Actor::MoveToHigh() {
    SKD_FN(140694850);
    TagScope_140694850 tagScope(0x70);
    SpinLockGuard_140694850 lockGuard(&g_Actor_pSpinLock);

    AIProcess* proc = this->currentProcess;
    if (proc) {
        if (proc->processLevel != 0) {
            bool bFlag = ((pSaveLoadGame->globalFlags >> 1) & 1) != 0 ||
                         ((this->formFlags >> 21) & 1) != 0;
            this->lastSeenTime = 0;
            if (((void* (*)(char*))TESObjectREFR_GetLocationRefType)((char*)this) != nullptr) {
                sub_14029b2b0(this->formID, this->lastSeenTime);
            }
            AIProcess* proc2 = this->currentProcess;
            if ((!proc2 || proc2->processLevel != 1) &&
                ((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
                proc2->ClearFurniture(this);
                int sleepHandle = BSUntypedPointerHandle_16_10_hNull;
                SitSleepIdleHandlerHelper_SetActorSitSleepState(this->currentProcess, this, 0, (unsigned*)&sleepHandle, 0xFFFFFFFF);
            }
            if (!this->IsInCombat()) {
                AIProcess* proc3 = this->currentProcess;
                if (proc3 && !bFlag) {
                    AIProcess_CheckforNewPackage((long long*)proc3, this, 1);
                }
            }
            this->IsFleeing();
            if (!this->IsDead(0)) {
                unsigned int aliveHandle;
                if ((this->_refCount & 0x3FF) != 0) {
                    BSPointerHandleManager_GetHandle(&aliveHandle, this);
                } else {
                    aliveHandle = BSUntypedPointerHandle_16_10_hNull;
                }
                ProcessLists_InsertAliveActor((char*)ProcessLists_pInstance, (int*)&aliveHandle);
            }
            bool bBit23 = false;
            unsigned int level = 3;
            AIProcess* proc4 = this->currentProcess;
            if (proc4) {
                level = proc4->processLevel;
                Struct_140694850_subObj* subObj = (Struct_140694850_subObj*)(proc4->currentPackage.package ? ((char*)&proc4->currentPackage) : nullptr);
                if (subObj) {
                    bBit23 = ((subObj->packageFlags >> 23) & 1) != 0;
                }
                unsigned int removeHandle;
                if ((this->_refCount & 0x3FF) != 0) {
                    BSPointerHandleManager_GetHandle(&removeHandle, this);
                } else {
                    removeHandle = BSUntypedPointerHandle_16_10_hNull;
                }
                ProcessLists_pInstance->RemoveReference(&removeHandle, level);
            }
            bool doCall = false;
            bool forceArg = false;
            if (((this->formFlags >> 14) & 1) == 0) {
                if (TESObjectREFR_HasExtraData93((char*)&this->extraList)) {
                    doCall = true;
                    sub_140169b80((char*)&this->extraList);
                    ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*this);
                    float val = avOwner->GetBaseActorValue(0x18);
                    if (val > 0.0f) {
                        forceArg = doCall;
                    }
                } else if (NiPoint3_ZERO == this->data.location.x &&
                           g_HighProcessData_ctor_float == this->data.location.y &&
                           g_HighProcessData_ctor_float_2 == this->data.location.z) {
                    doCall = true;
                } else if (((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
                    if (level - 2 <= 1) {
                        doCall = true;
                    }
                }
            }
            ActorMover* pkg = this->GetCurrentActorMover();
            if (ActorMover_IsPathing(pkg)) {
                uint32_t mask = this->actorState1.lifeState & 0x1C0000;
                if (mask == 0 || mask == 0x140000) {
                    forceArg = true;
                    Actor_MoveToSafePoint(this, forceArg);
                    goto after_93c70;
                }
            }
            if (doCall) {
                Actor_MoveToSafePoint(this, forceArg);
            }
        after_93c70:
            Actor_UpdatePackageStartLocation(this);
            AIProcess_MoveToHigh(this->currentProcess);
            unsigned int addHandle;
            if ((this->_refCount & 0x3FF) != 0) {
                BSPointerHandleManager_GetHandle(&addHandle, this);
            } else {
                addHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            ProcessLists_AddReference(ProcessLists_pInstance, (int*)&addHandle, 0);
            sub_14071fe60((char*)this->currentProcess);
            long long* inv = (long long*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList);
            if (inv && level != 1) {
                long long* item0 = InventoryChanges_GetWornItem((InventoryChanges*)inv, 0x20, 0, 0, false);
                if (item0) {
                    AIProcess_SetCurrentWeapon((long long)this->currentProcess, item0, 0, 0);
                }
                long long* item1 = InventoryChanges_GetWornItem((InventoryChanges*)inv, 0x20, 0, 0, true);
                if (item1) {
                    AIProcess_SetCurrentWeapon((long long)this->currentProcess, item1, 1, 0);
                }
            }
            if (!this->IsDead(0) &&
                ((this->boolBits >> 11) & 1) == 0 &&
                (AIProcess_TestByte136Flag8((char*)this->currentProcess) || bBit23)) {
                this->DrawWeaponMagicHands(true);
            }
            this->currentProcess->UpdateMiddleHighTargetLocation();
            Actor_UnlockLockDoorsProcedure(this);
            this->HandleCombatProcessLevelChange(level, 0);
            BSFadeNode* ref24 = (BSFadeNode*)TESObjectREFR_Get3D2(this);
            if (this->IsDead(true) &&
                !ExtraDataList_GetRagDollData(&this->extraList) &&
                *(uint64_t*)ExtraDataList_GetSavedHavokData(&this->extraList) == 0) {
                this->boolBits |= 0x800;
            }
            this->currentProcess->SetupPhantom(this);
            ((void (*)(char*, int))(*(const Actor_vtbl**)(this))->MoveHavok)((char*)this, 0);
            if (ref24 && ((this->boolBits >> 11) & 1) != 0) {
                this->DetachCharController();
                RefObjGuard refGuard;
                AIProcess* proc5 = this->currentProcess;
                if (proc5) {
                    bool ok = proc5->GetRagdollPenetrationUtil(&refGuard.p);
                    AIProcess* proc6 = this->currentProcess;
                    if (ok) {
                        unsigned int val30;
                        bhkCharacterController* sub29;
                        if (proc6 && (sub29 = AIProcess_GetCharController(proc6)) != nullptr) {
                            unsigned int tmp59;
                            ((void (*)(char*, unsigned int*))(*(bhkCharacterController_vtbl**)sub29)->GetCollisionFilterInfo)((char*)sub29, &tmp59);
                            val30 = tmp59;
                        } else {
                            val30 = 0;
                        }
                        bhkRagdollPenetrationUtil_Initialize((long long)refGuard.p, ref24, val30 >> 16);
                    }
                }
                Actor_SetLifeState(this, 1);
                this->GetHeading(0);
                this->AddChange(4);
                AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
                this->boolBits &= ~0x800u;
            }
            if ((((this->actorState1.lifeState & 0x1E00000) - 0xE00000) & 0xFFDFFFFF) == 0) {
                this->boolFlags |= 0x40;
            }
            if (ref24) {
                this->UpdateAlpha();
            }
            AIProcess* proc7 = this->currentProcess;
            if (proc7) {
                TESPackage* obj33 = proc7->GetPackageThatIsRunning();
                if (obj33 && obj33->packData.packType == 6) {
                    proc7->SetProcedureIndexRunning(0);
                }
                if (((bool (*)(char* a))AIProcess_IsAFollower)((char*)proc7)) {
                    char tmp61[4];
                    unsigned* hPtr = (unsigned*)((char* (*)(char* a, char* b))AIProcess_GetTarget)((char*)proc7, tmp61);
                    TESObjectREFRGuard refrGuard;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &refrGuard.p);
                    Struct_140694850_refr* refr = (Struct_140694850_refr*)refrGuard.p;
                    if (refr) {
                        Struct_140694850_actor* actor = (Struct_140694850_actor*)((refr->formType == 0x3E) ? (char*)refr : nullptr);
                        if (actor) {
                            Struct_140694850_actorProc* actorProc = (Struct_140694850_actorProc*)actor->actorProc;
                            if (!actorProc || actorProc->unk137 != 0) {
                                AIProcess_SetFollower((char*)proc7, false);
                                ProcessLists* mgr = ProcessLists_pInstance;
                                unsigned int tmp62;
                                unsigned* k = this->GetActorHandle(&tmp62);
                                mgr->RemoveReference(k, 0);
                                AIProcess_SetFollower((char*)proc7, true);
                            }
                        }
                    }
                }
            }
            AIProcess_CheckCachedValueFlags(this->currentProcess, this);
            Struct_140694850_obj41* obj41 = (Struct_140694850_obj41*)this->movementController;
            if (obj41) {
                IMovementMotionDrivenControl* sub41 = (IMovementMotionDrivenControl*)&obj41->motionDrivenControl;
                sub41->OnMoveToHigh();
                IMovementMotionDrivenControl* sub41b = (IMovementMotionDrivenControl*)&this->movementController->__vftable_IMovementMotionDrivenControl_;
                sub41b->SetMotionDriven();
            }
            TESObjectCELL* obj42 = this->parentCell;
            if (level > 1 && obj42 && ((obj42->formFlags >> 13) & 1) != 0) {
                Actor_Repath(this);
            }
            if (IAnimationGraphManagerHolder_HasAnimationGraphManager(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)))) {
                this->AddChange(0x10000000);
            }
            if ((this->actorState1.lifeState & 0x1C0000) != 0) {
                ((void (*)(char*, int))Actor_StartDeferredKill)((char*)this, 0);
            }
            if ((this->actorState1.lifeState & 0x3C000) != 0x1C000) {
                this->boolFlags |= 0x100;
            }
            Struct_140694850_cell* cell = (Struct_140694850_cell*)this->data.objectReference;
            if (!this->IsDead(0)) {
                uint32_t cellFlags = cell->cellFlags;
                if (((cellFlags >> 7) & 1) != 0 && ((cellFlags >> 22) & 1) == 0) {
                    this->InitValues();
                    TESActorBaseData_SetFlagBit((char*)((Struct_140694850_cell_2*)cell)->actorBaseData, 0x400000, 1, 1);
                }
            }
            Actor_CheckActorValueDamaged_c6520(this, 0x18);
            Actor_CheckActorValueDamaged_c6520(this, 0x19);
            Actor_CheckActorValueDamaged_c6520(this, 0x1A);
        } else {
            proc->FadeIn(this, 0);
            long long* inv = (long long*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList);
            if (inv) {
                long long* item0 = InventoryChanges_GetWornItem((InventoryChanges*)inv, 0x20, 0, 0, false);
                AIProcess_SetCurrentWeapon((long long)this->currentProcess, item0, 0, 0);
                long long* item1 = InventoryChanges_GetWornItem((InventoryChanges*)inv, 0x20, 0, 0, true);
                AIProcess_SetCurrentWeapon((long long)this->currentProcess, item1, 1, 0);
            }
            if (!this->IsDead(0) &&
                ((this->boolBits >> 11) & 1) == 0) {
                AIProcess* proc8 = this->currentProcess;
                Struct_140694850_subObj* subObj = (Struct_140694850_subObj*)(proc8->currentPackage.package ? ((char*)&proc8->currentPackage) : nullptr);
                if (AIProcess_TestByte136Flag8((char*)proc8) || (subObj && ((subObj->packageFlags >> 23) & 1) != 0)) {
                    this->DrawWeaponMagicHands(true);
                }
            }
        }
    }
    return 1;
}

// sub_140696bc0  name: Actor::ProcessInWater  // src: COMMONLIB (vtable slot 0x9c: bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime) override)
// Dispatch on object kind 0x1e: vtable check, distance test, then notify via global; tail-forwards kind 0x20.
bool Actor::ProcessInWater(char* collidable /* src: GUESS (high) */, float waterHeight /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */) {
    SKD_FN(140696bc0);
  unsigned objKind = ((Struct_140696bc0_collidable*)collidable)->collisionFilterInfo & 0x7f;  // src: GUESS (medium)
  if (objKind != 0x1e) {
    if (objKind == 0x20) return this->TESObjectREFR::ProcessInWater(collidable, waterHeight, deltaTime);  // retail tail-jumps with xmm2/xmm3 intact
    return false;
  }
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  if (!process) return false;
  bhkCharacterController* aiProcess = AIProcess_GetCharController(process);  // src: GUESS (medium)
  if (!aiProcess || !aiProcess->GetWorldImpl()) return false;
  if (((unsigned int (*)(char* a))hkpCharacterContext_getState)((char*)&aiProcess->context) == 5) {
    aiProcess->waterHeight = this->GetRelevantWaterHeight() * 0.0142875f;
  }
  Opaque_140696bc0_waterShape* waterShape = (Opaque_140696bc0_waterShape*)aiProcess->GetBodyImpl();  // src: GUESS (low)
  bool headAboveWater = false;  // src: GUESS (low)
  bool waterContact = BGSWaterCollisionManager_IsWorldObjBelowHeight(waterShape, waterHeight);  // src: GUESS (medium)
  if (waterContact && this->IsMoving()) {
    headAboveWater = (Actor_GetHeight(this) + this->data.location.z) * 0.0142875f > waterHeight;
  }
  unsigned notifyHandle;  // src: GUESS (low)
  if (this->_refCount & 0x3ff) BSPointerHandleManager_GetHandle(&notifyHandle, this);  // src: GUESS (low)
  else notifyHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
  TaskQueueInterface_QueueUpdateActorInWater(TaskQueueInterface_pInstance, &notifyHandle, headAboveWater);  // src: GUESS (low)
  return waterContact;  // src: GUESS (low)
}

// sub_140696d20  name: Actor::ApplyCurrent  // src: COMMONLIB (vtable slot 0x9d: bool ApplyCurrent(float a_velocityTime, const hkVector4& a_velocity) override)
// Reconstructs sub_140696d20: actor movement/velocity threshold check and update.
bool Actor::ApplyCurrent(float dt, void* velocity__p) {
    SKD_FN(140696d20);
    __m128* velocity /* src: GUESS (medium) */ = (__m128*)velocity__p;
    TESRace* raceData = this->race;  // src: GUESS (low)
    int raceSpeed = raceData ? raceData->data.raceSize : 1;  // src: GUESS (low)

    float threshold = fWaterKnockdownVelocity * sub_14041d480(raceSpeed);  // src: GUESS (medium)
    bool blocked = ((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)((char*)&static_cast<ActorState&>(*this), (char*)0x400);  // src: GUESS (low)
    float scale = kFloat_69p99125;  // src: GUESS (medium)

    if (!blocked && !this->IsInMidair()) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        bhkCharacterController* procData = 0;  // src: GUESS (low)
        if (!process || (procData = AIProcess_GetCharController(process)) == 0 || ((unsigned int (*)(char* a))hkpCharacterContext_getState)((char*)&procData->context) != 2 ||
            (procData->outVelocity.unk08 * scale) >= -g_Actor_float) {
            __m128 velSq = _mm_loadu_ps((const float*)velocity);  // src: GUESS (low)
            velSq = _mm_mul_ps(velSq, velSq);
            float velMagSq = _mm_cvtss_f32(_mm_add_ss(  // src: GUESS (medium)
                _mm_shuffle_ps(velSq, velSq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(velSq, velSq, 0x55), velSq)));
            if (velMagSq <= threshold * threshold) {
                return false;
            }
        }
    }

    TESRace* raceFlagsPtr = this->race;  // src: GUESS (low)
    uint32_t raceFlags = raceFlagsPtr->data.flags;  // src: GUESS (low)
    if (!((uint8_t)(raceFlags >> 8) & 1) && ((uint8_t)(raceFlags >> 6) & 1) && !((uint8_t)(raceFlags >> 7) & 1)) {
        return false;
    }

    __m128 velVec = _mm_loadu_ps((const float*)velocity);  // src: GUESS (medium)
    float thresholdSq = threshold * threshold;  // src: GUESS (medium)
    Vec3_140696d20 outVel;  // src: GUESS (medium)
    outVel.x = _mm_cvtss_f32(velVec) * scale;
    outVel.y = _mm_cvtss_f32(_mm_shuffle_ps(velVec, velVec, 0x55)) * scale;
    outVel.z = _mm_cvtss_f32(_mm_shuffle_ps(velVec, velVec, 0xAA)) * scale;

    __m128 velSqVec = _mm_mul_ps(velVec, velVec);  // src: GUESS (low)
    float velLenSq = _mm_cvtss_f32(_mm_add_ss(  // src: GUESS (medium)
        _mm_shuffle_ps(velSqVec, velSqVec, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(velSqVec, velSqVec, 0x55), velSqVec)));

    if (velLenSq <= thresholdSq) {
        Vec3_140696d20 curVel = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        IMovementState_GetDirectionVector(&static_cast<ActorState&>(*this), (long long)&curVel, 0);
        float mult = static_cast<ActorState&>(*this).DoGetMovementSpeed();  // src: GUESS (low)

        curVel.x *= mult;
        curVel.y *= mult;
        curVel.z *= mult;

        float sumX = curVel.x + outVel.x;  // src: GUESS (low)
        float sumY = curVel.y + outVel.y;  // src: GUESS (low)
        float sumZ = curVel.z + outVel.z;  // src: GUESS (low)

        float sumMagSq = (sumX * sumX + sumY * sumY) + sumZ * sumZ;  // src: GUESS (low)
        float sumMag = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumMagSq)));  // src: GUESS (low)

        if (sumMag > 0.0f) {
            float maxVel = IMovementState_GetMaxSpeed(&static_cast<ActorState&>(*this));  // src: GUESS (medium)
            if (sumMag > maxVel) {
                outVel.x = (sumX / sumMag) * maxVel - curVel.x;
                outVel.y = (sumY / sumMag) * maxVel - curVel.y;
            }
        }
    }

    AIProcess* process2 = this->currentProcess;  // src: GUESS (medium)
    bhkCharacterController* procData2 = process2 ? AIProcess_GetCharController(process2) : 0;  // src: GUESS (medium)
    bhkCharacterController_SetVelocityModifier(procData2, &outVel.x, dt);
    return true;
}

// sub_140697870  name: Actor::SpawnExplosionSpecialDebris3D  // src: FO4_PDB (order: between 140696d20 and 1406990e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1069, here 677)
// sub_140697870 -- for each child of a node 3D root, applies an item/effect transfer: either the cheap flag path
// (a5) or builds two small effect-state records and forwards the child to the target handler.
void Actor::SpawnExplosionSpecialDebris3D(unsigned transferFlags /* src: GUESS (low) */, NiNode* xferTarget /* src: GUESS (low) */, NiAVObject* transfer /* src: GUESS (low) */, char cheapFlag /* src: GUESS (medium) */) {
    SKD_FN(140697870);
  NiNode* root = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
  unsigned idx = 0;  // src: GUESS (high)
  char* skipChild;  // src: GUESS (medium)
  if (transfer)
    skipChild = (char*)transfer->parent;
  else
    skipChild = 0;
  BGSBodyPartData* target = 0;  // src: GUESS (low)
  if (BGSBodyPartData_pPlayerBodyPartData && ((char*)this) == TESObjectREFR_pPlayerRefr) target = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;
  if (target || (*(void**)(((char*)this) + 0x1f8) && (target = (BGSBodyPartData*)((void* (*)(void* p))TESRace_GetBodyPartData)(*(void**)(((char*)this) + 0x1f8))) != 0) ||
      (target = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData) != 0) {
    if (target->GetBodyPart(transferFlags)) {
      if (xferTarget) {
        char* faceNode = ((char* (*)(char*))(*(const Actor_vtbl**)this)->GetFaceNodeSkinned)(((char*)this));  // src: GUESS (low)
        if (root->children.freeIdx) {
          do {
            NiAVObject* child = (NiAVObject*)*(char**)((char*)root->children.data + 8ull * idx);  // src: GUESS (high)
            if (child && NiAVObject_HasSkinInstanceRecursive(child) && ((char*)child) != skipChild && Actor_IsSkinnedToLimb(this, (char*)child, xferTarget)) {
              if (cheapFlag) {
                UpdateDismemberPartitionsRecursive(transferFlags, child);
                if (!transferFlags)
                  child->flags |= 1u;
                else
                  BGSBodyPartData_UpdateDismemberPartitionValues_Off(target, xferTarget, root, transferFlags, child);
              } else {
                CloneProc cp;  // src: GUESS (medium)
                char* cloned;  // src: GUESS (medium)
                if (((char*)child) == faceNode)
                  cloned = (char*)child;
                else
                  cloned = (char*)NiObject_Clone_dc920(child, cp.d);
                if (((char*)child) != faceNode) Actor_HideDecapitateParts(this, child, true, false);
                Actor_HideDecapitateParts(this, cloned, false, ((char*)child) == faceNode);
                ((NiNode*)skipChild)->AttachChild((NiAVObject*)cloned, true);
                Opaque_140697870_skinSelf* skinSelf = (Opaque_140697870_skinSelf*)((char* (*)(char**))(*(const NiAVObject_vtbl**)transfer)->AsNode)((char**)transfer);  // src: GUESS (low)
                BipedAnim_AttachToSkeleton((char*)skinSelf, cloned, 0, 0);
              }
            }
            ++idx;
          } while (idx < root->children.freeIdx);
        }
      }
    }
  }
}

// sub_140697c50  name: Actor::Decapitate  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140697c50: guarded dispatch on self (vtbl+0x2b8), then sub_1402ef690 and tail-call sub_140668a90.
char Actor::Decapitate() {
    SKD_FN(140697c50);
    char result = this->IsLimbGone(1);
    if (!result) {
        int sex = TESActorBase_GetSex((TESNPC*)this->data.objectReference);
        result = TESRace_HasDecapitateArmor(this->race, sex);
        if (result) {
            int armorIndex = TESActorBase_GetSex((TESNPC*)this->data.objectReference);
            ((void (*)(void*, void*, int, int, bool, bool, bool))(*(const Actor_vtbl**)this)->AddWornItem)(
                this,
                *(void**)((char*)this->race + (long long)armorIndex * 8 + 0x270),
                1, 0, true, false, false);
            this->AddChangeRecord(1, (long long)this, 2, 1, false);
            return TaskQueueInterface_QueueRefTask_68a90(TaskQueueInterface_pInstance, this);
        }
    }
    return result;
}

// sub_140698880  name: Actor::ClearDismemberedLimbs  // src: LE_MAP (?ClearDismemberedLimbs@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140698880: processes dismembered limbs on an actor's 3D node tree and updates associated scene nodes.
void Actor::ClearDismemberedLimbs() {
    SKD_FN(140698880);
    Actor* actor = this;
    Actor* const self_ = actor;
    sub_140171380((char*)&actor->extraList);
    NiObject* root3d = TESObjectREFR_Get3D2(self_);
    Opaque_140698880_mgr* mgr = (Opaque_140698880_mgr*)get_biped_mgr((char*)actor);

    if (!root3d || !self_->currentProcess || !mgr) {
        return;
    }

    NiNode* node = root3d->AsNode();
    if (!node) {
        return;
    }

    unsigned int count = node->children.freeIdx;
    uint16_t limbMask = 0;

    if (count == 0) {
        return;
    }

    for (unsigned int i = 0; i < count; ++i) {
        char** children = (char**)node->children.data;
        NiObjectNET* child = (NiObjectNET*)(children[i]);
        if (child) {
            const Struct_140698880_name* name = (Struct_140698880_name*)*(const char**)&child->name.data;
            if (name && _strnicmp((const char*)name, "DismemberedLimb", 15) == 0) {
                int idx = atoi((const char*)&name->limbIndex);
                int idx1 = TESActorBase_GetSex((TESNPC*)self_->data.objectReference);
                if (TESRace_HasDecapitateArmor(self_->race, idx1)) {
                    int idx2 = TESActorBase_GetSex((TESNPC*)self_->data.objectReference);
                    TESForm* decapitateArmor = (TESForm*)*(char**)((char*)self_->race + 8LL * idx2 + 0x270);
                    self_->RemoveActorWornItem(decapitateArmor, 1, nullptr, false);
                }
                BSFaceGenNiNode* geom = self_->GetFaceNodeSkinned();
                if (geom) {
                    (*(const NiNode_vtbl**)(node))->AttachChild(node, geom, true);
                    BipedAnim_AttachToSkeleton((char*)node, (char*)geom, nullptr, false);
                }
                bhkWorld_RemoveObjects((NiAVObject*)child, 1, 1);
                (*(const NiNode_vtbl**)(node))->DetachChildAt2(node, i);
                limbMask |= (uint16_t)(1 << idx);
            }
        }
    }

    if (!limbMask) {
        return;
    }

    AIProcess* aiProcess = self_->currentProcess;  // src: GUESS (medium) AIProcess passed to the update helper
    BGSBodyPartData* bodyPartData = (BGSBodyPartData*)Actor_GetBodyPartData(self_);
    AIProcess_StoreDamageNodes(aiProcess, (BSFadeNode*)root3d, bodyPartData);
    bhkWorld* cellNode = self_->parentCell->GetbhkWorld();

    unsigned int limbMaskBits = limbMask;  // src: GUESS (medium) bitmask of dismembered limbs
    unsigned int limbBit = 1;              // src: GUESS (medium) current bit being tested
    for (unsigned int limbIdx = 0; limbIdx < 6; ++limbIdx) {
        if ((limbMaskBits & limbBit) != 0) {
            NiNode* limbObj = AIProcess_GetDamageNode(self_->currentProcess, limbIdx);
            if (limbObj) {
                self_->CollectNodeSubtree(limbObj, 0);
                limbObj->flags &= ~1u;
                NiNode* curRoot = TESObjectREFR_Get3D2(self_);
                BGSBodyPartData* curMgr = (BGSBodyPartData*)get_biped_mgr((char*)actor);
                if (curMgr && curMgr->GetBodyPart(limbIdx)) {
                    for (unsigned int j = 0; j < curRoot->children.freeIdx; ++j) {
                        NiAVObject* subChild = (NiAVObject*)(((char**)curRoot->children.data)[j]);
                        if (subChild && NiAVObject_HasSkinInstanceRecursive(subChild) && Actor_IsSkinnedToLimb(actor, (char*)subChild, limbObj)) {
                            if (limbIdx == 0) {
                                subChild->flags &= ~1u;
                            }
                            BGSBodyPart_UnhideLimb(limbIdx, subChild);
                            curMgr->UpdateDismemberPartitionValues_On(limbObj, curRoot, limbIdx, subChild);
                        }
                    }
                }
                if (limbObj->collisionObject && limbObj->children.size) {
                    for (unsigned int k = 0; k < limbObj->children.freeIdx; ++k) {
                        NiNode* limbChild = (NiNode*)(((char**)limbObj->children.data)[k]);
                        if (limbChild) {
                            bhkWorld_SetDisabled(limbChild, 0, 1, 1);
                            if (cellNode) {
                                ((void (*)(char*, char*, bool, void*, int, bool))(*(const bhkWorld_vtbl**)(cellNode))->AddObjects)(
                                    (char*)cellNode, (char*)limbChild, true, nullptr, 0, true);
                            }
                        }
                    }
                }
            }
        }
        limbBit = (limbBit << 1) | (limbBit >> 31);
    }
}

namespace actor_save {

const unsigned int kNoProcess = 0xFFFFFFFF, kHighProcess = 0;
const unsigned int kSavesMovement = 1 << 2;     // of BGSSaveLoadGame::globalFlags; src: GUESS (medium)

// What is written on the way adds itself to these lists. It finds them through a variable of the thread.
struct CollectedLists {
    struct List {                               // BSScrapArray
        void* allocator;
        void* data;
        unsigned int capacity;
        unsigned int unk14;
        unsigned long long size;
        __forceinline List() : allocator(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor((char*)&size); }
    };
    alignas(16) List lists[3];
    __forceinline CollectedLists() { tls_pathingStreamScrapMaps = this; }
    __forceinline ~CollectedLists() {
        tls_pathingStreamScrapMaps = nullptr;
        BSScrapArray_dtor_ba500((char*)&lists[2]);
        BSScrapArray_dtor_ba450((char*)&lists[1]);
        BSScrapArray_dtor_ba3b0((char*)&lists[0]);
    }
};

struct CollectedMap {
    alignas(16) clib::BSTScatterTable table;
    __forceinline CollectedMap() {
        table.capacity = 0;
        table.free = 0;
        table.good = 0;
        table.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_13;
        table.entries = nullptr;
        tls_combatObjectSaveLoadManager = this;
    }
    __forceinline ~CollectedMap() {
        tls_combatObjectSaveLoadManager = nullptr;
        BSTScatterTableBase_dtor((char*)&table.pad08);
    }
};

struct Writer {
    BGSSaveGameBuffer* buffer;

    template <class T>
    __forceinline void Value(const T& value) const { BGSSaveGameBuffer_SaveDataEndian(buffer, &value, sizeof(T), sizeof(T) <= 8 ? sizeof(T) : 4, 0); }
    __forceinline void Form(const void* form) const { BGSSaveGameBuffer_SaveFormID_39b00(buffer, (unsigned long long)form, 0); }

    __forceinline void Killer(unsigned int handle) const {
        TESObjectREFR* killer = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (long long*)&killer);
        Form(killer);
        releaseCounted((char*)killer);
    }
    __forceinline void Reference(unsigned int handle) const {
        TESObjectREFR* reference = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&reference);
        Form(reference);
        releaseCounted((char*)reference);
    }
};

struct CasterVisitor {                          // SaveGameMagicCasterVisitor; src: FO4_PDB (the names)
    void* vtbl;
    Actor* castersOwner;
    unsigned char activeCasters;
    BGSSaveGameBuffer* buffer;
    bool isTracking;

    __forceinline CasterVisitor(Actor* actor, BGSSaveGameBuffer* buf)
        : vtbl(vtbl_14191c4e0), castersOwner(actor), activeCasters(0), buffer(buf), isTracking(true) {}
    __forceinline ~CasterVisitor() { vtbl = vtbl_14191c4c8; }
    __forceinline void VisitAll() {
        const unsigned int kNumCasters = 4;     // left and right hand, voice, and those that need none
        bool goesOn = true;
        for (unsigned int i = 0; i < kNumCasters && goesOn; ++i)
            goesOn = ((bool (*)(actor_save::CasterVisitor *, unsigned int))(*(const MagicCasterVisitor_vtbl**)this)->Visit)(this, i);  // class: GUESS (confidence: low) (placeholder: class not known)
    }
};

template <unsigned int N>
__forceinline void* const* ElementsOf(const clib::BSTSmallArray<N>& array) {
    const bool isLocal = *(const int*)&array < 0;
    return isLocal ? (void* const*)&array.data : (void* const*)array.data;
}

}  // namespace actor_save

// sub_140699230  name: Actor::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Writes an actor into the saved game. The order is the format: LoadGame reads the same things one after the other.
// locals: src: GUESS (confidence: high) (named from their use)
void* Actor::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140699230);
    using namespace actor_save;
    const CollectedLists lists;
    const CollectedMap map;
    const Writer out = {buf};
    AIProcess* const process = this->currentProcess;
    const unsigned int processLevel = process ? process->processLevel : kNoProcess;
    out.Value(processLevel);
    out.Value(this->boolBits);
    if (processLevel == kHighProcess && AIProcess_QFarGeometry((char*)this->currentProcess)) Actor_RemoveFarSkinObject(this);
    this->TESObjectREFR::SaveGame((char*)buf);
    if (this->currentProcess) this->currentProcess->SaveGame(buf);
    out.Value(this->soundCallBackSet);
    out.Value(this->updateTargetTimer);
    out.Value(this->voiceTimer);
    out.Value(ProcessLists_GetSystemTimeClock((char*)ProcessLists_pInstance) - this->lastUpdate);
    out.Value(this->checkMyDeadBodyTimer);
    out.Value(this->actionValue);
    out.Value(this->timerOnAction);
    out.Value(this->headTrackNewTargetTimer);
    out.Value(this->emotionType);
    out.Value(this->emotionValue);
    out.Value(this->criticalStage);
    out.Value(this->thiefCrimeStamp);
    out.Value(this->lastSeenTime);
    const float weight = ((TESNPC*)this->data.objectReference)->weight;
    out.Value(weight);
    out.Killer(this->myKiller);
    ActorState_SaveGame((char*)&static_cast<ActorState&>(*this), (char*)buf);
    out.Reference(this->cartHandle);

    CasterVisitor casters(this, buf);
    casters.VisitAll();  // finds out which are in use
    out.Value(casters.activeCasters);
    casters.isTracking = false;
    casters.VisitAll();  // writes them
    for (MagicItem* const spell : this->selectedSpells) out.Form(spell);
    out.Form(this->selectedPower);

    Modifiers_SaveGame((char*)&this->healthModifiers, buf);
    Modifiers_SaveGame((char*)&this->magickaModifiers, buf);
    Modifiers_SaveGame((char*)&this->staminaModifiers, buf);
    Modifiers_SaveGame((char*)&this->voicePointsModifiers, buf);
    ActorValueStorage_SaveGame((char*)&this->avStorage, buf);
    const unsigned int numSpells = this->addedSpells.size;
    out.Value(numSpells);
    for (unsigned int i = 0; i < numSpells; ++i) out.Form(ElementsOf(this->addedSpells)[i]);

    MovementControllerNPC* const movement = this->movementController;
    const bool savesMovement = movement && pSaveLoadGame->globalFlags & kSavesMovement;
    out.Value(savesMovement);
    typedef void (*SaveMovement)(MovementControllerNPC*, BGSSaveGameBuffer*);
    if (savesMovement) ((SaveMovement)(*(MovementControllerNPC_vtbl**)this->movementController)->SaveGame)(this->movementController, buf);
    out.Value(this->boolFlags);
    const bool isInCombat = this->combatController != nullptr;
    out.Value(isInCombat);
    if (isInCombat) CombatController_SaveGame((char*)this->combatController, (char*)buf);
    Actor_SaveCastPowers(this, buf);
    out.Value(this->intimidateBribeDayStamp);
    out.Value(this->underWaterTimer);
    out.Form(this->exclusiveBranch);
    out.Value((char)(this->raceSwitchFlags & 1));
    return nullptr;  // nobody uses it
}

// sub_140699900  name: Actor::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140699900: Actor load-game reader (a1 = Actor, loadBuffer = BGSLoadGameBuffer); mirror of sub_140699230.
// Reads the saved fields back (resolving form ids to Actor / TESObjectREFR / MagicItem / SpellItem / dialogue branch
// pointers) while three scrap lists and a scratch object are published through TLS +0x690 / +0x698.
void Actor::LoadGame(BGSLoadFormBuffer* a2__p) {
    SKD_FN(140699900);
    BGSLoadGameBuffer* loadBuffer = a2__p;
  // One 0x60-byte scope object (retail rbp-0x80/-0x60/-0x40 contiguous): TLS +0x690 publishes its base and nested
  // readers/writers append to base+0x20 (sub_1406ba450 list) and base+0x40 (sub_1406ba500 list).  Three separate
  // locals let the compiler reorder them, so the +0x20/+0x40 lists were torn down by the wrong destructor
  // (crash at sub_1406ba500+0x41).
  __declspec(align(16)) char oall[0x60];
  char* const firstList = oall;
  char* const secondList = oall + 0x20;
  char* const thirdList = oall + 0x40;
  __declspec(align(16)) char q[0x30];
  memset(firstList, 0, 0x14);
  BSTArrayBase_ctor(firstList + 0x18);
  memset(secondList, 0, 0x14);
  BSTArrayBase_ctor(secondList + 0x18);
  memset(thirdList, 0, 0x14);
  BSTArrayBase_ctor(thirdList + 0x18);
  tls_pathingStreamScrapMaps = firstList;
  *(unsigned long long*)((Struct_140699230_q*)q)->unk0C = 0;
  ((Struct_140699230_q*)q)->unk14 = 0;
  ((Struct_140699230_q*)q)->unk18 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_13;
  ((Struct_140699230_q*)q)->unk28 = 0;
  tls_combatObjectSaveLoadManager = q;

  if (this->data.objectReference) *(unsigned long long*)&this->race = ((Struct_140699900_objectReference*)this->data.objectReference)->race;
  unsigned lifeStateBefore = this->actorState1.lifeState;
  int processLevel = -1;
  loadBuffer->LoadDataEndian(&processLevel, 4);
  Actor_ChangeProcessLevel_88ba0(this, processLevel);
  char* boolBitsField = (char*)&this->boolBits;
  loadBuffer->LoadDataEndian(boolBitsField, 4);
  this->TESObjectREFR::LoadGame((BGSLoadFormBuffer*)loadBuffer);
  if (this->currentProcess) this->currentProcess->LoadGame(this, loadBuffer);
  loadBuffer->LoadDataEndian(&this->soundCallBackSet, 1);
  loadBuffer->LoadDataEndian(&this->updateTargetTimer, 4);
  loadBuffer->LoadDataEndian(&this->voiceTimer, 4);
  this->actorState1.lifeState &= 0xFE1FFFFFu;
  this->actorState1.lifeState |= lifeStateBefore & 0x1E00000u;
  this->ResetAIProcessFlags();
  loadBuffer->LoadDataEndian(&this->lastUpdate, 4);
  this->lastUpdate = ProcessLists_GetSystemTimeClock((char*)ProcessLists_pInstance) - this->lastUpdate;
  loadBuffer->LoadDataEndian(&this->checkMyDeadBodyTimer, 4);
  loadBuffer->LoadDataEndian(&this->actionValue, 4);
  loadBuffer->LoadDataEndian(&this->timerOnAction, 4);
  loadBuffer->LoadDataEndian(&this->headTrackNewTargetTimer, 4);
  loadBuffer->LoadDataEndian(&this->emotionType, 4);
  loadBuffer->LoadDataEndian(&this->emotionValue, 4);
  loadBuffer->LoadDataEndian(&this->criticalStage, 4);
  loadBuffer->LoadDataEndian(&this->thiefCrimeStamp, 4);
  loadBuffer->LoadDataEndian(&this->lastSeenTime, 4);
  TESBoundObject* baseObject = this->data.objectReference;
  float v43;
  loadBuffer->LoadDataEndian(&v43, 4);
  if (((Struct_140699230_objectReference*)baseObject)->unk1FC != v43) {
    char** r = ((char** (*)(char*, int))(*(const Actor_vtbl**)this)->GetBiped1)((char*)this, 0);
    if (*r) BipedAnim_RemoveAllParts(*r);
    r = ((char** (*)(char*, int))(*(const Actor_vtbl**)this)->GetBiped1)((char*)this, 1);
    if (*r) BipedAnim_RemoveAllParts(*r);
  }
  ((Struct_140699230_objectReference*)baseObject)->unk1FC = v43;

  unsigned numericId = 0;
  loadBuffer->ReadTag3((int*)&numericId);
  {
    TESObjectREFR* killerRef = (TESObjectREFR*)castTo(TESForm_GetFormByNumericID(numericId), desc_1420df628);
    int killerHandle;
    if (!killerRef || (killerRef->_refCount & 0x3FF) != 0) {
      unsigned killerHandleOut;
      BSPointerHandleManager_GetHandle(&killerHandleOut, killerRef);
      killerHandle = killerHandleOut;
    } else {
      killerHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->myKiller = killerHandle;
  }
  ActorState_LoadGame((char*)&static_cast<ActorState&>(*this), (char*)loadBuffer);
  unsigned cartId = 0;
  loadBuffer->ReadTag3((int*)&cartId);
  {
    TESObjectREFR* cartRef = (TESObjectREFR*)castTo(TESForm_GetFormByNumericID(cartId), desc_1420de278);
    int cartHandleValue;
    if (!cartRef || (cartRef->_refCount & 0x3FF) != 0) {
      unsigned cartHandleOut;
      CreateRefHandle(&cartHandleOut, cartRef);
      cartHandleValue = cartHandleOut;
    } else {
      cartHandleValue = BSUntypedPointerHandle_16_10_hNull;
    }
    this->cartHandle = cartHandleValue;
  }
  char visitorMode = 0;
  loadBuffer->LoadDataEndian(&visitorMode, 1);
  Visitor_140699900 vis;
  vis.vtbl = vtbl_14191c4f8;
  vis.actor = (char*)this;
  vis.b10 = visitorMode;
  vis.buf = (char*)loadBuffer;
  {
    bool cont = true;
    for (unsigned i = 0; i < 4; ++i) {
      if (!cont) break;
      cont = callVisit_140699900(&vis, i);
    }
  }
  {
    unsigned long long* p = (unsigned long long*)&this->selectedSpells[0];
    for (int n = 4; n; --n) {
      unsigned spellId = 0;
      loadBuffer->ReadTag3((int*)&spellId);
      *p++ = (unsigned long long)castTo(TESForm_GetFormByNumericID(spellId), desc_1420dba60);
    }
  }
  unsigned powerId = 0;
  loadBuffer->ReadTag3((int*)&powerId);
  *(char**)&this->selectedPower = TESForm_GetFormByNumericID(powerId);
  Modifiers_LoadGame((char*)&this->healthModifiers, loadBuffer);
  Modifiers_LoadGame((char*)&this->magickaModifiers, loadBuffer);
  Modifiers_LoadGame((char*)&this->staminaModifiers, loadBuffer);
  Modifiers_LoadGame((char*)&this->voicePointsModifiers, loadBuffer);
  ActorValueStorage_LoadGame((char*)&this->avStorage, loadBuffer);

  unsigned addedSpellCount = 0;
  loadBuffer->LoadDataEndian(&addedSpellCount, 4);
  int* spellArray = (int*)&this->addedSpells;
  unsigned spellCount = addedSpellCount;
  unsigned totalSpellCount = addedSpellCount + this->addedSpells.size;
  unsigned spellCapacity = *(unsigned*)&this->addedSpells & 0x7FFFFFFFu;
  if (totalSpellCount > spellCapacity) {
    Functor_140699900 f;
    f.vtbl = vtbl_141835d38;
    f.arr = (char*)&this->addedSpells;
    BSTArrayBase_SetAllocSize(&this->addedSpells.size, (void***)&f, spellCapacity, totalSpellCount, 8);
    spellCount = addedSpellCount;
  }
  unsigned index = 0;
  if (spellCount) {
    do {
      unsigned addedSpellId = 0;
      loadBuffer->ReadTag3((int*)&addedSpellId);
      char* addedSpell = castTo(TESForm_GetFormByNumericID(addedSpellId), desc_1420dba18);
      if (addedSpell) {
        Functor_140699900 f;
        f.vtbl = vtbl_141835d38;
        f.arr = (char*)&this->addedSpells;
        unsigned cap = (unsigned)*spellArray & 0x7FFFFFFFu;
        unsigned newIndex = BSTArrayBase_AddUninitialized(&this->addedSpells.size, (IAllocatorFunctor*)&f, cap, 8);
        f.vtbl = vtbl_1417e1408;
        if (newIndex != 0xFFFFFFFFu) {
          char* arr = (char*)&this->addedSpells.data;
          if (*spellArray >= 0) arr = ((char*)this->addedSpells.data);
          *(char**)(arr + 8ull * newIndex) = addedSpell;
        }
      }
      ++index;
    } while (index < addedSpellCount);
  }
  if (!((unsigned char (*)(char*, int))(*(const Actor_vtbl**)this)->IsDead)((char*)this, 0) && this->criticalStage) this->criticalStage = 0;
  char isMovementSaved = 0;
  loadBuffer->LoadDataEndian(&isMovementSaved, 1);
  bool doTail = false;
  if (!isMovementSaved) {
    MovementControllerNPC* oldController = this->movementController;
    if (oldController && ((this->race->data.flags >> 7) & 1)) {
      this->movementController = nullptr;
      if (_InterlockedExchangeAdd((volatile long*)&oldController->_refCount, -1) == 1) ((PolymorphicObject*)oldController)->DeletingDtor(1);
      this->CreateMovementController();
      doTail = true;
    }
  } else {
    MovementControllerNPC* loadedController = this->movementController;
    if (!loadedController) {
      this->CreateMovementController();
      loadedController = this->movementController;
    }
    ((void (*)(char*, char*))(*(MovementControllerNPC_vtbl**)loadedController)->LoadGame)((char*)loadedController, (char*)loadBuffer);
    if ((this->race->data.flags >> 7) & 1) doTail = true;
  }
  if (doTail) {
    unsigned f = this->actorState1.lifeState & 0x1C0000u;
    MovementControllerNPC* o = this->movementController;
    ((void (*)(char*, int))(*(MovementControllerNPC_vtbl**)(o))->SetFlying)((char*)o, f != 0 && f != 0x140000u);
  }
  loadBuffer->LoadDataEndian(&this->boolFlags, 4);
  char hasCombatData = 0;
  loadBuffer->LoadDataEndian(&hasCombatData, 1);
  if (hasCombatData) {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatController* mem = (CombatController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE0, 0, false);
    char* newCombat = 0;
    if (mem) newCombat = CombatController_ctor(mem, 0, 0);
    *(char**)&this->combatController = newCombat;
    CombatController_LoadGame(newCombat, loadBuffer);
  }
  this->LoadCastPowers(loadBuffer);
  loadBuffer->LoadDataEndian(&this->intimidateBribeDayStamp, 4);
  if ((*(unsigned*)boolBitsField & 8) && !this->GetCurrentScene()) *(unsigned*)boolBitsField &= ~8u;
  if (loadBuffer->GetVersion() >= 0x28) loadBuffer->LoadDataEndian(&this->underWaterTimer, 4);
  if (loadBuffer->GetVersion() >= 0x2B) {
    unsigned branchId = 0;
    loadBuffer->ReadTag3((int*)&branchId);
    *(char**)&this->exclusiveBranch = castTo(TESForm_GetFormByNumericID(branchId), desc_1420de358);
  }
  if (loadBuffer->GetVersion() >= 0x2D) {
    char storedBit;
    loadBuffer->LoadDataEndian(&storedBit, 1);
    this->raceSwitchFlags &= 0xFE;
    this->raceSwitchFlags |= (unsigned char)(storedBit & 1);
  }
  vis.vtbl = vtbl_14191c4c8;
  tls_combatObjectSaveLoadManager = 0;
  BSTScatterTableBase_dtor(q + 8);
  tls_pathingStreamScrapMaps = 0;
  BSScrapArray_dtor_ba500(thirdList);
  BSScrapArray_dtor_ba450(secondList);
  return (void)(BSScrapArray_dtor_ba3b0(firstList));
}

// sub_14069a240  name: Actor::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
// Reconstructed sub_14069a240 (Actor/Process update routine)
void Actor::InitLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(14069a240);
    BGSLoadFormBuffer* buf = buf__p;
    this->TESObjectREFR::InitLoadGame((char*)buf);
    if (this->Get3D2()) {
        NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium)
        if (TESHavokUtilities_Should3DRagDoll(this, obj3D))
            this->RestoreRagDollData(nullptr);
    }
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process)
        process->InitLoadGame(buf);
    if (this->Get3D2()) {
        AIProcess* proc2 = this->currentProcess;  // src: GUESS (low)
        if (!proc2 || !AIProcess_GetCharController(proc2))
            this->InitHavok();
    }
    if (!this->currentProcess && (this->formFlags & 0x820) == 0) {
        *(ProcessData**)&this->currentProcess = new ProcessData();
        int level = Actor_GetDesiredProcessLevel(this);  // src: GUESS (low)
        Actor_ChangeProcessLevel_88ba0(this, level);
    }
    if (TESObjectREFR_Get3D2(this)) {
        AIProcess* aiProcess = this->currentProcess;  // src: GUESS (medium)
        unsigned char procLevel;  // src: GUESS (medium)
        if (!aiProcess || (procLevel = aiProcess->processLevel, procLevel == 3) || procLevel == 2)
            TESObjectREFR_TrySet3D(this, nullptr, true);
    }
    if (test_bit32(this->boolBits, 26))
        sub_140757eb0((char*)g_pPlayer);
    if (this->Get3D2() &&
        (buf->changeFlags & 0x8000020) == 0 &&
        (test_bit8(*(unsigned char*)&buf->flags, 3) || (buf->oldChangeFlags & 0x8000020) != 0)) {
        ((void (*)(char* a1, Actor* a2, unsigned a3, bool a4, bool a5, bool a6))TESNPC_InitDefaultWorn)((char*)this->data.objectReference, this, 1, true, false, true);
    }
    AIProcess* process3 = this->currentProcess;  // src: GUESS (low)
    if (process3 && AIProcess_GetUpdate3DModelFlag(process3)) {
        NiAVObject* obj3D2 = this->Get3D2();  // src: GUESS (low)
        AIProcess* process4 = this->currentProcess;  // src: GUESS (low)
        if (obj3D2)
            process4->Update3DModel_Impl((long long*)this);
        else
            AIProcess_ClearAll3DUpdateFlags((char*)process4);
    }
    RefGuard_14069a240 guard;  // src: GUESS (medium)
    AIProcess* process5 = this->currentProcess;  // src: GUESS (low)
    if (process5 && process5->GetRagdollPenetrationUtil(&guard.p))
        bhkRagdollPenetrationUtil_ResetSystems((char*)guard.p);
    CombatController* faction = this->combatController;  // src: GUESS (high)
    if (faction)
        CombatController_InitLoadGame((char*)faction, (char*)buf);
    if (this->Get3D2() && this->currentProcess) {
        Actor_UpdateAnimGraphHandVariables(this);
        TESObjectWEAP* primaryAnim = (TESObjectWEAP*)AIProcess_GetEquippedRightHand((char*)this->currentProcess);  // src: GUESS (low)
        TESObjectWEAP* secondaryAnim = (TESObjectWEAP*)AIProcess_GetEquippedLeftHand((char*)this->currentProcess);  // src: GUESS (low)
        bool highBits = (this->actorState2.weaponState & 0xE0u) >= 0x60u;  // src: GUESS (low)
        if (primaryAnim && (char)primaryAnim->formType == 0x29) {
            this->ReparentWeapon(primaryAnim, highBits, false);
            if ((char)primaryAnim->weaponData.animationType == 9) {
                if (this->GetCurrentAmmo()) {
                    TESAmmo* ammo = this->GetCurrentAmmo();  // src: GUESS (medium)
                    if (!test_bit8(ammo->data_110.flags, 2)) {
                        const Actor_vtbl* vtbl = *(const Actor_vtbl**)this;  // src: GUESS (high)
                        Struct_1401944d0* animData = (Struct_1401944d0*)this->GetBiped2();  // src: GUESS (low)
                        ((void (*)(char *, void *))((const Actor_vtbl*)vtbl)->AttachArrow)((char*)this, animData);
                    }
                }
            }
        }
        if (secondaryAnim && secondaryAnim != primaryAnim && (char)secondaryAnim->formType == 0x29) {
            this->ReparentWeapon(secondaryAnim, highBits, true);
        }
    }
}

// sub_14069b5c0  name: Actor::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069b5c0: Actor::Revert / reset state on load/revert
void Actor::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(14069b5c0);
    BGSLoadFormBuffer* buf = buf__p;
    this->InterruptCast(0);
    this->DispelPermanentMagic(true, true, true, true);

    RevertSelectedSpellFunctor spellFunctor /* src: GUESS (low) */;
    spellFunctor.actor = (char*)this;
    spellFunctor.flag = 0;
    void** spellVtbl /* src: GUESS (low) */ = vtbl_14191c510;
    spellFunctor.vftable = spellVtbl;
    bool cont = true;
    int idx = 0;
    while (cont) {
        cont = ((bool(__fastcall*)(RevertSelectedSpellFunctor*, int))spellVtbl[1])(&spellFunctor, idx);
        ++idx;
        if (idx >= 4)
            break;
        spellVtbl = spellFunctor.vftable;
    }

    CombatController* oldCombat /* src: GUESS (low) */ = this->combatController;
    if (oldCombat) {
        CombatController_dtor(oldCombat);
        ((void (*)(void* p, size_t size))operator_delete_sized)(oldCombat, 0xE0);
    }
    *(void**)&((TESFaction*)this->combatController) = nullptr;

    this->ClearMagicCasters();

    {
        LockGuard_14069b5c0 guard((char*)&this->extraList._lock);
        BaseExtraList_RemoveExtra((char*)&this->extraList, 0x98);
    }

    Actor_RemoveFarSkinObject(this);

    char* process /* src: GUESS (medium) */ = (char*)this->currentProcess;
    if (process) {
        TESForm* weapon1 /* src: GUESS (low) */ = (TESForm*)AIProcess_GetEquippedRightHand(process);
        TESForm* weapon2 /* src: GUESS (low) */ = (TESForm*)AIProcess_GetEquippedLeftHand((char*)this->currentProcess);
        if (weapon1 && weapon1->formType == FormType::kWeapon) {
            ((void (*)(char*, unsigned long long, void*, bool))(*(const Actor_vtbl**)(this))->ReparentWeapon)((char*)this, (unsigned long long)weapon1, nullptr, false);
        }
        if (weapon2 && ((unsigned long long)weapon2) != ((unsigned long long)weapon1) && weapon2->formType == FormType::kWeapon) {
            ((void (*)(char*, unsigned long long, void*, bool))(*(const Actor_vtbl**)(this))->ReparentWeapon)((char*)this, (unsigned long long)weapon2, nullptr, true);
        }
    }

    if ((buf->changeFlags & 0x8000020) != 0 || (buf->oldChangeFlags & 0x8000020) != 0) {
        TESObjectWEAP* equippedItem /* src: GUESS (medium) */ = this->GetCurrentWeapon(0);
        unsigned int removeFlag /* src: GUESS (low) */ = equippedItem ? weaponToBipedObject[(signed char)equippedItem->weaponData.animationType] : 0x20u;
        this->RemoveWeapon(removeFlag);
        this->RemoveTorch(1);
        this->RemoveTorch(0);
        TESObjectREFR_RemoveAmmo((char*)this);
    }

    if (((buf->oldChangeFlags >> 17) & 1) != 0 && ((buf->changeFlags >> 17) & 1) == 0) {
        this->ClearDismemberedLimbs();
    }

    this->TESObjectREFR::Revert(buf);

    AIProcess* aiProcess = this->currentProcess;
    if (aiProcess) {
        AIProcess_Revert((char*)aiProcess, (char*)buf);
        AIProcess* reloadedProcess = this->currentProcess;
        if (reloadedProcess) {
            bhkCharacterController* charController = AIProcess_GetCharController(reloadedProcess);
            if (charController) {
                charController->flags &= ~0x800u;
            }
        }
    }

    this->boolFlags = 0;
    this->boolBits = 0x10602182;
    this->SetSpeakingDone(true);
    this->boolBits |= 0x20000000u;
    this->boolFlags &= 0xFFFFFFF5u;

    AIProcess* levelProcess = this->currentProcess;
    if (levelProcess && levelProcess->processLevel <= 1u) {
        sub_140728730((char*)levelProcess);
    }

    Actor_EndDeferredKill((char*)this, nullptr);

    unsigned int clearedFlags = (this->boolFlags & 0xFFFFFFFEu) | 0x100u;
    this->soundCallBackSet = 0xFF;
    (*(uint32_t*)&this->updateTargetTimer) = 0;
    *(unsigned int*)&this->voiceTimer = 0xBF800000u;
    this->boolFlags = clearedFlags | 4u;

    this->ResetAIProcessFlags();

    *(unsigned int*)&this->lastUpdate = 0;
    *(unsigned int*)&this->checkMyDeadBodyTimer = 0;
    *(unsigned long long*)&this->actionValue = 0;
    this->headTrackNewTargetTimer = 0;
    *(unsigned long long*)&this->emotionType = 0;
    this->myKiller = (BSUntypedPointerHandle_16_10_hNull);
    this->dialogueItemTarget = 0;
    this->thiefCrimeStamp = 0;
    this->selectedPower = nullptr;
    this->exclusiveBranch = nullptr;
    this->raceSwitchFlags &= 0xFAu;
    this->cartHandle = (BSUntypedPointerHandle_16_10_hNull);

    if (((buf->oldChangeFlags >> 10) & 1) != 0 && (this->actorState1.lifeState & 0x1E00000u) != 0) {
        this->ClearDeathState();
    }

    this->criticalStage = 0;
    sub_1406e1ab0((char*)&static_cast<ActorState&>(*this), (char*)buf);
    this->actorState2.weaponState |= 8u;

    char* avOwner = (char*)((Struct_14069b5c0_objectReference*)this->data.objectReference)->actorValueOwner;
    float avVal = (*(float(__fastcall**)(char*, unsigned int))(*(char**)avOwner + 8))(avOwner, 0x18);
    if (avVal > 0.0f && !TESObjectREFR_GetEditorDead(this)) {
        this->boolBits &= ~0x800u;
    } else {
        this->actorState1.lifeState &= 0xFE5FFFFFu;
        this->actorState1.lifeState |= 0x400000u;
    }

    if (this->Get3D2()) {
        NiAVObject* rootNode = this->Get3D2();
        if (TESHavokUtilities_Should3DRagDoll(this, rootNode)) {
            this->RestoreRagDollData(nullptr);
        }
    }

    sub_1406e2b50((char*)&this->healthModifiers);
    sub_1406e2b50((char*)&this->magickaModifiers);
    sub_1406e2b50((char*)&this->staminaModifiers);
    sub_1406e2b50((char*)&this->voicePointsModifiers);
    sub_1406e3db0((char*)&this->avStorage);
    *(unsigned int*)&this->equippedWeight = 0xBF800000u;

    void* spellData = &this->addedSpells.data;
    if (*(int*)&this->addedSpells >= 0) {
        spellData = this->addedSpells.data;
    }
    if (spellData) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->addedSpells);
        this->addedSpells.size = 0;
    }

    MovementControllerNPC* oldMovement = this->movementController;
    if (oldMovement) {
        *(char**)&((TESPackage*)this->movementController) = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldMovement->_refCount, -1) == 1) {
            ((PolymorphicObject*)oldMovement)->DeletingDtor(1);
        }
        this->CreateMovementController();
    }

    Actor_UpdateMovementType(this);
    Actor_DeleteCastPowers(this);
    sub_140169b80((char*)&this->extraList);

    BSFaceGenAnimationData* faceAnimData = this->GetFaceGenAnimationData();
    if (faceAnimData) {
        faceAnimData->Reset(0.0f, 1, 0, 0, 0);
    }

    this->flags &= ~2u;
    this->CalculateGuard();

    Struct_14069b5c0_v29* defaults = (Struct_14069b5c0_v29*)BGSDefaultObjectManager_func();
    BGSKeyword* keyword = (BGSKeyword*)(defaults->hasKeyword ? defaults->keyword : nullptr);
    bool Check1 = this->HasKeywordHelper(keyword);
    if (!Check1) {
        Struct_14069b5c0_v31* fallbackDefaults = (Struct_14069b5c0_v31*)BGSDefaultObjectManager_func();
        BGSKeyword* fallbackKeyword = (BGSKeyword*)(fallbackDefaults->hasKeyword ? fallbackDefaults->keyword : nullptr);
        if (this->HasKeywordHelper(fallbackKeyword)) {
            this->boolFlags |= 2u;
        } else {
            this->boolFlags &= ~2u;
        }
    } else {
        this->boolFlags |= 2u;
    }

    unsigned int flags204 = this->boolFlags;
    TESBoundObject* objectBase = this->data.objectReference;
    if (((((Struct_140694850_cell*)objectBase)->cellFlags >> 6) & 1) != 0) {
        flags204 |= 0x4000000u;
        this->boolFlags = flags204;
    }

    BGSZoneTargetListener* trapListener = TESTrapListener::GetListener(this);
    if (trapListener) {
        unsigned int handleOut = 0;
        unsigned int* handlePtr = this->GetHandle(&handleOut);
        trapListener->RemoveTarget(handlePtr);
    }
}

// sub_14069bba0  name: Actor::GetFaceGenAnimationData  // src: COMMONLIB (vtable slot 0x63: BSFaceGenAnimationData* GetFaceGenAnimationData() override)
// sub_14069bba0: resolve a cached entry via callee chain with sentinel-list walk, then forward to sub_140727db0.
BSFaceGenAnimationData* Actor::GetFaceGenAnimationData() {
    SKD_FN(14069bba0);
    if (!this->currentProcess)
        return nullptr;
    unsigned long long result = AIProcess_GetFaceGenAnimationData(this->currentProcess);
    if (result)
        return (BSFaceGenAnimationData*)(result);
    if (!((this->race->data.flags >> 1) & 1))
        return nullptr;
    NiObjectNET* fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (medium) singleton used as key base
    NiNode* refObj = TESObjectREFR_Get3D2(this);  // src: GUESS (low) object returned for lookup
    NiNode* entryHandle = BSUtilities_GetObjectByName(refObj, ((Struct_14069bba0_fixedStrings*)fixedStrings)->bsFaceGenNiNodeSkinned, true);  // src: GUESS (low) lookup result bits
    Struct_14069bba0_cachedEntry* cachedEntry = (Struct_14069bba0_cachedEntry*)entryHandle;  // src: GUESS (medium) entry looked up by key
    if (!cachedEntry)
        return nullptr;
    Struct_14069bba0_node* node = (Struct_14069bba0_node*)(*(unsigned long long (**)(void*))(cachedEntry->vtbl)->unk10)(cachedEntry);  // src: GUESS (medium) head of sentinel list
    if (!node)
        return nullptr;
    while ((char*)node != BSFaceGenNiNode_ms_RTTI) {
        node = node->next;
        if (!node)
            return nullptr;
    }
    Opaque_14069bba0_resolved* resolved = (Opaque_14069bba0_resolved*)cachedEntry->resolved;  // src: GUESS (medium) value stored in entry
    AIProcess_SetMiddleHigh_FaceAnimationData((char*)this->currentProcess, (char*)resolved);
    return (BSFaceGenAnimationData*)resolved;
}

// sub_14069c190  name: Actor::IsAtPoint  // src: COMMONLIB (vtable slot 0xf8: virtual bool IsAtPoint(const NiPoint3& a_point, float a_radius, bool a_expandRadius, bool a_alwaysTestHeight))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14069c190: distance/cylinder range check between actor and target position
bool Actor::IsAtPoint(float* pos /* src: GUESS (high) */, float radius /* src: GUESS (high) */, bool expandRadius /* src: GUESS (high) */, bool alwaysTestHeight /* src: GUESS (high) */) {
    SKD_FN(14069c190);
    int cmp = 0;  // src: GUESS (medium) -- -1 / 0 / 1 comparison result
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    bhkCharacterController* procData = (bhkCharacterController*)(process ? (char*)AIProcess_GetCharController(process) : nullptr);  // src: GUESS (low)

    float dx = this->data.location.x - pos[0];  // src: GUESS (high)
    float dy = this->data.location.y - pos[1];  // src: GUESS (high)
    float dz = this->data.location.z - pos[2];  // src: GUESS (high)

    // Ignore vertical offset when the target is at the same level or the actor is flagged
    if (!alwaysTestHeight && procData && ((unsigned int (*)(char* a))hkpCharacterContext_getState)((char*)&procData->context)) {
        dz = 0.0f;
    } else {
        float h = Actor_GetHeight(this);  // src: GUESS (medium) -- actor height
        if (h == 0.0f) {
            h = kFloat_128;
        }
        float z = this->data.location.z;  // src: GUESS (medium)
        float pad = kFloat_30;  // src: GUESS (medium) -- vertical tolerance
        float pz = pos[2];  // src: GUESS (medium)
        if (pz > z - pad && pz < z + h + pad) {
            dz = 0.0f;
        }
    }

    if (expandRadius) {
        float extra = kFloat_32;  // src: GUESS (medium) -- minimum expansion
        if (procData) {
            float r = bhkCharacterController_GetRadius((char*)procData) * kFloat_69p99125;  // src: GUESS (low)
            if (*(unsigned char*)&procData->flags & 1) {
                r = r + r;
            }
            extra = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(r), _mm_set_ss(extra)));
        }
        radius = radius + extra;
    }

    float dist2 = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium) -- squared distance
    float radiusSquared = radius * radius;  // src: GUESS (medium) -- squared radius
    if (dist2 < radiusSquared) {
        cmp = -1;
    } else {
        cmp = (dist2 > radiusSquared) ? 1 : 0;
    }
    return cmp <= 0;
}

// sub_14069ca50  name: Actor::GetFactionFightReaction  // src: LE_MAP (?GetFactionFightReaction@Actor@@QAE?AW4FIGHT_REACTION@@PAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::GetFactionReaction)
// sub_14069ca50 -- if both refs have valid +0xf8 objects (other->+0xf8 byte +0x137 clear) and the pair lookup
// sub_1406ff550(self->+0xf8, self, (TESObjectREFR*)other) yields a record of kind 4, forward it to sub_1407c4680; otherwise
// fall back to sub_14069cad0(self, other, 0).
int Actor::GetFactionFightReaction(Actor* other) {
    SKD_FN(14069ca50);
  if (other && other->currentProcess && ((AIProcess*)(*(char**)&other->currentProcess))->processLevel == 0 && this->currentProcess) {
    ActorKnowledge* r = (ActorKnowledge*)this->currentProcess->CreateActorKnowledge(this, other);
    if (r) {
      if ((r->factionFightReaction) != 4) return (r->factionFightReaction);
      return r->CalculateFightReaction();
    }
  }
  return this->CalculateFactionFightReaction((char*)other, 0);
}

// sub_14069d3c0  name: Actor::GetFactionRank  // src: COMMONLIB (CommonLibSSE-po3)
int Actor::GetFactionRank(TESFaction* faction /* src: GUESS (medium) */, bool allowInherited /* src: GUESS (low) */) {
    SKD_FN(14069d3c0);
  int rank = -1;  // src: GUESS (high)
  // sub_140171100 is the extra-data lookup for the faction list (name not confirmed)
  Opaque_14069d3c0_extraFaction* extraFaction = (Opaque_14069d3c0_extraFaction*)((void* (*)(void*))ExtraDataList_GetFactionChangesExtra)(&this->extraList);  // src: GUESS (medium)
  // Extra faction rank is checked first; the base-form lookup is the fallback.
  if (extraFaction && ExtraFactionChanges_FindRank((char*)extraFaction, faction, &rank)) return rank;
  // Known as Actor::LookupFactionRank (sub_1401dd650); 0x30 is the faction container inside the base object.
  return TESActorBaseData_GetFactionRank(&static_cast<TESActorBaseData&>(*(TESNPC*)this->data.objectReference), faction, allowInherited);  // src: COMMONLIB (TESActorBaseData base at +0x30)
}

// sub_14069d450  name: Actor::SetFactionRank  // src: FO4_PDB (order: between 14069d3c0 and 14069dab0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 659, here 544)
// Reconstruct sub_14069d450
void Actor::SetFactionRank(TESFaction* key /* src: GUESS (low) */, char value /* src: GUESS (low) */) {
    SKD_FN(14069d450);
    Actor* self /* src: GUESS (medium) */ = this;
    if (!key) return;

    char* refData = (char*)self->data.objectReference;  // src: GUESS (medium)
    if ((((Struct_TESNPC_faceNPC*)refData)->unk38 >> 5) & 1) {
        TESActorBaseData_SetFactionRank(refData + 0x30, key, value);
    } else {
        // vtbl slot 0x50 (AddChange) with flag 0x80000000 before rebuilding the list
        self->AddChange(0x80000000u);
        SmallArray128 arr;
        Struct_14069d450_listNode* listNode = (Struct_14069d450_listNode*)call_140171100((char*)&self->extraList);  // src: GUESS (medium)
        char* tbl = (char*)listNode;  // src: GUESS (low)
        if (listNode) {
            FactionUtil_IntegrateFactionArrays(reinterpret_cast<unsigned*>(&arr.cap),
                          reinterpret_cast<long long*>(refData + 0x70),
                          reinterpret_cast<long long*>((char*)&listNode->factionRanks));
        } else {
            ((ExtraDataList*)&self->extraList)->AddFactionChangesExtra();
            tbl = call_140171100((char*)&self->extraList);
        }

        bool found = false;  // src: GUESS (high)
        long long* it = arr.begin();
        while (!found && it != arr.end()) {
            found = (*it == (long long)key);
            if (*it == (long long)key) {
                if (value == static_cast<char>(0xFF)) {
                    sub_1401857d0(tbl, (long long)key);
                } else {
                    sub_140185a00(tbl, (long long)key, value);
                }
            }
            ++it;
        }

        if (!found) {
            ((BSExtraData*)tbl)->SetFactionRank(key, value);
        }

        // only the main reference notifies the event sink
        if (self == TESObjectREFR_pPlayerRefr) {
            EventData evt;
            evt.owner = self;
            evt.key = (long long)key;
            evt.value = value;
            Source* src = reinterpret_cast<Source*>(FactionRankChange_GetEventSource());
            BSTEventSource_Event_SendEvent_bf6f0(src, &evt);
        }
    }

    Actor_ClearCachedFactionFightReaction_9cf00(reinterpret_cast<long long>(self), 1, 0, 0);
    Actor_CalculateGuard(reinterpret_cast<long long*>(self));
    AIProcess* currentProcess = self->currentProcess;  // src: GUESS (low)
    if (currentProcess) {
        CachedValues* processData = currentProcess->cachedValues;  // src: GUESS (low)
        if (processData) {
            processData->flags &= ~0x8000000u;
        }
    }
}

// sub_14069d680  name: Actor::ModFactionRank  // src: LE_MAP (?ModFactionRank@Actor@@QAEXPAVTESFaction@@D_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069d680: resolve slot index for target (or fallback), then dispatch via sub_14069d450 if >= 0.
void Actor::ModFactionRank(TESFaction* faction /* src: GUESS (medium) */, char rankDelta /* src: GUESS (medium) */, bool isStrict /* src: GUESS (medium) */) {
    SKD_FN(14069d680);
    if (faction) {
        unsigned int rankIndex = 0xFFFFFFFF;
        typedef char* (*fn_t)(char*);
        Opaque_14069d680_v8* factionChanges = (Opaque_14069d680_v8*)((fn_t)ExtraDataList_GetFactionChangesExtra)((char*)&this->extraList);
        int currentRank;
        if (factionChanges && ExtraFactionChanges_FindRank((char*)factionChanges, faction, (int32_t*)&rankIndex))
            currentRank = rankIndex;
        else
            currentRank = (signed char)((unsigned char (*)(char* self, TESFaction* target, bool strict))TESActorBaseData_GetFactionRank)((char*)&static_cast<TESActorBaseData&>(*(TESNPC*)this->data.objectReference), faction, isStrict);  // src: COMMONLIB (TESActorBaseData base at +0x30)
        if (currentRank >= 0) {
            int t = rankDelta + currentRank;
            unsigned char newRank = 0;
            if (t >= 0)
                newRank = t;
            Actor_SetFactionRank((char*)this, faction, newRank);
        }
    }
}

// sub_14069de30  name: Actor::AddFaction  // src: LE_MAP (?AddFaction@Actor@@QAEXPAVTESFaction@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::AddToFaction)
// sub_14069de30: conditional dispatch on this+0x40 flag 0x20, then common finalize; clears bit 27 of this->[0xf8]->[0x50]->+0x2c.
long long Actor::AddFaction(TESFaction* list /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(14069de30);
    TESForm* form /* src: GUESS (high) */ = this;
    Actor* const actor = (Actor*)form;  // src: GUESS (high) same object viewed as Actor
    Struct_140694850_cell* dataRef = (Struct_140694850_cell*)actor->data.objectReference;  // src: GUESS (medium) holds the object's data block
    char* entry;  // src: GUESS (low) lookup result
    if (dataRef->cellFlags & 0x20) {
        TESActorBaseData_SetFactionRank((char*)((Struct_140694850_cell_2*)dataRef)->actorBaseData, list, value);
    } else {
        form->AddChange(0x80000000u);
        typedef char* (*getfn_t)(char*);
        typedef void (*voidfn_t)(char*);
        entry = ((getfn_t)ExtraDataList_GetFactionChangesExtra)((char*)((Struct_14069de30_form*)form)->extraList);
        if (!entry) {
            ((ExtraDataList*)((Struct_14069de30_form*)form)->extraList)->AddFactionChangesExtra();
            entry = ((getfn_t)ExtraDataList_GetFactionChangesExtra)((char*)((Struct_14069de30_form*)form)->extraList);
        }
        if (entry)
            ((BSExtraData*)entry)->SetFactionRank(list, value);
    }
    ((void (*)(char*, char))Actor_ClearCachedFactionFightReaction_9cf00)((char*)form, 1);
    Actor_CalculateGuard((long long*)form);
    Struct_14069de30_ownerOrProcess* ownerOrProcess = (Struct_14069de30_ownerOrProcess*)*(long long*)&actor->currentProcess;  // src: GUESS (low) starts as currentProcess, returned at the end
    if (ownerOrProcess) {
        ownerOrProcess = ownerOrProcess->unk50;
        if (ownerOrProcess)
            ownerOrProcess->flags &= 0xf7ffffffu;  // clear bit 27 (reset flag on owner data)
    }
    return (long long)ownerOrProcess;  // src: GUESS (low)
}

// sub_14069df00  name: Actor::IsInFaction  // src: COMMONLIB (vtable slot 0xf9: virtual bool IsInFaction(const TESFaction* faction) const)
// sub_14069df00: resolve object at +0x70, test via sub_1401ddf00 on +0x40 sub-object, then chained checks 140185b20/140185a80.
char Actor::IsInFaction(TESFaction* faction /* src: GUESS (high) */) {
    SKD_FN(14069df00);
    ExtraFactionChanges* resolved = (ExtraFactionChanges*)(((char* (*)(char*))ExtraDataList_GetFactionChangesExtra)((char*)&this->extraList));  // src: GUESS (low) object at +0x70
    unsigned char result = sub_1401ddf00((char*)&static_cast<TESActorBaseData&>(*(TESNPC*)this->data.objectReference), faction);  // src: GUESS (medium) faction test result (TESActorBaseData base at +0x30)
    if (resolved) {
        return (result && !sub_140185b20(resolved, faction)) || FactionMap_IsMemberActive(resolved, faction);
    }
    return result;
}

// sub_14069df90  name: Actor::RemoveFaction  // src: LE_MAP (?RemoveFaction@Actor@@QAEXPAVTESFaction@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::RemoveFromFaction)
// sub_14069df90: detach a1 from its per-object slot (flag-gated), run common tail, clear bit 27 of owned object's flags.
long long Actor::RemoveFaction(TESFaction* faction /* src: GUESS (low) */) {
    SKD_FN(14069df90);
    Struct_14069df90_owner* owner = (Struct_14069df90_owner*)*(long long*)&this->data.objectReference;  // src: GUESS (low)
    ExtraFactionChanges* slot;  // src: GUESS (medium)
    // Flag 0x20 on the owner selects the owner-side faction slot.
    if (owner->flags & 0x20) {
        TESActorBaseData_SetFactionRank((char*)&owner->actorBaseData, faction, 0xFF);
        if (owner->crimeFaction == (long long)faction)
            owner->crimeFaction = 0;
    } else {
        this->AddChange(0x80000000u);
        slot = (ExtraFactionChanges*)((get_fn_t)&ExtraDataList_GetFactionChangesExtra)((char*)&this->extraList);
        if (!slot) {
            // Slot missing: create it, then look it up again.
            ((ExtraDataList*)&this->extraList)->AddFactionChangesExtra();
            slot = (ExtraFactionChanges*)((get_fn_t)&ExtraDataList_GetFactionChangesExtra)((char*)&this->extraList);
        }
        if (slot) {
            sub_1401857d0((char*)slot, (long long)faction);
            if ((long long)slot->crimeFaction == (long long)faction)
                slot->crimeFaction = 0;
        }
    }
    ((tail_fn_t)&Actor_ClearCachedFactionFightReaction_9cf00)((long long)this, 1);
    this->CalculateGuard();
    Struct_14069df90_result* result = (Struct_14069df90_result*)*(long long*)&this->currentProcess;  // src: GUESS (medium)
    if (result) {
        result = (Struct_14069df90_result*)result->unk50;
        if (result)
            // Clear bit 27 on the owned object's flags.
            result->flags &= ~0x8000000u;
    }
    return (long long)result;
}

// sub_14069f990  name: Actor::HasPerkEntries  // src: COMMONLIB (vtable slot 0xff: virtual bool HasPerkEntries(EntryPoint a_entryType) const)
// sub_14069f990: returns true if this->[+0xF8] is non-null and sub_1407283d0 on it returns nonzero.
bool Actor::HasPerkEntries(unsigned char entryType /* src: COMMONLIB (a_entryType) */) {
    SKD_FN(14069f990);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process)
        return false;
    if (AIProcess_HasPerkEntries((char*)process, entryType))  // src: GUESS (low)
        return true;
    return false;
}

// sub_1406a0410  name: Actor::IsInvulnerable  // src: COMMONLIB (vtable slot 0x4: virtual bool IsInvulnerable())
// sub_1406a0410: chained virtual/helper predicate on a1 (subobjects at a1-0x60 and a1-0xa0); returns 1 if any check is true.
// sub_1406756b0 = Actor::IsGhost (comment only; the call keeps the sub_ name)
char Actor::IsInvulnerable_1406a0410() {
    SKD_FN(1406a0410);
    MagicTarget* self /* src: GUESS (low) */ = (MagicTarget*)(void*)this;
    TESActorBaseData* inner = (TESActorBaseData*)(((Struct_1406a0410_self*)self)[-1].objectReference + 0x30); // src: GUESS (low) [retyped vcall TESActorBaseData: GUESS (confidence: medium), read off the code]
    if (inner->GetInvulnerable())
        return 1;
    if (Actor_IsGhost((char*)self - 0xa0))
        return 1;
    char virtResult = ((TESObjectREFR*)&((Struct_1406a0410_self*)self)[-1].unk00[0])->IsChild(); // src: GUESS (low)
    if (virtResult)
        return 1;
    return virtResult;  // src: GUESS (low)
}

// sub_1406a1170  name: Actor::DoDeathStuff  // src: LE_MAP (?DoDeathStuff@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::KillImmediate)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406a1170 -- unload the 3D of the reference param_1. Unless suppressed (DAT_1420b71e8 + flag
// bit 0x12 @+0x204): if already fully unloaded (bit 0x17 of +0xe8) just runs sub_140693200. Otherwise
// marks it unloading, detaches any attached light (sub_14018ff80/sub_140683550), publishes the cell
// transition to the manager (resolve the two cell handles via sub_14017ed00, enqueue through
// sub_1406bfdb0 at sub_1401da8f0()+0x370), runs the unload (sub_140693200), tears down the attached
// node (+0xf8) through sub_1407246a0/sub_140722000/etc., and clears the cull/attached flags. All
// temporary refs use the intrusive +0x28 counter (last ref -> vtable[1] on the +0x20 sub-object).
void Actor::DoDeathStuff() {
    SKD_FN(1406a1170);
  if (bEssentialTakeNoDamage_GamePlay != 0 && (this->boolFlags >> 0x12 & 1) != 0) return;

  unsigned flags = ((Struct_1406a1170_this*)((long long*)this))->boolBits;  // src: GUESS (medium) (flags word at +0xe8)
  if ((flags >> 0x17 & 1) != 0) { this->SetLifeState(2); return; }
  ((Struct_1406a1170_this*)((long long*)this))->boolBits = flags | 0x800000;

  long long lightHolder[3];
  if ((flags & 4) != 0) {
    lightHolder[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)((long long*)this + 0x21), lightHolder);
    TESForm* lightRef = (TESForm*)(lightHolder[0]);  // src: GUESS (medium) (attached light ref)
    if (lightRef != nullptr) { this->MurderAlarm(lightRef); RelRef((long long)lightRef); }
  }

  int cellHandles[2];  // src: GUESS (medium) (two cell handles)
  cellHandles[0] = *(long long*)&this->myKiller;
  if (cellHandles[0] == hPlayer && (((Struct_1406a1170_this*)((long long*)this))->boolBits >> 2 & 1) != 0 &&
      this->data.objectReference != nullptr) {
    TESActorBaseData_SetPCFactionFlags((long long)this->data.objectReference + 0x30, 0);
    cellHandles[0] = *(long long*)&this->myKiller;
  }

  long long newCellRef = 0;  // src: GUESS (medium) (resolved from cellHandles)
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(cellHandles, &newCellRef);
  char handleBuf[8];  // src: GUESS (low) (out buffer for sub_1402f60c0)
  void* cellHandle = this->GetHandle((unsigned*)handleBuf);  // src: GUESS (low)
  long long oldCellRef = 0;  // src: GUESS (medium) (resolved from cellHandle)
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(cellHandle, &oldCellRef);
  s64 transitionMgr = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (manager singleton)
  if (oldCellRef != 0) _InterlockedIncrement((long*)&((Struct_1406a1170_oldCellRef*)oldCellRef)->refCount[0]);
  if (newCellRef != 0) _InterlockedIncrement((long*)&((Struct_1406a1170_newCellRef*)newCellRef)->refCount[0]);

  struct { long long a; long long b; unsigned char c; } transitionRec;  // src: GUESS (medium) (cell transition record)
  transitionRec.a = oldCellRef;
  transitionRec.b = newCellRef;
  transitionRec.c = 1;
  sub_1406bfdb0(transitionMgr + 0x370, &transitionRec);

  RelRef(newCellRef);
  RelRef(oldCellRef);
  RelRef(oldCellRef);
  RelRef(newCellRef);

  this->SetLifeState(2);
  if (this->combatController != nullptr) this->StopCombat();

  if (this->currentProcess != nullptr) {
    ((void (*)(long long, float))AIProcess_SetGreetingTimer)((long long)this->currentProcess, 3.4028234663852886e+38f);
    unsigned unkArgs[2];  // src: GUESS (low) (out args for sub_1407246a0)
    unkArgs[0] = (BSUntypedPointerHandle_16_10_hNull);
    SitSleepIdleHandlerHelper_SetActorSitSleepState((AIProcess*)(*(long long*)&this->currentProcess), this, 0, unkArgs, 0xffffffff);
    this->EndInterruptPackage(0);
    ((AIProcess*)*(long long*)&this->currentProcess)->ClearRunOncePackage(this);
    AIProcess_ClearCurrentPackage((long long)this->currentProcess, (long long*)this);
    ((AIProcess*)*(long long*)&this->currentProcess)->ClearQueueofGreetings();
  }

  if (((long long*)this) != (long long*)(*(long long*)&g_pPlayer)) {
    unsigned flagsCopy = ((Struct_1406a1170_this*)((long long*)this))->boolBits;  // src: GUESS (medium) (re-read flags)
    if ((flagsCopy >> 0x1a & 1) != 0) { sub_140757ed0(((long long)g_pPlayer)); flagsCopy = ((Struct_1406a1170_this*)((long long*)this))->boolBits; }
    ((Struct_1406a1170_this*)((long long*)this))->boolBits = flagsCopy & 0xfbffffff;
    this->boolFlags = this->boolFlags | 0x80;
  }
}

namespace stop_dialogue {

__forceinline bool IsTalking(Actor* actor) {
    struct SoundHandle { int id; char flag; int state; };   // src: GUESS (low) (names)
    const SoundHandle* const playing = (const SoundHandle*)AIProcess_GetSoundHandle(actor->currentProcess, 0);
    SoundHandle voice;
    voice.id = playing->id;
    voice.flag = playing->flag;
    voice.state = playing->state;
    return BSSoundHandle_IsValid((int*)&voice) || actor->voiceTimer > 0.0f;
}

// What the actor was told to say outside of a talk
__forceinline void EndSayTo(Actor* actor) {
    const DialogueItem* const said = (const DialogueItem*)sub_14016e0c0(&actor->extraList);
    TESTopicInfo* const info = said ? said->info : nullptr;
    actor->SetSayToTopic(0);
    ExtraDataList_RemoveSayToInfoExtra((char*)&actor->extraList);
    if (!info)
        return;
    unsigned handle[2];
    info->NotifyTopicInfoChanged(1, (Opaque_1403f2bb0_topicKey*)actor->GetHandle(handle), 0);
    actor->boolBits |= 0x400;
    sub_1406f1bd0((char*)actor->currentProcess, 0);
}

struct CurrentItem {        // BSTSmartPointer<DialogueItem>
    DialogueItem* item;
    __forceinline CurrentItem(Actor* actor) {
        void* returned = nullptr;
        item = *(DialogueItem**)AIProcess_GetGreetingInfo(actor->currentProcess, &returned);
        if (item)
            _InterlockedIncrement((volatile long*)item);
        releaseRec(returned);
    }
    __forceinline ~CurrentItem() { releaseRec(item); }
};

__forceinline void FinishResponse(DialogueItem* item) {
    DialogueItem_RunResult(item, 1, 0);
    DialogueItem_NextResponse(item);
}

__forceinline void EndTalkWithPlayer(Actor* actor) {
    MenuTopicManager* const& topics = *(MenuTopicManager* const*)&MenuTopicManager_pInstance;
    if (!topics->skipNextVoiceAdvance) {
        topics->waitingToAdvance = true;
        MenuTopicManager_AdvanceCurrentResponse(MenuTopicManager_pInstance, 0);
    }
    SubtitleManager_HideSubtitle((long long)SubtitleManager_pInstance, actor);
    topics->skipNextVoiceAdvance = false;
    const CurrentItem current(actor);
    if (current.item) {
        FinishResponse(current.item);
        TESObjectREFR_SetCurrentSceneActionComplete(actor, 0);
        AIProcess_ClearGreetingInfoData(actor->currentProcess);
    }
    dropPending((char*)actor);
}

struct ReferencePointer {
    char* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() { releaseRef(p); }
};

// The one the actor looks at no longer looks back.
__forceinline void LetListenerGo(TESObjectREFR* listener) {
    Actor* const other = listener && listener->formType == FormType::kActorCharacter ? (Actor*)listener : nullptr;
    if (!other || !other->currentProcess || (char*)other == (char*)g_pPlayer)
        return;
    unsigned int nobody = BSUntypedPointerHandle_16_10_hNull;
    sub_1406f6b80((char*)other->currentProcess, &nobody);
    AIProcess_ClearActionHeadtrackTarget((char*)other->currentProcess, 1);
}

__forceinline void EndTalkWithActor(Actor* actor) {
    const CurrentItem current(actor);
    if (current.item)
        FinishResponse(current.item);
    if (!current.item || !DialogueItem_GetCurrentResponse(current.item)) {     // that was the last response
        TESObjectREFR_SetCurrentSceneActionComplete(actor, 0);
        int handle[2];
        ReferencePointer listener;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(actor->GetHeadingTarget(handle), &listener.p);
        LetListenerGo((TESObjectREFR*)listener.p);
        AIProcess_ClearActionHeadtrackTarget((char*)actor->currentProcess, 1);

        unsigned int targetHandle = actor->dialogueItemTarget;
        ReferencePointer target;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &target.p);
        if (target.p == (char*)g_pPlayer)
            sub_14074c2f0((char*)g_pPlayer);
        AIProcess_CleanUpGreetingInfo(actor->currentProcess);
        dropPending((char*)actor);
    }
    SubtitleManager_HideSubtitle((long long)SubtitleManager_pInstance, actor);
}

}  // namespace stop_dialogue

// sub_1406a1630  name: Actor::StopCurrentDialogue  // src: COMMONLIB (vtable slot 0x4f: void StopCurrentDialogue() override)
// Makes the actor stop talking: ends the line that is being said, the talk with the player or with another actor, and the subtitle. What the
// line still had to do (its script, the action of a scene) counts as done.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::StopCurrentDialogue() {
    SKD_FN(1406a1630);
    using namespace stop_dialogue;
    if (this->currentProcess) {
        if (IsTalking(this)) {
            EndSayTo(this);
            this->currentProcess->StopSoundHandle(0);
            AIProcess_SetGreetingFlag((char*)this->currentProcess, 0);
            AIProcess_ClearLipAnim(this->currentProcess, this);
            if (this->currentProcess && AIProcess_QTalkingtoPC((char*)this->currentProcess)) EndTalkWithPlayer(this);
            else EndTalkWithActor(this);

            BSFaceGenAnimationData* const face = this->Get3D2() ? this->GetFaceGenAnimationData() : nullptr;
            if (face) face->Reset(kFloat_0p75, 0, 1, 0, 0);
        }
        AIProcess_ClearLipAnim(this->currentProcess, this);
    }
    this->SetSpeakingDone(true);
    this->boolBits |= 0x180;
    this->voiceTimer = -1.0f;
}

// sub_1406a1be0  name: Actor::PlayASound  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a1be0 -- init a result record {-1, 0, 0}; run sub_140ccb0e0 on the global from sub_140cca610 with (rec,p3,flags);
// if vfn[0x378](self,0) and !(flags&2) apply (self+0x54..0x5c) and vfn[0x380](self) to the record; finalize, then
// store rec's int result * 0.001f at self+0x110. Returns rec.
unsigned* Actor::PlayASound(unsigned* soundRec /* src: GUESS (medium) */, unsigned slot /* src: GUESS (low) */, Opaque_1406a1be0_unused* unused /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1406a1be0);
  soundRec[0] = 0xFFFFFFFFu;
  (*(unsigned char*)&((clib::BSSoundHandle*)soundRec)->assumeSuccess) = 0;
  soundRec[2] = 0;
  BSAudioManager_GetSoundHandleByNumericID(((void* (*)())BSAudioManager_GetSingleton_ca610)(), soundRec, slot, flags);  // src: GUESS (low)
  NiAVObject* node3D = this->Get3D1(0);  // src: GUESS (medium)
  if (node3D != nullptr && (flags & 2) == 0) {
    BSSoundHandle_SetPosition_c99c0((int*)soundRec, this->data.location.x, this->data.location.y, this->data.location.z);  // src: GUESS (low)
    NiAVObject* targetNode = this->Get3D2();  // src: GUESS (medium)
    BSSoundHandle_SetObjectToFollow((int*)soundRec, (NiNode*)targetNode);  // src: GUESS (low)
  }
  BSSoundHandle_Play((int*)soundRec);  // src: GUESS (low)
  int resultInt = (int)BSSoundHandle_GetDuration((int*)soundRec);  // src: GUESS (medium)
  this->voiceTimer = (float)resultInt * 0.001f;
  return soundRec;  // src: GUESS (low)
}

// sub_1406a2010  name: Actor::UpdateVoiceTimer  // src: LE_MAP (?UpdateVoiceTimer@Actor@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a2010 -- timer tick for a pending state change (timer at +0x110, step DAT_143275608): when the timer is idle and
// not forced, run virtual +0x278 once unless the object is flagged (+0xe8 bit 8) or the handle check says so. When the
// timer expires (or forced) reset it, then mark the actor-type form behind id +0x14 with state byte 2/1 (+0x278) and flag
// bit 28 depending on the handle's sub_1406f5180 result.
void Actor::UpdateVoiceTimer(char forced /* src: GUESS (medium) */) {
    SKD_FN(1406a2010);
  float timer = this->voiceTimer;  // src: GUESS (medium)
  if (!(timer > 0.0f) && forced == 0) {
    if (((this->boolBits >> 8) & 1) != 0) return;
    void* handle = AIProcess_GetSoundHandle(this->currentProcess, 0);  // src: GUESS (medium)
    if (BSSoundHandle_IsValid((int*)handle) != 0) return;
    this->StopCurrentDialogue();
    return;
  }
  timer = timer - appTimer_2;
  this->voiceTimer = timer;
  if (timer > 0.0f && forced == 0) return;
  AIProcess_SetSoundHandle(this->currentProcess, 0, BSSoundHandle_NullHandle);
  *(unsigned int*)&this->voiceTimer = 0;
  bool handleValid;  // src: GUESS (medium)
  if (this->currentProcess == nullptr || ((char (*)(void*))AIProcess_QTalkingtoPC)(this->currentProcess) == 0)
    handleValid = false;
  else
    handleValid = true;
  TESForm* actor = ((TESForm* (*)(unsigned))TESForm_GetFormByNumericID)(this->formID);  // src: GUESS (medium)
  TESForm* actorChar = 0;  // src: GUESS (medium)
  if (handleValid) {
    if (actor == 0) return;
    if (actor->formType == FormType::kActorCharacter) actorChar = actor;
    if (actorChar == 0) return;
    ((Struct_1406a2010_actorChar*)actorChar)->soundCallBackSet = 2;
  } else {
    if (actor == 0) return;
    if (actor->formType == FormType::kActorCharacter) actorChar = actor;
    if (actorChar == 0) return;
    unsigned char newState;  // src: GUESS (medium)
    if (((Struct_1406a2010_actorChar*)actorChar)->currentProcess == 0 || ((char (*)(void*))AIProcess_QTalkingtoPC)(((Struct_1406a2010_actorChar*)actorChar)->currentProcess) == 0)
      newState = 1;
    else
      newState = 2;
    ((Struct_1406a2010_actorChar*)actorChar)->soundCallBackSet = newState;
  }
  ((Struct_1406a2010_actorChar*)actorChar)->boolBits = ((Struct_1406a2010_actorChar*)actorChar)->boolBits | 0x10000000u;
}

// sub_1406a2520  name: Actor::RequestDetectionLevel  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a2520 -- resolve a value id: owner (+0xf8) must exist and be enabled (+0x137 clear);
// look the object up (sub_1406ff550) then the entry (sub_1407c3eb0) and return entry->id (+0x10),
// else the sentinel 0xfffffc18 (-1000).
unsigned Actor::RequestDetectionLevel(Actor* lookupKey /* src: GUESS (low) */, int valueId /* src: GUESS (medium) */) {
    SKD_FN(1406a2520);
    AIProcess* owner = this->currentProcess;
    // owner must exist and not be disabled (processLevel at +0x137)
    if (owner != 0 && owner->processLevel == 0) {
        ActorKnowledge* obj = (ActorKnowledge*)owner->CreateActorKnowledge(this, lookupKey);  // src: GUESS (low)
        if (obj != 0) {
            DetectionState* entry = obj->GetValidDetectionTarget(valueId);  // src: GUESS (low)
            if (entry != 0) return entry->level;
        }
    }
    return 0xfffffc18u;
}

// sub_1406a30c0  name: Actor::CalculateLOSLocation  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a30c0 -- compute a world position for an actor attach mode: out = this->+0x54 (xyz); mode 1..4 either
// takes it from the +0xf8 object's node (+0xa0..+0xa8) or offsets z by a height scaled by a per-mode factor
// (0.85 / 0.5 / 0.15, x0.57 when sub_1403ccaa0((Actor*)this) is set); mode 1 uses sub_140685b30/sub_140687450 heights.
unsigned* Actor::CalculateLOSLocation(unsigned* outPos /* src: GUESS (high) */, int attachMode /* src: GUESS (medium) */) {
    SKD_FN(1406a30c0);
  outPos[0] = (*(unsigned*)&this->data.location.x);
  outPos[1] = (*(unsigned*)&this->data.location.y);
  outPos[2] = (*(unsigned*)&this->data.location.z);
  NiAVObject* node;  // src: GUESS (low)
  float height;  // src: GUESS (medium)
  switch (attachMode) {
    case 1:
      if ((this->currentProcess) && (node = AIProcess_GetHeadNode(this->currentProcess)) != 0) COPYR(node)
      if (this->IsTargetable()) height = Actor_GetSneakHeight(this, true);  // src: GUESS (low)
      else height = Actor_GetEyeLevel(this);  // src: GUESS (low)
      ((Struct_1406a30c0_outPos*)outPos)->z = height + ((Struct_1406a30c0_outPos*)outPos)->z;
      return outPos;  // src: GUESS (low)
    case 2: {
      if ((this->currentProcess) && (node = AIProcess_GetHeadNode(this->currentProcess)) != 0) COPYR(node)
      bool scaled = this->IsTargetable();  // src: GUESS (low)
      height = Actor_GetHeight(this);  // src: GUESS (low)
      if (scaled) height = height * 0.57f;
      height = height * 0.85f;
      break;
    }
    case 3: {
      if ((this->currentProcess) && (node = (NiAVObject*)sub_140727460(this->currentProcess)) != 0) COPYR(node)
      bool scaled = this->IsTargetable();  // src: GUESS (low)
      height = Actor_GetHeight(this);  // src: GUESS (low)
      if (scaled) height = height * 0.57f;
      height = height * 0.5f;
      break;
    }
    case 4: {
      bool scaled = this->IsTargetable();  // src: GUESS (low)
      height = Actor_GetHeight(this);  // src: GUESS (low)
      if (scaled) height = height * 0.57f;
      height = height * 0.15f;
      break;
    }
    default:
      return outPos;  // src: GUESS (low)
  }
  ((Struct_1406a30c0_outPos*)outPos)->z = height + ((Struct_1406a30c0_outPos*)outPos)->z;
  return outPos;  // src: GUESS (low)
}

// sub_1406a50d0  name: Actor::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1406a50d0: post-init object fixup (vcall +0x848, guarded sub-calls, flag |= 0x4000000 when bit 6 set in owner)
void Actor::InitItemImpl() {
    SKD_FN(1406a50d0);
    TESBoundObject* ownerBase = this->data.objectReference;  // src: GUESS (low)
    unsigned fixupFlags;  // src: GUESS (low)
    if (ownerBase)
        *(long long*)&this->race = ((Struct_1406a50d0_ownerBase*)ownerBase)->race;
    this->TESObjectREFR::InitItemImpl();  // TESObjectREFR::InitItemImpl base step
    this->CreateMovementController();
    if ((pSaveLoadGame->globalFlags & 2) == 0 && (long long)this != ((long long)TESObjectREFR_pPlayerRefr)) {
        if ((this->_refCount & 0x3ff) != 0)
            BSPointerHandleManager_GetHandle(&fixupFlags, this);
        else
            fixupFlags = (BSUntypedPointerHandle_16_10_hNull);
        ProcessLists_AddUniqueHandleToArray((long long)ProcessLists_pInstance, &fixupFlags);
    }
    Actor_UpdateMovementType(this);
    if (((Struct_140694850_cell*)this->data.objectReference)->cellFlags & 0x20)
        TESNPC_StoreUniqueActor(this);
    if (this->formFlags & 0x800)
        ProcessLists_AddActorToTempChangeList((Struct_14077be80*)ProcessLists_pInstance, this);
    TESBoundObject* returnValue = this->data.objectReference;  // src: GUESS (low)
    if (((Struct_140694850_cell*)this->data.objectReference)->cellFlags & 0x40)
        this->boolFlags |= 0x4000000u;
    return;  // src: GUESS (low)
}

// sub_1406a51c0  name: Actor::CreateMovementController  // src: COMMONLIB (vtable slot 0x109: virtual void CreateMovementController())
// sub_1406a51c0: lazy-create *(this+0x150) (0x1d0-byte object, refcounted swap), then run its init vcalls under a TLS tag scope.
void Actor::CreateMovementController() {
    SKD_FN(1406a51c0);
    if (this->movementController == nullptr) {
        // Per-thread slot holding the active tag word; scoped to this block.
        unsigned* tagSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        TagScope_1406a51c0 tagScope(tagSlot, 0x50);  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MovementControllerNPC* newCtrl = (MovementControllerNPC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1d0, 0, 0);  // src: GUESS (medium)
        if (newCtrl)
            newCtrl = newCtrl->Construct(this->formID);
        MovementControllerNPC* oldCtrl = this->movementController;  // src: GUESS (medium)
        if (newCtrl != oldCtrl) {
            // Refcounted swap: take a ref on the new object, drop the old one.
            if (newCtrl)
                _InterlockedIncrement((volatile long*)&newCtrl->_refCount);
            *(void**)&((TESPackage*)this->movementController) = newCtrl;
            if (oldCtrl && _InterlockedExchangeAdd((volatile long*)&oldCtrl->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const MovementControllerNPC_vtbl**)oldCtrl)->__vecDelDtor)(oldCtrl, 1);
        }
        MovementControllerNPC* ctrl = this->movementController;  // src: GUESS (medium)
        // Init vcall on the new controller (vtable slot 6).
        ((MovementControllerAI*)ctrl)->Init();
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        if (!process || process->processLevel) {
            char* subObj = (char*)&this->movementController->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (low)
            ((IMovementMotionDrivenControl*)subObj)->OnMoveToNotHigh();
        } else {
            char* subObj = (char*)&this->movementController->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (low)
            ((IMovementMotionDrivenControl*)subObj)->OnMoveToHigh();
        }
        IMovementMotionDrivenControl* tailSub = (IMovementMotionDrivenControl*)&this->movementController->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (low)
        tailSub->SetMotionDriven();
    }
}

// sub_1406a5370  name: Actor::RemoveItem  // src: COMMONLIB (vtable slot 0x56: ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0) override)
// Reconstructed sub_1406a5370: stores a global flag into *a2, calls sub_1402e7cc0, and on a guarded virtual-check path dispatches to sub_140721110/sub_14068ab80/sub_140228d30/sub_1406dc310/sub_140561c00.
unsigned int* Actor::RemoveItem(unsigned int* outResult /* src: GUESS (medium) */, TESForm* item /* src: GUESS (medium) */, int count /* src: GUESS (low) */, int reason /* src: GUESS (low) */, long long extraList /* src: GUESS (low) */, long long moveToRef /* src: GUESS (low) */, long long dropLoc /* src: GUESS (low) */, long long rotate /* src: GUESS (low) */) {
    SKD_FN(1406a5370);
    int removeTemp;  // src: GUESS (low)
    // the global flag is written to the out param before the remove call
    *outResult = BSUntypedPointerHandle_16_10_hNull;
    int* removeResult = (int*)this->TESObjectREFR::RemoveItem((unsigned int*)&removeTemp, item, count, reason, extraList, moveToRef, dropLoc, rotate);  // src: GUESS (medium)
    bool noProcess = this->currentProcess == nullptr;  // src: GUESS (medium)
    *outResult = *removeResult;
    if (!noProcess && !this->IsDead(0) && (long long)this != ((long long)g_pPlayer)) {
        this->currentProcess->RemoveQueuedItem((TESBoundObject*)item, (void*)extraList);
        if (item->formType == FormType::kWeapon && !this->IsInCombat()) {
            InventoryEntryData* combatTarget = (InventoryEntryData*)(Actor_GetBestWeapon(this, 5));  // src: GUESS (low)
            if (combatTarget) {
                unsigned char r;  // src: GUESS (low)
                r = combatTarget->HasMatchingExtraList();
                if (!r)
                    ActorEquipManager_EquipObject_dc310((Struct_1406de5c0*)(*(char**)&ActorEquipManager_pInstance), this, (TESBoundObject*)*(long long*)combatTarget, 0, 1, 0, (int)((UI*)UI_pInstance)->numPausesGame == 0, 1, 1, r);
            }
        }
    }
    // faction at +0x160 is notified once at the end
    CombatController* faction = this->combatController;  // src: GUESS (medium)
    if (faction)
        CombatController_SetInventoryDirty((char*)faction, true);
    return outResult;  // src: GUESS (low)
}

// sub_1406a6050  name: Actor::StopMoving  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a6050 -- re-evaluate/notify an actor's current package target under
//   the TLS alloc-tag scope (0x4e). If no target (this+0x60==0) just notify the
//   default (sub_1406a5540/sub_140790790). Else resolve the effective target
//   (sub_1406d32c0 chain, flag gate &0x1c0000), notify sub_140790400, releasing
//   the two temp handle refs (interlocked -1). Finally sub_140553560 w/ the
//   player (sub_1401544f0). -2 EH frame from the TagScope.
void Actor::StopMoving(float delta /* src: GUESS (medium) */, Opaque_1406a6050_arg3* arg3 /* src: GUESS (low) */, Opaque_1406a6050_arg4* arg4 /* src: GUESS (low) */) {
    SKD_FN(1406a6050);
    TagScope_1406a6050 guard(0x4e);
    if (this->parentCell == nullptr) {
        ActorMover_ClearPath(this->GetCurrentActorMover());   // rcx = this (retail +0x4c)
    } else {
        Struct_1406a6050_effTarget* effTarget = 0;  // src: GUESS (medium)
        unsigned flags = *(unsigned*)&this->actorState1 & 0x1c0000;   // actorState1 is at +0xc8 (src: GUESS (low))
        if ((flags == 0 || flags == 0x140000) &&
            (((char (*)(Actor*, void*, ...))Actor_GetMount)(this, &effTarget, (void*)arg3, (void*)arg4) == 0 ||
             ((flags = effTarget->lifeState & 0x1c0000, (flags == 0 || flags == 0x140000)) &&
              Actor_HasRequestedFlight((long long)effTarget) == 0))) {
            long long ownerRef = 0;  // src: GUESS (medium)
            ActorMover* mover;             // src: GUESS (medium)
            if (this->GetMount((char**)&ownerRef) == 0)
                mover = this->actorMover;
            else
                mover = (ActorMover*)((void* (*)(...))Actor_GetCurrentActorMover)(ownerRef);
            if (ownerRef != 0)
                release(ownerRef);
            ActorMover_StopMoving(mover, delta);
        }
        if (effTarget != 0)
            release((long long)effTarget);
    }
    FixedStrings* player = FixedStrings_GetSingleton();  // src: GUESS (medium)
    ((IAnimationGraphManagerHolder*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)))->SetGraphVariableBool(&player->iSyncSprintState, 0);
}

// sub_1406a6980  name: Actor::IsPathing  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a6980 -- tail call: sub_140791c00(sub_1406a5540()).
unsigned char Actor::IsPathing() {
    SKD_FN(1406a6980); return ActorMover_IsPathing(this->GetCurrentActorMover()); }

// sub_1406a69c0  name: Actor::IsWaitingForAvoidance  // src: FO4_PDB (Actor::IsWaitingForAvoidance, obj order: same position between paired neighbours, sim 1.00)
// sub_1406a69c0: calls sub_1406a5540(self) and returns 0 (char).
char Actor::OnMountRootQuery() {
    SKD_FN(1406a69c0);
    this->GetCurrentActorMover();
    return 0;
}

// sub_1406a6bc0  name: Actor::HasLookAtTarget  // src: FO4_PDB (?HasLookAtTarget@Actor@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.2)
// sub_1406a6bc0: forwards self through sub_1406a5540 (Actor::GetMountRoot), then tail-jumps to sub_140790a90 (Actor::QueryResolvedRefFlag) with the result.
void Actor::HasLookAtTarget() {
    SKD_FN(1406a6bc0);
    ActorMover* mountRoot = this->GetCurrentActorMover();  // src: GUESS (medium)
    ActorMover_HasLookAtTarget(mountRoot);
}

// sub_1406a7360  name: Actor::ComputePathLookAtPoint  // src: LE_MAP (?ComputePathLookAtPoint@Actor@@QBE_NMMMAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406a7360: clamped float update via vtable dispatch on a1->0x150 object; returns bool.
bool Actor::ComputePathLookAtPoint(float minValue /* src: GUESS (medium) */, float maxValue /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, Struct_1406a7360* outBuf /* src: GUESS (medium) */) {
    SKD_FN(1406a7360);
    MovementControllerNPC* motionCtrl = this->movementController;  // src: GUESS (medium)
    IMovementQueryPathFollowing* ctrlObj;  // src: GUESS (low)
    if (motionCtrl)
        ctrlObj = (IMovementQueryPathFollowing*)((void* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(motionCtrl))->GetInterface_3)((char*)motionCtrl, IMovementQueryPathFollowing_TypeString);
    else
        ctrlObj = 0;
    bool hasCtrl = ctrlObj != 0;  // src: GUESS (low)
    if (ctrlObj) {
        float scaled = static_cast<ActorState&>(*this).DoGetMovementSpeed() * scale;  // src: GUESS (low)
        float clamped;  // src: GUESS (medium)
        if (scaled > maxValue) {
            clamped = maxValue;
        } else {
            clamped = scaled > minValue ? scaled : minValue;
        }
        bool updated = ((IMovementQueryPathFollowing*)ctrlObj)->FindPointOnPath_D(clamped, (void*)outBuf);  // src: GUESS (low)
        bool done = updated;  // src: GUESS (low)
        if (!done) {
            float speed = 0.0f;  // src: GUESS (low)
            if (((bool (*)(char *, float *))(*(const IMovementQueryPathFollowing_vtbl**)ctrlObj)->GetDistanceToCurrentGoal)((char*)ctrlObj, &speed) && speed >= minValue) {
                int outCount = 0;  // src: GUESS (low)
                updated = ((bool (*)(char *, char *, int *))(*(const IMovementQueryPathFollowing_vtbl**)ctrlObj)->GetCurrentGoalAndRadius)((char*)ctrlObj, (char*)outBuf, &outCount);
                done = updated;
            }
        }
        if (done) {
            float refZ = this->data.location.z;  // src: GUESS (medium)
            float baseZ;  // src: GUESS (medium)
            AIProcess* proc = this->currentProcess;  // src: GUESS (medium)
            NiAVObject* procData;  // src: GUESS (low)
            if (proc && (procData = AIProcess_GetHeadNode(proc)) != 0) {
                baseZ = procData->world.translate.z;
            } else {
                float heightOffset;  // src: GUESS (low)
                if (this->IsTargetable()) {
                    heightOffset = Actor_GetSneakHeight(this, true);
                } else {
                    heightOffset = Actor_GetEyeLevel(this);
                }
                baseZ = refZ + heightOffset;
            }
            Struct_1406a7360_basePtr* basePtr;  // src: GUESS (low)
            if (((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)((char*)&static_cast<ActorState&>(*this), (char*)0x400)) {
                float waterHeight = this->GetRelevantWaterHeight();  // src: GUESS (low)
                unsigned negMaxFloatBits = 0xFF7FFFFFu;  // src: GUESS (medium) -- -FLT_MAX bit pattern
                AIProcess* proc2;  // src: GUESS (low)
                if (waterHeight != *(float*)&negMaxFloatBits && (proc2 = this->currentProcess) != 0) {
                    basePtr = (Struct_1406a7360_basePtr*)AIProcess_GetLocationOffsetByWaterLevel((char*)proc2, this);
                } else {
                    basePtr = (Struct_1406a7360_basePtr*)&this->data.location;
                }
            } else {
                basePtr = (Struct_1406a7360_basePtr*)&this->data.location;
            }
            outBuf->unk08 = (baseZ - basePtr->z) + outBuf->unk08;
        }
        return updated;  // src: GUESS (low)
    }
    return hasCtrl;  // src: GUESS (low)
}

// sub_1406a81d0  name: Actor::OnActivateDoor  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 613, here 639)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406a81d0: resolves actor/target handle and processes package/combat action state
int Actor::OnActivateDoor(MovementMessageDoor* door /* src: GUESS (medium) */) {
    SKD_FN(1406a81d0);
    int outcome = 1;  // src: GUESS (medium) returned result, 1 = success
    AIProcess* actorProc = this->currentProcess;  // src: GUESS (medium)
    if (actorProc) {
        AIProcess_SetApproachingAutoTeleportDoor((char*)actorProc, nullptr);
        actorProc = this->currentProcess;
    }
    TESPackage* info = AIProcess_GetRunOncePackage((Struct_1406e8240*)actorProc);  // src: GUESS (medium)
    if (info && info->procedureType == 0x31) {
        return outcome;  // src: GUESS (low)
    }

    RefObjGuard_1406a81d0 obj((char*)door->door);
    PathingDoor* refObj = (PathingDoor*)(obj.p);  // src: GUESS (medium)
    if (!refObj) {
        return outcome;  // src: GUESS (low)
    }

    uint32_t typeId = ((uint32_t (*)(char*))(*(PathingDoor_vtbl**)(refObj))->GetType)((char*)refObj);
    if (typeId != PathingDoor_GetClassType()) {
        return outcome;  // src: GUESS (low)
    }

    unsigned doorHandle;
    unsigned* pHandle = refObj->QDoor(&doorHandle);  // src: GUESS (medium)

    HandleObjGuard targetGuard;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pHandle, &targetGuard.p);

    unsigned otherDoorHandle;
    unsigned* otherHandle = refObj->QDoor(&otherDoorHandle);  // src: GUESS (low)
    unsigned processHandle;
    unsigned* curProcHandle = AIProcess_GetLastExtDoorActivated(this->currentProcess, &processHandle);  // src: GUESS (low)
    if (*curProcHandle == *otherHandle) {
        return 1;
    }

    TESObjectREFR* target = (TESObjectREFR*)(targetGuard.p);
    if (target) {
        AIProcess* curProc = this->currentProcess;
        TESBoundObject* subObj;
        if (!curProc || curProc->processLevel != 0 || PlayerCharacter_IsSleepingorResting((char*)g_pPlayer) ||
            (subObj = target->data.objectReference, !TESObjectREFR_GetTeleport((char*)target)) || TESObjectDOOR_TestFlagsBit1((char*)subObj) ||
            !AIProcess_FindSpecialIdletoPlay(this->currentProcess, this, 0x37, target->data.objectReference, target)) {
            bool ok = target->ActivateRef((char*)this, (unsigned char)nullptr, (long long)nullptr, 1, false);  // src: GUESS (low)
            outcome = ok ? 1 : 0;
            if (!ok) {
                // failed action marks the actor flag so the caller can retry
                this->boolFlags |= 0x8000000u;
            }
        } else {
            unsigned tmp;
            unsigned* out = target->GetHandle(&tmp);  // src: GUESS (low)
            AIProcess_SetDoorActivated((char*)this->currentProcess, (char*)out, nullptr);
        }

        if (TESObjectREFR_GetTeleport((char*)target) && Actor_IsEscortingPlayer(this)) {
            Actor_ClearPath(this);
            outcome = 0;
        }
    }

    return outcome;  // src: GUESS (low)
}

// sub_1406acb10  name: Actor::CalculateCachedOwnerIsUndead  // src: COMMONLIB (vtable slot 0x115: virtual bool CalculateCachedOwnerIsUndead() const)
// sub_1406acb10: sets/clears flag bit 0x4 on this->+0xF8->+0x50 based on a vtable check; returns that check.
bool Actor::CalculateCachedOwnerIsUndead() {
    SKD_FN(1406acb10);
    Struct_1406acb10_defaultObjects* defaultObjects = (Struct_1406acb10_defaultObjects*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (BGSDefaultObjectManager singleton)
    bool hasFlag = false;  // src: GUESS (medium) (result of the undead check)
    if (defaultObjects->isKeywordSet) {
        TESForm* defaultForm = (TESForm*)defaultObjects->defaultForm;  // src: GUESS (low)
        if (defaultForm && defaultForm->formType == 4)
            hasFlag = ((unsigned char (*)(void*, void*))(*(const Actor_vtbl**)this)->HasKeywordHelper)(this, defaultForm) != 0;   // rdx = the keyword form
    }
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        CachedValues* cachedValues = process->cachedValues;  // src: GUESS (low)
        if (cachedValues) {
            unsigned int flags = cachedValues->booleanValues | 4u;  // src: GUESS (medium) (bit 0x4 flag word)
            if (!hasFlag)
                flags = cachedValues->booleanValues & 0xFFFFFFFBu;
            cachedValues->booleanValues = flags;
            *(unsigned int*)((char*)process->cachedValues + 0x2C) |= 0x4000000u;
        }
    }
    return hasFlag;  // src: GUESS (low)
}

// sub_1406acb90  name: Actor::CalculateCachedOwnerIsNPC  // src: COMMONLIB (vtable slot 0x116: virtual bool CalculateCachedOwnerIsNPC() const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406acb90: flag-gated bit update on this->[0xf8]->[0x50]; returns the gate result.
bool Actor::CalculateCachedOwnerIsNPC() {
    SKD_FN(1406acb90);
    Struct_1406acb90_defaultObjMgr* defaultObjMgr = (Struct_1406acb90_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (low) (global manager, only the shape is known)
    bool result;  // src: GUESS (medium) (gate result returned at the end)
    if (defaultObjMgr->isKeywordSet) {
        TESForm* ownerForm = (TESForm*)defaultObjMgr->npcKeyword;  // src: GUESS (medium) (formType read at 0x1A)
        if (ownerForm && ownerForm->formType == 4 && ((unsigned char (*)(void*, void*))(*(const Actor_vtbl**)this)->HasKeywordHelper)(this, ownerForm))   // rdx = the keyword form
            result = true;
        else
            result = false;
    } else {
        result = false;
    }
    AIProcess* aiProcess = this->currentProcess;
    if (aiProcess) {
        CachedValues* cachedData = aiProcess->cachedValues;
        if (cachedData) {
            unsigned edx = cachedData->booleanValues;
            unsigned ecx = edx & 0xfffffffdu;
            edx |= 2u;
            if (!result)
                edx = ecx;
            cachedData->booleanValues = edx;
            *(unsigned*)((char*)aiProcess->cachedValues + 0x2c) |= 0x2000000u;
        }
    }
    return result;
}

// sub_1406acc90  name: Actor::CalculateGuard  // src: FO4_PDB (Actor::CalculateGuard, obj order: same position between paired neighbours, sim 0.70)
// sub_1406acc90 -- set flag 0x40000000 at +0xe8 when a linked target exists and global state / vcall 0x7c8 allow it
void Actor::CalculateGuard() {
    SKD_FN(1406acc90);
  char* linkedTarget = 0;  // src: GUESS (medium)
  if ((((char*)&this->boolFlags)[2] & 1) == 0) {
    Struct_1406acc90_linkedRef* linkedRef = (Struct_1406acc90_linkedRef*)((void* (*)(void* p))ExtraDataList_GetFactionChangesExtra)((long long*)this + 0xE);  // src: GUESS (medium)
    if (linkedRef == 0 || ((linkedTarget = (char*)linkedRef->crimeFaction) == 0 && linkedRef->unk30 == 0)) {
      if ((long long)this->data.objectReference != 0) linkedTarget = *(char**)&((Struct_TESNPC_faceNPC*)this->data.objectReference)->unk230;
    }
  }
  Struct_1406acc90_gameDefaults* gameDefaults = (Struct_1406acc90_gameDefaults*)BGSDefaultObjectManager_func();  // src: GUESS (low)
  if (gameDefaults->hasGuardFaction != 0 && gameDefaults->guardFaction != nullptr) {
    // vcall at +0x7C8 (slot 0xF9); its exact meaning is unconfirmed
    char passed = this->IsInFaction((TESFaction*)gameDefaults->guardFaction);  // src: GUESS (low)
    if (passed != 0 && linkedTarget != 0) *(unsigned*)((long long*)this + 0x1D) |= 0x40000000u;
  }
}

// sub_1406ad3b0  name: Actor::InitValues  // src: COMMONLIB (vtable slot 0x118: virtual void InitValues())
// sub_1406ad3b0: calls sub_1403c28e0(a1->+0x40, 0), sub_1406c57f0(a1, 0), then tail-returns sub_1406c5c40(a1).
long long Actor::InitValues() {
    SKD_FN(1406ad3b0);
    TESNPC_InitValues(this->data.objectReference, 0);
    this->ClearCachedActorValues(0);
    return Actor_ResetActorValueModifiers(this);
}

// sub_1406ad970  name: Actor::SwitchRace  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406ad970 -- switch the controlling target of an actor-like object: when the new target
// differs from the current one (+0x1f8) and the object is in a state that allows it, detach the
// old, run the player-specific bookkeeping (DAT_1431df300 / (char*)DAT_143230778), rebind to the new
// target's data (+0x158), notify and refresh.
void Actor::SwitchRace(TESRace* newTarget /* src: GUESS (medium) */, unsigned char flag) {
    SKD_FN(1406ad970);
  if (!newTarget) return;
  if (((char*)newTarget) == (char*)this->race) return;
  if (this->IsDead(0)) return;
  if (this->currentProcess && ((char (*)(void*))AIProcess_GetKillQueued)(this->currentProcess)) return;
  if (this->race) this->DispelPermanentMagic(0, true, 0, 0);
  this->raceSwitchFlags |= 1;
  bool sneak = false;  // src: GUESS (medium) -- set when the player sneak state is started
  TESNPC* ownerRef = (TESNPC*)(this->data.objectReference);  // src: GUESS (medium)
  if (flag && (char*)this == ((char*)TESObjectREFR_pPlayerRefr) && TESRace_IsBeastRace(newTarget) && g_pPlayer->preTransformationData == nullptr) {
    sub_14075d0a0(g_pPlayer);
    sneak = true;
  }
  if (TESNPC_SwitchRace(ownerRef, newTarget)) {
    if (!sneak && flag && (char*)this == ((char*)TESObjectREFR_pPlayerRefr) && g_pPlayer->preTransformationData != nullptr) {
      if (!TESRace_IsBeastRace((TESRace*)PlayerCharacter_GetChallengeTestInfo(g_pPlayer))) g_pPlayer->TeardownSubObject0xBE0();
    }
    if (this->currentProcess) ((void (*)(void*, int))AIProcess_Set3DUpdateFlag)(this->currentProcess, 0x24);
    ((void (*)(void*, int))sub_1406e1ab0)(&static_cast<ActorState&>(*this), 0);
    TESRace* prevTarget;  // src: GUESS (medium) -- previous race (char-gen race for the player, else the NPC's original race)
    if ((char*)this == ((char*)TESObjectREFR_pPlayerRefr)) {
      g_pPlayer->SetSneaking(0);
      PlayerCharacter_ShowStealthMeter(g_pPlayer, 0.0f);
      prevTarget = g_pPlayer->charGenRace;
    } else {
      prevTarget = ownerRef->originalRace;
    }
    if (newTarget == prevTarget) this->UnloadRaceData();
    this->StopInteractingQuick(1);
    this->StopCombat();
  }
  TESRace* newTargetData = ownerRef->race;  // src: GUESS (medium) -- the NPC's race
  this->race = newTargetData;
  if (newTargetData) sub_1406c5860(this);
  if (!flag) this->InitValues();
  if (this->race) this->CastPermanentMagic(0, 0, true, 0);
  Actor_UpdateMagic(this, 0.0f);
}

// sub_1406af250  name: Actor::GetProcessLevel  // src: GUESS (confidence: medium) (reads processLevel of currentProcess, -1 if none)
// sub_1406af250 -- byte at (self+0xf8)->+0x137, or 0xffffffff when the handle is null.
long long Actor::GetProcessLevel() {
    SKD_FN(1406af250);
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  if (process) return process->processLevel;
  return 0xFFFFFFFFll;
}

// sub_1406afd40  name: Actor::UnequipItem  // src: COMMONLIB (vtable slot 0xa1: void UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406afd40: resolve actor handles, enqueue entry, and call sub_1406dcb00
unsigned long long Actor::UnequipItem(long long unusedArg2 /* src: GUESS (low) */, TESBoundObject* object, unsigned unequipFlags /* src: GUESS (low) */, BaseExtraList* extraDataPtr /* src: GUESS (low) */) {
    SKD_FN(1406afd40);
    (void)unusedArg2;
    uint16_t recordId16 = 0;  // src: GUESS (low)
    int32_t formId = 0;  // src: GUESS (medium)
    BaseExtraList* extra = extraDataPtr;  // src: GUESS (low)
    if (extra) {
        uint32_t dummy = 0;
        ExtraDataList_GetUniqueID(extra, &recordId16, &dummy);
        unsigned containerHandle;
        unsigned* pH1 = ExtraDataList_GetContainerReferenceHandle(extra, &containerHandle);
        RefGuard_1406afd40 containerRef;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pH1, &containerRef.p);
        if (containerRef.p) {
            formId = ((Struct_1406afd40_p*)containerRef.p)->formID;
        }
    }

    unsigned actorHandle;
    unsigned* pH2 = this->GetHandle(&actorHandle);
    RefGuard_1406afd40 actorRef;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pH2, &actorRef.p);

    int32_t objFormId = object->formID;  // src: GUESS (medium)
    uint16_t entryRecordId = recordId16;  // src: GUESS (low)
    ScriptEventSourceHolder* holder = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    {
        EntryData entry(actorRef.p, objFormId, formId, entryRecordId);
        BSTEventSource_TESEquipEvent_Notify(&static_cast<BSTEventSourceT<TESEquipEvent>&>(*holder), &entry);
    }

    return ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, this, object, extra, unequipFlags, 0, 0, 0, 0, 0, 0);
}

// sub_1406b0010  name: Actor::InitKFAnimation  // src: LE_MAP (LE table ??_7TESObjectREFR@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; CommonLib: Unk_78)
// sub_1406b0010: if sub_1402fd3f0 passes, toggle two flags via this->[0xf8] and set bit 0x40 on a looked-up record; returns the check result.
unsigned int Actor::InitKFAnimation_1406b0010(BSFadeNode* refArg /* src: GUESS (low) */) {
    SKD_FN(1406b0010);
    // Result of the TESObjectREFR::InitKFAnimation check; gates the rest of the function.
    unsigned char passed = this->TESObjectREFR::InitKFAnimation(refArg);  // src: GUESS (medium)
    if (passed) {
        AIProcess* currentProcess = (AIProcess*)(*(long long*)&this->currentProcess);
        InventoryEntryData* slot0 = currentProcess->GetCurrentWeapon(0);  // src: GUESS (low)
        AIProcess_SetCurrentWeapon((long long)currentProcess, (long long*)slot0, 0, 0);
        InventoryEntryData* slot1 = currentProcess->GetCurrentWeapon(1);  // src: GUESS (low)
        AIProcess_SetCurrentWeapon((long long)currentProcess, (long long*)slot1, 1, 0);
        NiMultiTargetTransformController* record = refArg->GetController(NiMultiTargetTransformController_ms_RTTI);  // src: GUESS (low)
        if (record)
            record->flags |= 0x40;
    }
    return (unsigned int)(unsigned char)(passed);
}

// sub_1406b00b0  name: Actor::ConstructAnimationGraph  // src: COMMONLIB (vtable slot 0x5: bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override)
bool Actor::ConstructAnimationGraph(void** animGraphSlot /* src: GUESS (medium) */) {
    SKD_FN(1406b00b0);
    Actor* holder /* src: GUESS (medium) */ = this;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &(*(int*)&MemoryManager_Instance_uiinitFence));
    BShkbAnimationGraph* graph = (BShkbAnimationGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x250, 0x10, true);  // src: GUESS (medium)
    if (graph) {
        // holder+0x1c0 leads to a sub-object whose flags byte 0x108 gates the rebind flag
        unsigned flags = ((Struct_Actor_magicCasters*)holder->magicCasters[3])->unk108;  // src: GUESS (medium)
        bool noFlag80 = ((flags & 0x80) == 0);  // src: GUESS (low)
        graph = (BShkbAnimationGraph*)BShkbAnimationGraph_ctor(graph, (char*)holder - 0x38, noFlag80);
    }
    void* oldGraph = *animGraphSlot;  // src: GUESS (medium)
    if (graph != oldGraph) {
        // refcount lives at +8 of the graph object
        if (graph)
            _InterlockedIncrement((volatile long*)&graph->_refCount);
        *animGraphSlot = graph;
        if (oldGraph && _InterlockedExchangeAdd((volatile long*)((Struct_1406b00b0_oldGraph*)oldGraph)->refCount, -1) == 1)
            ((PolymorphicObject*)oldGraph)->DeletingDtor(1);
    }
    return *animGraphSlot != 0;
}

// sub_1406b0180  name: Actor::PostCreateAnimationGraphManager  // src: COMMONLIB (vtable slot 0xb: virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr))
// sub_1406b0180: locked lookup of a refcounted entry keyed by object; updates a held ref and releases the lock.
void Actor::PostCreateAnimationGraphManager(void** animGraphMgr /* src: GUESS (high) */) {
    SKD_FN(1406b0180);
  if (*animGraphMgr && (*(void**)&static_cast<ActorState&>(*this))) {
    Struct_1406b0180_heldRef* heldRef = 0;  // src: GUESS (medium) out-ref accumulated under the lock
    int hash32;  // src: GUESS (medium) 32-bit hash of the key
    char unusedFlag;  // src: GUESS (low) out param passed to sub_1406b8910, never read
    bool ok = true;  // src: GUESS (medium) cleared when the insert path fails
    {
      LockGuard_1406b0180 guard;  // src: GUESS (low) RAII unlock of the spin lock
      Struct_1406b0180_table* table = (Struct_1406b0180_table*)g_pBSTObjectDictionary;  // src: GUESS (medium) lookup table owner
      u64* key = (u64*)((Actor*)&((Struct_1406b0180_this*)this)[-1].unk00[0])->GetResponseString();  // src: GUESS (medium) key object id
      BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&table->lock);
      BSCRC32_CRC_8Bytes((unsigned*)&hash32, *key);
      char* buckets = table->buckets;  // src: GUESS (medium) bucket array
      Struct_1406b0180_node* node = 0;  // src: GUESS (medium) matching chain node
      int found = 0;  // src: GUESS (medium) set when the key is found in the chain
      if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)(unsigned)(table->capacity - 1) & (unsigned long long)(unsigned)hash32;  // src: GUESS (medium) bucket index from hash mask
        node = &((Struct_1406b0180_node*)buckets)[bucketIdx];
        if (node->next) {
          for (;;) {
            if (node->key == *key) { found = 1; break; }
            node = (Struct_1406b0180_node*)node->next;
            if ((char*)node == table->sentinel) break;
          }
        }
      }
      if (found) {
        Struct_1406b0180_entry* entry = node->response;  // src: GUESS (medium) refcounted entry for the key
        Struct_1406b0180_oldRef* oldRef = (Struct_1406b0180_oldRef*)heldRef;  // src: GUESS (medium) previously held ref
        if ((char*)entry != (char*)oldRef) {
          if (entry)
            _InterlockedIncrement((volatile long*)&entry->refCount);
          heldRef = (Struct_1406b0180_heldRef*)entry;
          if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
      } else {
        if (((char (*)(char*, char*, char**))sub_1407c7110)((char*)table, (char*)key, (char**)&heldRef))
          BSTHashMap_Insert_b8910(&table->hashMap, key, &heldRef, &unusedFlag);
        else
          ok = false;
      }
    }
    if (ok)
      AIProcess_SetAnimationEventResponse((*(void**)&static_cast<ActorState&>(*this)), &heldRef);
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
      ((PolymorphicObject*)heldRef)->DeletingDtor(1);
  }
}

// sub_1406b05f0  name: Actor::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) override)
// sub_1406b05f0: if *a2 is set, call sub_1406c1c70(*a2+0x10, a1==0x38?0:a1+0x98) and sub_1402fe580(*a2+0x68, DAT_143230a38); returns 1, else 0.
char Actor::SetupAnimEventSinks(long long* animGraphRef /* src: GUESS (medium) */) {
    SKD_FN(1406b05f0);
    IAnimationGraphManagerHolder* self /* src: GUESS (low) */ = (IAnimationGraphManagerHolder*)(void*)this;
  if (!*animGraphRef)
    return 0;
  long long sinkArg = (long long)self + 0x98;  // src: GUESS (medium) -- 0x38 is the null-this case for the embedded holder
  if (((long long)self) == 0x38)
    sinkArg = 0;
  BSTEventSource_AddEventSink_c1c70((Src*)(*animGraphRef + 0x10), sinkArg);
  BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(*animGraphRef + 0x68), ActorMediator_pInstance);
  return 1;
}

// sub_1406b0650  name: Actor::CreateAnimationChannels  // src: COMMONLIB (vtable slot 0xa: virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& animGraphChannels))
// sub_1406b0650 -- Actor::Unk_xx (secondary-base thunk, this = actor+0x38): build the actor's animation-graph data
// channels into the scrap array `a2` (BSTArray with BSScrapArrayAllocator functor 0x1417efb40, reserved to 0x20):
// Speed, TargetSpeed, Pitch, Roll, Direction, TurnDelta, PitchDelta, WeaponSpeed, LeftWeaponSpeed, iWantBlock,
// bHeadTracking, TimeDelta. Every channel is a MemoryManager allocation (0x28 / 0x30 bytes: refcount +8, vtable,
// BSFixedString key +0x10, value +0x18, owner actor ptr +0x20 / +0x28), appended with an extra ref. Keys come from
// the shared string table (sub_1401544f0() + 0x508/0x518/0x510/0x368/0x370) or are built from literals and
// destroyed (sub_140eb1100) once the channel took its own copy. A failed allocation appends a null, like retail.
char Actor::CreateAnimationChannels(Opaque_1406b0650_channels__p* channels__p /* src: GUESS (high) */) {
    clib::BSScrapArray<void>* channels = (clib::BSScrapArray<void>*)channels__p;
    SKD_FN(1406b0650);
    IAnimationGraphManagerHolder* self /* src: GUESS (high) */ = (IAnimationGraphManagerHolder*)(void*)this;
  char* actor = (char*)self - 0x38;  // src: GUESS (high)
  {
    ScrapFunctor f;  // src: GUESS (low)
    f.vt = vtbl_1417efb40;
    f.arr = channels;
    BSTArrayBase_SetAllocSize(&channels->size, (void***)&f, channels->capacity, 0x20, 8);
  }

  // Speed
  Struct_1406b0650_c* c = (Struct_1406b0650_c*)allocChannel(0x30);  // src: GUESS (medium)
  if (c) {
    char* tbl = (char*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    c->refCount = 0;
    c->vtbl = vtbl_141802f70;
    BSFixedString_ctor_b1040((void**)&c->channelName, (void**)&((FixedStrings*)tbl)->speed.data);
    c->currentValue = 0;
    sub_1407c69f0((char*)&c->ownerActor);
    c->vtbl = vtbl_14191c240;
    c->channelActor = actor;
    c->currentValue = 0;
  }
  append((char*)channels, (char*)c);

  // TargetSpeed
  {
    char* key = 0;  // src: GUESS (high)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "TargetSpeed");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->vtbl = vtbl_14191c260;
      c->ownerActor = actor;
      c->currentValue = 0;
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }

  // Pitch
  {
    char* key = 0;  // src: GUESS (high)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "Pitch");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->vtbl = vtbl_14191c280;
      c->ownerActor = actor;
      c->currentValue = 0;
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }

  // Roll
  {
    char* key = 0;  // src: GUESS (high)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "Roll");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->vtbl = vtbl_14191c2a0;
      c->ownerActor = actor;
      c->currentValue = 0;
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }

  // Direction
  c = (Struct_1406b0650_c*)allocChannel(0x30);
  if (c) {
    char* tbl = (char*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    c->refCount = 0;
    c->vtbl = vtbl_141802f70;
    BSFixedString_ctor_b1040((void**)&c->channelName, (void**)&((FixedStrings*)tbl)->direction.data);
    c->currentValue = 0;
    sub_1407c6d50((char*)&c->ownerActor);
    c->vtbl = vtbl_14191c2c0;
    c->channelActor = actor;
    c->currentValue = 0;
  }
  append((char*)channels, (char*)c);

  // TurnDelta
  c = (Struct_1406b0650_c*)allocChannel(0x30);
  if (c) {
    char* tbl = (char*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    c->refCount = 0;
    c->vtbl = vtbl_141802f70;
    BSFixedString_ctor_b1040((void**)&c->channelName, (void**)&((FixedStrings*)tbl)->turnDelta.data);
    c->currentValue = 0;
    ActorTurnDeltaChannel_Actor_float_ctor((char*)&c->ownerActor);
    c->vtbl = vtbl_14191c2e0;
    c->channelActor = actor;
    c->currentValue = 0;
  }
  append((char*)channels, (char*)c);

  // PitchDelta
  {
    char* key = 0;  // src: GUESS (high)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "PitchDelta");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->vtbl = vtbl_14191c300;
      c->ownerActor = actor;
      c->currentValue = 0;
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }

  // WeaponSpeed
  c = (Struct_1406b0650_c*)allocChannel(0x28);
  if (c) {
    char* tbl = (char*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    c->refCount = 0;
    c->vtbl = vtbl_141802f70;
    BSFixedString_ctor_b1040((void**)&c->channelName, (void**)&((FixedStrings*)tbl)->weaponSpeedMult.data);
    c->vtbl = vtbl_14191c320;
    c->ownerActor = actor;
    c->currentValue = 0x3f800000;
  }
  append((char*)channels, (char*)c);

  // LeftWeaponSpeed
  c = (Struct_1406b0650_c*)allocChannel(0x28);
  if (c) {
    char* tbl = (char*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    c->refCount = 0;
    c->vtbl = vtbl_141802f70;
    BSFixedString_ctor_b1040((void**)&c->channelName, (void**)&((FixedStrings*)tbl)->leftWeaponSpeedMult.data);
    c->vtbl = vtbl_14191c340;
    c->ownerActor = actor;
    c->currentValue = 0x3f800000;
  }
  append((char*)channels, (char*)c);

  // iWantBlock
  {
    char* key = 0;  // src: GUESS (high)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "iWantBlock");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->vtbl = vtbl_14191c360;
      c->ownerActor = actor;
      c->currentValue = 0;
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }

  // bHeadTracking
  {
    char* key = 0;  // src: GUESS (high)
    char zero = 0;  // src: GUESS (medium)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "bHeadTracking");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->currentValue = 0;
      c->vtbl = vtbl_14191c380;
      c->ownerActor = actor;
      sub_140bec830((char*)c, &zero);
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }

  // TimeDelta
  {
    char* key = 0;  // src: GUESS (high)
    c = (Struct_1406b0650_c*)allocChannel(0x28);
    bool built = false;  // src: GUESS (high)
    if (c) {
      BSFixedString_ctor_b0f90(&key, "TimeDelta");
      built = true;
      c->refCount = 0;
      c->vtbl = vtbl_141802f70;
      BSFixedString_ctor_b1040((void**)&c->channelName, (void* const*)&key);
      c->vtbl = vtbl_14191c3a0;
      c->ownerActor = actor;
      c->currentValue = 0;
    }
    append((char*)channels, (char*)c);
    if (built) BSFixedString_Release((clib::BSFixedString*)&key);
  }
  return 1;
}

// sub_1406b1180  name: Actor::ModifyInitialAnimationState  // src: LE_MAP (LE table ??_7Actor@@6BIAnimationGraphManagerHolder@@@, slot 0xC; CommonLib: Unk_0C)
char Actor::ModifyInitialAnimationState_1406b1180() {
    SKD_FN(1406b1180);
    Struct_1406b1180_self* self /* src: GUESS (medium) */ = (Struct_1406b1180_self*)this;
  AIProcess* controller = (AIProcess*)self->controller;  // src: GUESS (low)
  Actor* target;  // src: GUESS (medium)
  char ret;  // src: GUESS (medium)
  // Only drive the controller when no blocking global flag is set.
  if (controller && (!pSaveLoadGame || (pSaveLoadGame->globalFlags & 2) == 0)) {
    unsigned flags = self->flags;  // src: GUESS (medium)
    // 0x10000000: skip the extra checks and use the base target directly.
    if (flags & 0x10000000) {
      target = (Actor*)((char*)self - 0x38);
    } else {
      // 0x2000000 already handled, go straight to the final pass.
      if (flags & 0x2000000)
        goto L14;
      target = (Actor*)((char*)self - 0x38);
      // Bail out if the target reports the state via its virtual query.
      if (((TESObjectREFR*)target)->IsDead(0))
        goto L14;
      char* parentCell = self->parentCell;  // src: GUESS (medium)
      if (parentCell) {
        if (parentCell == (char*)(g_pPlayer)->parentCell && !TES_bLoadingMenuOpen)
          goto L14;
      }
      if ((*(char*)&ProcessLists_pInstance->updateActorsInPlayerCell))
        goto L14;
      controller = (AIProcess*)self->controller;
    }
    AIProcess_InitActorAnimPose((char*)controller, (char*)target);
  }
L14:
  // Final pass: query state, then process action data if it is set.
  ret = TESObjectREFR_GetEditorDead((TESForm*)((char*)self - 0x38));  // src: GUESS (low)
  if (ret) {
    ret = Actor_ShouldBeRagdolled((Actor*)((char*)self - 0x38));  // src: GUESS (low)
    if (ret) {
      unsigned char input[0x10];  // src: GUESS (low)
      ((Struct_1406b1180_input*)input)->unk00 = 0;
      input[8] = 1;
      *(unsigned short*)((Struct_1406b1180_input*)input)->unk09 = 0x100;
      ret = ((char (*)(void* self, void* out))Actor_RagdollInstant)((char*)self - 0x38, input);  // src: GUESS (low)
    }
  }
  // Clear the one-shot flag consumed above.
  self->flags &= ~0x2000000u;
  return ret;  // src: GUESS (low)
}

// sub_1406b1290  name: Actor::PostChangeAnimationManager  // src: COMMONLIB (vtable slot 0xd: void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2) override)
// Tag-scoped recursive-lock dispatch over a registry slot table (sub_1406b1290).
long long Actor::PostChangeAnimationManager(long long* targetKey /* src: GUESS (low) */, long long* ownerRef /* src: GUESS (low) */) {
    SKD_FN(1406b1290);
    Struct_1406b1290_self* self /* src: GUESS (high) */ = (Struct_1406b1290_self*)this;
    long long result = TESObjectREFR_PostChangeAnimationManager(self, targetKey, ownerRef);  // src: GUESS (medium) call result
    if (*targetKey == 0) {
        Struct_1406b1290_owner* owner = (Struct_1406b1290_owner*)*ownerRef;  // src: GUESS (medium) owner object
        if (owner) {
            unsigned* threadSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low) per-thread state word
            unsigned savedState = *threadSlot;  // src: GUESS (low) saved state to restore
            *threadSlot = 0x3a;
            Opaque_1406b1290_guardLock* guardLock;  // src: GUESS (low) lock guard handle
            BSAutoLock_BSSpinLock_ctor((void**)&guardLock, &owner->lock);
            unsigned long long index = owner->index;  // src: GUESS (low) slot index
            if ((unsigned int)index < owner->size) {
                char* entries = owner->capacity >= 0 ? (char*)owner->entries : (char*)&owner->entries;  // src: GUESS (low) slot table base
                Struct_140687ac0_iface* entry = &((Struct_140687ac0_iface*)entries)[index];  // src: GUESS (low) slot entry
                if (entry->unk00) {
                    Struct_1406b1290_selfBase* selfBase = (Struct_1406b1290_selfBase*)((char*)self - 0x38);  // src: GUESS (low) adjusted base
                    unsigned long long itemArg = selfBase ? (unsigned long long)&selfBase->eventSink : 0;  // src: GUESS (low) item key
                    BSTEventSource_UnregisterSink_c3a50((char*)(entry->unk00)->unk10, itemArg);
                    BSTEventSource_UnregisterSink_c2dd0((Registry*)(entry->unk00)->unk68, ((void*)ActorMediator_pInstance));
                }
            }
            {
                LockRelease_1406b1290 g{ (unsigned*)guardLock };
            }
            result = savedState;
            *threadSlot = savedState;
            Opaque_1406b1290_actorStateObj* actorStateObj = (Opaque_1406b1290_actorStateObj*)self->actorStateObj;  // src: GUESS (low) state object at +0xC0
            if (actorStateObj)
                return sub_140721a90(actorStateObj);
        }
    }
    return result;
}

// sub_1406b1560  name: Actor::GetResponseString  // src: COMMONLIB (vtable slot 0x119: virtual const BSFixedString& GetResponseString() const)
// sub_1406b1560: returns sub_1401544f0() + 0x3E0
char* Actor::GetResponseString() {
    SKD_FN(1406b1560);
    return (char*)FixedStrings_GetSingleton() + 0x3E0;
}

// sub_1406b1580  name: Actor::ModifyMovementData  // src: COMMONLIB (vtable slot 0x11a: virtual void ModifyMovementData(float a_delta, NiPoint3& a_arg3, NiPoint3& a_arg4))
// sub_1406b1580: if this->+0xF8 -> helper() has flags set, write 3 float constants to out[0..2]
void Actor::ModifyMovementData(void* delta /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1406b1580);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (AIProcess pointer from +0xF8)
    if (process) {
        bhkCharacterController* procData = AIProcess_GetCharController(process);  // src: GUESS (medium) (result of helper call on process)
        if (procData) {
            if (procData->stickyCollisions) {
                if (procData->numCollisions) {
                    // Constant direction/offset written only when both flags are set.
                    out[0] = NiPoint3_ZERO;
                    out[1] = g_HighProcessData_ctor_float;
                    out[2] = g_HighProcessData_ctor_float_2;
                }
            }
        }
    }
}

// sub_1406b15f0  name: Actor::UpdateCombatControllerSettings  // src: COMMONLIB (vtable slot 0x11b: virtual void UpdateCombatControllerSettings())
// sub_1406b15f0: if vfunc[0x718](this) low byte is set, tail-call sub_1406ca4c0(this); else return its result.
__int64 Actor::UpdateCombatControllerSettings() {
    SKD_FN(1406b15f0);
    // IsInCombat slot (0x718 / 8 = 0xE3); only the low byte is tested
    s64 combatRet = ((s64 (*)(Actor*))(*(const Actor_vtbl**)this)->IsInCombat)(this);  // src: GUESS (medium) bool in the low byte, returned whole
    if ((char)combatRet)
        return this->CheckInCombat();
    return combatRet;
}

// sub_1406b1620  name: Actor::UpdateFadeSettings  // src: COMMONLIB (vtable slot 0x11c: virtual void UpdateFadeSettings(bhkCharacterController* a_controller))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1406b1620: if a2, set/clear bit 18 at a2+0x218 from vcall(a1,+0x380)->+0xF4 bit 20 (null => set)
void Actor::UpdateFadeSettings(bhkCharacterController* controller) {
    SKD_FN(1406b1620);
    if (controller) {
        NiAVObject* rootNode = this->Get3D2();
        bool isHidden;
        if (rootNode)
            isHidden = ((rootNode->flags) >> 20 & 1) != 0;
        else
            isHidden = 1;
        unsigned controllerFlags = controller->flags;
        if (isHidden)
            controller->flags = controllerFlags | 0x40000;
        else
            controller->flags = controllerFlags & 0xFFFBFFFF;
    }
}

// sub_1406b16b0  name: Actor::UpdateFeedbackGraphSpeedAndDirection  // src: COMMONLIB (vtable slot 0x11e: virtual bool UpdateFeedbackGraphSpeedAndDirection(const ActorMotionFeedbackOutput& a_output))
// sub_1406b16b0: if self->+0xf8 is non-null, call both helpers on it with floats from p; return non-null flag
unsigned int Actor::UpdateFeedbackGraphSpeedAndDirection(float* output /* src: GUESS (medium) */) {
    SKD_FN(1406b16b0);
    AIProcess* process = this->currentProcess;  // src: GUESS (high)
    bool hasProcess = process != nullptr;  // src: GUESS (high)
    if (process) {
        AIProcess_SetMiddleHigh_CurrentMovementSpeed((char*)process, output[0]);
        sub_1407233f0((char*)this->currentProcess, output[1]);
    }
    return (unsigned int)(bool)(hasProcess);
}

// sub_1406b1710  name: Actor::UpdateActor3DPosition  // src: COMMONLIB (vtable slot 0x11f: virtual void UpdateActor3DPosition())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406b1710 -- Actor: push the actor's yaw / position into its 3D root node (vcall +0x380), then fix the
// node's visibility bookkeeping. The node (root3D) gets position (+0x6c..) from this+0x54..0x5c and a 3x3 rotation at
// +0x48 built as Rz(vcall+0x520(this,1)) [* Rx(proxy+0x24c)] [* Ry(proxy+0x250)] (sincos = sub_1415a8050, matrix
// multiply = sub_1401d6580; Rx/Rz bases come from rdata consts 0x14181aba0 / 0x1417eab80). Afterwards it updates
// the "hidden" bit 27 of the flag word at +0xe8 and the ShadowSceneNode attach state (sub_14150e780, DAT_1420d68b0).
long long Actor::UpdateActor3DPosition() {
    SKD_FN(1406b1710);
  // vcall +0x380 is Get3D2: returns the 3D root node
  NiAVObject* root3D = this->Get3D2();  // src: GUESS (high)
  if (!root3D) return 0;

  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  bhkCharacterController* procInfo = (bhkCharacterController*)(process ? (char*)AIProcess_GetCharController(process) : 0);  // src: GUESS (low)
  float px = this->data.location.x;  // src: GUESS (high)
  float py = this->data.location.y;  // src: GUESS (high)
  float pz = this->data.location.z;  // src: GUESS (high)
  float yaw = this->GetHeading(1);  // src: GUESS (high)
  root3D->local.translate.x = px;
  root3D->local.translate.y = py;
  root3D->local.translate.z = pz;

  float rot[9];  // src: GUESS (medium)
  __m128 sc = ((__m128 (*)(float x, float unused1, float unused2))sincosf_a8050)(yaw, 0.0f, 0.0f);  // src: GUESS (medium)
  float s = _mm_cvtss_f32(sc);  // src: GUESS (medium)
  float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)
  rot[0] = c;
  rot[1] = s;
  rot[2] = 0.0f;
  rot[3] = -s;
  rot[4] = c;
  memcpy(&rot[5], kVec4_0_0_0_1, 16);

  if (procInfo) {
    float mat[9];  // src: GUESS (low)
    float tmp[9];  // src: GUESS (low)
    float angleX = procInfo->pitchAngle;  // src: GUESS (low)
    if (angleX != 0.0f) {
      __m128 pitchSinCos = ((__m128 (*)(float x, float unused1, float unused2))sincosf_a8050)(angleX, 0.0f, 0.0f);  // src: GUESS (low)
      float pitchSin = _mm_cvtss_f32(pitchSinCos);  // src: GUESS (low)
      float pitchCos = _mm_cvtss_f32(_mm_shuffle_ps(pitchSinCos, pitchSinCos, 1));  // src: GUESS (low)
      memcpy(&mat[0], kVec4_1_0_0_0, 16);
      mat[5] = pitchSin;
      mat[4] = pitchCos;
      mat[7] = -pitchSin;
      mat[8] = pitchCos;
      mat[6] = 0.0f;
      float* prod = NiMatrix3_times(rot, tmp, mat);  // src: GUESS (low)
      memcpy(rot, prod, 36);
    }
    float angleY = procInfo->rollAngle;  // src: GUESS (low)
    if (angleY != 0.0f) {
      __m128 rollSinCos = ((__m128 (*)(float x, float unused1, float unused2))sincosf_a8050)(angleY, 0.0f, 0.0f);  // src: GUESS (low)
      float rollSin = _mm_cvtss_f32(rollSinCos);  // src: GUESS (low)
      float rollCos = _mm_cvtss_f32(_mm_shuffle_ps(rollSinCos, rollSinCos, 1));  // src: GUESS (low)
      mat[6] = rollSin;
      mat[2] = -rollSin;
      mat[1] = 0.0f;
      mat[4] = 1.0f;
      mat[0] = rollCos;
      mat[8] = rollCos;
      mat[3] = 0.0f;
      mat[5] = 0.0f;
      mat[7] = 0.0f;
      float* prod = NiMatrix3_times(rot, tmp, mat);  // src: GUESS (low)
      memcpy(rot, prod, 36);
    }
  }
  memcpy(&root3D->local, rot, 36);

  if (PlayerCharacter_IsSleepingorResting((char*)g_pPlayer)) return 0;
  if (!this->Get3D2()) return 0;

  TESObjectCELL* parentCell = this->parentCell;
  if (parentCell) {
    unsigned stateBits = this->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (stateBits == 0 || stateBits == 0x140000) {
      long long hasHit = ((long long (*)(char* a))ExtraDataList_GetDismembermentExtra)((char*)&this->extraList);  // src: GUESS (low)
      parentCell->TestObjectAgainstMultibounds(this, 1, hasHit != 0);
    }
  }
  s64 result;  // src: GUESS (high) return value
  if (!this->IsMoving()) {
    char handled = 0;  // src: GUESS (low)
    if (this->IsDead(0) || (this->actorState1.lifeState & 0x1e00000) == 0x200000) {
      bhkCollisionObject* collisionRef = (bhkCollisionObject*)((NiNode*)this->Get3D2())->FindCollisionObject();  // src: GUESS (low)
      if (collisionRef) {
        bhkRefObject* collObj = (bhkRefObject*)bhkCollisionObject_func(collisionRef);  // src: GUESS (medium)
        if (collObj) {
          hkReferencedObject* refObj = collObj->referencedObject;  // src: GUESS (medium)
          if (refObj) {
            char outFlag;  // src: GUESS (low)
            if (*hkpEntity_isActive(refObj, &outFlag)) {
              char* shadowScene = (char*)g_pMainShadowSceneNode;  // src: GUESS (medium)
              ShadowSceneNode_UpdateObjectLighting(shadowScene, this->Get3D2(), 1);
              this->boolBits &= 0xf7ffffffu;
              handled = 1;
            }
          }
        }
      }
    }
    result = this->boolBits >> 0x1b;
    if (!(result & 1) && !handled) {
      char* shadowScene = (char*)g_pMainShadowSceneNode;  // src: GUESS (medium)
      ShadowSceneNode_UpdateObjectLighting(shadowScene, this->Get3D2(), 0);
      this->boolBits |= 0x8000000u;
    }
  } else {
    char* shadowScene = (char*)g_pMainShadowSceneNode;  // src: GUESS (medium)
    ShadowSceneNode_UpdateObjectLighting(shadowScene, this->Get3D2(), 1);
    this->boolBits &= 0xf7ffffffu;
    result = 0;
  }
  return result;
}

// sub_1406b2000  name: Actor::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned Actor::ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (low) */) {
    SKD_FN(1406b2000);
    unsigned ret = TESObjectREFR_ProcessEvent(((char*)this), (char*)event);  // src: GUESS (low)
    if (ret != 0)
        return ret;  // src: GUESS (low)
    Struct_1406b2000_outRef* outRef = 0;  // src: GUESS (low)
    Opaque_1406b2000_handler* handler = (Opaque_1406b2000_handler*)*(void**)&this->actorState1.lifeState;  // src: GUESS (low)
    unsigned char handled;  // src: GUESS (low)
    if (!handler || !AIProcess_GetAnimationEventResponse(handler, (void**)&outRef) ||
        (handled = ret /* src: GUESS (low) */, !BSResponse_handleEventHelper(outRef, event, ((char*)this) - 0x30, &event->payload, &handled))) {
        if (ContainsKey_37040(g_Main_ctor_pBSTEventSource, event)) {
            TESObjectREFR* refr = (TESObjectREFR*)(((char*)this) - 0x30);  // src: GUESS (medium)
            int handle;  // src: GUESS (low)
            int refHandleOut;  // src: GUESS (low)
            if (!refr || (refr->_refCount & 0x3ff) != 0) {
                BSPointerHandleManager_GetHandle((unsigned*)&refHandleOut, refr);
                handle = refHandleOut;
            } else {
                handle = BSUntypedPointerHandle_16_10_hNull;
            }
            // ONE record {u32 handle; BSFixedString tag} (retail rsp+0x50 / +0x58): sub_1406beb50 reads both fields.
            // The tag used to be a separate local, so the callee read whatever sat at &handle + 8.
            struct { int handle; void* tag; } tagRecord;  // src: GUESS (low)
            static_assert(sizeof(tagRecord) == 0x10, "handle + tag record");
            tagRecord.handle = handle;
            BSFixedString_ctor_b1040(&tagRecord.tag, (void* const*)event);
            BSTEventSource_Event_SendEvent_beb50(g_Main_ctor_pBSTEventSource, (int*)&tagRecord);
            reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(&tagRecord.tag);
        } else {
            TESForm* form = (TESForm*)*(char**)&this->formFlags;  // src: GUESS (medium)
            if (form) {
                if (form->formType == FormType::kNPC) {
                    char* npcData = (char*)sub_1403c62f0(form, event);  // src: GUESS (low)
                    if (npcData) {
                        // splitlocal_fix: retail stack record rsp+0x40..0x45 {soundHandle +0x0, soundFlag +0x4} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v18[0x0 + 0x10];
                        using slf_v18_t0 = int;
                        slf_v18_t0& soundHandle = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);  // src: GUESS (low)
                        static_assert(sizeof(slf_v18_t0) <= 0x4, "splitlocal_fix: soundHandle overruns its retail slot");
                        using slf_v18_t1 = char;
                        slf_v18_t1& soundFlag = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x4);  // src: GUESS (low)
                        static_assert(sizeof(slf_v18_t1) <= 0x1, "splitlocal_fix: soundFlag overruns its retail slot");
                        soundHandle = -1;
                        soundFlag = 0;
                        int& soundState = *reinterpret_cast<int*>(slf_v18 + 0x8);  // recneighbour: retail BSSoundHandle state field (+0x8) of the record, was a separate local  // src: GUESS (low)
                        soundState = 0;
                        char* npcPart = npcData + 0x20;  // src: GUESS (low)
                        BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
                        BSAudioManager_GetSoundHandle(audioMgr, &soundHandle, (Obj140ccb320*)npcPart, 0x10);
                        NiNode* followTarget = (NiNode*)((TESObjectREFR*)&((Struct_1406b2000_this*)this)[-1].unk00[0])->Get3D2();  // src: GUESS (low)
                        BSSoundHandle_SetObjectToFollow(&soundHandle, followTarget);
                        BSSoundHandle_Play(&soundHandle);
                    }
                }
            }
        }
    }
    void* outRefCopy = outRef;  // src: GUESS (low)
    if (outRef) {
        if (_InterlockedExchangeAdd((volatile long*)&outRef->refCount, -1) == 1)
            ((PolymorphicObject*)outRefCopy)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

namespace {
// the animation graph, as far as this function calls it: graph variables by name
struct GraphView {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual bool GetFloat(const void* name, float& out);
    virtual void Slot11();
    virtual bool GetBool(const void* name, bool& out);
};
struct ActorValuesView {
    virtual void Slot00();
    virtual float GetValue(unsigned int index);
};
struct CachedValuesGuard {
    unsigned* lock;
    CachedValuesGuard(unsigned* a_lock) : lock(a_lock) { BSReadWriteLock_LockForRead(lock); }
    ~CachedValuesGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead((long long*)lock);
        }
    }
};
}
// keep one freshly computed value and mark it as known
struct ProcessCacheView {
    float unk00[6];
    float walk;  // 18
    float run;
    float jog;
    float fastWalk;
    float unk28;
    unsigned int known;  // 2C
};
struct ProcessView {
    char unk00[0x50];
    ProcessCacheView* cache;
};
// sub_1406b3360  name: Actor::PrecacheData  // src: COMMONLIB (vtable slot 0x120: virtual void PrecacheData())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406b3360: Actor/Character state reset and process/effect cleanup
static __forceinline void RememberValue(AIProcess* owner, float ProcessCacheView::*field, float value, unsigned int bit) {
    ProcessView* process = (ProcessView*)owner;
    if (process) {
        if (process->cache) {
            process->cache->*field = value;
            process->cache->known |= bit;
        }
    }
}

// body: MUDCRAB (unmapped/support/Actor_6b3360.cpp)
void Actor::PrecacheData() throw(...) {
    SKD_FN(1406b3360);
    if (this->currentProcess) {
        this->CalculateCachedRadius();
        this->ComputeScaledBoundExtent();
        this->UpdateHeight();
        Actor_CalculateCachedForwardLength(this);
        Actor_CalculateCachedDPS((char*)this);
        this->CalculateCachedEyeLevel();

        const float walkSpeed = this->GetWalkSpeed();  // src: GUESS (medium)
        RememberValue(this->currentProcess, &ProcessCacheView::walk, walkSpeed, 0x1000u);
        const float fastWalkSpeed = this->GetFastWalkSpeed();  // src: GUESS (medium)
        RememberValue(this->currentProcess, &ProcessCacheView::fastWalk, fastWalkSpeed, 0x400u);
        const float jogSpeed = this->GetJogSpeed();  // src: GUESS (medium)
        RememberValue(this->currentProcess, &ProcessCacheView::jog, jogSpeed, 0x800u);
        const float runSpeed = this->GetRunSpeed();  // src: GUESS (medium)
        RememberValue(this->currentProcess, &ProcessCacheView::run, runSpeed, 0x2000u);

        this->CalculateCachedOwnerIsNPC();
        this->CalculateCachedOwnerIsUndead();
        this->CalculateCachedOwnerIsInCombatantFaction();
    }

    this->GetFireNode();

    AIProcess* proc = this->currentProcess;
    if (!proc || proc->processLevel) {
        return;
    }
    for (uint32_t i = 0; i < 0xA4; ++i) {
        ((ActorValuesView*)&static_cast<ActorValueOwner&>(*this))->GetValue(i);
    }

    GraphView* graph = (GraphView*)&static_cast<IAnimationGraphManagerHolder&>(*this);
    {
        bool flag = false;
        const auto* names = (Struct_1406b3360_s1*)FixedStrings_GetSingleton();
        graph->GetBool(names->isBlocking, flag);
    }
    {
        float value = 0.0f;
        const auto* names = (Struct_1406b3360_s2*)FixedStrings_GetSingleton();
        graph->GetFloat(names->aimHeadingCurrent, value);
    }
    this->GetHeading(0);
    {
        float conditionalValue = 0.0f;
        bool enabled = false;
        const auto* names = (Struct_1406b3360_s3*)FixedStrings_GetSingleton();
        graph->GetBool(names->bAimActive, enabled);
        if (enabled) {
            const auto* names = (Struct_1406b3360_s4*)FixedStrings_GetSingleton();
            graph->GetFloat(names->aimPitchCurrent, conditionalValue);
        }
    }
    {
        float value = 0.0f;
        const auto* names = (Struct_1406b3360_s5*)FixedStrings_GetSingleton();
        graph->GetFloat(names->aimHeadingMax, value);
    }

    AIProcess* proc2 = this->currentProcess;
    if (proc2->high) {
        CachedValuesGuard guard((unsigned*)sub_140704c30((char*)proc2));
        Struct_1406b3360_list* list = (Struct_1406b3360_list*)AIProcess_QKnowledgeArray((char*)proc2);
        if (list->size) {
            Struct_1406b3360_cur* cur = list->entries;
            Struct_1406b3360_cur* const end = (Struct_1406b3360_cur*)((char*)cur + 0x10ULL * list->size);
            for (; cur != end; ++cur) {
                ActorKnowledge* item = (ActorKnowledge*)cur->knowledge;
                if (item->factionFightReaction == 4) {
                    item->CalculateFightReaction();
                }
            }
        }
    }
}

// sub_1406b3650  name: Actor::AddWornItem  // src: COMMONLIB (vtable slot 0x57: bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5) override)
// Puts an item on: first takes off what is worn in the same places of the body, then marks the item as worn and lets the actor react.
// Returns false, with nothing put on, when one of those places holds something that may not be taken off.
// locals: src: GUESS (confidence: high) (named from their use)
// body: MUDCRAB (unmapped/support/Actor_6b3650.cpp)
bool Actor::AddWornItem(TESBoundObject* item, int count /* src: GUESS (medium) */, void** extraList /* src: GUESS (low) */,
    unsigned char arg5 /* src: GUESS (low) */, char arg6 /* src: GUESS (low) */, unsigned char arg7 /* src: GUESS (low) */) {
    SKD_FN(1406b3650);
    const BipedAnimPointer* const body = (const BipedAnimPointer*)this->GetBiped1(false);
    BGSBipedObjectForm* const places = item->GetBipedModel();
    bool isBlocked = false;
    InventoryChanges* const inventory = this->MakeInventoryChanges();

    if (places && body->object) {
        const TESObjectARMO* const skin = (const TESObjectARMO*)TESNPC_GetSkin(this->data.objectReference);
        for (int place = 0; place < kNumArmorPlaces; ++place) {
            if (!places->FillsBipedSlot(place)) continue;
            for (int i = 0; i < kNumArmorPlaces; ++i) {
                TESForm* const worn = body->object->objects[i].item;
                BGSBipedObjectForm* const wornPlaces = (BGSBipedObjectForm*)RTDynamicCast_a97da(worn, 0, desc_1420db9f8, desc_1420dfb70, 0);
                if (!wornPlaces || wornPlaces == (const BGSBipedObjectForm*)skin || !wornPlaces->FillsBipedSlot(place) || worn->formType == FormType::kRace) continue;

                InventoryEntryData* const entry = (InventoryEntryData*)((InventoryChanges*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList))->GetWornItem(place, 0, 0, 0);  // what is worn at this place of the body, a copy we have to delete
                ExtraDataList* wornData = nullptr;
                if (entry && entry->extraLists && entry->extraLists->item) {
                    if (ExtraDataList_GetCanNotWear((char*)entry->extraLists->item)) isBlocked = true;
                    wornData = entry->extraLists->item;
                }
                if (!isBlocked && entry) {
                    if (!ActorEquipManager_IsSlotCurrentlyBeingReplaced(ActorEquipManager_pInstance, entry->object)) Unequip(this, entry->object, wornData);
                    RemoveParts(body, worn, wornPlaces);
                    }
                delete (OwnedWornEntry*)entry;
            }
        }
        if (isBlocked) return false;
    }

    if (this->currentProcess) {
        switch (item->formType) {
        case FormType::kProjectile:
            this->ReloadWeapon(item);
            break;
        case FormType::kAmmo: {
            const InventoryEntryData* const oldAmmo = AIProcess_GetBothHands(this->currentProcess);
            if (oldAmmo && oldAmmo->object != item) Unequip(this, oldAmmo->object, oldAmmo->extraLists->item);
            break;
        }
        }
    }

    InventoryChanges_AddWorn(inventory, (char*)item, count, this, extraList, arg7, arg5, arg6);

    if (item->formType == FormType::kArmor) {
        this->WornArmorChanged(bSkipRemovePart ? nullptr : (TESObjectARMO*)item);
        SpellItem* const enchantment = (SpellItem*)TESEnchantableForm_GetFormEnchanting(item, (BaseExtraList*)extraList);
        if (enchantment) enchantment->Preload();
    }
    if (Actor_IsRefractive(this)) {
        this->SetRefraction(true, ((const ExtraRefraction*)BaseExtraList_GetExtraByType_0x47((char*)&this->extraList))->refraction);  // the new item is part of an actor that is partly invisible
    }
    return true;
}

// sub_1406b3bf0  name: Actor::WornArmorChanged  // src: COMMONLIB (vtable slot 0x121: virtual void WornArmorChanged(void))
// sub_1406b3bf0: if a2 != 0, query vfunc+0x3f8 on a1; if result->[0] != 0, forward to sub_1403c43b0(a1[8], a1, result, a2).
void Actor::WornArmorChanged(TESObjectARMO* armor /* src: GUESS (low) */) {
    SKD_FN(1406b3bf0);
    if (armor) {
        Struct_1401944d0* bipedData = (Struct_1401944d0*)this->GetBiped2();  // src: GUESS (medium) (GetBiped2 result, slot 0x7F)
        if (bipedData->biped)
            TESNPC_InitWornObject_c43b0(this->data.objectReference, this, bipedData, armor);
    }
}

// sub_1406b4780  name: Actor::ProcessEmotions  // src: LE_MAP (slot 0x123 of the class; CommonLib: Unk_123)
// sub_1406b4780: updates actor/object effect state on the target returned by vfunc +0x318
void Actor::Unk_123() {
    SKD_FN(1406b4780);
    BSFaceGenAnimationData* target = this->GetFaceGenAnimationData();  // src: GUESS (medium)
    if (!target) {
        return;
    }

    if (BSFaceGenManager_pInstance[8]) {
        if (this->IsFleeing()) {
            target->SetExpressionOverride(1, 1.0f);
            return;
        }
        if (this->IsInCombat()) {
            bool active = IsEffectActive((char*)this);  // src: GUESS (medium)
            target->SetExpressionOverride(active ? 0 : 15, 1.0f);
            return;
        }

        unsigned int mode = sub_1406f51c0(this->currentProcess);  // src: GUESS (medium)
        unsigned int mapped = 0;  // src: GUESS (medium)
        unsigned int emotionValue = this->GetEmotionValue();  // src: GUESS (medium)
        if (!mode) {
            mode = 0;
            BGSScene* scene = this->GetCurrentScene();  // src: GUESS (medium)
            if (scene) {
                mode = scene->ExecuteActionsForRef(this, (int*)&emotionValue);
            }
        }

        if (IsEffectActive((char*)this)) {
            float scaled = (float)emotionValue * 0.01f;  // src: GUESS (medium)
            int code = sub_14043d3b0(mode);  // src: GUESS (medium)
            target->SetExpressionOverride(code, scaled);
        } else {
            float effectValue;  // src: GUESS (low)
            if (mode) {
                // Map the emotion mode to the target's expression slot index.
                switch (mode) {
                case 1:
                    mapped = 1;
                    effectValue = emotionValue;
                    break;
                case 2:
                    mapped = 7;
                    effectValue = emotionValue;
                    break;
                case 3:
                    mapped = 2;
                    effectValue = emotionValue;
                    break;
                case 4:
                    mapped = 4;
                    effectValue = emotionValue;
                    break;
                case 5:
                    mapped = 3;
                    effectValue = emotionValue;
                    break;
                case 6:
                    mapped = 5;
                    effectValue = emotionValue;
                    break;
                case 7:
                    mapped = 6;
                    effectValue = emotionValue;
                    break;
                default:
                    effectValue = emotionValue;
                    break;
                }
            } else {
                effectValue = (float)iMoodFaceValue;
                ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium)
                mapped = (unsigned int)(int)avOwner->GetActorValue(4);
            }
            sub_140424950(target, mapped, effectValue * 0.01f);
        }
    } else {
        target->Reset(0.0f, 1, 0, 0, 0);
    }
}

// sub_1406b5160  name: Actor::CreateActorMover  // src: COMMONLIB (vtable slot 0x124: virtual void CreateActorMover())
// sub_1406b5160: release the object at self+0x148 (virtual dtor, flag 1), then allocate 0x10 bytes from the MM singleton, construct into self+0x148 (or store null).
ActorMover* Actor::CreateActorMover() {
    SKD_FN(1406b5160);
    // Existing mover is released through its vtable dtor (flag 1) before replacement.
    ActorMover* oldMover = this->actorMover;  // src: GUESS (medium)
    if (oldMover)
        oldMover->__vecDelDtor(1);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActorMover* newMover = (ActorMover*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (newMover) {
        newMover = (ActorMover*)ActorMover_ctor((char*)newMover, (char*)this);  // src: GUESS (low) ActorMover ctor
        this->actorMover = newMover;
    } else {
        this->actorMover = nullptr;
    }
    return newMover;  // src: GUESS (low)
}

// sub_1406b5200  name: Actor::DestroyActorMover  // src: COMMONLIB (vtable slot 0x125: virtual void DestroyActorMover())
// Destroys the owned ActorMover through its vtable slot 0 and clears the pointer.
long long Actor::DestroyActorMover() {
    SKD_FN(1406b5200);
    s64 dtorResult;  // src: GUESS (low)
    ActorMover* mover = this->actorMover;  // src: GUESS (high)
    if (mover) {
        // No ActorMover header is shown, so slot 0 is called through a raw function pointer.
        dtorResult = ((long long (*)(ActorMover*, int))(*(ActorMover_vtbl**)(mover))->__vecDelDtor)(mover, 1);
        this->actorMover = 0;
    }
    return dtorResult;  // src: GUESS (low)
}

// sub_1406b5430  name: Actor::ShouldRespondToActorCollision  // src: COMMONLIB (vtable slot 0x126: virtual bool ShouldRespondToActorCollision(const MovementMessageActorCollision& a_msg, const ActorHandlePtr& a_target))
// sub_1406b5430: precondition checks on a1 (guards, vcall 0x718, *a3 / a1[0x3f]); fail -> sub_140702520((AIProcess*)(a1[0x1f])), 0; else 1/0 per sub_1406e1530 / sub_1406aefa0
char Actor::ShouldRespondToActorCollision(MovementMessageActorCollision* msg /* src: COMMONLIB (vtable slot 0x126 parameter) */, char** targetHandle /* src: GUESS (low) */) {
    SKD_FN(1406b5430);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    TESRace* race;  // src: GUESS (medium)
    if (!process
        || process->processLevel
        || ((MenuTopicManager*)MenuTopicManager_pInstance)->menuOpen
        || this->IsRunning()
        || this->IsGhost()
        || this->IsInCombat()
        || !*targetHandle
        || ((race = this->race) != 0 && (int)race->data.raceSize >= 2)) {
        this->currentProcess->EndBumpTimer();
        return 0;
    }
    if (((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)(*targetHandle + 0xC0, (char*)0x100))
        return 1;
    if (this->IsMoving())
        return 0;
    return 1;
}

// sub_1406b5780  name: Actor::DoGetPathingLocation  // src: LE_MAP (slot 0x2 of the LE table ??_7Actor@@6BActorState@@@; SE's Actor table for the base at +C0; CommonLib: Unk_02)
void* Actor::DoGetPathingLocation(Opaque_1406b5780_outRecord* outRecord /* src: GUESS (medium) */) {
    SKD_FN(1406b5780);
    ActorState* self /* src: GUESS (medium) */ = (ActorState*)(void*)this;
    try {
        char tempRecord[64];  // src: GUESS (medium)
        Opaque_1406b5780_record* record = (Opaque_1406b5780_record*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, tempRecord, (Actor*)((char*)self - 0xC0));  // src: GUESS (medium)
        BSPathingLocation_assign(outRecord, record);
        return BSPathingLocation_dtor_b6ab0(tempRecord);
    } catch (...) {
        throw;
    }
}

// sub_1406b5880  name: Actor::DoGetCurrentMaxSpeeds  // src: LE_MAP (slot 0x8 of the LE table ??_7Actor@@6BActorState@@@; SE's Actor table for the base at +C0; CommonLib: Unk_08)
// sub_1406b5880: queries sub_140701290 on *(a1 + 0x38) or falls back to populating a2 from (a1 - 0xC0).
bool Actor::DoGetCurrentMaxSpeeds(uint32_t* outBuf /* src: GUESS (medium) */) {
    SKD_FN(1406b5880);
    Struct_1406b5880_self* self /* src: GUESS (medium) */ = (Struct_1406b5880_self*)this;
    Opaque_1406b5880_subObj* subObj = (Opaque_1406b5880_subObj*)self->subObject;  // src: GUESS (high)
    if (subObj && sub_140701290((char*)subObj, outBuf)) {
        return true;
    }

    // Fallback path reads from the subobject at self - 0xC0.
    Actor* baseObj = (Actor*)((char*)self - 0xC0);  // src: GUESS (medium)
    LocalData loc;
    size_t remaining = 5;  // src: GUESS (medium)
    bool found = Actor_ComputeCurrentMovementType((char*)baseObj, (unsigned*)&loc.str);  // src: GUESS (medium)
    if (found) {
        uint32_t* dst = outBuf + 1;  // src: GUESS (medium)
        ptrdiff_t srcOff0 = (char*)&loc.vals[0] - (char*)dst;  // src: GUESS (medium)
        ptrdiff_t srcOff1 = (char*)&loc.vals[1] - (char*)dst;  // src: GUESS (medium)
        do {
            dst[-1] = *(uint32_t*)((char*)dst + srcOff0);
            dst[0] = *(uint32_t*)((char*)dst + srcOff1);
            dst += 2;
            --remaining;
        } while (remaining);
        ((Struct_1406b5880_outBuf*)outBuf)->rotateSpeed = _mm_cvtss_f32(loc.vec);
    } else {
        int formId = Actor_GetCurrentMovementType(baseObj);  // src: GUESS (medium)
        TESRace* formMgr = baseObj->race;  // src: GUESS (medium)
        Struct_1406b5880_record* record = nullptr;  // src: GUESS (medium)
        if (!formMgr || (record = (Struct_1406b5880_record*)TESRace_GetBaseMovementType((char*)formMgr, (char*)(uintptr_t)(uint32_t)formId)) == nullptr) {
            record = (Struct_1406b5880_record*)BGSMovementType_GetDefaultMovementForm(formId);
        }
        found = (record != nullptr);
        if (record) {
            uint32_t* dst = outBuf + 1;  // src: GUESS (medium)
            ptrdiff_t recOff = (char*)&record->speeds - (char*)outBuf;  // src: GUESS (medium)
            do {
                dst[-1] = *(uint32_t*)&((Struct_1406b5880_dst*)((char*)dst + recOff))[-1].speed;
                dst[0] = *(uint32_t*)((char*)dst + recOff);
                dst += 2;
                --remaining;
            } while (remaining);
            outBuf[10] = record->rotateSpeed;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1406b5a10  name: Actor::DoGetLookingHeight  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0xD of the base at +C0; CommonLib: Unk_0D)
float Actor::DoGetLookingHeight_1406b5a10() {
    SKD_FN(1406b5a10);
    ActorState* self /* src: GUESS (medium) */ = (ActorState*)(void*)this;
    return Actor_GetHeight((Actor*)((char*)self - 0xC0)) * kFloat_0p75;
}

// sub_1406b5a40  name: Actor::DoMakeDefaultMovementParameters  // src: FO4_PDB (Actor::DoMakeDefaultMovementParameters, Diaphora partial match (Same rare MD Index, ratio 0.777), agrees with candidate rank 1)
// sub_1406b5a40: lazy-init guard, allocate+init MovementParameters (0x28), swap into *a2 with refcount release.
char Actor::DoMakeDefaultMovementParameters(void** slot /* src: GUESS (medium) */) {
    SKD_FN(1406b5a40);
    ActorState* self /* src: GUESS (high) */ = this;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &(*(int*)&MemoryManager_Instance_uiinitFence));
    MovementParameters* params = (MovementParameters*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) new MovementParameters
    if (params) {
        __m128i initVec = _mm_loadu_si128((const __m128i*)g_Actor_DoMakeDefaultMovementParameters_vector);  // src: GUESS (medium) default vector
        float initScalar = *(float*)g_Actor_DoMakeDefaultMovementParameters_float;  // src: GUESS (medium) default scalar
        params->_refCount = 0;
        _mm_storeu_si128((__m128i*)&params->maxSpeed, initVec);
        *(void**)params = MovementParameters_vftable;
        params->angleAcceleration = initScalar;
    }
    void* oldParams = *slot;  // src: GUESS (medium) previously held pointer
    if (params != oldParams) {
        if (params)
            _InterlockedIncrement((volatile long*)&params->_refCount);
        *slot = params;
        if (oldParams && _InterlockedExchangeAdd((volatile long*)((Struct_1406b00b0_oldGraph*)oldParams)->refCount, -1) == 1)
            ((PolymorphicObject*)oldParams)->DeletingDtor(1);
    }
    return 1;
}

// sub_1406b5bc0  name: Actor::DoGetIdleThresholds  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0x10 of the base at +C0; CommonLib: Unk_10)
// sub_1406b5bc0: returns true iff *(this+0x38) is non-null and sub_1407012f0(ptr) is true.
bool Actor::DoGetIdleThresholds(Struct_1407012f0* context /* src: GUESS (low) */) {
    SKD_FN(1406b5bc0);
  Opaque_1406b5bc0_animGraphHolder* animGraphHolder = (Opaque_1406b5bc0_animGraphHolder*)(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this));  // 0x38: IAnimationGraphManagerHolder pointer  // src: GUESS (medium)
  if (!animGraphHolder)
    return false;
  if (!sub_1407012f0(animGraphHolder, context))
    return false;
  return true;
}

// sub_1406b5bf0  name: Actor::DoGetCharacterState  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0x11 of the base at +C0; CommonLib: Unk_11)
// sub_1406b5bf0: if (a->+0x38) { p = f(a->+0x38); if (p) return g(p+0x1E0); } return 0;
long long Actor::DoGetCharacterState_1406b5bf0() {
    SKD_FN(1406b5bf0);
    AIProcess* graphManager = (AIProcess*)((*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)));  // src: GUESS (medium)
    if (graphManager) {
        bhkCharacterController* graphData = AIProcess_GetCharController(graphManager);  // src: GUESS (medium)
        if (graphData)
            return ((unsigned int (*)(char* a))hkpCharacterContext_getState)((char*)&graphData->context);
    }
    return 0;
}

// sub_1406b5c30  name: Actor::DoGetUseVelocityObstacles  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0x12 of the base at +C0; CommonLib: Unk_12)
unsigned int Actor::DoGetUseVelocityObstacles_1406b5c30() {
    SKD_FN(1406b5c30);
    ActorState* self /* src: GUESS (medium) */ = (ActorState*)(void*)this;
    bool ok;  // src: GUESS (low)
    try {
        PlayerCharacter* expected = (PlayerCharacter*)(*(void**)&g_pPlayer);  // src: GUESS (low)
        Actor* obj = 0;                  // src: GUESS (medium)
        // Object lookup is done on the Actor base, which sits 0xC0 bytes before this subobject.
        ok = Actor_GetMountedBy((Actor*)((char*)self - 0xC0), &obj) && obj == (void*)expected;  // src: GUESS (low)
        if (obj) {
            BSHandleRefObject* handleRef = &static_cast<BSHandleRefObject&>(*obj);  // src: GUESS (medium)
            // Drop the reference; the handle's destructor runs when the count reaches zero.
            if (((unsigned)(_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1) & 0x3ff) == 0)
                handleRef->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
    } catch (...) {
        throw;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1406b5ee0  name: Actor::CalcEquippedWeight  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406b5ee0: if sub_14022b2c0(a1) yields an object, store sub_14023bd30(obj, a1) into a1+0x200 as float; else store 0.0f.
void Actor::CalcEquippedWeight() {
    SKD_FN(1406b5ee0);
    InventoryChanges* weightObj = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)this);  // src: GUESS (medium) (object returned by lookup on this)
    if (weightObj) {
        float weight = weightObj->GetEquippedWeight(this);  // src: GUESS (medium) (weight computed from the object)
        this->equippedWeight = weight;
    } else {
        this->equippedWeight = 0.0f;  // no object: weight is zero
    }
}

// sub_1406b60d0  name: Actor::SetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x3: bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override)
// sub_1406b60d0: conditional ProcessCallbackAdapter dispatch on a1, then forward to a1->+0xC0 handler.
char Actor::SetAnimationGraphManagerImpl(char** animGraphMgrPtr /* src: GUESS (high) */) {
    SKD_FN(1406b60d0);
    char* animHolder /* src: GUESS (medium) */ = (char*)this;
    try {
        // Holder sits at +0x38 inside Actor (IAnimationGraphManagerHolder vtable slot).
        BSAnimationGraphManager* animGraphManager = (BSAnimationGraphManager*)(*animGraphMgrPtr);  // src: GUESS (medium)
        if (animGraphManager && (!pSaveLoadGame || !((pSaveLoadGame->globalFlags >> 1) & 1))) {
            void* dispatchArgs[4];  // src: GUESS (low)
            dispatchArgs[0] = ProcessCallbackAdapter_vftable;
            Actor* actor = (Actor*)(animHolder - 0x38);  // src: GUESS (medium)
            dispatchArgs[1] = actor;
            Opaque_1406b60d0_callbackAdapter* callbackAdapter = (Opaque_1406b60d0_callbackAdapter*)GetEmptyUserEvent();  // src: GUESS (low)
            BGSAnimationSystemUtils_DemandAnimationSet(callbackAdapter, animGraphManager, 0, dispatchArgs);  // src: GUESS (low)
            int callbackEvent = 0x43;  // src: GUESS (low)
            Actor_SendAnimationEvent_da9b0(actor, &callbackEvent, *animGraphMgrPtr, 1, dispatchArgs);  // src: GUESS (low)
        }
        AIProcess* handler = (AIProcess*)((Struct_1406b60d0_animHolder*)animHolder)->currentProcess;  // src: GUESS (medium)
        if (handler)
            return AIProcess_SetAnimationGraphManager(handler, animGraphMgrPtr);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1406b61c0  name: Actor::GetGraphVariableImpl3  // src: COMMONLIB (vtable slot 0x12: virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const)
// sub_1406b61c0: if this->+0xC0 is non-null, resolve it via sub_1407219f0 and return sub_140bec140(result, a2, a3).
bool Actor::GetGraphVariableImpl3_1406b61c0(void* variableName /* src: GUESS (medium) */, void* outValue /* src: GUESS (low) */) {
    SKD_FN(1406b61c0);
    // `this` is the IAnimationGraphManagerHolder sub-object at +0x38 (retail: Actor's vtable for IAnimationGraphManagerHolder, slot 0x12); the object is `outer`
    Actor* outer = reinterpret_cast<Actor*>(reinterpret_cast<char*>(this) - 0x38);
    bool hasValue = false;  // src: GUESS (low)
    // Slot 0xC0 is named __vftable_ActorState_ in the header, but this code reads it as a plain holder pointer.
    AIProcess* graphHolder = outer->currentProcess;  // src: GUESS (low)
    if (graphHolder) {
        void* resolved = AIProcess_GetVariableCache(graphHolder);  // src: GUESS (low)
        if (resolved) {
            if (sub_140bec140(resolved, variableName, outValue))
                return true;
        }
    }
    return hasValue;  // src: GUESS (low)
}

// sub_1406b6220  name: Actor::GetGraphVariableImpl2  // src: COMMONLIB (vtable slot 0x11: virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const)
bool Actor::GetGraphVariableImpl2(void* variableName /* src: GUESS (medium) */, Opaque_1406b6220_outValue* outValue /* src: GUESS (medium) */) {
    SKD_FN(1406b6220);
    // `this` is the IAnimationGraphManagerHolder sub-object at +0x38 (retail: Actor's vtable for IAnimationGraphManagerHolder, slot 0x11); the object is `outer`
    Actor* outer = reinterpret_cast<Actor*>(reinterpret_cast<char*>(this) - 0x38);
  bool found = false;  // src: GUESS (medium)
  // +0xC0 holds the actor-state subobject pointer
  AIProcess* state = outer->currentProcess;  // src: GUESS (low)
  if (state) {
    state = (AIProcess*)AIProcess_GetVariableCache(state);
    if (state) {
      if (BShkbAnimationGraph_GetGraphVariableInt_ec170(state, variableName, outValue))
        return true;
    }
  }
  return found;  // src: GUESS (low)
}

// sub_1406b6280  name: Actor::GetGraphVariableImpl1  // src: COMMONLIB (vtable slot 0x10: virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const)
// sub_1406b6280: if self->+0xC0 yields a non-null object via sub_1407219f0 and sub_140bec1a0 succeeds, return true.
bool Actor::GetGraphVariableImpl1(void* variableName /* src: GUESS (high) */, void* outValue /* src: GUESS (high) */) {
    SKD_FN(1406b6280);
  AIProcess* graphObj = (AIProcess*)*(void**)&static_cast<ActorState&>(*this);  // src: GUESS (low)
  if (graphObj) {
    graphObj = (AIProcess*)AIProcess_GetVariableCache(graphObj);
    if (graphObj) {
      if (sub_140bec1a0(graphObj, variableName, outValue))
        return true;
    }
  }
  return false;
}

// sub_1406b6300  name: Actor::ModifyAnimationUpdateData  // src: COMMONLIB (vtable slot 0x79: void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data) override)
// sub_1406b6300: populates an actor/reference state descriptor struct at rdx from the object at rcx
void Actor::ModifyAnimationUpdateData(BSAnimationUpdateData* desc__p /* src: GUESS (low) */) {
    SKD_FN(1406b6300);
    BSAnimationUpdateData* desc = (BSAnimationUpdateData*)desc__p;
    if (Actor_ModifyAnimationUpdateData_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Actor_ModifyAnimationUpdateData_guard);
        if (Actor_ModifyAnimationUpdateData_guard == -1) {
            Actor_ModifyAnimationUpdateData_static_float = fMaxFrameCounterDifferenceToConsiderVisible_Animation;
            crt_Init_thread_footer(&Actor_ModifyAnimationUpdateData_guard);
        }
    }

    NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium) (result of Get3D2 slot)
    bool hidden;  // src: GUESS (low)
    if (node3D && (test_bit(this->race->data.flags, 7) || !test_bit(node3D->flags, 20))) {
        hidden = true;
    } else {
        hidden = false;
    }
    desc->unk2C = hidden;

    if (!hidden) {
        bool recentlyUpdated = false;  // src: GUESS (low)
        AIProcess* p = this->currentProcess;  // src: GUESS (low) (process pointer passed to shader lookup)
        if (p) {
            BSShaderProperty* shaderProp = AIProcess_GetLightingShaderProperty(p);  // src: GUESS (medium) (returned shader property)
            if (shaderProp) {
                uint32_t diff = g_BSGraphics_Renderer_End_count - shaderProp->lastAccumulatedFrameCount;  // src: GUESS (medium) (frame age delta)
                recentlyUpdated = Actor_ModifyAnimationUpdateData_static_float > (float)(int64_t)diff;
            }
        }
        desc->unk2C = recentlyUpdated;
    }

    (*(char**)&desc->refr) = (char*)this;
    *(void (**)(void))((Struct_1406b6300_desc_2*)desc)->updateCallback = sub_1406b2320;
    (*(char**)&desc->optionalEyePosition) = Main_WorldRootCamera() ? (Main_WorldRootCamera() + 0xA0) : nullptr;
    (*(char**)&desc->updateFunctor) = (char*)&(*(void**)&static_cast<IPostAnimationChannelUpdateFunctor&>(*this));
    desc->unk2D = bUseSPUGenerate_Animation != 0 && !this->ShouldBeRagdolled();

    bool flag2A;  // src: GUESS (low)
    uint32_t flags = this->boolFlags;  // src: GUESS (medium) (copy of boolFlags)
    if ((*(unsigned char*)&desc->forceUpdate) != 0 || test_bit(flags, 17) || test_bit(flags, 29)) {
        flag2A = true;
    } else {
        BGSDefaultObjectManager_func();
        Struct_1406b6300_defaults* defaults = (Struct_1406b6300_defaults*)BGSDefaultObjectManager_func();  // src: GUESS (low) (default object manager block)
        BGSKeyword* keywordForm = (BGSKeyword*)(defaults->hasKeyword ? defaults->keyword : nullptr);  // src: GUESS (low)
        if (this->HasKeywordHelper(keywordForm) &&
            (this->actorState1.lifeState & 0xF0000000u) == 0x90000000u) {
            flag2A = true;
        } else {
            flag2A = false;
        }
    }
    *(bool*)&(*(unsigned char*)&desc->forceUpdate) = flag2A;

    desc->flags = 0;
    if (this->ShouldBeRagdolled()) {
        desc->flags = 0xFFFF;
    } else if ((this->actorState1.lifeState & 0x3C000u) == 0xC000u) {
        desc->flags = iMinBonesToGenerateWhileSitting_Animation;
    } else if (test_bit(this->boolFlags, 23)) {
        desc->flags = 3;
    }

    this->boolFlags &= ~0x20000u;
    (*(char*)&desc->unk2B) = sub_1406b13d0(this);

    unsigned keyBuf;  // src: GUESS (low)
    Struct_14054f690* strTable = (Struct_14054f690*)BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (low)
    unsigned* keyPtr = this->GetHandle(&keyBuf);  // src: GUESS (low)
    if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene((char*)strTable, (int*)keyPtr) && !Actor_IsOnHorse(this)) {
        desc->unk2E = true;
    } else {
        desc->unk2E = false;
    }
}

// sub_1406b65c0  name: Actor::ShouldPerformRevert  // src: COMMONLIB (vtable slot 0x7c: bool ShouldPerformRevert() const override)
// sub_1406b65c0: returns true unless both sub_1402e3c90(self) and sub_140687c20(self) return nonzero.
bool Actor::ShouldPerformRevert() {
    SKD_FN(1406b65c0);
    if (!TESObjectREFR_GetEditorDead(this))
        return true;
    if (!this->ShouldBeRagdolled())
        return true;
    return false;
}

// sub_1406b6600  name: Actor::PopulateGraphProjectsToLoad  // src: COMMONLIB (vtable slot 0x72: bool PopulateGraphProjectsToLoad(void) const override)
// Resolves a virtual-dispatch record, allocates a 0x118-byte scrap-array slot on a3 and initializes it from the lookup result.
char Actor::PopulateGraphProjectsToLoad(BSFadeNode* arg2 /* src: GUESS (low) */, char* scrapArray__p /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* scrapArray = (clib::BSScrapArray<void>*)scrapArray__p;
    SKD_FN(1406b6600);
    TESNPC* objectRef = (TESNPC*)this->data.objectReference;  // src: GUESS (medium)
    char* raceTable;  // src: GUESS (medium)
    if (objectRef)
        raceTable = (char*)objectRef->race;
    else
        raceTable = (char*)this->race;
    if (!raceTable)
        return 0;
    int slotIndex = TESActorBase_GetSex(objectRef);  // src: GUESS (low)
    TESActorBase* flagsRef = (TESActorBase*)this->data.objectReference;  // src: GUESS (medium)
    // Flag bit 0x80000 on the reference inverts the lookup index.
    if (flagsRef && (flagsRef->actorData.actorBaseFlags & 0x80000))
        slotIndex = (slotIndex == 0);
    TESModel* tableEntry = (TESModel*)&((Struct_Actor_race_el*)raceTable)[(slotIndex + 4LL * slotIndex + 0x3D)];  // src: GUESS (low)
    char* nameStr = (char*)tableEntry->GetModel();  // src: GUESS (medium)
    if (!nameStr || !*nameStr)
        return 0;
    void* allocArgs[2];  // src: GUESS (low)
    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocArgs[1] = scrapArray;
    unsigned allocIndex = BSTArrayBase_AddUninitialized(&scrapArray->size, (IAllocatorFunctor*)allocArgs, scrapArray->capacity, 0x118);  // src: GUESS (low)
    allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (allocIndex != 0xFFFFFFFFu) {
        // 0xFFFFFFFF means the scrap array could not grow; nothing to initialize.
        Struct_1406b6600_scrapSlot* scrapSlot = &((Struct_1406b6600_scrapSlot*)scrapArray->data)[allocIndex];  // src: GUESS (medium)
        scrapSlot->unk108 = 0;
        scrapSlot->unk110 = 0;
        BSString_Assign_9ebc0((char*)scrapSlot, nameStr, 0);
    }
    return 1;
}

// sub_1406bc4e0  name: Actor::~Actor  // src: COMMONLIB (vtable slot 0x0: ~Actor() override)
Actor* Actor::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1406bc4e0);
    (*(void**)this) = Actor_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = Actor_vftable_BSHandleRefObject;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = Actor_vftable_BSTEventSink;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = Actor_vftable_IAnimationGraphManagerHolder;
    *(void**)&static_cast<MagicTarget&>(*this) = Actor_vftable_MagicTarget;
    *(void**)&static_cast<ActorValueOwner&>(*this) = Actor_vftable_ActorValueOwner;
    *(void**)&static_cast<ActorState&>(*this) = Actor_vftable_ActorState;
    *(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this) = Actor_vftable_BSTEventSink_2;
    (*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this)) = Actor_vftable_BSTEventSink_3;
    (*(void**)&static_cast<IPostAnimationChannelUpdateFunctor&>(*this)) = Actor_vftable_IPostAnimationChannelUpdateFunctor;
    if (!*((char*)&this->preDestroyed))
        this->Actor::Predestroy();
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->physicsLock);
    volatile long* bipedRefCount = (volatile long*)this->biped;  // src: GUESS (medium) biped refcount
    if (bipedRefCount && _InterlockedExchangeAdd(bipedRefCount, -1) == 1) {
        BipedAnim_dtor((char*)bipedRefCount);
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void*)(bipedRefCount), 0x2778);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    sub_1406e2bc0(&this->avStorage);
    SpellItem** ownedData = (*(int*)&this->addedSpells >= 0) ? (SpellItem**)this->addedSpells.data : (SpellItem**)&this->addedSpells.data;  // src: GUESS (low) owned buffer or inline storage (BSTSmallArray<SpellItem*>)
    if (ownedData) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->addedSpells);
        this->addedSpells.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
    MovementControllerNPC* movementController = this->movementController;
    if (movementController && _InterlockedExchangeAdd((volatile long*)(&movementController->_refCount), -1) == 1)
        ((void (*)(void*, int))(*(MovementControllerNPC_vtbl**)(movementController))->__vecDelDtor)(movementController, 1);
    IPostAnimationChannelUpdateFunctor_dtor_c1b00(&(*(void**)&static_cast<IPostAnimationChannelUpdateFunctor&>(*this)));
    (*(void**)&static_cast<BSTEventSinkT<bhkCharacterMoveFinishEvent>&>(*this)) = BSTEventSink_bhkCharacterMoveFinishEvent_vftable;
    *(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this) = BSTEventSink_BSTransformDeltaEvent_vftable;
    *(void**)&static_cast<ActorState&>(*this) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0((void**)&static_cast<ActorState&>(*this));
    *(void**)&static_cast<ActorValueOwner&>(*this) = ActorValueOwner_vftable;
    MagicTarget_dtor_d0d60(&static_cast<MagicTarget&>(*this));
    this->TESObjectREFR::Destruct();
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x2b8);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    return this;
}

// sub_1406bdb10  name: Actor::BuildCharacterControllerInfo  // src: GUESS (confidence: medium) (fills outData from actor location scaled to Havok units, race flags, scale, then calls RebuildShapes)
void* Actor::BuildCharacterControllerInfo(char* outData__p /* src: GUESS (low) */) {
    bhkCharacterControllerCinfo* outData = (bhkCharacterControllerCinfo*)outData__p;
    SKD_FN(1406bdb10);
    TESRace* race = this->race;
    NiNode* refObj = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
    volatile long* handle = (volatile long*)refObj;  // src: GUESS (medium)
    volatile long* handleOwned = (volatile long*)refObj;  // src: GUESS (medium)
    if (refObj) {
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
        handle = handleOwned;
    }
    Struct_1406bdb10_loadedData* loadedData = (Struct_1406bdb10_loadedData*)this->loadedData;
    if (loadedData) {
        if (loadedData->entryCount) {
            Struct_1406bdb10_refData* refData = (Struct_1406bdb10_refData*)*(char**)(loadedData->entries);  // src: GUESS (low)
            if (refData) {
                if (((((refData->flags) & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) != 0
                    || (handle = (volatile long*)refData->sceneNode, ((volatile long*)refObj) == handle)) {
                    handle = handleOwned;
                    goto done;
                }
                if (handle)
                    _InterlockedIncrement(handle + 2);
                handleOwned = handle;
                if (refObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        ((NiRefObject*)refObj)->DeleteThis();
                    handle = handleOwned;
                    goto done;
                }
            }
        }
    }
done:
    *(volatile long**)&outData->object = handle;
    float havokPos[4];  // src: GUESS (medium)
    havokPos[0] = this->data.location.x * 0.0142875f;
    havokPos[1] = this->data.location.y * 0.0142875f;
    havokPos[2] = this->data.location.z * 0.0142875f;
    havokPos[3] = 0.0f;
    outData->SetPositionImpl(havokPos);
    *(float*)&outData->acrobatics = this->GetAcrobatics();
    BGSKeyword* keyword = 0;  // src: GUESS (medium)
    ((Struct_1406bdb10_outData*)outData)->isNotPlayer = ((char*)this) != ((char*)TESObjectREFR_pPlayerRefr);
    Struct_1406acb90_defaultObjMgr* objManager = (Struct_1406acb90_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (high)
    if (objManager->isKeywordSet)
        keyword = (BGSKeyword*)objManager->npcKeyword;
    unsigned char hasKeyword = this->HasKeywordHelper(keyword);  // src: GUESS (medium)
    float scale;  // src: GUESS (high)
    if (!hasKeyword || this->IsChild())
        scale = this->GetScale();
    else
        scale = 1.0f;
    *(float*)&outData->scale = scale;
    bool keywordAndChild = hasKeyword && this->IsChild();  // src: GUESS (low)
    outData->keepScaledCharacterStep = keywordAndChild;
    if (race) {
        if ((race->data.flags >> 3) & 1)
            *(unsigned int*)&outData->controllerFlags |= 0x2000000u;
        else
            *(unsigned int*)&outData->controllerFlags &= ~0x2000000u;
        unsigned flags = outData->controllerFlags;  // src: GUESS (medium)
        unsigned newFlags;  // src: GUESS (medium)
        if ((race->data.flags >> 4) & 1)
            newFlags = flags | 0x4000000u;
        else
            newFlags = flags & 0xFBFFFFFFu;
        outData->controllerFlags = newFlags;
    }
    bhkCharacterControllerCinfo_Init((char*)outData);
    NiNode* refPtr = TESObjectREFR_Get3D2(this);  // src: GUESS (low)
    if (refPtr) {
        NiNode* refCopy = TESObjectREFR_Get3D2(this);  // src: GUESS (low)
        char tmpOut;  // src: GUESS (low)
        BSVisit_TraverseScenegraphObjects_b8b20(refCopy, &tmpOut);
    }
    if (handle) {
        if (_InterlockedExchangeAdd(handle + 2, -1) == 1)
            ((NiRefObject*)handleOwned)->DeleteThis();
    }
    return refPtr;  // src: GUESS (low)
}

// sub_1406bdda0  name: Actor::GetEquippedWeight  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; Actor::GetEquippedWeight: gives the cached weight of what is worn and adds it up again if the cache is negative; detection and speed depend on it)
// Lookup-table validated cached float at a1+0x200; recomputes via callbacks when negative.
float Actor::GetEquippedWeight() {
    SKD_FN(1406bdda0);
    unsigned cacheKey = this->cartHandle;  // src: GUESS (low)
    unsigned cacheIndex = cacheKey & 0xfffff;  // src: GUESS (medium)
    Struct_1406bdda0_handleEntry* cacheEntry = ARRAY_ELEMENT(Struct_1406bdda0_handleEntry, BSPointerHandleManager_5_HandleEntries, cacheIndex);  // src: GUESS (medium) handle-table entry (0x10 bytes; byte-offset form keeps retail's address order)
    if ((cacheEntry->handleBits & 0x4000000) && !((cacheKey ^ cacheEntry->handleBits) & 0x3f00000) &&
        (cacheEntry->refObject->_refCount >> 11) == cacheIndex)
        return 0.0f;
    if (Actor_IsOnHorse(this))
        return 0.0f;
    float weight = this->equippedWeight;  // src: GUESS (medium)
    float result = 0.0f;  // src: GUESS (medium)
    if (weight < 0.0f) {
        InventoryChanges* lookup = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)this);  // src: GUESS (low)
        if (lookup)
            result = lookup->GetEquippedWeight(this);
        this->equippedWeight = result;
        return result;
    }
    return weight;  // src: GUESS (low)
}

// sub_1406c45b0  name: Actor::RestoreHealth  // src: LE_MAP (?RestoreHealth@Actor@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 4.0)
void Actor::UpdateProcessDependentState(float delta /* src: GUESS (low) */) {
    SKD_FN(1406c45b0);
  char blocked = this->UpdateRegenDelay(0x18, delta);  // src: GUESS (low)
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  if (process != nullptr) {
    CachedValues* cachedValues = process->cachedValues;
    unsigned char flag;  // src: GUESS (low)
    if (cachedValues == 0) flag = 0;
    else flag = (unsigned char)(cachedValues->flags >> 0x15) & 1;  // bit 21 of the cached flags dword
    if (flag != 0 && blocked == 0) this->UpdateActorValueRegen(0x18, delta);  // src: GUESS (low)
  }
}

// sub_1406c4620  name: Actor::RestoreHealth  // src: FO4_PDB (?RestoreHealth@Actor@@QEAAXM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.8, 2.8 above the next one)
// sub_1406c4620 -- state-change dispatcher (id 0x1a): run the primary handler sub_1406c4c10; if it did
// not consume the event and the attached object's (this+0xf8 -> +0x50) flag bit 23 (+0x2c) is set,
// optionally consult the sub-check sub_1406e1530 / locked sub_1401573e0(0xa9), and finally invoke the
// fallback sub_1406c48b0 unless this is the special global actor with its +0x161 byte set.
void Actor::HandleStateChange(float delta /* src: GUESS (low) */) {
    SKD_FN(1406c4620);
  char handled = this->UpdateRegenDelay(0x1a, delta);  // src: GUESS (medium) primary handler result
  AIProcess* process = this->currentProcess;  // src: GUESS (medium) AIProcess of the actor
  if (process != 0) {
    CachedValues* attachedObj = process->cachedValues;  // src: GUESS (medium) object attached to process
    unsigned char flagBit = 0;  // src: GUESS (medium) bit 23 of the object flags
    if (attachedObj != 0) flagBit = (attachedObj->flags >> 0x17) & 1;
    if (flagBit != 0 && handled == 0) {
      if (((char (*)(void*, int))ActorState_DoGetMoveModeBits)(&static_cast<ActorState&>(*this), 0x100) != 0) {
        if (((this->boolFlags >> 1) & 1) != 0) return;
        char lockedResult;  // src: GUESS (medium) result of the locked check
        {
          LockG g((char*)&this->extraList._lock);  // src: GUESS (low) scope guard for the locked check
          lockedResult = BaseExtraList_HasExtra((BaseExtraList*)&this->extraList, 0xa9);
        }
        if (lockedResult == 0) return;
      }
      // Special global actor with +0x161 set skips the fallback.
      if (((char*)this) != TESObjectREFR_pPlayerRefr || ((PlayerCamera*)PlayerCamera_pInstance)->bowZoomedIn == 0)
        this->UpdateActorValueRegen(0x1a, delta);
    }
  }
}

// sub_1406c4730  name: Actor::HandleAIProcessEvent  // src: GUESS (confidence: low) (dispatches event 0x19 to a handler, then falls back if unhandled and process-attached flag bit 22 is)
// sub_1406c4730 -- like sub_1406c4620 but for event 0x19 with the bit-22 flag, no secondary checks:
// run sub_1406c4c10((Actor*)this, 0x19, a); if unhandled and the attached object's flag bit is set call the
// fallback sub_1406c48b0.
void Actor::HandleAIProcessEvent(float a) {
    SKD_FN(1406c4730);
  char handled = this->UpdateRegenDelay(0x19, a);  // src: GUESS (medium) nonzero when the event was handled
  AIProcess* process = this->currentProcess;  // src: GUESS (medium) AI process of the actor
  if (process != 0) {
    CachedValues* attached = process->cachedValues;  // src: GUESS (low) object attached to the process
    unsigned char flagBit = 0;  // src: GUESS (medium) bit 22 of attached object's flags
    if (attached != 0) flagBit = (attached->flags >> 0x16) & 1;
    if (flagBit != 0 && handled == 0)
      this->UpdateActorValueRegen(0x19, a);
  }
}

// sub_1406c4e20  name: Actor::GetPermanentActorValue  // src: COMMONLIB (vtable slot 0x2: virtual float GetPermanentActorValue(ActorValue a_akValue) const)
// sub_1406c4e20: flag-gated lookup with fallback to sub_1406c62e0 and optional sub_140738d90 notify.
float Actor::GetPermanentActorValue_1406c4e20(int actorValue /* src: GUESS (high) */) {
    SKD_FN(1406c4e20);
    float outValue = 0.0f;  // src: GUESS (medium) value read from the flag-gated lookup
    char notifyFlag;        // src: GUESS (medium) set when the notify path is armed
    Struct_1406c4e20_refObj* refObj;           // src: GUESS (low) object at Actor+0x40
    if (((((Struct_1406c4e20_actorValue*)(((char**)((Struct_1406c4e20_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues)[(long long)actorValue]))->flags >> 19) & 1)
        && (refObj = (Struct_1406c4e20_refObj*)(*(char**)&this->data.objectReference)) != 0
        && refObj->classData) {
        notifyFlag = 1;
        outValue = 0.0f;
        if (sub_140738d60((char*)refObj->classData, actorValue, (unsigned int*)&outValue))  // src: GUESS (low)
            return outValue;  // src: GUESS (low)
    } else {
        notifyFlag = 0;
        outValue = 0.0f;
    }
    // Fallback: base value from the ActorValueOwner subobject at +0xB8 (cf. sub_1406c62e0 = Actor::GetUncachedPermanentActorValue).
    float baseValue = Actor_GetUncachedPermanentActorValue((char*)this - 0xB8, actorValue);  // src: GUESS (low)
    if (notifyFlag)
        sub_140738d90(((Struct_TESNPC_faceNPC*)this->data.objectReference)->unk50, (char*)(unsigned long long)(unsigned int)actorValue, baseValue);  // src: GUESS (low)
    return baseValue;  // src: GUESS (low)
}

// sub_1406c4ef0  name: Actor::GetBaseActorValue  // src: COMMONLIB (vtable slot 0x3: virtual float GetBaseActorValue(ActorValue a_akValue) const)
// sub_1406c4ef0: compute and cache actor value float
float Actor::GetBaseActorValue_1406c4ef0(int actorValue /* src: GUESS (high) */) {
    SKD_FN(1406c4ef0);
    Actor* self /* src: GUESS (high) */ = (Actor*)this;
    intptr_t idx = actorValue;  // src: GUESS (medium) actor value index
    unsigned char** cache = (unsigned char**)&self->movementController;  // src: GUESS (low) cache slot at +0x150
    float val = 0.0f;  // src: GUESS (medium) cached result

    // Cached value first, then the fallback lookup
    if (ActorValueStorage_GetBaseValueAt(cache, idx, &val) || sub_1404434d0(idx, &val))
        return val;

    ActorValueOwner* subObj = (ActorValueOwner*)(((Struct_1406c4ef0_self_b*)self)[-1].unk00 + 0xE8);  // src: GUESS (low) sub-object holding the base getter
    float baseVal = subObj->GetActorValue((unsigned int)idx);  // src: GUESS (medium) base value

    Struct_1406c4ef0_avInfo* avInfo = (Struct_1406c4ef0_avInfo*)((char**)((Struct_1406c4ef0_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues)[idx];  // src: GUESS (medium) actor value info record
    unsigned int flags = avInfo->flags;  // src: GUESS (medium) info flags

    if (test_bit_1406c4ef0(flags, 11) || ((char*)self - 0xB8) == ((char*)TESObjectREFR_pPlayerRefr) || test_bit_1406c4ef0(flags, 7)) {
        if ((char*)self - 0xB8 == 0)
            self = 0;
        if (ActorValueOwner_GetValueByIndex((long long)self, idx, &val)) {
            Struct_1406c4ef0_avInfo* avInfo2 = (Struct_1406c4ef0_avInfo*)((char**)((Struct_1406c4ef0_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues)[idx];  // src: GUESS (medium) actor value info record
            unsigned int flags2 = avInfo2->flags;  // src: GUESS (medium) info flags
            if (test_bit_1406c4ef0(flags2, 6)) {
                val = val + baseVal;
            }
        } else {
            val = baseVal;
        }
    } else {
        val = baseVal;
    }

    // Only cache when the global flag bit 1 is clear
    unsigned int gFlags = pSaveLoadGame->globalFlags;  // src: GUESS (low) global settings flags
    if (!test_bit_1406c4ef0(gFlags, 1)) {
        ActorValueMap_SetValue(cache, idx, val);
    }
    return val;
}

// sub_1406c5030  name: Actor::SetBaseActorValue  // src: COMMONLIB (vtable slot 0x4: virtual void SetBaseActorValue(ActorValue a_akValue, float a_value))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406c5030: if idx != -1, adjust self-relative state via helpers; conditionally dispatch on delta.
long long Actor::SetBaseActorValue(unsigned int actorValue /* src: GUESS (medium) */, float newValue /* src: GUESS (medium) */) {
    SKD_FN(1406c5030);
    char* actor = (char*)this;
    if (actorValue == 0xFFFFFFFFu)
        return 0;
    Actor* self = (Actor*)(actor - 0xB8);
    float r = ((float (*)(void*))(*(Actor_vtbl**)actor)->InitializeDataComponent)(actor);
    float baseValue = 0.0f;
    ((void (*)(char* self, int idx, float* out))ActorValueStorage_GetBaseValueAt)((char*)&self->avStorage, actorValue, &baseValue);
    ((void (*)(char* self, int idx, float v))ActorValueMap_SetValue)((char*)&self->avStorage, actorValue, newValue);
    float valueDelta = newValue - baseValue;
    Actor_GetLocalModifiers(self, actorValue);
    if (valueDelta != 0.0f) {
        Actor_OnActorValueModified(self, actorValue, r, valueDelta, nullptr);
    }
    return 0;
}

// sub_1406c5100  name: Actor::ModBaseActorValue  // src: COMMONLIB (vtable slot 0x5: virtual void ModBaseActorValue(ActorValue a_akValue, float a_value))
// adjusts a value on a sub-object and, if it changed, forwards the old value and delta
void Actor::ModBaseActorValue_1406c5100(int idx /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c5100);
    char* thisAdj /* src: GUESS (medium) */ = (char*)this;
    // thisAdj is the ActorValueOwner subobject at Actor+0xB8 (see __vftable_ActorValueOwner_)
    Character* self /* src: GUESS (high) */ = (Character*)(thisAdj - 0xB8);
    // slot 1 of the subobject vtable returns the current value
    float curValue /* src: GUESS (medium) */ = ((ActorValueOwner*)thisAdj)->GetActorValue(idx);
    float oldValue /* src: GUESS (medium) */ = 0.0f;
    ((void (*)(char* obj, int idx, float* out))ActorValueStorage_GetBaseValueAt)((char*)&self->avStorage, idx, &oldValue);
    float newValue /* src: GUESS (medium) */ = oldValue + delta;
    ((void (*)(char* obj, int idx, float v))ActorValueMap_SetValue)((char*)&self->avStorage, idx, newValue);
    float change /* src: GUESS (medium) */ = newValue - oldValue;
    Actor_GetLocalModifiers(self, idx);
    if (change != 0.0f)
        Actor_OnActorValueModified(self, idx, curValue, change, 0);
}

// sub_1406c51f0  name: Actor::ModActorValue  // src: COMMONLIB (vtable slot 0x6: virtual void ModActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value))
// sub_1406c51f0: thunk, adjusts self by -0xB8 and forwards to sub_1406c5220 with p5=0
// self points at the ActorValueOwner subobject (Actor+0xB8); -0xB8 recovers the Actor.
void Actor::ModActorValue_1406c51f0(int actorValueIdx /* src: GUESS (low) */, int modifierType /* src: GUESS (low) */, float amount /* src: GUESS (medium) */) {
    SKD_FN(1406c51f0);
    ActorValueOwner* self /* src: GUESS (high) */ = (ActorValueOwner*)(void*)this;
    Actor_ModActorValue_c5220((Actor*)((char*)self - 0xB8), actorValueIdx, modifierType, amount, 0);
}

// sub_1406c63f0  name: Actor::CheckClampDamageModifier  // src: COMMONLIB (vtable slot 0x127: virtual float CheckClampDamageModifier(ActorValue a_av, float a_delta))
// sub_1406c63f0: clamp/adjust float value based on vtable lookups and table flag bit 5 (size 286).
float Actor::CheckClampDamageModifier(int actorValue /* src: GUESS (medium) */, float delta /* src: GUESS (high) */) {
    SKD_FN(1406c63f0);
    float result = delta;  // src: GUESS (medium)
    if (delta < 0.0f) {
        Struct_1406c4ef0_avInfo* avInfo = (Struct_1406c4ef0_avInfo*)((char**)((Struct_1406c63f0_g_ActorValueList_ctor_pTable_h*)(*(void**)&g_ActorValueList_ctor_pTable))->actorValueInfos)[(long long)actorValue];  // src: GUESS (medium)
        if (((avInfo->flags) >> 5) & 1) {
            // ActorValueOwner sub-object lives at +0xB8 (__vftable_ActorValueOwner_)
            float baseValue = static_cast<ActorValueOwner&>(*this).GetPermanentActorValue(actorValue);  // src: GUESS (medium)
            float partial = baseValue + this->GetActorValueModifier(1, actorValue);  // src: GUESS (low)
            float total = this->GetActorValueModifier(2, actorValue) + partial;  // src: GUESS (low)
            if (total < -delta)
                result = -total;
        }
    }
    if (Actor_GetEssential(this, true) && actorValue == 0x18 && delta < 0.0f) {
        float cachedValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0x18);  // src: GUESS (medium)
        if (cachedValue + delta < fEssentialNPCMinimumHealth) {
            if (cachedValue <= fEssentialNPCMinimumHealth) {
                return kFloat_Neg0p001;
            } else {
                float excess = cachedValue - fEssentialNPCMinimumHealth;  // src: GUESS (low)
                return -excess;
            }
        }
    }
    return result;
}

// sub_1406c6cb0  name: Actor::UpdateHeldWardSpells  // src: GUESS (confidence: low) (scans four caster slots at +0x1A8, interrupts kind-2 casts, then calls a ward vfunc)
// Held-ward spell refresh: scans 4 slots at +0x1A8, then either dispatches a visitor (a4<0) or calls the vfunc/refresh tail.
double Actor::UpdateHeldWardSpells(unsigned int kind /* src: GUESS (medium) */, float timer /* src: GUESS (low) */, float delta /* src: GUESS (low) */) {
    SKD_FN(1406c6cb0);
    double retVal = 0.0;  // src: GUESS (high)
    if (timer <= 0.0f || (float)(timer + delta) > 0.0f) {
        if (delta < 0.0f) {
            HoldWardVisitor visitor;  // src: GUESS (medium)
            visitor.vt = HoldWardSpellsActiveEffectVisitor_vftable;
            MagicTarget_VisitEffects(&static_cast<MagicTarget&>(*this), &visitor);
        }
    } else {
        MagicCaster** slot = (MagicCaster**)&this->magicCasters[0];  // src: GUESS (medium)
        s64 n = 4;  // src: GUESS (medium)
        do {
            MagicCaster* obj = *slot;  // src: GUESS (medium)
            if (obj) {
                MagicItem* sp = obj->currentSpell;  // src: GUESS (medium)
                if (sp) {
                    unsigned int spellKind = ((unsigned int (*)(char*))(*(const MagicItem_vtbl**)(sp))->GetCastingType)((char*)sp);  // src: GUESS (medium)
                    if (spellKind == 2) {
                        if (sub_140151630((void*)obj->currentSpell, spellKind + 0x3d))
                            obj->InterruptCast(false);
                    }
                }
            }
            ++slot;
            --n;
        } while (n);
        char* wardObj = *(char**)&static_cast<ActorValueOwner&>(*this);  // src: GUESS (low)
        *(float*)&retVal = this->GetActorValueModifier(2, kind);  // src: GUESS (low)
        // retail: xorps xmm0,[sign mask]; movaps xmm3,xmm0 (fourth argument = -sub_1406c5440 result)
        ((void (*)(char *, unsigned int, unsigned int, float))((const ActorValueOwner_vtbl*)wardObj)->ModActorValue)((char*)&static_cast<ActorValueOwner&>(*this), 2, kind, -*(float*)&retVal);
        sub_1406d84f0((char*)this, false);
    }
    return retVal;  // src: GUESS (low)
}

// sub_1406c80b0  name: Actor::GetAttackReach  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406c80b0 -- speed multiplier: base = DAT_1420a57b0 if (self+0xc8 & 0xf0000000) == 0x60000000 else (sub_14041f5c0(rec->+0x174) when the
// record (first slot of sub_140720660(self->+0xf8, 0)) exists, else sub_1406874a0(self)); r = base * sub_1402e6f30((TESObjectREFR*)self); *= DAT_1420a5678 for the player in mode 4.
float Actor::GetAttackReach() {
    SKD_FN(1406c80b0);
  InventoryEntryData* slot;  // src: GUESS (medium) first slot returned by sub_140720660
  Struct_1406c80b0_record* record;  // src: GUESS (medium) weapon record read from the first slot
  // Record lookup falls back to 0 when the process or slot is missing.
  if ((long long)this->currentProcess == 0 || (slot = ((AIProcess*)*(long long*)&this->currentProcess)->GetCurrentWeapon(0)) == 0)
    record = 0;
  else
    record = (Struct_1406c80b0_record*)slot->object;
  float base;  // src: GUESS (medium) per-actor base reach
  if ((this->actorState1.lifeState & 0xf0000000) == 0x60000000) {
    base = fCombatBashReach;
  } else {
    if (record == 0)
      base = sub_1406874a0((long long)this);
    else
      base = ScaleFloatByGlobalFactor(record->reach);
  }
  float attackReach = base * this->GetScale();  // src: GUESS (medium) result of base * scale
  // Player gets an extra multiplier in mode 4.
  if (((long long)this) == ((long long)TESObjectREFR_pPlayerRefr) && VATS_pInstance->mode == 4) attackReach = attackReach * fVATSMeleeReachMult;
  return attackReach;  // src: GUESS (low)
}

// sub_1406c84c0  name: Actor::DetachArrow  // src: COMMONLIB (vtable slot 0xce: virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped))
// sub_1406c84c0: resolves a named arrow/attach node under a1+0xf8 and dispatches its update/visit callback.
void* Actor::DetachArrow(void* arrowName /* src: GUESS (medium) */) {
    SKD_FN(1406c84c0);
    void* lookupResult;  // src: GUESS (medium) (AIProcess lookup, reused as return value)
    TESAmmo* procData;      // src: GUESS (low) (dereferenced result of AIProcess lookup, read at +0x118)
    NiAVObject* attachNode;    // src: GUESS (low) (vtable dispatch target from sub_140721520)
    NiObjectNET* fixedStrings;  // src: GUESS (medium) (FixedStrings singleton, +0x180 used as key)
    Struct_1406c84c0_attachedObj* attachedObj;   // src: GUESS (medium) (object returned by attachNode vtable slot 0x150)
    int resultCode;      // src: GUESS (low) (return code from sub_14068ab20)
    const char* fallbackName;  // src: GUESS (low) (default name when formatted name is absent)
    const char* ownedName;     // src: GUESS (low) (formatted name to release after use)
    void* resolvedName;        // src: GUESS (low) (BSFixedString pointer from sub_140eb0f90)
    Struct_1406c84c0_arrowNode* arrowNode;     // src: GUESS (medium) (resolved arrow/attach node, flag +0x124 checked)
    struct { const char* a; int b; } strStorage = {};   // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    const char*& strData = strStorage.a;  // src: GUESS (low) (BSString data pointer)
    int& strLen = strStorage.b;           // src: GUESS (low) (BSString length/capacity)
    char fixedStr[16];                    // src: GUESS (medium) (BSFixedString scratch buffer)

    lookupResult = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
    if (!lookupResult)
        return lookupResult;  // src: GUESS (low)
    procData = (TESAmmo*)*(void**)lookupResult;
    attachNode = (NiAVObject*)AIProcess_GetQuiverBone_21520(this->currentProcess, arrowName);
    if (attachNode) {
        fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();
        attachedObj = (Struct_1406c84c0_attachedObj*)((void* (*)(void*, void*))(*(NiAVObject_vtbl**)attachNode)->GetObjectByName)(attachNode, ((Struct_1406c84c0_fixedStrings*)fixedStrings)->arrowNodeName);
        if (attachedObj) {
            if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) && !((unsigned int (*)())GetGlobal_4a4d0)()) {
                resultCode = Actor_GetAmmoCount(this, procData);
                if (resultCode == 1)
                    goto LABEL_14;
                if (resultCode <= iMaxArrowsInQuiver) {
                    strData = nullptr;
                    strLen = 0;
                    FormatString_27190(&strStorage, str_ArrowD, (void*)(unsigned)(resultCode - 1), nullptr);
                    fallbackName = str_Empty_19;
                    ownedName = strData;
                    if (strData)
                        fallbackName = strData;
                    resolvedName = BSFixedString_ctor_b0f90((char**)fixedStr, fallbackName);
                    attachedObj = (Struct_1406c84c0_attachedObj*)((void* (*)(void*, void*))(*(NiAVObject_vtbl**)attachNode)->GetObjectByName)(attachNode, resolvedName);
                    BSFixedString_Release((clib::BSFixedString*)fixedStr);
                    if (ownedName) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate((void*)ownedName, false);
                    }
                    goto LABEL_14;
                }
            }
        }
    }
    goto LABEL_16;

LABEL_14:
    if (attachedObj)
        attachedObj->nodeFlags &= ~1u;

LABEL_16:
    if ((procData->data_110.flags & 4) != 0)
        lookupResult = AIProcess_GetWeaponBone_21400(this->currentProcess, (long long*)arrowName);  // src: GUESS (low)
    else
        lookupResult = (void*)AIProcess_GetRightHandMagicNode(this->currentProcess, (char**)arrowName);  // src: GUESS (low)
    arrowNode = (Struct_1406c84c0_arrowNode*)lookupResult;
    if (lookupResult) {
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            if (arrowNode->childCount)
                TaskQueueInterface_QueueNodeRemoveAllChildren(((void*)TaskQueueInterface_pInstance), (NiNode*)arrowNode);
            return nullptr;
        } else {
            ((NiNode*)arrowNode)->DetachAllChildren();
            return nullptr;
        }
    }
    return lookupResult;  // src: GUESS (low)
}

// sub_1406c8a80  name: Actor::UseAmmo  // src: COMMONLIB (vtable slot 0xd2: virtual std::uint32_t UseAmmo(std::uint32_t a_shotCount))
// sub_1406c8a80: clamp-and-release helper on a1->[0xf8] object (virtual dispatch at +0x2b0/+0x688).
unsigned int Actor::UseAmmo(int shotCount /* src: GUESS (high) */) {
    SKD_FN(1406c8a80);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && process->GetCurrentWeapon(0) && AIProcess_GetBothHands(this->currentProcess)) {
        InventoryEntryData* equippedObj = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        unsigned int ammoCount = InventoryEntryData_GetCountDelta((char*)equippedObj);  // src: GUESS (medium)
        Struct_1406c8a80_owner* owner = (Struct_1406c8a80_owner*)*(char**)this->currentProcess->GetCurrentWeapon(0);  // src: GUESS (low)
        TESBoundObject* ammoHandle = (TESBoundObject*)(*(unsigned long long*)AIProcess_GetBothHands(this->currentProcess));  // src: GUESS (low)
        if ((void*)this != ((void*)g_pPlayer) &&
            (!owner ||
             ((owner->flags & 2) == 0 &&
              (owner->unk19E < 0 || ((this->boolBits >> 26) & 1) == 0)))) {
            return ammoCount;  // src: GUESS (low)
        }
        if (shotCount < 0)
            shotCount = (unsigned char)sub_1407245c0((char*)this->currentProcess);
        if (shotCount > (int)ammoCount)
            shotCount = ammoCount;
        ammoCount -= shotCount;
        InventoryEntryData* ammoData = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        InventoryEntryData_SetCountDelta((char*)ammoData, ammoCount);  // src: GUESS (low)
        InventoryEntryData* ammoRef = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
        char tmp[8];
        this->RemoveItem((unsigned int*)tmp, ammoRef->object, shotCount, 0, 0, 0, 0, 0);
        if (ammoCount)
            return ammoCount;  // src: GUESS (low)
        MuzzleFlashEntry* extraSlot = (MuzzleFlashEntry*)AIProcess_GetMuzzleFlash(this->currentProcess);  // src: GUESS (low)
        if (extraSlot)
            extraSlot->flags = 0;
        if (this->currentProcess->GetCurrentWeapon(0)) {
            InventoryEntryData* handlePtr = this->currentProcess->GetCurrentWeapon(0);  // src: GUESS (low)
            if (((unsigned char (*)(void*, unsigned long long))(*(const Actor_vtbl**)this)->ReloadWeapon)(this, (unsigned long long)handlePtr->object)) {
                InventoryEntryData* ammoInfo = AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (low)
                ammoCount = InventoryEntryData_GetCountDelta((char*)ammoInfo);  // src: GUESS (low)
                if (ammoCount)
                    return ammoCount;  // src: GUESS (low)
                goto tail;
            }
        }
        AIProcess_SetCurrentAmmo(this->currentProcess, 0);
    tail:
        ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, this, ammoHandle, 0, 1, 0, 1, 0, 1, 0, 0);
        CombatController* cachedRef = this->combatController;  // src: GUESS (low)
        if (cachedRef)
            cachedRef->CallState();
        return ammoCount;  // src: GUESS (low)
    }
    return 0;
}

// sub_1406c8d10  name: Actor::IsInCombatantFaction  // src: FO4_PDB (Actor::IsInCombatantFaction, Diaphora partial match (Local affinity, ratio 0.837), agrees with candidate rank 1)
// sub_1406c8d10 -- if this->+0xf8 and its +0x50 object has flag bit27 of +0x2c, return bit3 of its +0x28; else vfunc[0x698](this).
unsigned char Actor::IsInCombatantFaction() {
    SKD_FN(1406c8d10);
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  if (process) {
    CachedValues* cachedValues = process->cachedValues;  // src: GUESS (medium)
    if (cachedValues && (cachedValues->flags & 0x8000000u))
      return (cachedValues->booleanValues >> 3) & 1;
  }
  // vtbl slot 0x698/8 = 0xD3: CalculateCachedOwnerIsInCombatantFaction
  return this->CalculateCachedOwnerIsInCombatantFaction();
}

// sub_1406c8e80  name: Actor::CalculateCachedOwnerIsInCombatantFaction  // src: COMMONLIB (vtable slot 0xd3: virtual bool CalculateCachedOwnerIsInCombatantFaction() const)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406c8e80: queries a 128-inline scrap array on a resolved reference and updates state flags at +0xF8.
unsigned int Actor::CalculateCachedOwnerIsInCombatantFaction() {
    SKD_FN(1406c8e80);
    unsigned flags = 0;                       // src: GUESS (low)
    unsigned handleTmp = 0;                   // src: GUESS (low)
    bool result = false;                      // src: GUESS (medium) (any scrap item has bit 1 of +0x58 set)
    Actor* target = this;               // src: GUESS (medium) (object whose scrap list is queried)

    if ((this->boolBits >> 26) & 1) {
        target = g_pPlayer;
    } else if (((Struct_1406c8e80_this*)this)->isCommandedActor & 1) {
        unsigned* handleRef = Actor_GetCommandingActor(this, &handleTmp);  // src: GUESS (medium)
        Actor* resolved = nullptr;             // src: GUESS (medium) (resolved reference from handle)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleRef, (char**)&resolved);
        target = resolved;
        if (resolved) {
            BSHandleRefObject* rc = &static_cast<BSHandleRefObject&>(*resolved);       // src: GUESS (medium) (refcount block of the resolved ref)
            if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }

    if (target) {
        InlineArray128 scrapArray;            // src: GUESS (medium) (128-inline scrap array)
        target->IntegrateFactionArrays((unsigned*)&scrapArray.cap);

        char** itemArray = scrapArray.heap;          // src: GUESS (low)
        int cap = scrapArray.cap;             // src: GUESS (low)
        unsigned count = scrapArray.size;     // src: GUESS (medium) (element count)
        char** cur;                           // src: GUESS (low) (iterator)
        if (count) {
            cur = (char**)&scrapArray.heap;
            if (cap >= 0)
                cur = itemArray;
        } else {
            cur = nullptr;
        }

        while (true) {
            bool cont;                        // src: GUESS (low)
            if (result) {
                cont = false;
            } else {
                flags |= 1u;
                char** end;                   // src: GUESS (low) (one past last element)
                if (count) {
                    char** base = (char**)&scrapArray.heap;  // src: GUESS (low)
                    if (cap >= 0)
                        base = itemArray;
                    end = base + count;
                } else {
                    end = nullptr;
                }
                cont = (end != cur);
            }
            if (flags & 1u)
                flags &= ~1u;
            if (!cont)
                break;
            Struct_1406c8e80_item* item = (Struct_1406c8e80_item*)*cur++;              // src: GUESS (low) (scrap entry)
            result = ((item->flags >> 1) & 1) != 0;
        }

        AIProcess* process = this->currentProcess;  // src: GUESS (medium) (process pointer at +0xF8)
        if (process) {
            Actor* cachedOwner = (Actor*)*(char**)&process->cachedValues;  // src: GUESS (medium) (cached values block)
            if (cachedOwner) {
                if (result)
                    cachedOwner->_refCount |= 8u;
                else
                    cachedOwner->_refCount &= ~8u;
                *(unsigned*)&((CachedValues*)process->cachedValues)->flags |= 0x8000000u;
            }
        }
    }

    return (unsigned int)(bool)(result);
}

// sub_1406c9070  name: Actor::GetCombatGroup  // src: COMMONLIB (vtable slot 0xd4: virtual CombatGroup* GetCombatGroup() const)
// sub_1406c9070 -- return *(this->+0x160) or null.
unsigned long long Actor::GetCombatGroup() {
    SKD_FN(1406c9070);
  CombatController* p = this->combatController;
  return p ? (unsigned long long)p->combatGroup : 0;
}

// sub_1406c9340  name: Actor::CheckValidTarget  // src: COMMONLIB (vtable slot 0xd6: virtual bool CheckValidTarget(TESObjectREFR& a_target))
// Virtual-gated dispatch: if gate fails or sub-object flag set return true, else forward to sub_140818c50.
char Actor::CheckValidTarget(TESObjectREFR* target) {
    SKD_FN(1406c9340);
    if (!this->IsInCombat() || *((char*)&((CombatController*)this->combatController)->ignoringCombat))
        return 1;
    Struct_140818870* handler = (Struct_140818870*)(void *)this->GetCombatGroup();  // src: GUESS (low)
    if (handler)
        return CombatGroup_IsTarget_18c50((char*)handler, target);
    return 0;
}

// sub_1406c98f0  name: Actor::UpdateCombat  // src: COMMONLIB (vtable slot 0xe4: virtual void UpdateCombat())
// sub_1406c98f0: flag-gated actor state update under a TLS tag scope, refcounted release, tail call to sub_140675600.
int Actor::UpdateCombat() {
    SKD_FN(1406c98f0);
    char earlyResult;  // src: GUESS (medium) (returned when formFlags bit 21 is set)
    CombatController* combatCtrl;  // src: GUESS (medium) (this->combatController viewed as a byte pointer)
    unsigned* tagSlot;  // src: GUESS (medium) (TLS slot 0x768 used by TagScope_1406c98f0)
    char noTarget;  // src: GUESS (low) (result of sub_140561330, gates the tail)
    int stamp;  // src: GUESS (low) (dword read from combatCtrl+0x2C)
    AIProcess* process;  // src: GUESS (medium) (this->currentProcess)
    TESObjectREFR* refPtr;  // src: GUESS (medium) (ref out-param from sub_14018ff80)
    int handle;  // src: GUESS (low) (dword handle passed by address)
    alignas(8) char handleBuf[4];    // sub_1406ff0a0 callee stores a dword handle
    TESObjectREFR* outRef;  // src: GUESS (medium) (out-param of sub_14018ff80)

    earlyResult = this->formFlags >> 0x15;
    if (this->formFlags & 0x200000)
        return earlyResult;  // src: GUESS (low)

    combatCtrl = this->combatController;
    if (this->IsDead(true)
        || !this->currentProcess
        || (Actor_IsBeingRidden(this) && !Actor_QMountCanEnterCombat(this)))
        goto L27;

    if (!combatCtrl)
        goto Ltail;

    {
        tagSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (size_t)g_tls_index * 8) + 0x768);
        TagScope_1406c98f0 tg(tagSlot, 0x74);
        combatCtrl->CacheActorHandles();
        combatCtrl->UpdateCombatTarget();
        noTarget = sub_140561330((char*)combatCtrl) ? 1 : 0;
        if (!noTarget) {
            stamp = combatCtrl->targetHandle;
            handle = stamp;
            if ((this->actorState1.lifeState & 0x1E00000) != 0xC00000
                && (stamp != hPlayer || (((ControlMap*)ControlMap_pInstance)->enabledControls & 1))) {
                if (Actor_IsInSittingSleepingState(this, 1)
                    && this->IsInCombat()
                    && !combatCtrl->ignoringCombat
                    && (((this->actorState1.lifeState & 0x1C0000) - 0x100000) & 0xFFFBFFFF) != 0)
                {
                    this->InitiateGetUpPackage();
                }
                process = this->currentProcess;
                if (((CombatState*)combatCtrl->state)->isTargetVisible) {
                    if (*AIProcess_GetCurrentHeadTrackTarget(process, (unsigned*)handleBuf, 3) != stamp) {
                        outRef = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&handle, (long long*)(&outRef));
                        refPtr = outRef;
                        sub_1406fe6f0((char*)this->currentProcess, (char*)refPtr);
                        if (refPtr) {
                            BSHandleRefObject* obj = &static_cast<BSHandleRefObject&>(*refPtr);
                            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&refPtr->_refCount, -1) - 1) & 0x3FF) == 0)
                                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)obj)->DeleteThis)((char*)obj);
                        }
                    }
                } else {
                    sub_1406fe820((char*)process);
                }
                if ((int)this->Actor::GetProcessLevel())
                    CombatController_UpdateLow(combatCtrl);
                else
                    CombatController_Update((char*)combatCtrl);
            }
        }
        CombatController_UnCacheActorHandles((char*)combatCtrl);
    }
    if (!noTarget)
        goto Ltail;

L27:
    if (combatCtrl)
        sub_140668f20(((void*)TaskQueueInterface_pInstance), this);

Ltail:
    return Actor_UpdateCombatData(this);
}

// sub_1406c9b20  name: Actor::StopCombat  // src: COMMONLIB (vtable slot 0xe5: virtual void StopCombat())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406c9b20: tears down actor/reference process state, queues detach event, and resets handle state
void Actor::StopCombat() {
    SKD_FN(1406c9b20);
    char* self /* src: GUESS (high) */ = (char*)this;
    int mode = 0;  // src: GUESS (medium)
    TagScope_1406c9b20 tagScope(0x74);  // src: GUESS (medium)

    char tmpHandleBuf[8];  // src: GUESS (medium)
    bool isPlayerTarget = g_pPlayer != nullptr  // src: GUESS (medium)
        && ((this->boolBits >> 30) & 1) != 0
        && Actor_IsPlayerResistingArrest(self) != 0
        && ((Actor*)self)->IsInCombat()
        && (char*)this->currentProcess != nullptr
        && LookupHandle(reinterpret_cast<unsigned*>(((char* (*)(char* a, char* b))AIProcess_GetTarget)((char*)this->currentProcess, tmpHandleBuf))).p == (char*)g_pPlayer;

    if (isPlayerTarget) {
        AIProcess_ModNumberGuardsArresting((char*)g_pPlayer->currentProcess, reinterpret_cast<char*>(static_cast<uintptr_t>(0xFFFFFFFFu)));
    }

    if (((Actor*)self)->IsInCombat()) {
        Actor* scene = (Actor*)((char *)((Actor*)self)->GetCurrentScene());  // src: GUESS (medium)
        if (scene) {
            ((BGSScene*)scene)->EvaluateOutsideActorAction((Actor*)self, 1, true);
        }
    }

    if (g_pPlayer) {
        ((void (*)(char* a, char* b))sub_140776890)((char*)g_pPlayer, self);
    }

    ((Actor*)self)->SetBeenAttacked(nullptr);

    if ((void*)this->combatController != nullptr) {
        ((Actor*)self)->ResetAIProcessFlags();
        delete (SubObj160*)this->combatController;
        this->combatController = nullptr;
        this->currentCombatTarget = 0;

        if (((this->boolFlags >> 5) & 1) == 0
            && Actor_GetEssential((Actor*)self, true)
            && (*reinterpret_cast<unsigned*>((char*)&this->actorState1) & 0x1E00000) != 0xE00000) {
            Actor_RestoreFullHealthAndConditions(self);
        }

        unsigned selfHandle = 0;  // src: GUESS (medium)
        RefPtr_1406c9b20 selfRef = LookupHandle(((TESObjectREFR*)self)->GetHandle(&selfHandle));  // src: GUESS (medium)
        if (selfRef.p != nullptr) {
            unsigned globalHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
            RefPtr_1406c9b20 globalRef = LookupHandle(&globalHandle);  // src: GUESS (low)

            if (((Actor*)self)->IsInCombat()) {
                Struct_1406c9b20_p6a0* p6a0 = (Struct_1406c9b20_p6a0*)(char *)((Actor*)self)->GetCombatGroup();  // src: GUESS (low)
                if (!p6a0 || (mode = 2, p6a0->unkD8 == 0)) {
                    mode = 1;
                }
            }

            Struct_1406c9b20_mgr* mgr = (Struct_1406c9b20_mgr*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            EventPayload ev(selfRef, globalRef, mode);  // src: GUESS (medium)
            BSTEventSource_Event_SendEvent_64b70((char*)&mgr->unk2C0, &ev);
        }

        if ((char*)this->currentProcess != nullptr) {
            float val = Actor_GetDamagedActorValueRegenDelay(self, 0x18);  // src: GUESS (low)
            AIProcess_SetRegenDelay((AIProcess*)(*reinterpret_cast<char**>((char*)&this->currentProcess)), 0x18, val);
        }
    }

    AIProcess* process = (AIProcess*)*reinterpret_cast<char**>((char*)&this->currentProcess);  // src: GUESS (medium)
    if (process != nullptr) {
        process->SetCombatFlag((char)nullptr);
        sub_1406fe820((char*)this->currentProcess);
    }
}

// sub_1406ca140  name: Actor::GetCurrentWeapon  // src: LE_MAP (?GetCurrentWeapon@Actor@@QBEPAVTESObjectWEAP@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.0 above the next one)
// sub_1406ca140 -- if this->+0xf8 != 0 and sub_140720660(it) returns a non-null ptr, return *ptr; else 0.
TESObjectWEAP* Actor::GetCurrentWeapon(unsigned long long flags /* src: GUESS (low) */) {
    SKD_FN(1406ca140);
  AIProcess* process = this->currentProcess;  // src: GUESS (medium)
  if (process) {
    // sub_140720660 is AIProcess::GetCurrentWeapon; returns a slot pointer, null if no weapon.
    InventoryEntryData* weaponSlot = process->GetCurrentWeapon(flags);  // src: GUESS (medium)
    if (weaponSlot) return (TESObjectWEAP*)(weaponSlot->object);
  }
  return nullptr;
}

// sub_1406ca1c0  name: Actor::GetCurrentWeaponAnimType  // src: LE_MAP (LE table ??_7Actor@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; SE's Actor code returns the animation type of the weapon in the right hand; CommonLib: Unk_75)
// sub_1406ca1c0: vtable[0x4c8] gate, then table lookup via sub_140720660((AIProcess*)(this->+0xf8)) -> byte at +0x19d.
int Actor::GetCurrentWeaponAnimType() {
    SKD_FN(1406ca1c0);
    // vtbl slot 0x99 (IsDead) gates the lookup; dead actors return 0
    if (this->IsDead(false))
        return 0;
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        InventoryEntryData* slot = process->GetCurrentWeapon(0);  // src: GUESS (low)
        if (slot) {
            TESBoundObject* slotData = slot->object;  // src: GUESS (low)
            if (slotData)
                return g_Actor_data[((Struct_1406ca1c0_slotData*)slotData)->weaponType];
        }
    }
    return 1;
}

// sub_1406ca380  name: Actor::WeaponSwingCallBack  // src: COMMONLIB (vtable slot 0xef: virtual void WeaponSwingCallBack())
// sub_1406ca380: looks up an object by id, runs the 0x43 dispatch on it, then releases the refcounted result.
void Actor::WeaponSwingCallBack() {
    SKD_FN(1406ca380);
    // currentCombatTarget is read as a raw 32-bit handle
    uint32_t handle = this->currentCombatTarget;  // src: GUESS (medium)
    Struct_1406ca380_handleObj* handleObj = 0;                          // src: GUESS (medium)
    TESBoundObject* currentWeapon = 0;                      // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&handleObj);
    Struct_1406ca380_handleObj* refObj = handleObj;                     // src: GUESS (medium)
    if (refObj) {
        void* dispatchOut = 0;                    // src: GUESS (low)
        void** procSlot;                          // src: GUESS (low)
        AIProcess* process;                       // src: GUESS (medium)
        if (this->currentProcess) {
            procSlot = (void**)AIProcess_GetAttackData(this->currentProcess);   // the process (Hex-Rays dropped the rcx argument)
            process = this->currentProcess;
        } else {
            procSlot = &g_Actor_pNiRefObject;
            process = 0;
        }
        Struct_1406ca380_processValue* processValue = (Struct_1406ca380_processValue*)*procSlot;           // src: GUESS (low)
        bool hasFlag = processValue && (processValue->attackFlags & 8) != 0;  // src: GUESS (low)
        if (process) {
            InventoryEntryData* weaponSlot = process->GetCurrentWeapon(hasFlag);  // src: GUESS (low)
            if (weaponSlot)
                currentWeapon = weaponSlot->object;
        }
        BGSEntryPoint_HandleEntryPoint(0x43, (Obj*)refObj, (char*)this, (void*)currentWeapon, &dispatchOut);
        if (dispatchOut)
            ((void (*)(void*, void*, void*, void*))Actor_ApplySpell)(refObj, dispatchOut, this, currentWeapon);
    }
    if (refObj) {
        // release the refcounted result; the last reference frees it through the vtable
        if (((_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
    }
}

namespace {
// The start of a VATSCommand.
struct QueuedVatsAttack {
    unsigned char unk0[8];
    unsigned char swingsLeft;   // 08
    unsigned char unk9[3];
    unsigned int target;        // 0C  handle
};

__forceinline VATS* Vats() { return VATS_pInstance; }

__forceinline QueuedVatsAttack* VatsAttackOf(const Actor* attacker) {
    VATS* vats = Vats();
    return vats->attacker && vats->attacker == attacker ? (QueuedVatsAttack*)VATS_GetFirstQueuedCommand((char*)vats) : nullptr;
}

__forceinline TESObjectWEAP* WeaponInHand(Actor* self, bool isLeft) {
    if (!self->currentProcess)
        return nullptr;
    const InventoryEntryData* entry = AIProcess_GetCurrentWeapon(self->currentProcess, isLeft);
    return entry ? (TESObjectWEAP*)entry->object : nullptr;
}

// Takes the attack's price in stamina. Whoever has none left has to wait for it to come back.
__forceinline void PayStamina(Actor* self, const BGSAttackData* attack) {
    const int kDamageModifier = 2;      // src: COMMONLIB (ACTOR_VALUE_MODIFIER::kDamage)
    ActorValueOwner* values = self;
    const float cost = CombatFormulas_CalcAttackActionPointsDrain((char*)values, (char*)attack);
    if (!(cost > 0.0f))
        return;
    const float before = values->GetActorValue(ActorValue::kStamina);
    values->ModActorValue(kDamageModifier, ActorValue::kStamina, -cost);
    if (values->GetActorValue(ActorValue::kStamina) > 0.0f || !self->currentProcess)
        return;
    const float secondsToRefill = (cost - before) / Actor_GetRestoreActorValueRate(self, ActorValue::kStamina);
    AIProcess_SetRegenDelay(self->currentProcess, ActorValue::kStamina, secondsToRefill);
    if (self == TESObjectREFR_pPlayerRefr)
        HUDMenu_FlashMeter(ActorValue::kStamina);
}

// The actor that the attacker's VATS attack is for.
__forceinline Actor* VatsTarget(const Actor* attacker) {
    if (Vats()->mode == 0)
        return nullptr;
    QueuedVatsAttack* attack = VatsAttackOf(attacker);
    if (!attack)
        return nullptr;
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(&attack->target, (Struct_14017be10*)&target.object);
    return target.object && target.object->formType == FormType::kActorCharacter ? (Actor*)target.object : nullptr;
}

// Whom the attack hits. Other actors than the player hit only the one they fight with.
__forceinline Actor* FindTarget(Actor* self) {
    Actor* target = VatsTarget(self);
    if (!target && Vats()->mode == 0)
        target = Actor_FindMeleeTarget(self);
    if (!target || Actor_IsGhost((char*)target)) {
        target = (Actor*)self->ObjectHit();
        if (self != TESObjectREFR_pPlayerRefr && target) {
            const unsigned int wanted = self->currentCombatTarget;
            unsigned int handle;
            if (*TESObjectREFR_GetHandle_f60c0(target, &handle) != wanted)
                return nullptr;
        }
    }
    return target && !Actor_IsGhost((char*)target) ? target : nullptr;
}

// A perk lets the attack hit everybody in front of the attacker.
__forceinline void HitOthersInReach(Actor* self, const Actor* target, const BGSAttackData* attack) {
    ProcessLists* processLists = ProcessLists_pInstance;
    for (unsigned int i = 0; i < processLists->highActorHandles.size; ++i) {
        refhandle::ReferencePointer other;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned int*)processLists->highActorHandles.data + i, (char**)&other.object);
        if (!other.object || other.object == target)
            continue;
        const float distance = ::CombatUtilities_GetDistanceBetweenFacingActors(self, (char*)other.object, false, nullptr);
        if (distance <= self->GetAttackReach() &&
            CombatUtilities::IsTargetWithinStrikeAngle(self, other.object, (float*)&self->data.location, (float*)&other.object->data.location, (char*)attack, fMeleeSweepViewAngleMult,
                                 nullptr, true))
            Actor_CombatHit(self, (char*)other.object, nullptr, false);
    }
}
}

// sub_1406cbee0  name: Actor::MeleeAttack  // src: LE_MAP (?MeleeAttack@Actor@@QAEX_N0@Z, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// The moment a swing lands: takes the stamina for it, makes the noise and, if `canHit` is set, hits whoever is in reach.
void Actor::MeleeAttack(unsigned char isLeftHand, unsigned char canHit) {
    SKD_FN(1406cbee0);
    if (!this->currentProcess)
        return;
    if (TaskQueueInterface_ShouldUseTaskQueue()) {      // this thread may not do it: queues it for the one that may
        TaskQueueInterface_QueueActorMeleeAttack(TaskQueueInterface_pInstance, this, isLeftHand, canHit);
        return;
    }
    QueuedVatsAttack* vatsAttack = VatsAttackOf(this);
    if (vatsAttack && vatsAttack->swingsLeft)
        --vatsAttack->swingsLeft;
    if (this->currentProcess)
        sub_1406f6670((char*)this->currentProcess, (char*)1);
    BGSAttackData* const* attack =
        this->currentProcess ? (BGSAttackData* const*)AIProcess_GetAttackData(this->currentProcess) : (BGSAttackData* const*)&g_Actor_pNiRefObject;

    const unsigned int kPowerAttack = 1 << 2, kLeftAttack = 1 << 3;     // src: COMMONLIB (AttackData::AttackFlag)
    TESObjectWEAP* weapon = WeaponInHand(this, isLeftHand);
    if (!weapon && *attack)
        weapon = WeaponInHand(this, ((*attack)->data.flags & kLeftAttack) != 0);
    if (*attack && !static_cast<MagicTarget*>(this)->IsInvulnerable()) {
        if ((*attack)->data.flags & kPowerAttack)
            this->StartPowerAttackCoolDown();
        PayStamina(this, *attack);
    }
    const unsigned int noise = weapon ? sub_14028c240((char*)weapon) : sub_1403c6160((char*)Actor_GetActorBase((char*)this));
    Actor_SetActionSoundValue((char*)this, (char*)(size_t)noise);
    if (!canHit)
        return;

    Actor* target = FindTarget(this);
    const int kSetSweepAttack = 0x32;       // src: COMMONLIB (BGSEntryPoint::ENTRY_POINT)
    float isSweep = 0.0f;
    BGSEntryPoint_HandleEntryPoint(kSetSweepAttack, (Obj*)this, (char*)weapon, &isSweep);
    if (isSweep != 0.0f)
        HitOthersInReach(this, target, *attack);
    if (target) {
        Actor_CombatHit(this, (char*)target, nullptr, isLeftHand);
        this->DispelAlteredStates(-1);
    } else if (*attack && (*attack)->data.attackSpell) {
        Actor_DoCombatSpellApply(this, (*attack)->data.attackSpell, nullptr);
    }
    if (this->combatController)
        CombatController_CallState_60f40((char*)this->combatController, (char*)target);
}

// sub_1406cc3d0  name: Actor::HandleHealthDamage  // src: COMMONLIB (vtable slot 0x104: virtual void HandleHealthDamage(Actor* a_attacker, float a_damage))
// sub_1406cc3d0: virtual-gated check; if float getter result <= 0 and cef50 fails, calls sub_1406779c0
char Actor::HandleHealthDamage(Actor* attacker, float damage /* src: COMMONLIB (vtable slot 0x104 parameter) */) {
    SKD_FN(1406cc3d0);
    char isDead = this->IsDead(false);  // src: GUESS (medium) (result of IsDead virtual)
    if (!isDead) {
        float health = ((float (*)(void*, int))(*(ActorValueOwner_vtbl**)&static_cast<ActorValueOwner&>(*this))->GetActorValue)((char*)(this) + 0xB8, 0x18);  // src: GUESS (medium) (actor value 0x18 = health)
        isDead = this->CheckBleedout(attacker, health);  // src: GUESS (low)
        if (!isDead && !(health > 0.0f)) {
            this->Kill(attacker, damage, 1, isDead);  // src: GUESS (low)
        }
    }
    return isDead;  // src: GUESS (low)
}

// sub_1406cc460  name: Actor::AddHitAmmoToInventory  // src: GUESS (confidence: medium) (MissileProjectile calls it on the actor it hit with its ammo source; adds one of the object to the container; CommonLib: Unk_105)
long long Actor::AddHitAmmoToInventory(TESBoundObject* object /* src: GUESS (medium) */) {
    SKD_FN(1406cc460);
    s64 returnValue;  // src: GUESS (low) uninitialised on the early-out path, kept as is
    if (object)
        // vtbl slot 0x05A (AddObjectToContainer), no extra data, count 1, no source ref; raw return value kept
        return ((long long (*)(void*, void*, unsigned int, int, long long))(*(const Actor_vtbl**)this)->AddObjectToContainer)(this, object, 0u, 1, 0);
    return returnValue;  // src: GUESS (low)
}

// sub_1406cc570  name: Actor::CalculateCachedDPS  // src: LE_MAP (?CalculateCachedDPS@Actor@@QBEMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.1 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406cc570: compute float value from this+0xF8 sub-object array, clamp with this+0x160, store into record at +0x50
float Actor::CalculateCachedDPS() {
    SKD_FN(1406cc570);
    AIProcess* process = this->currentProcess;
    if (!process)
        return ::CombatFormulas_CalcWeaponDamagePerSecond(&static_cast<ActorValueOwner&>(*this), 0, 0);
    void** equippedSlots = (void**)&process->equippedForms;
    float totalDps = 0.0f;
    if (equippedSlots == 0)
        goto L6;
    {
        unsigned equippedCount = process->equippedForms.size;
        if (equippedCount) {
            void** equippedCursor = (void**)*equippedSlots;
            void** i = equippedCursor + 2 * equippedCount;
            float itemDps;
            while (equippedCursor != i) {
                itemDps = CombatUtilities_CalculateItemDPS(this, *equippedCursor, 0);
                totalDps = totalDps + itemDps;
                equippedCursor += 2;
            }
            goto L6;
        }
        goto L7;
    }
L6:
    if (totalDps > 0.0f)
        goto L8;
L7:
    totalDps = ::CombatFormulas_CalcWeaponDamagePerSecond(&static_cast<ActorValueOwner&>(*this), 0, 0);
L8:
    {
        CombatController* controller = this->combatController;
        if (controller) {
            float maxDps = CombatInventory_CalculateMaximumDPS(controller->inventory);
            if (totalDps <= maxDps)
                totalDps = maxDps;
        }
    }
    {
        AIProcess* cacheProcess = this->currentProcess;
        float result = totalDps;
        CachedValues* cacheValues = cacheProcess->cachedValues;
        if (cacheValues) {
            cacheValues->cachedDPS = totalDps;
            *(unsigned*)&((CachedValues*)cacheProcess->cachedValues)->flags |= 8u;
        }
        return result;
    }
}

// sub_1406cc700  name: Actor::GetCurrentAmmo  // src: COMMONLIB (vtable slot 0x9e: TESAmmo* GetCurrentAmmo() const override)
TESAmmo* Actor::GetCurrentAmmo() {
    SKD_FN(1406cc700);
    TESAmmo* ammo;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        InventoryEntryData* slot = AIProcess_GetBothHands(process);  // src: GUESS (low) the equipped ammo entry
        if (slot) ammo = (TESAmmo*)slot->object;
        else ammo = 0;  // src: GUESS (low)
    } else {
        ammo = 0;
    }
    // 0x2A is the ammo form type; anything else means this is not an ammo form
    if (!ammo || ammo->formType != 0x2a)
        return nullptr;
    return ammo;  // src: GUESS (low)
}

// sub_1406cef50  name: Actor::CheckBleedout  // src: LE_MAP (?CheckBleedout@Actor@@IAE_NPAV1@M@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 13.7)
// sub_1406cef50: Actor bleedout / essential state transition and recovery check
bool Actor::CheckBleedout(Actor* refArg /* src: GUESS (low) */, float budget /* src: GUESS (low) */) {
    SKD_FN(1406cef50);
    bool result = false;  // src: GUESS (high) returned as the outcome
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr))
        return false;
    if (this->IsDead(0))
        return false;
    if (Actor_GetEssential(this, false))
        return false;

    AIProcess* currentProcess = this->currentProcess;
    if (currentProcess && AIProcess_IsDeferredKill((char*)currentProcess))
        return false;

    unsigned stateBits = this->actorState1.lifeState;  // src: GUESS (medium) actor state flags
    if ((stateBits & 0x3C000) != 0 || (stateBits & 0x1E00000) == 0x800000)
        return false;

    if ((this->boolBits >> 31) != 0)
        return false;

    if (!this->Get3D2())
        return false;

    TESActorBase* objRef = (TESActorBase*)(this->data.objectReference);  // src: GUESS (medium)
    Opaque_1406cef50_anchor* anchor = (Opaque_1406cef50_anchor*)Actor_GetClass((char*)this);  // src: GUESS (low)
    float threshold = AiFormulas::CalcBleedoutHealth((&static_cast<ActorValueOwner&>(*this)), objRef, (TESClass*)anchor);  // src: GUESS (low)

    AIProcess* process2 = this->currentProcess;  // src: GUESS (low)
    if (process2)
        sub_140727e70((char*)process2, threshold);  // src: GUESS (low)

    if (!(budget >= threshold)) {
        bool budgetNonPositive = !(budget > 0.0f);  // src: GUESS (low)
        if (!budgetNonPositive && (this->actorState1.lifeState & 0x1E00000) != 0x1000000) {
            budget = AiFormulas_CalcBleedoutTimer(budget, threshold);
            unsigned* rng = (unsigned*)GetSharedRandomGenerator();
            unsigned rngValue = BSRandom_UnsignedInt(rng, 0xFFFFFFFF);  // src: GUESS (low)
            float rollScaled = (float)rngValue * kFloat_2p328306em10;  // src: GUESS (low)
            bool rollPassed = (fBleedoutCheck >= rollScaled);  // src: GUESS (low)
            if (budget >= fBleedoutMin && rollPassed) {
                this->SetLifeState(8);
                threshold = threshold / fBleedoutRate;
                AIProcess* process3 = this->currentProcess;  // src: GUESS (low)
                if (process3) {
                    AIProcess_SetMiddleHigh_BleedoutRate((char*)process3, threshold);  // src: GUESS (low)
                    AIProcess* process4 = this->currentProcess;  // src: GUESS (low)
                    if (process4)
                        AIProcess_SetMiddleHigh_ExplosionKnockStateExplodeDownTime((char*)process4, budget);  // src: GUESS (low)
                }
                Actor* entry = this;  // src: GUESS (low)
                char* manager = GetActorBleedoutEventSource();  // src: GUESS (low)
                BSTEventSource_SendEvent_d0c70(manager, &entry);
                result = true;
            }
        }
        if ((this->actorState1.lifeState & 0x1E00000) == 0x1000000) {
            unsigned handle;  // src: GUESS (medium)
            if (refArg) {
                unsigned tmpHandle;  // src: GUESS (low)
                handle = *((Actor*)refArg)->GetActorHandle(&tmpHandle);  // src: GUESS (low)
            } else {
                handle = (BSUntypedPointerHandle_16_10_hNull);
            }
            AIProcess* process5 = this->currentProcess;  // src: GUESS (low)
            if (process5) {
                unsigned handleCopy = handle;  // src: GUESS (low)
                sub_140727e90((char*)process5, (char*)&handleCopy);  // src: GUESS (low)
            }
        }
        if (budgetNonPositive) {
            unsigned handleOut;  // src: GUESS (low)
            char* process6 = (char*)this->currentProcess;  // src: GUESS (low)
            if (process6)
                AIProcess_GetBleedoutAttacker(process6, &handleOut);  // src: GUESS (low)
            else
                handleOut = (BSUntypedPointerHandle_16_10_hNull);

            RefGuard_1406cef50 guard;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleOut, &guard.p);
            Opaque_1406cef50_resolved* resolved = (Opaque_1406cef50_resolved*)guard.p;  // src: GUESS (low)
            Actor* target = (Actor*)(refArg ? (void*)refArg : (void*)resolved);  // src: GUESS (low)
            this->Kill(target, 0.0f, 1, 0);
        }
    }
    return result;
}

namespace stop_interacting {

// src: COMMONLIB (SIT_SLEEP_STATE)
enum SitSleepState : unsigned int { kNormal = 0, kIsSitting = 3, kWantToStand = 4, kIsSleeping = 7, kWantToWake = 8 };
const unsigned int kUnk100 = 0x100;         // of boolFlags

__forceinline bool HasInteraction(Actor* actor) {
    const int kExtraInteraction = 0xA9;     // src: EXE (type number of ExtraInteraction)
    long long* const lock = (long long*)((char*)&actor->extraList + 0x18);
    BSReadWriteLock_LockForRead((unsigned*)lock);
    const bool has = BaseExtraList_HasExtra((BaseExtraList*)&actor->extraList, kExtraInteraction) != 0;
    BSReadWriteLock_UnlockForRead(lock);
    return has;
}

__forceinline void EndInteraction(Actor* actor, unsigned char isInstant) {
    RefrInteraction* interaction = nullptr;
    if (TESObjectREFR_GetInteraction(actor, (void**)&interaction))
        RefrInteraction_EndInteraction((void**)&interaction, isInstant + 1);
    if (interaction && _InterlockedExchangeAdd((volatile long*)&interaction->_refCount, -1) == 1)
        ((PolymorphicObject*)interaction)->DeletingDtor(1);
}

struct ClipArray {                          // BSScrapArray<AnimationSystemUtils::UtilsClipData>
    Scrap_1406d2a40 array;
    __forceinline ClipArray() {
        array.a = 0;
        array.data = 0;
        array.cap = array.pad0 = 0;
        BSTArrayBase_ctor((char*)&array.cnt);
    }
    __forceinline ~ClipArray() {
        const unsigned int kClipSize = 0x20;
        if (array.data) {
            if (array.cnt) {
                long long clip = array.data;
                for (unsigned long long left = array.cnt; left; --left, clip += kClipSize)
                    AnimationSystemUtils_UtilsClipData_dtor(clip);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&array);
            array.cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array.cnt);
    }
};

// The way that the animation of getting up leads, turned and scaled like the actor
__forceinline void MoveToExit(Actor* actor) {
    unsigned int which = 0x37;              // src: GUESS (low): number of the default object of the action, as below
    ClipArray clips;
    clib::NiPoint3 way = {0.0f, 0.0f, 0.0f};
    if (!sub_1407d9cd0(actor, &which, &clips) || !AnimationSystemUtils_GetTranslationFromClipData_485a0(&clips, &way.x))
        return;
    const float scale = actor->GetScale();
    const float x = way.x * scale, y = way.y * scale, z = way.z * scale;
    float turn[10];
    actor->GetOrientation((Struct_1402da3d0*)turn);
    const clib::NiPoint3& from = actor->data.location;
    way.x = turn[1] * y + turn[0] * x + turn[2] * z + from.x;
    way.y = turn[4] * y + turn[3] * x + turn[5] * z + from.y;
    way.z = turn[7] * y + turn[6] * x + turn[8] * z + from.z;
    actor->SetPosition((unsigned*)&way, true);
}

struct FurniturePointer {
    char* p;
    __forceinline FurniturePointer(unsigned* handle) : p(nullptr) { BSPointerHandleManagerInterface_GetSmartPointer(handle, (Struct_14017be10*)&p); }
    __forceinline ~FurniturePointer() { releaseRef(p); }
};

__forceinline void SetSitSleepState(Actor* actor, unsigned int state) {
    unsigned nothing = BSUntypedPointerHandle_16_10_hNull;
    SitSleepIdleHandlerHelper_SetActorSitSleepState(actor->currentProcess, actor, state, &nothing, 0xffffffff);
}

__forceinline void SetMiddleHigh320(AIProcess* process, unsigned char value) {
    ((void (*)(AIProcess*, unsigned char))AIProcess_SetMiddleHigh320)(process, value);
}

struct ExitAction {                         // a BGSActionData on the stack
    alignas(16) char bytes[0x60];
    __forceinline ExitAction(Actor* actor, char* furniture) {
        const unsigned int kExitFurniture = 55;     // src: GUESS (medium)
        const int kUnk2 = 2;
        const BGSDefaultObjectManager* const defaults = BGSDefaultObjectManager_func();
        BGSKeyword* const action = defaults->objectInit[kExitFurniture] ? (BGSKeyword*)defaults->objects[kExitFurniture] : nullptr;
        ((ActionInput*)bytes)->Construct(kUnk2, actor, action, furniture);
        BSFixedString_ctor_f3330(bytes + 0x28);
        BSFixedString_ctor_f3330(bytes + 0x30);
        BGSActionData* const data = (BGSActionData*)bytes;
        data->result = 0;
        data->sequence = nullptr;
        data->animObjIdle = nullptr;
        data->sequenceIndex = 0;
        data->flags = 0;
        *(void**)bytes = vtbl_1418058f8;
    }
    __forceinline ~ExitAction() {
        *(void**)bytes = vtbl_1418058c0;
        BSFixedString_Release((clib::BSFixedString*)(bytes + 0x30));
        BSFixedString_Release((clib::BSFixedString*)(bytes + 0x28));
        ActionInput_dtor_f3900((ActionInput*)bytes);
    }
};

}  // namespace stop_interacting

// sub_1406d2a40  name: Actor::StopInteractingQuick  // src: COMMONLIB (CommonLibSSE-po3)
// Ends what the actor does with a thing or with another actor. Shared acts end by themselves; from furniture the actor gets up, or, if it has to go fast, is
// put where the animation of getting up would have led them.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::StopInteractingQuick(unsigned char isInstant /* src: GUESS (medium) */) {
    SKD_FN(1406d2a40);
    using namespace stop_interacting;
    AIProcess* const& process = this->currentProcess;
    this->boolFlags |= kUnk100;
    if (!process) return;
    if (stop_interacting::HasInteraction(this)) {
        EndInteraction(this, isInstant);
        return;
    }
    if (isInstant) MoveToExit(this);

    unsigned handle[2];
    AIProcess_GetOccupiedFurniture(process, handle);
    FurniturePointer furniture(handle);
    unsigned int state = *(unsigned int*)&this->actorState1 >> 14 & 0xF;
    if (!furniture.p || state == kNormal) {
        SetSitSleepState(this, kNormal);
    } else {
        const bool isSettled = state == kIsSitting || state == kIsSleeping;
        if ((void*)this == TESObjectREFR_pPlayerRefr && isInstant && isSettled) {
            ControlMap_LoadStoredControls(ControlMap_pInstance);
            PlayerCamera_StopFurnitureMode((long long)PlayerCamera_pInstance, 0);
        }
        if (state <= kWantToStand) state = kWantToStand;
        else if (state <= kWantToWake) state = kWantToWake;
        SetSitSleepState(this, state);
        SetMiddleHigh320(process, isInstant ^ 1);
        sub_140725b40((long long)process, isInstant);
        ExitAction action(this, furniture.p);
        TESActionData_Process(&action);
        SetMiddleHigh320(process, 0);
        sub_140725b40((long long)process, 0);
        if (isInstant) {
            SetSitSleepState(this, kNormal);
            AIProcess_SetHigh_CurrentProcessIdle((long long)process, 0);
            this->SetChaseBip(0);
        }
    }
    if (isInstant || state == kNormal) process->ClearFurniture(this);
}

// sub_1406d3050  name: Actor::PutActorOnMountQuick  // src: COMMONLIB (vtable slot 0xac: virtual bool PutActorOnMountQuick())
// sub_1406d3050: conditional lookup via sub_1402e6710/sub_14078c890, call sub_1406d34a0, then release refs.
unsigned int Actor::PutActorOnMountQuick() {
    SKD_FN(1406d3050);
    long long mountRef = 0;  // src: GUESS (low) out-param of sub_14078c890
    Rel r = { &mountRef };
    unsigned char result;  // src: GUESS (medium) PutActorOnMountQuick result
    if (Actor_IsOnHorse(this)) {
        long long lookupRef = 0;  // src: GUESS (low)
        if (TESObjectREFR_GetInteraction(this, (void**)&lookupRef))
            ((MountInteraction*)lookupRef)->GetTargetAsActor((void**)&mountRef);
        RefrInteraction* refObj = (RefrInteraction*)lookupRef;  // src: GUESS (low)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const RefrInteraction_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    }
    if (mountRef) {
        result = Actor_Mount(this, (void*)mountRef, 1);
    } else {
        result = 0;
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1406d3720  name: Actor::IsMountable  // src: LE_MAP (?IsMountable@Actor@@QAE_NPBV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d3720 - eligibility test: can `self` (actor) interact with `other`?
bool Actor::CanInteractWithTarget(Actor* other /* src: GUESS (high) */) {
    SKD_FN(1406d3720);
  if (other) {
    if (!this->IsInMidair() && ((other->boolFlags >> 1) & 1) != 0 &&
        !other->IsDead(false) && (other->actorState1.lifeState & 0x1c0000) == 0 &&
        !Actor_IsBeingRidden(other) && ((this->boolFlags >> 3) & 1) == 0 && !Actor_GetKillQueued(other)) {
      float range = fAIHorseSearchDistance;  // src: GUESS (low)
      if (other->GetDistanceSqFromReference(this, 0, 0) <= range * range) {
        if (Actor_IsHorse(other)) goto L14;
        float entryResult = 0.0f;  // src: GUESS (low)
        BGSEntryPoint_HandleEntryPoint(0x5b, (Obj*)this, other, &entryResult);
        if (entryResult != 0.0f) {
          if ((long long)this != ((long long)TESObjectREFR_pPlayerRefr)) return true;
          if (g_pPlayer->IsWorldSpaceInListForm()) {
          L14:
            if ((long long)this == ((long long)TESObjectREFR_pPlayerRefr)) return (*(char*)&((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 0x40) == 0;
            return true;
          }
        }
      }
    }
  }
  return false;
}

// sub_1406d3890  name: Actor::GetControllingActor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d3890 -- ensure *out holds a ref: if self qualifies (sub_140285a30) and is not flagged (+0x204 bit1),
// under its lock (+0x88) test rec 0xa9; if present resolve a related object (sub_1402e6710) and, when
// sub_14078c890(related, out) succeeds with a live (unflagged) previous *out, drop that previous ref. Finally, if
// *out is still empty, set it to self (add-ref). Returns *out != null.
bool Actor::GetControllingActor(Actor** out /* src: GUESS (high) */) {
    SKD_FN(1406d3890);
  if (Actor_IsOnHorse(this)) {
    Rel0 related;  // src: GUESS (medium) -- ref resolved from this's related object
    if (!Bit_(this->boolFlags, 1)) {
      bool found;  // src: GUESS (medium) -- result of the rec 0xa9 lookup
      {
        Lk lock((char*)&this->extraList._lock);  // src: GUESS (medium) -- lock held only around the lookup
        found = BaseExtraList_HasExtra((BaseExtraList*)&this->extraList, 0xa9);
      }
      if (found) {
        if (TESObjectREFR_GetInteraction(this, &related.p)) {
          if (((MountInteraction*)related.p)->GetTargetAsActor((void**)out)) {
            Actor* prev = *out;  // src: GUESS (medium) -- previous holder being replaced
            if (!Bit_(prev->boolFlags, 1) && prev) {
              *out = 0;
              RelRef(prev);
            }
          }
        }
      }
    }
  }
  if (*out == 0) {
    if (this) {
      _InterlockedIncrement((volatile long*)&this->_refCount);  // add-ref for the out holder
      *out = this;
    }
  }
  return *out != 0;
}

// sub_1406d3c80  name: Actor::SetRefraction  // src: COMMONLIB (vtable slot 0xc3: virtual void SetRefraction(bool a_enable, float a_refraction))
// sub_1406d3c80: conditionally refines float a3 and bool a2, then calls the virtual accessor, sub_141519b70, and sub_140164010 on this+0x70.
void Actor::SetRefraction(bool enable /* src: GUESS (low) */, float refraction /* src: GUESS (low) */) {
    SKD_FN(1406d3c80);
    bool enableEffective = enable;  // src: GUESS (medium)
    float refractionEffective = refraction;  // src: GUESS (medium)
    if (enable && !(refraction > 0.0f) && (void*)this->currentProcess)
        refractionEffective = sub_1407270f0(this->currentProcess);  // retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)
    if (enableEffective && !(refractionEffective > 0.0f))
        enableEffective = false;
    NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium)
    BSLightingShaderProperty_SetRefractionRecurse(root3D, enableEffective, refractionEffective, 0);
    // guard: the +0x70 sub-object address must not wrap around (this != -0x70)
    if (((char*)this) != (char*)0xFFFFFFFFFFFFFF90ULL)
        ExtraDataList_SetRefractionPropertyExtra(&this->extraList, enableEffective, refraction);  // src: GUESS (low)
}

// sub_1406d3d30  name: Actor::RechargeAllEnchanted  // src: LE_MAP (LE table ??_7Actor@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; SE's code runs over the actor's InventoryChanges; CommonLib: Unk_C9)
// sub_1406d3d30: if sub_14022b2c0(a1) is non-null, tail-call sub_140237e10 on it; else return 0.
unsigned long long Actor::RechargeAllEnchanted() {
    SKD_FN(1406d3d30);
    InventoryChanges* inner = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)this);  // src: GUESS (low) (the actor's InventoryChanges)
    if (inner)
        return InventoryChanges_RechargeAll((void**)inner);  // src: GUESS (low)
    return (unsigned long long)inner;  // src: GUESS (low)
}

// sub_1406d3d60  name: Actor::AddSpell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d3d60: visitor-based dispatch on form/object a2 under actor a1; returns bool.
char Actor::AddSpell(MagicItem* spell /* src: GUESS (medium) */, Opaque_1406d3d60_outData* outData /* src: GUESS (low) */) {
    SKD_FN(1406d3d60);
  char result = 0;  // src: GUESS (high)
  void* visitor[2];  // src: GUESS (low)
  Vis vis;  // src: GUESS (medium)
  if (!spell)
    return result;
  if (spell->IsPermanent()) {
    if (!MagicTarget_IsSpellTarget((long long*)&static_cast<MagicTarget&>(*this), spell)) {
      Opaque_1406d3d60_caster* caster = (Opaque_1406d3d60_caster*)((void* (*)(void*, unsigned))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 3);  // src: GUESS (medium)
      if (caster) {
        vis.p0 = caster;
        vis.p1 = this;
        vis.w = 0xAFF;
        vis.b &= 0xF8;
        PermanentMagicFunctor_func((long long*)&vis, (long long*)spell);
        if (vis.b & 4) {
          if (((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell) == 1) {
            BGSInfectionEvent_ctor(visitor, this, spell);
            BGSStoryEventManager* eventSource = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (low)
            eventSource->AddEvent_Impl(BGSInfectionEvent_uiIndex, visitor);
          }
          result = 1;
        }
      }
    }
  }
  vis.p0 = HasSpellVisitor_vftable;
  vis.p1 = spell;
  ((unsigned char*)&vis)[16] = 0;
  this->VisitSpells((Actor__ForEachSpellVisitor*)&vis);
  if (((unsigned char*)&vis)[16])
    return result;
  visitor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
  visitor[1] = &this->addedSpells;
  unsigned cap = *(unsigned*)&this->addedSpells;  // src: GUESS (low)
  cap &= 0x7FFFFFFF;
  unsigned slot = BSTArrayBase_AddUninitialized(&this->addedSpells.size, (IAllocatorFunctor*)visitor, cap, 8);  // src: GUESS (low)
  if (slot != 0xFFFFFFFF) {
    char* slotBase;  // src: GUESS (low)
    if (*(int*)&this->addedSpells >= 0)
      slotBase = ((char*)this->addedSpells.data);
    else
      slotBase = (char*)&this->addedSpells.data;
    ((char**)slotBase)[slot] = (char*)spell;
  }
  CombatController* faction = this->combatController;  // src: GUESS (low)
  if (faction)
    ((char* (*)(char* a, char* b))CombatController_SetInventoryDirty)((char*)faction, (char*)1);
  if (((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell) == 0xB) {
    BGSNewVoicePowerEvent_ctor(visitor, this, spell);
    BGSStoryEventManager* skillSource = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (low)
    skillSource->AddEvent_Impl(BGSNewVoicePowerEvent_uiIndex, visitor);
    return 1;
  }
  if ((long long)this != ((long long)TESObjectREFR_pPlayerRefr)
      || (((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell)
          && ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell) != 9))
    return 1;
  void* learnedSource = SpellsLearned_GetEventSource();  // src: GUESS (low)
  BSTEventSource_SendEvent_db0e0(learnedSource, outData);
  return 1;
}

// sub_1406d4200  name: Actor::AddShout  // src: COMMONLIB (vtable slot 0xcf: virtual bool AddShout(TESShout* a_shout))
// sub_1406d4200: gated vcall on this->+0x40 (vtbl+0x50, arg 0x10), then optional sub_140561c00(+0x160, 1); returns sub_1401f18e0 result.
unsigned int Actor::AddShout(TESShout* shout /* src: GUESS (high) */) {
    SKD_FN(1406d4200);
    unsigned char added = TESSpellList_AddSpell_f18e0((char*)&static_cast<TESSpellList&>(*(TESNPC*)this->data.objectReference), (char*)shout); // src: GUESS (medium) (TESSpellList base at +0xA0)
    if (added) {
        TESBoundObject* obj = this->data.objectReference; // src: GUESS (medium)
        // Flag the bound object as changed once the shout is added.
        obj->AddChange(0x10);
        CombatController* combat = this->combatController; // src: GUESS (low)
        if (combat)
            ((char* (*)(char* a, char* b))CombatController_SetInventoryDirty)((char*)combat, (char*)1);
    }
    return (unsigned int)(unsigned char)(added);
}

// sub_1406d4510  name: Actor::SetAlpha  // src: COMMONLIB (vtable slot 0xe1: virtual void SetAlpha(float a_alpha = 1.0))
// sub_1406d4510: if sub_1406af250((Actor*)obj)==0, forward a2 to sub_140702990 and store it at +0x100 on the returned vtable object.
long long Actor::SetAlpha(float alpha /* src: GUESS (high) */) {
    SKD_FN(1406d4510);
    long long ret = Actor_GetProcessLevel_af250(this);  // src: GUESS (high)
    if (!(int)ret) {
        AIProcess_SetMaxAlpha((char*)this->currentProcess, alpha);
        // vtable slots 0x6F / 0x70 are Get3D1 / Get3D2
        const Actor_vtbl* vtable = (*(const Actor_vtbl**)this);  // src: GUESS (high)
        if (((void*)this) == TESObjectREFR_pPlayerRefr) {
            NiAVObject* obj3D = this->Get3D1(false);  // src: GUESS (medium)
            if (obj3D)
                obj3D->fadeAmount = alpha;
            bool firstPerson = true;  // src: GUESS (high)
            ret = (long long)this->Get3D1(firstPerson);
        } else {
            ret = (long long)this->Get3D2();
        }
        if (ret)
            ((NiAVObject*)ret)->fadeAmount = alpha;
    }
    return ret;  // src: GUESS (low)
}

// sub_1406d45a0  name: Actor::GetAlpha  // src: COMMONLIB (vtable slot 0xe2: virtual float GetAlpha())
// sub_1406d45a0: if sub_1406af250((Actor*)this) != 0 return float constant DAT_141b5be28; else tail-call sub_1407029b0((AIProcess*)(this->+0xF8)).
float Actor::GetAlpha() {
    SKD_FN(1406d45a0);
    if ((int)this->Actor::GetProcessLevel() == 0)
        return this->currentProcess->QMaxAlpha();
    return *(float*)kFloat_1_copy10;
}

// sub_1406d4b90  name: Actor::GetMagicCaster  // src: COMMONLIB (vtable slot 0x5c: MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source) override)
// sub_1406d4b90: lazy-create per-slot object at a1+0x1a8+8*idx under TLS tag scope (+0x768).
ActorMagicCaster* Actor::GetMagicCaster(int slotIndex /* src: GUESS (medium) */) {
    SKD_FN(1406d4b90);
    TagScope_1406d4b90 tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x5F);  // src: GUESS (low) (TLS tag scope)
    if (slotIndex == 4)
        return this->magicCasters[0];
    Struct_1406d4b90_slot* slot = (Struct_1406d4b90_slot*)&((Struct_1406d4b90_this_el*)this)[(long long)slotIndex];  // src: GUESS (medium) (per-slot pointer)
    ActorMagicCaster* caster = (ActorMagicCaster*)slot->caster;  // src: GUESS (medium) (cached per-slot object)
    if (!caster) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        caster = (ActorMagicCaster*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (low)
        if (caster)
            caster = caster->Construct(this, slotIndex);  // src: GUESS (low)
        slot->caster = caster;
        if (slotIndex == 2)
            caster->interruptHandler = (void*)sub_1406d93d0;
    }
    return caster;  // src: GUESS (low)
}

// sub_1406d4dd0  name: Actor::AddCastPower  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d4dd0: if a2 && (a2->vt[0x298](a2)==2 || a1==DAT_1431df300) { sub_1406d4fa0(a1,a2,sub_1405d5ba0(a2)); }
void Actor::AddCastPower(MagicItem* caster /* src: GUESS (low) */) {
    SKD_FN(1406d4dd0);
  if (!caster) return;
  // vtable slot 0x298 on the caster decides whether the power applies; this is compared against a global
  if (((unsigned (*)(void*))(*(MagicItem_vtbl**)caster)->GetSpellType)(caster) == 2 || this == TESObjectREFR_pPlayerRefr) {  // src: COMMONLIB (MagicItem::GetSpellType, slot 0x53)
    float power = MagicUtilities_GetCooldownTimer(caster);  // GetSpellDurationScale; local name src: GUESS (low)
    this->AddCastPowerEntry((uint64_t)caster, power);  // Actor::AddCastPowerEntry
  }
}

// sub_1406d4e30  name: Actor::CheckResistance  // src: COMMONLIB (vtable slot 0xa: virtual float CheckResistance(MagicItem* a_magicItem, Effect* a_effect, TESBoundObject* a_object))
// sub_1406d4e30: compute actor skill multiplier for magic/combat item
// body: MUDCRAB (skyrim_shared/magic/MagicTarget_6d4e30.cpp)
float Actor::CheckResistance_1406d4e30(MagicItem* magicItem, Effect* effect, TESBoundObject* object) {
    SKD_FN(1406d4e30);
    // Only a hostile item that is not from armor can be resisted.
    if (magicItem->hostileCount > 0) {
        if (!object || object->formType != FormType::kArmor) {
            MagicItem* const special = magicItem->GetSpellType() == 7 ? magicItem : nullptr;
            const bool isPoison = special && special->IsPoison();
            if (!special || isPoison || EffectItem_IsHostile((char*)effect)) {
                if (magicItem->GetSpellType() != 8 || !magicItem->IsFood()) {
                    const unsigned int actorValueIndex = (isPoison || magicItem->GetSpellType() == 5) ? 0x28 : 0x2C;
                    ActorValueOwner* const values = (ActorValueOwner*)&this->inGameFormFlags;  // the actor value owner sub-object
                    float primary = values->GetActorValue(actorValueIndex);
                    float secondary = 0.0f;
                    const int resist = ((EffectSetting*)effect->baseEffect)->data.resistVariable;
                    if (resist != -1 && resist != (int)actorValueIndex)
                        secondary = values->GetActorValue(resist);
                    // Clamp both values to a cap when self is the player singleton.
                    if ((char*)this - 0xA0 == (char*)TESObjectREFR_pPlayerRefr) {
                        primary = fPlayerMaxResistance < primary ? fPlayerMaxResistance : primary;
                        secondary = fPlayerMaxResistance < secondary ? fPlayerMaxResistance : secondary;
                    }
                    return CombineResistancePercents(primary, secondary);
                }
            }
        }
    }
    return (*(float*)&kFloat_1_copy10);
}

// sub_1406d50c0  name: Actor::EffectAdded  // src: COMMONLIB (vtable slot 0x8: virtual void EffectAdded(ActiveEffect* a_effect))
// sub_1406d50c0: guarded per-object update; resolves two handles via sub_1405bb090/sub_1401539x0, dispatches vfuncs, and conditionally calls sub_14069bc90.
void Actor::EffectAdded_1406d50c0(ActiveEffect* effect) {
    SKD_FN(1406d50c0);
    Actor* self /* src: GUESS (low) */ = this;
    if (effect && *(char**)&self->data.location.y) {
        // first resolve: flags for the effect's data block
        Opaque_1406d50c0_effectData* effectData = (Opaque_1406d50c0_effectData*)ActiveEffect_QEffectSetting((char*)effect);  // src: GUESS (medium)
        unsigned int typeA = ReturnZero_539e0((char*)effectData);  // src: GUESS (low)
        if (typeA) {
            Opaque_1406d50c0_owner* owner = (Opaque_1406d50c0_owner*)((char* (*)(void*))(*(const MagicTarget_vtbl**)self)->GetActiveEffectList)(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (!AIProcess_ShouldCheckFlare(*(char**)&self->data.location.y, (char*)owner, typeA))
                sub_1407271e0(*(char**)&self->data.location.y);
        }
        // second resolve: same lookup with the other flag set
        Opaque_1406d50c0_effectData2* effectData2 = (Opaque_1406d50c0_effectData2*)ActiveEffect_QEffectSetting((char*)effect);  // src: GUESS (medium)
        unsigned int typeB = ReturnZero_539f0((char*)effectData2);  // src: GUESS (low)
        if (typeB) {
            Opaque_1406d50c0_owner2* owner2 = (Opaque_1406d50c0_owner2*)((char* (*)(void*))(*(const MagicTarget_vtbl**)self)->GetActiveEffectList)(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            AIProcess_ShouldCheckFlare(*(char**)&self->data.location.y, (char*)owner2, typeB);
        }
        // Only proceed when the effect's base form qualifies, its spell is not kind 4,
        // and the data block does not carry flag 0x4000000 and the spell check passes.
        if (EffectItem_IsHostile((char*)effect->effect)
            && effect->spell->GetSpellType() != 4
            && (((EffectSetting*)(ActiveEffect_QEffectSetting((char*)effect)))->data.flags & 0x4000000) == 0
            && !effect->spell->IsFood()) {
            Actor_TriggerPain((char*)self - 0xa0, true, true);
        }
    }
}

// sub_1406d51c0  name: Actor::EffectRemoved  // src: COMMONLIB (vtable slot 0x9: virtual void EffectRemoved(ActiveEffect* a_effect))
// sub_1406d51c0: if a2 and a1->[0x58] and a2->[0x48] are set, and sub_1401539e0(sub_1405bb090(a2)) is nonzero, call sub_1407271e0(a1->[0x58]).
void Actor::EffectRemoved_1406d51c0(ActiveEffect* effect /* src: GUESS (medium) */) {
    SKD_FN(1406d51c0);
    // `this` is the MagicTarget sub-object at +0xA0 (retail: Actor's vtable for MagicTarget, slot 0x9); the object is `outer`
    Actor* outer = reinterpret_cast<Actor*>(reinterpret_cast<char*>(this) - 0xA0);
    // Only act when the effect is live, has a target set on the actor, and its source is set.
    if (effect && (char*)outer->currentProcess && effect->effect) {
        Opaque_1406d51c0_effectOwner* effectOwner = (Opaque_1406d51c0_effectOwner*)ActiveEffect_QEffectSetting((char*)effect);  // src: GUESS (low)
        if (ReturnZero_539e0((char*)effectOwner))
            sub_1407271e0((char*)outer->currentProcess);
    }
}

// sub_1406d5210  name: Actor::CheckAbsorb  // src: COMMONLIB (vtable slot 0xb: virtual bool CheckAbsorb(Actor* a_actor, MagicItem* a_magicItem, const Effect* a_effect))
// sub_1406d5210: %100 roll gate, vtable dispatch, then timer post via sub_14036d190.
char Actor::CheckAbsorb_1406d5210(Actor* actor /* src: GUESS (medium) */, MagicItem* magicItem /* src: GUESS (medium) */, Effect* effect /* src: GUESS (medium) */) {
    SKD_FN(1406d5210);
    Struct_1406d5210_self* self /* src: GUESS (low) */ = (Struct_1406d5210_self*)this;
  Opaque_1406d5210_rng* rng = (Opaque_1406d5210_rng*)GetSharedRandomGenerator();  // src: GUESS (medium) (RNG state from global source)
  int roll = BSRandom_UnsignedInt((unsigned*)rng, 0xFFFFFFFFu) % 100u;  // src: GUESS (medium) (percent roll)
  if (roll >= (int)((ActorValueOwner*)&self->actorValueOwner)->GetActorValue(0x53))  // src: GUESS (confidence: medium) (read off the code: vcall ActorValueOwner)
    return 0;
  char* vt = (char*)self->actorValueOwner;  // src: GUESS (low) (vtable of sub-object at +0x18)
  float effectValue = EffectItem_GetCost((char*)effect, nullptr);  // src: GUESS (low)
  ((void (*)(void *, int, int, float))((const ActorValueOwner_vtbl*)vt)->ModActorValue)(&self->actorValueOwner, 2, 0x19, effectValue);
  if (((int (*)(char* p))Actor_GetProcessLevel_af250)((char*)self - 0xA0))
    return 1;
  if (sub_140701420((char*)self->currentProcess) > 0.0f)
    return 1;
  TESForm* artObject = BGSDefaultObjectManager_GetDefaultObject(0xCC);  // src: GUESS (medium) (art object lookup)
  if (!artObject || artObject->formType != FormType::kArtObject)
    return 1;
  float delay = fMagicAbsorbVisualTimer;  // src: GUESS (low)
  ReferenceEffect_InstantiateTransientHitEffect_6d190((char*)self - 0xA0, artObject, delay, (char*)actor, false, true, nullptr, false);
  AIProcess_SetDialogueTarget((char*)self->currentProcess, delay);
  return 1;
}

// sub_1406d5890  name: Actor::DrinkPotion  // src: COMMONLIB (vtable slot 0x10f: virtual bool DrinkPotion(AlchemyItem* a_potion, ExtraDataList* a_extralist))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406d5890: null-checked virtual dispatch on a2, then conditional callback via DAT_14219e588; returns 1 (0 if a2 null).
char Actor::DrinkPotion(AlchemyItem* potion, ExtraDataList* extralist) {
    SKD_FN(1406d5890);
    char v8;
    if (!potion)
        return 0;
    MagicCaster* magicCaster = (MagicCaster*)(((long long (*)(void*, int))(*(const Actor_vtbl**)this)->GetMagicCaster)(this, 3));
    magicCaster->ProcessQuickRelease((long long*)potion, 0, 0, 0);
    this->RemoveItem((unsigned int*)&v8, potion, 1, 0, (long long)extralist, 0, 0, 0);
    char r = TESForm_IsCreated((char*)potion);
    if (r)
        BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, (long long*)potion);
    return 1;
}

// sub_1406d5950  name: Actor::RemoveCastScroll  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d5950: dispatch on two lookups (b2c0/234120/e10/e80) then vtable call at +0x2B0
void Actor::RemoveCastScroll(TESBoundObject* handle /* src: GUESS (low) */, int useSecondHand /* src: GUESS (low) */) {
    SKD_FN(1406d5950);
  char unusedBuf;  // src: GUESS (low)
  InventoryChanges* actorLookup = (InventoryChanges*)((void* (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (low)
  if (!actorLookup)
    return;
  InventoryEntryData* spellEntry = (InventoryEntryData*)actorLookup->GetObjectInList(handle, 1, 0);  // src: GUESS (low)
  if (!spellEntry)
    return;
  BaseExtraList* handItemA = (BaseExtraList*)InventoryEntryData_GetWornExtra((char*)spellEntry, 1);  // src: GUESS (low) (extra list of the entry worn in one hand)
  BaseExtraList* handItemB = (BaseExtraList*)InventoryEntryData_GetWornExtra((char*)spellEntry, 0);  // src: GUESS (low) (extra list of the other hand)
  int scrollCount = InventoryEntryData_GetCountDelta((char*)spellEntry);  // src: GUESS (medium)
  if (scrollCount > 2 && handItemA && handItemB)
    goto L12;
  if (scrollCount > 1) {
    if (handItemA) {
      if (handItemB)
        goto L9;
    } else if (!handItemB) {
      goto L9;
    }
  L12:
    InventoryEntryData_SetCountDelta((char*)spellEntry, scrollCount - 1);
    return;
  }
L9:
  BGSEquipSlot* extraParam;  // src: GUESS (low)
  if (useSecondHand)
    extraParam = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
  else
    extraParam = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
  BaseExtraList* selectedItem = useSecondHand ? handItemB : handItemA;  // src: GUESS (low)
  ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, this, (TESBoundObject*)spellEntry->object, selectedItem, 1, (long long)extraParam, 0, 0, 1, 0, 0);
  // vtbl slot 056 is untyped (void*) in the header, so the call stays cast-through
  ((void (*)(char*, char*, long long, long long, int, long long, long long, long long, long long))(*(const TESObjectREFR_vtbl**)this)->RemoveItem)((char*)this, &unusedBuf, (long long)handle, 1, 0, 0, 0, 0, 0);
}

// sub_1406d5e30  name: Actor::UpdateArmorAbility  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d5e30 -- if p2's kind byte (+0x1a) is 0x1a and sub_1401e1fd0 resolves a handle, call the
// owner's vt[92](3) for a sub-object and register the pair via sub_1405ca5e0 (no extra flag).
void Actor::UpdateArmorAbility(TESBoundObject* boundObj /* src: GUESS (medium) */, BaseExtraList* extraList /* src: GUESS (low) */) {
    SKD_FN(1406d5e30);
  if (boundObj->formType != FormType::kArmor) return;
  MagicItem* handle = (MagicItem*)TESEnchantableForm_GetFormEnchanting(boundObj, extraList);  // src: GUESS (low)
  if (handle == 0) return;
  // vtable slot 92 (0x5C) called with 3 to fetch the owner's sub-object; slot is untyped in Actor_vtbl
  MagicCaster* subObject = (MagicCaster*)(((void * (*)(void *, unsigned int))(*(const Actor_vtbl**)this)->GetMagicCaster)(this, 3));  // src: GUESS (low)
  subObject->CastWornEnchantment(handle, (TESObjectARMO*)boundObj, 0);
}

// sub_1406d5ea0  name: Actor::RefreshEquippedActorValueCharge  // src: LE_MAP (?RefreshEquippedActorValueCharge@Actor@@QAEXPAVTESForm@@PAVExtraDataList@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::UpdateWeaponAbility)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406d5ea0 - apply an entry from a source to a container, notifying the listener and refreshing display state
void Actor::RefreshEquippedActorValueCharge(TESObjectWEAP* weapon /* src: GUESS (high) */, BaseExtraList* extraList /* src: GUESS (high) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406d5ea0);
  if (!weapon) return;
  unsigned char equipState = flag ^ 1;  // inverted flag, used as the "equipped" state below
  if ((long long)this == ((long long)TESObjectREFR_pPlayerRefr)) Actor_ClearWeaponAbilityFlags(((void*)g_pPlayer), equipState + 1u);
  MagicItem* enchantment = (MagicItem*)TESEnchantableForm_GetFormEnchanting(weapon, extraList);  // src: GUESS (medium)
  if (!enchantment) return;
  if (!((unsigned (*)(void*))(*(const MagicItem_vtbl**)(enchantment))->GetCastingType)(enchantment)) return;
  unsigned resourceId = MagicUtilities_GetAssociatedResource(enchantment, equipState);  // src: GUESS (medium)
  if (resourceId != 0xFFFFFFFF) {
    sub_1406c5680(this, resourceId);
    float charge;  // src: GUESS (medium)
    if (!extraList) {
      charge = TESEnchantableForm_GetFormBaseCharge(weapon, extraList);
    } else {
      charge = ExtraDataList_GetCurrentCharge(extraList);
      bool hasFlag;  // src: GUESS (low)
      {
        LockG_1406d5ea0 g((char*)&((ExtraDataList*)extraList)->_lock);
        hasFlag = BaseExtraList_HasExtra(extraList, 0x28);
      }
      if (!hasFlag) charge = TESEnchantableForm_GetFormBaseCharge(weapon, extraList);
    }
    ActorValueOwner* listenerObj = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (low)
    listenerObj->SetActorValue(resourceId, charge);
  }
  BGSEquipType* typedSub = (BGSEquipType*)BGSEquipType_GetFormAsEquipType(enchantment);  // src: GUESS (medium)
  unsigned state;  // src: GUESS (low)
  if (typedSub) {
    Struct_1406d5ea0_subState* subState = (Struct_1406d5ea0_subState*)((void* (*)(void*))(*(const BGSEquipType_vtbl**)typedSub)->GetEquipSlot)(typedSub);  // src: GUESS (low)
    if (subState && (subState->flags & 1)) {
      Actor_DoSetSelectedSpell(this, 0, enchantment);
      state = 1;
      goto done;
    }
  }
  state = equipState;
done:
  Actor_DoSetSelectedSpell(this, state, enchantment);
}

// sub_1406d6690  name: Actor::InterruptCast  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d6690 -- forward a flag to each of the four child objects at this->+0x1a8..+0x1c8 (skipping nulls).
void Actor::InterruptCast(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406d6690);
  ActorMagicCaster** childSlot = &this->magicCasters[0];  // src: COMMONLIB (Actor::magicCasters[4])
  s64 remaining = 4;  // src: GUESS (high) -- loop count is fixed at four children
  do {
    if (*childSlot) ((void (*)(void* child, unsigned char flag))MagicCaster_InterruptCast)(*childSlot, flag);  // MagicCaster::InterruptCast per non-null child
    childSlot++;
    remaining--;
  } while (remaining != 0);
}

// sub_1406d66f0  name: Actor::CheckCast  // src: COMMONLIB (vtable slot 0x110: virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, MagicSystem::CannotCastReason* a_reason))
char Actor::CheckCast(MagicItem* spell, unsigned char dualCast /* src: GUESS (low) */, void* reason /* src: GUESS (low) */) {
    SKD_FN(1406d66f0);
  char castResult = 0;  // src: GUESS (high) (returned; nonzero stops the loop)
  void** slot = (void**)&this->magicCasters[0];  // src: GUESS (medium) (walks a 4-entry array of pointers)
  unsigned index = 0;  // src: GUESS (high) (loop counter, bound 4)
  bool keepGoing = true;  // src: GUESS (high) (loop continues until a nonzero result)
  do {
    if (!keepGoing)
      break;
    if (*slot) {
      unsigned char noFlag = 0;  // src: GUESS (low) (always 0, passed as the last argument)
      castResult = (*(char (**)(void*, void*, unsigned int, int, void*, unsigned char))(*(char**)*slot + 0x50))(*slot, spell, dualCast, 0, reason, noFlag);
    }
    keepGoing = castResult == 0;
    ++index;
    ++slot;
  } while (index < 4);
  return castResult;  // src: GUESS (low)
}

// sub_1406d6780  name: Actor::IsCasting  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d6780 -- scan 4 slots at +0x1a8; build a bitmask of vcall-0xa8 results for slots whose +0x28 matches `key` (or any if key==0)
bool Actor::IsCasting(long long key) {
    SKD_FN(1406d6780);
  unsigned castingMask = 0;  // src: GUESS (medium)
  unsigned slotIndex = 0;  // src: GUESS (high)
  long long** slotPtr = (long long**)&this->magicCasters[0];  // src: GUESS (medium)
  bool keepScanning = true;  // src: GUESS (medium)
  do {
    if (!keepScanning) break;
    ActorMagicCaster* caster = (ActorMagicCaster*)*slotPtr;  // src: GUESS (low)
    if (caster != 0) {
      // vcall slot 0xA8 yields a bit index; stored into the mask below
      unsigned bitIndex = ((unsigned long long (*)(void *))(*(const MagicCaster_vtbl**)caster)->GetCastingSource)(caster);  // src: GUESS (low)
      if (caster->currentSpell != nullptr && (key == 0 || (long long)caster->currentSpell == key)) castingMask = (castingMask & 0xFF) | (1u << (bitIndex & 0x1F));
    }
    slotIndex++;
    slotPtr++;
    keepScanning = ((unsigned char)castingMask == 0);
  } while (slotIndex < 4);
  return (unsigned char)castingMask != 0;
}

// sub_1406d6dc0  name: Actor::DeselectSpell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d6dc0: if a2 non-null, clear matching entries in a1[0x1c8..] and a1[0x1e8], releasing them.
void Actor::DeselectSpell(SpellItem* spell /* src: GUESS (medium) */) {
    SKD_FN(1406d6dc0);
    Actor* self /* src: GUESS (high) */ = this;
    Actor* const actor = self;  // src: GUESS (high)
    if (!spell)
        return;
    char* slot = (char*)&self->selectedSpells[0];  // src: GUESS (medium)  // first of four spell slots
    bool removedAny = false;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    for (i = 0; i < 4; ++i) {
        if (*(char**)slot == (char*)spell) {
            *(char**)slot = 0;
            removedAny = true;
            sub_14067e340((char*)self, (char*)spell);
            MagicCaster* caster = (MagicCaster*)(((void* (*)(void*, unsigned int))(*(const TESObjectREFR_vtbl**)(self))->GetMagicCaster)(self, i));  // src: GUESS (medium)
            if (caster)
                caster->DeselectSpell();
        }
        slot += 8;
    }
    TESForm* selected = actor->selectedPower;  // src: GUESS (medium)
    if (!selected || (char)selected->formType != 0x16)  // only accept a selection of the expected type
        selected = 0;
    if ((char*)selected == (char*)spell) {
        actor->selectedPower = nullptr;
    } else if (!removedAny) {
        return;
    }
    MagicItem_Unload(spell);
}

// sub_1406d7560  name: Actor::VisitSpells  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d7560: walks object slot arrays via vtable+8 dispatch, then a linked-list chain from sub_1406fdae0.
long long Actor::VisitSpells(Actor__ForEachSpellVisitor* visitor /* src: GUESS (high) */) {
    SKD_FN(1406d7560);
  unsigned int raceSpellIdx = 0;  // src: GUESS (medium) index into race effect array
  int keepGoing = 1;  // src: GUESS (medium) visitor return value; 1 = continue
  unsigned int i = 0;  // src: GUESS (medium) loop index over this spell array
  Struct_1406d7560_result* result;
  while (i < this->addedSpells.size) {
    if (keepGoing != 1) break;
    Struct_1406d7560_spellArrBase* spellArrBase = (Struct_1406d7560_spellArrBase*)&this->addedSpells.data;  // src: GUESS (medium) spell array base
    if (*(int*)&this->addedSpells >= 0) spellArrBase = spellArrBase->next;
    int visitRet = ((int (*)(char*, char*))(*(Actor__ForEachSpellVisitor_vtbl**)(visitor))->Visit)((char*)visitor, ((char**)spellArrBase)[i]);  // src: GUESS (medium) visitor result
    i++;
    keepGoing = visitRet;
  }
  TESActorBase* objRef = (TESActorBase*)this->data.objectReference;  // src: GUESS (medium) object reference base
  Struct_1401f1440* spellList = objRef->actorEffects;  // src: GUESS (medium) spell list header
  if (spellList) result = (Struct_1406d7560_result*)*(unsigned int*)&spellList->spellCount;
  else result = 0;
  long long spellCount = (int)(long long)result;  // src: GUESS (medium) spell list count
  unsigned int objIdx = 0;  // src: GUESS (medium) index into spell list
  if ((int)(long long)result > 0) {
    s64 objLoop = 0;  // src: GUESS (medium) loop counter
    do {
      if (keepGoing != 1) break;
      Struct_1401f1440* spellArray = objRef->actorEffects;  // src: GUESS (medium) spell list header
      if (spellArray) {
        if (objIdx < *(unsigned int*)&spellArray->spellCount) {
          Opaque_1406d7560_spellData* spellData = (Opaque_1406d7560_spellData*)spellArray->spellsA;  // src: GUESS (medium) spell pointer array
          result = (Struct_1406d7560_result*)spellData;
          if (((char**)spellData)[objLoop]) {
            result = (Struct_1406d7560_result*)((long long (*)(char*, char*))(*(Actor__ForEachSpellVisitor_vtbl**)(visitor))->Visit)((char*)visitor, ((char**)spellData)[objLoop]);  // retail rdx = [arr+idx*8] (tested non-null)
            keepGoing = (int)(long long)result;
          }
        }
      }
      ++objIdx;
      ++objLoop;
    } while (objLoop < spellCount);
  }
  TESRace* race = this->race;
  if (race) {
    result = (Struct_1406d7560_result*)*(long long*)&race->actorEffects;
    int raceSpellCount = result ? result->spellCount : 0;  // src: GUESS (medium) race effect count
    s64 raceSpellTotal = raceSpellCount;  // src: GUESS (medium) race effect count
    if (raceSpellCount > 0) {
      s64 raceLoop = 0;  // src: GUESS (medium) loop counter
      do {
        if (keepGoing != 1) break;
        result = (Struct_1406d7560_result*)*(long long*)&race->actorEffects;
        if (result) {
          if (raceSpellIdx < (unsigned int)result->spellCount) {
            char* raceData = result->spells;  // src: GUESS (medium) race effect pointer array
            result = (Struct_1406d7560_result*)raceData;
            if (((char**)raceData)[raceLoop]) {
              result = (Struct_1406d7560_result*)((long long (*)(char*, char*))(*(Actor__ForEachSpellVisitor_vtbl**)(visitor))->Visit)((char*)visitor, ((char**)raceData)[raceLoop]);  // retail rdx = [arr+idx*8] (tested non-null)
              keepGoing = (int)(long long)result;
            }
          }
        }
        ++raceSpellIdx;
        ++raceLoop;
      } while (raceLoop < raceSpellTotal);
    }
  }
  AIProcess* process = this->currentProcess;  // src: GUESS (low)
  if (process) {
    if ((char*)this != ((char*)TESObjectREFR_pPlayerRefr)) {
      result = (Struct_1406d7560_result*)AIProcess_GetLeveledSpells(process, this, true);  // src: GUESS (low)
      while (result) {
        long long* nextPtr = (long long*)&result->next;  // src: GUESS (medium) next link pointer
        if (!*(long long*)&result->next[0] && !result->spells) break;
        if (keepGoing != 1) break;
        long long nodeData = (long long)result->spells;  // src: GUESS (medium) list node payload
        result = (Struct_1406d7560_result*)*(long long*)&result->next[0];
        if (nodeData) {
          keepGoing = ((int (*)(char*, long long))(*(Actor__ForEachSpellVisitor_vtbl**)(visitor))->Visit)((char*)visitor, nodeData);  // retail rdx = [node] tested non-null
          result = (Struct_1406d7560_result*)*nextPtr;
        }
      }
    }
  }
  return (long long)result;
}

// sub_1406d7710  name: Actor::HasSpell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d7710: build local HasSpellVisitor {vtbl, spell, found=0}, call sub_1406d7560(self, &v, visitArg), return found.
unsigned char Actor::HasSpell(TESForm* spell /* src: GUESS (medium) */, Actor* visitArg /* src: GUESS (low) */) {
    SKD_FN(1406d7710);
    HSV v;
    v.vt = HasSpellVisitor_vftable;
    v.spell = spell;
    v.r = 0;
    try {
        ((void (*)(Actor* a1, void* v, long long a3))Actor_VisitSpells)(this, &v, (long long)visitArg);
    } catch (...) {
        throw;
    }
    return v.r;
}

// sub_1406d7b90  name: Actor::AddTarget  // src: COMMONLIB (vtable slot 0x1: virtual bool AddTarget(AddTargetData& a_targetData))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406d7b90: Actor magic/hit effect application handler with TESHitEvent dispatch
unsigned int Actor::AddTarget(void* hitData__p) {
    SKD_FN(1406d7b90);
    MagicTarget* self /* src: GUESS (medium) */ = (MagicTarget*)(void*)this;
    HitData* hitData /* src: GUESS (medium) */ = (HitData*)hitData__p;
    char* actor = (char*)self - 0xA0; // src: GUESS (medium) (magic target subobject at +0xA0 of Actor)
    int extraArg = Actor_GetActorAggression(actor); // src: GUESS (low) (only passed through to sub_140669770)
    MagicItem* magicItem = (MagicItem*)hitData->magicItem;
    if (Actor_IsGhost(actor) &&
        (((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetSpellType)(magicItem) != 6 ||
         ((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetCastingType)(magicItem) != 0) &&
        (actor == ((char*)TESObjectREFR_pPlayerRefr)
             ? !sub_140150310(magicItem)
             : ((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetSpellType)(magicItem) != 4)) {
        return (unsigned int)(bool)(false);
    }

    if (hitData->aggressor && actor != hitData->aggressor && EffectItem_IsHostile(hitData->effect) &&
        !((Actor*)hitData->aggressor)->CheckValidTarget((TESObjectREFR*)actor)) {
        return (unsigned int)(bool)(false);
    }

    if (hitData->flag48) {
        char* eff = hitData->effect;
        if (eff && EffectItem_IsHostile(eff) &&
            (NiPoint3_ZERO != hitData->pos[0] || g_HighProcessData_ctor_float != hitData->pos[1] || g_HighProcessData_ctor_float_2 != hitData->pos[2]) &&
            Actor_IsPointInViewCone(actor, hitData->pos, fWardAngleForExplosions)) {
            float scaleOut = (*(float*)&kFloat_1_copy10); // src: GUESS (low) (scale value written back to hitData)
            if (Actor_CheckWardPower(actor, hitData->aggressor, hitData->magicItem, &scaleOut, hitData->effect)) {
                return (unsigned int)(bool)(false);
            }
            hitData->scale = scaleOut;
        }
    }

    bool addedTarget = MagicTarget_AddTarget(self, hitData); // src: GUESS (medium) (result of MagicTarget::AddTarget)
    if (addedTarget) {
        unsigned int targetType = ((SpellItem*)hitData->magicItem)->GetSpellType(); // src: GUESS (low) (magic item type id) [retyped vcall SpellItem: GUESS (confidence: medium), read off the code]
        int typeMask = 0x412; // src: GUESS (low) (bitmask of excluded types)
        if (targetType > 0xA || !_bittest((const long*)&typeMask, targetType)) {
            if (hitData->aggressor && *(uintptr_t*)((Struct_1406d7b90_aggressor*)hitData->aggressor)->data != *(uintptr_t*)&((Struct_1406d7b90_self*)self)[-1].vftableOrBase) {
                char* eff = hitData->effect;
                if (eff) {
                    Struct_1406d7b90_baseEff* baseEff = (Struct_1406d7b90_baseEff*)*(char**)&((Effect*)eff)->baseEffect;
                    if ((baseEff->flags & 0x10) == 0) {
                        TESForm* source = (TESForm*)hitData->sourceObj;  // src: GUESS (low)
                        if (!source || source->formType != 0x29) {
                            source = nullptr;
                        }

                        unsigned int targetHandle;  // src: GUESS (low)
                        unsigned int* targetHandlePtr = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)actor, &targetHandle);  // src: GUESS (low)
                        RefPtr_1406d7b90 pTarget;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(targetHandlePtr, &pTarget.p);  // src: GUESS (low)

                        unsigned int causeHandle;  // src: GUESS (low)
                        unsigned int* causeHandlePtr = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)hitData->aggressor, &causeHandle);  // src: GUESS (low)
                        RefPtr_1406d7b90 pCause;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(causeHandlePtr, &pCause.p);  // src: GUESS (low)

                        Struct_1406d7b90_proj* proj = (Struct_1406d7b90_proj*)*(char**)&((EffectSetting*)(*(char**)&((Effect*)hitData->effect)->baseEffect))->data.projectileBase;
                        int projectileFormID = proj ? proj->formID : 0; // src: GUESS (medium)
                        int sourceFormID = source ? *(int*)&source->formID : *(int*)&((MagicItem*)hitData->magicItem)->formID; // src: GUESS (medium)

                        {
                            Struct_1406d7b90_mgr* mgr = (Struct_1406d7b90_mgr*)ScriptEventSourceHolder_GetSingleton(); // ScriptEventSourceHolder singleton
                            HitEvent evt(pTarget, pCause, sourceFormID, projectileFormID);
                            BSTEventSource_Event_SendEvent_d1330((Source_1406d7b90*)&mgr->unk5D8, &evt);
                        }

                        Struct_1406d7b90_mi* mi = (Struct_1406d7b90_mi*)hitData->magicItem;
                        if (mi->hostileCount > 0) {
                            Struct_1406d7b90_mi* spellItem;
                            Struct_1406d7b90_srcObj* srcObj;
                            if (((MagicItem*)mi)->GetSpellType() != 6 ||
                                (spellItem = (Struct_1406d7b90_mi*)hitData->magicItem, ((MagicItem*)spellItem)->GetCastingType() != 1) ||
                                ((MagicItem*)spellItem)->GetDelivery() != 1 ||
                                ((srcObj = (Struct_1406d7b90_srcObj*)hitData->sourceObj) != nullptr && srcObj->formType == 0x2A && hitData->flag48 != 0)) {
                                if (((MagicItem*)hitData->magicItem)->GetSpellType() != 7) {
                                    sub_140669770(TaskQueueInterface_pInstance, actor, hitData->aggressor, hitData->effect, extraArg);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return (unsigned int)(bool)(addedTarget);
}

// sub_1406d8550  name: Actor::GetMagicTarget  // src: COMMONLIB (vtable slot 0x5d: MagicTarget* GetMagicTarget() override)
// sub_1406d8550 -- return this+0xa0, or null for a null this.
void* Actor::GetMagicTarget() {
    SKD_FN(1406d8550);
  return this ? (char*)&static_cast<MagicTarget&>(*this) : 0;
}

// sub_1406d8570  name: Actor::CanAddActiveEffect  // src: COMMONLIB (vtable slot 0x6: virtual bool CanAddActiveEffect() = 0)
// sub_1406d8570: calls sub_1406af250((Actor*)(void*)(this-0xA0)); true if it returns 0, or returns 1 on a second call.
bool Actor::CanAddActiveEffect_1406d8570() {
    SKD_FN(1406d8570);
    MagicTarget* self /* src: GUESS (medium) */ = (MagicTarget*)(void*)this;
    // magicTarget is the MagicTarget subobject at Actor+0xA0; step back to the owning Actor
    Actor* actor = (Actor*)((char*)self - 0xa0);  // src: GUESS (medium)
    if (Actor_GetProcessLevel_af250(actor) == 0)
        return true;
    if (Actor_GetProcessLevel_af250(actor) == 1)
        return true;
    return false;
}

// sub_1406d9340  name: Actor::IsCurrentShout  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d9340: returns true if a1->+0xf8 resolves to an object (via sub_140700060/sub_140700020) whose flag at +0x10 bit 7 is set and sub_140387ff0 accepts it with a2.
// body: MUDCRAB (skyrim_shared/actors/Actor_6d9340.cpp)
static __forceinline bool FlagIsSet_1406d9340(unsigned int flags, unsigned int bit) {
    return ((flags >> bit) & 1) != 0;
}
bool Actor::IsCurrentShout(SpellItem* form /* src: GUESS (low) */) {
    SKD_FN(1406d9340);
    // Both lookups run only when the actor has a current process.
    TESShout* const shoutData = this->currentProcess ? (TESShout*)AIProcess_GetCurrentShout(this->currentProcess) : 0;
    const int procResult = this->currentProcess ? AIProcess_GetCurrentVoiceState(this->currentProcess) : 0;
    if (shoutData && procResult && FlagIsSet_1406d9340(shoutData->formFlags, 7) && TESShout_HasSpell((char*)shoutData, (char*)form))
        return true;
    return false;
}

// sub_1406d9570  name: Actor::GetSoulLevel  // src: FO4_PDB (?GetSoulLevel@Actor@@QEAA?AW4SOUL_LEVEL@@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::GetSoulSize)
// sub_1406d9570: if a1[0x1F] is null or sub_140728580 says so, return 0; else tail-call sub_1404221e0(sub_1406797a0(a1), sub_1406acad0((Actor*)a1)).
long long Actor::GetSoulLevel() {
    SKD_FN(1406d9570);
    AIProcess* process = this->currentProcess;  // src: GUESS (high)
    if (!process || AIProcess_GetSoulTrapped((char*)process))
        return 0;
    unsigned char soulType = Actor_IsNPC(this);  // src: GUESS (low)
    unsigned short level = sub_1406797a0_ret((char*)this);  // src: GUESS (medium)
    return MagicFormulas_GetActorSoulLevel(level, soulType);
}

// sub_1406d9880  name: Actor::DispelAlteredStates  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d12d0 -- re-issue two state resets on the sub-object at +0xa0: id 0xb when flag bit 1 of +0xb0 is set and v != 0xb,
// id 0x29 when sub_1406756b0(self) holds and v != 0x29.
void Actor::DispelAlteredStates(int skipStateId /* src: GUESS (low) */) {
    SKD_FN(1406d9880);
  // Each reset is skipped when its id equals the caller's id.
  if ((this->flags & 2) != 0 && skipStateId != 0xb) MagicTarget_Dispel_d12d0((char*)(this) + 0xA0, 0xb, 0);
  if (this->IsGhost() != 0 && skipStateId != 0x29) MagicTarget_Dispel_d12d0((char*)(this) + 0xA0, 0x29, 0);
}

// sub_1406d9a20  name: Actor::SetWeaponMagicDrawn  // src: LE_MAP (?SetWeaponMagicDrawn@Actor@@UAE_N_N@Z, matched by unique string "iMagicEquipped")
unsigned long long Actor::SetWeaponMagicDrawn(bool flag /* src: GUESS (medium) */) {
    SKD_FN(1406d9a20);
    Struct_1406d9a20_self* self /* src: GUESS (medium) */ = (Struct_1406d9a20_self*)this;
    Actor* actor = (Actor*)((char*)self - 0xC0);  // src: GUESS (high) (self offset back to Actor base)
    bool slot0Active = false;  // src: GUESS (low)
    if ((void*)actor->selectedSpells[0]) {
        TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(((void*)TaskQueueInterface_pInstance), actor, 0, flag, 1);
        if (!flag) {
            MagicCaster* caster0 = (MagicCaster*)(*(char**)&actor->magicCasters[0]);  // src: GUESS (medium)
            if (caster0) {
                MagicCaster_InterruptCast(caster0, true);
            }
        }
        slot0Active = flag;
    }

    bool slot1Active = false;  // src: GUESS (low)
    unsigned int anyActive = 1;  // src: GUESS (low)
    if ((void*)actor->selectedSpells[1]) {
        TaskQueueInterface_QueueAttachDetachCastingAudioVisuals(((void*)TaskQueueInterface_pInstance), actor, 1, flag, 1);
        if (!flag) {
            MagicCaster* caster1 = (MagicCaster*)(*(char**)&actor->magicCasters[1]);  // src: GUESS (medium)
            if (caster1) {
                MagicCaster_InterruptCast(caster1, true);
            }
        }
        slot1Active = flag;
    }

    // one-time lazy init of the "iMagicEquipped" setting string (static guard)
    if (Actor_SetWeaponMagicDrawn_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Actor_SetWeaponMagicDrawn_guard);
        if (Actor_SetWeaponMagicDrawn_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&g_striMagicEquipped, "iMagicEquipped");
                crt_atexit(BSFixedString_Release_On_99d30);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&Actor_SetWeaponMagicDrawn_guard);
        }
    }

    unsigned int slot1Value = 0;  // src: GUESS (low)
    if (!slot0Active && !slot1Active) {
        anyActive = 0;
    }
    IAnimationGraphManagerHolder_SetGraphVariableInt((char*)self - 0x88, &g_striMagicEquipped, anyActive);

    unsigned int slot0Value;  // src: GUESS (low)
    if (flag) {
        TESBoundObject* spellData0 = (TESBoundObject*)AIProcess_GetEquippedLeftHand(self->currentProcess);  // src: GUESS (low)
        slot0Value = (int)(short)BGSEquipType_GetEquipTypeID((char*)spellData0);
    } else {
        slot0Value = 0;
    }
    // GMST singleton lookup (FixedStrings::GetSingleton); offsets select the two setting slots
    NiObjectNET* gmstA = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (low)
    IAnimationGraphManagerHolder_SetGraphVariableInt((char*)self - 0x88, (char*)&((FixedStrings*)gmstA)->iLeftHandEquipped, slot0Value);

    if (flag) {
        TESBoundObject* spellData1 = (TESBoundObject*)AIProcess_GetEquippedRightHand(self->currentProcess);  // src: GUESS (low)
        slot1Value = (int)(short)BGSEquipType_GetEquipTypeID((char*)spellData1);
    }
    NiObjectNET* gmstB = (NiObjectNET*)FixedStrings_GetSingleton();  // src: GUESS (low)
    IAnimationGraphManagerHolder_SetGraphVariableInt((char*)self - 0x88, (char*)&((FixedStrings*)gmstB)->iRightHandEquipped, slot1Value);

    if (((char*)actor) != (char*)TESObjectREFR_pPlayerRefr && flag && Actor_GetCurrentWeapon(actor, 0)) {
        char* vtblPtr = *(char**)actor;  // src: GUESS (medium)
        TESObjectWEAP* reqArg = Actor_GetCurrentWeapon(actor, 0);  // src: GUESS (low)
        // virtual call at vtbl+0x688 (slot 0xD1), not named in the shown header
        ((void (*)(char *, void *))((const Actor_vtbl*)vtblPtr)->ReloadWeapon)((char*)actor, (void*)reqArg);
    }

    Actor_ResetAIProcessFlags(actor);
    InventoryChanges* handle = TESObjectREFR_MakeInventoryChanges(actor);  // src: GUESS (low)
    if (handle) {
        sub_14023e450((char*)handle);
    }
    return ActorState_SetWeaponMagicDrawn((char*)self, flag);
}

// sub_1406d9fa0  name: Actor::DoSetSelectedSpell  // src: LE_MAP (?DoSetSelectedSpell@Actor@@IAEXW4CastingSource@MagicSystem@@PAVMagicItem@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406d9fa0 -- (this, slot, newItem): replace the item in equip slot `slot` (this+0x1c8 + slot*8, 4 slots). If it differs:
// release the old slot's registered handle (sub_1406c2af0 via a counted ref), run the stop-equipability functor on the old
// item unless another slot still holds it, then store `newItem`, run the start-equipability functor on it, register its
// handle record (sub_1406c0230) and notify; finally call the player hook when this is the player and reconcile the owner.
void Actor::DoSetSelectedSpell(int slot /* src: GUESS (high) */, MagicItem* newItem /* src: GUESS (high) */) {
    SKD_FN(1406d9fa0);
    Actor* refr /* src: GUESS (high) */ = this;
    Actor* const self_ = refr;
  long long slotIndex = slot;  // src: GUESS (medium)
  char** slots = (char**)&refr->selectedSpells[0];  // src: GUESS (medium) equip slot array
  // no-op when the slot already holds this exact item
  if (slots[slotIndex] == (char*)newItem) return;
  if (slots[slotIndex]) {
    char refHandleBuf[8];  // src: GUESS (low)
    void* oldRefHandle = refr->GetHandle((unsigned*)refHandleBuf);  // src: GUESS (low)
    H72 oldHandleRec;  // src: GUESS (low)
    oldHandleRec.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(oldRefHandle, &oldHandleRec.p);  // src: GUESS (low)
    int oldFormId = ((Struct_1406d9fa0_slotIndex*)slots[slotIndex])->formID;  // src: GUESS (medium)
    ScriptEventSourceHolder_SendEquipEvent(ScriptEventSourceHolder::GetSingleton(), &oldHandleRec.p, oldFormId, 0, 0, false);
  }
  ActorMagicCaster* magicCaster = (ActorMagicCaster*)(((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)(refr))->GetMagicCaster)(refr, slotIndex));  // src: GUESS (medium)
  char* oldItem = slots[slotIndex];  // src: GUESS (medium)
  if (oldItem) {
    s64 otherSlot = 0;  // src: GUESS (medium)
    // stop functor only runs if no other slot still holds the old item
    for (; otherSlot < 4; ++otherSlot) {
      if (otherSlot != slotIndex && oldItem == slots[otherSlot]) goto L13;
    }
    {
      Fn72 stopFunctor((char*)refr, 0);  // src: GUESS (medium)
      ((MagicItem*)oldItem)->Traverse((MagicItemDataCollector*)&stopFunctor);
    }
  L13:
    if (magicCaster) magicCaster->DeselectSpell();
    ((void (*)(void*, bool))MagicItem_Unload)(slots[slotIndex], true);
  }
  if (!newItem) {
    Opaque_1406d9fa0_playerHookArg* playerHookArg = (Opaque_1406d9fa0_playerHookArg*)sub_1405d5b70(slotIndex);  // src: GUESS (low)
    AIProcess* process = self_->currentProcess;  // src: GUESS (medium) current AI process
    if (process && playerHookArg) AIProcess_ClearEquippedItem(process, slots[slotIndex], playerHookArg);
  }
  slots[slotIndex] = (char*)newItem;
  if (newItem) {
    {
      Fn72 startFunctor((char*)refr, 1);  // src: GUESS (medium)
      newItem->Traverse((MagicItemDataCollector*)&startFunctor);
    }
    if (magicCaster) MagicCaster_SelectSpell(magicCaster);
    ((MagicItem*)slots[slotIndex])->Preload();
    char newRefHandleBuf[8];  // src: GUESS (low)
    void* newRefHandle = refr->GetHandle((unsigned*)newRefHandleBuf);  // src: GUESS (medium)
    H72 newHandleRec;  // src: GUESS (low)
    newHandleRec.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(newRefHandle, &newHandleRec.p);
    int newFormId = ((Struct_1406d9fa0_slotIndex*)slots[slotIndex])->formID;  // src: GUESS (medium)
    char* handleManager = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    Rec72 rec(newHandleRec.p, newFormId);  // src: GUESS (low)
    BSTEventSource_TESEquipEvent_Notify(handleManager + 0x478, &rec);
  }
  // player-only hook: (*(char**)&DAT_1431df300) holds the player ref
  if (((char*)refr) == ((char*)TESObjectREFR_pPlayerRefr)) PlayerCharacter_ResetMagicCastSound_54980(g_pPlayer);  // player hook
  if (magicCaster) {
    if (newItem) MagicCaster_PrepareCastingSounds(magicCaster, newItem);
  }
}

// sub_1406e1bd0  name: ActorStateManger::SetSitSleepState  // src: LE_MAP (?SetSitSleepState@ActorStateManger@@YAXPAVActor@@W4SIT_SLEEP_STATE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
// sub_1406e1bd0 -- dispatch: when the self+0xf8 handle exists and sub_1406af250(self) reports < 2, look up its
// state (sub_140725300 / sub_1407252c0) and forward to sub_1407246a0; otherwise defer to the vtable slot 20
// of the sub-object at self+0xc0.
void Actor::DispatchAIEvent(unsigned int id) {
    SKD_FN(1406e1bd0);
  if (this == 0) return;
  AIProcess* process = this->currentProcess;  // src: GUESS (medium) (AIProcess handle at this+0xf8)
  if (process != 0) {
    int procStatus = this->GetProcessLevel();  // src: GUESS (medium) (status from sub_1406af250)
    if (procStatus < 2) {
      long long stateBuf;  // src: GUESS (low) (out buffer for sub_140725300)
      int* lookupResult = (int*)AIProcess_GetOccupiedFurniture(process, (unsigned*)&stateBuf);  // src: GUESS (low) (pointer returned by lookup)
      unsigned int stateCode;  // src: GUESS (low) (code passed to sub_1407246a0)
      if (*lookupResult == 0) stateCode = 0xffffffffu;
      else stateCode = process->GetCurrentFurnitureMarkerID();  // src: GUESS (low)
      char targetBuf[16];  // src: GUESS (low) (out buffer for sub_1406d39c0)
      Opaque_1406e1bd0_payload* payload = (Opaque_1406e1bd0_payload*)Actor_GetInteractionHandle(this, targetBuf);  // src: GUESS (low) (result of sub_1406d39c0)
      SitSleepIdleHandlerHelper_SetActorSitSleepState(process, this, id, (unsigned*)payload, stateCode);  // src: GUESS (low)
      return;
    }
  }
  ActorState* stateObj = &static_cast<ActorState&>(*this);  // src: GUESS (medium) (sub-object at this+0xc0)
  ((void (*)(void *, unsigned int))(*(const ActorState_vtbl**)stateObj)->DoSetSitSleepState)(stateObj, id);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_14073ac40  name: `anonymous namespace'::GetInventoryDisplayDamageHelper  // src: LE_MAP (?GetInventoryDisplayDamageHelper@?A0x23f036fc@@YAMPAVCharacter@@PAVTESObjectWEAP@@PAVTESAmmo@@M@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 3.7 above the next one)
// sub_14073ac40: sets float out-param via two sub_14038cff0 calls, returns vfunc(+8)(0x9a) * out.
float Actor::GetAttackDamageScale(TESObjectWEAP* target /* src: GUESS (low) */, TESAmmo* extra /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14073ac40);
    ActorValueOwner* subObjArg = (ActorValueOwner*)(this ? (char*)&static_cast<ActorValueOwner&>(*this) : 0);  // src: GUESS (medium) sub-object at +0xb8, passed as first arg
    float damage = ::CombatFormulas_CalcWeaponDamage_1e9b0(subObjArg, target, extra, scale, 1.0f, false);  // src: GUESS (medium) the perks change it
    BGSEntryPoint_HandleEntryPoint(0x23, (Obj*)this, (void*)target, ((void*)g_pPlayer), &damage);
    BGSEntryPoint_HandleEntryPoint(0, (Obj*)this, (void*)target, ((void*)g_pPlayer), &damage);
    ActorValueOwner* subObj = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) sub-object at +0xb8
    float vfuncResult = subObj->GetActorValue(0x9a);  // src: GUESS (medium) virtual slot 1 result
    return vfuncResult * damage;
}

// sub_140741df0  name: Actor::QueueNearbyReference  // src: GUESS (confidence: low) (checks ref bounds radius against actor position, sets flag, appends ref to global list DAT_143244cc0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140741df0: checks reference distance and flags, appends to list at 0x143244cc0
void Actor::QueueNearbyReference(char* ref /* src: GUESS (medium) */) {
    SKD_FN(140741df0);
    // skip when ref's type byte at +0x1A is 0x3E
    char* candidate = nullptr;  // src: GUESS (low)
    if (*(unsigned char*)(ref + 0x1A) == 0x3E)
        candidate = ref;
    if (candidate)
        return;

    Opaque_140741df0_actorPos* actorPos = (Opaque_140741df0_actorPos*)((char* (*)(char*, void*))(*(const Actor_vtbl**)this)->Get3D1)((char*)this, nullptr);  // src: GUESS (low)
    if (!actorPos)
        return;

    TESObject* owner = *(TESObject**)(ref + 0x40);  // src: GUESS (low)
    if (owner && owner->IsMarker())
        return;

    NiAVObject* bounds = (NiAVObject*)(((char* (*)(char*))(*(TESObjectREFR_vtbl**)ref)->Get3D2)(ref));  // src: GUESS (medium)
    if ((*(uint32_t*)&bounds->worldBound.radius) == 0)
        return;

    NiNode* parent = bounds->parent;  // src: GUESS (low)
    if (!parent || (parent->flags & 0x200001) != 0)
        return;

    float radius = bounds->worldBound.radius;  // src: GUESS (medium)
    float centerX = bounds->worldBound.center.x;  // src: GUESS (medium)
    float centerY = bounds->worldBound.center.y;  // src: GUESS (medium)
    float centerZ = bounds->worldBound.center.z;  // src: GUESS (medium)

    Struct_140741df0_pos* pos = (Struct_140741df0_pos*)((char* (*)(char*, void*))(*(const Actor_vtbl**)this)->Get3D1)((char*)this, nullptr);  // src: GUESS (low)
    float dx = pos->x - centerX;  // src: GUESS (low)
    float dy = pos->y - centerY;  // src: GUESS (low)
    float dz = pos->z - centerZ;  // src: GUESS (low)
    float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (low)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (low)

    // only act when the ref lies within the bounds radius
    if (radius <= dist)
        return;

    if (!((PlayerCharacter*)this)->IsConflictingObject(bounds))
        return;

    bounds->flags |= 1u;
    bhkWorld_EnableCollision(bounds, 0, 1, 0);

    // walk to the tail of the global list
    ListNode* cur = &g_RemoveFromGlobalSimpleList_data;
    for (ListNode* next = g_RemoveFromGlobalSimpleList_data.next; next; next = next->next)
        cur = next;

    if (cur->item) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ListNode* node = (ListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        if (node) {
            node->item = ref;
            node->next = nullptr;
            cur->next = node;
        } else {
            cur->next = nullptr;
        }
    } else {
        cur->item = ref;
    }
}

// sub_14074b850  name: PlayerCharacter::GetTotalDistanceToTarget  // src: FO4_PDB (?GetTotalDistanceToTarget@PlayerCharacter@@QEAAMPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 11.5)
// sub_14074b850: returns float from a keyed lookup pair; FLT_MAX when a2 is null
float Actor::GetCachedPathCost(TESObjectREFR* keyB /* src: GUESS (low) */) {
    SKD_FN(14074b850);
    // keyB null -> return FLT_MAX (0x7F7FFFFF)
    if (!keyB) {
        unsigned maxBits = 0x7F7FFFFF;  // src: GUESS (low)
        return *(float*)&maxBits;  // src: GUESS (high)
    }
    Guard56 lookupGuard;  // src: GUESS (medium) // stack scratch object, cleaned up at scope exit
    void* lookupHandle = Pathing_MakePathingLocation(Pathing_pInstance, &lookupGuard, keyB);  // src: GUESS (medium)
    Guard48 resolveGuard;  // src: GUESS (medium) // stack scratch object, cleaned up at scope exit
    void* resolved = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &resolveGuard, this);  // src: GUESS (medium)
    float value = Pathing_BuildTeleportDoorPath(Pathing_pInstance, resolved, lookupHandle, 0.0f, 0, 0).m128_f32[0];  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_140755070  name: Actor::AddAttachedLightsToScene  // src: GUESS (confidence: medium) (conditionally adds two light pointers at +0x9A8/+0x9B0 to a global scene via AddLight, then tail-cal)
// sub_140755070: if self+0x9A8 set, call sub_14150cb10(g); if self+0x9B0 set, call it again; then tail-call sub_1406d7510(self, g).
void Actor::AddAttachedLightsToScene() {
    SKD_FN(140755070);
  ShadowSceneNode* shadowScene = g_pMainShadowSceneNode;  // src: GUESS (medium) global passed to both AddLight calls and the tail call
  // sub_14150cb10 is likely ShadowSceneNode::AddLight; each optional pointer at +0x9A8 / +0x9B0 is added if non-null
  if (((void*)static_cast<PlayerCharacter*>(this)->firstPersonLight))
    g_pMainShadowSceneNode->AddLight((BSLight*)(*(void**)&static_cast<PlayerCharacter*>(this)->firstPersonLight));
  if (((void*)static_cast<PlayerCharacter*>(this)->thirdPersonLight))
    shadowScene->AddLight((BSLight*)(*(void**)&static_cast<PlayerCharacter*>(this)->thirdPersonLight));
  return this->ReAddCasterLights(shadowScene);
}

// sub_1407550d0  name: PlayerCharacter::AdjustFirstPersonLight  // src: FO4_PDB (order: between 140754de0 and 1407568c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 363, here 292)
// Offsets the input vector from two float-vector slots (a1->0x9A8->0x48 and sub_1402e76f0(a1)->[0]) and dispatches it to 4 callbacks at a1+0x1A8.
void* Actor::ApplyOriginShift(float* delta /* src: GUESS (medium) */) {
    SKD_FN(1407550d0);
    Struct_1407550d0_node* node = (Struct_1407550d0_node*)(*(char**)&static_cast<PlayerCharacter*>(this)->firstPersonLight);  // src: GUESS (medium)
    if (node) {
        float* data = (float*)node->light;  // src: GUESS (medium)
        if (data) {
            float newY = data[0x29] - delta[1];  // src: GUESS (medium)
            float newZ = data[0x2A] - delta[2];  // src: GUESS (medium)
            data[0x28] = data[0x28] - *delta;
            data[0x29] = newY;
            data[0x2A] = newZ;
        }
    }
    ActorMagicCaster** slot = &this->magicCasters[0];  // src: COMMONLIB (Actor::magicCasters[4])
    float dy = delta[1];  // src: GUESS (low)
    ptrdiff_t remaining = 4;  // src: GUESS (medium)
    float offsetVec[6];  // src: GUESS (medium)
    offsetVec[0] = *delta;
    offsetVec[2] = delta[2];
    offsetVec[1] = dy;
    do {
        // Dispatch the offset vector to each of the four callback slots that are set.
        if (*slot)
            ActorMagicCaster_AdjustLight(*slot, offsetVec);
        ++slot;
        --remaining;
    } while (remaining);
    typedef char* (*Fn)(char*);  // src: GUESS (high)
    Struct_1407550d0_result* result = (Struct_1407550d0_result*)((Fn)sub_1402e76f0)((char*)this);  // src: GUESS (medium)
    if (result) {
        result = (Struct_1407550d0_result*)result->next;
        if (result) {
            float dispY = result->dispY - delta[1];  // src: GUESS (medium)
            float dispZ = result->dispZ - delta[2];  // src: GUESS (medium)
            result->x = result->x - *delta;
            result->dispY = dispY;
            result->dispZ = dispZ;
        }
    }
    return result;
}

// sub_14075d540  name: PlayerCharacter::UpdateHighSpeedLoadingFlag  // src: FO4_PDB (?UpdateHighSpeedLoadingFlag@PlayerCharacter@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.2 above the next one)
// Reconstructed sub_14075d540
void Actor::UpdateMountTargetCycle() {
    SKD_FN(14075d540);
    Struct_14075d540_self* self /* src: GUESS (medium) */ = (Struct_14075d540_self*)this;
    // Flag bit 0x4 requests a re-evaluation of the mount target cycle.
    if ((self->mountFlags & 4) != 0) {
        RefPtr_14075d540 mountRef;  // src: GUESS (medium)
        (g_pPlayer)->GetMount(&mountRef.p);

        RefPtr_14075d540 handleRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->lockedTargetHandle, (long long*)&handleRef.p);

        Actor* target = (Actor*)(handleRef.p);  // src: GUESS (medium)
        TESObjectCELL* parent;  // src: GUESS (low)
        AIProcess* ext;  // src: GUESS (low)
        // Target is rejected if it is missing, is the mount or player, fails the vtable checks, or is in combat state.
        if (!target
            || ((char*)target) == mountRef.p
            || ((char*)target) == (char*)g_pPlayer
            || target->IsDead(false)
            || target->IsChild()
            || Actor_IsInSittingSleepingState(target, 0)
            || (parent = target->parentCell) == nullptr
            || (uint8_t)parent->cellDetached != 0
            || (ext = target->currentProcess) == nullptr
            || ext->processLevel != 0) {
            self->pending = 1;
        }
    }

    int pending = self->pending;  // src: GUESS (medium)
    if (pending != 0) {
        bool dirForward = pending > 0;  // src: GUESS (medium)
        self->pending = 0;
        unsigned int count = g_TargetLockList_count;
        if (count != 0) {
            unsigned int cur = g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count;  // src: GUESS (medium)
            if (pending > 0) {
                ++cur;
                g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = cur;
                if (cur == count)
                    g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = 0;
            } else {
                if (cur == 0)
                    cur = count - 1;
                else
                    --cur;
                g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = cur;
            }
        }
        unsigned int tmpOut;  // src: GUESS (low)
        unsigned int* res = CycleTargetActorHandle(&tmpOut, dirForward);
        unsigned int h = *res;  // src: GUESS (medium)
        self->lockedTargetHandle = h;
        unsigned int hCopy = h;  // src: GUESS (low)
        HUDData_SetHUDPickRef(&hCopy);
        if (self->lockedTargetHandle == (BSUntypedPointerHandle_16_10_hNull))
            self->pendingReset = -1;
        else
            ShowFlyingMountHelpMessage(0x107);
    }

    int pendingReset = self->pendingReset;  // src: GUESS (medium)
    if (pendingReset != 0) {
        self->pendingReset = 0;
        if (pendingReset <= 0) {
            self->mountFlags &= ~4u;
            self->lockedTargetHandle = (BSUntypedPointerHandle_16_10_hNull);
            unsigned int resetHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
            HUDData_SetHUDPickRef(&resetHandle);
        } else {
            BuildTargetLockList();
            unsigned int resetOut;  // src: GUESS (low)
            unsigned int* res = CycleTargetActorHandle(&resetOut, true);
            unsigned int h = *res;  // src: GUESS (medium)
            self->lockedTargetHandle = h;
            if (h != (BSUntypedPointerHandle_16_10_hNull)) {
                self->mountFlags |= 4u;
                unsigned int hCopy2 = h;  // src: GUESS (low)
                HUDData_SetHUDPickRef(&hCopy2);
                ShowFlyingMountHelpMessage(0x106);
            } else {
                Actor_Dismount_5db50(g_pPlayer, 0x18);
            }
        }
    }
}

// sub_14075da50  name: Actor::BlendMountedMovementDelta  // src: GUESS (confidence: medium) (gated by actor/mount check, blends inputSpeed against threshold using mount+0x48 sample; caller is ApplyMove)
float Actor::BlendMountedMovementDelta(Actor* mount /* src: GUESS (medium) */, float inputSpeed /* src: GUESS (low) */) {
    SKD_FN(14075da50);
    float result = inputSpeed;  // src: GUESS (medium) default return value
    float threshold;  // src: GUESS (medium) blend limit
    if (this->IsOnMount() && !Actor_IsHorse(mount) && g_PlayerCharacter_UpdatePlayerActions_flag[0]) {
        if (g_PlayerCharacter_FinishLoadGame_flag[0]) {
            threshold = fPlayerFlyingMountFastBaseTargetSpeed_GENERAL;
        } else {
            float scale = fPlayerFlyingMountBaseTargetSpeed_GENERAL;  // src: GUESS (low) multiplier for the random roll
            threshold = GetFlyingMountSpeedMult() * scale;  // src: GUESS (low)
        }
        if (inputSpeed <= threshold)
            return result;
        SampleOut sample;  // src: GUESS (medium) sampled value at mount+0x48
        sample.p = 0;
        sample.f = 0.0f;
        MovementUtils_ComputeDirectionFromEulerAngles((char*)mount + 0x48, &sample);
        float sampled = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(sample.f), *(__m128*)kMask_AllA));  // src: GUESS (medium) absolute value via mask
        if (sampled > kFloat_0p25)
            return (inputSpeed - threshold) * sampled + threshold;
        return threshold;  // src: GUESS (low)
    }
    return inputSpeed;
}

// sub_14075ddc0  name: Actor::UpdateMountedState  // src: GUESS (confidence: medium) (horse check, promote/demote persistence on mount, sets handle via vtable +0x898, camera target and a)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14075ddc0: updates actor mount/interaction reference state, camera/crime globals, and animation graph variable
void Actor::UpdateMountedState(char** targetRef /* src: GUESS (medium) */) {
    SKD_FN(14075ddc0);
    unsigned handleBuf1; // src: GUESS (low)
    unsigned handleBuf2; // src: GUESS (low)
    unsigned handleBuf3; // src: GUESS (low)

    if (!*targetRef)
        return;

    bool isHorse = Actor_DoesFly(*targetRef) != 0; // src: GUESS (medium)
    unsigned char mounted; // src: GUESS (medium)
    if (isHorse) {
        mounted = 0;
    } else {
        mounted = ((TESObjectREFR*)*targetRef)->IsAnOwner((long long*)this, 1, 0);
    }

    if (((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)((char*)&static_cast<ActorState&>(*this), (char*)0x400)) {
        Actor_SetSwimming(this, 0);
        Struct_14075ddc0_proc* proc = (Struct_14075ddc0_proc*)Actor_GetCharController((char*)this); // src: GUESS (low)
        if (proc)
            proc->unk21C = 0;
    }

    if (mounted) {
        unsigned* pHandle = ((unsigned* (*)(char*, unsigned*))(*(const Actor_vtbl**)this)->QLastRiddenMount)((char*)this, &handleBuf1); // src: GUESS (low)
        RefGuard_14075ddc0 ref;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(pHandle, &ref.p);
        TESObjectREFR* cur = (TESObjectREFR*)*targetRef; // src: GUESS (medium) [retyped cur -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        char* prev = ref.p; // src: GUESS (medium)
        if (prev != (char*)cur) {
            if (prev) {
                BGSDynamicPersistenceManager_DemoteReference(BGSDynamicPersistenceManager_pInstance, (long long*)prev, this, 0);
                cur = (TESObjectREFR*)*targetRef;
            }
            BGSDynamicPersistenceManager_PromoteReference((void*)BGSDynamicPersistenceManager_pInstance, (char*)cur, this);
            cur = (TESObjectREFR*)*targetRef;
        }
        char* vtbl = *(char**)this; // src: GUESS (high)
        unsigned* pNewHandle = ((Actor*)cur)->GetActorHandle(&handleBuf2); // src: GUESS (medium)
        (*(void (**)(char*, unsigned*))(vtbl + 0x898))((char*)this, pNewHandle);
    } else if (isHorse) {
        TESForm* mgr = BGSDefaultObjectManager_GetDefaultObject(0x16A); // src: GUESS (low)
        if (mgr) {
            TESWorldSpace* arg = g_pPlayer->GetWorldSpace(); // src: GUESS (low)
            int res = BGSListForm_GetItemIndex((char*)mgr, (char*)arg);
            unsigned char flag = (*(unsigned char*)&g_PlayerCharacter_FinishLoadGame_flag); // src: GUESS (low)
            if (res >= 0)
                flag = 1;
            (*(unsigned char*)&g_PlayerCharacter_FinishLoadGame_flag) = flag;
        }
        PlayerCharacter* pGlobal = g_pPlayer;
        g_PlayerCharacter_FastTravel_float = pGlobal->data.location.x;
        g_PlayerCharacter_FastTravel_float_2 = pGlobal->data.location.y;
        g_PlayerCharacter_FastTravel_float_3 = pGlobal->data.location.z;
        g_Actor_UpdateMountedState_float = fFlyingMountTutorialMessageDelay_GENERAL;
    }

    PlayerCamera* player = (PlayerCamera*)PlayerCamera_pInstance;
    if (*this->GetActorHandle(&handleBuf3) == player->cameraTarget) {
        PlayerCamera_StartHorseMode(PlayerCamera_pInstance, targetRef);
        ((void (*)(char* a))sub_140cefb30)(((char*)ControlMap_pInstance));
    }

    if (*(void**)Actor_QMovementControllerNPC(*targetRef) && Actor_UsesHorseControls(*targetRef)) {
        char* movementNpc = *(char**)Actor_QMovementControllerNPC(*targetRef); // src: GUESS (low)
        ((void (*)(char*))(*(Actor_vtbl**)movementNpc)->CheckSaveGame)(movementNpc);
        char* motionHolder = *(char**)Actor_QMovementControllerNPC(*targetRef); // src: GUESS (low)
        char* obj = (*(char* (**)(char*, char*))(*(char**)motionHolder + 0x18))(motionHolder, IMovementSetPlayerControls_TypeString); // src: GUESS (low)
        if (obj) {
            (*(void (**)(char*, float))(*(char**)obj + 0x8))(obj, fHorseControlsDampenTime_Controls);
            (*(void (**)(char*, unsigned))(*(char**)obj + 0x10))(obj, 0);
        }
    }
}

struct VATSCommand;
extern "C" char* DAT_1431e0b70;                  // CrosshairPickData: the handle of the target is at +4
extern "C" TESForm* DAT_143254a78;               // the combat group of the player's enemies
extern "C" const bool DAT_1420b7810;             // bVATSDisable:VATS
extern "C" const bool DAT_1420b7828;             // bVATSForceRanged:VATS
extern "C" const bool DAT_1420b7840;             // bVATSMultipleCombatants:VATS
extern "C" const bool DAT_1420b7858;             // bVATSAllowNoKill:VATS
extern "C" const bool DAT_1420b7870;             // bVATSIgnoreProjectileTest:VATS
extern "C" const bool DAT_1420b7888;             // bVATSRangedSelective:VATS

extern "C" BGSProjectile* EffectSetting_GetProjectile(TESForm* effect, bool isDualCast);  // 14014b6a0: EffectSetting::GetProjectile
extern "C" bool MagicItem_HasAreaEffect(MagicItem* spell);  // 1401515a0: has an effect on others around the caster
extern "C" void* BGSCameraPathManager_GetCameraPathToPlay(void* paths, Actor* attacker, TESObjectREFR* target, float* result);  // 140318300: finds a camera path
extern "C" float CombatFormulas_CalcWeaponAnimationSpeed(ActorValueOwner* values, TESObjectWEAP* weapon, bool isLeftHand);  // 14041ef20: the weapon's speed
extern "C" float CombatFormulas_CalcArrowPower(float drawTime, float speed);  // 14041faf0: how far the bow is drawn, 0 to 1
extern "C" int ActionPoints_GetAttackAction(int weaponType);  // 140441710: the kind of attack
extern "C" bool Actor_IsDeferredKill(TESObjectREFR* reference);  // 1406cc970
extern "C" TESObjectREFR* Actor_PredictProjectileHit(Actor* attacker, TESObjectREFR* target, MagicItem* spell, bool isLeftHand);  // 1406cf490: what a projectile would hit
extern "C" bool Actor_GetIsDualCasting(Actor* actor);  // 1406d6b30: is dual casting
// Adds up what the effects do to the target.
extern "C" bool Actor_WouldSpellKill(TESObjectREFR* target, Actor* caster, MagicItem* spell, bool isDualCast, float* healthLeft, float* damage, bool unk7);  // 1406d7160
extern "C" float sub_140762090(const void* values);                              // the first value
extern "C" void PlayerCharacter_UpdateAutoAimActor(Actor* player, float range, bool isBow);  // 140776fc0: PlayerCharacter::UpdateAutoAimActor
extern "C" VATSCommand* sub_140805a40(VATSCommand* command);                     // constructor
extern "C" void VATS_SetMode(VATS* vats, int mode);  // 140805d50: sets the mode
extern "C" bool VATS_CalculateProbableKillShot(VATS* vats, Actor* target);  // 1408061c0: the attack would kill the target
extern "C" bool VATS_DoVATSRangedKillCamera(VATS* vats, Actor* attacker, TESObjectREFR* target, TESObjectWEAP* weapon);  // 1408063a0: suits for a kill camera
extern "C" void VATS_QueueAction(VATS* vats, VATSCommand* command);  // 140806840: adds the command
extern "C" void VATS_ClearCommandList(VATS* vats);  // 140808760: removes all commands
extern "C" unsigned int CombatManager_GetActorsTargeting(TESForm* group, Actor* actor, void* handles);  // 140852300: the members that fight the actor

// What the kill camera is to show.
struct VATSCommand {
    int attackKind;                 // 00
    unsigned char _pad_04[0x07 - 0x04];
    bool isLeftHand;                // 07
    bool unk08;                     // 08
    unsigned char _pad_09[0x0C - 0x09];
    unsigned int target;            // 0C  handle
    unsigned char _pad_10[0xB8 - 0x10];
};
static_assert(sizeof(VATSCommand) == 0xB8, "VATSCommand layout");

namespace killcam {

enum WeaponType { kMeleeTypes = 7, kBow = 7, kCrossbow = 9 };  // below 7: fists and the weapons for close combat
enum CastingType { kFireAndForget = 1, kConcentration = 2 };
enum Delivery { kSelf = 0, kAimed = 2 };
enum SpellShape { kProjectile, kAroundCaster, kStream };
const int kSpellAttack = 3;      // VATSCommand::attackKind
const int kShowKill = 4;         // VATS::mode
const uint32_t kSupported = 0x100;  // bhkCharacterController::flags: stands on something
const float kMaxRange = 10000.0f;

using refhandle::ReferencePointer;

struct Combatants {  // BSScrapArray of handles
    unsigned int* handles;
    unsigned long long capacity;
    unsigned int size;
    __forceinline explicit Combatants(Actor* actor) {
        BSTArrayHeapAllocator_ctor(reinterpret_cast<char*>(this));
        BSTArrayBase_ctor(reinterpret_cast<char*>(&size));
        CombatManager_GetActorsTargeting(pCombatManager, actor, this);
    }
    __forceinline ~Combatants() {
        if (handles) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(this));
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct Victim {
    bool isFound = false;
    Actor* actor = nullptr;
    unsigned int handle = 0;
    __forceinline void Set(TESObjectREFR* reference);
};

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference->formType == 0x3E ? static_cast<Actor*>(reference) : nullptr;
}

__forceinline void Victim::Set(TESObjectREFR* reference) {
    isFound = true;
    actor = AsActor(reference);
    unsigned int buffer;
    handle = *TESObjectREFR_GetHandle_f60c0(reference, &buffer);
}

__forceinline float Distance(const TESObjectREFR* a, const TESObjectREFR* b) {
    const float z = a->data.location.z - b->data.location.z;
    const float y = a->data.location.y - b->data.location.y;
    const float x = a->data.location.x - b->data.location.x;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));
}

__forceinline float RangeOf(const BGSProjectile* projectile) {
    const __m128 range = _mm_max_ss(_mm_set_ss(projectile->data_80.range), _mm_setzero_ps());
    return _mm_cvtss_f32(_mm_min_ss(range, _mm_set_ss(kMaxRange)));
}

// The kill camera is only for the last enemy, unless the setting allows more.
__forceinline bool IsLastEnemy(const Combatants& combatants) { return combatants.size <= 1 || bVATSMultipleCombatants_VATS; }

__forceinline SpellShape ShapeOf(MagicItem* spell) {
    if (spell->GetCastingType() == kFireAndForget && spell->GetDelivery() == kSelf && MagicItem_HasAreaEffect(spell))
        return kAroundCaster;
    if (spell->GetCastingType() == kConcentration && spell->GetDelivery() == kAimed)
        return kStream;
    return kProjectile;
}

// The actor under the crosshair.
__forceinline bool PickFromCrosshair(ReferencePointer& target) {
    unsigned int handle = *reinterpret_cast<const unsigned int*>(ViewCaster_pInstance + 4);
    if (!handle)
        return false;
    ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, reinterpret_cast<Struct_14017be10*>(&reference.object));
    if (Actor* actor = AsActor(reference.object))
        target.Set(actor);
    return target.object != nullptr;
}

__forceinline void GetPickedTarget(Actor* player, ReferencePointer& target) {
    PlayerCharacter_GetAutoAimActor(reinterpret_cast<char*>(player), reinterpret_cast<char**>(&target.object));
}

// Whatever is in front of the player within a range.
__forceinline void PickInRange(Actor* player, float range, bool isBow, ReferencePointer& target) {
    PlayerCharacter_UpdateAutoAimActor(player, range, isBow);
    GetPickedTarget(player, target);
    PlayerCharacter_UpdateAutoAimActor(player, 0.0f, false);
}

// A spell around the caster must kill all enemies; the camera shows the one that was picked or the nearest.
__forceinline void FindVictimAround(Actor* caster, MagicItem* spell, bool isDualCast, const Combatants& enemies, ReferencePointer& target, Victim& victim) {
    if (enemies.size == 0 && !bVATSMultipleCombatants_VATS)
        return;
    float healthLeft = 0.0f, damage = 0.0f;
    float nearestDistance = 2500.0f;
    bool killsAll = true;
    ReferencePointer nearest;
    for (unsigned int i = 0; i < enemies.size && killsAll; ++i) {
        ReferencePointer enemy;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&enemies.handles[i], reinterpret_cast<long long*>(&enemy.object));
        if (!enemy.object)
            continue;
        if (!Actor_WouldSpellKill(enemy.object, caster, spell, isDualCast, &healthLeft, &damage, true) && !bVATSAllowNoKill_VATS) {
            target.Reset();
            nearest.Reset();
            killsAll = false;
        } else if (!target.object) {
            const float distance = Distance(caster, enemy.object);
            if (distance < nearestDistance) {
                nearestDistance = distance;
                nearest.Set(enemy.object);
            }
        }
    }
    if (!target.object)
        target.Set(nearest.object);
    if (target.object)
        victim.Set(target.object);
}

__forceinline void FindVictimOfAimedSpell(Actor* caster, MagicItem* spell, SpellShape shape, bool isDualCast, bool isLeftHand,
                                          const Combatants& enemies, ReferencePointer& target, Victim& victim) {
    if (!IsLastEnemy(enemies))
        return;
    float range = 0.0f;
    if (TESForm* effect = spell->GetAVEffect()) {
        if (const BGSProjectile* projectile = EffectSetting_GetProjectile(effect, isDualCast))
            range = RangeOf(projectile);
    }
    bool isUnderCrosshair = false;
    if (!target.object) {
        if (shape == kStream)
            return;
        isUnderCrosshair = PickFromCrosshair(target);
        if (!target.object)
            PickInRange(caster, range, false, target);
        if (!target.object)
            return;
    }
    if (target.object->IsDead(false))
        return;
    float healthLeft = 0.0f, damage = 0.0f;
    const bool kills = !Actor_IsDeferredKill(target.object) &&
                       Actor_WouldSpellKill(target.object, caster, spell, isDualCast, &healthLeft, &damage, false) && !(healthLeft > 0.0f);
    if (!kills && !bVATSAllowNoKill_VATS)
        return;
    if (!VATS_DoVATSRangedKillCamera(VATS_pInstance, g_pPlayer, target.object, nullptr) && bVATSRangedSelective_VATS)
        return;
    bool isHit;
    if (shape == kStream) {
        // Such a spell needs time: only if the damage is not far above the health.
        const int kHealth = 24;
        Actor* actor = AsActor(target.object);
        isHit = actor && !(damage > static_cast<ActorValueOwner*>(actor)->GetActorValue(kHealth) * 2.0f) &&
                !(Distance(caster, target.object) > range);
    } else {
        isHit = isUnderCrosshair || (target.object == Actor_PredictProjectileHit(g_pPlayer, target.object, spell, isLeftHand) && !bVATSIgnoreProjectileTest_VATS);
    }
    if (isHit)
        victim.Set(target.object);
    else
        target.Reset();
}

__forceinline void FindVictimOfBow(Actor* archer, TESObjectWEAP* weapon, const Combatants& enemies, ReferencePointer& target, Victim& victim) {
    if (!IsLastEnemy(enemies))
        return;
    GetPickedTarget(archer, target);
    bool isUnderCrosshair = false;
    if (!target.object) {
        isUnderCrosshair = PickFromCrosshair(target);
        if (!target.object) {
            const TESAmmo* ammo = archer->GetCurrentAmmo();
            const BGSProjectile* projectile = ammo ? ammo->data_110.projectile : nullptr;
            PickInRange(archer, projectile ? RangeOf(projectile) : 0.0f, true, target);
        }
    }
    if (!target.object || target.object->IsDead(false))
        return;
    const float kDrawnFar = 0.8f;
    PlayerCharacter* player = g_pPlayer;
    const float drawTime = sub_140762090(&static_cast<PlayerCharacter*>(archer)->bowDrawTimers);
    const float speed = CombatFormulas_CalcWeaponAnimationSpeed(player, weapon, false);
    if (!(CombatFormulas_CalcArrowPower(drawTime, speed) >= kDrawnFar) && weapon->weaponData.animationType == kBow)
        return;
    const bool kills = !Actor_IsDeferredKill(target.object) && VATS_CalculateProbableKillShot(VATS_pInstance, AsActor(target.object));
    if (!kills && !bVATSAllowNoKill_VATS)
        return;
    if (!VATS_DoVATSRangedKillCamera(VATS_pInstance, g_pPlayer, target.object, weapon) && bVATSRangedSelective_VATS)
        return;
    if (isUnderCrosshair || target.object == Actor_PredictProjectileHit(g_pPlayer, target.object, nullptr, false) || bVATSIgnoreProjectileTest_VATS)
        victim.Set(target.object);
}

__forceinline bool IsRanged(const TESObjectWEAP* weapon) {
    return weapon && static_cast<uint8_t>(weapon->weaponData.animationType - kBow) <= kCrossbow - kBow;
}

__forceinline void FindVictim(Actor* attacker, MagicItem* spell, TESObjectWEAP* weapon, bool isLeftHand, Victim& victim) {
    ReferencePointer target;
    Combatants enemies(g_pPlayer);
    if (spell) {
        const bool isDualCast = Actor_GetIsDualCasting(attacker);
        const SpellShape shape = ShapeOf(spell);
        GetPickedTarget(attacker, target);
        if (shape == kAroundCaster)
            FindVictimAround(attacker, spell, isDualCast, enemies, target, victim);
        else
            FindVictimOfAimedSpell(attacker, spell, shape, isDualCast, isLeftHand, enemies, target, victim);
    } else if (IsRanged(weapon)) {
        FindVictimOfBow(attacker, weapon, enemies, target, victim);
    } else if (IsLastEnemy(enemies)) {
        victim.actor = Actor_FindMeleeTarget(g_pPlayer);
        victim.isFound = victim.actor && VATS_CalculateProbableKillShot(VATS_pInstance, victim.actor);
    }
}

}  // namespace killcam

// sub_1407756b0  name: Actor::ProcessVATSAttack  // src: COMMONLIB (CommonLibSSE-po3)
// Called when the player releases a spell or an arrow: if it is going to kill the last enemy, starts the kill camera.
// With `isForced` (a kill move) the camera is wanted in any case and the target is given.
void Actor::ProcessVATSAttack(MagicCaster* caster, bool isForced, TESObjectREFR* givenTarget, unsigned char isLeftHand) {
    SKD_FN(1407756b0);
    using namespace killcam;
    if (VATS_pInstance->mode != 0 || bVATSDisable_VATS || Actor_IsOnHorse(this))
        return;
    TESObjectWEAP* weapon = this->GetCurrentWeapon(0);
    MagicItem* spell = caster ? caster->currentSpell : nullptr;
    const int weaponType = weapon ? static_cast<signed char>(weapon->weaponData.animationType) : 0;
    const bool isMelee = !spell && (!weapon || static_cast<unsigned int>(weaponType + 1) <= kMeleeTypes);
    if (isMelee && !isForced)
        return;
    if (g_pMenuControls->beastForm)
        return;

    Victim victim;
    const auto* controller = reinterpret_cast<const bhkCharacterController*>(Actor_GetCharController(reinterpret_cast<char*>(this)));
    if (isForced)
        victim.isFound = true;
    else if (controller && (controller->flags & kSupported))
        FindVictim(this, spell, weapon, isLeftHand != 0, victim);
    if (!victim.isFound && !(bVATSForceRanged_VATS && victim.actor))
        return;

    const int weaponAttack = ActionPoints_GetAttackAction(weaponType);
    const int attackKind = caster && caster->currentSpell ? kSpellAttack : weaponAttack;
    void* memory = MemoryManager_Allocate_0b9f0(sizeof(VATSCommand));
    VATSCommand* command = memory ? sub_140805a40(static_cast<VATSCommand*>(memory)) : nullptr;
    command->attackKind = attackKind;
    command->unk08 = true;
    unsigned int buffer;
    if (victim.actor)
        command->target = *victim.actor->GetHandle(&buffer);
    else
        command->target = givenTarget ? *givenTarget->GetHandle(&buffer) : victim.handle;
    if (attackKind == kSpellAttack && !Actor_GetIsDualCasting(this) && isLeftHand)
        command->isLeftHand = true;
    VATS_QueueAction(VATS_pInstance, command);

    ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(&command->target, reinterpret_cast<Struct_14017be10*>(&target.object));
    float unused = 0.0f;
    if (isForced || BGSCameraPathManager_GetCameraPathToPlay(pCameraPathManager, this, target.object, &unused))
        VATS_SetMode(VATS_pInstance, kShowKill);
    else
        VATS_ClearCommandList(VATS_pInstance);
}

// sub_1407da610  name: Actor::SendAnimationEvent  // src: GUESS (confidence: medium) (builds a name/value argument list, adds process ids for event 0x43/0x51, dispatches via a global sin)
// sub_1407da610: build the (name, value) argument list for an actor-process event and dispatch it through
// DAT_1431e09f8 (sub_140543db0). For event ids 0x43 / 0x51 two extra entries (pair of ids from the actor's
// +0xf8 object) are appended. Returns sub_140543db0's result.
bool Actor::SendAnimationEvent(char* dispatchArg /* src: GUESS (low) */, int* eventId /* src: GUESS (high) */, char* outArg /* src: GUESS (low) */) {
    SKD_FN(1407da610);
    bool res = false;

    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            BSFixedString_ctor_b0f90((char**)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, "");
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }

    void* eventName[2];  // src: GUESS (medium) event name string
    BSFixedString_ctor_b1040(eventName, (void* const*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);

    if (g_AnimationSetDataSingleton_ctor_ptr && (*eventId == 0x174 || (g_pAnimationFileManagerSingleton && this->PerformDefaultAction(eventId, (Opaque_1407db1c0_outEvent*)eventName)))) {
        Frame_1407da610 argList;  // src: GUESS (medium) event argument array
        argList.a0 = 0;
        argList.data = 0;
        argList.size = 0;
        argList.pad = 0;
        BSTArrayBase_ctor((char*)argList.base);
        Functor_1407da610 argFunctor = { vtbl_1417efb40, &argList };  // src: GUESS (low)
        BSTArrayBase_InitialReserve(argList.base, (void***)&argFunctor, 2, 0x10);  // src: GUESS (low)

        char* process = (char*)this->currentProcess;  // src: GUESS (medium) actor process
        if (process && (*eventId == 0x43 || *eventId == 0x51)) {
            int procId1 = (short)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedLeftHand(process));  // src: GUESS (low) first id
            short procId2 = BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)this->currentProcess));  // src: GUESS (low) second id

            Entry_1407da610 extraEntry1;  // src: GUESS (low) extra argument
            BSFixedString_ctor_b1040(&extraEntry1.name, (void* const*)((char*)FixedStrings_GetSingleton() + 0x388));
            extraEntry1.value = procId1;
            Functor_1407da610 extraFunctor1 = { vtbl_1417efb40, &argList };  // src: GUESS (low)
            unsigned slotIndex1 = BSTArrayBase_AddUninitialized(argList.base, (IAllocatorFunctor*)&extraFunctor1, argList.size, 0x10);  // src: GUESS (low) slot index
            if (slotIndex1 != 0xFFFFFFFFu) {
                char* slot = argList.data + ((unsigned long long)slotIndex1 << 4);  // src: GUESS (low) target slot
                BSFixedString_ctor_b1040((void**)slot, &extraEntry1.name);
                ((Struct_1407da610_slot*)slot)->equipType = extraEntry1.value;
            }

            Entry_1407da610 extraEntry2;  // src: GUESS (low) extra argument
            int procId2Value = procId2;  // src: GUESS (low) widened second id
            BSFixedString_ctor_b1040(&extraEntry2.name, (void* const*)((char*)FixedStrings_GetSingleton() + 0x390));
            extraEntry2.value = procId2Value;
            Functor_1407da610 extraFunctor2 = { vtbl_1417efb40, &argList };  // src: GUESS (low)
            unsigned slotIndex2 = BSTArrayBase_AddUninitialized(argList.base, (IAllocatorFunctor*)&extraFunctor2, argList.size, 0x10);  // src: GUESS (low) slot index
            if (slotIndex2 != 0xFFFFFFFFu) {
                char* slot = argList.data + ((unsigned long long)slotIndex2 << 4);  // src: GUESS (low) target slot
                BSFixedString_ctor_b1040((void**)slot, &extraEntry2.name);
                ((Struct_1407da610_slot*)slot)->equipType = extraEntry2.value;
            }
            BSFixedString_Release((clib::BSFixedString*)&extraEntry2.name);
            BSFixedString_Release((clib::BSFixedString*)&extraEntry1.name);
        }

        res = sub_140543db0(g_AnimationSetDataSingleton_ctor_ptr, dispatchArg, (char*)eventName, (char*)&argList, outArg);

        char* cur = argList.data;  // src: GUESS (medium) walks argument entries
        if (cur) {
            if (argList.base[0]) {
                u64 remaining = argList.base[0];  // src: GUESS (medium) entry count
                do {
                    BSFixedString_Release((clib::BSFixedString*)cur);
                    cur += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&argList);
            argList.base[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(argList.base);
    }

    BSFixedString_Release((clib::BSFixedString*)eventName);
    return res;
}

// sub_1408875c0  name: CreateFindTargetLocationCombatPath  // src: GUESS (confidence: medium) (allocates 0xB8 object, builds FindTargetLocation goal and search policy, then calls CombatPath ctor )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408875c0: allocate (0xB8) and build a CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,
// CombatPathingSearchPolicyStandard>, CombatPathDestinationRef> (vtbl 0x1419549c8): base ctor sub_1408d8ba0(obj, a1),
// goal copied from a2 (+0x40 .. +0x68, a refcounted pointer at +0x60), the 16 bytes of a3 at +0x70, the search policy
// from a4 (+0x88 .. +0xB3; the last 8 bytes are an UNALIGNED qword copy a4+0x24 -> obj+0xAC), then
// sub_1408da190(obj) and sub_1408d95e0(obj, a5).
// Retail builds the goal as a by-value temporary first (one extra AddRef / Release of a2+0x20 around the ctor).
CombatPath* Actor::CreateFindTargetLocationCombatPath(Struct_1408875c0* goalSrc /* src: GUESS (medium) */, char* posSrc /* src: GUESS (low) */, char* policySrc /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408875c0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathT_Generic_FindTargetLocation_Standard_Ref* obj = (CombatPathT_Generic_FindTargetLocation_Standard_Ref*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium)
    if (obj) {
        uint64_t goalHeader = goalSrc->unk00;  // src: GUESS (low)
        uint16_t goalShort = goalSrc->unk08;  // src: GUESS (low)
        uint32_t goalKey = goalSrc->unk10;  // src: GUESS (low)
        uint32_t goalSpan = goalSrc->unk14;  // src: GUESS (low)
        uint32_t goalExtent = goalSrc->unk18;  // src: GUESS (low)
        NiRefObject* ref = (NiRefObject*)goalSrc->unk20;  // src: GUESS (medium)
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->_refCount);
        uint64_t goalTail = goalSrc->unk28;  // src: GUESS (low)
        __m128i dest = _mm_loadu_si128((const __m128i*)posSrc);  // src: GUESS (low)

        ((CombatPath*)obj)->Construct(this);
        (*(unsigned long long*)&obj->request) = 0;
        (*(unsigned long long*)&obj->unk40) = goalHeader;
        obj->unk48 = goalShort;
        obj->unk50 = goalKey;
        obj->unk54 = goalSpan;
        obj->unk58 = goalExtent;
        (*(char**)&obj->unk60) = (char*)ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->_refCount);
        (*(char**)&obj->unk60) = (char*)ref;
        obj->unk68 = goalTail;
        _mm_storeu_si128((__m128i*)&obj->searchPolicy, dest);
        obj->destination = *(uint32_t*)policySrc;
        obj->unk90 = *(uint32_t*)&((Struct_1408875c0_policySrc*)policySrc)->unk08;
        obj->unk94 = *(uint32_t*)&((Struct_1408875c0_policySrc*)policySrc)->unk0C;
        obj->unk98 = *(uint32_t*)&((Struct_1408875c0_policySrc*)policySrc)->unk10;
        obj->unkA0 = *(uint64_t*)&((Struct_1408875c0_policySrc*)policySrc)->unk18;
        obj->unkA8 = *(uint32_t*)&((Struct_1408875c0_policySrc*)policySrc)->unk20;
        memcpy((char*)&obj->unkAC, (char*)((Struct_1408875c0_policySrc*)policySrc)->unk24, 8);  // unaligned tail copy
        (*(char**)obj) = vtbl_1419549c8;

        // the by-value goal temporary dies here
        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ((NiRefObject*)ref)->DeleteThis();
    }
    CombatPath_BuildRequest((char*)obj);
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)obj, flags);
    return (CombatPath*)(obj);
}

// sub_1408cdfe0  name: CombatPath::Create  // src: GUESS (confidence: medium) (allocates 0x88 object, calls CombatPath ctor, attaches controller, sets flags, returns it)
// sub_1408cdfe0: copy-construct a 0x88-byte ref-counted object from a2/a3 with cleanup guard.
long long Actor::Create(int* srcSnap /* src: GUESS (medium) */, Opaque_1408cdfe0_srcBytes* srcBytes /* src: GUESS (medium) */, Opaque_1408cdfe0_unusedArg* unusedArg /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408cdfe0);
    CombatPathT_Generic_SearchWander_Standard_None* obj;  // src: GUESS (medium) new 0x88-byte object
    {
        Guard g;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
        obj = (CombatPathT_Generic_SearchWander_Standard_None*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // MemoryManager::GetThreadScrapHeap (allocate 0x88)
        if (obj) {
            g.rc = 0;
            int srcInt = srcSnap[0];  // src: GUESS (low) int at +0
            g.s.a = srcInt;
            Struct_1408cdfe0_srcRefA* srcRefA = (Struct_1408cdfe0_srcRefA*)*(char**)((char*)srcSnap + 8);  // src: GUESS (low) refcounted ptr at +8
            g.s.b = (char*)srcRefA;
            if (srcRefA) _InterlockedIncrement((volatile long*)&srcRefA->refCount);
            float srcF1 = *(float*)&srcSnap[4];  // src: GUESS (low) float at +0x10
            g.s.c = srcF1;
            float srcF2 = *(float*)&srcSnap[5];  // src: GUESS (low) float at +0x14
            g.s.d = srcF2;
            float srcF3 = *(float*)&srcSnap[6];  // src: GUESS (low) float at +0x18
            g.s.e = srcF3;
            char* srcRefB = *(char**)((char*)srcSnap + 0x20);  // src: GUESS (low) refcounted ptr at +0x20
            g.s.f = srcRefB;
            if (srcRefB) _InterlockedIncrement((volatile long*)(srcRefB + 0x70));
            char* srcRefC = *(char**)((char*)srcSnap + 0x28);  // src: GUESS (low) ptr at +0x28
            g.s.g = srcRefC;
            memcpy(g.s.h, srcBytes, 16);
            g.armed = 1;
            ((CombatPath*)obj)->Construct(this);  // CombatPath::CombatPath
            (*(long long*)&obj->request) = 0;
            (*(int*)&obj->unk40) = srcInt;
            (*(char**)&obj->searchVolume) = (char*)srcRefA;
            if (srcRefA) _InterlockedIncrement((volatile long*)&srcRefA->refCount);
            (*(float*)&obj->goalPosition) = srcF1;
            (*(float*)&obj->goalPositionY) = srcF2;
            (*(float*)&obj->goalPositionZ) = srcF3;
            (*(char**)&obj->losMap) = srcRefB;
            if (srcRefB) _InterlockedIncrement((volatile long*)(srcRefB + 0x70));
            (*(char**)&obj->navmeshSearch) = srcRefC;
            memcpy((char*)&obj->searchPolicy, g.s.h, 16);
            (*(void**)obj) = (void*)CombatPathT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStand_vftable;
        } else {
            obj = 0;
        }
    }
    ((void (*)(long long* param_1, void* param_2, void* param_3, void* param_4))CombatPath_BuildRequest)((long long*)obj, 0, 0, 0);  // ActorCombat::AttachMovementController
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)obj, flags);
    return (long long)obj;
}

// sub_1408ecad0  name: CombatPathUtilities::CreatePath  // src: LE_MAP (?CreatePath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABVBGSWorldLocation@@MW4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 7.1)
// sub_1408ecad0: allocate and init a 0x68-byte CombatPath request (Standard or Flight variant) from actor flags.
long long Actor::Create_1408ecad0(int* posIn /* src: GUESS (medium) */, float speed /* src: GUESS (low) */, int initArg /* src: GUESS (low) */) {
    SKD_FN(1408ecad0);
    int posX = posIn[0];  // src: GUESS (low)
    int posY = posIn[1];  // src: GUESS (low)
    int posZ = posIn[2];  // src: GUESS (low)
    long long extra = ((Struct_1408ecad0_posIn*)posIn)->locationSpace;  // src: GUESS (low)
    unsigned flagBits = this->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium) actor flag mask
    char* result;  // src: GUESS (medium)
    // flag pattern 0 or 0x140000 selects the Standard variant, otherwise Flight
    if (flagBits == 0 || flagBits == 0x140000) {
        // lazy-init the allocator's once-guard before first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* path = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
        if (path) {
            ((CombatPath*)path)->Construct(this);
            ((Struct_1408ecad0_path*)path)->request = 0;
            ((Struct_1408ecad0_path*)path)->destinationX = posX;
            ((Struct_1408ecad0_path*)path)->unk4C = posY;
            ((Struct_1408ecad0_path*)path)->destinationZ = posZ;
            ((Struct_1408ecad0_path*)path)->locationSpace = extra;
            ((Struct_1408ecad0_path*)path)->speed = speed;
            *(void**)path = CombatPathT_CombatPathRequestStandard_CombatPathDestinationLocation_vftable;
            result = path;
        } else {
            result = 0;
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* path = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
        result = path;
        if (path) {
            ((CombatPath*)path)->Construct(this);
            CombatPathRequestFlight_ctor((char*)&((Struct_1408ecad0_path*)path)->request);
            ((Struct_1408ecad0_path*)path)->destinationX = posX;
            ((Struct_1408ecad0_path*)path)->unk4C = posY;
            ((Struct_1408ecad0_path*)path)->destinationZ = posZ;
            ((Struct_1408ecad0_path*)path)->locationSpace = extra;
            ((Struct_1408ecad0_path*)path)->speed = speed;
            *(void**)path = CombatPathT_CombatPathRequestFlight_CombatPathDestinationLocation_vftable;
        } else {
            result = 0;
        }
    }
    ((void (*)(void* p))CombatPath_BuildRequest)(result);
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)result, initArg);
    return (long long)result;
}

// sub_1408ece50  name: CombatPathUtilities::CreatePath  // src: LE_MAP (?CreatePath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABV?$BSScrapArray@U?$BSTTuple@VBGSWorldLocation@@M@@@@W4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 4.5)
// sub_1408ece50: build a CombatPathRequestMultiGoal (0x60 bytes) from a2, init it with a1, finish with a3, return it.
CombatPath* Actor::Create_1408ece50(CombatPathRequestDescriptor* request__p /* src: GUESS (medium) */, int priority /* src: GUESS (low) */) {
    CombatPathRequestDescriptor* request = (CombatPathRequestDescriptor*)request__p;
    SKD_FN(1408ece50);
    char allocated = 0;  // src: GUESS (high)
    Struct_1408ece50_goal* goal;  // src: GUESS (medium)
    Opaque_1408ece50_goalSrc* goalSrc;  // src: GUESS (medium)
    // ONE 0x18 array (retail rsp0-0x30): arrData {data, cap} + size block arrSize at +0x10 (rsp0-0x20); sub_1408eec60 inits it
    struct { void* arrData[2]; unsigned arrSize[2]; } arr;  // src: GUESS (medium)
    void* (&arrData)[2] = arr.arrData;  // src: GUESS (medium)
    unsigned (&arrSize)[2] = arr.arrSize;  // src: GUESS (medium)
    if ((int)request->flags == 1)
        return (CombatPath*)(CombatPathUtilities_CreatePath_ecad0(this, request->target, *(float*)((char*)request->target + 0x18), priority));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    goal = (Struct_1408ece50_goal*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (low)
    if (goal) {
        goalSrc = (Opaque_1408ece50_goalSrc*)sub_1408eec60((void**)&arr, request);
        allocated = 1;
        ((CombatPath*)goal)->Construct(this);  // src: GUESS (low)
        goal->unk38 = 0;
        sub_1408eeb50((char*)&goal->destinations, goalSrc);  // src: GUESS (low)
        goal->vtbl = CombatPathT_CombatPathRequestMultiGoal_CombatPathDestinationLocations_vftable;
    } else {
        goal = 0;
    }
    if ((allocated & 1) != 0) {
        if (arrData[0]) {
            BSTArrayHeapAllocator_Deallocate(arrData);
            arrSize[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(arrSize);
        BSTArrayHeapAllocator_dtor(arrData);
    }
    ((void (*)(void*))CombatPath_BuildRequest)(goal);
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)goal, (unsigned)priority);  // src: GUESS (low)
    return (CombatPath*)(goal);  // src: GUESS (low)
}

// sub_1408ed2d0  name: CombatPathUtilities::CreatePath  // src: LE_MAP (?CreatePath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABV?$BSScrapArray@U?$BSTTuple@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@M@@@@AAV?$BSScrapArray@M@@W4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 4.5)
// sub_1408ed2d0: CombatPath builder for single or weighted multi-goal paths
CombatPath* Actor::Create_1408ed2d0(CombatPathDesc* goal__p /* src: GUESS (medium) */, Opaque_1408ed2d0_src* src /* src: GUESS (low) */, int arg /* src: GUESS (low) */) {
    CombatPathDesc* goal = (CombatPathDesc*)goal__p;
    SKD_FN(1408ed2d0);
    unsigned int flags = 0;  // src: GUESS (medium) bit 1 = dest cleanup, bit 0 = req cleanup
    if ((int)goal->goals.size == 1) {
        // single-goal path: resolve the goal's smart pointer and build directly
        RefGuard_1408ed2d0 g;
        char* out = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned int*)goal->goals.data, &out);
        float f = ((Struct_1408ed2d0_unk08*)goal->goals.data)->weight;  // src: GUESS (medium)
        g.p = out;
        long long res = CombatPathUtilities_CreatePath_ecc80(this, (long long)out, f, arg);  // src: GUESS (medium)
        return (CombatPath*)((void*)res);
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Struct_1408ed2d0_path* path = (Struct_1408ed2d0_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium)

    TempDest dest;
    TempReq req;

    if (path) {
        Struct_1408eeeb0* r_req = (Struct_1408eeeb0*)sub_1408eeeb0((char*)&req, (char*)goal);  // src: GUESS (low)
        flags = 1;
        BSTArray_unsigned_int_ctor_da6f0(&dest, src);
        Opaque_1408ed2d0_r_dest* r_dest = (Opaque_1408ed2d0_r_dest*)&dest;  // src: GUESS (low)
        flags = 3;
        ((CombatPath*)path)->Construct(this);  // src: GUESS (low)
        sub_1408ef080((char*)&path->destination, (char*)r_dest);  // src: GUESS (low)
        sub_1408eed80((char*)&path->request, (char*)r_req);  // src: GUESS (low)
        path->vtbl = vtbl_141969d68;
    } else {
        path = nullptr;
    }

    if (flags & 2) {
        flags &= ~2u;
        if (dest.arr_data) {
            BSTArrayHeapAllocator_Deallocate(&dest.arr_data);
            dest.arr_size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&dest.arr_size);
        BSTArrayHeapAllocator_dtor(&dest.arr_data);
        Struct_1408ed2d0_p* p = (Struct_1408ed2d0_p*)dest.ptr;  // src: GUESS (low)
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }

    if (flags & 1) {
        if (req.arr_data) {
            BSTArrayHeapAllocator_Deallocate(&req.arr_data);
            req.arr_size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&req.arr_size);
        BSTArrayHeapAllocator_dtor(&req.arr_data);
    }

    ((void (*)(long long* param_1, void* param_2, void* param_3, void* param_4))CombatPath_BuildRequest)((long long*)path, nullptr, nullptr, nullptr);  // src: GUESS (low)
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)path, arg);  // src: GUESS (low)
    return (CombatPath*)(path);  // src: GUESS (low)
}

// sub_1408ed770  name: CombatPath::Create  // src: GUESS (confidence: medium) (allocates 0x70-byte object via MemoryManager, runs CombatPath ctor, fills origin/dest fields, attach)
// Builds a 0x70-byte CombatPathT<Orbit,DestLocation> object from a request, initializes it, and returns it (or null).
void* Actor::Create_1408ed770(int* origin /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, int priority /* src: GUESS (low) */) {
    SKD_FN(1408ed770);
    float originX = *(float*)((char*)origin + 0x0);  // src: GUESS (medium)
    float originY = *(float*)((char*)origin + 0x4);  // src: GUESS (medium)
    float originZ = *(float*)((char*)origin + 0x8);  // src: GUESS (medium)
    long long destData = *(long long*)((char*)origin + 0x10);  // src: GUESS (low)
    Ref_1408ed770 ref;
    RelGuard g = { &ref };
    sub_1408daf60((char*)&ref, radius);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408ed770_path* path = (Struct_1408ed770_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (medium)
    if (path) {
        ((CombatPath*)path)->Construct(this);  // src: GUESS (low)
        // object keeps a ref-counted reference to the destination
        path->destination = ref.p;
        if (ref.p)
            _InterlockedIncrement((volatile long*)((char*)ref.p + 8));
        path->radius = ref.f;
        path->originX = originX;
        path->originY = originY;
        path->originZ = originZ;
        path->destinationData = destData;
        path->unk68 = kFloat_Neg1_copy2;
        path->vtbl = (void*)CombatPathT_CombatPathRequestOrbit_CombatPathDestinationLocation_vftable;
    } else {
        path = 0;
    }
    ((void (*)(long long* param_1, void* param_2, void* param_3, void* param_4))CombatPath_BuildRequest)((long long*)path, 0, 0, 0);  // src: GUESS (low)
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)path, priority);  // src: GUESS (low)
    return path;  // src: GUESS (low)
}

// sub_1408ed8d0  name: CombatPathUtilities::CreateLandingPath  // src: LE_MAP (?CreateLandingPath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@PAVTESObjectREFR@@W4LANDING_TYPE@@W4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a 0x70-byte CombatPath landing object from a refcounted out-record, links it into the return slot, and runs post-release.
void* Actor::CreateCombatPath(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned landingType /* src: GUESS (low) */, int tag /* src: GUESS (low) */) {
    SKD_FN(1408ed8d0);
    float one = kFloat_Neg1_copy2;  // src: GUESS (medium)
    unsigned outBuf[6];    // sub_1402f0b70 writes +8 and a qword at +0x10  // src: GUESS (medium)
    Rec_1408ed8d0 r;
    Struct_1408ed8d0_outRec* outRec = (Struct_1408ed8d0_outRec*)ref->GetWorldLocation(outBuf);  // src: GUESS (medium)
    float posX = *(float*)outRec;                          // src: GUESS (medium)
    float posY = *((float*)outRec + 1);                    // src: GUESS (medium)
    float posZ = *((float*)outRec + 2);                    // src: GUESS (medium)
    unsigned long long extra = outRec->cellOrWorld;  // src: GUESS (low)
    CombatPathRequestLanding_ctor_db080(&r.refObj, ref, ref->data.angle.z, landingType, 0.0f);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408ed8d0_landing* landing = (Struct_1408ed8d0_landing*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (medium)
    if (landing) {
        ((CombatPath*)landing)->Construct(this);  // src: GUESS (low)
        landing->landingRef = r.refObj;
        if (r.refObj)
            _InterlockedIncrement((volatile long*)((char*)r.refObj + 8));
        landing->landingId = r.id;
        landing->scaleA = r.scaleA;
        landing->flags = r.flags;
        landing->scaleB = r.scaleB;
        landing->posX = posX;
        landing->posY = posY;
        landing->posZ = posZ;
        landing->worldData = extra;
        landing->unk68 = one;
        landing->vtbl = (void*)CombatPathT_CombatPathRequestLanding_CombatPathDestinationLocation_vftable;
    } else {
        landing = 0;
    }
    ((void (*)(void*))CombatPath_BuildRequest)(landing);
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)landing, tag);  // src: GUESS (low)
    return landing;  // src: GUESS (low)
}

// sub_1408eda70  name: CombatPathUtilities::CreateLandingPath  // src: LE_MAP (?CreateLandingPath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABVBGSWorldLocation@@MMW4LANDING_TYPE@@W4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408eda70: builds a CombatPathT<CombatPathRequestLanding,...> object (0x70 bytes) from a combat-path request; returns it or null.
void* Actor::CreateLandingPath(float* pos /* src: GUESS (medium) */, float speedA /* src: GUESS (low) */, float speedB /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */) {
    SKD_FN(1408eda70);
    float posX = *(float*)((char*)pos + 0x0);  // src: GUESS (medium)
    float posY = *(float*)((char*)pos + 0x4);  // src: GUESS (medium)
    float posZ = *(float*)((char*)pos + 0x8);  // src: GUESS (medium)
    long long targetHandle = *(long long*)((char*)pos + 0x10);  // src: GUESS (low)
    OutRec out;  // src: GUESS (medium)
    CombatPathRequestLanding_ctor_db080(&out, 0, speedA, flagA, speedB);
    // Lazy one-time init of the MemoryManager guard before first allocation.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408eda70_path* path = (Struct_1408eda70_path*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    char* landing = (char*)path;  // src: GUESS (medium)
    if (path) {
        ((CombatPath*)path)->Construct(this);
        path->landingRef = out.rc;
        if (out.rc)
            _InterlockedIncrement((volatile long*)((char*)out.rc + 8));
        path->landingType = out.i8;
        path->heading = out.f12;
        path->unk48 = out.i16;
        path->unk4C = out.f20;
        path->posX = posX;
        path->posY = posY;
        path->posZ = posZ;
        path->targetHandle = targetHandle;
        path->unk68 = kFloat_Neg1_copy2;
        path->vtbl = CombatPathT_CombatPathRequestLanding_CombatPathDestinationLocation_vftable;
    } else {
        landing = 0;
    }
    ((void (*)(char*))CombatPath_BuildRequest)(landing);
    CombatPath_SetSpeed_d95e0((Struct_1408ae960*)landing, flagB);  // src: GUESS (low)
    Struct_1408eda70_rc* rc = (Struct_1408eda70_rc*)out.rc;  // src: GUESS (medium)
    // Drop the local reference; free via vtable slot 0 when it was the last one.
    if (rc && _InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) == 1)
        ((PolymorphicObject*)rc)->DeletingDtor(1);
    return landing;  // src: GUESS (low)
}

// sub_1408f2370  name: CombatAIFormulas::CalcHoverTime  // src: LE_MAP (matched by hand, confidence: medium: body, callers; CombatAIFormulas::CalcHoverTime: draws a time up to the one that hoverTimeMult of the combat style gives; the hovering of dragons waits that long)
// sub_1408f2370: fetch self+0x88 via sub_1406c8000, call sub_1408f1b70 with two constants, tail-call sub_1401d6e40.
float Actor::CalcHoverTime() {
    SKD_FN(1408f2370);
    TESCombatStyle* obj = (TESCombatStyle*)this->GetCombatStyle();  // src: GUESS (medium) sub_1406c8000 returns the sub-object
    float r = CombatAIFormulas_Interpolate_ByFactor(obj->flightData.hoverTimeMult, fCombatHoverTimeMin, fCombatHoverTimeMax);  // src: GUESS (low)
    return BSRandom_Float(fCombatHoverTimeMin, r);
}

// sub_1408f24c0  name: CombatAIFormulas::CalcCastOffensiveImmediateMagicChance  // src: FO4_PDB (order: between 1408f22d0 and 1408f24f0; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 34, here 34)
// sub_1408f24c0: float wrapper; takes low float of sub_1408f1ad0(a1), tail-calls sub_1408f1b70 with two constants.
float Actor::GetCastChanceBase() {
    SKD_FN(1408f24c0);
  float firstValue = _mm_cvtss_f32(CombatAIFormulas_CalcModifiedOffensiveMult(this));  // src: GUESS (medium) low lane of the 128-bit result
  return CombatAIFormulas_Interpolate_ByFactor(firstValue, *(float*)fCombatCastImmediateOffensiveMagicChanceMin, *(float*)fCombatCastImmediateOffensiveMagicChanceMax);
}

// sub_1408f2960  name: Actor::GetScaledMovementMultiplier  // src: GUESS (confidence: low) (computes a base float, clamps it with constants, scales when a pointer lookup on self returns null)
float Actor::GetScaledMovementMultiplier() {
    SKD_FN(1408f2960);
    float baseValue = CombatAIFormulas_CalcDefensiveMult(this);  // src: GUESS (medium)
    float result = CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatBlockChanceMin, fCombatBlockChanceMax);  // src: GUESS (medium)
    // Scale when sub_1406ca230 (Actor::GetEquippedShieldObject) finds nothing on this.
    if (!this->GetEquippedShieldObject())
        result = result * fCombatBlockChanceWeaponMult;
    return result;
}

// sub_140a12e60  name: SkyrimScript::`anonymous namespace'::PlayIdle  // src: LE_MAP (?PlayIdle@?A0xa13919fd@SkyrimScript@@YA_NPAVActor@@PAVTESIdleForm@@PAVTESObjectREFR@@PAVIVirtualMachine@BSScript@@I@Z, matched by unique string "has no AI process, so no idle can be played.")
// sub_140a12e60: PlayIdle-style entry; validates actor/idle, dispatches to AI process or reports error.
char Actor::PlayIdle(TESIdleForm* idle /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */, void* reporter__p, unsigned reportArg /* src: GUESS (low) */) {
    SKD_FN(140a12e60);
    VObj* reporter /* src: GUESS (medium) */ = (VObj*)reporter__p;
  const char* message;  // src: GUESS (medium)
  if (!this) {
    message = str_CannotPlayAnIdleOnANoneActor;
    goto LABEL_8;
  }
  if (!idle) {
    message = str_CannotPlayANoneIdleOnAnActor;
LABEL_8:
    // report error through the reporter's vtable slot 2
    ((BSScript__IVirtualMachine*)reporter)->PostErrorToLogger_2(message, reportArg, 2);  // class: GUESS (confidence: medium) (read, not recorded)
    return 0;
  }
  {
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process)
      return (char)process->SetupSpecialIdle(this, 0x40, (TESForm*)idle, 1, 0, extra);  // src: GUESS (low)
  }
  SkyrimScript_LogFormError((char*)this, str_HasNoAIProcessSoNoIdleCanBePlayed, (VObj*)reporter, (int)reportArg, 2);
  return 0;
}
