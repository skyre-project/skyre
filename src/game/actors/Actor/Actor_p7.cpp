// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/ActiveEffect.h"
#include "slot_call.h"
#include "types/BSHandleRefObject.h"
#include "ref_release.h"
#include "module_tls.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSPathingRequest.h"
#include "polymorphic_object.h"
#include "types/IMovementSetWarp.h"
#include "types/IMovementQueryState.h"
#include "types/IMovementQueryPathingState.h"
#include "types/PathingRequest.h"
#include "types/BipedAnim.h"
#include "types/Pathing.h"
#include "types/BGSStoryTeller.h"
#include "types/Struct_1406de920.h"
#include "types/Struct_1406a97e0.h"
#include "types/Struct_14069f4e0.h"
#include "types/Struct_14069e1e0.h"
#include "types/Struct_140542d30.h"
#include "types/Struct_1406a2710.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/Actor.h"
#include "types/TESTopicInfo.h"
#include <stdint.h>
#include "types/BGSBodyPartData.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/NiObject.h"
#include "types/TESRace.h"
#include "types/BGSImpactDataSet.h"
#include "types/BGSMaterialType.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/ActorValueOwner.h"
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include "types/BGSScene.h"
#include "types/CombatController.h"
#include "types/TESActorBaseData.h"
#include "types/CachedValues.h"
#include "types/Struct_140676610.h"
#include "types/Struct_1402f3330.h"
#include "types/BaseExtraList.h"
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/bhkCharacterController.h"
#include <xmmintrin.h>
#include "mem_tag_field_vcall.h"
#include "types/ActorMover.h"
#include "types/Struct_1402474c0.h"
#include "types/Struct_140339670.h"
#include "types/TESQuest.h"
#include "types/TESPackage.h"
#include "ref_handle.h"
#include "types/TESFaction.h"
#include "types/TESForm.h"
#include "types/MenuTopicManager.h"
#include <math.h>
#include <stddef.h>
#include "types/MovementControllerNPC.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/_enums.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSListForm.h"
#include "types/PackageLocation.h"
#include "types/BSPathingCell.h"
#include "types/Struct_1404f9830.h"
#include "types/BSExtraData.h"
#include "types/ExtraDismemberedLimbs.h"
#include <windows.h>
#include "types/Struct_140710480.h"
#include "types/NiRefObject.h"
#include "types/InventoryChanges.h"
#include "types/ActorAmmoRecord.h"
#include "types/TESObjectWEAP.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_14068c5e0.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/Struct_14067f1d0.h"
#include "types/Struct_14105df40.h"
#include "types/Struct_1407f1040.h"
#include "types/bhkWorld.h"
#include "types/TES.h"
#include "types/Projectile.h"
#include "types/NiAVObject.h"
#include "types/BGSImpactData.h"
#include "types/bhkRefObject.h"
#include <string.h>
#include "types/Struct_14069e080.h"
#include "types/BSFadeNode.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "types/BGSEncounterZone.h"
#include "types/ActorKnowledge.h"
#include "types/DetectionState.h"
#include "types/Struct_140a45e40.h"
#include "types/DetectionSoundEvent.h"
#include "types/Projectile__Manager.h"
#include "types/Sky.h"
#include "types/MemoryManager.h"
#include "types/Struct_1411b6f20.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/MovementParameters.h"
#include "types/RefrInteraction.h"
#include "types/BGSKeyword.h"
#include "types/IMovementSelectIdle.h"
#include "types/IMovementSetTweener.h"
#include "types/MovementMessagePlayIdle.h"
#include "types/IMovementState.h"
#include "types/TESCustomPackageData.h"
#include "types/MovementMessagePathEvent.h"
#include "types/hkpWorldObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include "types/TESModel.h"
#include "types/TESObjectARMA.h"
#include "types/QueuedFile.h"
#include <new>
#include "types/QueuedReference.h"
#include "types/TESNPC.h"
#include "types/MagicItem.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BGSEquipType.h"
#include "types/BGSEquipSlot.h"
#include "types/TESBoundObject.h"
#include "types/SpellItem.h"
#include "counted_handle_ref_guard.h"
#include "types/ProcessLists.h"
#include "types/MovementControllerAI.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/TESActorBase.h"
#include "types/BGSSaveLoadGame.h"
#include "types/MagicCaster.h"
#include "types/Struct_1406c6e80.h"
#include "types/TESObjectARMO.h"
#include "types/MiddleHighProcessData.h"
#include "types/ExtraDataList.h"
#include "types/Effect.h"
#include "types/Struct_140818870.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Struct_1406d5c60.h"
#include "types/Struct_1405d6400.h"
#include "types/Struct_140228200.h"
#include "types/Struct_1406d7850.h"
#include "types/TESCombatStyle.h"
#include "types/MagicTarget.h"
#include "skd_ints.h"
#include "types/VATS.h"
#include "types/UI.h"
#include "global_names.h"  // global names
#include "types/BGSDecalManager.h"
#include "types/CombatUtilities.h"
#include "types/ItemChange.h"
#include "types/bhkUtilFunctions.h"
#include "types/BSPathfindingTemporary.h"
#include "array_element.h"

namespace {
// Struct_1406c48b0_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c48b0_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValueInfos[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1403e84f0_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e84f0_this_h {
    unsigned char _pad_0[0x4A8];
    unsigned char faceRelatedData[0x8];  // 4A8  src: GUESS (low) (field of TESRace)
};
}

namespace {
// Struct_1406c5c40_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c5c40_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_Ref_1406a46b0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_1406a46b0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ReqPtr_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReqPtr_r {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Assign_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Assign_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140674970_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140674970_this {
    unsigned char _pad_0[0x206];
    unsigned char packageBits;  // 206  src: GUESS (low)
};
}

namespace {
// Struct_140679d50_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140679d50_n {
    unsigned char _pad_0[0x60];
    char* crimeFaction;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140684740_pkg: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140684740_pkg {
    unsigned char _pad_0[0x22];
    unsigned char procedureBits;  // 22  src: GUESS (low)
};
}

namespace {
// Struct_140690df0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140690df0_a0 {
    unsigned char _pad_0[0x38];
    void* graphManagerHolder;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_14069cf00_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14069cf00_entry_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14069e1e0_e_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14069e1e0_e_b {
    unsigned char _pad_0[0x10];
    char* propertyNode;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}

namespace {
// Struct_1406aee40_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406aee40_this {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x80];
    void* actorState;  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_1406c48b0_avIndex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c48b0_avIndex {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
};
}

namespace {
// Struct_1406c48b0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c48b0_a0 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: GUESS (medium)
};
}

namespace {
// Struct_1406c4960_this: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1406c4960_this {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x10];          // B8  src: GUESS (medium)
    unsigned int lifeState;                 // C8  src: GUESS (medium)
};
}

namespace {
// Struct_1406c5220_valueType: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c5220_valueType {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_g_ActorValueList: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_g_ActorValueList {
    unsigned char _pad_0[0xC8];
    char* unkC8;                        // C8
    char* unkD0;                        // D0
    char* unkD8;                        // D8
};
}

namespace {
// Struct_1406c6250_idx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406c6250_idx {
    unsigned char _pad_0[0x60];
    unsigned char flags[0x8];  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_1406d6e90_newPower: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406d6e90_newPower {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_14069e1e0_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14069e1e0_e {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x3C];
    char* rootCollidable;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_e) == 0x58, "Struct_14069e1e0_e layout");
}

namespace {
// Struct_14069e1e0_col_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14069e1e0_col_data_el {
    unsigned char _pad_0[0x10];
    char* cdBody;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
static_assert(sizeof(Struct_14069e1e0_col_data_el) == 0x20, "Struct_14069e1e0_col_data_el layout");
}

namespace {
// Struct_14069e1e0_hc_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14069e1e0_hc_data_el {
    unsigned char unk00[0x60];  // 00
};
static_assert(sizeof(Struct_14069e1e0_hc_data_el) == 0x60, "Struct_14069e1e0_hc_data_el layout");
}

namespace {
// Struct_1402e01b0_LifeState_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e01b0_LifeState_a {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_1402e01b0_LifeState_a) == 0xCC, "Struct_1402e01b0_LifeState_a layout");
}

namespace {
// Struct_1402e01b0_ProcHour_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e01b0_ProcHour_a {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_1402e01b0_ProcHour_a) == 0x100, "Struct_1402e01b0_ProcHour_a layout");
}

namespace {
// Struct_1402e01b0_ProcHour_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e01b0_ProcHour_p {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_1402e01b0_ProcHour_p) == 0x4C, "Struct_1402e01b0_ProcHour_p layout");
}

namespace {
// Struct_1402e01b0_SetNode_d_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402e01b0_SetNode_d_b {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1402e01b0_SetNode_d_b) == 0x30, "Struct_1402e01b0_SetNode_d_b layout");
}

namespace {
// Struct_14069e1e0_d_b: the fields this code uses; src: SHAPE (41 accesses, class not known)
struct Struct_14069e1e0_d_b {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    float normalX;                        // 0C  src: GUESS (medium)
    float normalY;                        // 10  src: GUESS (medium)
    float normalZ;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    char* targetNode;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    char* textureSet;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int unk48;                 // 48
    float decalWidth;                        // 4C  src: GUESS (low)
    float decalHeight;                        // 50  src: GUESS (low)
    unsigned int depth;                 // 54  src: GUESS (medium)
    unsigned char rotation[0x30];          // 58  src: GUESS (medium)
    float parallaxScale;                        // 88  src: GUESS (medium)
    unsigned char _pad_8C[0xC];
    float shininess;                        // 98  src: GUESS (medium)
    float angleThreshold;                        // 9C  src: GUESS (medium)
    float placementRadius;                        // A0  src: GUESS (medium)
    float colorRed;                        // A4  src: GUESS (medium)
    float colorGreen;                        // A8  src: GUESS (medium)
    float colorBlue;                        // AC  src: GUESS (medium)
    unsigned int limbMask;                 // B0  src: GUESS (medium)
    unsigned char subtexIndex;                // B4  src: GUESS (medium)
    unsigned char _pad_B5[0x2];
    unsigned char unkB7;                // B7
    unsigned char unkB8;                // B8
    unsigned char unkB9;                // B9
    unsigned char parallaxPasses;                // BA  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_d_b) == 0xC0, "Struct_14069e1e0_d_b layout");
}

namespace {
// Struct_14069e1e0_rcd_b: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_14069e1e0_rcd_b {
    unsigned char rayStart[0x10];          // 00  src: GUESS (medium)
    unsigned char rayEnd[0x10];          // 10  src: GUESS (medium)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    unsigned int hitFraction;                 // 40  src: GUESS (medium)
    unsigned char shapeKeys[0xC];           // 44  src: GUESS (low)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x1C];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned char unk90[0x10];          // 90
    unsigned char unkA0[0x8];           // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* hitCollector;                        // B8  src: GUESS (medium)
    unsigned char unkC0;                // C0
};
static_assert(sizeof(Struct_14069e1e0_rcd_b) == 0xC8, "Struct_14069e1e0_rcd_b layout");
}

namespace {
// Struct_1406b2570_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b2570_params {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x15];
    unsigned char forceEquip;                // 21  src: GUESS (medium)
    unsigned char playSound;                // 22  src: GUESS (medium)
    unsigned char _pad_23[0x1];
};
static_assert(sizeof(Struct_1406b2570_params) == 0x24, "Struct_1406b2570_params layout");
}

namespace {
// Struct_1406b6f30_ctrl_2: the part of an object this function uses; src: SHAPE (a view, used as MovementControllerNPC by the code it comes from or goes to, field names from there)
struct Struct_1406b6f30_ctrl_2 {
    unsigned char _pad_0[0x128];
    unsigned char __vftable_IMovementMotionDrivenControl_[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b6f30_ctrl_2) == 0x130, "Struct_1406b6f30_ctrl_2 layout");
}

namespace {
// Struct_140684740_spReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140684740_spReq {
    char* _refCount;                        // 00  src: GUESS (low) (field of BSPathingRequest)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140684740_spReq) == 0x10, "Struct_140684740_spReq layout");
}

namespace {
// Struct_140693050_mountRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140693050_mountRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140693050_mountRef) == 0x2C, "Struct_140693050_mountRef layout");
}

namespace {
// Struct_14069e1e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069e1e0_owner {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_owner) == 0x2C, "Struct_14069e1e0_owner layout");
}

namespace {
// Struct_14069e1e0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069e1e0_root {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_root) == 0xC, "Struct_14069e1e0_root layout");
}

namespace {
// Struct_1406a46b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a46b0_rec {
    unsigned char _pad_0[0x50];
    unsigned char animEventName[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406a46b0_rec) == 0x58, "Struct_1406a46b0_rec layout");
}

namespace {
// Struct_1406a4a10_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char collisionFilter[0x50];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a4a10_base) == 0x78, "Struct_1406a4a10_base layout");
}

namespace {
// Struct_1406a4a10_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_inner {
    unsigned char _pad_0[0x20];
    unsigned char collisionFilter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4a10_inner) == 0x28, "Struct_1406a4a10_inner layout");
}

namespace {
// Struct_1406a65b0_oldParams: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a65b0_oldParams {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406a65b0_oldParams) == 0x10, "Struct_1406a65b0_oldParams layout");
}

namespace {
// Struct_1406ad3f0_extraList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ad3f0_extraList {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ad3f0_extraList) == 0x20, "Struct_1406ad3f0_extraList layout");
}

namespace {
// Struct_1406ad3f0_p58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ad3f0_p58 {
    unsigned char _pad_0[0x208];
    unsigned char armorAddons[0x8];  // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ad3f0_p58) == 0x210, "Struct_1406ad3f0_p58 layout");
}

namespace {
// Struct_1406b4ec0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b4ec0_res {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b4ec0_res) == 0x2C, "Struct_1406b4ec0_res layout");
}

namespace {
// Struct_1406b6f30_newCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b6f30_newCtrl {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1406b6f30_newCtrl) == 0xC, "Struct_1406b6f30_newCtrl layout");
}

namespace {
// Struct_140684740_pathReq: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140684740_pathReq {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x7B];  // +08  src: GUESS (medium)
    unsigned char preservedByte;  // 83  src: GUESS (low)
    unsigned char _pad_84[0x36];
    unsigned short optionBits;  // BA  src: GUESS (low)
    unsigned char _pad_BC[0x14];
    unsigned int requestFlags;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140684740_pathReq) == 0xD4, "Struct_140684740_pathReq layout");
}

namespace {
// Struct_14069cad0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069cad0_target {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069cad0_target) == 0x48, "Struct_14069cad0_target layout");
}

namespace {
struct Struct_14069cf00_node;
}
namespace {
// Struct_14069cf00_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069cf00_entry {
    unsigned char _pad_0[0x8];
    Struct_14069cf00_node* knowledge;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069cf00_entry) == 0x10, "Struct_14069cf00_entry layout");
}

namespace {
// Struct_14069cf00_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069cf00_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14069cf00_unk20) == 0x10, "Struct_14069cf00_unk20 layout");
}

namespace {
// Struct_14069dc40_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069dc40_this {
    unsigned char _pad_0[0x206];
    unsigned char crimeFlags;  // 206  src: GUESS (low)
};
static_assert(sizeof(Struct_14069dc40_this) == 0x207, "Struct_14069dc40_this layout");
}

namespace {
// Struct_14069dc40_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069dc40_objRef {
    unsigned char _pad_0[0x230];
    char* crimeFaction;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069dc40_objRef) == 0x238, "Struct_14069dc40_objRef layout");
}

namespace {
// Struct_14069e1e0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069e1e0_objectReference {
    unsigned char _pad_0[0x3A];
    unsigned char baseFlags;  // 3A  src: GUESS (low)
};
static_assert(sizeof(Struct_14069e1e0_objectReference) == 0x3B, "Struct_14069e1e0_objectReference layout");
}

namespace {
// Struct_14069e1e0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069e1e0_DAT_143254a78 {
    unsigned char _pad_0[0x5C];
    unsigned int combatCount;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_DAT_143254a78) == 0x60, "Struct_14069e1e0_DAT_143254a78 layout");
}

namespace {
// Struct_14069e1e0_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069e1e0_body {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_body) == 0x30, "Struct_14069e1e0_body layout");
}

namespace {
// Struct_14069e1e0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069e1e0_node {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_node) == 0x38, "Struct_14069e1e0_node layout");
}

namespace {
struct Struct_14069e1e0_holder;
}
namespace {
// Struct_14069e1e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069e1e0_unk20 {
    unsigned char _pad_0[0x10];
    Struct_14069e1e0_holder* world;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_unk20) == 0x28, "Struct_14069e1e0_unk20 layout");
}

namespace {
// Struct_14069f4e0_weaponForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069f4e0_weaponForm {
    unsigned char _pad_0[0x19D];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069f4e0_weaponForm) == 0x19E, "Struct_14069f4e0_weaponForm layout");
}

namespace {
// Struct_1406a4a10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a4a10_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1406a4a10_p) == 0x1B, "Struct_1406a4a10_p layout");
}

namespace {
// Struct_1406a8620_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a8620_msg {
    unsigned char _pad_0[0x10];
    unsigned int targetHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a8620_msg) == 0x14, "Struct_1406a8620_msg layout");
}

namespace {
// Struct_1406a8620_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a8620_p {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a8620_p) == 0x60, "Struct_1406a8620_p layout");
}

namespace {
// Struct_1406a9240_evt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a9240_evt {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a9240_evt) == 0x20, "Struct_1406a9240_evt layout");
}

namespace {
struct Struct_1406ac260_mountData;
}
namespace {
// Struct_1406ac260_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ac260_p {
    unsigned char _pad_0[0x1F8];
    Struct_1406ac260_mountData* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406ac260_p) == 0x200, "Struct_1406ac260_p layout");
}

namespace {
// Struct_1406ad3f0_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ad3f0_refr {
    unsigned char _pad_0[0x58];
    Struct_1406ad3f0_p58* skin;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ad3f0_refr) == 0x60, "Struct_1406ad3f0_refr layout");
}

namespace {
// Struct_1406b3a20_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3a20_p {
    unsigned char _pad_0[0x14];
    int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b3a20_p) == 0x18, "Struct_1406b3a20_p layout");
}

namespace {
// Struct_1406c5c40_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c5c40_p1 {
    unsigned char _pad_0[0x50];
    char* processPayload;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c5c40_p1) == 0x58, "Struct_1406c5c40_p1 layout");
}

namespace {
// Struct_1406c5c40_avInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c5c40_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low) (field of ActorValueInfo)
};
static_assert(sizeof(Struct_1406c5c40_avInfo) == 0x64, "Struct_1406c5c40_avInfo layout");
}

namespace {
// Struct_1406c68a0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c68a0_ret {
    unsigned char _pad_0[0xBED];
    unsigned char playerFlags[0x3];  // BED  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406c68a0_ret) == 0xBF0, "Struct_1406c68a0_ret layout");
}

namespace {
// Struct_1406ccc50_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ccc50_objectReference {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ccc50_objectReference) == 0x38, "Struct_1406ccc50_objectReference layout");
}

namespace {
// Struct_1406d6930_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d6930_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406d6930_unk00) == 0xB0, "Struct_1406d6930_unk00 layout");
}

namespace {
// Struct_1406d9f20_tlsBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d9f20_tlsBlock {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1406d9f20_tlsBlock) == 0x76C, "Struct_1406d9f20_tlsBlock layout");
}

namespace {
// Struct_1402e01b0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e01b0_handler {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402e01b0_handler) == 0x38, "Struct_1402e01b0_handler layout");
}

namespace {
// Struct_140673940_lookupResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673940_lookupResult {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140673940_lookupResult) == 0x28, "Struct_140673940_lookupResult layout");
}

namespace {
// Struct_140674970_flagBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140674970_flagBlock {
    unsigned char _pad_0[0x28];
    unsigned char falloutBits;                // 28  src: GUESS (medium)
    unsigned char falloutBitsHigh;                // 29  src: GUESS (medium)
};
static_assert(sizeof(Struct_140674970_flagBlock) == 0x2A, "Struct_140674970_flagBlock layout");
}

namespace {
// Struct_140693050_mount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140693050_mount {
    unsigned char _pad_0[0xCC];
    unsigned int stateFlags;  // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_140693050_mount) == 0xD0, "Struct_140693050_mount layout");
}

namespace {
// Struct_14069f4e0_strings: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069f4e0_strings {
    unsigned char _pad_0[0xD8];
    char* expectedPart;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14069f4e0_strings) == 0xE0, "Struct_14069f4e0_strings layout");
}

namespace {
// Struct_1406a46b0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a46b0_refObj {
    unsigned char _pad_0[0x48];
    unsigned char position[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char direction[0xB0];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1406a46b0_rec* goal;       // 108  src: GUESS (low)
    unsigned char _pad_110[0x1C];
    unsigned char tweenPosition[0x4];  // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a46b0_refObj) == 0x130, "Struct_1406a46b0_refObj layout");
}

namespace {
// Struct_1406a4a10_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_chain {
    unsigned char _pad_0[0x10];
    Struct_1406a4a10_base* sceneObject;  // 10  src: GUESS (low) (field of bhkCollisionObject)
};
static_assert(sizeof(Struct_1406a4a10_chain) == 0x18, "Struct_1406a4a10_chain layout");
}

namespace {
// Struct_1406a4a10_innerSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_innerSlot {
    unsigned char _pad_0[0x2C];
    unsigned int lowIndex;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4a10_innerSlot) == 0x30, "Struct_1406a4a10_innerSlot layout");
}

namespace {
// Struct_1406a4a10_ownerRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_ownerRes {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    char* subRecord;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4a10_ownerRes) == 0x20, "Struct_1406a4a10_ownerRes layout");
}

namespace {
// Struct_1406a4a10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_slot {
    unsigned char _pad_0[0x2C];
    unsigned int index;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a4a10_slot) == 0x30, "Struct_1406a4a10_slot layout");
}

namespace {
// Struct_1406a7d80_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7d80_result {
    unsigned char _pad_0[0x2C];
    unsigned int overrideFlags;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a7d80_result) == 0x30, "Struct_1406a7d80_result layout");
}

namespace {
// Struct_1406acd20_defaults: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406acd20_defaults {
    unsigned char _pad_0[0x4F8];
    void* secondaryTarget;  // 4F8  src: GUESS (low)
    unsigned char _pad_500[0x620];
    void* primaryTarget;  // B20  src: GUESS (low)
    unsigned char _pad_B28[0x133];
    signed char hasSecondaryKeyword;  // C5B  src: GUESS (low)
    unsigned char _pad_C5C[0xC4];
    signed char hasPrimaryKeyword;  // D20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406acd20_defaults) == 0xD28, "Struct_1406acd20_defaults layout");
}

namespace {
// Struct_1406ad3f0_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ad3f0_arrBase {
    unsigned char _pad_0[0x10];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ad3f0_arrBase) == 0x14, "Struct_1406ad3f0_arrBase layout");
}

namespace {
// Struct_1406b6f30_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b6f30_ctrl {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x98];         // 128  src: SHAPE (embedded object: address only)
    int unk1C0;                         // 1C0
};
static_assert(sizeof(Struct_1406b6f30_ctrl) == 0x1C4, "Struct_1406b6f30_ctrl layout");
}

namespace {
// Struct_1406ca4c0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ca4c0_ret {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_1406ca4c0_ret) == 0x220, "Struct_1406ca4c0_ret layout");
}
struct BGSStoryTeller;
// Opaque_1406c6f50_source / Opaque_1406d3bf0_source: objects the code only passes on, never accesses (event sources); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1406c6f50_source;
struct Opaque_1406d3bf0_source;
struct Effect;
// Opaque_1406a2da0_hit: an object the code only passes on, never accesses (CalculateLOS's result, only tested); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1406a2da0_hit;

// Opaque_140674d70_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140674d70_param2;

// Opaque_1406a6250_p5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6250_p5;

// Opaque_1406a6330_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6330_a7;

// Opaque_1406a6750_outParams__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6750_outParams__p;

// Opaque_1406c54c0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c54c0_extra;

// Opaque_1406c6f50_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6f50_arg2;

// Opaque_1406c6f50_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6f50_arg3;

// Opaque_1406d39c0_unusedParam3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d39c0_unusedParam3;

// Opaque_1406d39c0_unusedParam4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d39c0_unusedParam4;
// Opaque_14075dc90_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075dc90_d;
// Opaque_14075dc90_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075dc90_c;
// Opaque_14075dc90_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075dc90_b;

// Opaque_140684740_playerLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140684740_playerLoc;

// Opaque_140684740_spSol: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140684740_spSol;

// Opaque_140685360_srcLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140685360_srcLoc;

// Opaque_1406918b0_outRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406918b0_outRef;

// Opaque_1406990f0_modelObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406990f0_modelObj;

// Opaque_1406990f0_refData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406990f0_refData;

// Opaque_1406a46b0_playerRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a46b0_playerRef;

// Opaque_1406ad3f0_f: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ad3f0_f;

// Opaque_1406ad3f0_vres: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ad3f0_vres;

// Opaque_1406b2570_leftSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b2570_leftSlot;

// Opaque_1406b2570_m: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b2570_m;

// Opaque_1406c5c40_p2_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c5c40_p2_b;

// Opaque_1406c8160_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c8160_rng;

// Opaque_1406d5480_spell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d5480_spell;

namespace {
// Struct_1406990f0_boundData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406990f0_boundData {
    unsigned char _pad_0[0x8];
    float rotationZ;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406990f0_boundData) == 0x10, "Struct_1406990f0_boundData layout");
}

namespace {
// Struct_1406a4a10_linkedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_linkedRef {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406a4a10_linkedRef) == 0x100, "Struct_1406a4a10_linkedRef layout");
}

namespace {
// Struct_1406a4a10_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a4a10_refObj {
    unsigned char _pad_0[0x12C];
    unsigned char targetHandle[0x30];         // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int collisionGroup;                // 15C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a4a10_refObj) == 0x160, "Struct_1406a4a10_refObj layout");
}

namespace {
// Struct_1406a65b0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a65b0_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_1406a65b0_tls) == 0x770, "Struct_1406a65b0_tls layout");
}

namespace {
// Struct_1406a7d80_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7d80_child {
    unsigned char _pad_0[0x1C];
    float speed;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a7d80_child) == 0x20, "Struct_1406a7d80_child layout");
}

namespace {
// Struct_1406ac260_mountData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ac260_mountData {
    unsigned char _pad_0[0x174];
    float offsetX;                       // 174  src: GUESS (low)
    float offsetY;                       // 178  src: GUESS (low)
    float offsetZ;                       // 17C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ac260_mountData) == 0x180, "Struct_1406ac260_mountData layout");
}

namespace {
// Struct_1406badd0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406badd0_tlsBlock {
    unsigned char _pad_0[0x690];
    long long pathingStreamScrapMaps;  // 690  // src: LE_MAP (PathingStreamScrapMaps::pInstance)
};
static_assert(sizeof(Struct_1406badd0_tlsBlock) == 0x698, "Struct_1406badd0_tlsBlock layout");
}

namespace {
// Struct_1406c90b0_combatGroup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c90b0_combatGroup {
    unsigned char _pad_0[0xD8];
    unsigned int isSearching;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1406c90b0_combatGroup) == 0xE0, "Struct_1406c90b0_combatGroup layout");
}

namespace {
// Struct_1406d39c0_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406d39c0_entry::unk08; class not known)
struct Struct_1406d39c0_entry_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1406d39c0_entry_unk08) == 0xC, "Struct_1406d39c0_entry_unk08 layout");
}

namespace {
// Struct_1406d39c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d39c0_entry {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1406d39c0_entry_unk08* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d39c0_entry) == 0x10, "Struct_1406d39c0_entry layout");
}

namespace {
// Struct_1406d6c50_caster: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d6c50_caster {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406d6c50_caster) == 0x8, "Struct_1406d6c50_caster layout");
}

extern "C" void* sub_1405f0250(void*, Actor*);
extern "C" TESTopicInfo* TESTopic_GetBestTopicInfo(void*, char*, Actor*, void*, char, long long, long long);  // 1403ef3c0
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" void* DAT_143230778;
extern "C" unsigned int sub_1403bf490(char* a);
struct Obj;
struct BSStringPool__Entry;
struct PackageProcedureNodeState;
struct Struct_140645ef0;
struct BGSDefaultObjectManager;
struct BipedAnim;
struct Pathing;
struct Struct_1406e8240;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" char* TESRace_GetBodyPartData(char* a);  // 1403e6250
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void* DAT_1431e0180;
extern "C" void* DAT_1431df300;
extern "C" void* DAT_1431e0178;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableBool(IAnimationGraphManagerHolder* self, void* variableName, unsigned char value);  // 140553560
extern "C" float DAT_1420aa160;
extern "C" int AIProcess_GetAnimAction(AIProcess* self);  // 1406f6470
extern "C" char GetGlobal_4a4d0(void);  // 14074a4d0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" char AIProcess_GetCommandState(long long process);  // 1406f5120
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" void* BGSScene_ExecuteActionsForRef(BGSScene* self, Actor* target, void* outFlag);  // 1403a8aa0
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(Actor* self /* src: GUESS (low) */, char* target /* src: GUESS (low) */);  // 1402f40e0
extern "C" float DAT_14209ff50;
extern "C" float DAT_14209ff08;
extern "C" char CombatController_IsSearching(CombatController* p);  // 140561310
extern "C" void AIProcess_ClearActionHeadtrackTarget(void*, bool);  // 1406fe7a0
extern "C" void BaseExtraList_RemoveExtra(char* list, int type);  // 140157020
extern "C" void ExtraDataList_SetGhost(char* list, bool flag);  // 140160400
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
// Holds the BSReadWriteLock at +0x88 for the duration of the write-side update.
struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
extern "C" Struct_1402f3330* ExtraDataList_GetDroppedItemList(BaseExtraList* self);  // 140166270
extern "C" void ExtraDataList_SetItemDropper(char* self, TESObjectREFR* v);  // 140166140
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_GetQuestObject(char* a);  // 1402e5a50
extern "C" unsigned char BSSimpleList_IsEmpty(char* a);  // 1402fa300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESObjectREFR_MarkAsDeleted(char* a);  // 1402f3980
extern "C" void ExtraDataList_RemoveExtraIfPresent(char* self);  // 1401662a0
extern "C" long long TESWorldSpace_GetLocationForWorldCoord(char* self, float* pos);  // 140310ff0
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* self);  // 140722110
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" char BSPathing_GetNavmeshNormalForLocation(void* mgr, void* q, void* out);  // 1411bc210
extern "C" void BSPathingLocation_dtor_b6ab0(void* q);  // 1411b6ab0
extern "C" void hkQuaternion_setAxisAngle(void* out, void* in, float f);  // 140aa46d0
extern "C" void bhkCharacterController_ApplyRotation(bhkCharacterController* a, void* b);  // 141066290
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_1420d1988;
extern "C" float DAT_1420d1984;
extern "C" char DAT_143337700[];
namespace {
struct Query {
    char buf[56];
    __forceinline Query(void* mgr, void* form) { Pathing_MakePathingLocation_d71a0(mgr, buf, (Actor*)form); }
    __forceinline ~Query() { BSPathingLocation_dtor_b6ab0(buf); }
};
}
extern "C" char AIProcess_GetKillQueued(void*);  // 140727f20
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_143242650;
extern "C" void TaskQueueInterface_QueueActorKill(void* eventSink, Actor* actor, float value, long long extra, unsigned char flag5, unsigned char flag6);  // 140668030
namespace {
// Struct_140679d50_gs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140679d50_gs {
    unsigned char _pad_0[0x4F8];
    void* keyword;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x75B];
    char hasKeyword;  // C5B  src: GUESS (medium)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_140679d50_gs) == 0xC60, "Struct_140679d50_gs layout");
}
#define BIT(x, n) ((unsigned char)((x) >> (n)) & 1)
extern "C" unsigned _tls_index;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_1421a05d0;
extern "C" char* DAT_14219ded8;
extern "C" long long DAT_1432303b8;
extern "C" float DAT_14209f5d8;
extern "C" float DAT_143275608;
extern "C" float DAT_143244174;
extern "C" char DAT_1420b6a60;
extern "C" void BaseExtraList_RemoveExtraByType_0x4c(char* a);  // 140163ce0
extern "C" Struct_140339670* ExtraDataList_GetPlayerCrimeList(BaseExtraList* self);  // 140164df0
extern "C" void ExtraDataList_CheckRemoveRunOnceDayPackage(BaseExtraList* list, char flag);  // 1401652a0
extern "C" void ExtraDataList_RemovePlayerCrimeListExtra(BaseExtraList* self, Actor* param_2);  // 14016eaf0
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" unsigned char TESObjectREFR_GetRefRespawns(char* self);  // 1402f3830
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" float TESFaction_RemoveResistArrestTimeStamp(char* a);  // 1403b5570
extern "C" void* TESPackage_GetLocationCoord(TESPackage* param_1, void* param_2, void* param_3);  // 14049a190
extern "C" char Calendar_GetDay(char* a);  // 140645fc0
extern "C" long long Calendar_GetHoursPassed(Struct_140645ef0* self);  // 140646040
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(TESObjectREFR* self);  // 14067ea40
extern "C" void Actor_InitiateMovementBlockedPackage(void** self);  // 140680db0
extern "C" void Actor_SetCommandState(Actor* self, char isActive);  // 140687cd0
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* param_1, char param_2);  // 14069cf00
extern "C" unsigned char Actor_ShouldReset(Actor* self, unsigned a, char flag);  // 1406a0e40
extern "C" void Actor_InitiateClearMountPosition(Actor* self);  // 1406ac730
extern "C" char Actor_ShouldRotateToTrack(Actor* self);  // 1406b4a30
extern "C" bool Actor_IsBeingRidden(Actor* self);  // 1406be200
extern "C" void Actor_UpdateMagic(Actor* param_1, float param_2);  // 1406d7850
extern "C" void AIProcess_Update_e67c0(void* t, Actor* obj);  // 1406e67c0
extern "C" void AIProcess_Update_e7560(void* t, Actor* obj, float x);  // 1406e7560
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(void* a);  // 1406e8370
extern "C" unsigned int AIProcess_GetProcessedDay(void* a);  // 1406e8420
extern "C" float AIProcess_ModEssentialDownTimer(void* a);  // 1406e9670
extern "C" float AIProcess_GetEssentialDownTimer(void* a);  // 1406e9690
extern "C" void AIProcess_MoveRider(void* t, Actor* obj);  // 1406ea800
extern "C" unsigned int AIProcess_GetEndAlarmOnActor(void* a);  // 1406eb4e0
extern "C" void* sub_1406f5140(void* a);
extern "C" unsigned char AIProcess_QTalkingtoPC(void* a);  // 1406f5180
extern "C" void* AIProcess_GetLipAnim(void* a);  // 1406f6070
extern "C" void AIProcess_ApplyLipToNonFaceGen(void* t, Struct_1402474c0* a, Actor* c);  // 1406f6240
extern "C" char sub_140702630(void* a);
extern "C" void AIProcess_IsRunningRunOnce(void* a);  // 1407231e0
extern "C" void AIProcess_UpdateSleepTimer(void* self, Actor* target);  // 140725e80
extern "C" void AIProcess_UpdateAnimationTimers(void* self, Actor* actor, float dt);  // 140725ef0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void ProcessLists_QueueLowMovementMessage(void* unused, Actor* obj);  // 14077baa0
extern "C" unsigned ProcessLists_AddActorToTempChangeList(void* listOwner, Actor* actor);  // 1407812e0
extern "C" float VATS_GetTargetUpdateMult(char* self);  // 1408083d0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
namespace {
struct TagScope_140679d50 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140679d50(unsigned tag) {
        char* tls = ((char**)__readgsqword(0x58))[_tls_index];
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_140679d50() { *slot = old; }
};
struct ScrapArr {
    void* a;
    void* b;
    unsigned size;
    unsigned pad;
    __forceinline ScrapArr() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArr() { BSTArray_BSFixedString_dtor(this); }
};
struct RcObj {
    void** vptr;
    volatile long rc;
};
struct RcPtr {
    RcObj* p;
    __forceinline RcPtr(RcObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~RcPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
template <int off, class R>
static __forceinline R VC(void* o) {
    return ((R(*)(void*))(*(void***)o)[off / 8])(o);
}
typedef char (*Vf4c8)(void*, int);
static __forceinline unsigned LifeState(Struct_1402e01b0_LifeState_a* a) { return a->unkC8 & 0x1e00000; }
static __forceinline float ProcHour(Struct_1402e01b0_ProcHour_a* a) {
    Struct_1402e01b0_ProcHour_p* p = (Struct_1402e01b0_ProcHour_p*)a->unkF8;
    return p ? p->unk48 : -1.0f;
}
}
extern "C" __declspec(thread) unsigned g_tls_tag_768;
namespace {
struct TagScope_14067c1a0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_14067c1a0(unsigned v) : slot(&g_tls_tag_768), old(g_tls_tag_768) { *slot = v; }
    ~TagScope_14067c1a0() { *slot = old; }
};
}
extern "C" void* AnimationSystemUtils_QMotionDrivenEvent(void);  // 140549640
extern "C" void* AnimationSystemUtils_QAnimationDrivenEvent(void);  // 140549720
extern "C" void* AnimationSystemUtils_QAllowRotationEvent(void);  // 140549800
extern "C" unsigned Actor_ProcessEvent_b2000(char* self, char* a2);  // 1406b2000
extern "C" unsigned char AIProcess_GetHigh_AllowRotation(char* a);  // 1407013e0
extern "C" void AIProcess_SetHigh_AllowRotation(char* a, char* b);  // 140701400
extern "C" char DAT_14324f0b0[];
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    // Releases the held reference when the last owner goes out of scope.
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void* Actor_UpdateSceneGraph(Actor* self);  // 1406afef0
extern "C" long long TESObjectREFR_GetOwner(void*);  // 140300440
extern "C" void AIProcess_ProcessGreet_f45c0(AIProcess*, Actor*, int, unsigned, void*, long long, char, char, char, char);  // 1406f45c0
extern "C" long long* TESForm_GetDescription(void*);  // 1401d8a50
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void*);  // 140164cc0
namespace {
// Struct_140684740_procData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140684740_procData {
    float runOffset;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x28];
    unsigned char stateFlags;  // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140684740_procData) == 0x30, "Struct_140684740_procData layout");
}
extern "C" float DAT_1420a0dd8;
extern "C" float DAT_141b5be44;
extern "C" int* PTR_DAT_1420b7dc0[];
extern "C" char DAT_143350988[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1418dcef8[];
extern "C" char vtbl_1418dcf38[];
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool Actor_CollectFollowers(Actor* self, char* a2);  // 140684f20
extern "C" float Actor_ComputeOffsetForFollowers_85290(Actor* self, char* group, float pad);  // 140685290
extern "C" unsigned long long AIProcess_GetProcedureIndexRunning(char* self);  // 1406e9ab0
extern "C" Struct_1404f9830* BSPathingSolution_ctor(char* self);  // 1411d7270
extern "C" void BSPathingSolution_dtor(void* p);  // 1411d7300
extern "C" void* BSPathingLocation_ctor_b65c0(void* loc);  // 1411b65c0
extern "C" void* BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" char* BSPathingLocation_GetCell(char* loc);  // 1411b7070
extern "C" bool BSPathingSolution_FindClosestPointOnVirtualPath(void* path, void* pos, void* out, float* outT);  // 1411d9080
extern "C" bool BSPathingSolution_FindPointOnVirtualPath(void* path, float t, float len, unsigned char fwd, float* out5, void* out6);  // 1411d9b70
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" void PathingRequest_dtor(void** self);  // 1404e3290
extern "C" unsigned char BSPathing_BuildPath(void* mgr, void* spReq, void* spSol);  // 1411b90f0
extern "C" unsigned Actor_WarpTo(Actor* self, ptrdiff_t pos, float heading, float pitch, long long destCell, TESWorldSpace* destWorldspace, char interruptPackages);  // 140677370
namespace {
struct Loc {
    char b[0x30];
};
struct SArr {
    unsigned long long a0;
    char** blk;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};
// release one reference of a sized heap solution object (refcount at +0, size 0xb0)
inline void releaseSol(volatile long* p) {
    if (_InterlockedExchangeAdd(p, -1) == 1) {
        BSPathingSolution_dtor((void*)p);
        operator_delete_sized((void*)p, 0xb0);
    }
}
}
extern "C" float DAT_1420b6c40;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* loc);  // 1411b70b0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* loc);  // 1411b7080
extern "C" unsigned char BSPathing_CheckLineOfSight_bae60(void* mgr, void* loc, float* pt, void* out, void* extra);  // 1411bae60
extern "C" bool Pathing_GetNavMeshZForLocation(void* mgr, void* pos, TESObjectCELL* a2, TESWorldSpace* a3, void* out);  // 1404da580
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2, float a3);  // 14120e310
namespace {
struct Loc_140685360 {
    char b[0x30];
};
struct SArr_140685360 {
    unsigned long long a0;
    void* blk;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor_140685360 {
    void* vt;
    void* arr;
};
}
extern "C" bool ActorState_DoGetMoveModeBits(void*, unsigned int);  // 1406e1530
extern "C" float DAT_1420a03e8;
extern "C" float DAT_1420a0400;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* table, unsigned int key);  // 14017e840
extern "C" void ExtraDataList_AddDismembermentExtra(void* table);  // 140171280
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417fde5c;
namespace {
// Struct_14068a980_refr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068a980_refr {
    unsigned char _pad_0[0x14];
    unsigned int count;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x28];
    void* form;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14068a980_refr) == 0x48, "Struct_14068a980_refr layout");
}
extern "C" int PackageTarget_GetTargType(void*);  // 1404a5b10
extern "C" char* PackageTarget_GetTargObject(void*);  // 1404a5b20
extern "C" unsigned PackageTarget_GetTargObjectType(void*);  // 1404a5b40
extern "C" void* ExtraDataList_GetInventoryChanges(void*);  // 140164c20
extern "C" char* InventoryChanges_GetObjectbyPackObjType(void*, unsigned, void*);  // 140234e50
extern "C" void* TESObjectREFR_GetInventoryItem(TESObjectREFR*, void*, unsigned);  // 1402e88f0
namespace {
struct RefPtr {
    char* p;  // src: GUESS (medium) (smart-pointer payload)
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* h = p + 0x20;  // src: GUESS (medium) (refcount block)
            if (((_InterlockedExchangeAdd((volatile long*)(h + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
}
extern "C" ActorAmmoRecord* InventoryChanges_GetBestAmmo(void* a, void* b, TESObjectWEAP* c);  // 1402355e0
extern "C" void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void*);  // 140553eb0
extern "C" void AIProcess_dtor(AIProcess*);  // 1406f00a0
namespace {
struct RefGuard_1406918b0 {
    char* p;
    RefGuard_1406918b0() : p(0) {}
    ~RefGuard_1406918b0() {
        // drop one reference; release the object when the count reaches zero
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
namespace {
struct RefGuard_140691d60 {
    char* p;
    __forceinline RefGuard_140691d60() : p(nullptr) {}
    __forceinline ~RefGuard_140691d60() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" float AiFormulas_GetFollowRadiusWalk(float);  // 14041d550
extern "C" float AiFormulas_GetFollowRadiusMatchSpeed(float);  // 14041d530
extern "C" unsigned short ActorState_DoGetMoveMode(void*);  // 1406e14f0
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" void AIProcess_SetPitch(char* a, float b);  // 140723430
extern "C" float DAT_141b5be30;
extern "C" float DAT_14181ab90;
extern "C" float DAT_1420a0460;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1420ba3c0;
extern "C" float DAT_141868894;
extern "C" float DAT_1420a0478;
extern "C" float DAT_1420b3ed0;
extern "C" float DAT_1420a0490;
extern "C" void TESObjectREFR_SetCurrentSceneActionComplete(Actor* self, int arg);  // 1402e6ab0
extern "C" float DAT_14209ff20;
extern "C" float DAT_14182d624;
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" char* DoorTeleportData_GetTeleportRotation(char* a);  // 140191890
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" TESWorldSpace* DoorTeleportData_GetTeleportWorldSpace(unsigned* idp);  // 140191a00
extern "C" void TESPackage_SetWaiting(char* self, char on);  // 140496f30
namespace {
// Drops the refcount taken on the resolved reference when the scope exits.
struct RcRelease {
    char* p;
    __forceinline ~RcRelease() {
        if (p) {
            if ((((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned long long AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, unsigned char isLeftHand, long long param_4);  // 140720740
extern "C" bool AIProcess_SetCurrentAmmo(AIProcess* self, InventoryEntryData* rec);  // 140720cd0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void* ExtraDataList_GetFactionChangesExtra(void*);  // 140171100
extern "C" void FactionUtil_IntegrateFactionArrays(void*, void*, void*);  // 1401dc190
extern "C" void FactionUtil_CopyFactionArray(void*, void*);  // 1401dc3e0
extern "C" bool Actor_IsAngryWithPlayer(Actor*);  // 140690eb0
extern "C" unsigned long long PlayerCharacter_GetRelationshipValue(TESObjectREFR* self, TESObjectREFR* obj);  // 140758610
extern "C" int BGSRelationship_GetRelationshipLevelValue(void*, void*);  // 1403a4e30
extern "C" int BGSRelationship_GetRelationshipValue(int);  // 1403a4ef0
extern "C" int TESReactionForm_GetFactionCombatRelation(void*, void*);  // 1401f0370
namespace {
__forceinline bool bit(unsigned v, int n) { return (v >> n) & 1; }
struct It {
    void** p;  // src: GUESS (medium) (array cursor)
    __forceinline It(void** x) : p(x) {}
    __forceinline ~It() {}
    __forceinline bool operator!=(const It& o) const { return o.p != p; }
};
struct FactionArr {
    unsigned capFlags;  // src: GUESS (medium) (high bit = inline storage)
    unsigned pad;
    union {
        void** heap;
        void* local[128];
    };
    unsigned size;  // src: GUESS (high) (element count)
    __forceinline FactionArr() {
        capFlags = 0x80000000;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~FactionArr() {
        if ((int)capFlags < 0 || heap) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(this);
            size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
    }
    __forceinline void** data() { return (capFlags & 0x80000000) ? local : heap; }
    __forceinline It begin() { return It(size == 0 ? 0 : ((int)capFlags < 0 ? local : heap)); }
    __forceinline It end() { return It(size == 0 ? 0 : data() + size); }
    __forceinline void fill(char* actorArg) {
        TESObjectREFR* actor = (TESObjectREFR*)actorArg;
        char* base = (char*)actor->data.objectReference;  // src: GUESS (medium) (faction list owner)
        char* x = (char*)ExtraDataList_GetFactionChangesExtra(&actor->extraList);  // src: GUESS (low) (faction list head)
        if (x)
            FactionUtil_IntegrateFactionArrays(this, base + 0x70, x + 0x10);
        else
            FactionUtil_CopyFactionArray(this, base + 0x70);
    }
};
}
namespace {
// Struct_14069cf00_actorRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069cf00_actorRef {
    unsigned char _pad_0[0x20];
    Struct_14069cf00_unk20* handleRefObject;  // 20  src: GUESS (medium)
    unsigned char refCount[0xD0];  // +28  src: GUESS (medium)
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069cf00_actorRef) == 0x100, "Struct_14069cf00_actorRef layout");
}
namespace {
// Struct_14069cf00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069cf00_node {
    unsigned char _pad_0[0x18];
    unsigned int reactionState;                 // 18  src: GUESS (low)
    unsigned int cachedReaction;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14069cf00_node) == 0x20, "Struct_14069cf00_node layout");
}
namespace {
// Struct_14069cf00_nodeArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069cf00_nodeArray {
    Struct_14069cf00_entry* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14069cf00_nodeArray) == 0x18, "Struct_14069cf00_nodeArray layout");
}
typedef long long (*VF)(...);
extern "C" long long AIProcess_QKnowledgeArray(long long);  // 140704c50
extern "C" void AIProcess_ForceDetectionUpdate(long long);  // 1406f6f80
extern "C" long long sub_140704c30(long long);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, long long*, long long, long long);  // 14018ff80
extern "C" long long AIProcess_GetActorKnowledge(long long, long long);  // 1406ff530
namespace {
// Struct_14069dc40_extraEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069dc40_extraEntry {
    unsigned char _pad_0[0x28];
    void* faction;                        // 28  src: GUESS (medium)
    char hasOverride;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14069dc40_extraEntry) == 0x38, "Struct_14069dc40_extraEntry layout");
}
extern "C" bool TESFaction_IsFactionInCrimeGroup(void* a, TESForm* b);  // 1403b4ca0
namespace {
// Struct_14069e1e0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069e1e0_holder {
    unsigned char _pad_0[0x430];
    void* worldWrapper;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069e1e0_holder) == 0x438, "Struct_14069e1e0_holder layout");
}
extern "C" char vtbl_141867f78[];
extern "C" char vtbl_1417fde48[];
extern "C" char DAT_1420bce00[];
extern "C" unsigned char DAT_1420b6a18;
extern "C" char* DAT_1431a5000;
extern "C" float DAT_1420b6a48;
extern "C" float DAT_1418215d4;
extern "C" float DAT_14191c7b0;
extern "C" float DAT_1420b6a30;
extern "C" float DAT_1420a5ff0;
extern "C" int DAT_14323042c;
extern "C" char* DAT_143254a78;
extern "C" unsigned DAT_1420b6958;
extern "C" float DAT_141b5be9c;
extern "C" float DAT_141b5bda8;
extern "C" float DAT_141b5be04;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5c730;
extern "C" float DAT_1417fde58;
extern "C" char DAT_1417eab80[];
extern "C" char* DAT_1431df608;
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_1420a6e90;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1418121cc;
extern "C" char DAT_1419ba670[];
extern "C" float DAT_141b5bdc8;
extern "C" NiAVObject* TES_GetLandGeometry(char* world, float* pos);  // 1401a5760
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" char* DECAL_CREATION_DATA_ctor(char* p);  // 140201f30
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(char* p);  // 1402236d0
extern "C" char PointInFrustum(float* v, void* obj, float w);  // 1402247e0
extern "C" void ScreenSplatter_Activate(char* self, unsigned a2, float a3);  // 14024cc20
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" void TESObjectCELL_AddDecal(TESObjectCELL* self, void* src, bool force);  // 1402c3980
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" bhkRefObject* AnimationUtils_GetClosestBody(void* self, void* a, unsigned char b);  // 1402f72f0
extern "C" int CombatFormulas_GetScreenSplatterCount(float x);  // 140420770
extern "C" void BSTempEffectParticle_Spawn_ae870(void* self, float a2, void* a3, void* src, void* a5, float a6, int a7, void* a8);  // 1404ae870
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void hkpAllRayHitTempCollector_ctor(void* p);  // 1406b9ee0
extern "C" NiNode* AIProcess_GetDamageNode(AIProcess* self, unsigned int idx);  // 140727420
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* param_1, float* param_2);  // 140fddf10
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char* bhkUtilFunctions_GetNiAVObject(char* p);  // 141051de0
extern "C" void SetDecalSprayCollisionMask(void* self, unsigned int a2);  // 14105df00
extern "C" float sub_14105df40(void* self);
extern "C" void DecalCaster_GetPenetrations(char* self, bhkWorld* obj, float* v, void** p4);  // 14105e0a0
extern "C" char* DecalCaster_GetInstance(float r, char create);  // 14105e1d0
// retail only reads xmm0 (xmm2 is scratch); padded for arity_audit
namespace {

struct TagScope_14069e1e0 {
    unsigned old;
    __forceinline TagScope_14069e1e0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14069e1e0() { core1_tlsAllocTag = old; }
};

// 0x2f19999a (rdata 0x14191c7a0): random [0,2^32) -> [0,0.6)
static const uint32_t kRndScaleBits = 0x2f19999a;

// decal request built by sub_140201f30 (0xd0 bytes on the retail stack)
struct alignas(16) Decal {
    char b[0xd0];
};

// 3x3 float matrix (0x24 bytes)
struct M3 {
    float m[9];
};

// hkpAllCdBodyPairCollector-like: vtbl, earlyOut, hkInplaceArray<0x20-byte entry, 16>
struct alignas(16) BodyCollector {
    void* vtbl;                         // +0x00
    unsigned char early;                // +0x08
    char pad09[7];
    char* data;                         // +0x10
    int size;                           // +0x18
    int capFlags;                       // +0x1c
    char storage[0x200];                // +0x20
};

// ray hit collector built by sub_1406b9ee0: vtbl, ..., hkInplaceArray<0x60-byte hit, 8>
struct alignas(16) HitCollector {
    void* vtbl;  // +0x00
    void* unk08;
    char* data;                         // +0x10
    int size;                           // +0x18
    int capFlags;                       // +0x1c
    char storage[0x300];                // +0x20
};

// bhkPickData-like ray cast input/output (0xd0 bytes)
struct alignas(16) RayCast {
    char b[0xd0];
};

__forceinline void ReleaseRef(char* p) {  // TESObjectREFR handle refcount at +0x28 (low 10 bits)
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)rc)->DeleteThis();
    }
}

__forceinline void ReleaseNi(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

__forceinline void SetNode(Decal& d, char* node) {  // NiPointer assign at +0x28
    char* old = ((Struct_1402e01b0_SetNode_d_b*)d.b)->unk28;
    if (old != node) {
        if (node)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)node)->_refCount);
        ((Struct_1402e01b0_SetNode_d_b*)d.b)->unk28 = node;
        ReleaseNi(old);
    }
}

__forceinline float NegF(float v) {
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(v), _mm_set_ss(kMask_AllS_copy3)));
}

}
extern "C" char sub_1407216e0(void* p);
extern "C" Struct_14069e080* WeaponUtils_GetWeaponHandBoneName(int a, unsigned char flag);  // 140288950
extern "C" NiNode* AIProcess_GetShieldBone(AIProcess* p, void* handle);  // 1407214c0
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* p, void* handle);  // 140721400
extern "C" BSTempEffectWeaponBlood* BSTempEffectWeaponBlood_GetEffectForWeapon(BSFadeNode* p);  // 1404b5b30
extern "C" void BSTempEffectWeaponBlood_AddBlood(BSTempEffectWeaponBlood* p, float f);  // 1404b5fb0
extern "C" float DAT_1420b6940;
namespace {
struct Ref {
    volatile long* p;
    __forceinline Ref(volatile long* x) : p(x) {
        if (p) _InterlockedIncrement(p);
    }
    __forceinline void release(volatile long* o) {
        if (o && _InterlockedExchangeAdd(o, -1) == 1) {
            ((BipedAnim*)o)->Destruct();
            operator_delete_sized((void*)o, 0x2778);
        }
    }
    __forceinline ~Ref() { release(p); }
};
}
extern "C" long long AIProcess_GetFollowTarget(long long, void*);  // 1406e9720
static inline void niRelease(long long o) {
    if (((unsigned)_InterlockedDecrement((volatile long*)&((BipedAnim*)o)->objects[0].skinTexture) & 0x3ff) == 0) {
        long long c = o + 0x20;
        ((NiRefObject*)c)->DeleteThis();
    }
}
extern "C" void* TESObjectREFR_GetLocationRefType(void*);  // 140301f50
extern "C" void sub_14029b2b0(unsigned, unsigned);
extern "C" float DAT_141b5c098;
namespace {
struct Rec {
    long long a;
    float x;
    float y;
};
}
extern "C" float DAT_141b5be90;
namespace {
struct OutPt {
    float x;
    float y;
    float z;
};
}
extern "C" float Actor_CalculateViewDelta(TESObjectREFR* self, float* p);  // 1406a32c0
namespace {
struct Obj_1406a33b0;
typedef void* P;

struct RefHolder {
    char* p;
    __forceinline RefHolder() : p(nullptr) {}
    __forceinline ~RefHolder() {
        if (p) {
            char* rc = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" float sub_14041cd30(Actor* self, Actor* a2, bool useScale);
extern "C" int AiFormulas_GetActorDetectedTarget(Actor* self, Actor* a2, float a3, float a4, int a5, int a6, int a7, float a8, int a9, int a10, char a11, float a12, unsigned char a13, unsigned char a14, float a15, unsigned char a16, unsigned char a17, int a18, int a19, char a20, unsigned char a21, int a22, float* a23, float* a24, float* a25);  // 14041cd90
extern "C" int sub_14041d230(Actor* self, Actor* a2, float a3, int a4, float a5, int a6, int a7, char a8, int a9, int a10, int a11, int a12, char a13);
extern "C" float ActorValueOwner_GetClampedActorValue(char* self, int idx);  // 140447180
extern "C" float Actor_GetSneakHeight(Actor* self, bool flag);  // 140685b30
extern "C" float Actor_GetEyeLevel(Actor* self);  // 140687450
extern "C" void CollectNearbyRefs_b79c0(char* self, void* query);  // 1406b79c0
extern "C" void* sub_1406ba5a0(char* arr);
extern "C" float Actor_GetEquippedWeight(Actor* self);  // 1406bdda0
extern "C" bool AIProcess_TestByte136Flag8(char* a);  // 1406ea000
extern "C" char* sub_1406f2540(char* a);
extern "C" float AIProcess_GetLightLevel(char* a);  // 1406ff470
extern "C" char* AIProcess_GetHeadNode(char* a);  // 140727440
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5bf14;
extern "C" int DAT_14209ec48;
extern "C" int DAT_14209ec60;
extern "C" int DAT_14209ec78;
extern "C" float DAT_14209ee28;
extern "C" int DAT_14209ef30;
extern "C" float DAT_14209ef78;
extern "C" float DAT_14209ef90;
extern "C" float DAT_14209efa8;
extern "C" int DAT_14209efd8;
extern "C" int DAT_14209eff0;
extern "C" float DAT_14209f008;
extern "C" float DAT_14209f020;
extern "C" float DAT_14209f0b0;
extern "C" float DAT_14209f0c8;
extern "C" float DAT_14209f0e0;
extern "C" float DAT_14209f0f8;
extern "C" float DAT_1420a9338;
extern "C" char* DAT_1421a36d0;
namespace {
struct SpinLockGuard_1406a33b0 {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard_1406a33b0(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard_1406a33b0() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct SearchQuery {
    unsigned int field_0;
    unsigned int pad_4;
    float pos[3];
    float pad_14;
    char* field_18;
    float radius;
    float pad_24;
    void* arr_vtbl;
    char** arr_data;
    unsigned int arr_cap;
    unsigned int pad_3c;
    unsigned int arr_size;
    unsigned int pad_44;

    __forceinline SearchQuery() {
        field_0 = 0;
        pos[0] = NiPoint3_ZERO;
        pos[1] = g_HighProcessData_ctor_float;
        pos[2] = g_HighProcessData_ctor_float_2;
        field_18 = nullptr;
        arr_vtbl = nullptr;
        arr_data = nullptr;
        arr_cap = 0;
        BSTArrayBase_ctor((char*)&arr_size);
    }
    __forceinline ~SearchQuery() {
        sub_1406ba5a0((char*)&arr_vtbl);
    }
};
}
extern "C" void* PathingRequestFlyTakeOff_ctor_f7880(void*);  // 1404f7880
extern "C" bool Actor_HasRequestedFlight(Actor*);  // 1406a4470
extern "C" void Actor_SetPathfindingGoal_a56b0(Actor*, void*);  // 1406a56b0
namespace {
struct Req {
    void** vt;
    volatile long rc;
    unsigned char body[0xf4];
    unsigned handle;
    unsigned char tail[0x24];
    static __forceinline void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static __forceinline void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    __forceinline Req() { PathingRequestFlyTakeOff_ctor_f7880(this); }
};
template <int N>
struct SP {
    Req* p;
    __forceinline SP(Req* r) : p(r) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~SP() {
        Req* r = p;
        if (r && _InterlockedExchangeAdd(&r->rc, -1) == 1) ((PolymorphicObject*)r)->DeletingDtor(1);
    }
};
struct Loc_1406a42f0 {
    unsigned char b[0x30];
    __forceinline ~Loc_1406a42f0() { BSPathingLocation_dtor_b6ab0(this); }
};
}
namespace {
// Struct_1406a46b0_player: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a46b0_player {
    unsigned char _pad_0[0x2D8];
    void* landingAction;  // 2D8  src: GUESS (low)
    unsigned char _pad_2E0[0x937];
    char hasLandingAction;  // C17  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a46b0_player) == 0xC18, "Struct_1406a46b0_player layout");
}
extern "C" void Actor_SetFlyState(void* a1, unsigned v);  // 1406ae9c0
extern "C" void ActionInput_ctor(void* self, int a, void* b, void* c, void* d);  // 1401f3a20
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" void ActionOutput_ctor(void* self);  // 14023fea0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool ActorMover_GetCurrentRequest(ActorMover* self, void** outHandle);  // 140792040
extern "C" int PathingRequestFlyLand_GetClassType();  // 1404f6ed0
extern "C" float BSPathingGoal_GetZAngle(void* a, void* b);  // 1411cb160
extern "C" void Actor_SetupGraphTweener(TESObjectREFR* self, void* p, void* v);  // 1406b6920
extern "C" void ActorMediator_DoAction(void* g, void* ad);  // 1406dfbc0
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" void* DAT_143230a38;
namespace {
struct Base {
    void* vt;
    char pad[0x20];
    Base(void* a1, void* r9) { ActionInput_ctor(this, 0, a1, r9, 0); }
    ~Base() { ActionInput_dtor_f3900(this); }
};
struct Mem {
    char a[8];
    char b[0x28];
    Mem() { ActionOutput_ctor(a); }
    ~Mem() {
        BSFixedString_Release((clib::BSFixedString*)b);
        BSFixedString_Release((clib::BSFixedString*)a);
    }
};
struct AD : Base {
    Mem m;
    int x;
    AD(void* a1, void* r9) : Base(a1, r9) {
        x = 0;
        vt = vtbl_1418058f8;
    }
    ~AD() { vt = vtbl_1418058c0; }
};
struct Ref_1406a46b0 {
    char* p;
    Ref_1406a46b0() : p(nullptr) {}
    ~Ref_1406a46b0() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_1406a46b0_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Rec_1406a46b0 {
    long long z;
    float f;
};
typedef int (*VFi)(void*);
}
extern "C" unsigned PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" char* bhkCollisionObject_func(void* o);  // 1402fa190
extern "C" void bhkWorldObject_SetCollisionFilter(bhkRefObject* self, int v);  // 14066cea0
namespace {
struct Ref8 {
    char* p;
    Ref8() : p(nullptr) {}
    ~Ref8() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Ref28 {
    char* p;
    Ref28() : p(nullptr) {}
    ~Ref28() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
typedef int (*VFi)(void*);
typedef void (*VFo)(void*, unsigned*);
typedef char* (*VFp)(void*);
}
namespace {
// Struct_1406a4e30_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a4e30_defaults {
    unsigned char _pad_0[0x2E8];
    unsigned long long stopHoverAction;  // 2E8  src: GUESS (low)
    unsigned char _pad_2F0[0x929];
    char isInitialized;  // C19  src: GUESS (low)
    unsigned char _pad_C1A[0x6];
};
static_assert(sizeof(Struct_1406a4e30_defaults) == 0xC20, "Struct_1406a4e30_defaults layout");
}
extern "C" unsigned PathingRequestFlyTakeOff_GetClassType();  // 1404f7960
namespace {
// Base_1406a4e30 wraps the 0x60-byte action-data buffer that sub_1401f3a20 initialises.
struct Base_1406a4e30 {
    char d[0x60];  // src: GUESS (medium)
    __forceinline Base_1406a4e30(void* actor /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) { ((void (*)(void* dst /* src: GUESS (medium) */, int flag /* src: GUESS (low) */, void* actor /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, void* c /* src: GUESS (low) */))ActionInput_ctor)(d, 0, actor, key, 0); }
    __forceinline ~Base_1406a4e30() { ((void (*)(void* dst /* src: GUESS (medium) */))ActionInput_dtor_f3900)(d); }
};
// Act adds the vtable, a string at +0x28 and a flag at +0x58 on top of Base_1406a4e30.
struct Act : Base_1406a4e30 {
    __forceinline Act(void* actor /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) : Base_1406a4e30(actor, key) {
        ActionOutput_ctor(d + 0x28);
        *(unsigned*)(d + 0x58) = 0;
        *(void**)d = vtbl_1418058f8;
    }
    __forceinline ~Act() {
        *(void**)d = vtbl_1418058c0;
        BSFixedString_Release((clib::BSFixedString*)(d + 0x30));
        BSFixedString_Release((clib::BSFixedString*)(d + 0x28));
    }
};
// Handle is a refcounted smart pointer; the destructor releases the object when the count hits zero.
struct Handle {
    void** p;  // src: GUESS (medium)
    __forceinline Handle() : p(0) {}
    __forceinline ~Handle() {
        void** o = p;
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
}
namespace {
struct TagScope_1406a6250 {
    unsigned saved;
    TagScope_1406a6250() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x4e;
    }
    ~TagScope_1406a6250() { core1_tlsAllocTag = saved; }
};
struct RefG {
    char* p;
    ~RefG() {
        if (p) {
            char* c = p + 0x20;
            refs::Release((BSHandleRefObject*)c);
        }
    }
};
}
namespace {
struct TagScope_1406a6330 {
    unsigned old;
    TagScope_1406a6330(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1406a6330() { core1_tlsAllocTag = old; }
};
struct Rec_1406a6330 {
    char b[48];
    Rec_1406a6330(void* a3, void* a4, void* a5) { Pathing_pInstance->MakePathingLocation(b, a3, (TESObjectCELL*)a4, (TESWorldSpace*)a5); }
    ~Rec_1406a6330() { BSPathingLocation_dtor_b6ab0(b); }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418cc528[];
namespace {
struct TagRestore {
    char* t;
    unsigned v;
    ~TagRestore() { ((ModuleTls*)t)->memContext = v; }
};
}
extern "C" {
extern int DAT_14369ac98;
extern char vtbl_1418cc528[];  // MovementParameters::vftable
void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // MemoryManager::GetThreadScrapHeap
}
namespace {
struct TagScope_1406a6750 {
    unsigned old;
    __forceinline TagScope_1406a6750(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1406a6750() { core1_tlsAllocTag = old; }
};
struct Struct_Actor_p7_weights {
    unsigned char _pad_0[0x120];
    float unk120, unk124;
    unsigned char _pad_128[0x34];
    float unk15C;
};  // src: SHAPE
static __forceinline float Inv(char* data /* src: GUESS (high) */, float* member) {
    float scale = 1.0f;  // src: GUESS (medium)
    if (data) {
        float value = *member;  // src: GUESS (medium)
        if (fabsf(value) > 0.0001f) scale = 1.0f / value;
    }
    return scale;  // src: GUESS (low)
}
struct MoveParams {
    void** vtbl;
    volatile long rc;
    int pad0c;
    float f10, f14, f18, f1c, f20;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline MoveParams(char* d) {
        float inv15c = Inv(d, &((Struct_Actor_p7_weights*)d)->unk15C);  // src: GUESS (medium)
        float inv124 = Inv(d, &((Struct_Actor_p7_weights*)d)->unk124);  // src: GUESS (medium)
        float inv120 = Inv(d, &((Struct_Actor_p7_weights*)d)->unk120);  // src: GUESS (medium)
        rc = 0;
        vtbl = (void**)vtbl_1418cc528;
        f10 = 2.0f;
        f14 = inv120;
        f18 = inv124;
        f1c = 2.0f;
        f20 = inv15c;
    }
};
}
extern "C" char DAT_143350908[];
extern "C" void sub_140560f60(char* a, char* b, int c, int d, char e);
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, void** outValue);  // 1402e6710
extern "C" void Actor_InitiateMountPackage(Actor* a, Actor* b);  // 1406abe40
extern "C" void Actor_TryDismount(PlayerCharacter* a, Opaque_14075dc90_b* b, Opaque_14075dc90_c* c, Opaque_14075dc90_d* d);
extern "C" bool RefrInteraction_IsInteractionTarget_8c670(char* self, TESObjectREFR* handle);  // 14078c670
namespace {
// Struct_1406a7d80_process: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a7d80_process {
    unsigned char _pad_0[0x2C];
    unsigned int overrideFlags;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* movementOverrides;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a7d80_process) == 0x58, "Struct_1406a7d80_process layout");
}
namespace {
// Struct_1406a8490_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a8490_defaultObjMgr {
    unsigned char _pad_0[0x220];
    long long keyword;  // 220  src: GUESS (low)
    unsigned char _pad_228[0x9D8];
    char isInitialized;  // C00  src: GUESS (low)
    unsigned char _pad_C01[0x7];
};
static_assert(sizeof(Struct_1406a8490_defaultObjMgr) == 0xC08, "Struct_1406a8490_defaultObjMgr layout");
}
struct ActionInput;
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" char DAT_143350a38[];
extern "C" char DAT_143350a30[];
extern "C" float DAT_14209ef48;
extern "C" void AIProcess_RespondToSmallBump(AIProcess* a, Actor* b, char* c);  // 1406fdda0
extern "C" void AIProcess_SetBumped(char* a, char* b);  // 1406fde10
extern "C" int AIProcess_GetBumped(AIProcess* a);  // 1406fde30
extern "C" void AIProcess_SetHigh_PlayerActionReaction(char* a, char* b);  // 140700e90
extern "C" void AIProcess_SetHigh_LastBumpDirection(char* a, float b);  // 140701210
extern "C" TESPackage* AIProcess_GetRunOncePackage(Struct_1406e8240* owner);  // 140721f50
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
namespace {
struct TagScope_1406a8620 {
    unsigned old;
    __forceinline TagScope_1406a8620(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406a8620() {
        core1_tlsAllocTag = old;
    }
};

struct RefPtr_1406a8620 {
    char* p;
    __forceinline RefPtr_1406a8620() : p(nullptr) {}
    __forceinline ~RefPtr_1406a8620() {
        if (p) {
            char* ref = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool TESObjectCELL_GetActorInLockList(char* self, TESObjectREFR* other);  // 1402be800
extern "C" unsigned char TESObjectCELL_IsLastLockListActorLeaving(TESObjectCELL* self, Actor* other);  // 1402be8b0
extern "C" void TESObjectCELL_SetWarnToLeave(TESObjectCELL* self, bool on);  // 1402bf630
extern "C" long long LockUtils_FindActorToWarn_call(char* self, long long unusedArg, char** a3);  // 140477590
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1, void* param_2, void* param_3, void* param_4);  // 140496a80
extern "C" void TESPackage_SetOwnerQuest(char* a, unsigned long long b);  // 140498830
extern "C" void TESCustomPackageData_BuildWarnToLeaveProcedureTree(TESCustomPackageData* self);  // 14049f570
extern "C" void TESCustomPackageData_InitWarnToLeavePackageData(TESCustomPackageData* self, char* src, char* other);  // 14049f640
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" void PackageLocation_SetLocCell(char* a, char* b);  // 1404a3710
extern "C" char Pathing_GetPathingCell_daf00(long long self, TESObjectCELL* cell, long long a3);  // 1404daf00
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" unsigned int* AIProcess_GetLastExtDoorActivated(AIProcess* self, void* out);  // 1406f6de0
extern "C" void AIProcess_ForceFadeToNormal(char* a, char* b);  // 1406fe650
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" unsigned char AIProcess_GetApproachingAutoTeleportDoor(char* a);  // 140703320
extern "C" char vtbl_1418c4d48[];
extern "C" char vtbl_1418c4d70[];
extern "C" char vtbl_1418c4de0[];
extern "C" char vtbl_1418c4e10[];
extern "C" char vtbl_1418c4e80[];
extern "C" char vtbl_1418c4eb0[];
extern "C" char DAT_14324fe60[];
namespace {

struct RefObj_1406a88b0 {
    void (**vtbl)(RefObj_1406a88b0*, unsigned int);
    volatile long refCount;
};

struct LockGuard_1406a88b0 {
    char* lock;
    __forceinline LockGuard_1406a88b0(char* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_1406a88b0() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct VisitorObj {
    char* actor;
    char* result;
    char flag;
};

struct PackageLocationAlloc {
    char pad[0x18];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(char* mm, unsigned long long size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)((char*)&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline PackageLocationAlloc() {
        PackageLocation_ctor_a3370((char*)this);
    }
};

struct alignas(16) BGSPackageDataLocation_tu {
    void* vftable1;
    void* vftable2;
    uint64_t nameData;
    RefObj_1406a88b0* ptr;

    __forceinline BGSPackageDataLocation_tu(char* arg) {
        nameData = 0;
        vftable1 = vtbl_1418c4de0;
        vftable2 = vtbl_1418c4e10;
        ptr = nullptr;
        char* p = (char*)new PackageLocationAlloc();
        ptr = (RefObj_1406a88b0*)p;
        vftable1 = vtbl_1418c4e80;
        vftable2 = vtbl_1418c4eb0;
        PackageLocation_SetLocCell(p, arg);
    }

    __forceinline ~BGSPackageDataLocation_tu() {
        vftable1 = vtbl_1418c4de0;
        vftable2 = vtbl_1418c4e10;
        if (ptr) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
        vftable1 = vtbl_1418c4d48;
        vftable2 = vtbl_1418c4d70;
        nameData &= ~3ULL;
        BSFixedString_Release((clib::BSFixedString*)&nameData);
    }
};

struct TlsGuard {
    char* tlsBase;
    unsigned int oldVal;
    __forceinline TlsGuard(unsigned int tag) {
        char** tlsArray = (char**)__readgsqword(0x58);
        tlsBase = tlsArray[(_tls_index)];
        oldVal = (unsigned int)((ModuleTls*)tlsBase)->memContext;
        *(unsigned int*)&((ModuleTls*)tlsBase)->memContext = tag;
    }
    __forceinline ~TlsGuard() {
        *(unsigned int*)&((ModuleTls*)tlsBase)->memContext = oldVal;
    }
};

}
extern "C" void BSPathEventManager_TriggerEvents(void*, void*, int);  // 1412119d0
extern "C" void* DAT_1432309f0;
extern "C" long long Actor_OnWarpActor(Actor* self, void* elem);  // 1406a7fb0
// sub_1406abb10 -- bool query: sub_1406d32c0(self, &mount) yields a ref-counted object in mount (param-2 home slot);
// result = ok && (bit 7 of *(mount+0x1f8)->+0x108). mount is released at scope end (intrusive rc at mount+0x28, masked 0x3ff;
// last ref -> (*(mount+0x20))->vfunc[1]).
namespace {
struct RelGuard1406abb10 {
    void** pp;
    explicit RelGuard1406abb10(void** p) : pp(p) {}
    ~RelGuard1406abb10() {
        char* o = (char*)*pp;
        if (o) {
            volatile long* rc = (volatile long*)&((TESObjectREFR*)o)->_refCount;
            long old = _InterlockedExchangeAdd(rc, -1);
            if (((old - 1) & 0x3ff) == 0) {
                void** vt = *(void***)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o);
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)((char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o)))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o));  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
namespace {
struct RefG_1406abb90 {
    char* p;
    RefG_1406abb90() : p(0) {}
    ~RefG_1406abb90() {
        if (p) {
            char* b = p + 0x20;
            refs::Release((BSHandleRefObject*)b);
        }
    }
};
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int atexit(void (*)(void));
extern "C" void dtor_1417994d0(void);
extern "C" int DAT_143243320;
extern "C" char DAT_143243318[];
extern "C" void RefrInteraction_ClearInteraction(TESObjectREFR*);  // 14078d0d0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void* AIProcess_GetActorMountEntryPosition(AIProcess*);  // 140725be0
extern "C" bool bhkCharacterController_CheckGoodPos(Actor*, void*, const void*, bool);  // 141063e80
extern "C" BGSSoundDescriptorForm* TESAudio_GetNoActivationSound();  // 1405e9ae0
extern "C" void UIUtils_PlayMenuSound_92170(BGSSoundDescriptorForm*);  // 140992170
extern "C" void ActorMover_IsPathingComplete(ActorMover*);  // 140791800
extern "C" void Actor_SetMountedFlag(void*, bool);  // 140756c10
extern "C" void PackageLocation_dtor_a3460(void*);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(void*, TESObjectREFR*);  // 1404a36b0
extern "C" void PackageTarget_ctor(void*);  // 1404a5820
extern "C" void PackageTarget_dtor(void*);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(void*, int);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(void*, void*);  // 1404a5c90
extern "C" void Actor_EndInterruptPackage(void*, int);  // 140687080
extern "C" void AIProcess_ResetMiddleHighHeadOffset(void*);  // 140728710
extern "C" void Actor_StartDeferredKill(void*, int);  // 1406cc910
namespace {
__forceinline bool bit_1406ac260(unsigned v, int n) { return (v >> n) & 1; }
struct TagScope_1406ac260 {
    unsigned old;
    __forceinline TagScope_1406ac260(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1406ac260() { core1_tlsAllocTag = old; }
};
struct RefPtr_1406ac260 {
    char* p;
    __forceinline RefPtr_1406ac260() : p(0) {}
    __forceinline ~RefPtr_1406ac260() {
        if (p) {
            char* h = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
struct ReqPtr {
    char* p;
    __forceinline ReqPtr() : p(0) {}
    __forceinline ~ReqPtr() {
        char* r = p;
        if (r && _InterlockedExchangeAdd((volatile long*)&((Struct_ReqPtr_r*)r)->unk08[0], -1) == 1) ((PolymorphicObject*)r)->DeletingDtor(1);
    }
};
struct TargetA {
    unsigned char b[0x18];
    __forceinline TargetA() { ((void (*)(void*))PackageLocation_ctor_a3370)(this); }
    __forceinline ~TargetA() { PackageLocation_dtor_a3460(this); }
};
struct TargetB {
    unsigned char b[0x18];
    __forceinline TargetB() { PackageTarget_ctor(this); }
    __forceinline ~TargetB() { PackageTarget_dtor(this); }
};
#pragma pack(push, 1)
struct SweepFlags {
    unsigned char a;
    unsigned rest;
};
#pragma pack(pop)
__forceinline unsigned collFilter(char* coll /* src: GUESS (medium) */) {
    char* b = *(char**)(coll + 0x10);
    char* c = b ? b + 0x20 : 0;
    return (b && c) ? *(unsigned*)(c + 0x2c) : 0;
}
__forceinline void refreshActor(char* a /* src: GUESS (medium) */) {
    *(unsigned*)&((Actor*)a)->boolFlags |= 8;
    char* pr = (char*)((Actor*)a)->currentProcess;  // src: GUESS (medium) (actor's process pointer)
    if (pr && (unsigned char)((AIProcess*)pr)->processLevel <= 1) AIProcess_ResetMiddleHighHeadOffset(pr);
    Actor_StartDeferredKill(a, 0);
}
}
namespace {
struct ScrapArray;
}
extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, TESModel* obj, void* x);  // 1401d1790
extern "C" unsigned int TESActorBase_GetSex(void* self);  // 1403afeb0
extern "C" bool sub_140543db0(char* self, char* a2, char* a3, char* a4, char* a5);
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void AnimationSystemUtils_QueueAnimationsForProject_466d0(void* a1, void* a2, void* a3);  // 1405466d0
extern "C" char* BShkbHkxDB_QueuedHandles_ctor_c5560(char* self, unsigned int a2, void* a3);  // 140bc5560
extern "C" void BShkbHkxDB_QueuedHandles_AddRequest_c5630(void* self, void* resId, void* create, void* a4, unsigned char a5);  // 140bc5630
namespace {
struct ScrapArray_1406ad3f0;
}
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* self, unsigned char prio, QueuedReference* arg);  // 140fc7900
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self, unsigned int prio, void* arg);  // 140fc8380
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e2dc8[];
extern "C" char vtbl_1417e2e68[];
extern "C" char vtbl_1417ed630[];
extern "C" char vtbl_1417ef648[];
extern "C" char vtbl_1417f41d0[];
extern "C" char* DAT_1431e09f8;
namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return ((void* (*)(char* mm, unsigned long long size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)((char*)&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct LockGuard_1406ad3f0 {
    char* lock;
    __forceinline LockGuard_1406ad3f0(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard_1406ad3f0() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct RefObj_1406ad3f0 {
    void (**vtbl)(RefObj_1406ad3f0*, int);
    volatile long rc;
};

struct ExtraRaceDataObj {
    void* vtbl;
    uint64_t pad08;
    RefObj_1406ad3f0* unk10;

    static void* operator new(size_t sz) noexcept { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraRaceDataObj() : vtbl(vtbl_1417ed630), pad08(0), unk10(nullptr) {}
};

struct QueuedTaskGroup {
    char data[0x38];
    static void* operator new(size_t sz) noexcept { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
};

struct TESQueuedHandles {
    void* vtbl00;
    volatile long rc;
    uint32_t pad0C;
    char pad10[0x28];
    void* vtbl38;
    char pad40[0x18];
    uint32_t field58;
    char pad5C[0x24];
    char field80[8];

    static void* operator new(size_t sz) noexcept { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TESQueuedHandles(void* arg) {
        BSQueuedResourceCollectionBase_ctor_c8380((char*)this, 0, arg);
        vtbl00 = vtbl_1417e2c48;
        vtbl38 = vtbl_1417e2ce8;
        field58 = 0x80000000u;
        BSTArrayBase_ctor(field80);
        vtbl00 = vtbl_1417e2dc8;
        vtbl38 = vtbl_1417e2e68;
    }
};

struct HkxQueuedHandles {
    char data[0x98];
    static void* operator new(size_t sz) noexcept { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
};

struct AutoHkxCollection {
    void* vtbl;
    RefObj_1406ad3f0* handles;
    void* taskGroup;
    uint32_t prio;
    uint32_t pad1C;

    __forceinline AutoHkxCollection(void* tg)
        : vtbl(vtbl_1417ef648), handles(nullptr), taskGroup(tg), prio(0) {}

    __forceinline ~AutoHkxCollection() {
        vtbl = vtbl_1417ef648;
        if (handles) {
            QueuedFile_QueueMe((char*)handles);
            RefObj_1406ad3f0* h = handles;
            if (h) {
                if (_InterlockedExchangeAdd(&h->rc, -1) == 1)
                    ((PolymorphicObject*)h)->DeletingDtor(1);
            }
        }
    }
};

struct AutoTESCollection {
    void* vtbl;
    RefObj_1406ad3f0* handles;
    void* taskGroup;
    uint32_t prio;
    uint32_t pad1C;

    __forceinline AutoTESCollection(void* tg)
        : vtbl(vtbl_1417f41d0), handles(nullptr), taskGroup(tg), prio(0) {}

    __forceinline ~AutoTESCollection() {
        RefObj_1406ad3f0* h = handles;
        if (h) {
            QueuedFile_QueueMe((char*)h);
            if (_InterlockedExchangeAdd(&h->rc, -1) == 1)
                ((PolymorphicObject*)handles)->DeletingDtor(1);
        }
    }
};

struct BSFixedStringLocal {
    void* data;
    __forceinline BSFixedStringLocal() : data(nullptr) {}
    __forceinline ~BSFixedStringLocal() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct ScrapAlloc {
    uint32_t size;
    uint32_t pad;
    __forceinline ScrapAlloc() : size(0) {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapAlloc() {
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct ScrapArray_1406ad3f0 {
    uint64_t unk00;
    char* data;
    uint32_t unk10;
    uint32_t pad14;
    ScrapAlloc alloc;

    __forceinline ScrapArray_1406ad3f0() : unk00(0), data(nullptr), unk10(0), alloc() {}
};

struct ScrapArray12 : ScrapArray_1406ad3f0 {
    __forceinline ~ScrapArray12() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            alloc.size = 0;
        }
    }
};

struct ScrapArray16 : ScrapArray_1406ad3f0 {
    __forceinline ~ScrapArray16() {
        char* p = data;
        if (p) {
            uint32_t n = alloc.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    p += 0x10;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            alloc.size = 0;
        }
    }
};

}
struct Biped;
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_143243280[];
extern "C" int DAT_143243288;
extern "C" char DAT_143243290[];
extern "C" int DAT_143243298;
extern "C" char DAT_1432432a0[];
extern "C" int DAT_1432432a8;
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417996d0();
extern "C" void dtor_1417996e0();
extern "C" void dtor_1417996f0();
namespace {
struct InitGuard {
    int* p;
    ~InitGuard() {
        if (p) *p = -1;
    }
};
}
extern "C" char DAT_1432432b0[];
extern "C" int DAT_1432432b8;
extern "C" void dtor_141799700(void);
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(void* self, void* p2, unsigned int value);  // 140553580
extern "C" void Actor_ApplySpell(Actor*, void*, void*, int);  // 1406d6c50
extern "C" void ActorState_DoSetMoveModeBits(void*, unsigned);  // 1406e14b0
extern "C" void ActorState_DoClearMoveModeBits(void*, int);  // 1406e14d0
extern "C" bool ExtraDataList_IsWorn(char* self, char a, char b);  // 140164630
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(BaseExtraList* self, unsigned* out);  // 140164c80
extern "C" void ExtraDataList_GetUniqueID(BaseExtraList* self, unsigned short* out16, unsigned* out32);  // 140171e90
extern "C" bool ExtraDataList_HasQuestObjectAlias(void* self);  // 140172d30
extern "C" BaseExtraList* InventoryEntryData_GetWornExtra(InventoryEntryData* s, char flag);  // 140228e10
extern "C" void BSTEventSource_SendEvent_413e0(char* self, void* arg);  // 1402413e0
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* Actor_PlaySoundByEditorName(TESObjectREFR* t, unsigned* out, void* a, void* unused, unsigned flags);  // 1406a1cb0
extern "C" void ActorItemEquipped_NotifyOfEquip(void* a, Actor* b);  // 1406b70f0
extern "C" void sub_1406b84a0(char* self, unsigned long long* key);
extern "C" void ScriptEventSourceHolder_SendEquipEvent(char* self, char** p2, int a, short c, int b, char d);  // 1406c2af0
extern "C" void Actor_Eat(TESObjectREFR* self, char* ing, void* extra);  // 1406d5550
extern "C" char sub_1406d5d50(Actor* t, void* a, void* b);
extern "C" void Actor_ClearWeaponAbilityFlags(char* self, unsigned char val);  // 140755620
extern "C" char* sub_14075d390(char* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" const char* DAT_1420ac038;
extern "C" const char* DAT_1420aca40;
extern "C" const char* DAT_1420af7b8;
extern "C" char* DAT_14219e5c0;
namespace {

struct RefPtr_1406b2570 {
    char* p;
    __forceinline RefPtr_1406b2570() : p(nullptr) {}
    __forceinline ~RefPtr_1406b2570() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct EquipEvent {
    unsigned int actorFormID;
    unsigned int pad04;
    unsigned int itemFormID;
    unsigned int equipped;
    unsigned int origRefFormID;
    unsigned short uniqueID;
};

struct EquipParams {
    void* extraDataList;
    unsigned int count;
    unsigned int pad0C;
    void* bgEquipSlot;
    void* unk18;
    unsigned char unk20;
    unsigned char queueEquip;
    unsigned char forceEquip;
    unsigned char playSounds;
    unsigned char applyNow;
};

}
struct SoundHandle {
    int id;
    char valid;
    int extra;
};
extern "C" void ExtraDataList_SetWeaponIdleSound(BaseExtraList* list, const SoundHandle* p);  // 140161160
extern "C" void ExtraDataList_SetWeaponAttackSound(BaseExtraList* list, const SoundHandle* p);  // 1401612a0
extern "C" bool ExtraDataList_GetHotkey(void* self);  // 140163940
extern "C" void ExtraDataList_GetWeaponIdleSound(BaseExtraList* list, int* out);  // 140164b30
extern "C" void ExtraDataList_GetWeaponAttackSound(BaseExtraList* list, unsigned* out);  // 140164b80
extern "C" void ExtraDataList_RemoveWorn(void* self, int a);  // 14016e830
extern "C" unsigned char ExtraDataList_GetRemoveEnchantmentOnUnequip(void* self);  // 140173310
extern "C" long long BGSEquipType_GetFormAsEquipType(TESBoundObject* param_1);  // 1401d7310
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject* self, BaseExtraList* fallback);  // 1401e1fd0
extern "C" unsigned char sub_14021ac70(void* self);
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" char* CombatController_SetInventoryDirty(char* a, char b);  // 140561c00
extern "C" void MagicTarget_Dispel_d0db0(void** obj, TESBoundObject* key, unsigned char flag);  // 1405d0db0
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* o, int flag);  // 1405d51c0
extern "C" void sub_1406c5680(char* a, unsigned int b);
extern "C" bool Actor_RefreshChargeExtra(Actor* self, char* a, char* b);  // 1406d9400
extern "C" void HUDMenu_ShowArrowCount(const char* s, int a, unsigned char b);  // 140935800
extern "C" bool BSSoundHandle_IsPlaying(int* p);  // 140cc96e0
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" unsigned char DAT_14209c9c0;
extern "C" const char* DAT_1420ac080;
extern "C" void MagicItem_Unload(void*, bool);  // 140150df0
extern "C" char InventoryChanges_RemoveWorn(InventoryChanges*, void*, void*, int, Actor*, void*, bool);  // 140232330
extern "C" double Actor_ComputeTargetDesirability(Actor* self, Actor* ref);  // 1406b3d80
extern "C" float DAT_1417e2820;
namespace {
__forceinline void ReleaseObj(char* p) {
    if (p) {
        char* base = (char*)&((Struct_Assign_a0*)p)->unk20[0];  // src: GUESS (medium)
        if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1 & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

struct RefPtr_1406b4ec0 {
    char* p;
    __forceinline RefPtr_1406b4ec0() : p(nullptr) {}
    __forceinline ~RefPtr_1406b4ec0() {
        ReleaseObj(p);
    }
    __forceinline void Assign(char* rhs) {
        char* old = p;  // src: GUESS (medium)
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement((volatile long*)&((Struct_Assign_a0*)rhs)->unk28[0]);
            }
            p = rhs;
            ReleaseObj(old);
        }
    }
};
}
namespace {
// Struct_1406b6f30_slotVtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b6f30_slotVtbl {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1406b6f30_slotVtbl) == 0x18, "Struct_1406b6f30_slotVtbl layout");
}
namespace {
struct TagScope_1406b6f30 {
    unsigned int* slot;
    unsigned int old;
    TagScope_1406b6f30(unsigned int* s) : slot(s) {
        old = *s;
        *s = 0x50;
    }
    ~TagScope_1406b6f30() { *slot = old; }
};
}
extern "C" void BSScrapArray_dtor_ba500(char* p);  // 1406ba500
extern "C" void BSScrapArray_dtor_ba450(char* p);  // 1406ba450
extern "C" __int64 BSScrapArray_dtor_ba3b0(TESForm* p);  // 1406ba3b0
extern "C" long long DAT_14219dec8;
extern "C" float DAT_1420a1000;
extern "C" float DAT_1420a1360;
extern "C" float DAT_1420a13c0;
extern "C" float DAT_1420a1330;
extern "C" float DAT_1420a1348;
extern "C" char Actor_GetEssential(Actor*, int);  // 140674000
extern "C" float sub_1406cf3e0(Actor*);
extern "C" void sub_1406cf3c0(long long*, float);
extern "C" long long Actor_GetClass(long long*);  // 140686640
extern "C" float AiFormulas_CalcBleedoutHealth(void*, TESActorBase*, long long);  // 14041dc50
extern "C" void sub_140700180(AIProcess* obj, unsigned int v, float t);
extern "C" float DAT_1417ed698;
extern "C" char* ActorValueStorage_GetModifiers(void*, int);  // 1406e3500
extern "C" char* sub_1406e3590(void*, int);
extern "C" char NiPoint3_IsZero(void*);  // 1406e2a10
extern "C" void ActorValueStorage_RemoveSortedByteKeyEntry(void*, int);  // 1406e3860
typedef void (*Handler)(void*, int, float, float, void*);
extern "C" Handler DAT_143243710[];
extern "C" float DAT_1420a96b0;
extern "C" float DAT_1420a96c8;
extern "C" float DAT_1420a96e0;
extern "C" float DAT_1420a96f8;
extern "C" void AIProcess_SetRegenDelay(AIProcess* w, int k, float v);  // 1407001c0
extern "C" void AIProcess_ClearCachedActorValues(AIProcess*);  // 1406eaf40
extern "C" void ActorValueStorage_ClearBaseValues(void*);  // 1406e3430
namespace {
struct SlotSet;

__forceinline bool test_bit(unsigned int v, int b) {
    return ((v >> b) & 1) != 0;
}

__forceinline float get_mod_a(float* p) {
    return p ? p[0] : 0.0f;
}

__forceinline float get_mod_b(float* p) {
    return p ? p[1] : 0.0f;
}

}
extern "C" void PlayerCharacter_HandleAttributeDamaged(char* self, int kind, float amount);  // 14075c140
namespace {
__forceinline void update_av_state(Actor* self, int av, float* modPtr, unsigned int mask) {
    char* avo = (char*)&static_cast<ActorValueOwner&>(*(Actor*)self);
    float base = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)avo)->GetPermanentActorValue)(avo, av);  // class: GUESS (confidence: medium) (read, not recorded)
    float cur = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)avo)->GetActorValue)(avo, av);  // class: GUESS (confidence: medium) (read, not recorded)
    float diff = cur - base;
    if (self->currentProcess != nullptr) {
        float val = diff + base;
        float perm = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)avo)->GetBaseActorValue)(avo, av);  // class: GUESS (confidence: medium) (read, not recorded)
        float m0 = get_mod_a(modPtr);
        float m1 = get_mod_b(modPtr);
        float maxVal = (m0 + perm) + m1;
        bool isLow = (diff < 0.0f) && (val < maxVal);
        bool isFull = (diff > 0.0f) && (val >= maxVal);
        if (isLow) {
            AIProcess* p1 = self->currentProcess;
            if (p1) {
                char* p2 = ((char*)p1->cachedValues);
                if (p2) {
                    *(unsigned int*)&((CachedValues*)p2)->flags |= mask;
                }
            }

            if ((char*)self == ((char*)TESObjectREFR_pPlayerRefr) && maxVal > 0.0f) {
                PlayerCharacter_HandleAttributeDamaged(((char*)g_pPlayer), av, val / maxVal);
            }
        } else if (isFull) {
            AIProcess* p1 = self->currentProcess;
            if (p1) {
                char* p2 = ((char*)p1->cachedValues);
                if (p2) {
                    *(unsigned int*)&((CachedValues*)p2)->flags &= ~mask;
                }
            }
        }
    }
}
}
extern "C" void ActorValueStorage_RemoveValue(void* o, char id);  // 1406e3120
extern "C" unsigned long long sub_140738c10(char* a, char* b);
extern "C" unsigned long long sub_140738c70(char* a, char* b);
namespace {
struct Flags {
    unsigned lo : 18;
    unsigned b18 : 1;
    unsigned b19 : 1;
    unsigned hi : 12;
};
}
extern "C" float Actor_GetUncachedPermanentActorValue(Actor* self, unsigned int kind);  // 1406c62e0
extern "C" void Actor_ForceUpdateCachedMovementType(Actor* o);  // 1406ae230
extern "C" void PlayerCharacter_CheckOverEncumbered(void* o, char b);  // 14074ce20
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void Actor_HandleBleedoutHealthModification(Actor* self, float a3, float a4);  // 1406cf330
extern "C" void AIProcess_SetEssentialDownTimer(char* a, float b);  // 1406e96a0
extern "C" void UpdateHeartbeatSound(float f);  // 1405e9b40
extern "C" void PlayerCharacter_UpdateLowHealthIMod(void* p, float f);  // 1407573c0
extern "C" char Actor_IsHorse(Actor* self);  // 1406ab8e0
extern "C" void PlayerCharacter_SetMountInjured(void* p, unsigned char dl);  // 14075e0d0
extern "C" void Actor_SetInjured(Actor* self, unsigned char dl);  // 140673cc0
extern "C" void HUDData_SetHUDPickRef(unsigned int* crosshairHandle);  // 14098db30
extern "C" __m128 DAT_1417ed6c0;
extern "C" void sub_1409369c0();
extern "C" void* DragonSoulsGained_GetEventSource();  // 1406c7680
extern "C" void BSTEventSource_SendEvent_c7440(void* a, void* b);  // 1406c7440
extern "C" long long* BipedAnim_GetShieldObject(char* self);  // 14021b950
extern "C" char* BipedAnim_GetBodyObject(char* self);  // 14021ba00
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" float Actor_GetSpeedMult(Actor* self);  // 140679d00
extern "C" float Actor_GetVoiceRecoveryTime(Actor* actor /* src: GUESS (high) matches Actor::GetVoiceRecoveryTime */);  // 1406d92b0
namespace {
struct Held {
    char* p;
    __forceinline ~Held() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned int ExtraDataList_AddFriendHit(char* self);  // 140163cf0
extern "C" void BaseExtraList_RemoveExtraByType_0x44(char* a);  // 140163e20
extern "C" void TESActorBaseData_SetPCFactionFlags(char* self, int mode);  // 1401dddd0
extern "C" void CombatController_TakeHit(Actor* self, Actor* p);  // 140560e30
extern "C" unsigned char CombatController_IsTarget(char* combatController, void* actor);  // 1405610d0
extern "C" void MagicTarget_Dispel_d12d0(void** self, int param2, void* param3);  // 1405d12d0
extern "C" unsigned char Actor_ShouldSkipFallOutBehavior(Actor* self, unsigned int axis);  // 140674970
extern "C" unsigned char Actor_IsTalking(Actor* self);  // 1406754b0
extern "C" unsigned char Actor_GetCommandState(char* a);  // 140687f30
extern "C" unsigned* Actor_GetCommandingActor(Actor* self, unsigned* out);  // 14069c120
extern "C" bool Actor_IsinDialogue(Actor* self);  // 1406a15e0
extern "C" bool AIProcess_TestLowProcessFlagsBit2(char* a);  // 1406e9840
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, long long p4);  // 1406f5520
extern "C" void PlayerCharacter_AddActorToPlayerCombatList(char* self, TESObjectREFR* arg);  // 1407768b0
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(char* self, unsigned* out, long long target);  // 14077fb90
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fc80(char* self, unsigned* out, void* subject, bool needDetect, bool nearest);  // 14077fc80
extern "C" unsigned long long CombatDialogueManager_StartDialogue_17110(unsigned long long self, Actor* speaker, Actor* target, int type, int subtype, char interrupts, long long* combat);  // 140817110
extern "C" bool CombatGroup_IsTarget_18c50(Struct_140818870* self, void* key);  // 140818c50
extern "C" int DAT_14209f818;
extern "C" int DAT_14209f830;
extern "C" int DAT_14209f848;
extern "C" int DAT_14209f860;
extern "C" unsigned int DAT_143230774;
extern "C" unsigned long long DAT_1432543f0;
namespace {

struct RefGuard_1406ccc50 {
    char* p;
    __forceinline RefGuard_1406ccc50() : p(nullptr) {}
    __forceinline ~RefGuard_1406ccc50() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
    __forceinline void assign(const RefGuard_1406ccc50& other) {
        char* np = other.p;
        char* op = p;
        if (op != np) {
            if (np) {
                _InterlockedIncrement((volatile long*)(np + 0x28));
                np = other.p;
            }
            p = np;
            if (op) {
                char* rc = op + 0x20;
                if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)rc)->DeleteThis();
                }
            }
        }
    }
};

}
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* child, void* tmp);  // 140725300
extern "C" char DAT_1421a4280[];
namespace {
struct RefGuard_1406d39c0 {
    void* p;
    __forceinline RefGuard_1406d39c0() : p(0) {}
    // releases the held ref on scope exit
    __forceinline ~RefGuard_1406d39c0() {
        NiRefObject* o = (NiRefObject*)p;
        if (o) {
            if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
                ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};
}
extern "C" void* SoulsTrapped_GetEventSource(void* self);  // 1406db5e0
extern "C" long long BSTEventSource_SoulsTrapped_Event_UnregisterSink(void* p, void* a1);  // 1406dbb80
namespace {
struct TagScope_1406d4fa0 {
    unsigned old;
    __forceinline TagScope_1406d4fa0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406d4fa0() {
        core1_tlsAllocTag = old;
    }
};

struct Node {
    uint64_t key;
    float val;
    Node* next;

    __forceinline Node() : key(0), val(0.0f), next(nullptr) {}

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(char* mm, unsigned long long size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)((char*)&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" char DAT_14191dee8[];
extern "C" char MagicItem_HasEffect(void* self, unsigned int flags);  // 140151480
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
namespace {
struct CanCastVisitor {
    void* vt;
    void* form;
    unsigned char flag;
};
}
namespace {
// Struct_1406d6930_slotObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d6930_slotObj {
    Struct_1406d6930_unk00* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1406d6930_slotObj) == 0x30, "Struct_1406d6930_slotObj layout");
}
extern "C" void AIProcess_SetDualCasting(char* a, char* b);  // 1406f6400
extern "C" void Actor_AddSpell(Actor* self, void* obj);  // 1406d3d60
extern "C" void MagicItem_Preload(long long*);  // 140150b80
extern "C" void TESShout_Preload(long long*);  // 140388040
extern "C" void TESShout_Unload(void*);  // 140388080
// releases one reference on a refcounted handle; the object is freed when the count hits zero
static void releaseRef(long long refHandle /* src: GUESS (medium) */) {
    if (refHandle != 0) {
        int oldCount = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)refHandle)->_refCount, -1);  // src: GUESS (medium)
        if (((oldCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)refHandle)))->DeleteThis();
    }
}
extern "C" unsigned TESEnchantableForm_GetFormBaseCharge(void* form, void* b);  // 1401e2040
extern "C" float DAT_1417ed6a8;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char TESAIForm_TestAiDataBit20(void*);  // 1401dede0
extern "C" char Actor_IsTargetInAggroRadius(Actor*, TESObjectREFR*, int);  // 1406a41c0
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
extern "C" float DAT_1420a1798;
struct VObj;
extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0

// sub_1403e84f0  name: TESRace::GetMorphPresetAtIndex  // src: LE_MAP (?GetMorphPresetAtIndex@TESRace@@QAEIW4SEX@@W4FaceMorphPresetValue@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.9 above the next one)
// sub_1403e84f0: find the a4-th enabled index in bitmask table at slot a2, group a3
uint32_t Actor::FindNthEnabledIndex(int slotIdx /* src: GUESS (medium) */, int groupIdx /* src: GUESS (medium) */, uint32_t n /* src: GUESS (medium) */) {
    SKD_FN(1403e84f0);
    int64_t group = groupIdx;  // src: GUESS (medium) -- widened group index
    int64_t slot = slotIdx;  // src: GUESS (medium) -- widened slot index
    uint32_t foundIndex = 0xFFFFFFFF;  // src: GUESS (medium) -- returned index, or -1 if not found
    uint32_t count = sub_1403bf490((char*)(uintptr_t)(uint32_t)group);  // src: GUESS (medium) -- entries in group
    uint32_t* bitTable = ((uint32_t**)((Struct_1403e84f0_this_h*)this)->faceRelatedData)[slot];  // src: GUESS (medium) -- per-slot bitmask table
    if (!bitTable) {
        // No table: the n-th entry is implicitly enabled when it exists.
        if (n < count)
            return n;  // src: GUESS (low)
        return foundIndex;  // src: GUESS (low)
    }
    uint32_t seen = 0;  // src: GUESS (medium) -- enabled entries passed so far
    uint32_t bit = 0;  // src: GUESS (medium) -- current entry index
    if (count) {
        s64 groupBase = group * 8;  // src: GUESS (medium) -- 8 words per group
        do {
            uint32_t wordIdx = bit >> 5;
            uint32_t bitMask = 1u << (bit - (wordIdx << 5));
            if ((bitTable[groupBase + wordIdx] & bitMask) != 0) {
                if (seen == n) {
                    foundIndex = bit;
                    bit = count;
                } else {
                    ++seen;
                }
            }
            ++bit;
        } while (bit < count);
    }
    return foundIndex;  // src: GUESS (low)
}

// sub_140671b40  name: Actor::GetNodeFromBodyPart  // src: FO4_PDB (order: between 140671af0 and 140671bf0; position, no other candidate close, 1 direct neighbour paired; FO4 size 197, here 159)
// sub_140671b40: resolve keyed entry from global table and invoke vfunc +0x18 on the result.
long long Actor::GetNodeFromBodyPart(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(140671b40);
    BGSBodyPartData* table = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;  // src: GUESS (medium)
    if (!table || this != (Actor*)TESObjectREFR_pPlayerRefr || !table) {
        // Fallback: owner at +0x1f8 supplies the table, else use the global default.
        TESRace* owner = this->race;  // src: GUESS (low)
        if (!owner || (table = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)owner)) == 0) {
            table = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
            if (!table)
                return 0;
        }
    }
    char* entryPtr = (char*)table->GetBodyPart(key);  // src: GUESS (medium)
    char* entry = entryPtr;  // src: GUESS (medium)
    if (entryPtr && *(void**)entryPtr) {
        NiNode* refObj = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
        NiObject* obj = BSUtilities_GetObjectByName((Obj*)refObj, entry, true);  // src: GUESS (medium)
        if (obj)
            return (long long)obj->AsNode();
    }
    return 0;
}

// sub_140673940  name: Actor::GetBloodSprayModel  // src: FO4_PDB (order: between 140673820 and 140673ac0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 162, here 132)
// sub_140673940: virtual-gated lookup via sub_14031e680, then vfunc(+0x20) on the result subobject
long long Actor::GetBloodSprayModel(BGSImpactDataSet* key /* src: GUESS (low) */) {
    SKD_FN(140673940);
    if (!this->IsChild()) {
        long long result = 0;  // src: GUESS (medium)
        if (key) {
            TESRace* process = this->race;  // src: GUESS (low)
            // flag bit 0x2000 at race+0x108 gates the lookup
            if (!(process->data.flags & 0x2000)) {
                BGSMaterialType* lookupKey = (BGSMaterialType*)(*(long long*)&process->bloodImpactMaterial);  // src: GUESS (low)
                if (lookupKey) {
                    Struct_140673940_lookupResult* lookupResult = (Struct_140673940_lookupResult*)key->GetImpactData(lookupKey);  // src: GUESS (low)
                    if (lookupResult)
                        result = (*(long long (**)(void*))(lookupResult->unk20 + 0x20))(&lookupResult->unk20);
                }
            }
        }
        return result;
    }
    return 0;
}

// sub_140673cc0  name: Actor::SetInjured  // src: LE_MAP (?SetInjured@Actor@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.1)
// Calls sub_1401544f0 to get a base pointer, then tail-calls sub_140553560 with this+0x38, base+0x3C0 and the byte flag.
void Actor::SetInjured(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140673cc0);
    FixedStrings* base = FixedStrings_GetSingleton();  // src: GUESS (low) singleton sub-object, offset 0x3C0 used below
    IAnimationGraphManagerHolder_SetGraphVariableBool((&static_cast<IAnimationGraphManagerHolder&>(*this)), &base->injured, flag);
}

// sub_140674030  name: Actor::CanKillMe  // src: FO4_PDB (Actor::CanKillMe, Diaphora partial match (Same rare KOKA hash, ratio 0.822), agrees with candidate rank 1)
// sub_140674030 -- permission test: true when the (+0xc8 & 0x1e00000) class is 0x800000; otherwise false if flag bit 18
// of +0x204 is set or virtual +0x2f0 says so; else true when bit 19 is clear or `who` equals the global DAT_1431df300.
bool Actor::CanKillMe(Actor* who /* src: GUESS (high) */) {
    SKD_FN(140674030);
    if ((this->actorState1.lifeState & 0x1e00000) != 0x800000) {
        if (((this->boolFlags >> 0x12) & 1) == 0) {
            if (this->IsChild() == 0) {  // virtual slot 0x5E (+0x2F0)
                if (((this->boolFlags >> 0x13) & 1) == 0 || (who != 0 && ((void*)who) == TESObjectREFR_pPlayerRefr)) return true;
            }
        }
        return false;
    }
    return true;
}

// sub_140674210  name: Actor::ModHeading  // src: FO4_PDB (Actor::ModHeading, Diaphora partial match (Local affinity, ratio 0.830), agrees with candidate rank 1)
void Actor::ModHeading(float headingOffset /* src: GUESS (medium) */) {
    SKD_FN(140674210);
    float heading = this->GetHeading(false);  // src: GUESS (high)
    return this->SetHeading(heading + headingOffset);
}

// sub_140674390  name: Actor::CanRun  // src: LE_MAP (?CanRun@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140674390 -- can the actor act? false when its process state (sub_1406f6470 of +0xf8) is 7, or -- for the player
// (DAT_1431df300) -- when sub_14074a4d0/sub_140285a30 are false and attribute 0x20 of the player singleton (DAT_143230778)
// is below attribute 0x1f, or when the player's +0x8d0 timer is non-zero and +0x8dc exceeds DAT_1420aa160.
int Actor::CanRun() {
    SKD_FN(140674390);
    if (this->currentProcess != nullptr && AIProcess_GetAnimAction(this->currentProcess) == 7) return 0;
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
        if (GetGlobal_4a4d0() == 0 && Actor_IsOnHorse(this) == 0) {
            PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (high) player singleton
            // attribute 0x20 is read, then passed to the handler sub_14038cff0 by address
            float attr20Value = static_cast<ActorValueOwner&>(*player).GetActorValue(0x20);  // src: GUESS (medium) (read of attribute 0x20)
            BGSEntryPoint_HandleEntryPoint(10, player, &attr20Value);
            float attr20Copy = attr20Value;  // src: GUESS (low) (copy of the value after the handler call)
            float attr1FValue = static_cast<ActorValueOwner&>(*player).GetActorValue(0x1f);  // src: GUESS (medium) (read of attribute 0x1f)
            if (attr20Copy < attr1FValue) return 0;
        }
        if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) && ((PlayerCharacter*)g_pPlayer)->grabSpringsSize != 0 && fZKeyHeavyWeight < ((PlayerCharacter*)g_pPlayer)->grabObjectWeight) return 0;
    }
    return 1;
}

// sub_140674970  name: Actor::ShouldSkipFallOutBehavior  // src: LE_MAP (?ShouldSkipFallOutBehavior@Actor@@QAE_NW4FALLOUT_BEHAVIORS@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// sub_140674970 -- query a per-axis "not-locked" flag (param_2 selects bit 0..9) from the node's
//   +0x28 flag word; axis 9 reads bit 9 of the 16-bit field.
unsigned char Actor::ShouldSkipFallOutBehavior(unsigned int axis /* src: GUESS (high) */) {
    SKD_FN(140674970);
    if (this->currentProcess != 0 && AIProcess_GetCommandState((long long)this->currentProcess) != '\0') return 1;  // retail 0x140674985: rcx = +0xf8
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process != nullptr) {
        Struct_140674970_flagBlock* flagBlock = (Struct_140674970_flagBlock*)&process->currentPackage.packageLock.owningThread;  // src: GUESS (low)
        if (process->currentPackage.package == nullptr) flagBlock = 0;
        if ((((Struct_140674970_this*)this)->packageBits & 1) != 0) flagBlock = (Struct_140674970_flagBlock*)AIProcess_GetActorPackage(process);
        if (flagBlock != 0) {
            switch (axis) {
            case 0: return ~flagBlock->falloutBits & 1;
            case 1: return ~(flagBlock->falloutBits >> 1) & 1;
            case 2: return ~(flagBlock->falloutBits >> 2) & 1;
            case 3: return ~(flagBlock->falloutBits >> 3) & 1;
            case 4: return ~(flagBlock->falloutBits >> 4) & 1;
            case 5: return ~(flagBlock->falloutBits >> 5) & 1;
            case 6: return ~(flagBlock->falloutBits >> 6) & 1;
            case 7: return ~(flagBlock->falloutBits >> 7) & 1;
            case 8: return (flagBlock->falloutBitsHigh ^ 0xff) & 1;
            case 9:
                if (((*(unsigned short*)&flagBlock->falloutBits >> 9) & 1) == 0) return 1;
            }
        }
    }
    return 0;
}

// sub_140674d70  name: Actor::ProcessCurrentScene  // src: GUESS (confidence: medium) (calls virtual GetCurrentScene, forwards scene, actor, and param2 to a helper only when non-null)
// sub_140674d70: if this->vfunc[0x250]() returns non-null, tail-call sub_1403a8aa0(result, this, a2); else return null.
void* Actor::ProcessCurrentScene(Opaque_140674d70_param2* param2 /* src: GUESS (low) */) {
    SKD_FN(140674d70);
    // vtbl slot 0x250 / 8 = 0x4A, GetCurrentScene
    BGSScene* currentScene = this->GetCurrentScene();  // src: GUESS (high)
    if (currentScene)
        return BGSScene_ExecuteActionsForRef(currentScene, this, param2);  // src: GUESS (low)
    return currentScene;  // src: GUESS (low)
}

// sub_140675360  name: Actor::CheckHighDetail  // src: FO4_PDB (order: between 140674b90 and 140675680; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 96, here 93)
// sub_140675360: returns (threshold^2 >= sub_1402f40e0(this, g_base+0x54)) with threshold chosen by this->0x1f8->0x128 == 3
bool Actor::CheckHighDetail() {
    SKD_FN(140675360);
    float distSq = TESObjectREFR_GetDistanceSqFromPoint(this, (char*)&((PlayerCharacter*)g_pPlayer)->data.location);  // src: GUESS (medium)
    float threshold;  // src: GUESS (medium)
    // Type 3 at the nested object selects the larger threshold.
    if ((int)this->race->data.raceSize == 3)
        threshold = fAIMaxLargeCreatureHeadTrackDistance;
    else
        threshold = fAIMaxHeadTrackDistanceFromPC;
    return (threshold * threshold) >= distSq;
}

// sub_140675600  name: Actor::UpdateCombatData  // src: LE_MAP (?UpdateCombatData@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140675600: virtual-gated refresh of this+0x104 from this->+0x160, sets/clears bit 14 of this+0xE8.
char Actor::UpdateCombatData() {
    SKD_FN(140675600);
    char inCombat = this->IsInCombat();  // src: GUESS (medium) vtbl slot 0E3 IsInCombat
    if (inCombat) {
        CombatController* combatController = this->combatController;
        if (combatController) {
            this->currentCombatTarget = combatController->targetHandle;
            inCombat = CombatController_IsSearching(combatController);  // src: GUESS (low)
            uint32_t bits = this->boolBits;  // src: GUESS (high) copy of boolBits for bit edit
            if (inCombat)
                this->boolBits = bits | 0x4000u;
            else
                this->boolBits = bits & 0xFFFFBFFFu;
        }
    } else {
        // not in combat: drop bit 14 and the cached combat target
        this->boolBits &= ~0x4000u;
        this->currentCombatTarget = 0;
    }
    return inCombat;
}

// sub_140675680  name: Actor::StopAlarmOnActor  // src: FO4_PDB (Actor::StopAlarmOnActor, Diaphora partial match (Local affinity, ratio 0.717), agrees with candidate rank 1)
// sub_140675680 -- sub_140687080((Actor*)this, false); then tail call sub_1406fe7a0(this->+0xf8, true).
void Actor::StopAlarmOnActor() {
    SKD_FN(140675680);
    // End the interrupt package first, then notify the current AI process.
    this->EndInterruptPackage(false);
    AIProcess_ClearActionHeadtrackTarget(this->currentProcess, true);
}

// sub_140675770  name: Actor::SetGhost  // src: LE_MAP (?SetGhost@Actor@@QAEX_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140675770: updates state at +0x70 and bit 0x100000 on +0xF8->+0x50->+0x2C, then tail-calls vfunc +0x50.
uint64_t Actor::SetGhost(bool wantFlag /* src: GUESS (medium) */) {
    SKD_FN(140675770);
    TESActorBaseData* subObj = &static_cast<TESActorBaseData&>(*(TESNPC*)this->data.objectReference);  // src: COMMONLIB (TESActorBaseData base at +0x30)
    bool current = subObj->GetIsGhost();  // src: GUESS (medium)
    if (current == wantFlag) {
        SpinLockGuard guard((char*)&this->extraList._lock);  // src: GUESS (medium)
        BaseExtraList_RemoveExtra((char*)&this->extraList, 0x1F);
    } else {
        ExtraDataList_SetGhost((char*)&this->extraList, wantFlag);
    }

    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        CachedValues* cachedBytes = process->cachedValues;  // src: GUESS (medium)
        if (cachedBytes) {
            if (wantFlag)
                cachedBytes->flags |= 0x100000u;
            else
                cachedBytes->flags &= ~0x100000u;
        }
    }

    // Kept as a uint64_t-returning call so the callee's full return register is forwarded unchanged.
    return ((uint64_t (*)(char*, uint32_t))(*(const Actor_vtbl**)(this))->AddChange)((char*)this, 0x80000000u);
}

// sub_140676610  name: Actor::HideDroppedItems  // src: FO4_PDB (order: between 140676140 and 1406768e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 306, here 242)
// sub_1402fa300  name: BSSimpleList<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>>::IsEmpty  // src: COMMUNITY (CrashLogger; the code agrees: true when list head has no item and no next)
void Actor::HideDroppedItems() {
    SKD_FN(140676610);
    BaseExtraList* extraList = (BaseExtraList*)(&this->extraList);  // src: GUESS (high) (list head at +0x70)
    Struct_1402f3330* node = ExtraDataList_GetDroppedItemList(extraList);  // src: GUESS (medium) (first list node)
    if (node) {
        while (!BSSimpleList_IsEmpty((char*)node)) {
            TESObjectREFR* refOut = 0;  // src: GUESS (medium) (ref returned by the handle lookup)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)node, (char**)&refOut);
            TESObjectREFR* ref = refOut;  // src: GUESS (medium) (Actor whose list is being drained)
            if (ref) {
                ExtraDataList_SetItemDropper((char*)&ref->extraList, 0);
                if (!((unsigned char (*)(char*))TESObjectREFR_GetQuestObject)((char*)ref))
                    TESObjectREFR_MarkAsDeleted((char*)ref);
            }
            Struct_140676610* nextNode = node->next;  // src: GUESS (medium) (next node in the list)
            if (nextNode) {
                node->next = nextNode->next;
                node->itemHandle = nextNode->itemHandle;
                nextNode->next = 0;
                nextNode->itemHandle = 0;
                operator_delete_sized(nextNode, 0x10);
            } else {
                node->itemHandle = 0;
            }
            if (ref) {
                long oldCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);  // src: GUESS (medium) (refcount decrement)
                if (((unsigned)(oldCount - 1) & 0x3ff) == 0)
                    (*(BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*ref))->DeleteThis(&static_cast<BSHandleRefObject&>(*ref));
            }
        }
        ExtraDataList_RemoveExtraIfPresent((char*)extraList);
    }
}

// sub_140676810  name: Actor::SetEditorLocation  // src: FO4_PDB (order: between 140676140 and 1406768e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 189, here 162)
// sub_140676810: copy 3 dwords, cache vfunc+0x520 float, resolve +0x138/+0x140 pointers.
long long Actor::CacheEditorLocation() {
    SKD_FN(140676810);
    this->editorLocCoord.x = this->data.location.x;
    this->editorLocCoord.y = this->data.location.y;
    this->editorLocCoord.z = this->data.location.z;
    float rot = this->GetHeading(false);  // src: GUESS (medium)
    this->editorLocRot = rot;
    TESObjectCELL* parentCell = this->parentCell;
    long long result = 0;  // src: GUESS (low)
    long long editorForm;  // src: GUESS (medium)
    if (parentCell && (((char*)parentCell)[0x40] & 1)) {
        editorForm = (long long)parentCell;
    } else {
        editorForm = (long long)this->GetWorldSpace();
        result = editorForm;
    }
    this->editorLocForm = (TESForm*)editorForm;
    if (parentCell) {
        result = (long long)parentCell->GetLocation();
    } else {
        if (!result) return result;
        result = TESWorldSpace_GetLocationForWorldCoord((char*)result, (float*)&this->editorLocCoord);
    }
    this->editorLocation = (BGSLocation*)result;
    return result;
}

// sub_1406776e0  name: Actor::ForceUpdateCCPitchAndRollUsingNavmesh  // src: FO4_PDB (order: between 140677330 and 140677920; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 542, here 560)
// sub_1406776e0 -- clamps an actor's head-tracking pitch/yaw limits by a target-direction query, then re-applies the
// look-at state through sub_141066290 (flag bit 0x20000 set for the duration).
void Actor::ForceUpdateCCPitchAndRollUsingNavmesh() {
    SKD_FN(1406776e0);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process) return;
    bhkCharacterController* lookAt = AIProcess_GetCharController(process);  // src: GUESS (low) (per-process look-at state block)
    if (!lookAt) return;
    if (!(lookAt->flags & 0x6000000)) return;
    struct {
        long long xy;
        float z;
    } pos;  // src: GUESS (medium) (3-float target position)
    pos.xy = 0;
    pos.z = 0.0f;
    __m128 posVec;  // src: GUESS (medium) (padded xyz vector)
    Query q(Pathing_pInstance, this);
    if (BSPathing_GetNavmeshNormalForLocation(Pathing_pInstance, q.buf, &pos)) {
        float px = *(float*)&pos.xy, py = *((float*)&pos.xy + 1), pz = pos.z;  // src: GUESS (low)
        ((int*)&posVec)[3] = 0;
        __m128 seedX = _mm_move_ss(posVec, _mm_set_ss(px));  // src: GUESS (low)
        __m128 seedXY = _mm_shuffle_ps(seedX, seedX, 0xE1);  // src: GUESS (low)
        seedXY = _mm_move_ss(seedXY, _mm_set_ss(py));
        __m128 seedXYZ = _mm_shuffle_ps(seedXY, seedXY, 0xC6);  // src: GUESS (low)
        seedXYZ = _mm_move_ss(seedXYZ, _mm_set_ss(pz));
        __m128 targetDir = _mm_shuffle_ps(seedXYZ, seedXYZ, 0xC9);  // src: GUESS (low) (normalized target direction)
        posVec = targetDir;
        *(__m128*)&lookAt->supportNorm = targetDir;
        lookAt->calculatePitchTimer = bhkCharacterController_fCalculatePitchTimeOut;
        __m128 axes[3];  // src: GUESS (medium) (rotation basis rows, filled by vtable slot 4)
        lookAt->GetTransformImpl(axes);
        float limitRad = bhkCharacterController_fMaxSlopeDefaultS * 0.017453292f;  // src: GUESS (medium) (degrees to radians limit)
        __m128 basisXY = _mm_unpacklo_ps(axes[0], axes[1]);  // src: GUESS (low)
        __m128 basisXYZ = _mm_movelh_ps(basisXY, axes[2]);  // src: GUESS (low)
        __m128 rotated = _mm_add_ps(  // src: GUESS (low) (target direction rotated into local space)
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(targetDir, targetDir, 0x55), _mm_shuffle_ps(_mm_movehl_ps(basisXYZ, basisXY), axes[2], 0xD4)),
                       _mm_mul_ps(_mm_shuffle_ps(targetDir, targetDir, 0), basisXYZ)),
            _mm_mul_ps(_mm_shuffle_ps(targetDir, targetDir, 0xAA), _mm_shuffle_ps(_mm_unpackhi_ps(axes[0], axes[1]), axes[2], 0xE4)));
        unsigned flags = lookAt->flags;  // src: GUESS (low)
        float negLimit = -(bhkCharacterController_fMaxSlopeDefaultS * 0.017453292f);  // src: GUESS (medium) (lower clamp bound)
        if ((flags >> 26) & 1) {
            float dotX = _mm_cvtss_f32(_mm_shuffle_ps(rotated, rotated, 0)) * -1.0f;  // src: GUESS (low) (yaw component)
            float clamped;  // src: GUESS (low) (clamped yaw)
            if (dotX <= limitRad)
                clamped = negLimit > dotX ? negLimit : dotX;
            else
                clamped = limitRad;  // src: GUESS (low)
            lookAt->rollAngle = clamped;
        }
        if ((flags >> 25) & 1) {
            float dotY = _mm_cvtss_f32(_mm_shuffle_ps(rotated, rotated, 0x55));  // src: GUESS (low) (pitch component)
            if (dotY <= limitRad) limitRad = negLimit > dotY ? negLimit : dotY;
            lookAt->pitchAngle = limitRad;
        }
        hkQuaternion_setAxisAngle(&posVec, bhkCharacterController_UpVecSC, -this->data.angle.z);
        unsigned oldFlags = lookAt->flags;  // src: GUESS (medium) (flags before look-at override)
        unsigned wasSet = oldFlags >> 17;  // src: GUESS (medium) (previous state of bit 0x20000)
        lookAt->flags = oldFlags | 0x20000;
        bhkCharacterController_ApplyRotation(lookAt, &posVec);
        if (!(wasSet & 1)) lookAt->flags &= ~0x20000u;
    }
}

// sub_1406779c0  name: Actor::Kill  // src: FO4_PDB (Actor::Kill, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_1406779c0 -- unless (this->+0xf8 && sub_140727f20(it)): id = obj ? *sub_1402f60c0(obj, tmp) : DAT_14219e55c; this->+0x108 = id;
// sub_140668030(DAT_143242650, (Actor*)this, x, 0, a, b).
void Actor::Kill(Actor* obj /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(1406779c0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (currentProcess at +0xf8)
    if (process == 0 || !AIProcess_GetKillQueued(process)) {
        unsigned killerId;  // src: GUESS (medium) (stored to myKiller at +0x108)
        char tmp[8];  // src: GUESS (low) (scratch buffer for sub_1402f60c0)
        if (obj)
            killerId = *obj->GetHandle((unsigned*)tmp);  // src: GUESS (low)
        else
            killerId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        this->myKiller = killerId;
        TaskQueueInterface_QueueActorKill(TaskQueueInterface_pInstance, this, scale, 0, flagA, flagB);
    }
}

// sub_140679d50  name: Actor::Process  // src: LE_MAP (?Process@Actor@@QAEXM@Z, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140679d50 -- Actor::Update(float delta).
void Actor::Process(float delta) {
    SKD_FN(140679d50);
    char* a = (char*)this;
    if (BIT(this->formFlags, 11)) return;
    unsigned savedBoolBits = this->boolBits;
    if (!BIT(savedBoolBits, 1)) return;
    if (BIT(savedBoolBits, 3)) {
        BGSScene* mount = (BGSScene*)(CallSlot<char*>(&Actor_vtbl::GetCurrentScene, this));  // class: GUESS (confidence: medium) (read, not recorded)
        if (mount) {
            TESQuest* mb = mount->parentQuest;
            if (!(*(unsigned char*)&mb->data.flags & 1) || BIT(*(unsigned char*)&mb->data.flags, 7) || mb->promoteTask) {
                if ((*(char*)&mount->isPlaying))
                    mount->RunScene();
                else
                    this->SetCurrentScene(nullptr);
            }
        }
    }
    bool canAct = true;
    if ((unsigned char)(this->boolBits >> 31) || this->IsDead(false)) canAct = false;
    unsigned lifeStateBits = ((Actor*)a)->actorState1.lifeState;
    bool actionAllowed = (lifeStateBits & 0xe000000) == 0 ? canAct : false;
    bool flagAllowed = (lifeStateBits & 0x1e00000) != 0x600000 ? actionAllowed : false;
    if (flagAllowed)
        this->boolFlags |= 0x2000;
    else
        this->boolFlags &= 0xffffdfff;
    this->UpdateVoiceTimer(0);
    CallSlot<void*>(&Actor_vtbl::UpdateSoundCallBack, this);  // class: GUESS (confidence: medium) (read, not recorded)
    if (this->currentProcess && ((unsigned char (*)(void* a))AIProcess_GetCommandState)(this->currentProcess) && this->IsFollowing((PlayerCharacter*)g_pPlayer)) {
        TESPackage* t = (TESPackage*)(sub_1406f5140(this->currentProcess));
        if (((PlayerCharacter*)(*(PlayerCharacter**)&g_pPlayer))->commandTimer >= 0.0f) {
            if (!t) goto dec;
        } else if (!t) {
            goto stop;
        }
        {
            float r = fFavorRequestRadius;
            char tmp[16];
            if (((float (*)(void* a, void* b))TESObjectREFR_GetDistanceSqFromPoint)(this, TESPackage_GetLocationCoord(t, tmp, this)) > r * r) goto stop;
        }
    dec:
        ((PlayerCharacter*)(*(PlayerCharacter**)&g_pPlayer))->commandTimer = ((PlayerCharacter*)(*(PlayerCharacter**)&g_pPlayer))->commandTimer - appTimer_2;
        goto timersDone;
    stop:
        Actor_SetCommandState(this, 0);
    }
timersDone:
    if (Actor_ShouldRotateToTrack(this))
        this->boolBits |= 0x400000;
    else
        this->boolBits &= 0xffbfffff;
    if (this->currentProcess) {
        AIProcess_UpdateSleepTimer(this->currentProcess, this);
        float d = appTimer_2;
        AIProcess_UpdateAnimationTimers(this->currentProcess, this, VATS_GetTargetUpdateMult(VATS_pInstance) * d);
    }
    if (BIT(this->boolFlags, 27)) {
        Actor_InitiateMovementBlockedPackage((void**)this);
        this->boolFlags &= 0xf7ffffff;
    }
    if (this->currentProcess && ((AIProcess*)(*(char**)&this->currentProcess))->processLevel == 0) {
        this->CalculateEssentialProtected();
        Struct_1402474c0* tgt = (Struct_1402474c0*)(AIProcess_GetLipAnim(this->currentProcess));
        if (tgt && !BIT(((TESRace*)(*(char**)&this->race))->data.flags, 1))
            AIProcess_ApplyLipToNonFaceGen(this->currentProcess, tgt, this);
    }
    float dt = appTimer_2;
    if ((int)((VATS*)VATS_pInstance)->mode == 4 && a == (char*)((VATS*)VATS_pInstance)->target) dt *= VATS_GetTargetUpdateMult(VATS_pInstance);
    if (this->timerOnAction > 0.0f)
        this->timerOnAction = this->timerOnAction - dt;
    else
        this->actionValue = 0;
    int pkgType = -1;
    if (!this->currentProcess || ((AIProcess*)(*(char**)&this->currentProcess))->processLevel != 0 || PlayerCharacter_IsSleepingorResting((char*)(*(PlayerCharacter**)&g_pPlayer))) {
        if (!PlayerCharacter_IsSleepingorResting((char*)(*(PlayerCharacter**)&g_pPlayer))) {
            float cur = AIProcess_fCurrentGameHour;
            if (cur == ProcHour((Struct_1402e01b0_ProcHour_a*)a)) {
                if (!(fabsf(dt) > 0.0001f)) dt = delta;
            } else if (cur > ProcHour((Struct_1402e01b0_ProcHour_a*)a)) {
                dt = (cur - ProcHour((Struct_1402e01b0_ProcHour_a*)a)) * 3600.0f / Calendar_GetTimeScale(Calendar_pInstance);
            } else {
                dt = (24.0f - (ProcHour((Struct_1402e01b0_ProcHour_a*)a) - cur)) * 3600.0f / Calendar_GetTimeScale(Calendar_pInstance);
            }
        } else {
            dt = delta;
        }
        if (dt < 0.0f) dt = delta;
        {
            ScrapArr list;
            RcPtr eff((RcObj*)this->movementController);
            RcObj* e = eff.p;
            if (e && !CallSlot<char>(&ActiveEffect_vtbl::HandleQueuedStart, e)) {  // class: GUESS (confidence: medium) (read, not recorded)
                TagScope_140679d50 tag(0x50);
                if (fabsf(dt) > 0.0001f && (this->parentCell || this->GetWorldSpace()))
                    ((void (*)(void*, float, void*))(*(const MovementControllerNPC_vtbl**)e)->UpdateLargeDelta)(e, dt, &list);  // class: RECORDED (receiver seen in the original game)
                if (*(int*)&((MovementControllerNPC*)e)->messagesA.size || *(int*)&((MovementControllerNPC*)e)->warpMessageCount) ProcessLists_QueueLowMovementMessage(ProcessLists_pInstance, this);
            }
        }
        if (!BIT(this->formFlags, 5)) Actor_UpdateMagic(this, 0.0f);
    }
    if (BIT(this->formFlags, 5)) return;
    {
        unsigned f = this->boolBits;
        if (BIT(f, 16)) this->EvaluatePackage(true, (f >> 17) & 1);
    }
    if ((this->IsDead(false) && LifeState((Struct_1402e01b0_LifeState_a*)a) != 0xa00000) ||
        BIT(this->boolBits, 11) || !((ProcessLists*)ProcessLists_pInstance)->runSchedules || LifeState((Struct_1402e01b0_LifeState_a*)a) == 0xe00000) {
        if (!this->IsDead(false)) goto tail;
        unsigned ls = LifeState((Struct_1402e01b0_LifeState_a*)a);
        if (ls == 0x400000) {
            AIProcess_ComputeLastTimeProcessed(this->currentProcess);
            this->checkMyDeadBodyTimer = this->checkMyDeadBodyTimer - dt;
        } else {
            if (!BIT(this->boolFlags, 5) && ls == 0xe00000 && AIProcess_GetEssentialDownTimer(this->currentProcess) > 0.0f) {
                AIProcess_ModEssentialDownTimer(this->currentProcess);
                if (!(AIProcess_GetEssentialDownTimer(this->currentProcess) > 0.0f)) {
                    CallSlot<void*>(&Actor_vtbl::StopCombat, this);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (LifeState((Struct_1402e01b0_LifeState_a*)a) == 0xe00000) {
                        this->SetLifeState(0);
                        if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
                            float v = this->GetActorValueModifier(2, 0x18);
                            if (v < 0.0f) this->ApplyActorValueDelta(0x18, 1.0f - v);
                        }
                        this->boolFlags &= 0xffffffbf;
                    }
                }
            }
            AIProcess_Update_e67c0(this->currentProcess, this);
        }
        unsigned flagsSnapshot = this->boolFlags;
        if (BIT(flagsSnapshot, 18) || BIT(flagsSnapshot, 19)) goto tail;
        if (LifeState((Struct_1402e01b0_LifeState_a*)a) == 0xe00000) {
            this->SetLifeState(0);
            if (!this->currentProcess || !((unsigned char (*)(void* a))AIProcess_GetKillQueued)(this->currentProcess)) {
                this->myKiller = BSUntypedPointerHandle_16_10_hNull;
                TaskQueueInterface_QueueActorKill(TaskQueueInterface_pInstance, this, 0.0f, 0, true, false);
            }
        } else if (TESObjectREFR_GetRefRespawns(a) && !TES_IsCellLoaded(g_tes, (TESObjectCELL*)(*(char**)&this->parentCell), 0)) {
            if (Actor_ShouldReset(this, Calendar_GetHoursPassed((Struct_140645ef0*)Calendar_pInstance), 0)) ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, this);
        }
        goto tail;
    }
    {
        this->GetCurrentActorMover();
        if (bUseMovementBlockedPackage_General) AIProcess_IsRunningRunOnce(this->currentProcess);
        char wasDay = AIProcess_GetProcessedDay(this->currentProcess);
        BaseExtraList* xl = (BaseExtraList*)&((Actor*)a)->extraList;
        if (Calendar_GetDay(Calendar_pInstance) != wasDay) BaseExtraList_RemoveExtraByType_0x4c((char*)xl);
        if (AIProcess_GetEndAlarmOnActor(((PlayerCharacter*)g_pPlayer)->currentProcess)) {
            for (void** n = (void**)ExtraDataList_GetPlayerCrimeList(xl); n && *n; n = (void**)n[1]) {
                TESFaction* fac = (TESFaction*)((Struct_140679d50_n*)(*n))->crimeFaction;
                if (fac) TESFaction_SetPCAnEnemy(fac, false);
            }
            unsigned f = this->boolFlags;
            if (BIT(f, 11)) {
                Actor_ClearCachedFactionFightReaction_9cf00((PlayerCharacter*)g_pPlayer, true);
                f = this->boolFlags;
            }
            this->boolFlags = f & 0xfffff7ff;
            TESFaction* cf = Actor_GetCrimeTrackingFaction(this);
            if (cf) TESFaction_RemoveResistArrestTimeStamp((char*)cf);
            ExtraDataList_RemovePlayerCrimeListExtra(xl, this);
        }
        if (!(((Actor*)a)->actorState1.lifeState & 0xe000000) &&
            (((ProcessLists*)ProcessLists_pInstance)->runEditorSchedules ||
             (*(void**)&((AIProcess*)(*(char**)&this->currentProcess))->currentPackage.package && ((TESPackage*)*(void**)&((AIProcess*)(*(char**)&this->currentProcess))->currentPackage.package)->IsInterruptPackage())) &&
            !AIProcess_QTalkingtoPC(this->currentProcess)) {
            TESPackage* pk = (TESPackage*)(*(char**)&((AIProcess*)(*(char**)&this->currentProcess))->currentPackage.package);
            if (pk && (pkgType = (signed char)pk->packData.packType) == 0x1b) {
                if (sub_140702630(this->currentProcess)) {
                    unsigned h;
                    if ((this->_refCount & 0x3ff) == 0)
                        h = BSUntypedPointerHandle_16_10_hNull;
                    else
                        BSPointerHandleManager_GetHandle(&h, this);
                    if ((MenuTopicManager_pInstance)->lastSpeaker != h) this->EndInterruptPackage(0);
                }
            } else {
                if (Actor_IsBeingRidden(this)) {
                    BGSKeyword* arg = 0;
                    Struct_140679d50_gs* gs = (Struct_140679d50_gs*)BGSDefaultObjectManager_func();
                    if (gs->hasKeyword) arg = (BGSKeyword*)gs->keyword;
                    if ((this->HasKeywordHelper(arg) ||
                         (this->race && BIT(((TESRace*)(*(char**)&this->race))->data.flags2, 3)) ||
                         BIT(this->boolFlags, 3)) &&
                        ((AIProcess*)(*(char**)&this->currentProcess))->processLevel <= 1) {
                        if (pkgType != 0x2b) {
                            if (BIT(this->boolFlags, 2))
                                this->InitiateDoNothingPackage();
                            else
                                Actor_InitiateClearMountPosition(this);
                        }
                        goto proc;
                    }
                }
                if (delta > 0.0f && a != (char*)(*(PlayerCharacter**)&g_pPlayer))
                    AIProcess_Update_e7560(this->currentProcess, this, delta);
                else
                    AIProcess_Update_e67c0(this->currentProcess, this);
            }
        }
    proc:
        ExtraDataList_CheckRemoveRunOnceDayPackage(xl, Calendar_GetDay(Calendar_pInstance));
        AIProcess_MoveRider(this->currentProcess, this);
    }
tail:
    if (a != ((char*)(*(PlayerCharacter**)&g_pPlayer)) && this->data.objectReference &&
        (!this->currentProcess || ((AIProcess*)(*(char**)&this->currentProcess))->processLevel != 0))
        this->UpdateHavokAttachmentState();
}

// sub_14067c1a0  name: Actor::ProcessMovementControllerMessages  // src: FO4_PDB (order: between 14067bac0 and 14067c210; position, no other candidate close, 1 direct neighbour paired; FO4 size 89, here 96)
// sub_14067c1a0: if this->[0x150] is set, set TLS tag 0x50, call sub_1407977b0 on it, then restore the tag.
void Actor::ProcessMovementControllerMessages() {
    SKD_FN(14067c1a0);
    // movementController at 0x150; callee takes a raw char* so it is cast
    if (this->movementController) {
        TagScope_14067c1a0 t(0x50);
        this->movementController->ProcessMessages();
    }
}

// sub_14067c210  name: Actor::UpdateMotionDrivenState  // src: LE_MAP (?UpdateMotionDrivenState@Actor@@QAEXXZ, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_14067c210: queries boolean graph variables and updates animation state
void Actor::UpdateMotionDrivenState() {
    SKD_FN(14067c210);
    MovementControllerNPC* movementCtrl = this->movementController;  // src: GUESS (low)
    IMovementMotionDrivenControl* graphVar = (IMovementMotionDrivenControl*)((IMovementControllerRegisterInterface*)movementCtrl)->GetInterface_3(IMovementMotionDrivenControl_TypeString);  // src: GUESS (low)
    if (!graphVar)
        return;

    bool desiredFlag = true;  // src: GUESS (medium) (true unless a graph variable says otherwise)
    unsigned char currentFlag = ((IMovementMotionDrivenControl*)graphVar)->GetMotionDriven();  // src: GUESS (low)
    unsigned char currentProcFlag = AIProcess_GetHigh_AllowRotation((char*)this->currentProcess);  // src: GUESS (low)
    unsigned char varB = 0;  // src: GUESS (medium) (second boolean graph variable)
    SmartPtr graphPtr;  // src: GUESS (low)

    char* animGraphHolder = (char*)&static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (medium)
    if (((IAnimationGraphManagerHolder*)animGraphHolder)->GetAnimationGraphManagerImpl(&graphPtr.p)) {
        unsigned char varA = 0;  // src: GUESS (medium) (first boolean graph variable)
        FixedStrings* fsA = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings name for varA)
        if (((unsigned char (*)(char*, char*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)animGraphHolder)->GetGraphVariableImpl3)(animGraphHolder, (char*)&fsA->bAnimationDriven, &varA)) {
            desiredFlag = (varA == 0);
        }
        FixedStrings* fsB = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings name for varB)
        if (((unsigned char (*)(char*, char*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)animGraphHolder)->GetGraphVariableImpl3)(animGraphHolder, (char*)&fsB->bAllowRotation, &varB)) {
            desiredFlag = (!varA && !varB);
        }
    }

    unsigned char flagB = varB;  // src: GUESS (low)
    if (currentFlag != (unsigned char)desiredFlag || currentProcFlag != flagB) {
        char* targetState;  // src: GUESS (medium) (animation state object chosen below)
        // Pick the motion-driven state matching the desired flags.
        if (desiredFlag) {
            targetState = (char*)AnimationSystemUtils_QMotionDrivenEvent();
        } else if (flagB) {
            targetState = (char*)AnimationSystemUtils_QAllowRotationEvent();
        } else {
            targetState = (char*)AnimationSystemUtils_QAnimationDrivenEvent();
        }
        ((void (*)(char*, char*, unsigned))Actor_ProcessEvent_b2000)((char*)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this), targetState, 0);
        AIProcess_SetHigh_AllowRotation((char*)this->currentProcess, (char*)(uintptr_t)varB);
    }
}

// sub_14067d930  name: Actor::UpdateTrackingAndEmotions  // src: GUESS (confidence: medium) (flag and IsDead gate, then vcalls ProcessTracking and ProcessEmotions with a scaled delta, then tail)
// sub_14067d930: flag-gated per-object update (vcalls at +0x910/+0x918 with scaled float), tail-calls sub_1406afef0
void* Actor::UpdateTrackingAndEmotions() {
    SKD_FN(14067d930);
    bool shouldUpdate = false;  // src: GUESS (medium) (set when actor is not dead and flags allow update)
    if ((this->actorState1.lifeState & 0x1E00000) != 0x600000) {
        if (!this->IsDead(true)) {
            unsigned int flags = this->actorState1.lifeState;  // src: GUESS (medium) (flags word at +0xC8)
            if ((flags & 0x1E00000) != 0x200000 && (flags & 0xE000000) == 0 && (flags & 0x3C000) != 0x1C000)
                shouldUpdate = true;
        }
    }
    float delta = appTimer_2;  // src: GUESS (medium) (time scale passed to tracking/emotion updates)
    if ((int)((VATS*)VATS_pInstance)->mode == 4 && (char*)this == (char*)((VATS*)VATS_pInstance)->target) {
        delta *= VATS_GetTargetUpdateMult(VATS_pInstance);
    }
    if (shouldUpdate) {
        AIProcess* currentProcess = this->currentProcess;
        if (currentProcess) {
            if (!currentProcess->processLevel) {
                bhkCharacterController* trackingData = AIProcess_GetCharController(currentProcess);  // src: GUESS (low) (tracking state object)
                if (trackingData) {
                    float trackedValue = trackingData->lodDistance;  // src: GUESS (low) (value compared against bound)
                    if (trackedValue >= 0.0f) {
                        float bound;  // src: GUESS (low) (race-dependent upper limit)
                        if ((int)this->race->data.raceSize == 3)
                            bound = fAIMaxLargeCreatureHeadTrackDistance;
                        else
                            bound = fAIMaxHeadTrackDistanceFromPC;
                        if (trackedValue <= bound) {
                            // vtbl slots are called with a 2-arg shape here; the cast matches the emitted call
                            this->ProcessTracking(delta);
                            ((void (*)(void*, float))(*(const Actor_vtbl**)(this))->ProcessEmotions)(this, delta);
                        }
                    }
                }
            }
        }
    }
    return Actor_UpdateSceneGraph(this);
}

// sub_14067e0c0  name: Actor::SayCrimeDialogue  // src: LE_MAP (?SayCrimeDialogue@Actor@@QAEXW4CRIME_TYPE@PackageNS@@PAV1@PAVTESObjectREFR@@W4DIALOGUE_SUBTYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::SayCrimeDialogue(int eventType /* src: GUESS (medium) */, TESObjectREFR* countedRef /* src: GUESS (medium) */, TESForm* sourceForm /* src: GUESS (medium) */, unsigned eventArg /* src: GUESS (low) */) {
    SKD_FN(14067e0c0);
    if ((char)this->IsDead(true) != 0) return;
    if (Actor_GetCrimeTrackingFaction(this) == 0) return;
    if (sourceForm != 0) {
        unsigned tagId;  // src: GUESS (medium)
        unsigned eventId;  // src: GUESS (medium)
        if (countedRef == 0 || (countedRef->_refCount & 0x3ff) != 0) {
            BSPointerHandleManager_GetHandle(&tagId, countedRef);
            eventId = tagId;
        } else {
            eventId = BSUntypedPointerHandle_16_10_hNull;
        }
        TESObjectREFR* actorSource = 0;  // src: GUESS (medium)
        if (sourceForm->formType == FormType::kActorCharacter) actorSource = (TESObjectREFR*)sourceForm;
        s64* tlsSlot = (s64*)(((char**)__readgsqword(0x58))[_tls_index] + 0x658);  // src: GUESS (medium)
        TESBoundObject* baseForm;  // src: GUESS (medium) the base object
        if (actorSource == 0)
            baseForm = (TESBoundObject*)TESObjectREFR_GetOwner(sourceForm);
        else
            baseForm = actorSource->data.objectReference;
        *tlsSlot = (s64)baseForm;
        if ((unsigned)(eventType - 3) < 2) {
            *tlsSlot = (long long)actorSource->data.objectReference;
            unsigned targetId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
            if ((actorSource->_refCount & 0x3ff) != 0) {
                BSPointerHandleManager_GetHandle(&tagId, actorSource);
                targetId = tagId;
            }
            this->dialogueItemTarget = targetId;
        } else {
            this->dialogueItemTarget = eventId;
        }
    }
    this->StopCurrentDialogue();
    AIProcess_ProcessGreet_f45c0(this->currentProcess, this, 3, eventArg, sourceForm, 0, 0, 0, 1, 0);
    *(long long*)(((char**)__readgsqword(0x58))[_tls_index] + 0x658) = 0;
}

// sub_14067eba0  name: Actor::CalculateSellsBuysObject  // src: LE_MAP (?CalculateSellsBuysObject@Actor@@QAE_NPAVTESBoundObject@@_N111@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14067eba0 -- permission/filter test for `obj` against the owner's (+0x168) selection: false for type 0x2d; true if the
// owner cannot be resolved; otherwise matches the object's key list (sub_1401d8a50) against the owner's reference
// (sub_140320140 >= 0), optionally inverted (+0xb1), then applies the p3/p5/p4 gates.
bool Actor::CalculateSellsBuysObject(TESForm* obj /* src: GUESS (medium) (object being filtered) */, char requireMatch /* src: GUESS (low) (p3 gate) */, char allowOwnerFlag /* src: GUESS (low) (p4 gate) */, char keepMatchOnly /* src: GUESS (low) (p5 gate) */, char skipKeyTest /* src: GUESS (low) (p6 gate) */) {
    SKD_FN(14067eba0);
    bool matched = obj->formType != 0x2d;  // src: GUESS (medium) (formType byte 0x1A, 0x2d rejected)
    if (!matched) return matched;
    TESFaction* owner = this->vendorFaction;  // src: GUESS (medium) (vendor faction, +0x168)
    if (owner == 0) {
        this->CalculateCurrentVendorFaction();  // resolves the vendor faction (Actor::CalculateCurrentVendorFaction)
        owner = this->vendorFaction;
        if (owner == 0) return true;
    }
    if (owner->vendorData.vendorSellBuyList != nullptr) {
        BGSKeywordForm* keyList = (BGSKeywordForm*)TESForm_GetDescription(obj);  // src: GUESS (medium) (key list of obj)
        if (keyList != 0) {
            matched = true;
            if (skipKeyTest == 0) {
                matched = false;
                BGSListForm* ownerKeys = this->vendorFaction->vendorData.vendorSellBuyList;  // src: GUESS (low) (owner reference handle)
                unsigned keyCount = keyList->numKeywords;  // src: GUESS (medium) (count of key list)
                for (unsigned idx = 0; idx < keyCount; idx++) {  // src: GUESS (high) (loop index)
                    TESForm* keyEntry = (TESForm*)(((void**)keyList->keywords)[idx]);  // src: GUESS (medium) (key list element)
                    if (keyEntry != 0 && (int)ownerKeys->BGSListForm::GetItemIndex(keyEntry) >= 0) {
                        matched = true;
                        break;
                    }
                }
                TESForm* extra = keyList->GetDefaultKeyword();  // src: GUESS (low) (virtual slot 5 on key list)
                if (extra != 0 && (int)ownerKeys->BGSListForm::GetItemIndex(extra) >= 0) matched = true;  // src: GUESS (low)
                if ((char)this->vendorFaction->vendorData.vendorValues.notBuySell != 0) matched = (matched == false);  // inverted flag
            }
            if (!matched) return false;
            if (requireMatch == 0) return matched;
            if (keepMatchOnly != 0) return matched;
            if (allowOwnerFlag == 0 || (char)this->vendorFaction->vendorData.vendorValues.buysStolen != 0) return true;
        }
        matched = false;
    }
    return matched;  // src: GUESS (low)
}

// sub_14067f440  name: Actor::GetCurrentPackageLocation  // src: FO4_PDB (Actor::GetCurrentPackageLocation, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.878), agrees with candidate rank 1)
// Returns *(qword*)(sub_1406e9a80(self->[+0xF8]) + 0x38), or 0 if either pointer is null.
PackageLocation* Actor::GetCurrentPackageLocation() {
    SKD_FN(14067f440);
    AIProcess* owner = this->currentProcess;  // src: GUESS (low)
    if (owner) {
        TESPackage* package = owner->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (package)
            return (PackageLocation*)(*(long long*)&package->packLoc);
    }
    return nullptr;
}

// sub_14067f5b0  name: Actor::GetCurrentEditorPackage  // src: FO4_PDB (Actor::GetCurrentEditorPackage, Diaphora partial match (Local affinity, ratio 0.817), agrees with candidate rank 1)
// sub_14067f5b0 -- returns the +0x20 member of the +0xf8 child when it is non-null and passes
// sub_14049c4d0 == false; otherwise falls back to sub_140164cc0(this+0x70). Null child -> null.
TESPackage* Actor::GetCurrentEditorPackage() {
    SKD_FN(14067f5b0);
    AIProcess* aiProcess = this->currentProcess;  // src: GUESS (medium)
    if (!aiProcess) return nullptr;
    TESPackage* pkg = aiProcess->currentPackage.package;  // src: GUESS (medium) -- current package pointer
    if (pkg && !pkg->IsInterruptPackage()) return pkg;
    // Fallback: secondary package lookup on the +0x70 sub-object.
    return ExtraDataList_GetPackageExtra(&this->extraList);
}

// sub_14067f680  name: Actor::GetPackageSetAsPcurrent  // src: FO4_PDB (Actor::GetPackageSetAsPcurrent, Diaphora partial match (Local affinity, ratio 0.816), agrees with candidate rank 1)
// sub_14067f680 -- f = self->+0xf8; if !f return 0; r = f->+0x20; if r && sub_14049c4d0((TESPackage*)r): return sub_140164cc0(self+0x70) (tail); else return r.
TESPackage* Actor::GetPackageSetAsPcurrent() {
    SKD_FN(14067f680);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process == nullptr) return nullptr;
    TESPackage* pkg = process->currentPackage.package;  // src: GUESS (high)
    if (pkg != nullptr) {
        if (pkg->IsInterruptPackage() != 0) return ExtraDataList_GetPackageExtra(&this->extraList);  // src: GUESS (low)
    }
    return pkg;  // src: GUESS (low)
}

// sub_140684740  name: Actor::WarpFollowers  // src: FO4_PDB (order: between 140684520 and 140685930; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2107, here 2001)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140684740 -- (self, float* pos, float ang, float pitch, destCell, destWorldspace, char useGap, char forceFlag): move every actor of the group
// gathered by sub_140684f20 (scrap array seeded with `self`) to the shared position `pos`, spacing them along the
// direction given by `ang` (cos/sin from sub_1415a8050; laneX = -lane0, laneY = -lane1).  Per actor that is still active
// (vfunc +0x4c8 false, flags(+0x10) & 0x820 clear, not a class-0xc dead/disabled package state, player-flag gates) it
// advances the running offset `runOffset` by 2*radius + gap (gap = DAT_1420a0dd8 when useGap), re-projects the position along the
// navmesh path (sub_1411d9b70) when one exists, then calls sub_140677370(actor, &pos, ang, pitch, destCell, destWorldspace, actor != self).
// The path comes from the object at self+0x150 (interface DAT_143350988 -> vfunc +0x10 -> path ptr); when it is absent
// or sub_1411d9080 rejects it, a PathingRequest (BSPathfindingTemporary, 0x100 bytes, vftable 1418dcef8) is built from
// self+0x54 / the offset target and solved with sub_1411b90f0 into a stack-held solution (vftable 1418dcf38).
void Actor::WarpFollowers(float* pos, float ang /* src: GUESS (medium) */, float pitch /* src: GUESS (medium) */, TESObjectCELL* destCell /* src: GUESS (medium) */, TESWorldSpace* destWorldspace /* src: GUESS (medium) */, char useGap /* src: GUESS (medium) */, char forceFlag /* src: GUESS (medium) */) {
    SKD_FN(140684740);
    float curPos[3];  // src: GUESS (medium)
    curPos[0] = pos[0];
    curPos[1] = pos[1];
    curPos[2] = pos[2];
    __m128 dirVec = sincosf_a8050(ang);  // src: GUESS (medium)
    float laneX = -_mm_cvtss_f32(dirVec);  // src: GUESS (medium)
    float laneY = -_mm_cvtss_f32(_mm_shuffle_ps(dirVec, dirVec, 1));  // src: GUESS (medium)

    SArr group;  // src: GUESS (medium)
    group.a0 = 0;
    group.blk = 0;
    group.cap = 0;
    BSTArrayBase_ctor((char*)&group.size);
    Functor visitor;  // src: GUESS (low)
    visitor.vt = vtbl_1417efb40;
    visitor.arr = &group;
    BSTArrayBase_InitialReserve(&group.size, (void***)&visitor, 0x20, 8);
    visitor.vt = vtbl_1417e1408;
    Actor_CollectFollowers(this, (char*)&group);
    unsigned groupCount = group.size;  // src: GUESS (medium)
    if (groupCount) {
        char playerGate;  // src: GUESS (low)
        if (forceFlag) {
            playerGate = 1;
        } else {
            playerGate = 0;
            if (PlayerCharacter_IsSleepingorResting(((char*)g_pPlayer))) playerGate = 1;
        }
        float gap = useGap ? fFollowerSpacingAtDoors : 0.0f;  // src: GUESS (medium)
        float runOffset;  // xmm7  // src: GUESS (medium)
        {
            AIProcess* h = this->currentProcess;
            Struct_140684740_procData* r = (Struct_140684740_procData*)(h ? (char*)h->cachedValues : 0);
            if (r && (r->stateFlags & 1))
                runOffset = r->runOffset;
            else
                runOffset = this->CalculateCachedRadius();  // src: GUESS (low)
        }

        // stack-held pathing solution wrapper {vptr, refcount@+8, solution@+8..}
        char solWrap[0xc0];  // src: GUESS (medium)
        BSPathingSolution_ctor((char*)&((BSPathfindingTemporary*)solWrap)->refCount);
        *(void**)solWrap = vtbl_1418dcf38;
        _InterlockedIncrement((volatile long*)&((BSPathfindingTemporary*)solWrap)->refCount);
        volatile long* pathRef = 0;  // [rsp+0x48]  // src: GUESS (medium)
        float pathT = 0.0f;  // [rsp+0x50]  // src: GUESS (medium)
        unsigned char pathFwd = 0;  // [rsp+0x40]  // src: GUESS (low)
        MovementControllerNPC* moveCtrl = this->movementController;  // src: GUESS (medium)
        if (moveCtrl) _InterlockedIncrement((volatile long*)&moveCtrl->_refCount);
        Loc homePos;  // src: GUESS (medium)
        Pathing_pInstance->MakePathingLocation(&homePos, &this->data.location, destCell, destWorldspace);
        if (moveCtrl) {
            IMovementQueryPathingState* iface = (IMovementQueryPathingState*)((char* (*)(char*, void*))(*(const MovementControllerNPC_vtbl**)moveCtrl)->GetInterface_3)((char*)moveCtrl, IMovementQueryPathingState_TypeString);  // src: GUESS (low)
            if (iface) {
                if (((IMovementQueryPathingState*)iface)->GetCurrentPath((void*)&pathRef)) {
                    Loc posLoc;  // src: GUESS (low)
                    Pathing_pInstance->MakePathingLocation(&posLoc, pos, destCell, destWorldspace);
                    Loc pathPt;  // src: GUESS (low)
                    BSPathingLocation_ctor_b65c0(&pathPt);
                    if (!BSPathingSolution_FindClosestPointOnVirtualPath((void*)pathRef, &posLoc, &pathPt, &pathT)) {
                        volatile long* oldPath = pathRef;  // src: GUESS (low)
                        if (oldPath) {
                            pathRef = 0;
                            releaseSol(oldPath);
                        }
                    }
                    BSPathingLocation_dtor_b6ab0(&pathPt);
                    BSPathingLocation_dtor_b6ab0(&posLoc);
                }
            }
        }
        if (!pathRef) {
            float dist = Actor_ComputeOffsetForFollowers_85290(this, (char*)&group, gap);  // src: GUESS (medium)
            float target[3];  // src: GUESS (medium)
            target[0] = (laneX * dist) + curPos[0];
            target[1] = curPos[1] + (laneY * dist);
            target[2] = curPos[2] + 0.0f;
            char pathReq[0x100];  // src: GUESS (medium)
            PathingRequest_ctor_e3260((void**)pathReq);
            *(void**)pathReq = vtbl_1418dcef8;
            _InterlockedIncrement((volatile long*)&((Struct_140684740_pathReq*)pathReq)->refCount[0]);
            BSPathingLocation_assign((char*)&((Struct_140684740_pathReq*)pathReq)->refCount[8], &homePos);
            ((Struct_140684740_pathReq*)pathReq)->requestFlags = (((Struct_140684740_pathReq*)pathReq)->requestFlags & 0xfffffffbu) | 8u;
            Loc tmpLoc;  // src: GUESS (low)
            void* tgtLoc = Pathing_pInstance->MakePathingLocation(&tmpLoc, target, destCell, destWorldspace);  // src: GUESS (low)
            unsigned char keepByte = ((Struct_140684740_pathReq*)pathReq)->preservedByte;  // src: GUESS (low)
            BSPathingLocation_assign(pathReq + 0x58, tgtLoc);
            ((Struct_140684740_pathReq*)pathReq)->preservedByte = keepByte;
            BSPathingLocation_dtor_b6ab0(&tmpLoc);
            ((Struct_140684740_pathReq*)pathReq)->optionBits |= 1;
            void* slot8 = pathReq;  // retail keeps a (never read) extra counted pointer at rbp+8
            (void)slot8;
            _InterlockedIncrement((volatile long*)&((Struct_140684740_pathReq*)pathReq)->refCount[0]);
            Opaque_140684740_spSol* spSol = (Opaque_140684740_spSol*)&((BSPathfindingTemporary*)solWrap)->refCount;  // src: GUESS (medium)
            _InterlockedIncrement((volatile long*)&((BSPathfindingTemporary*)solWrap)->refCount);
            Struct_140684740_spReq* spReq = (Struct_140684740_spReq*)pathReq;  // src: GUESS (medium)
            _InterlockedIncrement((volatile long*)&((Struct_140684740_pathReq*)pathReq)->refCount[0]);
            unsigned char ok = BSPathing_BuildPath(Pathing_pInstance, &spReq, &spSol);  // src: GUESS (medium)
            if (spReq) {
                long old = _InterlockedExchangeAdd((volatile long*)&spReq->refCount, -1);
                if (old == 1) ((PolymorphicObject*)spReq)->DeletingDtor(old);
            }
            if (ok) {
                volatile long* old = pathRef;
                if ((volatile long*)spSol != old) {
                    if (spSol) _InterlockedIncrement((volatile long*)spSol);
                    pathRef = (volatile long*)spSol;
                    if (old) releaseSol(old);
                }
                pathT = 0.0f;
                pathFwd = 1;
            }
            if (spSol) releaseSol((volatile long*)spSol);
            long old2 = _InterlockedExchangeAdd((volatile long*)&((Struct_140684740_pathReq*)pathReq)->refCount[0], -1);  // src: GUESS (low)
            if (old2 == 1) ((PolymorphicObject*)pathReq)->DeletingDtor(old2);
            *(void**)pathReq = vtbl_1418dcef8;
            _InterlockedDecrement((volatile long*)&((Struct_140684740_pathReq*)pathReq)->refCount[0]);
            PathingRequest_dtor((void**)pathReq);
        }

        for (unsigned i = 0; i < groupCount; ++i) {  // src: GUESS (high)
            Actor* actor = (Actor*)(group.blk[i]);  // src: GUESS (medium)
            if (actor->IsDead(0)) continue;
            if (actor->formFlags & 0x820) continue;
            AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
            if (proc) {
                TESPackage* pkg = proc->GetPackageThatIsRunning();  // src: GUESS (medium)
                if (pkg) {
                    long long idx = *(int*)&pkg->procedureType;  // src: GUESS (low)
                    if (idx != -1) {
                        if (((Struct_140684740_pkg*)pkg)->procedureBits & 1) continue;
                        int procSub = AIProcess_GetProcedureIndexRunning((char*)actor->currentProcess);  // src: GUESS (low)
                        if (PTR_DAT_1420b7dc0[idx][procSub] == 0xc) continue;
                    }
                }
            }
            PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);  // src: GUESS (medium)
            if (*(unsigned char*)&player->playerFlags.escaping & 1) continue;
            if (!playerGate && ((char*)actor) != (char*)player) {
                if (actor->Get3D2() != nullptr && (actor->visibilityFlags & 7) == 7) continue;
            }
            AIProcess* activeProcess = actor->currentProcess;  // src: GUESS (medium)
            if (!activeProcess) continue;
            CachedValues* procData = activeProcess->cachedValues;  // src: GUESS (low)
            float actorRadius;  // xmm6  // src: GUESS (medium)
            if (procData && (*(unsigned char*)&procData->flags & 1))
                actorRadius = procData->cachedRadius;
            else
                actorRadius = actor->CalculateCachedRadius();  // src: GUESS (low)
            runOffset = runOffset + ((actorRadius * kFloat_2_copy2) + gap);
            if (pathRef) {
                Loc outLoc;  // src: GUESS (low)
                float outUV[2];  // src: GUESS (low)
                BSPathingLocation_ctor_b65c0(&outLoc);
                if (BSPathingSolution_FindPointOnVirtualPath((void*)pathRef, pathT, runOffset /* src: GUESS (low) */, pathFwd, outUV, &outLoc)) {
                    BSPathingCell* pp = *(BSPathingCell**)BSPathingLocation_GetCell((char*)&outLoc);  // src: GUESS (low)
                    Opaque_140684740_playerLoc* playerLoc = (Opaque_140684740_playerLoc*)BSPathingLocation_GetCell((char*)&homePos);  // src: GUESS (low)
                    if (pp->IsInSameSpace(playerLoc)) {
                        float* lp = (float*)&outLoc;  // src: GUESS (low)
                        curPos[0] = lp[0];
                        curPos[1] = lp[1];
                        curPos[2] = lp[2];
                    }
                }
                BSPathingLocation_dtor_b6ab0(&outLoc);
            }
            Actor_WarpTo(actor, (ptrdiff_t)curPos, ang, pitch, (long long)destCell, destWorldspace, ((char*)actor) != (char*)this);
            runOffset = runOffset + actorRadius;
        }

        BSPathingLocation_dtor_b6ab0(&homePos);
        if (moveCtrl) {
            if (_InterlockedExchangeAdd((volatile long*)&moveCtrl->_refCount, -1) == 1)
                ((PolymorphicObject*)moveCtrl)->DeletingDtor(1);
        }
        if (pathRef) releaseSol(pathRef);
        *(void**)solWrap = vtbl_1418dcf38;
        _InterlockedDecrement((volatile long*)&((BSPathfindingTemporary*)solWrap)->refCount);
        BSPathingSolution_dtor((char*)&((BSPathfindingTemporary*)solWrap)->refCount);
    }
    if (group.blk) {
        BSScrapArrayAllocator_Deallocate(&group);
        group.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

// sub_140685360  name: Actor::AdjustTeleportLocationForFollowers  // src: FO4_PDB (order: between 1406851b0 and 140685900; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1412, here 1421)
// sub_140685360 -- (self, a2, a3, float a4, float* pos): pull the position `pos` (3 floats) onto the navmesh for the
// whole group of actors gathered by sub_140684f20 (a scrap array seeded with `self`; total radius
// v8 = sub_140685290(self, group, DAT_1420b6c40)).  Returns false when v8 <= 0 or nothing could be done.
//   * first try the path object of self+0x150 (interface DAT_143350988 -> vfunc +0x10 -> path): look up the navmesh Loc of
//     `pos` (sub_1404d75a0), project it along the path (sub_1411d9080 / sub_1411d9b70) and, when the result Loc's owner
//     accepts the source (vfunc +0x50), write the projected position back into pos;
//   * otherwise (no path / failed): take the forward vector of a pitch-only rotation by a4 (sub_14120e310), build the
//     points pos + dir*v8 and that + dir*d (d = (self+0xc0)->vfunc[9]) and clamp pos through sub_1411bae60 twice; when
//     that also fails and the clamped point is farther than d, set pos = -(dir*d - hit) and re-validate it with
//     sub_1404da580.
// Stack objects: six 0x30-byte navmesh Loc records (ctor sub_1411b65c0 / copy sub_1411b6600 / dtor sub_1411b6ab0),
// a 0x20-byte scrap array {?, block, cap, size} with its functor pair {vtbl_1417efb40, array}.
bool Actor::AdjustTeleportLocationForFollowers(TESObjectCELL* navCtxA /* src: GUESS (low) */, TESWorldSpace* navCtxB /* src: GUESS (low) */, float pitch /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */) {
    SKD_FN(140685360);
    SArr_140685360 scrap;  // src: GUESS (medium)
    scrap.a0 = 0;
    scrap.blk = 0;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)&scrap.size);
    Functor_140685360 functor;  // src: GUESS (medium)
    functor.vt = vtbl_1417efb40;
    functor.arr = &scrap;
    BSTArrayBase_InitialReserve(&scrap.size, (void***)&functor, 0x20, 8);
    functor.vt = vtbl_1417e1408;
    float totalRadius = 0.0f;  // src: GUESS (medium)
    if (Actor_CollectFollowers(this, (char*)&scrap)) totalRadius = Actor_ComputeOffsetForFollowers_85290(this, (char*)&scrap, fFollowerTeleportOffsetFudge_Pathfinding);
    if (scrap.blk) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    if (!(totalRadius > 0.0f)) return false;

    // movement controller, ref-counted for the duration of the call
    MovementControllerNPC* controller = this->movementController;  // src: GUESS (medium)
    if (controller) _InterlockedIncrement((volatile long*)&controller->_refCount);
    bool ok = controller != 0;
    if (controller) {
        IMovementQueryPathingState* pathIface = (IMovementQueryPathingState*)((char* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)((char*)controller, IMovementQueryPathingState_TypeString);  // src: GUESS (medium)
        ok = pathIface != 0;
        if (pathIface) {
            volatile long* path = 0;
            ok = ((IMovementQueryPathingState*)pathIface)->GetCurrentPath((void*)&path) != 0;
            if (ok) {
                Loc_140685360 locPos;  // src: GUESS (medium)
                Pathing_pInstance->MakePathingLocation(&locPos, pos, navCtxA, navCtxB);
                Loc_140685360 locOut;  // src: GUESS (medium)
                BSPathingLocation_ctor_b65c0(&locOut);
                float pathT = 0.0f;  // src: GUESS (medium)
                ok = BSPathingSolution_FindClosestPointOnVirtualPath((void*)path, &locPos, &locOut, &pathT);
                if (ok) {
                    Loc_140685360 projLoc;  // src: GUESS (medium)
                    float projOut[2];  // src: GUESS (medium)
                    BSPathingLocation_ctor_b65c0(&projLoc);
                    ok = BSPathingSolution_FindPointOnVirtualPath((void*)path, pathT, totalRadius, 1, projOut, &projLoc);
                    if (ok) {
                        if (*(void**)BSPathingLocation_GetCell((char*)&projLoc) && *(void**)BSPathingLocation_GetCell((char*)&locPos)) {
                            BSPathingCell* owner = *(BSPathingCell**)BSPathingLocation_GetCell((char*)&projLoc);  // src: GUESS (medium)
                            Opaque_140685360_srcLoc* srcLoc = (Opaque_140685360_srcLoc*)BSPathingLocation_GetCell((char*)&locPos);  // src: GUESS (medium)
                            if (owner->IsInSameSpace(srcLoc)) {
                                float* projPos = (float*)&projLoc;  // src: GUESS (medium)
                                pos[0] = projPos[0];
                                pos[1] = projPos[1];
                                pos[2] = projPos[2];
                            }
                        }
                    }
                    BSPathingLocation_dtor_b6ab0(&projLoc);
                }
                BSPathingLocation_dtor_b6ab0(&locOut);
                BSPathingLocation_dtor_b6ab0(&locPos);
            }
            if (path) {
                if (_InterlockedExchangeAdd(path, -1) == 1) {
                    BSPathingSolution_dtor((void*)path);
                    operator_delete_sized((void*)path, 0xb0);
                }
            }
        }
    }
    if (!ok) {
        ActorState* stateObj = &static_cast<ActorState&>(*this);  // src: GUESS (low)
        float range = stateObj->DoGetMovementRadius();  // src: GUESS (medium)
        float fwd[3];  // src: GUESS (medium)
        fwd[0] = NiPoint3_ZERO;
        fwd[1] = g_HighProcessData_ctor_float;
        fwd[2] = g_HighProcessData_ctor_float_2;
        float pitchRot[3];  // src: GUESS (medium)
        pitchRot[0] = 0.0f;
        pitchRot[1] = 0.0f;
        pitchRot[2] = pitch;
        MovementUtils_ComputeDirectionFromEulerAngles((long long)pitchRot, fwd, g_HighProcessData_ctor_float);
        Loc_140685360 startLoc;  // src: GUESS (medium)
        Pathing_pInstance->MakePathingLocation(&startLoc, pos, navCtxA, navCtxB);
        if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&startLoc) && BSPathingLocation_HasNavMeshData((char*)&startLoc)) {
            float* zPtr = pos + 2;  // src: GUESS (medium)
            float probe[3];  // src: GUESS (medium)
            probe[0] = (fwd[0] * totalRadius) + pos[0];
            probe[1] = (fwd[1] * totalRadius) + pos[1];
            probe[2] = (fwd[2] * totalRadius) + *zPtr;
            float probeFar[3];  // src: GUESS (medium)
            probeFar[0] = (fwd[0] * range) + probe[0];
            probeFar[1] = (fwd[1] * range) + probe[1];
            probeFar[2] = (fwd[2] * range) + probe[2];
            Loc_140685360 clampedLoc;  // src: GUESS (medium)
            BSPathingLocation_ctor_b6600(&clampedLoc, &startLoc);
            Loc_140685360 hitLoc;  // src: GUESS (medium)
            BSPathingLocation_ctor_b65c0(&hitLoc);
            if (BSPathing_CheckLineOfSight_bae60(Pathing_pInstance, &startLoc, probe, &hitLoc, 0) &&
                (BSPathingLocation_assign(&clampedLoc, &hitLoc), BSPathing_CheckLineOfSight_bae60(Pathing_pInstance, &clampedLoc, probeFar, &hitLoc, 0))) {
                float* clampedPos = (float*)&clampedLoc;  // src: GUESS (medium)
                pos[0] = clampedPos[0];
                pos[1] = clampedPos[1];
                *zPtr = clampedPos[2];
            } else {
                float* hit = (float*)&hitLoc;  // src: GUESS (medium)
                float x = hit[0], y = hit[1], z = hit[2];
                float dx = x - pos[0];
                float dy = y - pos[1];
                float dz = z - *zPtr;
                if ((dy * dy + dx * dx) + dz * dz > range * range) {
                    pos[0] = -((fwd[0] * range) - x);
                    pos[1] = -((fwd[1] * range) - y);
                    *zPtr = -((fwd[2] * range) - z);
                    Pathing_GetNavMeshZForLocation(Pathing_pInstance, pos, navCtxA, navCtxB, zPtr);
                }
            }
            BSPathingLocation_dtor_b6ab0(&hitLoc);
            BSPathingLocation_dtor_b6ab0(&clampedLoc);
        }
        BSPathingLocation_dtor_b6ab0(&startLoc);
    }
    if (controller) {
        if (_InterlockedExchangeAdd((volatile long*)&controller->_refCount, -1) == 1)
            ((void (*)(char*, int))(*(MovementControllerNPC_vtbl**)(controller))->__vecDelDtor)((char*)controller, 1);
    }
    return ok;
}

// sub_140685900  name: Actor::GetBoundRadius  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140685900 -- the float at (*(self+0xf8))+0x50 -> [0] when its flags (+0x2c) bit 0 is set, else sub_1406a7910(self).
float Actor::GetBoundRadius() {
    SKD_FN(140685900);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        // flag bit 0 at +0x2c marks the cached radius as valid
        CachedValues* values = process->cachedValues;  // src: GUESS (medium)
        if (values && (values->flags & 1)) return *(float*)values;
    }
    return this->CalculateCachedRadius();
}

// sub_1406860d0  name: Actor::GetNormalizedSpeedFromMoveMode  // src: LE_MAP (?GetNormalizedSpeedFromMoveMode@Actor@@QBEM_N0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406860d0 -- returns 2.0 if a, 1.0 if b; else with l=self+0xc0: 2.0 if test(l,0x80); DAT_1420a03e8+1 if test(l,0x1000); DAT_1420a0400+1 if test(l,0x2000); else 1.0.
float Actor::GetNormalizedSpeedFromMoveMode(unsigned char fastOverride /* src: GUESS (low) */, unsigned char noMultiplier /* src: GUESS (low) */) {
    SKD_FN(1406860d0);
    if (fastOverride != 0) return 2.0f;
    if (noMultiplier != 0) return 1.0f;
    // flag bits live at +0xC0, which has no typed member in Actor.h
    ActorState* movementFlags = &static_cast<ActorState&>(*this);  // src: COMMONLIB (ActorState base)
    if (ActorState_DoGetMoveModeBits(movementFlags, 0x80)) return 2.0f;
    if (ActorState_DoGetMoveModeBits(movementFlags, 0x1000)) return fJogInterpolationBetweenWalkAndRun + 1.0f;
    if (ActorState_DoGetMoveModeBits(movementFlags, 0x2000)) return fFastWalkInterpolationBetweenWalkAndRun + 1.0f;
    return 1.0f;
}

// sub_140686570  name: Actor::SetHasBeenEaten  // src: LE_MAP (?SetHasBeenEaten@Actor@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140686570 -- if the virtual predicate vt[153](self,0) holds, look up the 0x5c-keyed entry in the
// sub-table at self+0x70 (creating it when absent via sub_140171280 + vt[10](self,0x20000)) and store the
// byte `v` at its +0x12 field.
void Actor::SetHasBeenEaten(unsigned char value /* src: GUESS (medium) */) {
    SKD_FN(140686570);
    // vt[153] is Actor::IsDead; the predicate gates the whole update.
    bool canFeed = this->IsDead(false);  // src: GUESS (medium)
    if (!canFeed) return;
    ExtraDismemberedLimbs* entry = (ExtraDismemberedLimbs*)BaseExtraList_GetExtraByType(&this->extraList, 0x5c);  // src: GUESS (medium)
    if (entry == 0) {
        ExtraDataList_AddDismembermentExtra(&this->extraList);
        entry = (ExtraDismemberedLimbs*)BaseExtraList_GetExtraByType(&this->extraList, 0x5c);
        // vt[10] is Actor::AddChange; flag 0x20000 is applied when the sub-entry was missing.
        this->AddChange(0x20000);
        if (entry == 0) return;
    }
    *(unsigned char*)&entry->eaten = value;
}

// sub_140687b40  name: Actor::SetRestrained  // src: FO4_PDB (Actor::SetRestrained, Diaphora partial match (Local affinity, ratio 0.714), agrees with candidate rank 1)
void Actor::SetRestrained(char forceLifeState /* src: GUESS (low) */) {
    SKD_FN(140687b40);
    if (forceLifeState) {
        // flag set: switch life state to 6 and halt movement
        this->SetLifeState(6);
        this->StopMoving(kFloat_1_copy10, 0, 0);
    } else if ((this->actorState1.lifeState & 0x1e00000) == 0xc00000) {
        // actorState1 bits match: reset life state to 0
        this->SetLifeState(0);
    }
}

// sub_140688fb0  name: Actor::SetAIEnabled  // src: GUESS (confidence: medium) (toggles bit 0x2 in boolBits; clearing path halts currentProcess via vfunc; caller Script_ToggleAI)
// sub_140688fb0: set/clear flag bit 0x2 at +0xe8; if clearing, call vfunc+0x38 with scaled vector from sub_140722110(+0xf8).
__int64 Actor::SetAIEnabled(bool set /* src: GUESS (high) */) {
    SKD_FN(140688fb0);
    uint32_t oldBits = this->boolBits;  // src: GUESS (medium)
    uint32_t masked = oldBits & 0xfffffffdu;  // src: GUESS (medium)
    uint32_t newBits = oldBits | 2u;  // src: GUESS (medium)
    if (!set) newBits = masked;
    this->boolBits = newBits;
    __int64 result = masked;  // src: GUESS (medium)
    if (!set) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        if (process) {
            bhkCharacterController* target = AIProcess_GetCharController(process);  // src: GUESS (low)
            result = (__int64)target;
            if (target) {
                bhkCharacterController* obj = target;  // src: GUESS (low)
                // scaled direction vector (xyz, w = 0) passed to the vfunc
                float vec[4];  // src: GUESS (medium)
                vec[0] = NiPoint3_ZERO * kFloat_0p0142875;
                vec[2] = g_HighProcessData_ctor_float_2 * kFloat_0p0142875;
                vec[1] = g_HighProcessData_ctor_float * kFloat_0p0142875;
                vec[3] = 0.0f;
                return ((__int64 (*)(void*, float*))(*(const bhkCharacterController_vtbl**)obj)->SetLinearVelocityImpl)(obj, vec);
            }
        }
    }
    return result;
}

// sub_14068a980  name: Actor::GetItemBeingEscorted  // src: LE_MAP (?GetItemBeingEscorted@Actor@@QAEPAVItemChange@@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 3.9)
// sub_14068a980 -- resolve the object targeted by the current package/procedure (self+0xf8 -> +0x20 -> +0x40)
// by its target kind (sub_1404a5b10): 0/3 = a reference handle (look it up, use its base form + count),
// 1 = a direct form that passes vfn 0x138, 2 = an inventory item matched in self+0x70 (sub_140234e50);
// return sub_1402e88f0(self, form, count) or null. (src: GUESS (low))
// EH unwind map: smart-pointer dtor sub_14017bca0.
Struct_140710480* Actor::ResolvePackageTargetForm() {
    SKD_FN(14068a980);
    Struct_140710480* res = 0;  // src: GUESS (medium) (resolved target result)
    AIProcess* process = this->currentProcess;  // src: GUESS (high) (Actor::currentProcess at 0xF8)
    if (process) {
        TESPackage* procTarget = process->currentPackage.package;  // src: GUESS (medium) (package target holder)
        if (procTarget) {
            char* target = (char*)procTarget->packTarg;  // src: GUESS (medium) (target object)
            if (target) {
                char* form = 0;  // src: GUESS (medium) (base form to pass to the result call)
                unsigned count = 0;  // src: GUESS (low)
                switch (PackageTarget_GetTargType(target)) {
                case 0:
                case 3: {
                    unsigned handle = *(unsigned*)((char*)AIProcess_GetActorPackage(this->currentProcess) + 0x18);  // src: GUESS (medium) (ref handle)
                    Struct_14068a980_refr* refr;  // src: GUESS (medium) (looked-up reference)
                    {
                        RefPtr tmp;  // src: GUESS (medium) (smart pointer holding looked-up ref)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &tmp.p);
                        refr = (Struct_14068a980_refr*)tmp.p;
                    }
                    if (!refr) return res;
                    form = (char*)refr->form;
                    count = refr->count;
                    return (Struct_140710480*)TESObjectREFR_GetInventoryItem(this, form, count);  // src: GUESS (low)
                }
                case 1: {
                    if (!PackageTarget_GetTargObject(target)) return res;
                    TESForm* f = (TESForm*)PackageTarget_GetTargObject(target);  // src: GUESS (low) (direct form)
                    if (!f->IsBoundObject()) return res;
                    form = PackageTarget_GetTargObject(target);
                    break;
                }
                case 2: {
                    if (!ExtraDataList_GetInventoryChanges(&this->extraList)) return res;
                    unsigned id = PackageTarget_GetTargObjectType(target);  // src: GUESS (low) (form id of target)
                    char tmp[8];  // src: GUESS (low) (out-buffer for inventory match)
                    form = InventoryChanges_GetObjectbyPackObjType(ExtraDataList_GetInventoryChanges(&this->extraList), id, tmp);
                    break;
                }
                default:
                    return res;
                }
                if (form) res = (Struct_140710480*)TESObjectREFR_GetInventoryItem(this, form, 0);
            }
        }
    }
    return res;
}

// sub_14068abf0  name: Actor::GetBestUsableAmmo  // src: GUESS (confidence: medium) (Actor.cpp prerelease file; callee picks best TESAmmo for a weapon from owner inventory)
// sub_14068abf0: if sub_140164c20(self+0x70) yields non-null, tail-call sub_1402355e0(result, self->[+0x40], a2); else return null.
void* Actor::GetBestUsableAmmo(TESObjectWEAP* extra /* src: GUESS (low) */) {
    SKD_FN(14068abf0);
    InventoryChanges* found = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (medium)  (extraList at +0x70)
    if (found)
        return InventoryChanges_GetBestAmmo(found, this->data.objectReference, extra);  // src: GUESS (low)
    return found;  // src: GUESS (low)
}

// sub_14068b6b0  name: Actor::CanBeDisarmed  // src: LE_MAP (?CanBeDisarmed@Actor@@QAEPAVItemChange@@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_14068b6b0 -- returns the actor-like object (type tag 0x29, flag 0x8 of +0x19e clear)
// resolved from this->+0xf8 via sub_140720660 when this is alive/active; otherwise null.
InventoryEntryData* Actor::GetDisarmableWeapon() {
    SKD_FN(14068b6b0);
    MagicTarget* component = &static_cast<MagicTarget&>(*this);  // src: COMMONLIB (MagicTarget base at +0xA0)
    if (!component->IsInvulnerable() &&
        !((this->boolFlags >> 0x12) & 1) && this->currentProcess) {
        InventoryEntryData* target = this->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium) (actor-like object from currentProcess)
        if (target && target->object && ((TESObjectWEAP*)target->object)->formType == 0x29 && !(((TESObjectWEAP*)target->object)->weaponData.flags & 8) &&
            (this->actorState2.weaponState & 0xe0) >= 0x60 && !((ItemChange*)target)->IsQuestObject())  // src: GUESS (low)
            return target;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_14068c5e0  name: Actor::ShouldAttackWithoutCrime  // src: FO4_PDB (order: between 14068c060 and 14068cc00; position, no other candidate close, 2 direct neighbours paired; FO4 size 230, here 200)
// sub_14068c5e0: checks actor detection / aggression threshold against target
bool Actor::ShouldAttackWithoutCrime(Struct_14068c5e0* target /* src: GUESS (high) */) {
    SKD_FN(14068c5e0);
    float f = static_cast<ActorValueOwner&>(*this).GetActorValue(0);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
    int detectLevel = f;  // src: GUESS (medium)
    if (detectLevel == -1) {
        return false;
    }
    if (detectLevel == 3) {
        return true;
    }
    bool passes = false;  // src: GUESS (low)
    int checkResult = this->CalculateFactionFightReaction((char*)target, true);  // src: GUESS (low)
    switch (detectLevel) {
    case 0:
        if (checkResult == 1) {
            passes = ((target->unk204 >> 15) & 1) != 0;
        }
        break;
    case 1:
        if (checkResult == 1) {
            passes = true;
        }
        break;
    case 2:
        if (checkResult <= 1) {
            passes = true;
        }
        break;
    case 3:
        passes = true;
        break;
    default:
        break;
    }
    return passes;  // src: GUESS (low)
}

// sub_14068f290  name: Actor::SetChaseBip  // src: LE_MAP (?SetChaseBip@Actor@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14068f290 -- if self->+0xf8: o = sub_140722110(); if o: set (flag) or clear bit 0x800 of o->+0x218.
void Actor::SetChaseBip(char flag /* src: GUESS (medium) */) {
    SKD_FN(14068f290);
    // currentProcess (+0xF8) is the AI process handle passed to the lookup
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process != 0) {
        bhkCharacterController* owner = AIProcess_GetCharController(process);  // src: GUESS (low)
        if (owner != 0) {
            // flag selects set (non-zero) or clear of bit 0x800 at owner+0x218
            if (flag != 0) {
                owner->flags = owner->flags | 0x800;
                return;
            }
            owner->flags = owner->flags & 0xfffff7ff;
        }
    }
}

// sub_140690df0  name: Actor::DeleteCurrentProcess  // src: FO4_PDB (order: between 140690b20 and 140690e50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 106, here 77)
// sub_140690df0 -- teardown: sub_140553eb0(this+0x38); destroy+free owned 0x140-byte object at +0xf8; null it
void Actor::DeleteCurrentProcess() {
    SKD_FN(140690df0);
    IAnimationGraphManagerHolder_ClearAnimationGraphManager(&(((Struct_140690df0_a0*)this)->graphManagerHolder));  // +0x38 sub-object
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        // Owned 0x140-byte object: destroy, then free.
        AIProcess_dtor(process);
        operator_delete_sized(process, 0x140);
    }
    this->currentProcess = nullptr;
}

// sub_1406918b0  name: Actor::GetDispositionForEmotions  // src: FO4_PDB (order: between 140691590 and 140691aa0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 115)
int Actor::GetDispositionForEmotions() {
    SKD_FN(1406918b0);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process)
        return 0x32;
    RefGuard_1406918b0 guard;  // src: GUESS (medium)
    Opaque_1406918b0_outRef* outRef;  // src: GUESS (low)
    unsigned* handle = process->GetHeadtrackTarget((unsigned*)&outRef);  // src: GUESS (low)
    guard.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &guard.p);
    return 0;
}

// sub_140691930  name: Actor::CalculateOffersServices  // src: LE_MAP (?CalculateOffersServices@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140691930: returns true if this->[0x168] is non-null and its qword at +0xC8 is nonzero (calls sub_14067ed10 first if the pointer is null).
bool Actor::CalculateOffersServices() {
    SKD_FN(140691930);
    TESFaction* faction = this->vendorFaction;  // src: GUESS (medium) (vendorFaction field, read as a faction)
    if (faction)
        return faction->vendorData.vendorSellBuyList != nullptr;
    this->CalculateCurrentVendorFaction();
    faction = this->vendorFaction;
    return faction && faction->vendorData.vendorSellBuyList != nullptr;
}

// sub_140691d60  name: Actor::IsEscorterBehind  // src: FO4_PDB (order: between 140691cc0 and 1406921a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 555, here 539)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140691d60: compares distance from target to self vs player/global ref
bool Actor::IsEscorterBehind() {
    SKD_FN(140691d60);
    bool result = false;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        TESPackage* pkg = process->GetPackageThatIsRunning();  // src: GUESS (medium)
        unsigned handleBuf = 0;
        unsigned* handle = (unsigned*)AIProcess_GetTarget((char*)this->currentProcess, (char*)&handleBuf);  // src: GUESS (medium)
        RefGuard_140691d60 ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref.p);
        TESObjectREFR* target = (TESObjectREFR*)ref.p;  // src: GUESS (medium)
        if (pkg && pkg->packData.packType == 2 && target == (TESObjectREFR*)(*(PlayerCharacter**)&g_pPlayer) && target) {
            unsigned buf1[3];
            float* firstPackagePos = (float*)pkg->GetLocationCoord(buf1, (long long*)this, nullptr);
            float firstDeltaZ = this->data.location.z - firstPackagePos[2];
            float firstDeltaY = this->data.location.y - firstPackagePos[1];
            float firstDeltaX = this->data.location.x - firstPackagePos[0];

            unsigned buf2[3];
            float* secondPackagePos = (float*)pkg->GetLocationCoord(buf2, (long long*)this, nullptr);
            float secondDeltaZ = target->data.location.z - secondPackagePos[2];
            float secondDeltaY = target->data.location.y - secondPackagePos[1];
            float secondDeltaX = target->data.location.x - secondPackagePos[0];

            PlayerCharacter* playerRef = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium)
            TESObjectCELL* cell = playerRef->parentCell;  // src: GUESS (medium)
            if (!cell || (*(unsigned char*)&cell->cellFlags & 1) == 0 ||
                !pkg->GetLocationCell(this, 0, 0) ||
                (*(unsigned char*)(((char*)pkg->GetLocationCell(this, 0, 0)) + 0x40) & 1) == 0 ||
                (char*)((PlayerCharacter*)g_pPlayer)->parentCell == (char*)pkg->GetLocationCell(this, 0, 0)) {
                float d1Sq = firstDeltaX * firstDeltaX + firstDeltaY * firstDeltaY + firstDeltaZ * firstDeltaZ;
                float firstDistance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d1Sq)));
                float d2Sq = secondDeltaX * secondDeltaX + secondDeltaY * secondDeltaY + secondDeltaZ * secondDeltaZ;
                float secondDistance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d2Sq)));
                if (firstDistance > secondDistance) {
                    result = true;
                }
            }
        }
    }
    return result;
}

// sub_1406923d0  name: Actor::GetCachedMovementSpeed  // src: GUESS (confidence: medium) (reads a valid-flagged float cache at process+0x50, else recomputes via virtual GetJogSpeed and store)
float Actor::GetCachedMovementSpeed() {
    SKD_FN(1406923d0);
    AIProcess* proc = this->currentProcess;  // src: GUESS (low)
    if (proc) {
        CachedValues* cache = proc->cachedValues;  // src: GUESS (medium)
        if (cache) {
            // flag 0x800 marks the cached float at +0x20 as valid
            if (cache->flags & 0x800)
                return cache->cachedJogSpeed;
            float speed = this->GetJogSpeed();  // src: GUESS (medium)
            proc = this->currentProcess;
            if (proc) {
                cache = proc->cachedValues;
                if (cache) {
                    cache->cachedJogSpeed = speed;
                    *(unsigned*)((char*)proc->cachedValues + 0x2c) |= 0x800u;
                }
            }
            return speed;  // src: GUESS (low)
        }
    }
    return this->GetJogSpeed();
}

// sub_1406924f0  name: Actor::GetWalkSpeed  // src: LE_MAP (?GetWalkSpeed@Actor@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reads cached float at obj->+0xf8->+0x50->+0x18 if flag 0x1000 set; else calls vfunc 0x770 and caches result.
float Actor::GetCachedWalkSpeed() {
    SKD_FN(1406924f0);
    AIProcess* process = this->currentProcess;  // src: GUESS (high) (AIProcess* at Actor+0xF8)
    if (process) {
        CachedValues* processData = process->cachedValues;  // src: GUESS (medium) (cached walk speed holder)
        if (processData) {
            if (processData->flags & 0x1000u)  // cache-valid flag
                return processData->cachedWalkSpeed;
            float walkSpeed = this->GetWalkSpeed();  // src: GUESS (high) (vfunc slot 0xEE = 0x770)
            process = this->currentProcess;
            if (process) {
                processData = process->cachedValues;
                if (processData) {
                    processData->cachedWalkSpeed = walkSpeed;
                    CachedValues* refreshed = process->cachedValues;  // src: GUESS (low) (re-read of processData)
                    refreshed->flags |= 0x1000u;  // mark cache valid
                }
            }
            return walkSpeed;  // src: GUESS (low)
        }
    }
    return this->GetWalkSpeed();
}

// sub_140692b40  name: Actor::ModifyMoveModeForFollow  // src: FO4_PDB (order: between 1406921a0 and 140692c20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 215, here 211)
// sub_140692b40 -- update visibility/lod flags word (bit6 near / bit7 far) from two distance thresholds
unsigned Actor::ModifyMoveModeForFollow(Actor* refBase /* src: GUESS (low) */, unsigned flags /* src: GUESS (high) */, float dist /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(140692b40);
    float nearDist = AiFormulas_GetFollowRadiusWalk(dist);  // src: GUESS (low)
    float farDist = AiFormulas_GetFollowRadiusMatchSpeed(dist);  // src: GUESS (low)
    unsigned flags2 = ActorState_DoGetMoveMode(&static_cast<ActorState&>(*refBase));  // src: GUESS (low)
    if (nearDist * nearDist <= threshold) {
        // near: set bit7 (0x80), clear bit6, when the this can act and a near/far/special condition holds
        if ((char)this->Actor::CanRun() != 0 &&
            ((flags2 & 0x240) == 0x200 || farDist * farDist < threshold || ((void*)refBase == TESObjectREFR_pPlayerRefr && ((flags >> 10) & 1) != 0))) {
            flags = (flags & 0xffffffbfu) | 0x80;
        }
    } else {
        // far: set bit6 (0x40), clear bit7
        flags = (flags & 0xffffff7fu) | 0x40;
    }
    return flags;  // src: GUESS (low)
}

// sub_140693050  name: Actor::AdjustLookPitch  // src: GUESS (confidence: medium) (adds delta to angle.x, clamps by mount/state limits, applies via sub_1402f0d20, called from look and)
// Adds delta to the look pitch, clamps it by mount/state limits, applies it, then releases the mount ref.
void Actor::AdjustLookPitch(float delta /* src: GUESS (medium) */) {
    SKD_FN(140693050);
    Struct_140693050_mount* mount = 0;  // src: GUESS (medium)
    float maxLimit;  // src: GUESS (low)
    float minLimit;  // src: GUESS (low)
    float target;  // src: GUESS (medium)
    float clamped;  // src: GUESS (medium)
    unsigned flagBits;  // src: GUESS (medium)
    target = this->data.angle.x + delta;
    maxLimit = kFloat_1p570796;
    minLimit = kFloat_Neg1p570796;
    if (this->GetMountedBy(&mount) &&
        ((flagBits = this->actorState1.lifeState & 0x1c0000) == 0 || flagBits == 0x140000)) {
        unsigned bucket = (mount->stateFlags & 0xe0) - 0x60;  // src: GUESS (low)
        if (bucket <= 0x5f)
            maxLimit = fMountedMaxLookingDown * kFloat_0p01745329;
        minLimit = fHorseMaxUpwardPitch * kFloat_Neg0p01745329;
    } else {
        if (this->IsOnMount()) {
            maxLimit = fFlyingMountedMaxLookingDown;
            minLimit = fDragonMaxUpwardPitch * kFloat_Neg0p01745329;
            maxLimit = maxLimit * kFloat_0p01745329;
        } else {
            unsigned maskBits = this->actorState1.lifeState & 0x3c000;  // src: GUESS (low)
            if (maskBits != 0 && maskBits <= 0x10000)
                maxLimit = fSittingMaxLookingDown * kFloat_0p01745329;
        }
    }
    if (target < minLimit)
        clamped = minLimit;
    else if (target > maxLimit)
        clamped = maxLimit;
    else
        clamped = target;
    this->SetAngleOnReferenceX(clamped);
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) ||
        (mount != 0 && (char*)mount == ((char*)g_pPlayer) &&
         ((flagBits = this->actorState1.lifeState & 0x1c0000) == 0 || flagBits == 0x140000))) {
        AIProcess_SetPitch((char*)this->currentProcess, -this->data.angle.x);
    }
    Struct_140693050_mountRef* mountRef = (Struct_140693050_mountRef*)mount;  // src: GUESS (medium)
    if (mountRef) {
        NiRefObject* mountObj = (NiRefObject*)&mountRef->handleRefObject;  // src: GUESS (medium)
        unsigned prevCount = _InterlockedExchangeAdd((volatile long*)&mountRef->refCount, -1);  // src: GUESS (high)
        if (((prevCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)mountObj)->DeleteThis();
    }
}

// sub_140693940  name: Actor::UpdateLifeState  // src: GUESS (confidence: medium) (Calls SetLifeState with 0 or 7 based on a flag and a bitfield test; the rest is a conditional timer )
// sub_140693940: conditional state update on a1 (flags at +0xC8, +0x204), dispatching to sub_1402e6ab0/sub_140693200/sub_1406c5440/sub_1406c47f0.
void Actor::UpdateLifeState_140693940(char forceFlag /* src: GUESS (low) */) {
    SKD_FN(140693940);
    if (forceFlag) {
        TESObjectREFR_SetCurrentSceneActionComplete(this, 0);
        this->SetLifeState(7);
    } else if ((this->actorState1.lifeState & 0x1E00000) == 0xE00000) {
        this->SetLifeState(0);
        // Only adjust the timer-like value when the global check passes.
        if (!((unsigned int (*)(char* obj /* src: GUESS (low) */))TESDataHandler_GetClearingData)((char*)(*(long long*)&g_pTESDataHandler))) {
            float value = this->GetActorValueModifier(2, 0x18);  // src: GUESS (low)
            if (value < 0.0f)
                this->ApplyActorValueDelta(0x18, kFloat_1_copy10 - value);
        }
        this->boolFlags &= 0xffffffbfu;
    }
}

// sub_140693b20  name: Actor::GetHeadingTarget  // src: LE_MAP (?GetHeadingTarget@Actor@@QAE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140693b20: conditional lookup via a1+0xf8 with threshold check; stores result to *a2 and returns a2.
int* Actor::GetHeadingTarget(int* result /* src: GUESS (medium) */) {
    SKD_FN(140693b20);
    int handle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium)
    AIProcess* proc = this->currentProcess;  // src: GUESS (medium)
    if (proc) {
        char buf[16];  // src: GUESS (low)
        handle = *(int*)proc->GetHeadtrackTarget((unsigned*)buf);  // src: GUESS (low)
        if (!handle) {
            AIProcess* curProc = this->currentProcess;  // src: GUESS (medium)
            if (curProc) {
                if (curProc->GetPackageThatIsRunning() && (void*)this != g_pPlayer) {
                    int lookupHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
                    AIProcess* proc2 = this->currentProcess;  // src: GUESS (low)
                    if (proc2)
                        lookupHandle = proc2->currentPackage.target;
                    TESObjectREFR* outRef = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&lookupHandle, (char**)&outRef);
                    TESObjectREFR* ref = outRef;  // src: GUESS (medium)
                    if (ref) {
                        float threshold = ((int)this->race->data.raceSize == 3)  // src: GUESS (low)
                                              ? fAIMaxLargeCreatureHeadTrackDistance
                                              : fAIMaxHeadTrackDistance;
                        float distance = ref->GetDistanceSqFromReference(this, false, false);  // src: GUESS (low)
                        handle = (BSUntypedPointerHandle_16_10_hNull);
                        if (!(distance > threshold * threshold)) {
                            AIProcess* proc3 = this->currentProcess;  // src: GUESS (low)
                            if (proc3)
                                handle = proc3->currentPackage.target;
                        }
                    }
                    // release the reference once its refcount drops to zero
                    if (ref && (_InterlockedDecrement((volatile long*)&ref->_refCount) & 0x3FF) == 0)
                        (*(BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*ref))->DeleteThis(&static_cast<BSHandleRefObject&>(*ref));
                }
            }
        }
    }
    *result = handle;
    return result;
}

// sub_140696ff0  name: Actor::ResetFaceGenAnimationData  // src: GUESS (confidence: medium) (fetches faceGen data via virtual slot, forwards non-null result to BSFaceGenAnimationData::Reset wit)
long long Actor::ResetFaceGenAnimationData() {
    SKD_FN(140696ff0);
    BSFaceGenAnimationData* faceGenData = this->GetFaceGenAnimationData();  // src: GUESS (medium)
    if (faceGenData) {
        return faceGenData->Reset(kFloat_0p75, 0, 1, 0, 0);
    }
    return (long long)faceGenData;
}

// sub_1406990f0  name: Actor::WaitforPlayerAtJailMarker  // src: FO4_PDB (order: between 140696d20 and 140699230; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 328, here 309)
// sub_1406990f0: conditional handle lookup, model-object updates, and refcounted release.
void Actor::WaitforPlayerAtJailMarker(char* refHolder /* src: GUESS (medium) */, char on /* src: GUESS (medium) */) {
    SKD_FN(1406990f0);
    Actor* const self_ = this;
    if (refHolder) {
        RcRelease g;
        g.p = nullptr;
        int handleId /* src: GUESS (medium) */ = *(int*)TESObjectREFR_GetTeleport(refHolder);
        char* smartPtr /* src: GUESS (medium) */ = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handleId, &smartPtr);
        char* refPtr /* src: GUESS (medium) */ = smartPtr;
        g.p = refPtr;
        if (refPtr) {
            Opaque_1406990f0_refData* refData /* src: GUESS (low) */ = (Opaque_1406990f0_refData*)TESObjectREFR_GetTeleport(refPtr);
            if (refData) {
                long long param5 /* src: GUESS (low) */ = (long long)DoorTeleportData_GetTeleportCell((int*)refData);
                TESWorldSpace* param6 /* src: GUESS (low) */ = DoorTeleportData_GetTeleportWorldSpace((unsigned*)refData);
                Struct_1406990f0_boundData* boundData /* src: GUESS (low) */ = (Struct_1406990f0_boundData*)DoorTeleportData_GetTeleportRotation((char*)refData);
                Opaque_1406990f0_modelObj* modelObj /* src: GUESS (low) */ = (Opaque_1406990f0_modelObj*)DoorTeleportData_GetTeleportPosition((char*)refData);
                Actor_WarpTo(this, (long long)modelObj, boundData->rotationZ, 0.0f, param5, param6, 1);
                self_->MoveToSafePoint(false);
                unsigned* processData /* src: GUESS (low) */ = *(unsigned**)((long long)self_->currentProcess + 0x20);
                if (processData)
                    TESPackage_SetWaiting((char*)processData, on != 0);
            }
        }
    }
}

// sub_14069bb40  name: Actor::ClearProcessItems  // src: LE_MAP (?ClearProcessItems@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 8.1)
// sub_14069bb40: if self->+0xf8 is set, call sub_140720740 twice (flags 0, then 1), then tail-call sub_140720cd0.
bool Actor::ClearProcessItems() {
    SKD_FN(14069bb40);
    bool result;  // src: GUESS (low) (uninitialised fallthrough value in the decompiled path)
    if (this->currentProcess) {
        AIProcess_SetCurrentWeapon((long long)this->currentProcess, 0, 0, 0);
        AIProcess_SetCurrentWeapon((long long)this->currentProcess, 0, 1, 0);
        return AIProcess_SetCurrentAmmo(this->currentProcess, 0);
    }
    return result;
}

// sub_14069cad0  name: Actor::CalculateFactionFightReaction  // src: FO4_PDB (order: between 14069c190 and 14069d0d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1022, here 1052)
// sub_14069cad0 -- faction-based reaction of `self` toward `target` (0 neutral .. 1 friend .. 2 ally/same,
// 3 enemy): resolve the player-placeholder target, gather self's faction list (BSTSmallArray<TESFaction*,128>
// via sub_1401dc190 / sub_1401dc3e0); for the player, any faction flagged by sub_1403b4a90 (other than the
// crime faction when `flag`) or sub_140690eb0 means friend; otherwise rank the base relation against the
// thresholds (sub_1403a4ef0 2/4/6) and refine it pairwise over both faction lists (sub_1401f0370) until ally.
// EH unwind map: small-array dtor sub_14036d500.
int Actor::CalculateFactionFightReaction(char* target /* src: GUESS (medium) (reaction target) */, bool flag /* src: GUESS (low) (exclude crime faction) */) {
    SKD_FN(14069cad0);
    if (!target) return 0;
    if (target == ((char*)TESObjectREFR_pPlayerRefr)) {
        char* x = (char*)((PlayerCharacter*)g_pPlayer)->GetAssumedIdentity();  // src: GUESS (medium) (resolved player target)
        if (x) {
            if (x == (char*)this) return 2;
            target = x;
        }
    }
    if (!target) return 0;
    int res;  // src: GUESS (high) (reaction result 0..3)
    FactionArr mine;
    mine.fill((char*)this);
    if (target == ((char*)(*(PlayerCharacter**)&g_pPlayer)) &&
        (!bit(this->boolBits, 30) || bit(((PlayerCharacter*)g_pPlayer)->boolFlags, 15)) &&
        !((bool (*)(void*))AIProcess_GetEndAlarmOnActor)(((PlayerCharacter*)g_pPlayer)->currentProcess)) {
        TESFaction* crime = Actor_GetCrimeTrackingFaction(this);  // src: GUESS (medium) (crime faction)
        if ((!flag && crime && crime->GetPCAnEnemy()) || Actor_IsAngryWithPlayer(this)) {
            res = 1;
            goto done;
        }
        for (unsigned i = 0; i < mine.size; ++i) {  // src: GUESS (high) (loop index)
            if (((TESFaction*)mine.data()[i])->GetPCAnEnemy()) {
                if (!flag || mine.data()[i] != crime) {
                    res = 1;
                    goto done;
                }
            }
        }
    }
    {
        int rel = target == ((char*)(*(PlayerCharacter**)&g_pPlayer)) ? PlayerCharacter_GetRelationshipValue((PlayerCharacter*)g_pPlayer, this)  // src: GUESS (medium) (base relation)
                                                                      : BGSRelationship_GetRelationshipLevelValue(this->data.objectReference, ((Struct_14069cad0_target*)target)->baseForm);
        if (rel >= BGSRelationship_GetRelationshipValue(2)) {
            res = 2;
            goto done;
        }
        if (rel > BGSRelationship_GetRelationshipValue(4))
            res = 3;
        else
            res = rel < BGSRelationship_GetRelationshipValue(6) ? 1 : 0;
        FactionArr theirs;  // src: GUESS (medium) (target's faction list)
        theirs.fill(target);
        bool cont = true;  // src: GUESS (medium) (keep scanning until ally)
        for (It a = mine.begin(); cont && a != mine.end(); ++a.p) {  // src: GUESS (medium) (own faction cursor)
            for (It b = theirs.begin(); cont && b != theirs.end(); ++b.p) {  // src: GUESS (medium) (target faction cursor)
                if (*b.p) {
                    int r = TESReactionForm_GetFactionCombatRelation((char*)*a.p + 0x30, *b.p);  // src: GUESS (low) (pairwise relation)
                    int nr = res;  // src: GUESS (medium) (refined relation)
                    switch (res) {
                    case 0:
                        nr = r;
                        break;
                    case 1:
                        if (r) nr = r;
                        break;
                    case 3:
                        if (r == 2) nr = 2;
                        break;
                    }
                    res = nr;
                    cont = nr != 2;
                }
            }
        }
    }
done:
    return res;
}

// sub_14069cf00  name: Actor::ClearCachedFactionFightReaction  // src: FO4_PDB (order: between 14069c190 and 14069d0d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 306, here 457)
// sub_14069cf00 - invalidate a reference's path-finder caches. Resets every
// entry in the ref's own follower's node array (state=4, cost=-FLT_MAX), and when
// param_2 is set does the same for each active high-process actor (global list
// DAT_14219e570) and the player (DAT_143230778) via sub_1406ff530, then flushes
// the pathing worker (sub_1406f6f80). Lock-guarded iteration.
void Actor::ClearCachedFactionFightReaction(char updateActors /* src: GUESS (medium) */, long long ctx3 /* src: GUESS (low) */, long long ctx4 /* src: GUESS (low) */) {
    SKD_FN(14069cf00);
    AIProcess* procAddr = (AIProcess*)this->currentProcess;  // src: GUESS (medium)
    // bail if no process, or the process is flagged at +0x137
    if (procAddr == 0 || (*(char*)&procAddr->processLevel) != '\0')
        return;

    if ((*(long long*)&procAddr->high) != 0) {
        long long lockObj = sub_140704c30((long long)procAddr);  // src: GUESS (medium)
        BSReadWriteLock_LockForRead((unsigned*)lockObj);
        Struct_14069cf00_nodeArray* nodeArray = (Struct_14069cf00_nodeArray*)AIProcess_QKnowledgeArray((long long)procAddr);  // src: GUESS (medium)
        if (nodeArray->count != 0) {
            Struct_14069cf00_entry* entry = nodeArray->entries;  // src: GUESS (medium)
            long long entryEnd = (unsigned long long)&((Struct_14069cf00_entry_el*)entry)[(unsigned long long)nodeArray->count];  // src: GUESS (medium)
            for (; (long long)entry != entryEnd; ++entry) {
                Struct_14069cf00_node* node = entry->knowledge;  // src: GUESS (medium)
                node->reactionState = 4;
                node->cachedReaction = 0xff7fffff;
            }
        }
        if (lockObj != 0)
            BSReadWriteLock_UnlockForRead((void*)lockObj);
    }

    procAddr = (AIProcess*)(*(long long*)&ProcessLists_pInstance);
    if (updateActors != '\0') {
        unsigned long long index = 0;  // src: GUESS (medium)
        if (((ProcessLists*)ProcessLists_pInstance)->highActorHandles.size != 0) {
            unsigned nextIndex;  // src: GUESS (medium)
            do {
                unsigned handleBuf[4];  // src: GUESS (low)
                Struct_14069cf00_actorRef* smartPtr = 0;  // src: GUESS (medium)
                handleBuf[0] = ((unsigned*)(*(long long*)&procAddr->currentPackage.target))[index];
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handleBuf, (long long*)&smartPtr, ctx3, ctx4);
                Struct_14069cf00_actorRef* actorRef = smartPtr;  // src: GUESS (medium)
                Struct_14069cf00_node* pathCache;  // src: GUESS (medium)
                if (smartPtr != 0 && smartPtr->currentProcess != 0 &&
                    (pathCache = (Struct_14069cf00_node*)AIProcess_GetActorKnowledge(smartPtr->currentProcess, (long long)this), pathCache != 0)) {
                    pathCache->reactionState = 4;
                    pathCache->cachedReaction = 0xff7fffff;
                    AIProcess_ForceDetectionUpdate(actorRef->currentProcess);
                }
                if (actorRef != 0) {
                    int refCountBefore = _InterlockedExchangeAdd((long*)&actorRef->refCount[0], -1);  // src: GUESS (medium)
                    if (((unsigned)(refCountBefore - 1) & 0x3ff) == 0)
                        ((VF)(*(const NiRefObject_vtbl**)((long long)&actorRef->handleRefObject))->DeleteThis)((long long)&actorRef->handleRefObject);
                }
                nextIndex = (int)index + 1;
                index = nextIndex;
            } while (nextIndex < (*(unsigned int*)&procAddr->currentPackage.modifiedInterruptFlag));
        }
        procAddr = (AIProcess*)(*(long long*)&g_pPlayer);
        Struct_14069cf00_node* playerCache;  // src: GUESS (medium)
        if (*(long long*)&((Actor*)g_pPlayer)->currentProcess != 0 &&
            (playerCache = (Struct_14069cf00_node*)AIProcess_GetActorKnowledge(*(long long*)&((Actor*)g_pPlayer)->currentProcess, (long long)this), playerCache != 0)) {
            playerCache->reactionState = 4;
            playerCache->cachedReaction = 0xff7fffff;
            AIProcess_ForceDetectionUpdate((*(long long*)&procAddr->equippedObjects[1]));
        }
    }
    AIProcess_ForceDetectionUpdate((long long)this->currentProcess);
}

// sub_14069dab0  name: Actor::CalculateCrimeGold  // src: FO4_PDB (Actor::CalculateCrimeGold, Diaphora partial match (Local affinity, ratio 0.810), agrees with candidate rank 1)
// sub_14069dab0 -- stat selector: 0 = scaled by float (min 1 if nonzero scale), 1..6 = ushort fields of the stats block
// body: MUDCRAB (unmapped/support/Actor_69dab0.cpp)
unsigned Actor::CalculateCrimeGold(int sel /* src: GUESS (medium) */, TESFaction* statsBlock /* src: GUESS (medium) */, unsigned baseValue /* src: GUESS (medium) */) {
    SKD_FN(14069dab0);
    // Take the object's own crime faction when no stats block is passed in.
    TESFaction* pCrimeFaction = statsBlock;
    if (!pCrimeFaction) pCrimeFaction = Actor_GetCrimeTrackingFaction(this);
    unsigned usGold = 0;  // src: GUESS (medium)
    if (pCrimeFaction) {
        const auto& values = pCrimeFaction->crimeData.crimevalues;
        switch (sel) {
        case 0: {
            const float fMult = values.stealCrimeGoldMult;
            const float fGold = (float)baseValue * fMult;  // src: GUESS (medium)
            if (fGold < kFloat_1_copy10 && fMult != 0.0f) {
                usGold = 1;
            } else {
                usGold = (int)fGold;
            }
            break;
        }
        case 1: usGold = values.pickpocketCrimeGold; break;
        case 3: usGold = values.assaultCrimeGold; break;
        case 4: usGold = values.murderCrimeGold; break;
        case 2: usGold = values.trespassCrimeGold; break;
        case 5: usGold = values.escapeCrimeGold; break;
        case 6: usGold = values.werewolfCrimeGold; break;
        }
    }
    return usGold;
}

// sub_14069dc40  name: Actor::HasFactionThatCaresAboutCrime  // src: LE_MAP (?HasFactionThatCaresAboutCrime@Actor@@QAE_NPAVTESFaction@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14069dc40 -- bool: if !(self->+0x206 & 1): r = sub_140171100(self+0x70); t = r? r->+0x28 : 0; if(!t && r && r->+0x30) return 0;
// t = t ? t : (self->+0x40 ? self->+0x40->+0x230 : 0); if t: return t==x ? 1 : sub_1403b4ca0(t,x).
bool Actor::HasFactionThatCaresAboutCrime(TESForm* other /* src: GUESS (low) */) {
    SKD_FN(14069dc40);
    // flag bit 0 at +0x206 excludes the owner lookup entirely
    if ((((Struct_14069dc40_this*)this)->crimeFlags & 1) == 0) {
        Struct_14069dc40_extraEntry* extraEntry = (Struct_14069dc40_extraEntry*)((char* (*)(void* p))ExtraDataList_GetFactionChangesExtra)(&this->extraList);  // src: GUESS (low)
        char* target = nullptr;  // src: GUESS (medium)
        if (extraEntry != nullptr) {
            target = (char*)extraEntry->faction;
            if (target == nullptr && extraEntry->hasOverride != 0) return false;
        }
        if (target == nullptr) {
            Struct_14069dc40_objRef* objRef = (Struct_14069dc40_objRef*)this->data.objectReference;  // src: GUESS (medium)
            if (objRef != nullptr) target = objRef->crimeFaction;
        }
        if (target != nullptr) {
            if (target == (char*)other) return true;
            return TESFaction_IsFactionInCrimeGroup(target, other);
        }
    }
    return false;
}

// sub_14069e1e0  name: Actor::CreateBlood  // src: FO4_PDB (order: between 14069df00 and 14069f990; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 5131, here 4844)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069e1e0: Actor hit impact -- impact decal on the hit body parts, impact sound/effect, and a raycast
// blood splatter decal on the ground behind the hit point. Reconstructed from the retail asm (alloc tag 0x68).
void Actor::CreateBlood(long long a2, Struct_14069e1e0* hitData /* src: GUESS (medium) */) {
    SKD_FN(14069e1e0);
    (void)a2;
    TagScope_14069e1e0 tag(0x68);

    float hitX = hitData->unk00;
    float hitY = hitData->unk04;
    float hitZ = hitData->unk08;

    unsigned handle1 = hitData->unk18;
    char* ref1 = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle1, &ref1);

    if (bDisableAllGore_General || this->IsChild() || this->criticalStage != 0 ||
        (this->race->data.flags & 0x6000) == 0x6000 ||
        (((Struct_14069e1e0_objectReference*)this->data.objectReference)->baseFlags & 1) != 0) {
        ReleaseRef(ref1);
        return;
    }

    if ((char*)this == ((char*)TESObjectREFR_pPlayerRefr)) {
        int val = CombatFormulas_GetScreenSplatterCount(hitData->unk50);
        if (val > 0)
            ScreenSplatter_Activate(g_ScreenSplatter_Init_pScreenSplatter, val, 0.0f);
    }

    NiAVObject* cam = (NiAVObject*)Main_WorldRootCamera();
    float dz = hitZ - cam->world.translate.z;
    float dy = hitY - cam->world.translate.y;
    float dx = hitX - cam->world.translate.x;
    float threshold = appTimer_2;
    unsigned flags = 0;

    AIProcess* proc = this->currentProcess;
    if (proc && proc->processLevel == 0 && threshold >= fHitEffectThresholdMod_Combat) {
        bhkCharacterController* high = AIProcess_GetCharController(proc);
        int fast = 0;
        if (high && high->lodDistance > CELL_WIDTH_FLOAT * kFloat_0p33)
            fast = 1;
        if (threshold >= fHitEffectThresholdSevere_Combat)
            flags = 8;
        if (this->IsDead(false) && fast)
            flags |= 4;
        if (flags && fast)
            flags |= 3;
    }

    unsigned div = (flags >> 2) + 1;
    float maxDist = fGunParticleCameraDistance / (float)div;
    if ((div & 0xC) != 0 && !this->Is3rdPersonVisible())
        maxDist = 0.0f;

    if ((this->race->data.flags >> 7) & 1) {
        ReleaseRef(ref1);
        return;
    }

    if (Main_iSceneIsComplex != 0) {
        if (((Struct_14069e1e0_DAT_143254a78*)pCombatManager)->combatCount <= iMaxHiPerfCombatCount_Combat || (char*)this == ((char*)TESObjectREFR_pPlayerRefr) || !ref1 ||
            ref1 == ((char*)TESObjectREFR_pPlayerRefr)) {
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
            if (dist > maxDist) {
                float pt[3] = {hitX, hitY, hitZ};
                if (PointInFrustum(pt, Main_WorldRootCamera(), kFloat_32)) {
                    ReleaseRef(ref1);
                    return;
                }
            }
        }
    }

    // floor((u32 random) * 2^-30) -> sub-texture index 0..3
    int subtexIdx;
    {
        unsigned randomBits = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
        __m128 f = _mm_mul_ss(_mm_cvtsi64_ss(_mm_setzero_ps(), randomBits), _mm_set_ss(kFloat_9p313226em10));
        int i = _mm_cvttss_si32(f);
        if (i != (int)0x80000000) {
            if (_mm_ucomineq_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(i)), f)) {
                i -= _mm_movemask_ps(_mm_unpacklo_ps(f, f)) & 1;
                f = _mm_cvtepi32_ps(_mm_cvtsi32_si128(i));
            }
        }
        subtexIdx = _mm_cvttss_si32(f);
    }

    BGSMaterialType* matKey = this->race->bloodImpactMaterial;
    unsigned handle2 = hitData->unk18;
    Actor* ref2 = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle2, (char**)&ref2);

    BGSImpactData* impact = nullptr;
    char* texSet = nullptr;
    if (ref2) {
        TESObjectWEAP* src = ref2->GetCurrentWeapon(0);
        BGSImpactDataSet* set;
        if (src) {
            set = src->impactDataSet;
        } else {
            TESRace* base = ref2->race;
            set = (BGSImpactDataSet*)(base ? (char*)base->impactDataSet : nullptr);
        }
        if (set) {
            impact = set->GetImpactData(matKey);
            texSet = impact ? (char*)impact->decalTextureSet : nullptr;
        }
    }

    Struct_14069e1e0_root* root = (Struct_14069e1e0_root*)(char*)this->Get3D2();

    float norm[3] = {0.0f, 0.0f, 0.0f};
    unsigned rx = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
    unsigned ry = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
    unsigned rz = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
    float kRnd = *(const float*)&kRndScaleBits;
    float nz = ((float)rz * kRnd - kFloat_0p3) + (hitData->unk14 + hitData->unk14);
    float ny = ((float)ry * kRnd - kFloat_0p3) + (hitData->unk10 + hitData->unk10);
    float nx = ((float)rx * kRnd - kFloat_0p3) + (hitData->unk0C + hitData->unk0C);
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(ny * ny + nx * nx + nz * nz)));
    float one = kFloat_1_copy10;
    if (len > kFloat_1em6_copy2) {
        float inv = one / len;
        nx *= inv;
        ny *= inv;
        nz *= inv;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }
    norm[2] = nz;
    norm[1] = ny;
    norm[0] = nx;
    float hit[3] = {hitX, hitY, hitZ};

    float negN[3] = {NegF(nx), NegF(ny), NegF(nz)};
    M3 rot;
    BSUtilities_GetRotationZToVectorTranspose(negN, rot.m);

    {
        unsigned ra = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
        float ang = (float)ra * kFloat_1p462918em9;
        __m128 sc = ((__m128(*)(float x, float unused1, float unused2))sincosf_a8050)(ang, ang, 0.0f);
        float s = _mm_cvtss_f32(sc);
        float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        M3 zRotation;
        zRotation.m[0] = c;
        zRotation.m[1] = s;
        zRotation.m[2] = 0.0f;
        zRotation.m[3] = NegF(s);
        zRotation.m[4] = c;
        memcpy(&zRotation.m[5], kVec4_0_0_0_1, 16);
        M3 tmp;
        float* r = NiMatrix3_times(rot.m, tmp.m, zRotation.m);
        memcpy(rot.m, r, sizeof(rot.m));
    }

    if (!impact && !texSet) {
        int k = hitData->unk84;
        BGSMaterialType* alt = k ? BGSMaterialType::GetMaterialType(k) : nullptr;
        impact = ((BGSImpactDataSet*)BGSImpactDataSet_pDefaultImpactDataSet)->GetImpactData((BGSMaterialType*)(alt ? (long long)alt : ((long long)matKey)));
        texSet = impact ? (char*)impact->decalTextureSet : nullptr;
    }

    bool didDecal = false;
    float hk = kFloat_0p0142875;

    if (root && texSet) {
        didDecal = true;
        float sz = BSRandom_Float(impact->dData.data.decalMinWidth, impact->dData.data.decalMaxWidth);
        Struct_14105df40* shape = (Struct_14105df40*)DecalCaster_GetInstance(sz, 1);
        SetDecalSprayCollisionMask(shape, 1);
        TESObjectCELL* cell = this->parentCell;
        bhkWorld* world = (bhkWorld*)(cell ? (char*)cell->GetbhkWorld() : nullptr);
        if (world) {
            BodyCollector col;
            col.vtbl = vtbl_141867f78;
            col.data = col.storage;
            col.capFlags = 0x80000010;
            col.size = 0;
            col.early = 0;
            DecalCaster_GetPenetrations((char*)shape, world, hit, &col.vtbl);
            s64 colCount = col.size;
            if (colCount != 0) {
                Decal d;
                DECAL_CREATION_DATA_ctor(d.b);
                ((Struct_14069e1e0_d_b*)d.b)->posX = hit[0];
                ((Struct_14069e1e0_d_b*)d.b)->posY = hit[1];
                ((Struct_14069e1e0_d_b*)d.b)->posZ = hit[2];
                ((Struct_14069e1e0_d_b*)d.b)->normalX = norm[0];
                ((Struct_14069e1e0_d_b*)d.b)->normalY = norm[1];
                ((Struct_14069e1e0_d_b*)d.b)->normalZ = norm[2];
                ((Struct_14069e1e0_d_b*)d.b)->decalWidth = sz;
                ((Struct_14069e1e0_d_b*)d.b)->decalHeight = sz;
                char* oldNode = ((Struct_14069e1e0_d_b*)d.b)->targetNode;
                if (oldNode != (char*)root) {
                    _InterlockedIncrement((volatile long*)&root->refCount);
                    ((Struct_14069e1e0_d_b*)d.b)->targetNode = (char*)root;
                    ReleaseNi(oldNode);
                }
                ((Struct_14069e1e0_d_b*)d.b)->unk48 = 0xFFFFFFFF;
                memcpy(((Struct_14069e1e0_d_b*)d.b)->rotation, rot.m, 0x24);
                ((Struct_14069e1e0_d_b*)d.b)->subtexIndex =
                    (impact->dData.data.flags & 8) ? (unsigned char)0xFF : (unsigned char)subtexIdx;
                ((Struct_14069e1e0_d_b*)d.b)->textureSet = texSet;

                for (long long i = 0; i < colCount; ++i) {
                    Struct_14069e1e0_body* body = (Struct_14069e1e0_body*)((Struct_14069e1e0_col_data_el*)col.data)[i].cdBody;
                    if (!body)
                        continue;
                    char* node = bhkUtilFunctions_GetNiAVObject((char*)body);
                    Struct_14069e1e0_owner* owner = (Struct_14069e1e0_owner*)TESObjectREFR_FindReferenceFor3D(node);
                    if (owner)
                        _InterlockedIncrement((volatile long*)&owner->refCount);
                    if ((unsigned char)(body->collisionFilter & 0x7F) == 0x1E) {
                        float r = sub_14105df40(shape);
                        __m128 sph = _mm_set_ps(r * hk, hit[2] * hk, hit[1] * hk, hit[0] * hk);
                        bhkRefObject* skel = AnimationUtils_GetClosestBody(node, &sph, 0);
                        if (skel && skel->referencedObject) {
                            u64 out;
                            unsigned long long* e = hkpWorldObject_GetProperty_47d80(&out, (char*)skel->referencedObject, 2);
                            if (*e)
                                node = ((Struct_14069e1e0_e_b*)(*e))->propertyNode;
                        }
                    }
                    if (owner && (char*)owner == (char*)this) {
                        unsigned limb = 0xFFFFFFFF;
                        if (node && this->currentProcess) {
                            char* aroot = (char*)this->Get3D2();
                            while (node != aroot) {
                                unsigned j = 0;
                                for (; j < 6; ++j) {
                                    if ((char*)AIProcess_GetDamageNode(this->currentProcess, j) == node)
                                        break;
                                }
                                if (j < 6) {
                                    limb = j;
                                    break;
                                }
                                node = ((Struct_14069e1e0_node*)node)->parent;
                                if (!node)
                                    break;
                            }
                        }
                        ((Struct_14069e1e0_d_b*)d.b)->limbMask |= 1u << ((limb + 1) & 0x1F);
                    }
                    ReleaseRef((char*)owner);
                }

                ((Struct_14069e1e0_d_b*)d.b)->limbMask &= ~1u;
                TESObjectCELL_AddDecal(this->parentCell, d.b, ref1 && ref1 == ((char*)TESObjectREFR_pPlayerRefr));
                ReleaseNi(((Struct_14069e1e0_d_b*)d.b)->targetNode);
            }
            col.vtbl = vtbl_141867f78;
            col.size = 0;
            if (col.capFlags >= 0)
                ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree((void*)col.data, (unsigned)(col.capFlags & 0x3FFFFFFF) << 5);
        }
    }

    bool hasSound = false;
    if (impact) {
        char* fo = (char*)&static_cast<TESModel&>(*impact);
        if (((TESModel*)fo)->GetModel() &&
            *((TESModel*)fo)->GetModel() != 0)
            hasSound = true;
    }

    if (hasSound) {
        NiAVObject* extra = nullptr;
        unsigned handle3 = hitData->unk20;
        TESObjectREFR* ref3 = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle3, (char**)&ref3);
        if (ref3) {
            Projectile* sub = ref3->AsProjectile();
            if (sub) {
                Struct_1407f1040* found = sub->GetImpactData(this);
                if (found && found->unk20) {
                    Struct_14069e1e0_holder* holder = ((Struct_14069e1e0_unk20*)found->unk20)->world;
                    if (holder && holder->worldWrapper)
                        bhkWorld_LockForRead((char*)holder->worldWrapper);
                    extra = TESHavokUtilities_FindCollidableObject((char*)((Struct_14069e1e0_unk20*)found->unk20)->collidable);
                    if (holder && holder->worldWrapper)
                        bhkWorld_UnlockForRead((char*)holder->worldWrapper);
                }
            }
        }
        TESObjectCELL* cell = this->parentCell;
        char* fo = (char*)&static_cast<TESModel&>(*impact);
        void* name = (void*)((TESModel*)fo)->GetModel();
        BSTempEffectParticle_Spawn_ae870(cell, one, name, norm, hit, one, 7, extra);
        ReleaseRef((char*)ref3);
    } else if (!didDecal) {
        ReleaseRef((char*)ref2);
        ReleaseRef(ref1);
        return;
    }

    BGSBodyPartData* race = nullptr;
    if (BGSBodyPartData_pPlayerBodyPartData && (char*)this == ((char*)TESObjectREFR_pPlayerRefr))
        race = (BGSBodyPartData*)(*(char**)&BGSBodyPartData_pPlayerBodyPartData);
    if (!race) {
        TESRace* npc = this->race;
        if (npc)
            race = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)npc);
        if (!race)
            race = (BGSBodyPartData*)(*(char**)&BGSBodyPartData_pDefaultBodyPartData);
    }
    BGSImpactDataSet* bloodSet = nullptr;
    if (race) {
        Struct_14067f1d0* bp = (Struct_14067f1d0*)race->GetBodyPart(hitData->unk8C);
        if (bp)
            bloodSet = (BGSImpactDataSet*)*(char**)&bp->unkD8;
    }

    if (bloodSet) {
        BGSImpactData* blood = bloodSet->GetImpactData(matKey);
        if (blood) {
            char* bloodTex = (char*)blood->decalTextureSet;
            unsigned rc = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
            if ((float)rc * kFloat_2p328306em10 < fCombatEnvironmentBloodChance) {
                char* rayShape = DecalCaster_GetInstance(kFloat_32, 1);
                SetDecalSprayCollisionMask(rayShape, 0);
                TESObjectCELL* cell = this->parentCell;
                char* world = cell ? (char*)cell->GetbhkWorld() : nullptr;
                if (world) {
                    float dir[3] = {norm[0], norm[1], norm[2] - kFloat_0p5_copy3};
                    NiPoint3_Unitize(dir);
                    float rl = kFloat_512;
                    float endZ = dir[2] * rl + hit[2];
                    float endY = dir[1] * rl + hit[1];
                    float endX = dir[0] * rl + hit[0];

                    RayCast rcd;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unk20 = 0;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->hitFraction = 0x3F800000;
                    *(unsigned long long*)&((Struct_14069e1e0_rcd_b*)rcd.b)->shapeKeys[0] = 0xFFFFFFFFFFFFFFFFull;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unk70 = 0;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unk50 = 0xFFFFFFFF;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unk80 = 0;
                    _mm_store_ps((float*)((Struct_14069e1e0_rcd_b*)rcd.b)->unkA0, _mm_setzero_ps());
                    _mm_store_ps((float*)&((Struct_14069e1e0_rcd_b*)rcd.b)->unkB0, _mm_setzero_ps());
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unkC0 = 0;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->filterInfo = 0x2B;
                    _mm_store_ps((float*)((Struct_14069e1e0_rcd_b*)rcd.b)->rayStart, _mm_set_ps(0.0f, hit[2] * hk, hit[1] * hk, hit[0] * hk));
                    _mm_store_ps((float*)((Struct_14069e1e0_rcd_b*)rcd.b)->unk90, _mm_loadu_ps((const float*)kVec4_Zero_copy2));
                    _mm_store_ps((float*)((Struct_14069e1e0_rcd_b*)rcd.b)->rayEnd, _mm_set_ps(0.0f, endZ * hk, endY * hk, endX * hk));

                    HitCollector hc;
                    hkpAllRayHitTempCollector_ctor(&hc);
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->hitCollector = &hc;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unkB0 = nullptr;
                    ((Struct_14069e1e0_rcd_b*)rcd.b)->unkA8 = nullptr;
                    ((bhkWorld*)world)->PickObject((void*)rcd.b);

                    bool placed = false;
                    s64 nh = hc.size;
                    for (long long i = 0; i < nh; ++i) {
                        char* e = (char*)&((Struct_14069e1e0_hc_data_el*)hc.data)[i];
                        Struct_14069e1e0_body* body = (Struct_14069e1e0_body*)((Struct_14069e1e0_e*)e)->rootCollidable;
                        if (body) {
                            float fr = ((Struct_14069e1e0_e*)e)->hitFraction;
                            float sp[3];
                            sp[2] = hit[2] + fr * (endZ - hit[2]);
                            sp[1] = hit[1] + fr * (endY - hit[1]);
                            sp[0] = (endX - hit[0]) * fr + hit[0];
                            __m128 hn = _mm_loadu_ps((const float*)e);
                            float hnx = _mm_cvtss_f32(_mm_shuffle_ps(hn, hn, 0x00));
                            float hny = _mm_cvtss_f32(_mm_shuffle_ps(hn, hn, 0x55));
                            float hnz = _mm_cvtss_f32(_mm_shuffle_ps(hn, hn, 0xAA));

                            unsigned layer = body->collisionFilter >> 16;
                            char* node;
                            if (layer == 1) {
                                NiAVObject* land = TES_GetLandGeometry(((char*)g_tes), sp);
                                node = (land && land->parent) ? (char*)land->parent : ((char*)land);
                            } else {
                                node = bhkUtilFunctions_GetNiAVObject((char*)body);
                            }
                            TESObjectREFR* href = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(node);
                            if (href)
                                _InterlockedIncrement((volatile long*)&href->_refCount);

                            if (layer == 1 || (href && BGSDecalManager::IsValidDecalImpact(href))) {
                                float pc[3] = {sp[0], sp[1], sp[2]};
                                TESObjectCELL* tcell = ((TES*)(*(char**)&g_tes))->GetCellForPoint(pc);
                                float bsz = BSRandom_Float(blood->dData.data.decalMinWidth, blood->dData.data.decalMaxWidth);
                                Decal d;
                                DECAL_CREATION_DATA_ctor(d.b);
                                ((Struct_14069e1e0_d_b*)d.b)->posX = sp[0];
                                ((Struct_14069e1e0_d_b*)d.b)->posY = sp[1];
                                ((Struct_14069e1e0_d_b*)d.b)->posZ = sp[2];
                                ((Struct_14069e1e0_d_b*)d.b)->normalX = hnx;
                                ((Struct_14069e1e0_d_b*)d.b)->normalY = hny;
                                ((Struct_14069e1e0_d_b*)d.b)->normalZ = hnz;
                                ((Struct_14069e1e0_d_b*)d.b)->decalWidth = bsz;
                                ((Struct_14069e1e0_d_b*)d.b)->decalHeight = bsz;
                                ((Struct_14069e1e0_d_b*)d.b)->depth = 0x42400000;  // 48.0f
                                memcpy(((Struct_14069e1e0_d_b*)d.b)->rotation, rot.m, 0x24);
                                ((Struct_14069e1e0_d_b*)d.b)->subtexIndex =
                                    (blood->dData.data.flags & 8) ? (unsigned char)0xFF : (unsigned char)subtexIdx;
                                SetNode(d, node);
                                ((Struct_14069e1e0_d_b*)d.b)->textureSet = bloodTex;
                                unsigned char bf = blood->dData.data.flags;
                                ((Struct_14069e1e0_d_b*)d.b)->unkB7 = bf & 1;
                                ((Struct_14069e1e0_d_b*)d.b)->parallaxScale = blood->dData.data.parallaxScale;
                                ((Struct_14069e1e0_d_b*)d.b)->parallaxPasses = blood->dData.data.parallaxPasses;
                                ((Struct_14069e1e0_d_b*)d.b)->unkB8 = (bf >> 2) & 1;
                                ((Struct_14069e1e0_d_b*)d.b)->unkB9 = (bf >> 1) & 1;
                                ((Struct_14069e1e0_d_b*)d.b)->shininess = blood->dData.data.shininess;
                                ((Struct_14069e1e0_d_b*)d.b)->angleThreshold = blood->data.angleThreshold;
                                ((Struct_14069e1e0_d_b*)d.b)->placementRadius = blood->data.placementRadius;
                                unsigned rgb = *(unsigned int*)&blood->dData.data.color.red;
                                float k = kFloat_0p003921569;
                                ((Struct_14069e1e0_d_b*)d.b)->colorRed = (float)(int)(unsigned char)rgb * k;
                                ((Struct_14069e1e0_d_b*)d.b)->colorGreen = (float)(int)(unsigned char)(rgb >> 8) * k;
                                ((Struct_14069e1e0_d_b*)d.b)->colorBlue = (float)(int)(unsigned char)(rgb >> 16) * k;
                                TESObjectCELL_AddDecal(tcell, d.b, false);
                                placed = true;
                                ReleaseNi(((Struct_14069e1e0_d_b*)d.b)->targetNode);
                            }
                            ReleaseRef((char*)href);
                        }
                        if (placed)
                            break;
                    }

                    hc.vtbl = vtbl_1417fde48;
                    hc.size = 0;
                    if (hc.capFlags >= 0)
                        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree((void*)hc.data, ((unsigned)(hc.capFlags & 0x3FFFFFFF) * 3) << 5);
                }
            }
        }
    }

    ReleaseRef((char*)ref2);
    ReleaseRef(ref1);
}

// sub_14069f4e0  name: Actor::CreateBloodOnWeapon  // src: FO4_PDB (order: between 14069df00 and 14069f990; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 611, here 712)
// sub_14069f4e0 -- after a voice/anim event, scales a body-part node when the actor 3D has the matching entry.
// Holds a refcounted handle (refcount at +0, 0x2778-byte object) across the lookups.
void Actor::CreateBloodOnWeapon(float scale /* src: GUESS (low) */, Struct_14069f4e0* eventData /* src: GUESS (low) */, Actor* other /* src: GUESS (low) */) {
    SKD_FN(14069f4e0);
    if ((bDisableAllGore_General)) return;
    unsigned char useSecondSlot = (eventData->unk80 >> 17) & 1;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!other) return;
    TESRace* race = other->race;  // src: GUESS (medium)
    if (!race) return;
    if ((race->data.flags >> 25) & 1) return;
    if (!process) return;
    if (sub_1407216e0(process)) return;
    if ((eventData->unk80 >> 14) & 1) return;
    Struct_14069f4e0_weaponForm* weaponForm = (Struct_14069f4e0_weaponForm*)(this->currentProcess->GetCurrentWeapon(useSecondSlot) ? *(char**)this->currentProcess->GetCurrentWeapon(useSecondSlot) : 0);  // src: GUESS (low)
    if (!weaponForm) return;
    if ((unsigned char)(weaponForm->weaponType - 7) <= 2) return;
    volatile long** bipedHandle;  // src: GUESS (low)
    if (((char*)this) == TESObjectREFR_pPlayerRefr)
        bipedHandle = (volatile long**)((PlayerCharacter*)g_pPlayer)->GetBiped1(false);
    else
        bipedHandle = (volatile long**)this->GetBiped2();
    Ref bipedRef(*bipedHandle);  // src: GUESS (medium)
    Struct_14069f4e0_strings* strings = (Struct_14069f4e0_strings*)((NiObjectNET * (*)(void* p)) FixedStrings_GetSingleton)(bipedHandle);  // src: GUESS (medium)
    char* partKey = *(char**)WeaponUtils_GetWeaponHandBoneName(*(char*)&weaponForm->weaponType, useSecondSlot);  // src: GUESS (low)
    char* expectedPart = strings->expectedPart;  // src: GUESS (low)
    NiNode* partNode;  // src: GUESS (low)
    if (partKey == expectedPart)
        partNode = AIProcess_GetShieldBone(process, &bipedRef.p);
    else
        partNode = AIProcess_GetWeaponBone_21400(process, &bipedRef.p);
    if (partNode && partNode->children.freeIdx) {
        BSFadeNode* bodyNode = (BSFadeNode*)(*(void**)partNode->children.data);  // src: GUESS (low)
        float minScale = fMinBloodDamage_Combat > 1.0f ? fMinBloodDamage_Combat : 1.0f;  // src: GUESS (medium)
        if (bodyNode && scale > minScale) {
            BSTempEffectWeaponBlood* scaleTarget = BSTempEffectWeaponBlood_GetEffectForWeapon(bodyNode);  // src: GUESS (low)
            float randScale = BSRandom_Float(0.1f, 0.4f);  // src: GUESS (medium)
            BSTempEffectWeaponBlood_AddBlood(scaleTarget, randScale);
            if (((char*)this) == TESObjectREFR_pPlayerRefr) {
                volatile long** handle2 = (volatile long**)((void* (*)(char*, int))(*(const PlayerCharacter_vtbl**)g_pPlayer)->GetBiped1)(((char*)g_pPlayer), 1);  // src: GUESS (low)
                volatile long* newRef = *handle2;  // src: GUESS (low)
                volatile long* oldRef = bipedRef.p;  // src: GUESS (low)
                if (newRef != oldRef) {
                    if (newRef) _InterlockedIncrement(newRef);
                    bipedRef.p = newRef;
                    bipedRef.release(oldRef);
                }
                NiNode* partNode2;  // src: GUESS (low)
                if (partKey == expectedPart)
                    partNode2 = AIProcess_GetShieldBone(process, &bipedRef.p);
                else
                    partNode2 = AIProcess_GetWeaponBone_21400(process, &bipedRef.p);
                if (partNode2 && partNode2->children.freeIdx) {
                    BSFadeNode* bodyNode2 = (BSFadeNode*)(*(void**)partNode2->children.data);  // src: GUESS (low)
                    if (bodyNode2) {
                        BSTempEffectWeaponBlood* scaleTarget2 = BSTempEffectWeaponBlood_GetEffectForWeapon(bodyNode2);  // src: GUESS (low)
                        BSTempEffectWeaponBlood_AddBlood(scaleTarget2, randScale);
                    }
                }
            }
        }
    }
}

// sub_14069ff80  name: Actor::IsFollowing  // src: FO4_PDB (?IsFollowing@Actor@@QEAA_NPEAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069ff80 - test whether handle param_2 is the reference's current path
// target. When the active package kind (sub_1406e9a80 +0x24 is 1 or 7) it compares
// param_2 against the follower's "linked" target (sub_1406e9700); otherwise/else
// against the "goal" target (sub_1406e9720). Resolves each handle to a NiPointer
// and releases it. Returns the match.
char Actor::IsFollowing(Actor* handle /* src: GUESS (medium) */) {
    SKD_FN(14069ff80);
    char linkedChecked = 0;  // src: GUESS (low) set once the linked-target branch ran
    int linkTargetOut = 0;
    struct alignas(8) v17_frame {  // frame_fix: retail frame object goalTargetOut (goalTargetOut), class 20
        char v17;  // 00
        unsigned char _pad_1[0x7];
    } v17_ff;
    typedef char v17_ff_t;
    v17_ff_t& goalTargetOut = v17_ff.v17;
    unsigned long long linkedPtr;  // src: GUESS (low)
    u64 heldPtr = 0;  // src: GUESS (low)
    char matchFound;  // src: GUESS (low)
    AIProcess* process = (AIProcess*)(*(long long*)&this->currentProcess);  // src: GUESS (medium)
    if (!process)
        return 0;
    TESPackage* activePackage = process->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (activePackage && (activePackage->packData.packType == 1 || activePackage->packData.packType == 7)) {
        long long linkedHandle = ((long long (*)(long long, void*))AIProcess_GetTarget)((long long)this->currentProcess, &linkTargetOut);  // src: GUESS (medium)
        linkedPtr = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)linkedHandle, (char**)&linkedPtr);
        linkedChecked = 1;
        heldPtr = linkedPtr;
        if ((long long)linkedPtr == (long long)handle) {
            matchFound = 1;
            goto L9;
        }
    }
    matchFound = 0;
L9:
    if (linkedChecked && heldPtr)
        niRelease(heldPtr);
    if (matchFound)
        return 1;
    {
        long long goalHandle = AIProcess_GetFollowTarget((long long)this->currentProcess, &goalTargetOut);  // src: GUESS (medium)
        unsigned long long goalPtr = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)goalHandle, (char**)&goalPtr);
        char matches = (long long)goalPtr == (long long)handle;  // src: GUESS (medium)
        if (goalPtr)
            niRelease(goalPtr);
        return matches;  // src: GUESS (low)
    }
}

// sub_1406a0ee0  name: Actor::SetLastSeenTime  // src: FO4_PDB (?SetLastSeenTime@Actor@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void Actor::TryUpdateActorLastSeenTime() {
    SKD_FN(1406a0ee0);
    this->lastSeenTime = Calendar_GetHoursPassed((Struct_140645ef0*)(*(void**)&Calendar_pInstance));
    if (TESObjectREFR_GetLocationRefType(this)) {
        unsigned seenTime = this->lastSeenTime;  // src: GUESS (medium)
        // GetEncounterZone result; a flag byte at +0x32 marks the zone as never-seen
        BGSEncounterZone* encounterZone = this->GetEncounterZone();  // src: GUESS (medium)
        if (encounterZone && (encounterZone->data.flags & 1)) seenTime = 0xffffffff;
        // BGSLocation::UpdateActorLastSeenTime(formID, seenTime)
        sub_14029b2b0(this->formID, seenTime);
    }
}

// sub_1406a1540  name: Actor::SetRotation  // src: LE_MAP (?SetRotation@Actor@@QAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.3)
// sub_1406a1540: forwards to sub_1402f0c30; if self->[0xf8] resolves, scales self->[0x50] and passes a {0,x,y} record to sub_141066290.
void Actor::SetRotation(float* angle /* src: GUESS (medium) */) {
    SKD_FN(1406a1540);
    this->TESObjectREFR::SetAngle(angle);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        bhkCharacterController* handle = AIProcess_GetCharController(process);  // src: GUESS (low)
        if (handle) {
            float zScale = this->data.angle.z * kFloat_Neg0p5;  // src: GUESS (low)
            __m128 scaled = sincosf_a8050(zScale);  // src: GUESS (low)
            Rec rec;  // src: GUESS (medium)
            rec.x = _mm_cvtss_f32(scaled);
            rec.y = _mm_cvtss_f32(_mm_shuffle_ps(scaled, scaled, 1));
            rec.a = 0;
            bhkCharacterController_ApplyRotation(handle, &rec);
        }
    }
}

// sub_1406a2300  name: Actor::RequestDetectionState  // src: FO4_PDB (order: between 1406a2150 and 1406a23c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 76, here 69)
// sub_1406a2300 -- if +0xf8 child is live: look up an entry for (self, a) and tail-call sub_1407c3eb0(entry, b)
DetectionState* Actor::RequestDetectionState(Actor* lookupKey /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */) {
    SKD_FN(1406a2300);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process != nullptr && process->processLevel == 0) {
        ActorKnowledge* entry = (ActorKnowledge*)process->CreateActorKnowledge(this, lookupKey);  // src: GUESS (medium)
        if (entry != 0) return entry->GetValidDetectionTarget(index);
    }
    return nullptr;
}

// sub_1406a2350  name: Actor::AddDetectionListener  // src: FO4_PDB (order: between 1406a2150 and 1406a23c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 108, here 95)
// sub_1406a2350 -- if the +0xf8 child exists, ask it (sub_1406ff550((AIProcess*)child, this, a)) for a
// result and, if non-null, forward (b, c) via sub_1407c3c10; returns whether a result existed.
bool Actor::AddDetectionListener(Actor* ctx /* src: GUESS (low) */, NiRefObject* payload /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(1406a2350);
    ActorKnowledge* result;  // src: GUESS (high) (returned by sub_1406ff550, null-checked)
    if (!this->currentProcess) {
        result = 0;
    } else {
        result = (ActorKnowledge*)this->currentProcess->CreateActorKnowledge(this, ctx);
        if (result) result->AddDetectionListener((char*)payload, flags);
    }
    return result != 0;
}

// sub_1406a2710  name: Actor::CalculateLOS  // src: LE_MAP (?CalculateLOS@Actor@@QAE_NPAVTESObjectREFR@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a2710: bool check of a2 against sub_1406a2e20 result (node walk via sub_1402eece0)
bool Actor::CalculateLOS(TESObjectREFR* target /* src: GUESS (medium) */, float range /* src: GUESS (low) */) {
    SKD_FN(1406a2710);
    if (!target)
        return false;
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium)
    // formType byte at 0x1A == 0x3E marks a reference, so LOS can test it directly
    if ((char)target->formType == 0x3e)
        targetRef = target;
    if (targetRef)
        return this->CalculateLOS((Actor*)targetRef, range) != 0;  // sub_1406a2830 = Actor::CalculateLOS
    int pos[4];  // src: GUESS (low)
    char boundsMinBuf[16];  // src: GUESS (low)
    char boundsMaxBuf[16];  // src: GUESS (low)
    pos[0] = *(int*)&target->data.location.x;
    pos[1] = *(int*)&target->data.location.y;
    float centerZ = target->data.location.z;  // src: GUESS (low)
    Struct_1406a2710* boundsMin = (Struct_1406a2710*)target->GetBoundMax(boundsMinBuf);  // src: GUESS (medium)
    Struct_140a45e40* boundsMax = (Struct_140a45e40*)target->GetBoundMin((float*)boundsMaxBuf);  // src: GUESS (medium)
    *(float*)&pos[2] = (boundsMin->unk08 - boundsMax->unk08) * 0.5f + centerZ;
    // probe from the bounds centre; sub_1406a2e20 = Actor::CalculateLOS
    TESObjectREFR* hitNode = (TESObjectREFR*)this->CalculateLOS((float*)pos, (float*)boundsMaxBuf, range);  // retail xmm3 = range (kept in xmm7) (src: GUESS (low))
    if (!hitNode)
        return true;
    // sub_1402eece0 = TESObjectREFR::FindReferenceFor3D; compare hit ref with target
    return TESObjectREFR_FindReferenceFor3D(hitNode) == target;  // src: GUESS (low)
}

// sub_1406a2da0  name: Actor::CalculateLOS  // src: FO4_PDB (order: between 1406a2580 and 1406a30c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 103, here 120)
bool Actor::CalculateLOS(float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(1406a2da0);
    OutPt outPt;  // src: GUESS (medium)
    // zero x and y with one 8-byte store, then z separately
    *(unsigned long long*)&outPt = 0ULL;
    outPt.z = 0.0f;
    Opaque_1406a2da0_hit* hit = (Opaque_1406a2da0_hit*)this->CalculateLOS(point, (float*)&outPt, radius);  // src: GUESS (low)
    if (hit == 0)
        return true;
    float dy = outPt.y - point[1];
    float dx = outPt.x - point[0];
    float dz = outPt.z - point[2];
    float sum = (dy * dy + dx * dx) + dz * dz;
    return sum < kFloat_25;
}

// sub_1406a3290  name: Actor::IsPointInViewCone  // src: LE_MAP (?IsPointInViewCone@Actor@@QBE_NABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool Actor::IsPointInViewCone(float* point /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1406a3290);
    float threshold = scale * kFloat_0p5_copy3;  // src: GUESS (low) scaled limit
    return threshold > Actor_CalculateViewDelta(this, point);
}

// sub_1406a33b0  name: Actor::CalculateDetectionFormula  // src: LE_MAP (order: between 1406a2520 and 1406a41c0, callees or strings agree)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406a33b0: actor detection and sound/LOS evaluation
void Actor::CalculateDetectionFormula(Actor* target /* src: GUESS (high) */, int* outResult /* src: GUESS (medium) */, bool* outInFront /* src: GUESS (medium) */, bool* outHasLOS /* src: GUESS (medium) */, int* outLosVal /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */, float* outScratch0 /* src: GUESS (low) */, float* outScratch1 /* src: GUESS (low) */, float* outScratch2 /* src: GUESS (low) */) {
    SKD_FN(1406a33b0);
    if (!this->currentProcess || !target || !target->currentProcess)
        return;

    int resultVal = -1000;
    bool bInFront = false;
    bool bHasLOS = false;
    unsigned int idx = 0;
    int losVal = 0;

    float* a2Pos = (float*)&target->data.location;
    float outX = a2Pos[0];
    float outY = a2Pos[1];
    float outZ = a2Pos[2];

    unsigned char vfunc718 = this->IsInCombat();
    float sneakSkill = ActorValueOwner_GetClampedActorValue((char*)&static_cast<ActorValueOwner&>(*this), 0xF);
    bool isState1C000 = (this->actorState1.lifeState & 0x3C000) == 0x1C000;

    TESObjectCELL* baseObj = this->parentCell;
    bool isInterior = (*(unsigned char*)&baseObj->cellFlags & 1) == 0;
    int isInteriorInt = isInterior;

    Sky* sky = Sky::GetInstance();
    if (isInterior) {
        TESWorldSpace* cell = this->GetWorldSpace();
        if (cell) {
            if (cell->lightingTemplate != nullptr)
                isInterior = false;
            isInteriorInt = isInterior;
        }
    }

    float distSq = this->GetDistanceSqFromReference(target, false, false);
    float maxDist = sub_14041cd30(this, target, isInterior);

    if (((char*)target) != ((char*)TESObjectREFR_pPlayerRefr)) {
        if (this->IsInCombat()) {
            if (((this->boolBits >> 14) & 1) == 0) {
                unsigned int h = this->currentCombatTarget;
                unsigned int tmpH;
                if (*target->GetHandle(&tmpH) != h) {
                    maxDist *= fDetectionCombatNonTargetDistanceMult;
                }
            }
        }
    }

    float twoPi = kFloat_6p283185;
    float half = kFloat_0p5_copy3;

    if (distSq < maxDist * maxDist) {
        AIProcess* proc1 = this->currentProcess;
        TESPackage* subProc = proc1->currentPackage.package;
        if (subProc && subProc->packData.packType == 9) {
            idx = 2 - (proc1->IsActorInsideAmbushArea(this, target) != false);
        }

        int lightLevel = AIProcess_GetLightLevel((char*)target->currentProcess);
        float angle = Actor_CalculateViewDelta(this, a2Pos);
        float degToRad = kFloat_0p01745329;
        float minAngle = fDetectionLOSDistanceAngle * degToRad;

        if (angle > minAngle) {
            float mult = isInterior ? fDetectionLOSDistanceMultExterior : fDetectionLOSDistanceMultInterior;
            maxDist = (((angle - minAngle) / (kFloat_3p141593 - minAngle)) * (mult - kFloat_1_copy10) + kFloat_1_copy10) * maxDist;
        }

        if (distSq < maxDist * maxDist) {
            losVal = this->CalculateLOS(target, twoPi);
            bHasLOS = (losVal != 0);
            if (losVal != 0) {
                if ((fDetectionViewCone * degToRad) * half > angle)
                    bInFront = true;
            }
        }

        float moveWeight = Actor_GetEquippedWeight(target);
        int field11C = target->actionValue;
        unsigned char bAefa0 = target->IsMoving();
        unsigned char b742a0 = target->IsRunning();
        unsigned char b3ccaa0 = target->IsTargetable();

        float perkVal = 0.0f;
        BGSEntryPoint_HandleEntryPoint(0xF, target, &perkVal);
        if (perkVal != 0.0f) {
            b742a0 = 0;
            if (b3ccaa0)
                bAefa0 = 0;
        }

        if (static_cast<ActorValueOwner&>(*this).GetActorValue(0x37) > 0.0f) {
            lightLevel *= (int)fDetectionNightEyeBonus;
        }

        if (isInterior) {
            lightLevel -= iLightLevelExteriorMod;
        } else {
            float skyGreen = sky->skyColor[3].green;
            float skyBlue = sky->skyColor[3].blue;
            float max0 = (skyGreen > skyBlue) ? skyGreen : skyBlue;
            float skyRed = sky->skyColor[3].red;
            float max1 = (skyRed > max0) ? skyRed : max0;
            int skyLight = max1 * kFloat_100;
            int cap = iLightLevelInteriorMod;
            if (skyLight < cap)
                cap = skyLight;
            lightLevel -= cap;
        }

        int clampedLight = (lightLevel > 0) ? lightLevel : 0;
        if (clampedLight > iLightLevelMax)
            clampedLight = iLightLevelMax;

        float fLight = clampedLight;
        BGSEntryPoint_HandleEntryPoint(0x2F, target, (char*)this, &fLight);
        int iLight = fLight;
        int finalLight = (int)(float)(iLight + ((fLight - (float)iLight) >= half));

        float a2Skill = ActorValueOwner_GetClampedActorValue((char*)&static_cast<ActorValueOwner&>(*target), 0xF);
        int isBlind = static_cast<ActorValueOwner&>(*target).GetActorValue(0x36) > 0.0f;

        int soundLevel = 1;
        TESRace* p1F8 = target->race;
        if (p1F8)
            soundLevel = p1F8->data.raceSize;

        unsigned char diffTarget = 0;
        if (((this->boolBits >> 14) & 1) == 0) {
            unsigned int h = this->currentCombatTarget;
            if (h != 0) {
                unsigned int handleCopy = h;
                RefHolder ref;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleCopy, &ref.p);
                if (((char*)target) != ref.p)
                    diffTarget = 1;
            }
        }

        float av5C = static_cast<ActorValueOwner&>(*target).GetActorValue(0x5C);
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        int awarenessValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0x54);

        resultVal = ::AiFormulas_GetActorDetectedTarget(this, target, sneakSkill, a2Skill, soundLevel, bHasLOS, bInFront, dist, finalLight, awarenessValue, isBlind, moveWeight, bAefa0, b3ccaa0, av5C, b742a0, isState1C000, vfunc718, field11C, isInterior, diffTarget, idx, outScratch0, outScratch1, outScratch2);

        if (resultVal != 0) {
            if (resultVal >= 0)
                goto done;
        } else {
            resultVal = -1;
        }
        idx = 0;
    }

    if ((unsigned int)(this->GetFactionFightReaction(target) - 2) <= 1)
        goto done;

    if (!this->combatController && !target->combatController) {
        if (((char*)target) != ((char*)TESObjectREFR_pPlayerRefr) || !this->GetHostileToActor(target))
            goto done;
    }

    {
        DetectionSoundEvent* soundEvt = (DetectionSoundEvent*)sub_1406f2540((char*)target->currentProcess);
        if (soundEvt) {
            float maxSoundDist = (((char*)target) == ((char*)TESObjectREFR_pPlayerRefr)) ? fDetectEventDistancePlayer : fDetectEventDistanceNPC;
            if (soundEvt->soundId >= iSoundLevelVeryLoud)
                maxSoundDist *= fDetectEventDistanceVeryLoudMult;

            float dz = soundEvt->pos.z - this->data.location.z;
            float dy = soundEvt->pos.y - this->data.location.y;
            float dx = soundEvt->pos.x - this->data.location.x;
            float sDistSq = dx * dx + dy * dy + dz * dz;

            if (sDistSq < maxSoundDist * maxSoundDist) {
                bool losClear = true;
                float hitPos[3] = {0.0f, 0.0f, 0.0f};
                if (this->CalculateLOS(&soundEvt->pos.x, hitPos, twoPi)) {
                    float hdz = hitPos[2] - soundEvt->pos.z;
                    float hdy = hitPos[1] - soundEvt->pos.y;
                    float hdx = hitPos[0] - soundEvt->pos.x;
                    losClear = !((hdx * hdx + hdy * hdy + hdz * hdz) >= kFloat_25);
                }

                int inCone = 0;
                if (losClear) {
                    float coneLim = fDetectionViewCone;
                    if (Actor_CalculateViewDelta(this, &soundEvt->pos.x) < coneLim * half)
                        inCone = 1;
                }

                int factor = isInterior ? iDetectEventLightLevelExterior : iDetectEventLightLevelInterior;
                AIProcess* soundProcess = this->currentProcess;
                unsigned char bEa000 = soundProcess ? AIProcess_TestByte136Flag8((char*)soundProcess) : 0;
                float sDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sDistSq)));
                idx = 0;

                if (sub_14041d230(this, target, sneakSkill, losClear, sDist, 0, factor, isState1C000, bEa000, vfunc718, soundEvt->soundId, inCone, isInterior) > 0) {
                    resultVal = 0;
                    outX = soundEvt->pos.x;
                    outY = soundEvt->pos.y;
                    outZ = soundEvt->pos.z;
                    goto done;
                }
            }
        }
    }

    {
        float searchRad;
        if (((char*)target) == ((char*)TESObjectREFR_pPlayerRefr)) {
            searchRad = fDetectProjectileDistancePlayer;
        } else {
            if (!target->combatController)
                goto done;
            searchRad = fDetectProjectileDistanceNPC;
        }

        float sx = this->data.location.x;
        float sy = this->data.location.y;
        float sz = this->data.location.z;

        AIProcess* soundProcess = this->currentProcess;
        NiAVObject* node = (NiAVObject*)(soundProcess ? AIProcess_GetHeadNode((char*)soundProcess) : nullptr);
        if (node) {
            sx = node->world.translate.x;
            sy = node->world.translate.y;
            sz = node->world.translate.z;
        } else {
            float zOff = this->IsTargetable() ? Actor_GetSneakHeight(this, true) : Actor_GetEyeLevel(this);
            sz += zOff;
        }

        char* searchSpace = (char*)this->GetSpace();
        SearchQuery q;
        unsigned int tmpOut;
        q.field_0 = *((Actor*)target)->GetActorHandle(&tmpOut);
        q.pos[0] = sx;
        q.pos[1] = sy;
        q.pos[2] = sz;
        q.field_18 = searchSpace;
        q.radius = searchRad;

        if (q.arr_data) {
            if (q.arr_size) {
                char** cur = q.arr_data;
                unsigned int cnt = q.arr_size;
                do {
                    if (*cur) {
                        NiRefObject* rc = (NiRefObject*)(*cur + 0x20);
                        if ((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1 & 0x3FF) == 0) {
                            rc->DeleteThis();
                        }
                    }
                    ++cur;
                    --cnt;
                } while (cnt);
            }
            q.arr_size = 0;
        }

        {
            Projectile__Manager* mgr = (Projectile__Manager*)Projectile_Manager_pInstance;
            SpinLockGuard_1406a33b0 guard((volatile unsigned long*)&mgr->projectileLock);
            CollectNearbyRefs_b79c0((char*)&mgr->unlimited, &q.field_0);
        }

        if (q.arr_size) {
            do {
                TESObjectREFR* item = (TESObjectREFR*)(q.arr_data[idx]);
                if (item)
                    _InterlockedIncrement((volatile long*)&item->_refCount);
                RefHolder itemRef;
                itemRef.p = (char*)item;

                bool itemLOS = false;
                int inCone = 0;
                if (item) {
                    Actor* actorItem = (Actor*)((item->formType == FormType::kActorCharacter) ? ((char*)item) : nullptr);
                    float* itemPos;
                    if (actorItem) {
                        int los = this->CalculateLOS(actorItem, twoPi);
                        itemLOS = (los != 0);
                        if (!itemLOS)
                            goto after_cone;
                        itemPos = (float*)&item->data.location;
                    } else {
                        itemPos = (float*)&item->data.location;
                        float testPos[3];
                        testPos[0] = itemPos[0];
                        testPos[1] = itemPos[1];
                        float iz = itemPos[2];
                        float boundMaxBuf[3], b2[3];
                        float* boundMaxPtr = (float*)item->GetBoundMax(boundMaxBuf);
                        float* boundMinPtr = item->GetBoundMin(b2);
                        testPos[2] = (boundMaxPtr[2] - boundMinPtr[2]) * half + iz;

                        float rayOut[46];
                        TESObjectREFR* hit = (TESObjectREFR*)this->CalculateLOS(testPos, rayOut, twoPi);
                        if (hit && (char*)TESObjectREFR_FindReferenceFor3D(hit) != (char*)item)
                            goto after_cone;
                        itemLOS = true;
                    }

                    if (Actor_CalculateViewDelta(this, itemPos) < fDetectionViewCone * half) {
                        inCone = 1;
                    }
                }
            after_cone:
                int factor = isInteriorInt ? iDetectEventLightLevelExterior : iDetectEventLightLevelInterior;
                AIProcess* p1Sub = this->currentProcess;
                unsigned char bEa000 = p1Sub ? AIProcess_TestByte136Flag8((char*)p1Sub) : 0;
                float itemDist = this->GetDistance(item, 0, 0);

                if (sub_14041d230(this, target, sneakSkill, itemLOS, itemDist, 0, factor, isState1C000, bEa000, vfunc718, 0x32, inCone, isInteriorInt) > 0) {
                    resultVal = 0;
                    outX = item->data.location.x;
                    outY = item->data.location.y;
                    outZ = item->data.location.z;
                    break;
                }
                ++idx;
            } while (idx < q.arr_size);
        }
    }

done:
    *outResult = resultVal;
    *outInFront = bInFront;
    *outHasLOS = bHasLOS;
    *outLosVal = losVal;
    outPos[0] = outX;
    outPos[1] = outY;
    outPos[2] = outZ;
}

// sub_1406a42f0  name: Actor::RequestFlight  // src: FO4_PDB (order: between 1406a4030 and 1406a4530; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 340, here 377)
// sub_1406a42f0 -- unless sub_1406a4470 says a request is already pending, allocate a 0x128-byte pathing
// request (MemoryManager DAT_14369a810, ctor sub_1404f7880), stamp it with the actor's handle, queue it with
// the actor's current navmesh location (sub_1404d71a0 -> sub_140792650, max distance FLT_MAX) and register it
// (sub_1406a56b0).
// EH unwind map: sized delete 0x128 on ctor throw, smart-ptr dtors sub_140502940 / sub_140461720, location dtor
// sub_1411b6ab0.
void Actor::RequestFlight() {
    SKD_FN(1406a42f0);
    if (Actor_HasRequestedFlight(this)) return;
    SP<0> req(new Req());  // src: GUESS (medium) -- the pathing request being built
    {
        unsigned h;  // src: GUESS (medium) -- out-param holding the this handle
        req.p->handle = *this->GetHandle(&h);
    }
    {
        SP<1> a(req.p);  // src: GUESS (medium) -- extra reference held while queueing
        Loc_1406a42f0 l;  // src: GUESS (medium) -- navmesh location of the this
        Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &l, this);
        const unsigned fmaxBits = 0x7F7FFFFF;  // src: GUESS (high) -- FLT_MAX bit pattern
        ActorMover::BuildRequest(this, (char**)&a, (Struct_1411b6f20*)&l, *(const float*)&fmaxBits, 0);
    }
    Actor_SetPathfindingGoal_a56b0(this, &SP<1>(req.p));
}

// sub_1406a46b0  name: Actor::StopFlight  // src: FO4_PDB (order: between 1406a4530 and 1406a4840; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 649, here 394)
// sub_1406a46b0 -- build a stack TESActionData (base ctor sub_1401f3a20 with the player's current ref when the
// player flag +0xC17 is set; extra member at +0x28; int at +0x58; vtable swapped to TESActionData), resolve a
// ref-counted handle via sub_140792040(sub_1406a5540(a1)); if its vfn[1]() equals sub_1404f6ed0() copy the
// string off its +0x108 record, compute a float via sub_1411cb160 and apply it with sub_1406b6920; then dispatch
// the action data through sub_1406dfbc0(global). Teardown restores the BGSActionData vtable and destroys members.
void Actor::StopFlight(bool setFlag /* src: GUESS (low) */) {
    SKD_FN(1406a46b0);
    Actor_SetFlyState(this, (setFlag ^ 1) << 2);
    Struct_1406a46b0_player* player = (Struct_1406a46b0_player*)BGSDefaultObjectManager_func();  // src: GUESS (high) -- BGSDefaultObjectManager, player flag +0xC17
    Opaque_1406a46b0_playerRef* playerRef = (Opaque_1406a46b0_playerRef*)(player->hasLandingAction ? player->landingAction : nullptr);  // src: GUESS (medium)
    AD ad(this, (void*)playerRef);  // src: GUESS (medium) -- stack action data
    {
        Ref_1406a46b0 ref;  // src: GUESS (medium) -- ref-counted handle holder
        ActorMover_GetCurrentRequest(this->GetCurrentActorMover(), (void**)&ref.p);
        if (ref.p) {
            int kind = ((int (*)(void*))(*(const BSPathingRequest_vtbl**)ref.p)->GetType)(ref.p);  // src: GUESS (low) -- vfn[1] result type; class: GUESS (confidence: medium) (read, not recorded)
            if ((unsigned)kind == PathingRequestFlyLand_GetClassType()) {
                Struct_1406a46b0_refObj* refObj = (Struct_1406a46b0_refObj*)ref.p;  // src: GUESS (medium)
                Struct_1406a46b0_rec* rec = refObj->goal;  // src: GUESS (medium) -- record pointer at +0x108
                if (rec) BSFixedString_assign_b11e0((char**)&ad.m, (char**)&rec->animEventName);
                Rec_1406a46b0 v;  // src: GUESS (low) -- float argument block
                v.z = 0;
                v.f = BSPathingGoal_GetZAngle(&refObj->position, &refObj->direction);
                Actor_SetupGraphTweener(this, &refObj->tweenPosition, &v);
            }
        }
        ActorMediator_DoAction(ActorMediator_pInstance, &ad);
    }
}

// sub_1406a4a10  name: Actor::ConfigureFlightActionCollision  // src: FO4_PDB (order: between 1406a4840 and 1406a50d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 536, here 588)
// sub_1406a4a10 -- resolve a ref-counted handle via sub_140792040(sub_1406a5540(a1)); when its vfn[1]() matches
// sub_1404f5b00(), fetch a 16-bit pair "index" (from the +0xF8 owner's vfn[0x40] when a2, else the cached +0x15C),
// resolve the linked object at +0x12C (sub_14017ed00), and (when a2) refresh the cached +0x15C from the target's
// data (via +0xF8 owner or the sub_141052030/sub_1402fa190 chain), push the combined (hi<<16|lo) value to the
// owner's sub-record (sub_14066cea0), and finally poke the resolved object (sub_1410532a0).
void Actor::ConfigureFlightActionCollision(bool refreshCache /* src: GUESS (medium) */) {
    SKD_FN(1406a4a10);
    unsigned lowIndex = 0;  // src: GUESS (low)
    Ref8 targetHandle;  // src: GUESS (medium)
    ActorMover_GetCurrentRequest(this->GetCurrentActorMover(), (void**)&targetHandle.p);
    if (targetHandle.p) {
        if ((unsigned)((VFi)(*(void***)targetHandle.p)[1])(targetHandle.p) == PathingRequestFlyAction_GetClassType()) {
            Struct_1406a4a10_refObj* refObj = (Struct_1406a4a10_refObj*)targetHandle.p;  // src: GUESS (medium)
            unsigned highIndex;  // src: GUESS (medium)
            if (refreshCache) {
                AIProcess* owner = this->currentProcess;  // src: GUESS (medium)
                bhkCharacterController* ownerRef;  // src: GUESS (low)
                if (owner && (ownerRef = AIProcess_GetCharController(owner)) != nullptr) {
                    unsigned idWord;  // src: GUESS (low)
                    ownerRef->GetCollisionFilterInfo((void*)&idWord);
                    highIndex = idWord >> 16;
                } else {
                    highIndex = 0;
                }
            } else {
                highIndex = refObj->collisionGroup;
            }
            Ref28 linked;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&refObj->targetHandle, &linked.p);
            if (linked.p) {
                Struct_1406a4a10_linkedRef* linkedRef = nullptr;  // src: GUESS (medium)
                if (((Struct_1406a4a10_p*)linked.p)->formType == 0x3E) linkedRef = (Struct_1406a4a10_linkedRef*)linked.p;
                NiNode* target = TESObjectREFR_Get3D2((TESObjectREFR*)linked.p);  // src: GUESS (medium)
                if (refreshCache) {
                    unsigned newIndex = 0;  // src: GUESS (medium)
                    if (linkedRef) {
                        AIProcess* linkedOwner = (AIProcess*)linkedRef->currentProcess;  // src: GUESS (medium)
                        bhkCharacterController* linkedOwnerRef;  // src: GUESS (low)
                        if (linkedOwner && (linkedOwnerRef = AIProcess_GetCharController(linkedOwner)) != nullptr) {
                            unsigned idWord;  // src: GUESS (low)
                            linkedOwnerRef->GetCollisionFilterInfo((void*)&idWord);
                            newIndex = idWord >> 16;
                        } else {
                            newIndex = 0;
                        }
                    } else {
                        Struct_1406a4a10_chain* chain = (Struct_1406a4a10_chain*)target->FindCollisionObject();  // src: GUESS (low)
                        if (chain) {
                            chain = (Struct_1406a4a10_chain*)bhkCollisionObject_func(chain);
                            if (chain) {
                                Struct_1406a4a10_base* base = chain->sceneObject;  // src: GUESS (low)
                                Struct_1406a4a10_slot* slot = (Struct_1406a4a10_slot*)(base ? (char*)&base->collisionFilter : nullptr);  // src: GUESS (low)
                                newIndex = 0;
                                if (base && slot) newIndex = slot->index;
                            }
                        }
                    }
                    refObj->collisionGroup = newIndex;
                }
                if (linkedRef) {
                    AIProcess* ownerOfLinked = (AIProcess*)linkedRef->currentProcess;  // src: GUESS (medium)
                    if (ownerOfLinked) {
                        Struct_1406a4a10_ownerRes* ownerRes = (Struct_1406a4a10_ownerRes*)AIProcess_GetCharController(ownerOfLinked);  // src: GUESS (low)
                        if (ownerRes) {
                            ownerRes = (Struct_1406a4a10_ownerRes*)((VFp)((void**)ownerRes->unk00)[0x80 / 8])(ownerRes);
                            if (ownerRes) {
                                bhkRefObject* subRecord = (bhkRefObject*)ownerRes->subRecord;  // src: GUESS (medium)
                                if (subRecord) {
                                    Struct_1406a4a10_inner* inner = (Struct_1406a4a10_inner*)*(char**)&subRecord->referencedObject;  // src: GUESS (low)
                                    Struct_1406a4a10_innerSlot* innerSlot = (Struct_1406a4a10_innerSlot*)(inner ? (char*)&inner->collisionFilter : nullptr);  // src: GUESS (low)
                                    if (inner && innerSlot) lowIndex = innerSlot->lowIndex;
                                    bhkWorldObject_SetCollisionFilter(subRecord, (highIndex << 16) | (lowIndex & 0xFFFF));
                                }
                            }
                        }
                    }
                }
                if (target) bhkUtilFunctions::SetLayerAndGroup(target, 0, highIndex);
            }
        }
    }
}

// sub_1406a4e30  name: Actor::StopHover  // src: FO4_PDB (order: between 1406a4e10 and 1406a50d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 343, here 318)
// sub_1406a4e30 -- builds a TESActionData for the actor, lets the pending handle override its string, and dispatches it.
void Actor::StopHover() {
    SKD_FN(1406a4e30);
    Struct_1406a4e30_defaults* defaults = (Struct_1406a4e30_defaults*)((TESForm * (*)(void* actor /* src: GUESS (medium) */)) BGSDefaultObjectManager_func)(this);  // src: GUESS (low)
    unsigned long long key;  // src: GUESS (low)
    if (defaults->isInitialized)
        key = defaults->stopHoverAction;
    else
        key = 0;
    Act act(this, key);
    Handle h;
    ActorMover* pendingSource = this->GetCurrentActorMover();  // src: GUESS (low)
    ActorMover_GetCurrentRequest(pendingSource, (void**)&h.p);
    if (h.p) {
        unsigned typeCode = (*(unsigned (**)(void*))(*(char**)h.p + 8))(h.p);  // src: GUESS (low)
        if (typeCode == PathingRequestFlyTakeOff_GetClassType()) {
            if (h.p) {
                char* handleData = (char*)((void**)h.p)[0x21];  // src: GUESS (low)
                if (handleData) BSFixedString_assign_b11e0((char**)(act.d + 0x28), (char**)(handleData + 0x50));
            }
        }
    }
    ((void (*)(void* mgr /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */))ActorMediator_DoAction)(ActorMediator_pInstance, &act);
}

// sub_1406a5310  name: Actor::DestroyMovementController  // src: FO4_PDB (order: between 1406a51c0 and 1406a54e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 53)
// sub_1406a5310 -- release (atomic decref at +8, virtual slot 0 dtor with flag 1 on last ref) the ref at self+0x150 and clear it.
long long Actor::DestroyMovementController() {
    SKD_FN(1406a5310);
    void* ret = this;  // src: GUESS (low) this, then the old count: returned as an integer
    MovementControllerNPC* movementController = this->movementController;  // src: GUESS (medium)
    if (movementController) {
        this->movementController = nullptr;  // clear the slot before dropping our reference
        int oldRefCount = _InterlockedExchangeAdd((volatile long*)&movementController->_refCount, -1);  // src: GUESS (medium)
        ret = (void*)(long long)oldRefCount;
        if (oldRefCount == 1) return (long long)((PolymorphicObject*)movementController)->DeletingDtor(1);  // last ref: destroy
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_1406a6250  name: Actor::BuildRequest  // src: FO4_PDB (order: between 1406a61f0 and 1406a6330; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 213, here 207)
// sub_1406a6250 -- acquires a ref-counted helper object via sub_1406d3890(arg, &out), forwards the call to
// sub_140792650(out, ...), then releases it (lock xadd on the +0x28 count, destroy through vtable slot 1
// when the low 10 bits of the new count hit zero).  TLS tag word held at 0x4e throughout.
// sub_1406d3890 is Actor::GetControllingActor, so p1 is the actor being queried.
void Actor::BuildRequest(void* requestSlot /* src: GUESS (medium) */, Struct_1411b6f20* pathLocation /* src: GUESS (medium) */, float maxSpeed /* src: GUESS (medium) */, Opaque_1406a6250_p5* travelFunctor /* src: GUESS (medium) */) {
    SKD_FN(1406a6250);
    TagScope_1406a6250 tag;
    RefG r;
    r.p = 0;
    this->GetControllingActor((Actor**)&r.p);
    ActorMover::BuildRequest(((Actor*)r.p), (char**)requestSlot, pathLocation, maxSpeed, (Opaque_140792650_trav__p*)travelFunctor);
}

// sub_1406a6330  name: Actor::BuildRequest  // src: FO4_PDB (order: between 1406a6050 and 1406a6980; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 251, here 343)
// sub_1406a6330 -- nested alloc-tag scopes (0x4e, module TLS +0x768): a 48-byte local record built by
// sub_1404d75a0(DAT_1431df208, &rec, recordSource, a4, anchorForm); A = ref-counted result of sub_1406d3890(a1, &A); then (second 0x4e scope)
// B = sub_1406d3890(A, &B); sub_140792650(B, requestSlot, &rec, moveSpeed (float), travelFunctor). Everything unwinds in reverse: B released, tag restored,
// A released, rec destroyed (sub_1411b6ab0), outer tag restored. Compile: -EHs.
void Actor::BuildRequest(void* requestSlot /* src: GUESS (medium) */, void* recordSource /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (medium) */, TESForm* anchorForm /* src: GUESS (medium) */, float moveSpeed /* src: GUESS (medium) */, Opaque_1406a6330_a7* travelFunctor /* src: GUESS (medium) */) {
    SKD_FN(1406a6330);
    TagScope_1406a6330 tagA(0x4e);
    Rec_1406a6330 rec(recordSource, (void*)cell, (void*)anchorForm);
    RefGuard A;
    this->GetControllingActor((Actor**)&A.p);
    TagScope_1406a6330 tagB(0x4e);
    RefGuard B;
    ((Actor*)A.p)->GetControllingActor((Actor**)&B.p);
    ActorMover::BuildRequest(((Actor*)B.p), (char**)requestSlot, (Struct_1411b6f20*)rec.b, moveSpeed, (Opaque_140792650_trav__p*)travelFunctor);
}

// sub_1406a65b0  name: Actor::MakeMovementParametersWalk  // src: FO4_PDB (?MakeMovementParametersWalk@Actor@@QEAAXAEAV?$BSTSmartPointer@VIMovementParameters@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.8, gap 7.5)
// MovementParameters factory into *paramsSlot (refcounted swap), with TLS tag save/restore guard.
MovementParameters* Actor::MakeMovementParametersWalk(void** paramsSlot /* src: GUESS (medium) */) {
    SKD_FN(1406a65b0);
    Struct_1406a65b0_tls* tls = (Struct_1406a65b0_tls*)*((void**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    unsigned savedTag = tls->memContext;  // src: GUESS (medium)
    TagRestore guard = {(char*)tls, savedTag};  // src: GUESS (medium)
    tls->memContext = 0x4E;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementParameters* movementParams = (MovementParameters*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (movementParams) {
        // Inverse race scale factors; fall back to 1.0 when the value is ~0.
        float invScaleA = 1.0f;  // src: GUESS (low)
        float invScaleB = 1.0f;  // src: GUESS (low)
        float invScaleC = 1.0f;  // src: GUESS (low)
        TESRace* race = this->race;  // src: GUESS (medium)
        if (race && fabsf(race->data.angleAccelerate) > 0.000099999997f)
            invScaleB = 1.0f / race->data.angleAccelerate;
        if (race) {
            if (fabsf(race->data.decelerate) > 0.000099999997f)
                invScaleC = 1.0f / race->data.decelerate;
            if (fabsf(race->data.accelerate) > 0.000099999997f)
                invScaleA = 1.0f / race->data.accelerate;
        }
        movementParams->_refCount = 0;
        *(void**)movementParams = MovementParameters_vftable;
        movementParams->maxSpeed = 1.0f;
        movementParams->acceleration = invScaleA;
        movementParams->deceleration = invScaleC;
        movementParams->maxRotationSpeed = 1.0f;
        movementParams->angleAcceleration = invScaleB;
    }
    Struct_1406a65b0_oldParams* oldParams = (Struct_1406a65b0_oldParams*)*paramsSlot;  // src: GUESS (medium)
    if ((void*)movementParams == (void*)oldParams)
        return movementParams;
    if (movementParams)
        _InterlockedIncrement((volatile long*)&movementParams->_refCount);
    *paramsSlot = movementParams;
    if (!oldParams)
        return movementParams;
    if (_InterlockedExchangeAdd((volatile long*)&oldParams->refCount, -1) == 1)
        ((PolymorphicObject*)oldParams)->DeletingDtor(1);
    return (MovementParameters*)((__int64)savedTag);
}

// sub_1406a6750  name: Actor::MakeMovementParametersRun  // src: LE_MAP (?MakeMovementParametersRun@Actor@@QAEXAAV?$BSTSmartPointer@VIMovementParameters@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a6750 -- create a MovementParameters object (0x28 bytes, MemoryManager, alloc tag 0x4e)
//   from the actor's movement data (+0x1f8): speed scales 1/x of +0x120, +0x124 and +0x15c (1.0
//   when the data is missing or |x| <= 0.0001), the two fixed 2.0 factors, and assign it to the
//   smart pointer *out (rc at +8, deleting dtor slot 0 on last release).
void Actor::MakeMovementParametersRun(Opaque_1406a6750_outParams__p* outParams__p) {
    SKD_FN(1406a6750);
    MoveParams** outParams /* src: GUESS (medium) */ = (MoveParams**)outParams__p;
    TagScope_1406a6750 tag(0x4e);
    MoveParams* newParams = new MoveParams((char*)this->race);  // src: GUESS (medium)
    MoveParams* prevParams = *outParams;  // src: GUESS (medium)
    if (newParams != prevParams) {
        if (newParams) _InterlockedIncrement(&newParams->rc);
        *outParams = newParams;
        if (prevParams && _InterlockedExchangeAdd(&prevParams->rc, -1) == 1)
            ((PolymorphicObject*)prevParams)->DeletingDtor(1);
    }
}

// sub_1406a6c20  name: Actor::GetLookAtTarget  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; same size, bytes alike, no other candidate close; FO4 size 94, here 94)
// sub_1406a6c20: fetch a 3-dword record via this->[0x150] vtable chain; copy fields +4/+8/+0xc to out if type in {2,3}.
char Actor::GetLookAtTarget(unsigned int* outFields /* src: GUESS (medium) */) {
    SKD_FN(1406a6c20);
    MovementControllerNPC* movementController = this->movementController;
    if (!movementController)
        return 0;
    IMovementQueryState* record = (IMovementQueryState*)((char* (*)(char*, void*))(*(MovementControllerNPC_vtbl**)(movementController))->GetInterface_3)((char*)movementController, IMovementQueryState_TypeString);  // src: GUESS (medium)
    if (!record)
        return 0;
    unsigned int* recordData = (unsigned int*)(char*)((IMovementQueryState*)record)->QFaceTarget();  // src: GUESS (medium)
    // type field must be 2 or 3
    if ((unsigned int)(*recordData - 2) > 1)
        return 0;
    outFields[0] = recordData[1];
    outFields[1] = recordData[2];
    outFields[2] = recordData[3];
    return 1;
}

// sub_1406a7590  name: Actor::RotateVectorByHeading  // src: GUESS (confidence: medium) (rotates a 2D vector by self's Z angle via sincosf; also sets a flag on the AIProcess)
// locals: src: GUESS (confidence: high) (named from their use)
char Actor::RotateVectorByHeading(float* vec /* src: GUESS (medium) */) {
    SKD_FN(1406a7590);
    if (!this->currentProcess)
        return 0;
    if (!this->ShouldBeRagdolled()) {  // IsInRagdollState
        if (!(((this->actorState2.weaponState) >> 4) & 1)) {
            if ((this->actorState1.lifeState & 0xE000000) != 0xC000000)
                return 0;
        }
    }
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        bhkCharacterController* procObj = AIProcess_GetCharController(process);  // src: GUESS (low)
        if (procObj)
            procObj->flags |= 0x1000u;  // mark the process as updated by the rotation
    }
    float heading = this->data.angle.z;  // src: GUESS (medium)
    __m128 sinCos = sincosf_a8050(heading);  // src: GUESS (low) (returns sin/cos pair)
    float cosA = _mm_cvtss_f32(sinCos);  // src: GUESS (low)
    float sinA = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));  // src: GUESS (low)
    float inputX = vec[0];  // src: GUESS (low)
    float inputY = vec[1];  // src: GUESS (low)
    float newX = sinA * inputX;  // src: GUESS (low)
    float newY = (sinA * inputY) + (inputX * cosA);  // src: GUESS (low)
    vec[0] = newX - (inputY * cosA);
    vec[1] = newY;
    return 1;
}

// sub_1406a77c0  name: Actor::ActivatedReference  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 306, here 318)
// sub_1406a77c0: conditional cross-object dispatch with refcounted handle release
void Actor::ActivatedReference(TESObjectREFR* other /* src: GUESS (medium) */, int activationKind /* src: GUESS (low) */, int activationValue /* src: GUESS (low) */, char activationFlag /* src: GUESS (low) */) {
    SKD_FN(1406a77c0);
    CombatController* faction = this->combatController;  // src: GUESS (medium)
    if (faction)
        sub_140560f60((char*)faction, (char*)other, activationKind, activationValue, activationFlag);
    Actor* target = 0;  // src: GUESS (medium)
    if (other->formType == FormType::kActorCharacter)
        target = (Actor*)other;
    if (target && (target->boolFlags & 2) && !(this->boolFlags & 2)) {
        long long handle = 0;  // src: GUESS (medium)
        if (Actor_IsOnHorse(this) && TESObjectREFR_GetInteraction(this, (void**)&handle) && RefrInteraction_IsInteractionTarget_8c670((char*)handle, target)) {
            // Actor::IsOnFlyingMount gates the mounted-player branch
            if ((char*)this == ((char*)TESObjectREFR_pPlayerRefr) && ((bool (*)(void*))Actor_IsOnFlyingMount)(this) &&
                (target->actorState1.lifeState & 0x1C0000)) {
                ((void (*)(void*))Actor_TryDismount)(g_pPlayer);
            } else if (target->boolFlags & 4) {
                this->InitiateDismountPackage();
            } else {
                Actor_InitiateClearMountPosition(target);
            }
        } else if (!Actor_IsBeingRidden(target)) {
            Actor_InitiateMountPackage(this, target);
        }
        RefrInteraction* handleObj = (RefrInteraction*)handle;  // src: GUESS (medium)
        // Drop the handle reference; the last release runs the object's vtable dtor (slot 1).
        if (handle) {
            if (_InterlockedExchangeAdd((volatile long*)&handleObj->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const RefrInteraction_vtbl**)handleObj)->__vecDelDtor)(handleObj, 1);
        }
    }
}

// sub_1406a7d80  name: Actor::UpdateProcessRunSpeed  // src: GUESS (confidence: medium) (reads run speed via vfunc, writes it into currentProcess's child at +0x1c, sets flag 0x2000)
// sub_1406a7d80: calls vfunc +0x758, then stores xmm0 float into child (+0x50 of +0xf8) and sets flag 0x2000
void* Actor::UpdateProcessRunSpeed() {
    SKD_FN(1406a7d80);
    // vtbl slot 0x758 / 8 = 0xEB, GetRunSpeed(Actor*) -> float
    float speed = this->GetRunSpeed();  // src: GUESS (medium)
    Struct_1406a7d80_result* result = (Struct_1406a7d80_result*)this->currentProcess;  // src: GUESS (low)
    Struct_1406a7d80_process* process = (Struct_1406a7d80_process*)result;  // src: GUESS (medium)
    if (process) {
        Struct_1406a7d80_child* child = (Struct_1406a7d80_child*)process->movementOverrides;  // src: GUESS (medium)
        if (child) {
            child->speed = speed;
            result = (Struct_1406a7d80_result*)process->movementOverrides;
            result->overrideFlags |= 0x2000u;
        }
    }
    return result;
}

// sub_1406a8490  name: Actor::OnPlayIdle  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; position, no other candidate close, 2 direct neighbours paired; FO4 size 583, here 389)
// sub_1406a8490: action-data dispatch; builds TESActionData, queries vfuncs on a1+0x150, returns 1.
__int64 Actor::OnPlayIdle(MovementMessagePlayIdle* msg /* src: GUESS (medium) */) {
    SKD_FN(1406a8490);
    Struct_1406a8490_defaultObjMgr* defaultObjMgr = (Struct_1406a8490_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (low) default-object manager
    IMovementSelectIdle* selectIdle = 0;  // src: GUESS (confidence: high)
    BGSKeyword* keyword;  // src: GUESS (confidence: medium)
    if (defaultObjMgr->isInitialized)
        keyword = (BGSKeyword*)defaultObjMgr->keyword;
    else
        keyword = 0;
    // ONE 0x60 request object (retail: base at +0x0 with ctor sub_1401f3a20, v14 = +0x28 (sub_14023fea0 inits to
    // +0x54), v15 = +0x30, v16 = +0x58; sub_14078db80 / sub_1406f2770 use it to +0x5c)
    struct {
        void* base[5];
        char s28[8];
        char s30[0x28];
        int f58;
        int pad;
    } req;
    static_assert(sizeof(req) == 0x60, "retail size");
    void*(&reqBase)[5] = req.base;  // src: GUESS (low) request vtable/base slots
    char(&reqName)[8] = req.s28;  // src: GUESS (low) request sub-object at +0x28
    char(&reqData)[0x28] = req.s30;  // src: GUESS (low) request sub-object at +0x30
    int& reqFlags = req.f58;  // src: GUESS (low) request field at +0x58
    ActionInput_ctor(&req, 2, this, keyword, 0);
    ActionOutput_ctor(reqName);
    reqFlags = 0;
    reqBase[0] = TESActionData_vftable;
    BSFixedString_assign_b11e0((char**)reqName, (char**)&msg->animEventName);
    unsigned char actionOk /* src: GUESS (medium) */ = ((unsigned char (*)(char*))TESActionData_Process)((char*)&req);
    __int64 movementCtrl /* src: GUESS (medium) */ = (long long)this->movementController;
    IMovementSetTweener* playIdleAction /* src: GUESS (medium) */;
    if (movementCtrl)
        playIdleAction = (IMovementSetTweener*)((IMovementControllerRegisterInterface*)movementCtrl)->GetInterface_3(IMovementSetTweener_TypeString);
    else
        playIdleAction = 0;
    if (actionOk) {
        if (playIdleAction) {
            playIdleAction->SetupTweenerForNextAnim((void*)&msg->correction[0]);
            __int64 t = (long long)this->movementController + 0x128;
            if (!((IMovementMotionDrivenControl*)t)->GetMotionDriven())
                playIdleAction->InitTweeningCorrection();
        }
    }
    MovementControllerNPC* movementCtrl2 = this->movementController;  // src: GUESS (low)
    if (movementCtrl2)
        selectIdle = (IMovementSelectIdle*)((IMovementControllerRegisterInterface*)movementCtrl2)->GetInterface_3(IMovementSelectIdle_TypeString);
    IMovementPlayIdleResult* playIdleResult = (IMovementPlayIdleResult*)*(__int64*)&msg->requester;  // src: GUESS (confidence: medium)
    if (playIdleResult)
        ((void (*)(long long, long long, unsigned int))(*(const IMovementPlayIdleResult_vtbl**)playIdleResult)->OnPlayIdleResult)((__int64)playIdleResult, (__int64)(&msg->animEventName), actionOk);
    if (!actionOk && selectIdle)
        selectIdle->FlushIdle();
    reqBase[0] = BGSActionData_vftable;
    BSFixedString_Release((clib::BSFixedString*)reqData);
    BSFixedString_Release((clib::BSFixedString*)reqName);
    ActionInput_dtor_f3900(&req);
    return 1;
}

// sub_1406a8620  name: Actor::OnActorCollision  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 703, here 642)
// sub_1406a8620: processes actor hit/combat reaction against a target reference handle
int Actor::OnActorCollision(char* msg /* src: GUESS (medium) */) {
    SKD_FN(1406a8620);
    Actor* const actor = this;  // src: GUESS (high)
    TagScope_1406a8620 tag(0x68);
    unsigned handle = ((Struct_1406a8620_msg*)msg)->targetHandle;  // src: GUESS (medium)
    RefPtr_1406a8620 target;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&handle, &target.p);

    if (target.p && handle != actor->cartHandle) {
        if ((*(const Actor_vtbl**)(actor))->ShouldRespondToActorCollision(actor, (MovementMessageActorCollision*)msg, &target.p)) {
            float diff[3];  // src: GUESS (medium)
            diff[0] = ((Struct_1406a8620_p*)target.p)->x - actor->data.location.x;
            diff[1] = ((Struct_1406a8620_p*)target.p)->y - actor->data.location.y;
            diff[2] = ((Struct_1406a8620_p*)target.p)->z - actor->data.location.z;
            float dist = NiPoint3_GetZAngleFromVector(diff);  // src: GUESS (medium)
            float reach = ((float (*)(char*, unsigned))(*(const Actor_vtbl**)(actor))->GetHeading)((char*)this, 0);  // src: GUESS (medium)
            float netDist = dist - reach;  // src: GUESS (medium)

            AIProcess* ctrl = actor->currentProcess;  // src: GUESS (medium)
            if (ctrl) {
                TESPackage* pkg = AIProcess_GetRunOncePackage((Struct_1406e8240*)ctrl);  // src: GUESS (medium)
                if (AIProcess_GetBumped(actor->currentProcess) == -1) {
                    AIProcess_SetBumped((char*)actor->currentProcess, nullptr);
                }
                AIProcess_SetHigh_LastBumpDirection((char*)actor->currentProcess, netDist);
                AIProcess_SetHigh_PlayerActionReaction((char*)actor->currentProcess, (char*)0xE);

                RefPtr_1406a8620 mount;
                if (Actor_IsBeingRidden((Actor*)target.p)) {
                    ((PlayerCharacter*)(*(char**)&g_pPlayer))->GetMount(&mount.p);
                }

                PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);  // src: GUESS (medium)
                if ((target.p == ((char*)player) && (*(unsigned char*)&player->playerFlags.aiControlledFromPos & 8) == 0) || target.p == mount.p) {
                    IMovementState* av = &static_cast<ActorState&>(*this);  // src: GUESS (low)
                    if (av->DoGetMovementSpeed() >= fBigBumpSpeed ||
                        ((bool (*)(char* a, char* b))ActorState_DoGetMoveModeBits)(target.p + 0xC0, (char*)0x100)) {
                        AIProcess_SetBumped((char*)actor->currentProcess, (char*)1);
                        actor->InitiateBumpReactionPackage((TESObjectREFR*)target.p, true, 0);
                    } else if (!pkg || pkg->packData.packType != 0x20) {
                        AIProcess_RespondToSmallBump(actor->currentProcess, actor, target.p);
                    }
                }
                AIProcess_SetHigh_LastBumpDirection((char*)actor->currentProcess, 0.0f);
            }
        }
    }
    return 1;
}

namespace leave_cell {

struct RequestPointer {  // BSTSmartPointer<PathingRequest>
    PathingRequest* p;
    __forceinline RequestPointer(PathingRequest* request) : p(request) {
        if (p)
            _InterlockedIncrement((volatile long*)&p->_refCount);
    }
    __forceinline ~RequestPointer() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            (*(PathingRequest_vtbl**)p)->__vecDelDtor(p, 1);
    }
};

struct PathingCellPointer {
    RefObj_1406a88b0* p;
    __forceinline PathingCellPointer() : p(nullptr) {}
    __forceinline ~PathingCellPointer() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

// src: GUESS (high) (what the three functions do: the owner is an NPC or a faction; every reference of the cell is asked; bit 9 of the flags)
__forceinline bool IsOwner(TESObjectCELL* cell, Actor* actor) { return TESObjectCELL_GetActorInLockList((char*)cell, actor); }
__forceinline bool IsLastOwnerInside(TESObjectCELL* cell, Actor* actor) { return TESObjectCELL_IsLastLockListActorLeaving(cell, actor) != 0; }
__forceinline void SetWarnToLeave(TESObjectCELL* cell, bool isOn) { TESObjectCELL_SetWarnToLeave(cell, isOn); }

__forceinline bool HasToStopIdle(Actor* actor) {
    char value = 0;
    FixedStrings* const names = FixedStrings_GetSingleton();
    static_cast<IAnimationGraphManagerHolder*>(actor)->GetGraphVariableImpl3(&names->bForceIdleStop, &value);
    return value != 0;
}

__forceinline bool HasActivatedNoDoor(AIProcess* process) {  // src: COMMONLIB (HighProcessData::lastExtDoorActivated)
    u64 handle;
    return *AIProcess_GetLastExtDoorActivated(process, &handle) == BSUntypedPointerHandle_16_10_hNull;
}

__forceinline RefObj_1406a88b0* GoalCell(PathingRequest* request) {
    char* const goal = (char*)&((PathingRequest*)request)->goal.location;  // a BSPathingLocation
    return *(RefObj_1406a88b0**)BSPathingLocation_GetCell(goal);
}

__forceinline TESObjectREFR* FindActorToWarn(Actor* actor) {
    struct Known {
        unsigned int handle;
        char* data;
    };  // src: GUESS (medium)
    struct KnownArray {
        Known* data;
        unsigned long long capacity;
        unsigned int size;
    };
    enum { kContinue = 1 };
    AIProcess* const process = actor->currentProcess;
    if (!process)
        return nullptr;
    VisitorObj search = {(char*)actor, nullptr, 0};
    if (!process->high)
        return nullptr;
    LockGuard_1406a88b0 lock((char*)sub_140704c30((long long)process));
    KnownArray* const known = (KnownArray*)AIProcess_QKnowledgeArray((long long)process);
    if (known->size) {
        for (Known *entry = known->data, *end = entry + known->size; entry != end; ++entry)
            if ((unsigned int)LockUtils_FindActorToWarn_call((char*)&search, entry->handle, &entry->data) != kContinue)
                break;
    }
    return (TESObjectREFR*)search.result;
}

// Makes the actor run a package of the warning kind: to the guest, in the cell where they both are.
__forceinline void GoAndWarn(Actor* actor, TESObjectREFR* guest) {
    const int kPackageType = 0x12, kProcedure = 0x31;  // src: GUESS (low) (only that they belong together)
    const unsigned int kNewFlags = 6, kCopiedFlag = 1u << 23;
    BGSPackageDataLocation_tu location((char*)actor->parentCell);
    Actor_ClearPath(actor);
    TlsGuard tag(0x70);
    AIProcess* const process = actor->currentProcess;
    TESPackage* const current = process ? process->currentPackage.package : nullptr;

    TESPackage* const warning = (TESPackage*)TESPackage::CreatePackage(kPackageType, nullptr, nullptr, nullptr);
    warning->SetPackType(kPackageType);
    unsigned int flags = warning->packData.packFlags | kNewFlags;
    warning->packData.packFlags = flags;
    if (current) {
        warning->combatStyle = current->combatStyle;
        flags = current->packData.packFlags & kCopiedFlag ? flags | kCopiedFlag : flags & ~kCopiedFlag;
        warning->packData.packFlags = flags;
        TESPackage_SetOwnerQuest((char*)warning, (unsigned long long)current->ownerQuest);
    }
    TESCustomPackageData_BuildWarnToLeaveProcedureTree(warning->GetCustomPackageData());
    TESCustomPackageData_InitWarnToLeavePackageData(warning->GetCustomPackageData(), (char*)guest, (char*)&location);
    warning->procedureType = kProcedure;
    actor->PutCreatedPackage(warning, true, true);  // retail: r8b = r9b = 1
    AIProcess_SetActionHeadtrackTarget((char*)process, (char*)guest);
    actor->StopMoving(kFloat_1_copy10, nullptr, nullptr);
}

}  // namespace leave_cell

// sub_1406a88b0  name: Actor::OnNewPath  // src: LE_MAP (?OnNewPath@Actor@@QAE?AW4ForEachResult@BSContainer@@ABVMovementMessageNewPath@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Hands a new way to the actor's movement controller. If it leads the last owner out of an interior, guests are no longer welcome there; if the
// player sleeps meanwhile, the owner gets a package to go and warn somebody first.
// locals: src: GUESS (confidence: high) (named from their use)
int Actor::OnNewPath(MovementMessagePathEvent* pathEvent /* src: GUESS (medium) */) {
    SKD_FN(1406a88b0);
    using namespace leave_cell;
    enum { kFadingOut = 2 };  // src: GUESS (medium) (GetFadeState)
    AIProcess* const process = this->currentProcess;
    if (process && !process->processLevel && process->GetFadeState() == kFadingOut && AIProcess_GetApproachingAutoTeleportDoor((char*)this->currentProcess))
        AIProcess_ForceFadeToNormal((char*)this->currentProcess, (char*)this);

    RequestPointer request(pathEvent->request);
    if (!request.p) return 1;
    if (HasToStopIdle(this) && this->currentProcess && HasActivatedNoDoor(this->currentProcess)) this->currentProcess->StopCurrentIdle(this, 1);

    const unsigned int kInterior = 1;  // src: COMMONLIB (TESObjectCELL::Flag)
    if (this->parentCell && this->parentCell->cellFlags & kInterior && IsOwner(this->parentCell, this)) {
        PathingCellPointer here;
        const bool isKnown = Pathing_GetPathingCell_daf00((long long)Pathing_pInstance, this->parentCell, (long long)&here.p) && here.p;
        if (isKnown && GoalCell(request.p) != here.p && IsLastOwnerInside(this->parentCell, this)) {
            SetWarnToLeave(this->parentCell, true);
            if (PlayerCharacter_IsSleepingorResting((char*)g_pPlayer)) {
                TESObjectREFR* const guest = FindActorToWarn(this);
                if (guest) GoAndWarn(this, guest);
            }
        }
    }

    IMovementControllerRegisterInterface* const controller = (IMovementControllerRegisterInterface*)this->movementController;
    void* const pathFollower = controller->GetInterface_3(IMovementSetWarp_TypeString);
    if (pathFollower) ((void (*)(void*, PathingRequest**))(*(const IMovementSetWarp_vtbl**)pathFollower)->OnNewPath)(pathFollower, &request.p);
    return 1;
}

// sub_1406a9240  name: Actor::OnPathFailed  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 82, here 82)
// sub_1406a9240: query vtable lookup on this+0x150, optional virtual out-call, then sub_1412119d0(global, *(a2+0x10), 0); returns 1
long long Actor::OnPathFailed(MovementMessagePathEvent* evt /* src: GUESS (medium) */) {
    SKD_FN(1406a9240);
    MovementControllerNPC* controller = this->movementController;  // src: GUESS (low)
    IMovementSetWarp* queryResult = (IMovementSetWarp*)((IMovementControllerRegisterInterface*)controller)->GetInterface_3(IMovementSetWarp_TypeString);  // src: GUESS (medium)
    if (queryResult)
        // out-call takes the event's two address fields (0x10 and 0x18) by pointer
        ((IMovementSetWarp*)queryResult)->OnPathFailed((void*)&evt->request, (void*)((Struct_1406a9240_evt*)evt)->unk18);
    BSPathEventManager_TriggerEvents(BSPathEventManager_pInstance, evt->request, 0);
    return 1;
}

namespace {
// one 0x50-byte element of the warp list; Actor::OnWarpActor takes its address
struct WarpEntry_1406a97e0 {
    unsigned char data[0x50];
};
}

// sub_1406a97e0  name: Actor::OnWarpActorMultiple  // src: FO4_PDB (Actor::OnWarpActorMultiple, exact hash of the masked bytes, unique on both sides)
// Iterates a 0x50-byte-element array (count at +0x20, data at +0x10), calling sub_1406a7fb0 (Actor::OnWarpActor) until its result != 1.
// body: MUDCRAB (skyrim_shared/actors/Actor_6a97e0.cpp)
long long Actor::OnWarpActorMultiple(Struct_1406a97e0* list /* src: GUESS (low) */) {
    SKD_FN(1406a97e0);
    long long result = 1;  // src: GUESS (medium)
    for (uint32_t i = 0; i < list->unk20 && (uint32_t)result == 1; ++i)
        result = Actor_OnWarpActor(this, &((WarpEntry_1406a97e0*)list->unk10)[i]);  // src: GUESS (low)
    return result;  // src: GUESS (low)
}

// sub_1406a9840  name: Actor::OnPathCleared  // src: FO4_PDB (Actor::OnPathCleared, Diaphora partial match (Same rare KOKA hash, ratio 0.841), agrees with candidate rank 1)
// sub_1406a9840: if obj->+0xF8 is valid, not flagged at +0x137, sub_1406fe000 returns 2 and sub_140703320 succeeds, call sub_1406fe650(obj->+0xF8, self); always returns 1.
long long Actor::OnPathCleared() {
    SKD_FN(1406a9840);
    // Update only when the current process is valid, not flagged at +0x137, and passes both state checks.
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process && !((char*)process)[0x137] && process->GetFadeState() == 2 && AIProcess_GetApproachingAutoTeleportDoor((char*)this->currentProcess))  // src: GUESS (low)
        AIProcess_ForceFadeToNormal((char*)this->currentProcess, (char*)this);
    return 1;
}

// sub_1406abb10  name: Actor::IsOnFlyingMount  // src: FO4_PDB (order: between 1406a9e50 and 1406ac260; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 101, here 115)
bool Actor::IsOnMount() {
    SKD_FN(1406abb10);
    Actor* mount = 0;
    RelGuard1406abb10 g((void**)&mount);
    bool r;
    if (this->GetMount((char**)&mount) && ((mount->race->data.flags >> 7) & 1))
        r = true;
    else
        r = false;
    return r;
}

// sub_1406abb90  name: Actor::IsMountedBy  // src: GUESS (confidence: medium) (wraps GetMountedBy and compares the returned ref)
// sub_1406abb90 -- bool: ok = sub_1406d33d0((Actor*)this, &ref) && ref == p; releases ref (secondary-base refcount at +0x28, mask 0x3ff;
// last -> (*(ref+0x20))->vf[1](ref+0x20)). Compile: -EHs + RAII ref guard.
char Actor::IsMountedBy(Actor* expectedRef /* src: GUESS (medium) */) {
    SKD_FN(1406abb90);
    RefG_1406abb90 g;
    char isMatch;  // src: GUESS (high)
    if (this->GetMountedBy(&g.p) && g.p == (void*)expectedRef)
        isMatch = 1;  // src: GUESS (low)
    else
        isMatch = 0;  // src: GUESS (low)
    return isMatch;  // src: GUESS (low)
}

// sub_1406ac260  name: Actor::InitiateDismountPackage  // src: LE_MAP (?InitiateDismountPackage@Actor@@QAE_NXZ, matched by unique string "bInJumpState")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406ac260 -- try to dismount `actor` from its mount: bail when not mounted / already dismounting / in a
// high-process state (that path just calls sub_14078d0d0), or when jumping (sub_1406747f0 or the graph
// variable "bInJumpState"). For the player-placeholder actor first sweep the controller to the mount's dismount
// offset (sub_141063e80) with the mount collision layer bit cleared, aborting (with a HUD notice) if blocked.
// Then, under TLS alloc tag 0x70, build a dismount package (sub_140496a80(0x2a)) targeting the mount, apply it,
// flag both actors (+0x204 |= 8) and refresh them; finally check the mount's pathing request. Returns true when
// the dismount package was issued.
// EH unwind map: mount smart ptr sub_14018eb20, static init abort/dtor, TagScope sub_140147420,
// package-target sub_1404a3460, sub_1404a5a20, request smart ptr sub_140461720.
bool Actor::InitiateDismountPackage() {
    SKD_FN(1406ac260);
    bool dismounted = false;  // src: GUESS (high) (returned as "dismount package issued")
    if (!Actor_IsOnHorse(this)) return dismounted;  // src: GUESS (low)
    if (bit_1406ac260(this->boolFlags, 3)) return dismounted;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (actor's AI process)
    if (process && process->processLevel > 1) {
        RefrInteraction_ClearInteraction(this);
        return dismounted;  // src: GUESS (low)
    }
    RefPtr_1406ac260 mountRef;  // src: GUESS (high) (the mount, held by smart ptr)
    if (this->GetMount(&mountRef.p)) {
        bool jumpFree = !this->IsInMidair();
        if (jumpFree) {
            if (Actor_InitiateDismountPackage_guard > _Init_thread_epoch) {
                _Init_thread_header(&Actor_InitiateDismountPackage_guard);
                if (Actor_InitiateDismountPackage_guard == -1) {
                    BSFixedString_ctor_b0f90((char**)g_strbInJumpState, "bInJumpState");
                    atexit(dtor_1417994d0);
                    _Init_thread_footer(&Actor_InitiateDismountPackage_guard);
                }
            }
            int jumpState = 0;  // src: GUESS (medium) (graph variable value)
            if (((bool (*)(void*, void*, int*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*this))->GetGraphVariableImpl2)(&static_cast<IAnimationGraphManagerHolder&>(*this), g_strbInJumpState, &jumpState))
                jumpFree = jumpState == 0;
        }
        if (jumpFree) {
            if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
                Struct_1406ac260_mountData* mountData = ((Struct_1406ac260_p*)mountRef.p)->race;  // src: GUESS (medium) (mount's dismount offset block)
                this->currentProcess->CalculateMountPosition((Actor*)mountRef.p, mountData->offsetX, mountData->offsetY, mountData->offsetZ);
                Actor* controller = (Actor*)AIProcess_GetCharController(this->currentProcess);  // src: GUESS (medium) (movement controller)
                if (controller) {
                    SweepFlags fl;  // src: GUESS (low) (sweep flags)
                    fl.a = ((char*)this) != ((char*)TESObjectREFR_pPlayerRefr);
                    fl.rest = 0x1010100;
                    bhkRefObject* coll = 0;  // src: GUESS (low) (collision object)
                    if (this->currentProcess) {
                        bhkCharacterController* x = AIProcess_GetCharController(this->currentProcess);  // src: GUESS (low)
                        if (x) {
                            hkpWorldObject* y = x->GetBodyImpl();  // src: GUESS (low)
                            if (y) coll = (bhkRefObject*)*(char**)&y->userData;
                        }
                    }
                    unsigned char restore = 0;  // src: GUESS (low) (saved collision layer bit_1406ac260)
                    if (coll) {
                        unsigned fi = collFilter((char*)coll);  // src: GUESS (low) (collision filter)
                        if ((fi & 0x7f) == 0x1e) {
                            restore = (fi >> 15) & 1;
                            fi &= ~0x8000u;
                        } else {
                            restore = 0;
                        }
                        bhkWorldObject_SetCollisionFilter(coll, fi);
                    }
                    bool ok = bhkCharacterController_CheckGoodPos(controller, AIProcess_GetActorMountEntryPosition(this->currentProcess), &fl, true);  // src: GUESS (medium) (sweep succeeded)
                    if (coll && restore) {
                        unsigned fi = collFilter((char*)coll);  // src: GUESS (low) (collision filter)
                        bhkWorldObject_SetCollisionFilter(coll, (fi & 0x7f) == 0x1e ? fi | 0x8000 : fi);
                    }
                    if (!ok) {
                        if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) UIUtils_PlayMenuSound_92170(TESAudio_GetNoActivationSound());
                        return dismounted;  // src: GUESS (low)
                    }
                }
            }
            TagScope_1406ac260 ts(0x70);  // src: GUESS (medium) (TLS alloc tag guard)
            if (((char*)this) == ((char*)g_pPlayer)) {
                ActorMover_IsPathingComplete(((Actor*)*(char**)&g_pPlayer)->GetCurrentActorMover());
                Actor_SetMountedFlag(g_pPlayer, true);
            }
            TESPackage* dismountPkg = (TESPackage*)((char* (*)(int))TESPackage_CreatePackage)(0x2a);  // src: GUESS (high) (dismount package)
            dismountPkg->packData.packFlags &= 0xfffffff9;
            TargetA ta;  // src: GUESS (low) (package target)
            PackageLocation_SetLocReference(&ta, this);
            dismountPkg->SetPackageLocation((PackageLocation*)&ta);
            TargetB tb;  // src: GUESS (low) (package target)
            dismountPkg->SetPackageTarget((Struct_1404a5840*)&tb);
            dismountPkg->procedureType = 0x16;
            PackageTarget_SetTargType(dismountPkg->packTarg, 0);
            {
                void* loc = dismountPkg->packTarg;  // src: GUESS (low)
                char h[8];  // src: GUESS (low) (scratch handle)
                PackageTarget_SetTargReferenceHandle(loc, TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)mountRef.p, (unsigned*)h));
            }
            AIProcess* packageProcess = this->currentProcess;  // src: GUESS (low) (actor's process)
            if (packageProcess->currentPackage.package) {
                dismountPkg->CopyAllFlags(packageProcess->currentPackage.package);
                packageProcess = this->currentProcess;
            }
            AIProcess_ComputeLastTimeProcessed(packageProcess);
            Actor_EndInterruptPackage(mountRef.p, 0);
            Actor_InitiateClearMountPosition((Actor*)mountRef.p);
            this->PutCreatedPackage(dismountPkg, true, true);
            refreshActor(mountRef.p);
            refreshActor((char*)this);
            dismounted = true;
            {
                ReqPtr req;  // src: GUESS (high) (mount's pathing request, smart ptr)
                ActorMover_GetCurrentRequest(this->GetCurrentActorMover(), (void**)&req);
                if (req.p && ((BSPathingRequest*)req.p)->GetType() == PathingRequestFlyLand_GetClassType()) Actor_ClearPath(this);
            }
        }
    }
    return dismounted;  // src: GUESS (low)
}

// sub_1406ac870  name: Actor::MoveHorseToMarker  // src: LE_MAP (order: between 1406ac260 and 1406acad0, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406ac870: loads fields from a2, calls sub_140677370 with them, then tail-calls sub_14067fc60(a1).
void Actor::MoveHorseToMarker(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1406ac870);
    TESObjectCELL* markerCell = refr->parentCell;  // src: GUESS (low) the saved parent cell
    TESWorldSpace* worldSpace = refr->GetWorldSpace();  // src: GUESS (medium)
    float markerHeading = refr->data.angle.z;  // src: GUESS (low)
    // Restore the saved position, then reset the actor to the DoNothing package.
    Actor_WarpTo(this, (long long)(&refr->data.location), markerHeading, 0.0f, (long long)markerCell, worldSpace, 1);
    this->InitiateDoNothingPackage();
}

// sub_1406aca60  name: Actor::IsUndead  // src: LE_MAP (?IsUndead@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.1)
// sub_1406aca60: bool check on this+0xF8->+0x50 flags (bit 26 / bit 2), else virtual +0x8A8, then this+0xC8 mask 0x1E00000 == 0x800000.
bool Actor::IsUndead() {
    SKD_FN(1406aca60);
    bool isUndead;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    CachedValues* cachedValues;  // src: GUESS (medium)
    // Use the cached owner flags when the process has them; otherwise ask the virtual.
    if (process && (cachedValues = process->cachedValues) != 0 && (cachedValues->flags & 0x4000000) != 0)
        isUndead = (cachedValues->booleanValues & 4) != 0;
    else
        isUndead = this->CalculateCachedOwnerIsUndead();
    return isUndead || ((this->actorState1.lifeState & 0x1E00000) == 0x800000);
}

// sub_1406acd20  name: Actor::CalculateMount  // src: FO4_PDB (order: between 1406acc90 and 1406ad340; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 107, here 139)
// sub_1406acd20 -- recompute flag bit 1 of +0x204: set when virtual +0x240 accepts either the primary target (from the
// global at sub_1401c8530()+0xb20 when enabled via +0xd20) or the secondary one (+0x4f8 gated by +0xc5b).
void Actor::CalculateMount() {
    SKD_FN(1406acd20);
    Struct_1406acd20_defaults* defaults = (Struct_1406acd20_defaults*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    BGSKeyword* primaryTarget = 0;  // src: GUESS (medium)
    if (defaults->hasPrimaryKeyword != 0) primaryTarget = (BGSKeyword*)defaults->primaryTarget;
    bool accepted;  // src: GUESS (medium)
    // vtbl slot 048 = HasKeywordHelper
    if (this->HasKeywordHelper(primaryTarget)) {
        accepted = true;
    } else {
        defaults = (Struct_1406acd20_defaults*)BGSDefaultObjectManager_func();
        BGSKeyword* secondaryTarget = 0;  // src: GUESS (medium)
        if (defaults->hasSecondaryKeyword != 0) secondaryTarget = (BGSKeyword*)defaults->secondaryTarget;
        if (this->HasKeywordHelper(secondaryTarget))
            accepted = true;
        else
            accepted = false;
    }
    unsigned newFlags = this->boolFlags | 2u;  // src: GUESS (medium)
    if (!accepted) newFlags = this->boolFlags & 0xfffffffdu;
    this->boolFlags = newFlags;
}

// sub_1406ad3f0  name: Actor::PreloadRaceData  // src: FO4_PDB (order: between 1406ad3b0 and 1406ad910; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 790, here 1305)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406ad3f0: queues race model and behavior hkx resources into ExtraRaceData on an actor/refr
void Actor::PreloadRaceData(char* refr /* src: GUESS (medium) */) {
    SKD_FN(1406ad3f0);
    Struct_1406ad3f0_extraList* extraList = (Struct_1406ad3f0_extraList*)&this->extraList;  // Actor::extraList at 0x70 (src: GUESS (low))
    {
        LockGuard_1406ad3f0 lg((char*)&extraList->lock);  // src: GUESS (low)
        BaseExtraList_RemoveExtra((char*)extraList, 0xB1);  // src: GUESS (low)
    }

    unsigned int fileIdx = TESActorBase_GetSex(this->data.objectReference);  // src: GUESS (medium)

    ExtraRaceDataObj* raceData = new ExtraRaceDataObj();  // src: GUESS (high)

    QueuedFile* rawTg = (QueuedFile*)MMAlloc(0x38);  // src: GUESS (medium)
    QueuedFile* tg = (QueuedFile*)(rawTg ? (RefObj_1406ad3f0*)QueuedFile_ctor(rawTg, 0, nullptr) : nullptr);  // src: GUESS (medium)

    RefObj_1406ad3f0* oldTg = raceData->unk10;  // src: GUESS (medium)
    if (oldTg != (RefObj_1406ad3f0*)tg) {
        if (tg)
            _InterlockedIncrement((volatile long*)&tg->refCount);
        raceData->unk10 = (RefObj_1406ad3f0*)tg;
        if (oldTg && _InterlockedExchangeAdd(&oldTg->rc, -1) == 1)
            ((PolymorphicObject*)oldTg)->DeletingDtor(1);
    }

    AutoHkxCollection hkxCol(raceData->unk10);  // src: GUESS (medium)
    void* tgCopy = raceData->unk10;  // src: GUESS (medium)
    AutoTESCollection tesCol(tgCopy);  // src: GUESS (medium)

    Struct_1406ad3f0_p58* raceExtra = ((Struct_1406ad3f0_refr*)refr)->skin;  // src: GUESS (low)
    Struct_1406ad3f0_arrBase* arrBase = (Struct_1406ad3f0_arrBase*)(raceExtra ? (char*)&raceExtra->armorAddons : nullptr);  // src: GUESS (low)
    if (arrBase) {
        unsigned int i = 0;  // src: GUESS (medium)
        if (arrBase->size > 0) {
            do {
                TESObjectARMA* elem = (TESObjectARMA*)*(char**)(*(char**)arrBase + 8ULL * i);  // src: GUESS (low)
                if (elem) {
                    TESModel* res = elem->GetBipedTESModel(fileIdx);  // src: GUESS (low)
                    if (res) {
                        uint32_t params[4];  // src: GUESS (low)
                        params[0] = 0;
                        params[1] = 3;
                        params[2] = 0x1010001u;
                        if (!tesCol.handles) {
                            TESQueuedHandles* qh = new TESQueuedHandles(tgCopy);  // src: GUESS (medium)
                            if (qh) {
                                _InterlockedIncrement(&qh->rc);
                                tesCol.handles = (RefObj_1406ad3f0*)qh;
                            }
                        }
                        TESModelDB_TESQueuedHandles_AddRequest(tesCol.handles, res, params);
                    }
                }
                ++i;
            } while (i < arrBase->size);
        }
    }

    BSFixedStringLocal str;  // src: GUESS (low)
    char* vobj = refr + 8 * (5LL * (int)fileIdx + 0x3D);  // src: GUESS (low)
    Opaque_1406ad3f0_vres* vres = (Opaque_1406ad3f0_vres*)(*(void* (**)(char*))(*(char**)vobj + 0x20))(vobj);  // src: GUESS (low)
    AnimationSystemUtils_QueueAnimationsForProject_466d0(vres, &hkxCol, &str);

    ScrapArray12 arr1;  // src: GUESS (low)
    ScrapArray16 arr2;  // src: GUESS (low)

    Struct_140542d30* g = (Struct_140542d30*)g_AnimationSetDataSingleton_ctor_ptr;  // src: GUESS (low)
    Opaque_1406ad3f0_f* f = (Opaque_1406ad3f0_f*)GetEmptyUserEvent();  // src: GUESS (low)
    sub_140543db0((char*)g, (char*)&str, (char*)f, (char*)&arr2, (char*)&arr1);

    unsigned int j = 0;  // src: GUESS (medium)
    if (arr1.alloc.size > 0) {
        char* base = arr1.data;  // src: GUESS (medium)
        do {
            RefObj_1406ad3f0* h = hkxCol.handles;  // src: GUESS (medium)
            if (!h) {
                BShkbHkxDB__QueuedHandles* rawHkx = (BShkbHkxDB__QueuedHandles*)MMAlloc(0x98);  // src: GUESS (medium)
                RefObj_1406ad3f0* newH = rawHkx ? (RefObj_1406ad3f0*)BShkbHkxDB_QueuedHandles_ctor_c5560((char*)rawHkx, hkxCol.prio, hkxCol.taskGroup) : nullptr;  // src: GUESS (medium)
                h = hkxCol.handles;
                if (newH != h) {
                    RefObj_1406ad3f0* prev = h;  // src: GUESS (medium)
                    if (newH)
                        _InterlockedIncrement(&newH->rc);
                    h = newH;
                    hkxCol.handles = newH;
                    if (prev) {
                        if (_InterlockedExchangeAdd(&prev->rc, -1) == 1)
                            ((PolymorphicObject*)prev)->DeletingDtor(1);
                        h = hkxCol.handles;
                    }
                }
            }
            BShkbHkxDB_QueuedHandles_AddRequest_c5630(h, base + 12ULL * j, nullptr, nullptr, 0);
            ++j;
        } while (j < arr1.alloc.size);
    }

    ExtraDataList_Add((char*)extraList, raceData);  // src: GUESS (low)
}

// sub_1406ae1c0  name: Actor::ReDressIfNeeded  // src: LE_MAP (?ReDressIfNeeded@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ae1c0: if this->+0xf8 is set, either forward to sub_1403c2ae0 (state byte > 1) or tail-call sub_140724600(obj, 0x41).
void Actor::ReDressIfNeeded() {
    SKD_FN(1406ae1c0);
    // process state byte at +0x137 decides the path
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        if ((unsigned char)(char)process->processLevel > 1) {
            TESNPC* objRef = (TESNPC*)(this->data.objectReference);  // src: GUESS (medium)
            Biped** biped = (Biped**)this->GetBiped2();  // src: GUESS (medium)
            objRef->InitParts(this, (Opaque_1403c2ae0_biped__p*)biped, true);
        } else {
            AIProcess_Set3DUpdateFlag((char*)process, (char*)0x41);
        }
    }
}

// sub_1406aeca0  name: Actor::SetWantCasting  // src: LE_MAP (?SetWantCasting@Actor@@QAE_NI_N@Z, matched by unique string "bWantCastRight")
// sub_1406aeca0 -- set the "bWantCastLeft/Right/Voice" graph variable (lazy thread-safe-static BSFixedString keys,
// guards DAT_143243288/298/2a8) on the sub-object at this+0x38: bit (1<<hand) & 7 picks Left(1)/Right(2)/Voice(4);
// does nothing for hand >= 3. Always returns true.
char Actor::SetWantCasting(char hand /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */) {
    SKD_FN(1406aeca0);
    unsigned bit = (1u << hand) & 7;  // src: GUESS (medium) (hand bit mask: Left=1, Right=2, Voice=4)
    if (bit) {
        int* threadEpoch = &boot_tls2a08;  // src: GUESS (low) (thread-local init generation)
        if (Actor_SetWantCasting_guard > *threadEpoch) {
            InitGuard g{nullptr};  // src: GUESS (low) (scope guard resetting the init flag)
            crt_Init_thread_header(&Actor_SetWantCasting_guard);
            if (Actor_SetWantCasting_guard == -1) {
                BSFixedString_ctor_b0f90((char**)g_strbWantCastLeft, "bWantCastLeft");
                crt_atexit(dtor_1417996d0);
                crt_Init_thread_footer(&Actor_SetWantCasting_guard);
            }
        }
        if (Actor_SetWantCasting_guard_2 > *threadEpoch) {
            InitGuard g{nullptr};  // src: GUESS (low) (scope guard resetting the init flag)
            crt_Init_thread_header(&Actor_SetWantCasting_guard_2);
            if (Actor_SetWantCasting_guard_2 == -1) {
                BSFixedString_ctor_b0f90((char**)g_strbWantCastRight, "bWantCastRight");
                crt_atexit(dtor_1417996e0);
                crt_Init_thread_footer(&Actor_SetWantCasting_guard_2);
            }
        }
        if (Actor_SetWantCasting_guard_3 > *threadEpoch) {
            InitGuard g{nullptr};  // src: GUESS (low) (scope guard resetting the init flag)
            crt_Init_thread_header(&Actor_SetWantCasting_guard_3);
            if (Actor_SetWantCasting_guard_3 == -1) {
                BSFixedString_ctor_b0f90((char**)g_strbWantCastVoice, "bWantCastVoice");
                crt_atexit(dtor_1417996f0);
                crt_Init_thread_footer(&Actor_SetWantCasting_guard_3);
            }
        }
        const char* key = g_strbWantCastLeft;  // src: GUESS (medium) (graph variable key string for the chosen hand)
        if (bit != 1) {
            key = g_strbWantCastRight;
            if (bit != 2) key = g_strbWantCastVoice;
        }
        // IAnimationGraphManagerHolder sub-object lives at Actor+0x38
        ((IAnimationGraphManagerHolder*)&(((Struct_VATS_target*)this)->unk38))->SetGraphVariableBool((void*)key, val);
    }
    return 1;
}

// sub_1406aee40  name: Actor::SetSneaking  // src: LE_MAP (?SetSneaking@Actor@@QAE_N_N@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406aee40 -- toggles the "iIsInSneak" graph variable: lazily constructs the shared
// BSFixedString key (DAT_1432432b0, thread-safe-static guard DAT_1432432b8, atexit dtor), sets it
// on the sub-object at this+0x38, optionally dispatches event 0x45, then updates the flag set at
// this+0xc0 (set when `on`, clear 0x200 otherwise). Always returns true.
char Actor::SetSneaking(char on /* src: GUESS (high) */) {
    SKD_FN(1406aee40);
    if (Actor_SetSneaking_guard > _Init_thread_epoch) {
        _Init_thread_header(&Actor_SetSneaking_guard);
        if (Actor_SetSneaking_guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_striIsInSneak, "iIsInSneak");
            atexit(dtor_141799700);
            _Init_thread_footer(&Actor_SetSneaking_guard);
        }
    }
    // +0x38 is the IAnimationGraphManagerHolder sub-object
    IAnimationGraphManagerHolder_SetGraphVariableInt(&(((Struct_1406aee40_this*)this)->animGraphHolder), g_striIsInSneak, on);
    if (on) {
        TESForm* pspell /* name src: FO4_PDB */ = 0;  // name was: ev (GUESS medium) (event out-param filled by sub_14038cff0)
        BGSEntryPoint_HandleEntryPoint(0x45, this, (void**)&pspell);
        if (pspell) Actor_ApplySpell(this, pspell, this, 0);
    }
    if (on) {
        // +0xC0 is the ActorState flag set
        ActorState_DoSetMoveModeBits(&(((Struct_1406aee40_this*)this)->actorState), 0x200);
        return 1;
    }
    ActorState_DoClearMoveModeBits(&(((Struct_1406aee40_this*)this)->actorState), 0x200);
    return 1;
}

// sub_1406b2570  name: Actor::EquipObject  // src: LE_MAP (?EquipObject@Actor@@IAEXPAVTESBoundObject@@AAUObjectEquipParams@@@Z, matched by unique string "ITMTorchHeldEquip")
// sub_1406b2570: equips a bound object on an actor by form type (weapons, armor, ammo, books, alchemy, ingredients, lights, shouts, scrolls).
void Actor::EquipObject(TESForm* item /* src: GUESS (medium) */, Struct_1406de920* params__p) {
    SKD_FN(1406b2570);
    Struct_1406de920* params /* src: GUESS (high) */ = params__p;
    unsigned short uniqueID = 0;  // src: GUESS (medium)
    unsigned int origRefFormID = 0;  // src: GUESS (medium)

    if (params->extraDataList) {
        unsigned int dummy32 = 0;  // src: GUESS (low)
        ExtraDataList_GetUniqueID((BaseExtraList*)params->extraDataList, &uniqueID, &dummy32);
        unsigned int h = 0;  // src: GUESS (low)
        unsigned* hp = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)params->extraDataList, &h);  // src: GUESS (low)
        RefPtr_1406b2570 ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
        if (ref.p) {
            origRefFormID = ((TESObjectREFR*)ref.p)->formID;
        }
    }

    typedef void* (*GetLeftHandSlotFn)();
    Opaque_1406b2570_leftSlot* leftSlot = (Opaque_1406b2570_leftSlot*)((GetLeftHandSlotFn)&BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (medium)
    bool isLeftHand = (params->unk10 == leftSlot);  // src: GUESS (medium)

    this->ResetAIProcessFlags();

    unsigned char formType = item->formType;  // src: GUESS (medium)
    if (formType == 0x2A) {
        if (!params->extraDataList)
            goto check_count;
        if (ExtraDataList_HasQuestObjectAlias(params->extraDataList)) {
            unsigned int h = 0;  // src: GUESS (low)
            unsigned* hp = this->GetHandle(&h);  // src: GUESS (low)
            RefPtr_1406b2570 ref;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
            int itemFormID = item->formID;  // src: GUESS (medium)
            char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            ScriptEventSourceHolder_SendEquipEvent(mgr, &ref.p, itemFormID, uniqueID, origRefFormID, 1);
            return;
        }
    }

    if (params->extraDataList) {
        if (ExtraDataList_GetCanNotWear((char*)params->extraDataList) && !(((Struct_1406b2570_params*)params)->forceEquip)) {
            if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr) {
                SendHUDMessage_ShowHUDMessage(sCantEquipGeneric, nullptr, true);
            }
            return;
        }
    }

check_count:
    InventoryChanges* inv = this->MakeInventoryChanges();  // src: GUESS (medium)
    int itemCount = inv->GetObjectCount(item);  // src: GUESS (medium)

    if ((unsigned char)(item->formType - 0x29) > 1u) {
        if (params->extraDataList) {
            if (ExtraDataList_IsWorn((char*)params->extraDataList, 0, isLeftHand))
                return;
        }
    }

    if (itemCount <= 0)
        return;

    unsigned int count = (((Struct_1406b2570_params*)params)->count);  // src: GUESS (medium)
    if (count == 0 && item->formType == 0x2A) {
        (((Struct_1406b2570_params*)params)->count) = itemCount;
        count = itemCount;
    }

    switch (item->formType) {
    case 0x29: {
        if (count > 1) {
            unsigned char weapType = ((TESObjectWEAP*)item)->weaponData.animationType;  // src: GUESS (medium)
            if ((unsigned char)(weapType - 7) > 2u || ((weapType - 7) & 0xFD) == 0) {
                count = 1;
                (((Struct_1406b2570_params*)params)->count) = 1;
            }
        }
        this->AddWornItem((TESBoundObject*)item, count, (void**)params->extraDataList, (((Struct_1406b2570_params*)params)->forceEquip), true, isLeftHand);
        ActorItemEquipped_NotifyOfEquip(item, this);
        this->OnArmorActorValueChanged();
        BaseExtraList* extra = (BaseExtraList*)params->extraDataList;  // src: GUESS (medium)
        if (!extra) {
            AIProcess* proc = (AIProcess*)(*(void**)&this->currentProcess);  // src: GUESS (medium)
            if (proc) {
                InventoryEntryData* entry = proc->GetCurrentWeapon((unsigned char)isLeftHand);  // src: GUESS (medium)
                if (entry) {
                    extra = InventoryEntryData_GetWornExtra(entry, isLeftHand);
                }
            }
        }
        this->RefreshEquippedActorValueCharge((TESObjectWEAP*)item, extra, isLeftHand);
        goto post_equip_check;
    }

    case 0x32: {
        this->AddWornItem((TESBoundObject*)item, count, (void**)params->extraDataList, (((Struct_1406b2570_params*)params)->forceEquip), false, false);
        ActorItemEquipped_NotifyOfEquip(item, this);
        Actor_ClearWeaponAbilityFlags(((char*)g_pPlayer), 0xFF);
        this->OnArmorActorValueChanged();
        goto post_equip_check;
    }

    case 0x1A: {
        this->OnArmorActorValueChanged();
        char ok = sub_1406d5d50(this, item, params->extraDataList);  // src: GUESS (medium)
        if (ok) {
            unsigned int c = (((Struct_1406b2570_params*)params)->count);  // src: GUESS (low)
            if (c > 1) {
                c = 1;
                (((Struct_1406b2570_params*)params)->count) = 1;
            }
            if (this->AddWornItem((TESBoundObject*)item, c, (void**)params->extraDataList, (((Struct_1406b2570_params*)params)->forceEquip), false, false)) {
                this->UpdateArmorAbility((TESBoundObject*)item, (BaseExtraList*)params->extraDataList);
                Actor* key = this;  // src: GUESS (low)
                sub_1406b84a0(ProcessLists_pInstance, (unsigned long long*)&key);
                ActorItemEquipped_NotifyOfEquip(item, this);
            }
        }
        if (((char*)this) != (char*)TESObjectREFR_pPlayerRefr)
            goto send_quest_event;
        sub_14075d390(((char*)g_pPlayer));
        if (ok)
            goto post_equip_check;
        SendHUDMessage_ShowHUDMessage(sCanNotEquipWornEnchantment, nullptr, true);
        return;
    }

    case 0x1F: {
        if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr) {
            unsigned int soundFlags = ((unsigned int)((UI*)UI_pInstance)->numPausesGame > 0) ? 0x12u : 0x10u;  // src: GUESS (low)
            unsigned int soundHandle[12];  // src: GUESS (low)
            Actor_PlaySoundByEditorName(this, soundHandle, "ITMTorchHeldEquip", nullptr, soundFlags);
        }
        bool play = (params->unk10 != nullptr) ? isLeftHand : true;  // src: GUESS (low)
        this->AddWornItem((TESBoundObject*)item, (((Struct_1406b2570_params*)params)->count), (void**)params->extraDataList, (((Struct_1406b2570_params*)params)->forceEquip), true, play);
        ActorItemEquipped_NotifyOfEquip(item, this);
        goto post_equip_check;
    }

    case 0x2A: {
        this->AddWornItem((TESBoundObject*)item, count, (void**)params->extraDataList, (((Struct_1406b2570_params*)params)->forceEquip), false, false);
        ActorItemEquipped_NotifyOfEquip(item, this);
        goto post_equip_check;
    }

    case 0x17: {
        if (params->extraDataList && ExtraDataList_HasQuestObjectAlias(params->extraDataList)) {
            if (((char*)this) != (char*)TESObjectREFR_pPlayerRefr)
                goto send_quest_event;
            SendHUDMessage_ShowHUDMessage(sNoEatQuestItem, nullptr, true);
            goto post_equip_check;
        }
        this->AddWornItem((TESBoundObject*)item, (((Struct_1406b2570_params*)params)->count), (void**)params->extraDataList, (((Struct_1406b2570_params*)params)->forceEquip), false, isLeftHand);
        ActorItemEquipped_NotifyOfEquip(item, this);
        goto post_equip_check;
    }

    case 0x1E: {
        {
            unsigned int h = 0;  // src: GUESS (low)
            unsigned* hp = this->GetHandle(&h);  // src: GUESS (low)
            RefPtr_1406b2570 ref;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
            int itemFormID = item->formID;  // src: GUESS (medium)
            char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            ScriptEventSourceHolder_SendEquipEvent(mgr, &ref.p, itemFormID, uniqueID, origRefFormID, 1);
        }
        if (params->extraDataList && ExtraDataList_HasQuestObjectAlias(params->extraDataList)) {
            if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr) {
                SendHUDMessage_ShowHUDMessage(sNoEatQuestItem, nullptr, true);
            }
            return;
        }
        unsigned int actorFormID = this->formID;  // src: GUESS (medium)
        unsigned int itemFormID = item->formID;  // src: GUESS (medium)
        unsigned int ingOrigRefID = 0;  // src: GUESS (medium)
        unsigned short ingUniqueID = 0;  // src: GUESS (medium)
        if (params->extraDataList) {
            unsigned int dummy32 = 0;  // src: GUESS (low)
            ExtraDataList_GetUniqueID((BaseExtraList*)params->extraDataList, &ingUniqueID, &dummy32);
            unsigned int h = 0;  // src: GUESS (low)
            unsigned* hp = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)params->extraDataList, &h);  // src: GUESS (low)
            RefPtr_1406b2570 ref;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
            if (ref.p)
                ingOrigRefID = ((TESObjectREFR*)ref.p)->formID;
            else
                ingOrigRefID = 0;
        }
        char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        EquipEvent ev;  // src: GUESS (medium)
        ev.actorFormID = actorFormID;
        ev.pad04 = 0;
        ev.itemFormID = itemFormID;
        ev.equipped = 1;
        ev.origRefFormID = ingOrigRefID;
        ev.uniqueID = ingUniqueID;
        BSTEventSource_SendEvent_413e0(mgr + 0x318, &ev);
        Actor_Eat(this, (char*)item, params->extraDataList);
        ((void (*)(void*, void*, unsigned int, bool))(*(const Actor_vtbl**)(this))->PlayPickUpSound)(this, item, 1, true);
        ActorItemEquipped_NotifyOfEquip(item, this);
        return;
    }

    case 0x2E: {
        if (params->extraDataList && ExtraDataList_HasQuestObjectAlias(params->extraDataList)) {
            if (((char*)this) != (char*)TESObjectREFR_pPlayerRefr)
                goto send_quest_event;
            SendHUDMessage_ShowHUDMessage(sNoEatQuestItem, nullptr, true);
            goto post_equip_check;
        }
        unsigned int actorFormID = this->formID;  // src: GUESS (medium)
        unsigned int itemFormID = item->formID;  // src: GUESS (medium)
        unsigned int alchOrigRefID = 0;  // src: GUESS (medium)
        unsigned short alchUniqueID = 0;  // src: GUESS (medium)
        if (params->extraDataList) {
            unsigned int dummy32 = 0;  // src: GUESS (low)
            ExtraDataList_GetUniqueID((BaseExtraList*)params->extraDataList, &alchUniqueID, &dummy32);
            unsigned int h = 0;  // src: GUESS (low)
            unsigned* hp = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)params->extraDataList, &h);  // src: GUESS (low)
            RefPtr_1406b2570 ref;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
            if (ref.p)
                alchOrigRefID = ((TESObjectREFR*)ref.p)->formID;
            else
                alchOrigRefID = 0;
        }
        char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        EquipEvent ev;  // src: GUESS (medium)
        ev.actorFormID = actorFormID;
        ev.pad04 = 0;
        ev.itemFormID = itemFormID;
        ev.equipped = 1;
        ev.origRefFormID = alchOrigRefID;
        ev.uniqueID = alchUniqueID;
        BSTEventSource_SendEvent_413e0(mgr + 0x318, &ev);
        if (((MagicItem*)item)->IsPoison()) {
            if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr) {
                ((PlayerCharacter*)(*(char**)&g_pPlayer))->CheckPoisonWeapon((long long)item);
                return;
            }
            goto send_quest_event;
        }
        {
            unsigned int h = 0;  // src: GUESS (low)
            unsigned* hp = this->GetHandle(&h);  // src: GUESS (low)
            RefPtr_1406b2570 ref;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
            int fID = item->formID;  // src: GUESS (low)
            Opaque_1406b2570_m* m = (Opaque_1406b2570_m*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low)
            ScriptEventSourceHolder_SendEquipEvent((char*)m, &ref.p, fID, uniqueID, origRefFormID, 1);
        }
        if (this->DrinkPotion((AlchemyItem*)item, (ExtraDataList*)params->extraDataList)) {
            ((void (*)(void*, void*, unsigned int, bool))(*(const Actor_vtbl**)(this))->PlayPickUpSound)(this, item, 1, true);
            ActorItemEquipped_NotifyOfEquip(item, this);
        }
        return;
    }

    case 0x1B:
        goto post_equip_check;

    default:
        if (((char*)this) != (char*)TESObjectREFR_pPlayerRefr)
            goto send_quest_event;
        SendHUDMessage_ShowHUDMessage(sCantEquipGeneric, nullptr, true);
        goto post_equip_check;
    }

post_equip_check:
    if (((char*)this) == (char*)TESObjectREFR_pPlayerRefr && (((Struct_1406b2570_params*)params)->playSound)) {
        ((void (*)(void*, void*, bool, void*))(*(const Actor_vtbl**)(this))->PlayPickUpSound)(this, item, true, nullptr);
    }

send_quest_event: {
    // Notify the script event source of the equip, using the this's handle.
    unsigned int h = 0;  // src: GUESS (low)
    unsigned* hp = this->GetHandle(&h);  // src: GUESS (low)
    RefPtr_1406b2570 ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &ref.p);
    int itemFormID = item->formID;  // src: GUESS (low)
    char* mgr = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low)
    ScriptEventSourceHolder_SendEquipEvent(mgr, &ref.p, itemFormID, uniqueID, origRefFormID, 1);
}
}

namespace unequip {

struct Params {  // ObjectEquipParams; src: FO4_PDB (the names and their order)
    BaseExtraList* extraDataList;
    int count;
    unsigned int pad0C;
    void* equipSlot;
    void* slotBeingReplaced;
    bool queueEquip;
    bool forceEquip;
    bool playEquipSounds;
    bool applyNow;
};

const unsigned int kTemporaryEnchantment = 0x9B;  // ExtraDataType; src: GUESS (medium)
enum Hand { kLeft = 0,
            kRight = 1 };  // src: COMMONLIB (MagicSystem::CastingSource, Actor::SlotTypes)

__forceinline bool IsBowOrCrossbow(const TESObjectWEAP* weapon) {
    const unsigned char kBow = 7, kCrossbow = 9;  // src: COMMONLIB (WEAPON_TYPE)
    return weapon->weaponData.animationType == kBow || weapon->weaponData.animationType == kCrossbow;
}

struct BodyPointer {  // BSTSmartPointer<BipedAnim>
    volatile long* p;
    __forceinline explicit BodyPointer(volatile long* body) : p(body) {
        if (p)
            _InterlockedIncrement(p);
    }
    __forceinline ~BodyPointer() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BipedAnim*)p)->Destruct();
            operator_delete_sized((void*)p, 0x2778);
        }
    }
};

// The player's favorites hang on the body though they are not in the hand. The hand of the AI has to let go of the weapon.
__forceinline void PutAway(Actor* player, TESObjectWEAP* weapon, BaseExtraList* extra) {
    if (!ExtraDataList_IsWorn((char*)extra, true, false))
        return;
    ExtraDataList_RemoveWorn(extra, 0);
    BGSEquipType* const type = (BGSEquipType*)BGSEquipType_GetFormAsEquipType(weapon);
    BGSEquipSlot* const slot = type ? (BGSEquipSlot*)type->GetEquipSlot() : nullptr;
    if (!slot)
        return;
    if (slot->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot()))
        AIProcess_SetCurrentWeapon((long long)player->currentProcess, nullptr, 1, 0);
    if (slot->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot()))
        AIProcess_SetCurrentWeapon((long long)player->currentProcess, nullptr, 0, 0);
}

__forceinline bool StaysOnBody(Actor* actor, TESObjectWEAP* weapon, const Params& params, bool isPlayer, bool isLeft) {
    const unsigned char kNotPlayable = 0x80;  // src: COMMONLIB (TESObjectWEAP::Data::Flag)
    if (bDisableGearedUp_General || !params.forceEquip || weapon->weaponData.flags & kNotPlayable)
        return false;
    if (isPlayer) {
        BaseExtraList* const extra = params.extraDataList;
        if (!extra || !ExtraDataList_GetHotkey(extra) || isLeft)
            return false;
        PutAway(actor, weapon, extra);
        return true;
    }
    const BodyPointer body(*(volatile long**)actor->GetBiped2());
    if (!body.p)
        return false;
    const unsigned char numWeaponsToWear = ((TESNPC*)actor->data.objectReference)->gearedUpWeapons;  // src: GUESS (medium)
    return sub_14021ac70((void*)body.p) < numWeaponsToWear;
}

__forceinline void EndEnchantment(Actor* actor, TESObjectWEAP* weapon, BaseExtraList* extra, bool isLeft) {
    MagicItem* const enchantment = (MagicItem*)TESEnchantableForm_GetFormEnchanting(weapon, extra);
    const unsigned char hand = isLeft ? kLeft : kRight;
    if (Actor_RefreshChargeExtra(actor, (char*)weapon, (char*)extra)) {  // still fully charged
        if (actor->combatController)
            CombatController_SetInventoryDirty((char*)actor->combatController, 1);
        const unsigned int charge = (unsigned int)MagicUtilities_GetAssociatedResource(enchantment, hand);
        static_cast<ActorValueOwner*>(actor)->SetActorValue(charge, 0.0f);
        sub_1406c5680((char*)actor, charge);
    }
    if (actor->selectedSpells[hand] == enchantment)
        actor->SetSelectedSpell(hand, nullptr);
}

__forceinline void FadeOut(SoundHandle& sound) {
    const unsigned short kMilliseconds = 500;
    if (BSSoundHandle_IsPlaying(&sound.id))
        BSSoundHandle_FadeOutAndRelease(&sound.id, kMilliseconds);
    else
        BSSoundHandle_NonForwardingRelease(&sound.id);
}

__forceinline void EndWeaponSounds(BaseExtraList* extra) {
    SoundHandle sound = {-1, 0, 0};
    ExtraDataList_GetWeaponIdleSound(extra, &sound.id);
    FadeOut(sound);
    ExtraDataList_SetWeaponIdleSound(extra, &sound);
    ExtraDataList_GetWeaponAttackSound(extra, (unsigned int*)&sound.id);
    FadeOut(sound);
    ExtraDataList_SetWeaponAttackSound(extra, &sound);
}

}  // namespace unequip

// sub_1406b2e50  name: Actor::UnequipObject  // src: LE_MAP (?UnequipObject@Actor@@IAE_NPAVTESBoundObject@@AAUObjectEquipParams@@@Z, matched by hand, confidence: high: TESBoundObject*, ObjectEquipParams&, answers bool; shows sCantUnequipGeneric; Actor::EquipObject is 1406b2570)
// Takes a scroll, a torch, a piece of armour, a weapon or ammunition off. Answers whether it came off: not if it is cursed, and a weapon that is to be
// seen hanging on the body (a favorite of the player's, one that is worn by somebody with more of them) stays there.
// locals: src: GUESS (confidence: high) (named from their use)
char Actor::UnequipObject(TESBoundObject* item /* src: GUESS (high) */, char* equipData /* src: GUESS (high) */) {
    SKD_FN(1406b2e50);
    using namespace unequip;
    const Params& params = *(const Params*)equipData;
    BaseExtraList* const extra = params.extraDataList;
    const int count = params.count;
    const bool isPlayer = this == TESObjectREFR_pPlayerRefr;
    this->ResetAIProcessFlags();
    if (extra && ExtraDataList_GetCanNotWear((char*)extra) && !this->IsDead(false)) {
        if (isPlayer) SendHUDMessage_ShowHUDMessage(sCantUnequipGeneric, nullptr, true);
        return false;
    }
    const bool isLeft = extra && ExtraDataList_IsWorn((char*)extra, false, true);
    if (!item) return false;

    char isRemoved;
    switch (item->formType) {
    case FormType::kAmmo:
        HUDMenu_ShowArrowCount(nullptr, 0, 1);
        // fall through
    case FormType::kScroll:
    case FormType::kLight:
        isRemoved = this->RemoveActorWornItem(item, count, extra, isLeft);
        if (isPlayer && params.playEquipSounds) this->PlayPickUpSound(item, false, false);
        return isRemoved;

    case FormType::kArmor: {
        this->OnArmorActorValueChanged();
        MagicTarget_Dispel_d0db0((void**)&static_cast<MagicTarget&>(*this), item, 1);
        isRemoved = this->RemoveActorWornItem(item, count, extra, isLeft);
        if (isPlayer) {
            sub_14075d390((char*)g_pPlayer);
            if (params.playEquipSounds) this->PlayPickUpSound(item, false, false);
        }
        Actor* actor = this;
        sub_1406b84a0(ProcessLists_pInstance, (unsigned long long*)&actor);
        return isRemoved;
    }
    case FormType::kWeapon: {
        TESObjectWEAP* const weapon = (TESObjectWEAP*)item;
        if (IsBowOrCrossbow(weapon)) HUDMenu_ShowArrowCount(nullptr, 0, 1);
        const bool staysOnBody = StaysOnBody(this, weapon, params, isPlayer, isLeft);
        if (extra && ExtraDataList_GetRemoveEnchantmentOnUnequip(extra)) extra->RemoveExtraByType(kTemporaryEnchantment);
        EndEnchantment(this, weapon, extra, isLeft);
        if (staysOnBody) return false;

        isRemoved = this->RemoveActorWornItem(item, count, extra, isLeft);
        EndWeaponSounds((BaseExtraList*)&this->extraList);
        if (this->currentProcess) AIProcess_GetAnimAction(this->currentProcess);
        if (isPlayer && params.playEquipSounds) this->PlayPickUpSound(item, false, false);
        return isRemoved;
    }
    }
    return false;
}

// sub_1406b3a20  name: Actor::RemoveActorWornItem  // src: FO4_PDB (?RemoveActorWornItem@Actor@@IEAAXAEBVHandle@InventoryInterface@@HIVBGSEquipIndex@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406b3a20 -- (mgr, target, n, src, flag): if target is a formtype-0x1a object, prime its resolved ref (sub_1401e1fd0 ->
// sub_140150df0). Under the manager's helper (sub_140164c20(mgr+0x70)) gather the source's key/handle info through two counted
// refs (released in turn) into sub_1406c2af0, then run sub_140232330 and invoke mgr vfunc +0x908. Returns true when target is
// null or the helper call returned 0 -- false when the helper is absent or succeeded.
char Actor::RemoveActorWornItem(TESForm* target /* src: GUESS (medium) */, int n /* src: GUESS (medium) */, BaseExtraList* src /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(1406b3a20);
    if (!target) return 1;
    // formType 0x1a: the object needs its resolved ref primed before use
    if (target->formType == 0x1a) {
        TESForm* resolvedRef = TESEnchantableForm_GetFormEnchanting((TESBoundObject*)target, src);  // src: GUESS (medium)
        if (resolvedRef) MagicItem_Unload(resolvedRef, true);
    }
    bool result = false;  // src: GUESS (medium)
    char sendState = 1;  // src: GUESS (low)
    InventoryChanges* helper = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (medium)
    if (helper) {
        unsigned short sourceKey = 0;  // src: GUESS (low)
        int srcFormID = 0;  // src: GUESS (low)
        if (src) {
            int srcInfo = 0;  // src: GUESS (low)
            int srcKeyOut;  // src: GUESS (low)
            ExtraDataList_GetUniqueID(src, &sourceKey, (unsigned*)&srcInfo);
            void* srcHandle = ExtraDataList_GetContainerReferenceHandle(src, (unsigned*)&srcKeyOut);  // src: GUESS (low)
            H72 srcRefHandle;  // src: GUESS (low)
            srcRefHandle.p = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)srcHandle, &srcRefHandle.p);
            if (srcRefHandle.p) srcFormID = ((Struct_1406b3a20_p*)srcRefHandle.p)->formId;
        }
        char scratch[4];  // src: GUESS (low)
        void* selfHandle = this->GetHandle((unsigned*)scratch);  // src: GUESS (low)
        H72 targetHandle;  // src: GUESS (low)
        targetHandle.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)selfHandle, &targetHandle.p);
        int targetFormID = target->formID;  // src: GUESS (medium)
        ((void (*)(void*, void*, int, unsigned, int, bool))ScriptEventSourceHolder_SendEquipEvent)(ScriptEventSourceHolder::GetSingleton(), &targetHandle.p, targetFormID, sourceKey, srcFormID, false);
        result = InventoryChanges_RemoveWorn(helper, &sendState, target, n, this, src, flag) == 0;
        ((void (*)(void*, int))(*(const Actor_vtbl**)(this))->WornArmorChanged)(this, 0);
    }
    return result;
}

// sub_1406b4ec0  name: Actor::GetBestDefaultHeadTrackTarget  // src: LE_MAP (?GetBestDefaultHeadTrackTarget@Actor@@IAEXAAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406b4ec0: selects the best-scoring candidate object and stores a reference into *a2.
void Actor::GetBestDefaultHeadTrackTarget(char** outRef /* src: GUESS (medium) */) {
    SKD_FN(1406b4ec0);
    float bestScore = kFloat_Neg1;  // src: GUESS (medium)
    uint32_t handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    RefPtr_1406b4ec0 best;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &best.p);

    if (g_pPlayer) {
        if (this->CanHeadTrack((TESObjectREFR*)(*(char**)&g_pPlayer), true)) {
            double r = Actor_ComputeTargetDesirability(this, (Actor*)(*(char**)&g_pPlayer));  // src: GUESS (low)
            float s = *(float*)&r;  // src: GUESS (low)
            if (s > bestScore) {
                bestScore = s;
                best.Assign(((char*)g_pPlayer));
            }
        }
    }

    uint32_t index = 0;  // src: GUESS (high)
    ProcessLists* list = (ProcessLists*)ProcessLists_pInstance;  // src: GUESS (medium)
    if (list->highActorHandles.size > 0) {
        do {
            uint32_t* handles = list->highActorHandles.items;
            RefPtr_1406b4ec0 cur;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[index], &cur.p);
            Actor* candidate = (Actor*)(cur.p);  // src: GUESS (medium)
            if (candidate) {
                if (this->CanHeadTrack(candidate, true)) {
                    double r = Actor_ComputeTargetDesirability(this, candidate);  // src: GUESS (low)
                    float s = *(float*)&r;  // src: GUESS (low)
                    if (s > bestScore) {
                        bestScore = s;
                        char* old = best.p;  // src: GUESS (medium)
                        if (old != (char*)candidate) {
                            _InterlockedIncrement((volatile long*)&candidate->_refCount);
                            best.p = cur.p;
                            ReleaseObj(old);
                        }
                    }
                }
            }
            ++index;
            list = (ProcessLists*)ProcessLists_pInstance;
        } while (index < list->highActorHandles.size);
    }

    Struct_1406b4ec0_res* res = (Struct_1406b4ec0_res*)best.p;  // src: GUESS (medium)
    if (res) {
        char* old = *outRef;  // src: GUESS (medium)
        if (old != (char*)res) {
            _InterlockedIncrement((volatile long*)&res->refCount);
            *outRef = best.p;
            ReleaseObj(old);
        }
    }
}

// sub_1406b6ed0  name: Actor::CancelTeleportPathFadeOut  // src: FO4_PDB (order: between 1406b6600 and 1406b70f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 84, here 82)
// sub_1406b6ed0: if this->f8 is non-null, not flagged at +0x137, sub_1406fe000 returns 2, and sub_140703320 succeeds, call sub_1406fe650(this->f8, this).
void Actor::CancelTeleportPathFadeOut() {
    SKD_FN(1406b6ed0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && !((char*)process)[0x137] && process->GetFadeState() == 2) {
        if (AIProcess_GetApproachingAutoTeleportDoor((char*)this->currentProcess))
            AIProcess_ForceFadeToNormal((char*)this->currentProcess, (char*)this);
    }
}

// sub_1406b6f30  name: Actor::ForceMovementControllerActive  // src: FO4_PDB (order: between 1406b6600 and 1406b70f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 345, here 434)
// Reconstructed: TLS-tagged update of actor-state slot at +0x150 with refcounted swap and vcall dispatch.
unsigned int Actor::ForceMovementControllerActive(bool enable /* src: GUESS (low) */) {
    SKD_FN(1406b6f30);
    TagScope_1406b6f30 tag((unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
    MovementControllerNPC* oldCtrl = this->movementController;  // src: GUESS (medium)
    MovementControllerNPC* ctrl = oldCtrl;  // src: GUESS (medium)
    int stateFlag = 0;  // src: GUESS (low)
    if (!oldCtrl) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MovementControllerNPC* ctrlMem = (MovementControllerNPC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1d0, 0, 0);  // src: GUESS (medium)
        MovementControllerNPC* newCtrl;  // src: GUESS (medium)
        if (ctrlMem)
            newCtrl = ctrlMem->Construct(this->formID);
        else
            newCtrl = 0;
        MovementControllerNPC* prevCtrl = this->movementController;  // src: GUESS (medium)
        if ((char*)newCtrl != (char*)prevCtrl) {
            if (newCtrl)
                _InterlockedIncrement((volatile long*)(int*)&newCtrl->_refCount);
            this->movementController = newCtrl;
            if (prevCtrl && _InterlockedExchangeAdd((volatile long*)&prevCtrl->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(MovementControllerNPC_vtbl**)(prevCtrl))->__vecDelDtor)(prevCtrl, 1);
        }
        ((MovementControllerAI*)this->movementController)->Init();
        ctrl = this->movementController;
    }
    if (!oldCtrl || ((unsigned int)((int)ctrl->movementType - 0xa) > 1) != enable) {
        char* ctrlSlot = (char*)&(*(unsigned char(*)[152])((Struct_1406b6f30_ctrl_2*)ctrl)->__vftable_IMovementMotionDrivenControl_);  // src: GUESS (medium)
        Struct_1406b6f30_slotVtbl* slotVtbl = (Struct_1406b6f30_slotVtbl*)*(char**)ctrlSlot;  // src: GUESS (low)
        if (enable)
            ((IMovementMotionDrivenControl*)ctrlSlot)->OnMoveToHigh();  // class: GUESS (confidence: medium) (read, not recorded)
        else
            ((IMovementMotionDrivenControl*)ctrlSlot)->OnMoveToNotHigh();
    }
    unsigned char movingFlag;  // src: GUESS (low)
    if ((*(unsigned int*)&this->actorState1 & 0x1c0000) == 0 || (*(unsigned int*)&this->actorState1 & 0x1c0000) == 0x140000) {
        movingFlag = 0;
    } else {
        movingFlag = 1;
        stateFlag = 4;
    }
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        bhkCharacterController* procState = AIProcess_GetCharController(process);  // src: GUESS (medium)
        if (procState) {
            procState->wantState = stateFlag;
            procState->context.unk20 = stateFlag;
        }
    }
    this->movementController->SetFlying(movingFlag);
    IMovementMotionDrivenControl* ctrlSlot2 = (IMovementMotionDrivenControl*)&this->movementController->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (medium)
    ctrlSlot2->SetMotionDriven();
    return tag.old;
}

// sub_1406badd0  name: Actor::~Actor  // src: GUESS (confidence: medium) (tears down two sub-objects then tail-calls a base teardown on self, destructor-shaped)
__int64 Actor::Destruct_1406badd0() {
    SKD_FN(1406badd0);
    Struct_1406badd0_tlsBlock* tlsBlock = (Struct_1406badd0_tlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block indexed by TLS slot)
    tlsBlock->pathingStreamScrapMaps = 0;
    BSScrapArray_dtor_ba500((char*)&this->data);
    BSScrapArray_dtor_ba450((char*)&(*(void**)((char*)(this) + 0x20)));
    return BSScrapArray_dtor_ba3b0(this);
}

// sub_1406c48b0  name: Actor::UpdateActorValueRegen  // src: GUESS (confidence: medium) (calls GetRegenRate, scales it, then notifies the ActorValueOwner sub-object via vtbl slot 6)
// sub_1406c48b0 -- v = sub_1406c4960(self, idx); if v > 0: v *= f; when v > 0 and sub_1406c5440(self, 2, idx) < 0, or (the form's flag bit 9 is set and v < 0):
// notify self+0xb8 via vtbl[6](2, idx, v).
namespace {
// bit 9 of the actor value's flags: the value may decrease
__forceinline bool AllowsDecrease_1406c48b0(Struct_1406c48b0_avIndex* info) {
    return (info->unk60 >> 9) & 1;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_6c48b0.cpp)
void Actor::UpdateActorValueRegen(int avIndex /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1406c48b0);
    float value = this->GetRestoreActorValueRate(avIndex);  // src: GUESS (medium)
    if (value <= 0.0f) return;
    value = value * scale;
    if (value <= 0.0f || (this->GetActorValueModifier(2, avIndex) >= 0.0f)) {
        Struct_1406c48b0_avIndex* info = (Struct_1406c48b0_avIndex*)(((long long*)((Struct_1406c48b0_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValueInfos)[(long long)avIndex]);
        if (!AllowsDecrease_1406c48b0(info)) return;
        if (0.0f <= value) return;
    }
    // this+0xb8 is the ActorValueOwner sub-object; slot 6 is the change notification
    ((ActorValueOwner*)&((Struct_1406c48b0_a0*)this)->actorValueOwner[0])->ModActorValue(2, avIndex, value);
}

// sub_1406c4960  name: Actor::GetRestoreActorValueRate  // src: LE_MAP (?GetRestoreActorValueRate@Actor@@QAEMW4Index@ActorValue@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c4960 -- regen-rate for actor value `av` (0x18 health, 0x19 stamina, 0x1a magicka): base rate per-av tuning (DAT_1420a1330/1348/1360), rate modifier
// avs (0x1b/0x1c/0x1d) and multiplier avs (0x9b/0x9c/0x9d); health additionally uses the combat/idle gate and the cached rate (sub_1406cf3e0/sub_1406cf3c0,
// sub_14041dc50). Result = bonus (DAT_1420a1000 when idle & not player) + rate; notifies sub_14038cff0 for the 0x5c/6 channel.
float Actor::GetRestoreActorValueRate(int actorValue /* src: GUESS (high) */) {
    SKD_FN(1406c4960);
    float baseRate = 1.0f;  // src: GUESS (medium) (per-av base tuning, default 1.0)
    int rateAV = -1;  // src: GUESS (medium) (modifier av, -1 = none)
    float bonus = 0.0f;  // src: GUESS (medium) (idle non-player bonus)
    int multAV = -1;  // src: GUESS (medium) (multiplier av, -1 = none)
    float regenRate = 0.0f;  // src: GUESS (high) (accumulated result)
    int channelAV = 0x5c;  // src: GUESS (medium) (notification channel)
    int multAVCandidate;  // src: GUESS (low)
    float avScale;  // src: GUESS (medium) (scale from rate av, percent)
    if (actorValue == 0x18) {
        baseRate = ((ActorValueOwner*)&((Struct_1406c4960_this*)((long long*)this))->actorValueOwner[0])->GetActorValue(0x86);
        if (Actor_GetEssential(this, 1) != 0) {
            bool inCombat = this->IsInCombat();  // src: GUESS (medium) (combat flag)
            if (inCombat == 0 && ((long long*)this) != ((long long*)TESObjectREFR_pPlayerRefr)) bonus = fEssentialNonCombatHealRateBonus;
        }
        if (((((Struct_1406c4960_this*)((long long*)this))->lifeState & 0x1e00000) - 0xe00000 & 0xffdfffff) == 0) {
            if (baseRate == 0.0f) baseRate = fEssentialDownCombatHealthRegenMult;
            if (((this->boolFlags >> 5) & 1) == 0) {
                regenRate = sub_1406cf3e0(this);
                avScale = fBleedoutRate;
                if (regenRate == 0.0f) {
                    TESActorBase* refBits = (TESActorBase*)(*(long long*)&this->data.objectReference);  // src: GUESS (low) (ref identity bits)
                    long long extraKey = Actor_GetClass((long long*)this);  // src: GUESS (low)
                    regenRate = AiFormulas_CalcBleedoutHealth((long long*)this + 0x17, refBits, extraKey);
                    regenRate = regenRate / avScale;
                    sub_1406cf3c0((long long*)this, regenRate);
                }
            } else {
                bonus = 0.0f;
            }
        } else {
            rateAV = 0x1b;
        }
        channelAV = 6;
        multAV = 0x9b;
        multAVCandidate = 0x9b;
        if (rateAV == -1) goto L_b22;
    } else if (actorValue == 0x19) {
        rateAV = 0x1c;
        baseRate = fCombatMagickaRegenRateMult;
        multAVCandidate = 0x9c;
    } else {
        if (actorValue != 0x1a) goto L_b22;
        rateAV = 0x1d;
        baseRate = fCombatStaminaRegenRateMult;
        multAVCandidate = 0x9d;
    }
    multAV = multAVCandidate;
    avScale = ((ActorValueOwner*)&((Struct_1406c4960_this*)((long long*)this))->actorValueOwner[0])->GetActorValue(rateAV);
    if (0.0f < avScale * 0.01f) {
        regenRate = ((ActorValueOwner*)&((Struct_1406c4960_this*)((long long*)this))->actorValueOwner[0])->GetPermanentActorValue(actorValue);
        regenRate = regenRate * avScale * 0.01f;
    }
L_b22:
    if (0.0f < regenRate) {
        bool inCombat = this->IsInCombat();  // src: GUESS (medium) (combat flag)
        if (inCombat != 0 && (actorValue != 0x18 || ((this->race->data.flags >> 0x13) & 1) == 0)) regenRate = regenRate * baseRate;
        if (channelAV != 0x5c) BGSEntryPoint_HandleEntryPoint(channelAV, this, &regenRate);  // BGSEntryPoint::HandleEntryPoint
        if (multAV != -1) {
            baseRate = ((ActorValueOwner*)&((Struct_1406c4960_this*)((long long*)this))->actorValueOwner[0])->GetActorValue(multAV);
            regenRate = regenRate * baseRate * 0.01f;
        }
    }
    return bonus + regenRate;
}

// sub_1406c4c10  name: Actor::UpdateRegenDelay  // src: LE_MAP (?UpdateRegenDelay@Actor@@QAE_NW4Index@ActorValue@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c4c10: if the object at +0xf8 exists, read its current value via
// sub_140700140, subtract the threshold param_3 (clamped at 0), write it back via
// sub_140700180 and report whether the result is positive.
bool Actor::UpdateRegenDelay(unsigned int valueId /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(1406c4c10);
    if (this->currentProcess == nullptr)
        return false;

    float current = this->currentProcess->GetRegenDelay(valueId);  // src: GUESS (medium)
    if (current <= 0.0f)
        return false;

    current = current - threshold;
    if (current <= 0.0f)
        current = 0.0f;
    sub_140700180(this->currentProcess, valueId, current);
    return 0.0f < current;
}

// sub_1406c5220  name: Actor::ModActorValue  // src: LE_MAP (?ModActorValue@Actor@@QAEXW4ACTOR_VALUE_MODIFIER@@W4Index@ActorValue@@MPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c5220 -- adjust one of a per-type value triple (container chosen by `valueType`: 0x18/0x19/0x1a/0x25 are the inline
// ones at +0x230/+0x23c/+0x248/+0x254, otherwise looked up/created in the map at +0x208) by `delta` at slot `slot`;
// slot 2 is clamped by the type's sign flag, tiny values snap to 0. Notifies via sub_1406c6250 / sub_1406c54c0 and cleans
// up empty containers.
void Actor::ModActorValue(int slot /* src: GUESS (high) */, int valueType /* src: GUESS (high) */, float delta /* src: GUESS (medium) */, long long source /* src: GUESS (low) */) {
    SKD_FN(1406c5220);
    s64 slotIdx = slot;  // src: GUESS (high)
    float* arr;  // src: GUESS (high)
    switch (valueType) {
    case 0x18: arr = (float*)&this->healthModifiers; break;
    case 0x19: arr = (float*)&this->magickaModifiers; break;
    case 0x1a: arr = (float*)&this->staminaModifiers; break;
    case 0x25: arr = (float*)&this->voicePointsModifiers; break;
    default: arr = (float*)ActorValueStorage_GetModifiers(&this->avStorage, valueType); break;
    }
    if (arr == 0) {
        if (delta == 0.0f) return;
        switch (valueType) {
        case 0x18: arr = (float*)&this->healthModifiers; break;
        case 0x19: arr = (float*)&this->magickaModifiers; break;
        case 0x1a: arr = (float*)&this->staminaModifiers; break;
        case 0x25: arr = (float*)&this->voicePointsModifiers; break;
        default: arr = (float*)sub_1406e3590(&this->avStorage, valueType); break;
        }
        if (arr == 0) return;
    }
    if (slot == 2) delta = this->CheckClampDamageModifier(valueType, delta);
    float newValue = delta + arr[slotIdx];  // src: GUESS (medium)
    if (slot == 2) {
        if (((((Struct_1406c5220_valueType*)(((char**)g_ActorValueList_ctor_pTable)[valueType + 1]))->flags >> 9) & 1) == 0) {
            if (0.0f <= newValue) newValue = 0.0f;
        } else if (newValue <= 0.0f) {
            newValue = 0.0f;
        }
    }
    if (newValue != 0.0f && fabsf(newValue) <= kFloat_0p0001) newValue = 0.0f;  // tiny values snap to zero
    float baseValue = static_cast<ActorValueOwner&>(*this).GetActorValue(valueType);  // src: GUESS (low)
    float oldValue = arr[slotIdx];  // src: GUESS (medium)
    arr[slotIdx] = newValue;
    newValue = newValue - oldValue;
    this->UpdateActorValueDependents(valueType);
    if (newValue != 0.0f) this->OnActorValueModified(valueType, baseValue, newValue, (Opaque_1406c54c0_extra*)source);
    if (valueType == 0x18 && delta < 0.0f) this->HandleHealthDamage((Actor*)source, delta);
    if (NiPoint3_IsZero(arr) != 0 && (unsigned)(valueType - 0x18) > 2 && valueType != 0x25) ActorValueStorage_RemoveSortedByteKeyEntry(&this->avStorage, valueType);
}

// sub_1406c54c0  name: Actor::OnActorValueModified  // src: GUESS (confidence: medium) (called by the Set/Mod/AdjustValue actor-value paths; dispatches a per-kind handler and updates the A)
// sub_1406c54c0 -- per-kind post-processing: handler = DAT_143243710[kind]; thr = kind==0x18 ? ((self+0xb8)->vfn[1](0x86) == 0 ? DAT_1420a96c8 : 0) :
// kind==0x19 ? DAT_1420a96e0 : kind==0x1a ? DAT_1420a96f8 : DAT_1420a96b0; if self->+0xf8 && b < 0 && sub_140700140((AIProcess*)(+0xf8), kind) < thr:
// sub_1407001c0((AIProcess*)(+0xf8), kind, thr); then call handler(self,kind,a,b,e) if set.
void Actor::OnActorValueModified(int kind /* src: GUESS (medium) */, float value /* src: GUESS (low) */, float delta /* src: GUESS (low) */, Opaque_1406c54c0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(1406c54c0);
    Handler handler = g_Actor_OnActorValueModified_data[kind];  // src: GUESS (medium)
    float threshold = fDamagedAVRegenDelay;  // src: GUESS (medium)
    switch (kind) {
    case 0x18: {
        ActorValueOwner* subObject = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base)
        float result = ((float (*)(void*, int))(*(ActorValueOwner_vtbl**)subObject)->GetActorValue)(subObject, 0x86);  // src: COMMONLIB (GetActorValue, slot 1)
        threshold = fDamagedHealthRegenDelay;
        if (result != 0.0f) threshold = 0.0f;
        break;
    }
    case 0x19:
        threshold = fDamagedMagickaRegenDelay;
        break;
    case 0x1a:
        threshold = fDamagedStaminaRegenDelay;
        break;
    default:
        break;
    }
    if (this->currentProcess != nullptr && delta < 0.0f) {
        if (this->currentProcess->GetRegenDelay(kind) < threshold) AIProcess_SetRegenDelay(this->currentProcess, kind, threshold);
    }
    if (handler != nullptr) handler(this, kind, value, delta, extra);
}

// sub_1406c57f0  name: Actor::ClearCachedActorValues  // src: FO4_PDB (Actor::ClearCachedActorValues, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.746), agrees with candidate rank 1)
void Actor::ClearCachedActorValues(char flag /* src: GUESS (low) */) {
    SKD_FN(1406c57f0);
    // Release the current AI process if one is attached.
    if (this->currentProcess != nullptr) AIProcess_ClearCachedActorValues(this->currentProcess);
    // Optional follow-up on the sub-object at +0x208, gated by the flag.
    if (flag != 0) ActorValueStorage_ClearBaseValues(&this->avStorage);
}

// sub_1406c5c40  name: Actor::ResetActorValueModifiers  // src: GUESS (confidence: medium) (loops AVs 6..0x1A clearing slot sets, calls process AV reset helpers, updates health/magicka/stamina)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406c5c40: resets actor value modifiers 6..0x1A and updates HUD/flags for health/magicka/stamina (0x18..0x1A)
void Actor::ResetActorValueModifiers() {
    SKD_FN(1406c5c40);
    for (int i = 6; i < 0x18; ++i) {
        ActorValueStorage_RemoveValue(&this->avStorage, i);
        Struct_1406c5c40_p1* actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
        if (actorProcess && actorProcess->processPayload) {
            Struct_1406c5c40_avInfo* avInfo = (Struct_1406c5c40_avInfo*)*ARRAY_ELEMENT(char*, ((Struct_1406c5c40_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues, i);
            if (test_bit(avInfo->flags, 18)) {
                sub_140738c10(actorProcess->processPayload, (char*)(uintptr_t)(unsigned int)i);
                actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
            }
            Struct_1406c5c40_avInfo* avInfo2 = (Struct_1406c5c40_avInfo*)*ARRAY_ELEMENT(char*, ((Struct_1406c5c40_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues, i);
            if (test_bit(avInfo2->flags, 19)) {
                sub_140738c70(actorProcess->processPayload, (char*)(uintptr_t)(unsigned int)i);
            }
        }
    }

    ActorValueStorage_RemoveValue(&this->avStorage, 0x18);
    ActorValueStorage_RemoveValue(&this->avStorage, 0x19);
    ActorValueStorage_RemoveValue(&this->avStorage, 0x1A);

    Struct_1406c5c40_p1* actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
    if (actorProcess) {
        char* processPayload = actorProcess->processPayload;
        if (processPayload) {
            Struct_1406c5c40_avInfo* avInfo = (Struct_1406c5c40_avInfo*)*(char**)&((Struct_g_ActorValueList*)g_ActorValueList_ctor_pTable)->unkC8;
            if (test_bit(avInfo->flags, 18)) {
                sub_140738c10(processPayload, (char*)0x18);
                actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
            }
            Struct_1406c5c40_avInfo* avInfo2 = (Struct_1406c5c40_avInfo*)*(char**)&((Struct_g_ActorValueList*)g_ActorValueList_ctor_pTable)->unkC8;
            if (test_bit(avInfo2->flags, 19)) {
                sub_140738c70(actorProcess->processPayload, (char*)0x18);
                actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
            }
        }
    }

    if (actorProcess) {
        char* processPayload = actorProcess->processPayload;
        if (processPayload) {
            Struct_1406c5c40_avInfo* avInfo = (Struct_1406c5c40_avInfo*)*(char**)&((Struct_g_ActorValueList*)g_ActorValueList_ctor_pTable)->unkD0;
            if (test_bit(avInfo->flags, 18)) {
                sub_140738c10(processPayload, (char*)0x19);
                actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
            }
            Struct_1406c5c40_avInfo* avInfo2 = (Struct_1406c5c40_avInfo*)*(char**)&((Struct_g_ActorValueList*)g_ActorValueList_ctor_pTable)->unkD0;
            if (test_bit(avInfo2->flags, 19)) {
                sub_140738c70(actorProcess->processPayload, (char*)0x19);
                actorProcess = (Struct_1406c5c40_p1*)this->currentProcess;
            }
        }
        if (actorProcess) {
            Opaque_1406c5c40_p2_b* p2_b = (Opaque_1406c5c40_p2_b*)actorProcess->processPayload;
            if (p2_b) {
                Struct_1406c5c40_avInfo* avInfo = (Struct_1406c5c40_avInfo*)*(char**)&((Struct_g_ActorValueList*)g_ActorValueList_ctor_pTable)->unkD8;
                if (test_bit(avInfo->flags, 18)) {
                    sub_140738c10((char*)p2_b, (char*)0x1A);
                }
                Struct_1406c5c40_avInfo* avInfo2 = (Struct_1406c5c40_avInfo*)*(char**)&((Struct_g_ActorValueList*)g_ActorValueList_ctor_pTable)->unkD8;
                if (test_bit(avInfo2->flags, 19)) {
                    sub_140738c70((char*)this->currentProcess->cachedValues, (char*)0x1A);
                }
            }
        }
    }

    update_av_state(this, 0x18, (float*)&this->healthModifiers, 0x200000u);
    update_av_state(this, 0x19, (float*)&this->magickaModifiers, 0x400000u);
    update_av_state(this, 0x1A, (float*)&this->staminaModifiers, 0x800000u);
}

// sub_1406c6250  name: Actor::GetLocalModifiers  // src: FO4_PDB (?GetLocalModifiers@Actor@@IEBAPEAUModifiers@@AEBVActorValueInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 5.1)
// sub_1406c6250 -- for entry `idx` of the global table DAT_14219dec8: if its flag bit 18 is set
// call sub_140738c10(child2, idx); if bit 19 is set call sub_140738c70(child2, idx), where
// child2 = (this->+0xf8)->+0x50.
void Actor::UpdateActorValueDependents(int idx /* src: GUESS (medium) */) {
    SKD_FN(1406c6250);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && process->cachedValues) {
        if (((Flags*)&((Struct_1406c6250_idx*)(((char**)g_ActorValueList_ctor_pTable)[idx + 1]))->flags[0])->b18)
            ((void (*)(void*, int))sub_140738c10)(process->cachedValues, idx);
        if (((Flags*)&((Struct_1406c6250_idx*)(((char**)g_ActorValueList_ctor_pTable)[idx + 1]))->flags[0])->b19)
            ((void (*)(void*, int))sub_140738c70)(this->currentProcess->cachedValues, idx);
    }
}

// sub_1406c6590  name: Actor::CheckActorValueDamaged  // src: LE_MAP (?CheckActorValueDamaged@Actor@@KAXPAV1@W4Index@ActorValue@@MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c6590: range-gated flag set/clear on a1->[0xF8]->[0x50]->[0x2C], with conditional notify.
void Actor::CheckActorValueDamaged(unsigned int kind /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c6590);
    if (this && this->currentProcess) {
        float sum = value + delta;  // src: GUESS (medium)
        float baseValue = this->GetActorValueModifier(1, kind);  // src: GUESS (medium)
        float maxValue = baseValue + Actor_GetUncachedPermanentActorValue(this, kind);  // src: GUESS (medium)
        bool crossingDown = delta < 0.0f && sum < maxValue;  // src: GUESS (medium)
        bool crossingUp = delta > 0.0f && sum >= maxValue;  // src: GUESS (medium)
        if (crossingDown) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            if (process) {
                // kinds 0x18/0x19/0x1A each set their own exhaustion bit (0x200000/0x400000/0x800000)
                switch (kind) {
                case 0x18u: {
                    CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
                    if (cached)
                        cached->flags |= 0x200000u;
                } break;
                case 0x19u: {
                    CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
                    if (cached)
                        cached->flags |= 0x400000u;
                } break;
                case 0x1Au: {
                    CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
                    if (cached)
                        cached->flags |= 0x800000u;
                } break;
                }
            }
            // notify the player's threshold latch only when this actor is the tracked reference
            if ((char*)TESObjectREFR_pPlayerRefr == (char*)this && maxValue > 0.0f) {
                float ratio = sum / maxValue;  // src: GUESS (medium)
                PlayerCharacter_HandleAttributeDamaged((char*)g_pPlayer, kind, ratio);
            }
        } else if (crossingUp) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            if (process) {
                // clear the same bit that the crossing-down branch sets for this kind
                unsigned int kindOffset = kind - 0x18;  // src: GUESS (low)
                if (kindOffset) {
                    unsigned int kindOffset2 = kindOffset - 1;  // src: GUESS (low)
                    if (kindOffset2) {
                        if (kindOffset2 == 1) {
                            CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
                            if (cached)
                                cached->flags &= ~0x800000u;
                        }
                    } else {
                        CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
                        if (cached)
                            cached->flags &= ~0x400000u;
                    }
                } else {
                    CachedValues* cached = process->cachedValues;  // src: GUESS (medium)
                    if (cached)
                        cached->flags &= ~0x200000u;
                }
            }
        }
    }
}

// sub_1406c6710  name: Actor::Update  // src: GUESS (confidence: medium) (per-frame sub-updates on self, player-only timer threshold check using elapsed and delta)
// sub_1406c6710: per-frame update; calls sub_1406e3120/sub_140692580, conditionally sub_1406ae230, then a threshold-crossing check on DAT_143230778 that calls sub_14074ce20.
void Actor::Update_1406c6710(char id /* src: GUESS (medium) */, float elapsed /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c6710);
    // sub_1406e3120 = RemoveSlotEntry (callee name, comment only); the slot is at this + 0x208.
    ActorValueStorage_RemoveValue(&this->avStorage, id);
    this->ResetAIProcessFlags();
    // Skip the extra update when the flag bit in the global settings block is set.
    // sub_1406ae230 = Actor::ForceUpdateCachedMovementType (callee name, comment only).
    if ((pSaveLoadGame->globalFlags >> 1 & 1) == 0)
        Actor_ForceUpdateCachedMovementType(this);
    // Only the player-owned reference advances the global timer.
    if (this == TESObjectREFR_pPlayerRefr && delta > 0.0f) {
        float threshold /* src: GUESS (medium) */ = static_cast<ActorValueOwner&>(*((PlayerCharacter*)g_pPlayer)).GetActorValue(0x20);  // src: GUESS (confidence: medium) (read off the code: vcall ActorValueOwner)
        // Fire once when this frame's advance crosses the threshold.
        if (elapsed <= threshold && (float)(elapsed + delta) > threshold) {
            PlayerCharacter_CheckOverEncumbered(g_pPlayer, 1);
        }
    }
}

// sub_1406c68a0  name: Actor::HealthModifiedCallback  // src: LE_MAP (?HealthModifiedCallback@Actor@@KAXPAV1@W4Index@ActorValue@@MM0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406c68a0: per-frame actor/state update; conditional state transitions, float timing, global-target tail check.
long long Actor::HealthModifiedCallback(unsigned flags /* src: GUESS (low) */, float timeStart /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */, long long targetRef /* src: GUESS (low) */) {
    SKD_FN(1406c68a0);
    int stateBits;  // src: GUESS (high)
    char* process;  // src: GUESS (medium)
    float raceThreshold;  // src: GUESS (low)
    float phase;  // src: GUESS (low)
    float scaled;  // src: GUESS (low)
    float windowEnd;  // src: GUESS (low)
    unsigned char wantFlag;  // src: GUESS (medium)
    long long ret;  // src: GUESS (low)
    int formId;  // src: GUESS (low)
    unsigned args[4];  // src: GUESS (low)
    unsigned tmpId;  // src: GUESS (low)

    // refresh exhaustion flags before the life-state checks
    this->CheckActorValueDamaged(flags, timeStart, timeStep);
    // life-state bits in the flags word at +0xC8
    stateBits = this->actorState1.lifeState & 0x1E00000;
    if (stateBits == 0x1000000) {
        Actor_HandleBleedoutHealthModification(this, timeStart, timeStep);
    } else if (stateBits == 0xE00000 && timeStep > 0.0f && (float)(timeStart + timeStep) >= 1.0f) {
        process = (char*)this->currentProcess;
        if (process && AIProcess_GetEssentialDownTimer(process) > 0.0f) {
            AIProcess_SetEssentialDownTimer((char*)this->currentProcess, 0.0f);
            this->StopCombat();
            this->UpdateLifeState_140693940(0);
        } else {
            this->SetLifeState(0);
        }
    }

    // race-specific threshold scales the phase value
    raceThreshold = this->race->data.injuredHealthPercent;
    // slot 2 of the object at +0xB8 yields the phase value
    phase = static_cast<ActorValueOwner&>(*this).GetPermanentActorValue(0x18);
    if (raceThreshold > 0.0f) {
        scaled = phase * raceThreshold;
        windowEnd = timeStep + timeStart;
        if (scaled >= timeStart) {
            if (scaled < windowEnd) {
                // mounted actors keep their mount graph variable in sync
                if (this->IsMountedBy((Actor*)g_pPlayer) && !Actor_IsHorse(this)) {
                    PlayerCharacter_SetMountInjured(g_pPlayer, 0);
                    goto LABEL_24;
                }
                wantFlag = 0;
                goto LABEL_23;
            }
            if (scaled >= timeStart)
                goto LABEL_24;
        }
        if (scaled < windowEnd)
            goto LABEL_24;
        if (this->IsMountedBy((Actor*)g_pPlayer) && !Actor_IsHorse(this)) {
            PlayerCharacter_SetMountInjured(g_pPlayer, 1);
            goto LABEL_24;
        }
        wantFlag = 1;
    LABEL_23:
        Actor_SetInjured(this, wantFlag);
    }

LABEL_24:
    ret = ((long long)TESObjectREFR_pPlayerRefr);
    if ((long long)this != ret)
        goto LABEL_37;
    if (phase > 0.0f) {
        // low-health heartbeat driven by the elapsed fraction of the phase
        UpdateHeartbeatSound((float)(timeStart + timeStep) / phase);
        PlayerCharacter_UpdateLowHealthIMod(g_pPlayer, (float)(timeStart + timeStep) / phase);
        ret = ((long long)TESObjectREFR_pPlayerRefr);
    }
    if ((long long)this != ret) {
    LABEL_37:
        if (targetRef) {
            if (targetRef == ret) {
                ret = (long long)g_pPlayer;
                if ((*((unsigned char*)((Struct_1406c68a0_ret*)ret)->playerFlags) & 4) == 0) {
                    if ((this->_refCount & 0x3FF) != 0) {
                        BSPointerHandleManager_GetHandle(&tmpId, this);
                        formId = tmpId;
                    } else {
                        formId = (BSUntypedPointerHandle_16_10_hNull);
                    }
                    args[0] = formId;
                    // notify the crosshair message queue about this ref
                    return ((long long (*)(unsigned*))HUDData_SetHUDPickRef)(args);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1406c6ae0  name: Actor::UpdateMagicCasters  // src: GUESS (confidence: medium) (loops four MagicCaster slots at +0x1a8, interrupts casts whose spell state is 2, then tail-calls the)
// sub_1406c6ae0: gated 4-slot update at a1+0x1a8 (vfunc +0x2a8 == 2 -> sub_1405caae0), then tail-call sub_1406c6590.
void Actor::UpdateMagicCasters(unsigned int updateFlags /* src: GUESS (low) */, float deltaTime /* src: GUESS (low) */, float timeLeft /* src: GUESS (low) */) {
    SKD_FN(1406c6ae0);
    if (deltaTime > 0.0f && (float)(deltaTime + timeLeft) <= 0.0001f) {
        s64 slotLeft = 4;  // src: GUESS (medium) (slot loop counter)
        MagicCaster** slot = (MagicCaster**)&this->magicCasters[0];  // src: GUESS (medium) (walks the four caster slots)
        do {
            MagicCaster* caster = *slot;  // src: GUESS (low)
            if (caster) {
                MagicItem* spell = caster->currentSpell;  // src: GUESS (medium)
                if (spell) {
                    if (((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)(spell) == 2)
                        caster->InterruptCast(false);  // src: GUESS (low)
                }
            }
            ++slot;
            --slotLeft;
        } while (slotLeft);
    }
    this->CheckActorValueDamaged(updateFlags, deltaTime, timeLeft);
}

// sub_1406c6dd0  name: Actor::ParalysisModifiedCallback  // src: FO4_PDB (?ParalysisModifiedCallback@Actor@@SAXPEAV1@AEBVActorValueInfo@@MM0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.3)
void Actor::ParalysisModifiedCallback(void* av /* src: GUESS (low) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c6dd0);
    (void)av;
    if (oldValue == 0.0f) {
        if (delta != 0.0f)
            this->boolBits |= 0x80000000u;  // BOOL_BITS bit 31 set when value goes from 0 to nonzero
        return;
    }
    if (oldValue + delta == 0.0f)
        this->boolBits &= 0x7fffffffu;  // bit 31 cleared when value returns to 0
}

// sub_1406c6e30  name: Actor::InvisibilityModifiedCallback  // src: FO4_PDB (?InvisibilityModifiedCallback@Actor@@SAXPEAV1@AEBVActorValueInfo@@MM0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 4.8)
// sub_1406c6e30: actor-value change callback (registered by address in sub_1400a2560 -> DAT_1432438c0; signature
// (actor, av, float old, float delta) as its neighbours). With the actor set and |delta| > 0.0001 (DAT_1417ed698):
// |old| <= 0.0001 sets bit 1 of the byte at actor+0xb0; otherwise old == -delta (the value drops to zero) clears it.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   test rcx,rcx; je ret; movss xmm1,[1417ed6c0]; movaps xmm0,xmm3; movss xmm4,[1417ed698]; andps xmm0,xmm1;
//   comiss xmm0,xmm4; jbe ret; movaps xmm0,xmm2; andps xmm0,xmm1; comiss xmm0,xmm4; ja L1; or byte [rcx+0xb0],2; ret
//   L1: xorps xmm3,[141b5c730]; ucomiss xmm2,xmm3; jne ret; and byte [rcx+0xb0],0xfd; ret
void Actor::InvisibilityModifiedCallback(void* av /* src: GUESS (high) */, float oldValue /* src: GUESS (high) */, float delta /* src: GUESS (high) */) {
    SKD_FN(1406c6e30);
    (void)av;
    if (!this)
        return;
    float eps = kFloat_0p0001;  // src: GUESS (medium) (abs-value threshold 0.0001)
    __m128 mask = _mm_set_ss(_mm_cvtss_f32(kMask_AllA));  // src: GUESS (medium) (sign-bit mask for fabs)
    if (!(_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(delta), mask)) > eps))
        return;
    if (!(_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(oldValue), mask)) > eps)) {
        this->flags |= 2;  // sets the flag bit at +0xB0
        return;
    }
    float neg = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(delta), (*(__m128*)&kMask_AllS_copy3)));  // src: GUESS (medium) (-delta via sign flip)
    if (oldValue == neg)
        this->flags &= 0xfd;
}

// sub_1406c6e80  name: Actor::OnActorValueChanged  // src: GUESS (confidence: medium) (AV-change callback signature actor, av, old, delta registered by address; ignores tiny deltas, write)
// sub_1406c6e80: actor-value change callback (registered by address in sub_1400a2560 -> DAT_143243718; signature as
// its neighbours sub_1406c6ec0/sub_1406c6c40: (actor, av, float old, float delta)). When the actor is set,
// |delta| > 0.0001 (DAT_1417ed698) and actor+0x160 is set, store (int)(old + delta) as a byte into both +0x6c and
// +0x6d of the object at [actor+0x160]+8. A leaf without unwind data (not in functions_all.csv); written from the
// retail bytes (gaps3, 2026-11-22):
//   test rcx,rcx; je ret; movaps xmm0,xmm3; andps xmm0,[1417ed6c0]; comiss xmm0,[1417ed698]; jbe ret;
//   mov rcx,[rcx+0x160]; test; je ret; mov rcx,[rcx+8]; addss xmm2,xmm3; cvttss2si eax,xmm2;
//   mov [rcx+0x6d],al; mov [rcx+0x6c],al; ret
// Reached in the `route` scenario after `player.moveto 0006E297` (was a STUB SKIP on boot_mv01).
void Actor::OnActorValueChanged_1406c6e80(void* av /* src: GUESS (medium) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c6e80);
    (void)av;
    if (!this)
        return;
    float absDelta = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(delta), kMask_AllA));  // |delta| via abs mask // src: GUESS (high)
    if (!(absDelta > kFloat_0p0001))
        return;
    CombatController* combatController = this->combatController;  // +0x160
    if (!combatController)
        return;
    Struct_1406c6e80* target = (Struct_1406c6e80*)*(char**)&combatController->state;  // object at +8 whose bytes +0x6c/+0x6d are written; layout unknown // src: GUESS (low)
    unsigned char value = (unsigned char)(int)(oldValue + delta);  // src: GUESS (medium)
    target->unk6D = value;
    target->unk6C = value;
}

// sub_1406c6f50  name: Actor::SendDragonSoulsGainedEvent  // src: GUESS (confidence: medium) (float gate >0, then fetches DragonSoulsGained event source and dispatches a local event buffer)
// sub_1406c6f50: if (a4 > 0.0f) { sub_1409369c0(); sub_1406c7440(sub_1406c7680(), &local); }
void Actor::SendDragonSoulsGainedEvent(Opaque_1406c6f50_arg2* arg2 /* src: GUESS (low) */, Opaque_1406c6f50_arg3* arg3 /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(1406c6f50);
    char eventBuffer;  // src: GUESS (medium) out-buffer passed by address
    if (value > 0.0f) {
        sub_1409369c0();
        Opaque_1406c6f50_source* eventSource = (Opaque_1406c6f50_source*)DragonSoulsGained_GetEventSource();  // src: GUESS (high) DragonSoulsGained::GetEventSource (a BSTEventSource)
        BSTEventSource_SendEvent_c7440(eventSource, &eventBuffer);
    }
}

// sub_1406c8160  name: Actor::SelectWeightedAttackHand  // src: GUESS (confidence: medium) (scans 42 equipped entries via vtable slot, excludes shield, weights preferred entry, returns 0xB/0xC)
// Scans a 42-entry table of entity pointers, counts candidates by category, and returns a weighted slot (0xB/0xC) or -1.
unsigned Actor::SelectWeightedAttackHand() {
    SKD_FN(1406c8160);
    unsigned noSlot = 0xFFFFFFFFu;  // returned when no candidate qualifies; src: GUESS (high)
    s64* entries = (s64*)((char* (*)(Actor*, unsigned))(*(const Actor_vtbl**)(this))->GetBiped1)(this, 0u);
    if (*entries) {
        unsigned countCat0 = 0;  // category 0 candidates, weighted (src: GUESS (low))
        unsigned countCat1 = 0;  // category 1 candidates, weighted (src: GUESS (low))
        char* shieldObject = (char*)BipedAnim_GetShieldObject((char*)(*entries));  // src: GUESS (medium)
        char* preferredEntry = BipedAnim_GetBodyObject((char*)(*entries));  // src: GUESS (medium)
        int entriesLeft = 0x2A;  // src: GUESS (low)
        char* entry = (char*)(*entries) + 0x10;  // src: GUESS (low)
        do {
            if (entry != shieldObject) {
                TESObjectARMO* entity = (TESObjectARMO*)*(char**)entry;  // src: GUESS (low)
                if (entity) {
                    if (entity->formType == 0x1A && (int)entity->bipedModelData.armorType != 2 && (float)*(unsigned short*)&entity->armorRating * 0.01f > 0.0f) {
                        int weight = (entry == preferredEntry) + 1;  // src: GUESS (low)
                        int category = entity->GetArmorSkillActorValue() - 0xB;  // src: GUESS (medium)
                        if (category) {
                            if (category == 1)
                                countCat1 += weight;
                        } else {
                            countCat0 += weight;
                        }
                    }
                }
            }
            entry += 0x78;
            --entriesLeft;
        } while (entriesLeft);
        if (countCat1 + countCat0) {
            Opaque_1406c8160_rng* rng = (Opaque_1406c8160_rng*)GetSharedRandomGenerator();  // src: GUESS (low)
            unsigned roll = BSRandom_UnsignedInt((unsigned*)rng, 0xFFFFFFFFu) % 6;  // src: GUESS (low)
            if (roll < countCat1)
                return 0xC;
            if (roll < countCat1 + countCat0)
                return 0xB;
        }
    }
    return noSlot;  // src: GUESS (low)
}

// sub_1406c90b0  name: Actor::GetCombatState  // src: FO4_PDB (Actor::GetCombatState, Diaphora partial match (Same rare KOKA hash, ratio 0.910), agrees with candidate rank 1)
// sub_1406c90b0: vtable probe; returns 0 if gate fails, 2 if obj->[0x6a0]() has dword[+0xd8] != 0, else 1.
long long Actor::GetCombatState() {
    SKD_FN(1406c90b0);
    if (!(*(const Actor_vtbl**)(this))->IsInCombat(this))
        return 0;
    Struct_1406c90b0_combatGroup* combatGroup = (Struct_1406c90b0_combatGroup*)(*(const Actor_vtbl**)(this))->GetCombatGroup(this);  // src: GUESS (medium) (returned group object, dword at +0xd8 checked)
    if (combatGroup && combatGroup->isSearching)
        return 2;
    return 1;
}

// sub_1406ca4c0  name: Actor::CheckInCombat  // src: FO4_PDB (order: between 1406ca4a0 and 1406ca640; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 110, here 114)
// sub_1406ca4c0: if obj->+0x218 bit28 clear, set/clear bit14 of +0x218 based on sub_140679d00(obj)==0; returns result.
__int64 Actor::CheckInCombat() {
    SKD_FN(1406ca4c0);
    Struct_1406ca4c0_ret* flagObj = (Struct_1406ca4c0_ret*)Actor_GetCharController((char*)this);  // src: GUESS (low)
    Struct_1406ca4c0_ret* ret = flagObj;  // src: GUESS (medium) (flagObj as integer, returned when the guard fails)
    if (flagObj && (flagObj->flags & 0x10000000u) == 0) {
        bool isZero = Actor_GetSpeedMult(this) == 0.0f;  // src: GUESS (medium)
        unsigned int flags = flagObj->flags;  // src: GUESS (medium)
        if (isZero)
            flags = flags | 0x4000u;
        else
            flags = flags & 0xFFFFBFFFu;
        flagObj->flags = flags;
        return flags;
    }
    return (long long)ret;
}

// sub_1406cbbf0  name: Actor::CanSpeakVoiceLine  // src: GUESS (confidence: medium) (checks voice recovery time is zero, flag bit 0x200000 clear, and a vtable query on a sub-object succ)
// sub_1406cbbf0: returns true if vtable query on a1+0x38 succeeds, sub_1406d92b0(a1)==0.0f, and flags(a1+0x204) bit21 clear
bool Actor::CanSpeakVoiceLine() {
    SKD_FN(1406cbbf0);
    bool queryOk = false;  // src: GUESS (medium) out-param of the vtable query
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton, offset 0x328 used below
    static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->bVoiceReady, &queryOk);
    bool canSpeak = false;  // src: GUESS (medium) return value, stays false unless all checks pass
    if (queryOk) {
        float recoveryTime = Actor_GetVoiceRecoveryTime(this);  // src: GUESS (high) matches Actor::GetVoiceRecoveryTime
        if (recoveryTime == 0.0f && (this->boolFlags & 0x200000) == 0)
            return true;
    }
    return canSpeak;  // src: GUESS (low)
}

// sub_1406cc840  name: Actor::ClearKiller  // src: GUESS (confidence: medium) (resolves myKiller handle, notifies killer and process hooks, clears boolFlags 0x4000)
int Actor::ClearKiller() {
    SKD_FN(1406cc840);
    uint32_t killerHandle = this->myKiller;  // src: GUESS (high) handle read from myKiller
    TESObjectREFR* killerObj = 0;  // src: GUESS (medium) refcounted reference resolved from the handle
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&killerHandle, (char**)&killerObj);
    Held heldRef = {(char*)killerObj};  // src: GUESS (low)
    char hookResult = 0;  // src: GUESS (medium) return value of the process hook
    if (killerObj)
        this->Kill((Actor*)killerObj, 0.0f, 1, 0);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process)
        hookResult = (char)process->EndDeferredKill(0, this);  // src: GUESS (low)
    this->boolFlags &= ~0x4000u;
    return hookResult;  // src: GUESS (low)
}

namespace {
// Weapon flags src: COMMONLIB (TESObjectWEAP::Data::Flag2)
const unsigned int kMinorCrimeWeapon = 1 << 4;
const unsigned int kNonHostileWeapon = 1 << 12;

__forceinline bool IsPlayer(const Actor* actor) { return actor == g_pPlayer; }
__forceinline bool IsFighting(CombatController* controller, Actor* other) { return controller && CombatController_IsTarget((char*)controller, other); }
__forceinline bool IsGuard(const Actor* actor) { return (actor->boolBits >> 30) & 1; }

// How many of the player's hits the actor bears, from the game settings.
__forceinline int ForgivenHits(const Actor* self, bool isAlly) {
    if (isAlly)
        return self->combatController ? iFriendHitCombatAllowed : iFriendHitNonCombatAllowed;
    return self->combatController ? iAllyHitCombatAllowed : iAllyHitNonCombatAllowed;
}

// Friends and allies forgive the player some hits, but they say something about it.
__forceinline bool ForgivesPlayer(Actor* self, Actor* player) {
    const int kFriendReaction = 2, kAllyReaction = 3;
    const int kAllHits = 1000;
    const unsigned int kIgnoreFriendlyHits = 1 << 20;
    const int reaction = self->Actor::GetFactionFightReaction((Actor*)g_pPlayer);
    unsigned int scratch;
    if (reaction != kFriendReaction && reaction != kAllyReaction && *Actor_GetCommandingActor(self, &scratch) != hPlayer)
        return false;
    int forgiven = kAllHits;
    if (!(self->formFlags & kIgnoreFriendlyHits)) {
        forgiven = ForgivenHits(self, reaction == kAllyReaction);
        if (forgiven <= 0)
            return false;
    }
    if (forgiven >= kAllHits)
        BaseExtraList_RemoveExtraByType_0x44((char*)&self->extraList);  // starts to count again
    const int hits = (int)ExtraDataList_AddFriendHit((char*)&self->extraList);
    self->AddChange(0x80000000u);
    if (hits > forgiven)
        return false;
    if (!Actor_IsTalking(self) && !Actor_IsinDialogue(self) && !Actor_ShouldSkipFallOutBehavior(self, 5))
        CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, self, player, 3, 0x1D, true, nullptr);
    return true;
}

// Somebody who saw what was done to an actor that belongs to somebody: one of the faction, or the owner himself.
__forceinline void FindWitness(TESForm* owner, refhandle::ReferencePointer* witness) {
    unsigned int scratch;
    refhandle::ReferencePointer found;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(owner->formType == FormType::kFaction ? ProcessLists_GetActorRefInHigh_7fc80(ProcessLists_pInstance, &scratch, owner, false, true)
                                                                                                : ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, &scratch, (long long)owner),
                                                          (char**)&found.object);
    witness->Set(found.object);
}

// Who sits or sleeps gets up, if he can.
__forceinline void StandUp(Actor* self) {
    const unsigned int kSitSleepMask = 0xF << 14;
    const unsigned int kLifeStateMask = 0xF << 21, kUnconscious = 3 << 21, kRestrained = 6 << 21;
    const unsigned int state = self->actorState1.lifeState;
    const unsigned int lifeState = state & kLifeStateMask;
    if ((state & kSitSleepMask) && lifeState != kRestrained && lifeState != kUnconscious && !Actor_IsBeingRidden(self) &&
        (self != TESObjectREFR_pPlayerRefr || !Actor_IsOnHorse(self)))
        self->StopInteractingQuick(0);
}
}

// sub_1406ccc50  name: Actor::AttackedBy  // src: FO4_PDB (order: between 1406cc8f0 and 1406cf420; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1830, here 1684)
// Somebody attacked this actor. Decides whether he forgives it, reports the crime, and starts to fight back.
void Actor::AttackedBy(Actor* attacker, Effect* effect, unsigned int crimeValue) {
    SKD_FN(1406ccc50);
    if (this->IsDead(true) || this->IsGhost() || attacker == this || !attacker || !attacker->currentProcess)
        return;
    const InventoryEntryData* equipped = attacker->currentProcess->GetCurrentWeapon(0);
    const TESObjectWEAP* weapon = equipped ? (const TESObjectWEAP*)equipped->object : nullptr;
    if (weapon && (weapon->weaponData.flags2 & kNonHostileWeapon))
        return;
    MagicTarget_Dispel_d12d0((void**)static_cast<MagicTarget*>(this), 6, nullptr);
    const bool wasAttackedBefore = (this->boolFlags >> 14) & 1;
    CombatController* controller = this->combatController;
    AIProcess* process = this->currentProcess;
    if (!process)
        return;
    const bool isMinorCrime = weapon && (weapon->weaponData.flags2 & kMinorCrimeWeapon);

    bool isAttack = true;  // false for a hit among enemies
    if (!AIProcess_TestLowProcessFlagsBit2((char*)attacker->currentProcess)) {
        Struct_140818870* group = (Struct_140818870*)this->GetCombatGroup();
        if (group && CombatGroup_IsTarget_18c50(group, attacker))
            isAttack = false;
    }

    bool isReported = false;
    if (!IsFighting(controller, attacker)) {
        if (IsPlayer(attacker) && !IsFighting(controller, attacker)) {
            if (ForgivesPlayer(this, attacker))
                return;
            if (this->GetOwner()) {
                unsigned int nobody = BSUntypedPointerHandle_16_10_hNull;
                refhandle::ReferencePointer witness;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&nobody, (char**)&witness.object);
                TESForm* owner = this->GetOwner();
                FindWitness(owner, &witness);
                if (witness.object) {
                    attacker->TrespassAlarm(this, (char*)owner, -1);
                    isAttack = true;
                }
            } else if (isAttack) {
                this->AttackAlarm(attacker, isMinorCrime, crimeValue);
                isReported = true;
            }
        }
        StandUp(this);
        if (isAttack) {
            if (!IsPlayer(attacker) && IsGuard(this) && !controller && attacker->race) {
                if (!isReported)
                    this->AttackAlarm(attacker, isMinorCrime, crimeValue);
                return;
            }
            if ((this->CanAttackActor(attacker) || Actor_GetCommandState((char*)attacker)) && !IsPlayer(this)) {
                if (!controller && !IsGuard(attacker) && !this->IsInCombat() && !this->IsFleeing() && !isReported)
                    this->AttackAlarm(attacker, isMinorCrime, crimeValue);
                if (!wasAttackedBefore) {
                    AIProcess_EnterCombat(process, this, attacker, 0);
                    const unsigned int kFleesFromPlayer = 1 << 1;
                    if (attacker == TESObjectREFR_pPlayerRefr && (this->race->data.flags2 & kFleesFromPlayer) && !this->IsInCombat() && this->IsFleeing())
                        PlayerCharacter_AddActorToPlayerCombatList((char*)g_pPlayer, this);
                }
            }
        }
        if (!IsPlayer(this) || attacker->IsInCombat())
            this->SetBeenAttacked(true);
        if (this->data.objectReference && IsPlayer(attacker))
            TESActorBaseData_SetPCFactionFlags((char*)((Struct_1406ccc50_objectReference*)this->data.objectReference)->actorBaseData, 1);
    }
    if (!isReported && isAttack && !this->IsInCombat() && !IsPlayer(attacker))
        this->AttackAlarm(attacker, isMinorCrime, crimeValue);
    if (!wasAttackedBefore && this->combatController)
        ((void (*)(CombatController*, Actor*, Effect*))CombatController_TakeHit)(this->combatController, attacker, effect);
}

// sub_1406d39c0  name: Actor::GetInteractionHandle  // src: LE_MAP (?GetInteractionHandle@Actor@@QBE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d39c0 -- resolve this ref's base form id into *out (child id, else own id if registered in the form table, else via lookup)
unsigned* Actor::GetInteractionHandle(unsigned* out /* src: GUESS (medium) */, Opaque_1406d39c0_unusedParam3* unusedParam3 /* src: GUESS (low) */, Opaque_1406d39c0_unusedParam4* unusedParam4 /* src: GUESS (low) */) {
    SKD_FN(1406d39c0);
    unsigned tmp;  // src: GUESS (low) (scratch out-param for the child id lookup)
    // default to the global id; the child process id overrides it when present
    unsigned baseFormId /* src: GUESS (medium) */ = BSUntypedPointerHandle_16_10_hNull;
    if (this->currentProcess != nullptr) {
        unsigned* childId /* src: GUESS (medium) */ = AIProcess_GetOccupiedFurniture(this->currentProcess, &tmp);
        baseFormId = *childId;
    }
    *out = baseFormId;
    if (baseFormId == 0) {
        unsigned ownId /* src: GUESS (high) */ = this->cartHandle;
        unsigned index /* src: GUESS (high) */ = ownId & 0xFFFFF;
        Struct_1406d39c0_entry* entry /* src: GUESS (medium) */ = &((Struct_1406d39c0_entry*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)index];
        // own id is usable only if its form table entry is flagged and points back at this index
        if ((((entry->handleBits >> 0x1A) & 1) != 0) && ((entry->handleBits & 0x3F00000) == (ownId & 0x3F00000)) &&
            (entry->refObject->unk08 >> 0xB) == index) {
            *out = ownId;
            return out;
        }
        if (Actor_IsOnHorse(this) != 0) {
            RefGuard_1406d39c0 guard /* src: GUESS (medium) */;
            if (TESObjectREFR_GetInteraction(this, &guard.p) != 0) *out = ((Struct_1406a8620_msg*)guard.p)->targetHandle;
        }
    }
    return out;
}

// sub_1406d4c80  name: Actor::ClearMagicCasters  // src: FO4_PDB (Actor::ClearMagicCasters, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.893), agrees with candidate rank 1)
// sub_1406d4c80: under TLS alloc tag 0x5F, delete (virtual dtor, flag 1) and null the four objects at this+0x1A8..0x1C8.
void Actor::ClearMagicCasters() {
    SKD_FN(1406d4c80);
    void** slot = (void**)&this->magicCasters[0];  // src: GUESS (medium) (first of four handler slots)
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored at the end)
    core1_tlsAllocTag = 0x5F;  // tag active while the handlers are freed
    s64 remaining = 4;  // src: GUESS (high) (loop counter over four slots)
    do {
        if (*slot) {
            ((PolymorphicObject*)(*slot))->DeletingDtor(1);
            *slot = nullptr;
        }
        ++slot;
        --remaining;
    } while (remaining);
    core1_tlsAllocTag = savedTag;
}

// sub_1406d4fa0  name: Actor::AddCastPowerEntry  // src: GUESS (confidence: medium) (called by AddCastPower; appends a key/float node to the actor list at +0x188 if the key is absent)
// sub_1406d4fa0: insert (key, float) node into singly-linked list at a1+0x188 if not present
void Actor::AddCastPowerEntry(uint64_t key /* src: GUESS (medium) */, float val /* src: GUESS (medium) */) {
    SKD_FN(1406d4fa0);
    TagScope_1406d4fa0 scope(0x5F);
    if (!key)
        return;

    bool found = false;  // src: GUESS (high)
    Node* cur = (Node*)this->castPowerItems;  // src: GUESS (high)
    if (cur) {
        uint64_t k;  // src: GUESS (high)
        do {
            if (found)
                return;
            k = cur->key;
            found = (k == key);
            cur = cur->next;
        } while (cur);
        if (k == key)
            return;
    }

    Node* n = new Node();  // src: GUESS (high)
    n->key = key;
    n->val = val;
    n->next = (Node*)this->castPowerItems;
    *(Node**)&this->castPowerItems = n;
}

// sub_1406d5480  name: Actor::LoadCastPowers  // src: FO4_PDB (Actor::LoadCastPowers, callerprop (fixpoint) sim 1.00)
// sub_1406d5480: loop over count from sub_140637e70, fetch form via sub_140637ab0/sub_1401e5860, cast to SpellItem, call sub_1406d4fa0 with float.
__int64 Actor::LoadCastPowers(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1406d5480);
    unsigned icastPowerCount /* name src: FO4_PDB */;  // name was: count (GUESS medium) entry count read from the buffer
    unsigned formId;  // src: GUESS (medium) form id read per entry
    float floatBuf[4];  // src: GUESS (low) per-entry float payload

    // Stream layout: a count, then per entry a form id followed by a float payload.
    buffer->LoadDataEndian(&icastPowerCount, 4);
    while (icastPowerCount) {
        formId = 0;
        icastPowerCount = icastPowerCount - 1;
        buffer->ReadTag3((int*)&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) form looked up by id
        Opaque_1406d5480_spell* spell = (Opaque_1406d5480_spell*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba18, 0);  // src: GUESS (medium) cast to SpellItem
        buffer->LoadDataEndian(floatBuf, 4);
        this->AddCastPowerEntry((uint64_t)spell, floatBuf[0]);
    }
    return icastPowerCount;
}

// sub_1406d5c60  name: Actor::CanCastWornEnchantments  // src: GUESS (confidence: medium) (resolves a form, walks its entry list at +0x58/+0x68, visits each via MagicTarget at self+0xA0 with )
// sub_1406d5c60: walks a worn-enchantment list via CanCastWornEnchantmentVisitor; returns whether all entries are castable.
unsigned char Actor::CanCastWornEnchantments(Struct_1405d6400* formPair /* src: GUESS (low) */) {
    SKD_FN(1406d5c60);
    try {
        Struct_1406d5c60* fallbackSlot = formPair->unk08;  // src: GUESS (low)
        unsigned int index = 0;  // src: GUESS (high)
        BaseExtraList* fallbackForm;  // src: GUESS (medium)
        if (fallbackSlot)
            fallbackForm = (BaseExtraList*)fallbackSlot->unk00;
        else
            fallbackForm = 0;
        unsigned char allCastable = 1;  // src: GUESS (high)
        MagicItem* resolvedForm = (MagicItem*)TESEnchantableForm_GetFormEnchanting((TESBoundObject*)formPair->enchantedItem, fallbackForm);  // src: GUESS (medium)
        MagicItem* candidate = resolvedForm;  // src: GUESS (medium)
        if (resolvedForm && !resolvedForm->GetCastingType() && MagicItem_HasEffect(candidate, 0x40000) && candidate->effects.size) {
            do {
                if (!allCastable)
                    break;
                Effect* entry = ((Effect**)candidate->effects.data)[index];  // src: COMMONLIB (MagicItem::effects, BSTArray<Effect*>)
                if (entry) {
                    CanCastVisitor visitor;  // src: GUESS (medium)
                    visitor.vt = CanCastWornEnchantmentVisitor_vftable;
                    visitor.form = entry;
                    visitor.flag = 1;
                    // MagicTarget subobject sits at +0xA0 in Actor
                    MagicTarget_VisitEffects(&static_cast<MagicTarget&>(*this), &visitor);
                    allCastable = visitor.flag;
                }
                ++index;
            } while (index < candidate->effects.size);
        }
        return allCastable;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1406d6930  name: Actor::DualCastSpell  // src: FO4_PDB (Actor::DualCastSpell, obj order: same position between paired neighbours, sim 0.60)
// sub_1406d6930: scans 4 slot objects into a bitmask, validates this/vtable state, then calls sub_1405ca260 bracketed by sub_1406f6400 guards.
unsigned char Actor::DualCastSpell(Actor* castContext /* src: GUESS (low) */) {
    SKD_FN(1406d6930);
    MagicItem* spell = this->selectedSpells[0];  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    if (spell) {
        bool keepScanning = true;  // src: GUESS (medium)
        int slotMask = 0;  // src: GUESS (medium)
        unsigned int slotIndex = 0;  // src: GUESS (high)
        char** slotPtr = (char**)&this->magicCasters[0];  // src: GUESS (medium)
        do {
            if (!keepScanning)
                break;
            MagicCaster* slotObj = (MagicCaster*)*slotPtr;  // src: GUESS (medium)
            if (slotObj) {
                unsigned char slotState = ((unsigned char (*)(void*))(*(const MagicCaster_vtbl**)slotObj)->GetCastingSource)(slotObj);  // src: GUESS (low)
                if (slotObj->currentSpell)
                    slotMask = (unsigned char)slotMask | (1 << slotState);
            }
            ++slotIndex;
            ++slotPtr;
            keepScanning = (unsigned char)slotMask == 0;
        } while (slotIndex < 4);
        if (!(unsigned char)slotMask && ((void*)spell) == (void*)this->selectedSpells[1] &&
            !spell->GetSpellType()) {
            if ((void*)this != TESObjectREFR_pPlayerRefr) {
                goto body;
            }
            {
                int zeroBits = 0;  // src: GUESS (low)
                float outValue;  // src: GUESS (low)
                *(int*)&outValue = zeroBits;
                BGSEntryPoint_HandleEntryPoint(0x4b, g_pPlayer, (void*)spell, &outValue);
                if (outValue != 0.0f)
                    goto body;
            }
            goto done;
        body:
            if (this->selectedSpells[0]) {
            }
            if (this->currentProcess) {
                MagicItem* currentSpell = this->selectedSpells[0];  // src: GUESS (medium)
                if (currentSpell && !currentSpell->GetNoDualCastModifications())
                    AIProcess_SetDualCasting((char*)this->currentProcess, (char*)(unsigned long long)1);
            }
            {
                MagicItem* spellForm = this->selectedSpells[0];  // src: GUESS (medium)
                MagicCaster* casterObj = (MagicCaster*)(((long long (*)(void*, int))(*(const TESObjectREFR_vtbl**)this)->GetMagicCaster)(this, 0));  // src: GUESS (low)
                result = casterObj->CastSpell(spellForm, castContext, 0);  // MagicCaster::CastSpell
            }
            if (this->currentProcess) {
                MagicItem* spellAfter = this->selectedSpells[0];  // src: GUESS (medium)
                if (spellAfter && !spellAfter->GetNoDualCastModifications())
                    AIProcess_SetDualCasting((char*)this->currentProcess, (char*)(unsigned long long)result);
            }
        }
    }
done:
    return result;
}

// sub_1406d6ad0  name: Actor::SetDualCasting  // src: FO4_PDB (Actor::SetDualCasting, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1406d6ad0: if self->[0xf8] and self->[0x1c8] is non-null and its vfunc 0x2f8 returns false, call sub_1406f6400(self->[0xf8], a2).
void Actor::SetDualCasting(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406d6ad0);
    if (this->currentProcess) {
        MagicItem* spell = this->selectedSpells[0];  // src: GUESS (medium)
        if (spell) {
            // Only act when the spell does not allow dual-cast modifications.
            if (!spell->GetNoDualCastModifications())
                AIProcess_SetDualCasting((char*)this->currentProcess, (char*)(size_t)flag);
        }
    }
}

// sub_1406d6b50  name: Actor::GetCanDualCast  // src: FO4_PDB (Actor::GetCanDualCast, obj order: same position between paired neighbours, sim 1.00)
// sub_1406d6b50: scans 4 slot objects at +0x1a8 into a bitmask, validates +0x1c8/+0x1d0 and a vcall at +0x298, returns bool.
char Actor::GetCanDualCast() {
    SKD_FN(1406d6b50);
    MagicItem* ref = (MagicItem*)this->selectedSpells[0];  // src: GUESS (medium) // +0x1c8 reference, compared against +0x1d0
    if (!ref)
        return 0;
    bool keepScanning = true;  // src: GUESS (medium)
    unsigned char slotMask = 0;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    void** slotPtr = (void**)this + 0x35;  // src: GUESS (medium) // slot array starts at +0x1a8
    do {
        if (!keepScanning)
            break;
        Struct_1406d6930_slotObj* slot = (Struct_1406d6930_slotObj*)*slotPtr;  // src: GUESS (medium)
        if (*slotPtr) {
            unsigned char bitIndex = ((unsigned char (*)(void*))(*(const MagicCaster_vtbl**)(*slotPtr))->GetCastingSource)(*slotPtr);  // src: GUESS (low)
            if (slot->unk28)
                slotMask = slotMask | (1u << bitIndex);
        }
        ++i;
        ++slotPtr;
        keepScanning = (slotMask == 0);
    } while (i < 4);
    if (slotMask)
        return 0;
    if (ref != this->selectedSpells[1])
        return 0;
    if (ref->GetSpellType())
        return 0;
    if (((void**)this) == (void**)TESObjectREFR_pPlayerRefr) {
        float outValue = 0.0f;  // src: GUESS (low)
        BGSEntryPoint_HandleEntryPoint(0x4B, g_pPlayer, (Obj*)ref, &outValue);
        if (outValue == 0.0f)
            return 0;
    }
    return 1;
}

// sub_1406d6c50  name: Actor::ApplySpell  // src: FO4_PDB (Actor::ApplySpell, obj order: same position between paired neighbours, sim 0.85)
// sub_1406d6c50 -- if obj: k = obj->vfn[0x298](); if k in {1,4,10} (bitmask 0x412) tail-call sub_1406d3d60(self,obj);
// else m = self->vfn[0x2e0](self,3); m->vfn[1](m, obj, 0, self, 1.0f, 0, 0.0f, 0).
void Actor::ApplySpell(TESForm* obj /* src: GUESS (medium) */) {
    SKD_FN(1406d6c50);
    if (obj != nullptr) {
        // spell-like form types are handled directly by AddSpell
        unsigned formType = ((unsigned (*)(void*))(*(void***)obj)[0x298 / 8])(obj);  // src: GUESS (medium)
        if (formType < 0xb && ((0x412u >> formType) & 1) != 0) {
            Actor_AddSpell(this, obj);
            return;
        }
        Struct_1406d6c50_caster* caster = (Struct_1406d6c50_caster*)((void** (*)(void*, int))(*(void***)this)[0x2e0 / 8])(this, 3);  // src: GUESS (medium)
        ((void (*)(void*, void*, int, void*, float, char, float, void*))((void**)caster->unk00)[1])(caster, obj, 0, this, 1.0f, 0, 0.0f, nullptr);
    }
}

// sub_1406d6e90  name: Actor::SetSelectedPower  // src: LE_MAP (?SetSelectedPower@Actor@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d6e90 -- change the active crosshair/target node (param_1+0x1e8) to param_2: notify the
//   old node off, validate the new node's type ('\x16' or 'w'), swap it in, notify the new on.
void Actor::SetSelectedPower(long long* newPower /* src: GUESS (medium) */) {
    SKD_FN(1406d6e90);
    if (this->selectedPower != nullptr && (long long*)this->selectedPower != newPower) {
        char scratch8[8];  // src: GUESS (low)
        void* nodeRef = this->GetHandle((unsigned*)scratch8);  // src: GUESS (low)
        long long smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)nodeRef, (char**)&smartPtr);
        unsigned int formId = this->selectedPower->formID;  // src: GUESS (high)
        long long sourceHolder = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        ((void (*)(long long, long long*, unsigned int, int, int, int))ScriptEventSourceHolder_SendEquipEvent)(sourceHolder, &smartPtr, formId, 0, 0, 0);
        releaseRef(smartPtr);
    }

    if (newPower != 0 && newPower != (long long*)this->selectedPower) {
        if (((Struct_1406d6e90_newPower*)newPower)->formType == '\x16') {
            int state = ((long long (*)(void*))(*(const MagicItem_vtbl**)newPower)->GetSpellType)(newPower);  // src: GUESS (low)
            bool accepted;  // src: GUESS (medium)
            if (state == 2 || (state = ((long long (*)(void*))(*(const MagicItem_vtbl**)newPower)->GetSpellType)(newPower)) == 3)
                accepted = true;
            else
                accepted = false;
            MagicItem_Preload(newPower);
            if (!accepted) return;
        } else {
            if (((Struct_1406d6e90_newPower*)newPower)->formType != 'w') return;
            TESShout_Preload(newPower);
        }
    }

    TESForm* oldPower = (TESForm*)(*(long long*)&this->selectedPower);  // src: GUESS (medium)
    if (oldPower != nullptr && newPower == 0) {
        if (oldPower->formType == '\x16')
            ((void (*)(long long, int))MagicItem_Unload)((long long)oldPower, 1);
        else if (oldPower->formType == 'w')
            TESShout_Unload(oldPower);  // retail: rcx = old (+0x1e8)
    }

    *(long long**)&this->selectedPower = newPower;
    if (newPower != 0) {
        char scratch10[8];  // src: GUESS (low)
        void* nodeRef = this->GetHandle((unsigned*)scratch10);  // src: GUESS (low)
        long long smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)nodeRef, (char**)&smartPtr);
        unsigned int formId = this->selectedPower->formID;  // src: GUESS (high)
        long long sourceHolder = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        ((void (*)(long long, long long*, unsigned int, int, int, int))ScriptEventSourceHolder_SendEquipEvent)(sourceHolder, &smartPtr, formId, 0, 0, 1);
        releaseRef(smartPtr);
    }
}

// sub_1406d9d50  name: Actor::CalculateEquippedEnchantedItemCharge  // src: LE_MAP (?CalculateEquippedEnchantedItemCharge@Actor@@IAEMPAVItemChange@@W4CastingSource@MagicSystem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.7 above the next one)
// sub_1406d9d50: lookup-by-index ratio helper; returns FLT_MAX on failure, else (vfunc(a1+0xb8, idx) / (float)count) * 100.
float Actor::CalculateEquippedEnchantedItemCharge(InventoryEntryData* formPair /* src: GUESS (low) */, unsigned index /* src: GUESS (medium) */) {
    SKD_FN(1406d9d50);
    if (!formPair)
        return kFloat_Max;
    Struct_140228200* fallbackSlot = (Struct_140228200*)formPair->extraLists;  // src: GUESS (low)
    BaseExtraList* fallback = 0;  // src: GUESS (low)
    BaseExtraList* fallbackForm = (BaseExtraList*)(fallbackSlot ? fallbackSlot->extraList : 0);  // src: GUESS (low)
    MagicItem* resource = (MagicItem*)TESEnchantableForm_GetFormEnchanting(formPair->object, fallbackForm);  // src: GUESS (medium)
    if (!resource)
        return kFloat_Max;
    Struct_140228200* slot = (Struct_140228200*)formPair->extraLists;  // src: GUESS (low)
    if (slot)
        fallback = (BaseExtraList*)slot->extraList;
    unsigned short charge = TESEnchantableForm_GetFormBaseCharge(formPair->object, fallback);  // src: GUESS (medium)
    if (!charge)
        return kFloat_Max;
    int resourceIndex = MagicUtilities_GetAssociatedResource(resource, index);  // src: GUESS (medium)
    if (resourceIndex == -1)
        return kFloat_Max;
    float value = static_cast<ActorValueOwner&>(*this).GetActorValue(resourceIndex);  // src: GUESS (medium)
    return value / (float)charge * kFloat_100;
}

// sub_1406d9f20  name: Actor::DeleteCastPowers  // src: FO4_PDB (order: between 1406d9a20 and 1406d9fa0; position, no other candidate close, 1 direct neighbour paired; FO4 size 179, here 120)
long long Actor::DeleteCastPowers() {
    SKD_FN(1406d9f20);
    Struct_1406d9f20_tlsBlock* tlsBlock = (Struct_1406d9f20_tlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    unsigned int* tlsTag = &tlsBlock->memContext;  // src: GUESS (medium)
    unsigned int savedTag = *tlsTag;  // src: GUESS (high)
    for (*tlsTag = 0x5F; (long long)this->castPowerItems; tlsBlock = (Struct_1406d9f20_tlsBlock*)((long long (*)(void*, unsigned int))operator_delete_sized)((void*)this->castPowerItems, 0x18)) {
        Struct_1406d7850* freeNode = (Struct_1406d7850*)this->castPowerItems;  // src: GUESS (medium)
        this->castPowerItems = (long long)freeNode->next;
        operator_delete_sized(freeNode, 0x18);
    }
    *tlsTag = savedTag;
    return (long long)tlsBlock;  // src: GUESS (low)
}

// sub_1406ea9e0  name: AIProcess::SetSecondGenericLocation  // src: FO4_PDB (order: between 1406ea9c0 and 1406eab00; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 67, here 67)
// sub_1406ea9e0: if p is null or p->flags(+0x28) & 0x3FF, query via sub_14017e640; else use global; store result to self+0x11C and return it.
unsigned int Actor::UpdateCachedRefHandle(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1406ea9e0);
    unsigned int handle;  // src: GUESS (medium) out-param of CreateRefHandle
    if (!ref || (ref->_refCount & 0x3ff)) {
        CreateRefHandle(&handle, ref);
        unsigned int result = handle;  // src: GUESS (low)
        this->actionValue = result;
        return result;
    }
    // no usable ref: fall back to the cached global handle
    unsigned int globalValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    this->actionValue = globalValue;
    return globalValue;  // src: GUESS (low)
}

// sub_14071d470  name: `anonymous namespace'::CheckAggroRadius  // src: LE_MAP (?CheckAggroRadius@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d470 -- predicate (A, B): true when A's helper at +0x40(+0xb0) accepts, B is not flagged by
// vtbl[0x4c8], (B is not the player or A lacks bit 11 of +0x204), A->vtbl[0x718]-adjusted threshold check
// sub_1406a41c0((Actor*)A, B, 3-bool) passes, sub_1406c9f60(A,B) is false, sub_14068c110((Actor*)A, B, 1) passes and A's process
// state (sub_140721f50(A->+0xf8)) is not type 0x0e.
bool Actor::IsValidCombatTarget(Actor* B) {
    SKD_FN(14071d470);
    if (TESAIForm_TestAiDataBit20(((char*)this->data.objectReference) + 0xb0) != 0) {
        if (B->IsDead(false) == 0 &&
            (((char*)B) != g_pPlayer || ((this->boolFlags >> 0xb) & 1) == 0)) {
            char c = this->IsInCombat();
            if (Actor_IsTargetInAggroRadius(this, B, 3 - (c != 0)) != 0) {
                if (this->IsInCombatWithActor(B) == 0) {
                    if (this->IsHostileToActorWithThreshold(B, 1) != 0) {
                        TESPackage* t = AIProcess_GetRunOncePackage((Struct_1406e8240*)this->currentProcess);
                        if (t == 0 || (t->packData.packType) != 0x0e)
                            return true;
                    }
                }
            }
        }
    }
    return false;
}

// sub_140755620  name: Actor::ClearWeaponAbilityFlags  // src: GUESS (confidence: medium) (clears bits 0x4 and 0x8 of byte +0xBEB per flag; called from UpdateWeaponAbility)
void Actor::ClearWeaponAbilityFlags(char flags /* src: GUESS (low) */) {
    SKD_FN(140755620);
    // Bits 0x1 and 0x2 of flags each clear one bit in the byte at +0xBEB.
    if (flags & 1) (*(unsigned char*)&static_cast<PlayerCharacter*>(this)->playerFlags.attemptedYieldInCurrentCombat) &= (unsigned char)~4u;
    if (flags & 2) (*(unsigned char*)&static_cast<PlayerCharacter*>(this)->playerFlags.attemptedYieldInCurrentCombat) &= (unsigned char)~8u;
}

// sub_140a0e5a0  name: SkyrimScript::`anonymous namespace'::KillHelper  // src: LE_MAP (?KillHelper@?A0xa13919fd@SkyrimScript@@YAXPAVActor@@0_NPAVIVirtualMachine@BSScript@@I@Z, matched by unique string "is invulnerable and cannot be killed.")
// Kill-path helper: if not invulnerable, apply kill logic; otherwise emit "is invulnerable" message.
void Actor::Kill_140a0e5a0(Actor* killer /* src: GUESS (low) */, unsigned char killFlag /* src: GUESS (low) */, void* message__p, unsigned int msgFlags /* src: GUESS (low) */) {
    SKD_FN(140a0e5a0);
    VObj* message /* src: GUESS (low) */ = (VObj*)message__p;
    // Magic-target subobject vtable check (slot 4) gates the kill path.
    if (!((MagicTarget*)(&(*(void**)((char*)(this) + 0xA0))))->IsInvulnerable() || this->IsGhost()) {
        // Clear lifestate when the actor-state bits 0x1E00000 are set to 0xE00000.
        if ((*(unsigned*)&this->actorState1 & 0x1e00000) == 0xe00000)
            this->SetLifeState(0);
        this->Kill(killer, 0.0f, killFlag, 0);
    } else {
        // Invulnerable actors skip the kill and report the message instead.
        SkyrimScript_LogFormError(this, "is invulnerable and cannot be killed.", message, msgFlags, 2);
    }
}
