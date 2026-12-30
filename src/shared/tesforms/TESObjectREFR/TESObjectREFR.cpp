#include "types/BGSDestructibleObjectForm.h"
#include "slot_call.h"
#include "types/BGSLargeRefData.h"
// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/TESNPC.h"
#include "types/hkMemoryAllocator.h"
#include "types/TESHealthForm.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/IAnimationStreamWrite.h"
#include "types/IAnimationStreamRead.h"
#include "types/BGSOpenCloseForm.h"
#include "types/BSHandleRefObject.h"
#include "types/BipedAnim.h"
#include "types/MemoryManager.h"
#include "types/GarbageCollector.h"
#include "types/BGSProjectile.h"
#include "types/BGSListForm.h"
#include "types/hkReferencedObject.h"
#include "types/Struct_1402da3d0.h"
#include "types/ConcreteObjectFormFactory.h"
#include "types/ActorValueOwner.h"
#include "types/ArrowProjectile.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14054f690.h"
#include "types/Struct_140300cc0.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/TESWaterSystem.h"
#include "types/TESModel.h"
#include "types/TESGlobal.h"
#include "types/REFR_LOCK.h"
#include "types/NiTransformController.h"
#include "types/InventoryChanges.h"
#include "types/BSOcclusionBox.h"
#include "types/TESObjectLIGH.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/IAIWorldLocation.h"
#include "types/BGSKeywordForm.h"
#include "types/NiObject.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/TESCombatStyle.h"
#include "types/LOADED_REF_DATA.h"
#include "types/ExtraAnimNoteReceiver.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/ExtraDataListNode.h"
#include "types/Struct_140676610.h"
#include "types/Struct_1402f3330.h"
#include "types/Struct_1402edbb0.h"
#include "types/Struct_1402ddd00.h"
#include "types/NiControllerManager.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Struct_1402e6e50.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/AIProcess.h"
#include "types/FORM.h"
#include "types/MenuTopicManager.h"
#include "types/Main.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraph.h"
#include "types/NiRefObject.h"
#include "types/BGSTerrainManager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESBoundObject.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESForm.h"
#include "types/NiObjectNET.h"
#include "types/_enums.h"
#include "types/PlayerCharacter.h"
#include "types/NiControllerSequence.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/bhkWorld.h"
#include "types/NiTimeController.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "types/ExtraDataList.h"
#include "types/TESFile.h"
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/ConeProjectile.h"
#include "types/Projectile.h"
#include "types/BeamProjectile.h"
#include "types/NiAVObject.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSDialogueBranch.h"
#include "types/BaseExtraList.h"
#include "types/InventoryEntryData.h"
#include "types/TESQuest.h"
#include "types/TESContainer.h"
#include "types/Struct_1405d8d90.h"
#include "types/BGSPrimitiveBox.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include <emmintrin.h>
#include "types/TESModelTextureSwap.h"
#include "types/BSFaceGenAnimationData.h"
#include <math.h>
#include <string.h>
#include "types/bhkCharacterController.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraCollisionData.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiIntegerExtraData.h"
#include "ref_release.h"
#include "bs_spin_lock.h"
#include "types/TESObjectLAND.h"
#include "types/TESWaterForm.h"
#include "types/TESObjectWEAP.h"
#include "types/ExtraTextDisplayData.h"
#include "types/PlayerCamera.h"
#include "types/TESWorldSpace.h"
#include "types/BGSLocation.h"
#include <float.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/BSTEventSink.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Struct_1401820a0.h"
#include "types/BGSEncounterZone.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/BGSKeyword.h"
#include "types/TESRace.h"
#include "types/ConsoleLog.h"
#include "types/TESAmmo.h"
#include "types/TESFurniture.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/BSLightingShaderProperty.h"
#include "types/FixedStrings.h"
#include "types/NiCollisionObject.h"
#include "types/hkpBvShape.h"
#include "types/hkpShape.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_hkAlloc_hkAlloc: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_hkAlloc_hkAlloc {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
};
}

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_RefGuard_140300640_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_140300640_ref {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_1402df840_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402df840_this {
    unsigned char _pad_0[0x28];
    unsigned int refCount;                 // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1402dfd50_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402dfd50_out {
    unsigned char _pad_0[0x20];
    int rotationLast;                          // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1402ea8c0_GetbhkWorld: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ea8c0_GetbhkWorld {
    unsigned char _pad_0[0xC5C8];
    char* acousticSpaceListener;                      // C5C8  src: GUESS (low) (field of bhkWorld)
};
}

namespace {
// Struct_1402ebd20_c_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402ebd20_c_b {
    unsigned char _pad_0[0x30];
    unsigned char aabbMin[0x10];          // 30  src: GUESS (medium)
    unsigned char aabbMax[0x8];           // 40  src: GUESS (medium)
};
}

namespace {
// Struct_1402ebd20_Get3D2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ebd20_Get3D2 {
    unsigned char _pad_0[0x40];
    char* rootChild;                        // 40  src: GUESS (medium)
};
}

namespace {
// Struct_1402f08d0_smartPtrObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402f08d0_smartPtrObj {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];           // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140300cf0_smartPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140300cf0_smartPtr {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];           // 70  src: GUESS (low) (field of TESObjectREFR)
};
}

namespace {
// Struct_1402f58a0_collidable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402f58a0_collidable {
    unsigned char _pad_0[0x28];
    signed char ownerType;                  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f58a0_collidable) == 0x29, "Struct_1402f58a0_collidable layout");
}

namespace {
// Struct_1402f3330_boundObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f3330_boundObj_2 {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f3330_boundObj_2) == 0x90, "Struct_1402f3330_boundObj_2 layout");
}

namespace {
// Struct_1402ffba0_actor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffba0_actor_2 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ffba0_actor_2) == 0xC0, "Struct_1402ffba0_actor_2 layout");
}

namespace {
// Struct_1402e40c0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e40c0_ref {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e40c0_ref) == 0x30, "Struct_1402e40c0_ref layout");
}

namespace {
// Struct_1402e8dd0_magicTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8dd0_magicTarget {
    unsigned char _pad_0[0x10];
    unsigned char magicTarget[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e8dd0_magicTarget) == 0x18, "Struct_1402e8dd0_magicTarget layout");
}

namespace {
// Struct_1402e9590_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9590_t {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x1C8];         // 68  src: SHAPE (embedded object: address only)
    float linearVelocity;                       // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9590_t) == 0x234, "Struct_1402e9590_t layout");
}

namespace {
// Struct_1402ebd20_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v12 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_v12) == 0xC, "Struct_1402ebd20_v12 layout");
}

namespace {
// Struct_1402ebd20_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v46 {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_v46) == 0x28, "Struct_1402ebd20_v46 layout");
}

namespace {
// Struct_1402ebd20_v62: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v62 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_v62) == 0xC, "Struct_1402ebd20_v62 layout");
}

namespace {
// Struct_1402f3330_boundObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f3330_boundObj {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x58];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402f3330_boundObj) == 0x90, "Struct_1402f3330_boundObj layout");
}

namespace {
// Struct_1402f4a50_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f4a50_list {
    int unk00;                          // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f4a50_list) == 0x20, "Struct_1402f4a50_list layout");
}

namespace {
// Struct_1402f90e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f90e0_holder {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x4B8];         // 18  src: SHAPE (embedded object: address only)
    unsigned char unk4D0[0x8];          // 4D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402f90e0_holder) == 0x4D8, "Struct_1402f90e0_holder layout");
}

namespace {
// Struct_140300640_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300640_ownerRef {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140300640_ownerRef) == 0x78, "Struct_140300640_ownerRef layout");
}

namespace {
// Struct_140300740_handleRefObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300740_handleRefObj {
    void* unk00;                        // 00
    int _refCount;                          // 08  src: GUESS (low) (field of NiRefObject)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140300740_handleRefObj) == 0x10, "Struct_140300740_handleRefObj layout");
}

namespace {
// Struct_140300740_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300740_owner {
    void* unk00;                        // 00
    unsigned char _pad_8[0x18];
    unsigned char handleRefObject[0x50];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140300740_owner) == 0x78, "Struct_140300740_owner layout");
}

namespace {
// Struct_140302ef0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140302ef0_entry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int handleRefCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140302ef0_entry) == 0x2C, "Struct_140302ef0_entry layout");
}

namespace {
// Struct_140302ef0_linkedEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140302ef0_linkedEntry {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140302ef0_linkedEntry) == 0x78, "Struct_140302ef0_linkedEntry layout");
}

namespace {
// Struct_1403038c0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403038c0_held {
    unsigned char _pad_0[0x20];
    unsigned char refObjectBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403038c0_held) == 0x28, "Struct_1403038c0_held layout");
}

namespace {
// Struct_1401d9d90_tagHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d9d90_tagHolder {
    unsigned char _pad_0[0x10];
    char* sequenceName;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d9d90_tagHolder) == 0x18, "Struct_1401d9d90_tagHolder layout");
}

namespace {
// Struct_1401da760_seqPrimary: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401da760_seqPrimary {
    unsigned char _pad_0[0x10];
    void* sequenceName;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x54];
    unsigned int offset;                 // 6C  src: GUESS (low) (field of NiControllerSequence)
};
static_assert(sizeof(Struct_1401da760_seqPrimary) == 0x70, "Struct_1401da760_seqPrimary layout");
}

namespace {
// Struct_1402dfd50_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dfd50_ret {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dfd50_ret) == 0x1B, "Struct_1402dfd50_ret layout");
}

namespace {
// Struct_1402e09d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e09d0_self {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1402e09d0_self) == 0x48, "Struct_1402e09d0_self layout");
}

namespace {
// Struct_1402e0a40_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e0a40_buf {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];           // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e0a40_buf) == 0x20, "Struct_1402e0a40_buf layout");
}

namespace {
// Struct_1402e0b10_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e0b10_buf {
    unsigned char _pad_0[0x14];
    int bufferPosition;                          // 14  src: GUESS (low) (field of BGSSaveGameBuffer)
    unsigned char _pad_18[0x3];
    unsigned char changeFlags[0x5];           // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e0b10_buf) == 0x20, "Struct_1402e0b10_buf layout");
}

namespace {
// Struct_1402e1020_refData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e1020_refData_2 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402e1020_refData_2) == 0x14, "Struct_1402e1020_refData_2 layout");
}

namespace {
// Struct_1402e1020_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e1020_buf {
    unsigned char _pad_0[0x40];
    unsigned int changeFlags;                 // 40  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_1402e1020_buf) == 0x44, "Struct_1402e1020_buf layout");
}

namespace {
// Struct_1402e3bf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e3bf0_this {
    unsigned char _pad_0[0x12];
    unsigned char formFlagsHigh;                // 12  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e3bf0_this) == 0x13, "Struct_1402e3bf0_this layout");
}

namespace {
// Struct_1402e3d10_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e3d10_result {
    unsigned char _pad_0[0x1A];
    char formType;                         // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x25];
    unsigned char cellFlags;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    long long worldSpace;                   // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e3d10_result) == 0x130, "Struct_1402e3d10_result layout");
}

namespace {
// Struct_1402e3fd0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e3fd0_base {
    unsigned char _pad_0[0xF8];
    long long unkF8;                    // F8
};
static_assert(sizeof(Struct_1402e3fd0_base) == 0x100, "Struct_1402e3fd0_base layout");
}

namespace { struct Struct_1402e40c0_effectData; }
namespace {
// Struct_1402e40c0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e40c0_baseForm {
    unsigned char _pad_0[0xC0];
    Struct_1402e40c0_effectData* effectData;                        // C0  src: GUESS (low)
    unsigned char _pad_C8[0x30];
    Struct_1402e40c0_baseForm* textureSet;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e40c0_baseForm) == 0x100, "Struct_1402e40c0_baseForm layout");
}

namespace {
// Struct_1402e7cc0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e7cc0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;                         // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1402e7cc0_DAT_14219e5c0) == 0x164, "Struct_1402e7cc0_DAT_14219e5c0 layout");
}

namespace {
// Struct_1402e8690_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e8690_q {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e8690_q) == 0x90, "Struct_1402e8690_q layout");
}

namespace {
// Struct_1402e9590_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9590_ref {
    unsigned char _pad_0[0x160];
    unsigned char motionType;               // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9590_ref) == 0x161, "Struct_1402e9590_ref layout");
}

namespace {
// Struct_1402e9ee0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9ee0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e9ee0_unk00) == 0x30, "Struct_1402e9ee0_unk00 layout");
}

namespace {
// Struct_1402e9ee0_v61: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9ee0_v61 {
    unsigned char _pad_0[0x78];
    unsigned char materialFlags;                // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e9ee0_v61) == 0x79, "Struct_1402e9ee0_v61 layout");
}

namespace {
// Struct_1402e9ee0_v63: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9ee0_v63 {
    unsigned char _pad_0[0x10];
    unsigned char alphaTestRef;                // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9ee0_v63) == 0x11, "Struct_1402e9ee0_v63 layout");
}

namespace {
// Struct_1402ea8c0_dataObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ea8c0_dataObj {
    unsigned char _pad_0[0xF8];
    Struct_1402ea8c0_dataObj* linkedBaseObject;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ea8c0_dataObj) == 0x100, "Struct_1402ea8c0_dataObj layout");
}

namespace {
// Struct_1402ea8c0_v35_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ea8c0_v35_2 {
    unsigned char _pad_0[0x10];
    long long linkedPortal;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ea8c0_v35_2) == 0x18, "Struct_1402ea8c0_v35_2 layout");
}

namespace {
// Struct_1402ebd20_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ebd20_objectReference {
    unsigned char _pad_0[0xC0];
    unsigned char waterFlags;                // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ebd20_objectReference) == 0xC1, "Struct_1402ebd20_objectReference layout");
}

namespace {
// Struct_1402ebd20_v40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ebd20_v40 {
    unsigned char _pad_0[0x430];
    void* world;                       // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_v40) == 0x438, "Struct_1402ebd20_v40 layout");
}

namespace {
// Struct_1402ebd20_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ebd20_c {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    long long entries;                    // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    unsigned int capacity;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_c) == 0x28, "Struct_1402ebd20_c layout");
}

// hkpBvShape in sub_1402ebd20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1402ebd20_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ebd20_cinfo {
    unsigned char _pad_0[0x8];
    void* shape;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned char entryCount[0x4];  // +20  src: GUESS (medium)
    unsigned char capacity[0xC];  // +24  src: GUESS (medium)
    unsigned int collisionFilterInfo;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x1C];
    unsigned char position[0x10];  // +50  src: GUESS (medium)
    unsigned char rotation[0x9C];  // +60  src: GUESS (medium)
    char motionType;                         // FC  src: GUESS (medium)
    unsigned char _pad_FD[0x2];
    char qualityType;                         // FF  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ebd20_cinfo) == 0x100, "Struct_1402ebd20_cinfo layout");
}

namespace {
// Struct_1402eefc0_outVec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402eefc0_outVec {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402eefc0_outVec) == 0xC, "Struct_1402eefc0_outVec layout");
}

namespace {
// Struct_1402f1100_collision: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f1100_collision {
    unsigned char _pad_0[0x20];
    char* body;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f1100_collision) == 0x28, "Struct_1402f1100_collision layout");
}

namespace {
// Struct_1402f3b70_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f3b70_DAT_143230778 {
    unsigned char _pad_0[0xAD8];
    void* currentLocation;                       // AD8  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_1402f3b70_DAT_143230778) == 0xAE0, "Struct_1402f3b70_DAT_143230778 layout");
}

namespace {
// Struct_1402fc5e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fc5e0_vtbl {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402fc5e0_vtbl) == 0x58, "Struct_1402fc5e0_vtbl layout");
}

namespace {
// Struct_1402fc9e0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fc9e0_record {
    unsigned char _pad_0[0x108];
    char* overflowString;                       // 108  src: GUESS (medium)
    int unk110;                         // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1402fc9e0_record) == 0x118, "Struct_1402fc9e0_record layout");
}

namespace {
// Struct_1402fd220_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fd220_unk10 {
    unsigned char _pad_0[0x58];
    int unk58;                          // 58
};
static_assert(sizeof(Struct_1402fd220_unk10) == 0x5C, "Struct_1402fd220_unk10 layout");
}

namespace {
// Struct_1402fd3f0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fd3f0_base {
    unsigned char _pad_0[0x19D];
    unsigned char unk19D;               // 19D
};
static_assert(sizeof(Struct_1402fd3f0_base) == 0x19E, "Struct_1402fd3f0_base layout");
}

namespace {
// Struct_1402ffae0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffae0_entry {
    unsigned char _pad_0[0x10];
    float charge;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ffae0_entry) == 0x14, "Struct_1402ffae0_entry layout");
}

namespace {
// Struct_1402ffba0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ffba0_actor {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateFlags;                 // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ffba0_actor) == 0xCC, "Struct_1402ffba0_actor layout");
}

namespace {
// Struct_140301160_lockObj: the part of an object this function uses; src: SHAPE (a view, used as REFR_LOCK by the code it comes from or goes to, field names from there)
struct Struct_140301160_lockObj {
    unsigned char _pad_0[0x14];
    unsigned char numTries[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140301160_lockObj) == 0x18, "Struct_140301160_lockObj layout");
}

namespace {
// Struct_140301630_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140301630_objectReference {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140301630_objectReference) == 0x38, "Struct_140301630_objectReference layout");
}

namespace {
// Struct_1403038c0_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403038c0_xform {
    unsigned char _pad_0[0x20];
    int transformFlags;                          // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403038c0_xform) == 0x24, "Struct_1403038c0_xform layout");
}

namespace {
// Struct_140331740_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331740_container {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140331740_container) == 0x38, "Struct_140331740_container layout");
}

namespace {
// Struct_140333790_refTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140333790_refTarget {
    unsigned char _pad_0[0x158];
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_140333790_refTarget) == 0x160, "Struct_140333790_refTarget layout");
}

namespace {
// Struct_140337fe0_debugBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140337fe0_debugBlock {
    unsigned char _pad_0[0x600];
    char unk600;                        // 600
};
static_assert(sizeof(Struct_140337fe0_debugBlock) == 0x601, "Struct_140337fe0_debugBlock layout");
}

namespace {
// Struct_1404420d0_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404420d0_object {
    unsigned char _pad_0[0x8];
    unsigned int _refCount;                 // 08  src: GUESS (low) (field of BSHandleRefObject)
};
static_assert(sizeof(Struct_1404420d0_object) == 0xC, "Struct_1404420d0_object layout");
}

namespace {
// Struct_140481120_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140481120_objectReference {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140481120_objectReference) == 0x60, "Struct_140481120_objectReference layout");
}

namespace {
// Struct_1405d54b0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d54b0_owner {
    unsigned char _pad_0[0x4C];
    int collisionFilterInfo;                          // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x110];
    unsigned char motionType;               // 160  src: GUESS (medium)
    unsigned char _pad_161[0x3];
};
static_assert(sizeof(Struct_1405d54b0_owner) == 0x164, "Struct_1405d54b0_owner layout");
}

namespace {
// Struct_1401d5580_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5580_table {
    unsigned char _pad_0[0x4];
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1401d5580_table) == 0x10, "Struct_1401d5580_table layout");
}

namespace {
// Struct_1402dd3e0_base1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dd3e0_base1 {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;                // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    long long worldSpace;                   // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402dd3e0_base1) == 0x130, "Struct_1402dd3e0_base1 layout");
}

namespace {
// Struct_1402e0870_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e0870_owner {
    unsigned char _pad_0[0x30];
    char* topic;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e0870_owner) == 0x38, "Struct_1402e0870_owner layout");
}

namespace {
// Struct_1402e77d0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e77d0_ret {
    unsigned char _pad_0[0x30];
    void* parent;                        // 30  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1402e77d0_ret) == 0x38, "Struct_1402e77d0_ret layout");
}

namespace {
// Struct_1402e7cc0_boundObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e7cc0_boundObj {
    unsigned char _pad_0[0x1A];
    unsigned char formTypeId;                // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e7cc0_boundObj) == 0x1B, "Struct_1402e7cc0_boundObj layout");
}

namespace {
// Struct_1402e8260_baseObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8260_baseObj {
    unsigned char _pad_0[0x1A];
    unsigned char typeByte;                // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e8260_baseObj) == 0x1B, "Struct_1402e8260_baseObj layout");
}

namespace {
// Struct_1402e8940_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8940_target {
    unsigned char _pad_0[0x14];
    unsigned int targetFormID;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x58];
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402e8940_target) == 0x78, "Struct_1402e8940_target layout");
}

namespace {
// Struct_1402e8dd0_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8dd0_allocated {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (low) (field of NonActorMagicTarget)
    char* nonActorMagicTargetVtbl;                        // 10  src: GUESS (medium)
    long long unk18;                    // 18
    signed char unk20;  // +20
    unsigned char _pad_21[0x7];
    char* targetObject;                        // 28  src: GUESS (low) (field of NonActorMagicTarget)
    long long activeEffects;                    // 30  src: GUESS (low) (field of NonActorMagicTarget)
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_1402e8dd0_allocated) == 0x40, "Struct_1402e8dd0_allocated layout");
}

namespace {
// Struct_1402ea8c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ea8c0_node {
    unsigned char _pad_0[0x8];
    char* predecessor;                        // 08  src: GUESS (low)
    long long linkedPortal;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402ea8c0_node) == 0x28, "Struct_1402ea8c0_node layout");
}

namespace {
// Struct_1402ea8c0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ea8c0_v36 {
    unsigned char _pad_0[0x8];
    char* predecessor;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ea8c0_v36) == 0x10, "Struct_1402ea8c0_v36 layout");
}

namespace {
// Struct_1402ea8c0_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ea8c0_v39 {
    unsigned char _pad_0[0x8];
    char* successor;                        // 08  src: GUESS (low)
    long long linkedPortal;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ea8c0_v39) == 0x18, "Struct_1402ea8c0_v39 layout");
}

namespace {
// Struct_1402ebd20_v66: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v66 {
    unsigned char _pad_0[0x18];
    unsigned int flags;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_v66) == 0x1C, "Struct_1402ebd20_v66 layout");
}

namespace {
// Struct_1402ef180_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ef180_chain {
    unsigned char _pad_0[0x8];
    Struct_1402ef180_chain* parent;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ef180_chain) == 0x10, "Struct_1402ef180_chain layout");
}

namespace { struct Struct_1402f08d0_node; }
namespace {
// Struct_1402f08d0_effectHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f08d0_effectHolder {
    unsigned char _pad_0[0x8];
    Struct_1402f08d0_node* firstNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f08d0_effectHolder) == 0x10, "Struct_1402f08d0_effectHolder layout");
}

namespace {
// Struct_1402ff700_tempRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ff700_tempRef {
    unsigned char _pad_0[0x20];
    long long handleRef;                    // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ff700_tempRef) == 0x30, "Struct_1402ff700_tempRef layout");
}

namespace {
// Struct_140300560_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300560_resolved {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140300560_resolved) == 0x78, "Struct_140300560_resolved layout");
}

namespace {
// Struct_140300cf0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300cf0_owner {
    unsigned char _pad_0[0x1A];
    char formType;                         // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140300cf0_owner) == 0x1B, "Struct_140300cf0_owner layout");
}

namespace {
// Struct_140300cf0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300cf0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x5];
    void* zoneOwner;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140300cf0_target) == 0x30, "Struct_140300cf0_target layout");
}

namespace {
// Struct_140399950_curForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399950_curForm {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x18];
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140399950_curForm) == 0x38, "Struct_140399950_curForm layout");
}

namespace {
// Struct_140481120_anchor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481120_anchor {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
};
static_assert(sizeof(Struct_140481120_anchor) == 0xC, "Struct_140481120_anchor layout");
}

namespace {
// Struct_140481120_execState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481120_execState {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    void* unk28;                        // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x30];
    unsigned char unk6C[0x41];          // 6C  src: SHAPE (embedded object: address only)
    char unkAD;                         // AD
    char unkAE;                         // AE
    unsigned char _pad_AF[0x1];
};
static_assert(sizeof(Struct_140481120_execState) == 0xB0, "Struct_140481120_execState layout");
}

namespace {
// Struct_1402f08d0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f08d0_smartPtr {
    unsigned char _pad_0[0x20];
    void* refObjectBase;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f08d0_smartPtr) == 0x28, "Struct_1402f08d0_smartPtr layout");
}
struct ProcessLists;
struct ShadowSceneNode;

namespace {
// Struct_1402e40c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e40c0_obj {
    short unk00;                        // 00
    unsigned char _pad_2[0x6];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e40c0_obj) == 0x38, "Struct_1402e40c0_obj layout");
}

namespace {
// Struct_1402e9340_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9340_holder {
    int unk00;                          // 00
    unsigned char _pad_4[0x1C];
    unsigned char handleRef[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9340_holder) == 0x2C, "Struct_1402e9340_holder layout");
}

namespace { struct Struct_1402754e0_handle; struct Struct_1402ea8c0_v35; struct Struct_1402ea8c0_v41; struct Struct_1402ebd20_v45; struct Struct_1402f1100_hkClass; struct Struct_1403038c0_handleList; struct Struct_1405d54b0_listHead; }

// Opaque_14026f340_activatorData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14026f340_activatorData;

// Opaque_1402de330_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402de330_base;

// Opaque_1402e40c0_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e40c0_rng;

// Opaque_1402e6870_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e6870_item;

// Opaque_1402e6870_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e6870_refObj;

// Opaque_1402e9ee0_o: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e9ee0_o;

// Opaque_1402e9ee0_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e9ee0_v26;

// Opaque_1402e9ee0_v29: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e9ee0_v29;

// Opaque_1402ea8c0_decalGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ea8c0_decalGroup;

// Opaque_1402ef720_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ef720_obj;

// Opaque_1402f08d0_nextNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f08d0_nextNode;

// Opaque_1402f4a50_linkedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f4a50_linkedRef;

// Opaque_1402f4a50_linkedRefFallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f4a50_linkedRefFallback;

// Opaque_1402fc3e0_guardPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fc3e0_guardPtr;

// Opaque_1402fc5e0_loaderPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fc5e0_loaderPtr;

// Opaque_1402fc9e0_ownerParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fc9e0_ownerParam;

// Opaque_1402fd220_refNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fd220_refNode;

// Opaque_140300f80_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140300f80_alloc;

// Opaque_140331740_refContainer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331740_refContainer;

// Opaque_140337fe0_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337fe0_tlsBase;

// Opaque_14033a8d0_oldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a8d0_oldRef;

// Opaque_1403595b0_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403595b0_holder;

namespace {
// Struct_1402754e0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402754e0_handle {
    Struct_1402754e0_handle* next;     // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x128];
    unsigned int unk134;                // 134
};
static_assert(sizeof(Struct_1402754e0_handle) == 0x138, "Struct_1402754e0_handle layout");
}

namespace {
// Struct_1402e1020_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e1020_refData {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402e1020_refData) == 0x18, "Struct_1402e1020_refData layout");
}

namespace {
// Struct_1402e8940_liveObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8940_liveObj {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_1402e8940_liveObj) == 0x18, "Struct_1402e8940_liveObj layout");
}

namespace {
// Struct_1402ea8c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ea8c0_cur {
    Struct_1402ea8c0_v36* linkCursor;                        // 00  src: GUESS (low)
    Struct_1402ea8c0_v41* previousLink;        // 08  src: GUESS (low)
    void* cmp;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ea8c0_cur) == 0x18, "Struct_1402ea8c0_cur layout");
}

namespace {
// Struct_1402ea8c0_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ea8c0_v35 {
    Struct_1402ea8c0_v35* next;        // 00  src: GUESS (medium)
    long long previous;                    // 08  src: GUESS (medium)
    long long linkedPortal;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ea8c0_v35) == 0x18, "Struct_1402ea8c0_v35 layout");
}

// hkpShape in sub_1402ebd20: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1402ebd20_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v25 {
    void* placeableWater;                        // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ebd20_v25) == 0x8, "Struct_1402ebd20_v25 layout");
}

namespace {
// Struct_1402ebd20_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v44 {
    unsigned char _pad_0[0x20];
    Struct_1402ebd20_v45* body;        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ebd20_v44) == 0x28, "Struct_1402ebd20_v44 layout");
}

namespace {
// Struct_1402ebd20_v45: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebd20_v45 {
    unsigned char _pad_0[0x10];
    Struct_1402ebd20_v46* shapeWrapper;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ebd20_v45) == 0x18, "Struct_1402ebd20_v45 layout");
}

namespace {
// Struct_1402f1100_hkClass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f1100_hkClass {
    unsigned char _pad_0[0x8];
    Struct_1402f1100_hkClass* next;    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f1100_hkClass) == 0x10, "Struct_1402f1100_hkClass layout");
}

namespace {
// Struct_1402fc9e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fc9e0_entry {
    unsigned char _pad_0[0x108];
    void* overflowString;                       // 108  src: GUESS (low)
    unsigned int unk110;                // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1402fc9e0_entry) == 0x118, "Struct_1402fc9e0_entry layout");
}

namespace {
// Struct_1402fdd30_timerEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fdd30_timerEntry {
    unsigned char _pad_0[0x8];
    float timeLeft;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402fdd30_timerEntry) == 0x10, "Struct_1402fdd30_timerEntry layout");
}

// REFR_LOCK in sub_140301160: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140302bf0_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140302bf0_entryObj {
    unsigned char _pad_0[0x4];
    float timer;                        // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140302bf0_entryObj) == 0x8, "Struct_140302bf0_entryObj layout");
}

namespace {
// Struct_1403038c0_handleList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403038c0_handleList {
    unsigned int handle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1403038c0_handleList* next; // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403038c0_handleList) == 0x10, "Struct_1403038c0_handleList layout");
}

namespace {
// Struct_1403340e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403340e0_tls {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;               // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_1403340e0_tls) == 0x608, "Struct_1403340e0_tls layout");
}

namespace {
// Struct_14033a6f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033a6f0_threadData {
    unsigned char _pad_0[0x600];
    char unk600;                        // 600
    unsigned char _pad_601[0x1F];
    void* unk620;                       // 620
};
static_assert(sizeof(Struct_14033a6f0_threadData) == 0x628, "Struct_14033a6f0_threadData layout");
}

namespace {
// Struct_1405d54b0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d54b0_listHead {
    unsigned char _pad_0[0x8];
    Struct_1405d54b0_listHead* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d54b0_listHead) == 0x10, "Struct_1405d54b0_listHead layout");
}

namespace {
// Struct_1402dd3e0_base2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dd3e0_base2 {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;                // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    long long worldSpace;                   // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402dd3e0_base2) == 0x130, "Struct_1402dd3e0_base2 layout");
}

namespace {
// Struct_1402dfd50_tlsBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dfd50_tlsBlock {
    unsigned char _pad_0[0x5F0];
    void* backgroundLoading3D;                       // 5F0  // src: LE_MAP (TESObjectREFR::pBackgroundLoading3D)
    long long backgroundLoadingRef;                   // 5F8  // src: LE_MAP (TESObjectREFR::pBackgroundLoadingRef)
};
static_assert(sizeof(Struct_1402dfd50_tlsBlock) == 0x600, "Struct_1402dfd50_tlsBlock layout");
}

namespace {
// Struct_1402e1020_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e1020_cell {
    unsigned char _pad_0[0x40];
    char unk40;                         // 40
    unsigned char _pad_41[0xE7];
    void* unk128;                       // 128
};
static_assert(sizeof(Struct_1402e1020_cell) == 0x130, "Struct_1402e1020_cell layout");
}

namespace {
// Struct_1402e9ee0_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e9ee0_v20 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;                 // F4  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_F8[0x38];
    unsigned int currentFade;                // 130  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1402e9ee0_v20) == 0x138, "Struct_1402e9ee0_v20 layout");
}

namespace {
// Struct_1402ea8c0_v28: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ea8c0_v28 {
    unsigned char _pad_0[0x118];
    long long firstRoom;                   // 118  src: GUESS (low)
    long long secondRoom;                   // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ea8c0_v28) == 0x128, "Struct_1402ea8c0_v28 layout");
}

namespace {
// Struct_1402ebd20_v37: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ebd20_v37 {
    unsigned char _pad_0[0x18];
    unsigned short flags;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    void* phantom;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ebd20_v37) == 0x28, "Struct_1402ebd20_v37 layout");
}

namespace {
// Struct_1402eeec0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402eeec0_base {
    unsigned char _pad_0[0x5F0];
    void* backgroundLoading3D;                       // 5F0  // src: LE_MAP (TESObjectREFR::pBackgroundLoading3D)
    unsigned long long backgroundLoadingRef;          // 5F8  // src: LE_MAP (TESObjectREFR::pBackgroundLoadingRef)
};
static_assert(sizeof(Struct_1402eeec0_base) == 0x600, "Struct_1402eeec0_base layout");
}

namespace {
// Struct_1402eefc0_tlsCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402eefc0_tlsCtx {
    unsigned char _pad_0[0x5F0];
    void* backgroundLoading3D;                       // 5F0  // src: LE_MAP (TESObjectREFR::pBackgroundLoading3D)
    void* backgroundLoadingRef;                       // 5F8  // src: LE_MAP (TESObjectREFR::pBackgroundLoadingRef)
};
static_assert(sizeof(Struct_1402eefc0_tlsCtx) == 0x600, "Struct_1402eefc0_tlsCtx layout");
}

namespace {
// Struct_1402f0730_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f0730_cell {
    unsigned char _pad_0[0x40];
    unsigned char unk40;                // 40
    unsigned char _pad_41[0xE7];
    void* unk128;                       // 128
};
static_assert(sizeof(Struct_1402f0730_cell) == 0x130, "Struct_1402f0730_cell layout");
}

namespace {
// Struct_1402f0730_worldSpace: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f0730_worldSpace {
    void* unk00;                        // 00
    unsigned char _pad_8[0xC];
    unsigned int wsFormId;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f0730_worldSpace) == 0x18, "Struct_1402f0730_worldSpace layout");
}

namespace {
// Struct_1402f08d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f08d0_node {
    Struct_1402f08d0_effectHolder* effectHolder;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f08d0_node) == 0x10, "Struct_1402f08d0_node layout");
}

namespace {
// Struct_1402fd220_ownerNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fd220_ownerNode {
    unsigned char _pad_0[0x118];
    void* children;                       // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;              // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402fd220_ownerNode) == 0x128, "Struct_1402fd220_ownerNode layout");
}

namespace {
// Struct_1402fd220_skinData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fd220_skinData {
    unsigned char _pad_0[0x10];
    Struct_1402fd220_unk10* boneData;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* boneSlot;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1402fd220_skinData) == 0x30, "Struct_1402fd220_skinData layout");
}

namespace {
// Struct_1402ea8c0_v34: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ea8c0_v34 {
    void* head;                        // 00  src: GUESS (medium)
    void* tail;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402ea8c0_v34) == 0x18, "Struct_1402ea8c0_v34 layout");
}

namespace {
// Struct_1402dfa60_boxData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dfa60_boxData {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int locationY;                 // 14  src: GUESS (low)
    unsigned int locationZ;                 // 18  src: GUESS (low)
    unsigned int angleX;                 // 1C  src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned int angleZ;                 // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dfa60_boxData) == 0x28, "Struct_1402dfa60_boxData layout");
}

namespace {
// Struct_1402e40c0_effectData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e40c0_effectData {
    float minWidth;                        // 00  src: GUESS (medium)
    float maxWidth;                        // 04  src: GUESS (medium)
    float minHeight;                        // 08  src: GUESS (medium)
    float maxHeight;                        // 0C  src: GUESS (medium)
    float depth;                        // 10  src: GUESS (medium)
    float unk14;                        // 14
    float unk18;                        // 18
    char unk1C;                         // 1C
    char flags;                         // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    unsigned int color;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402e40c0_effectData) == 0x28, "Struct_1402e40c0_effectData layout");
}

namespace {
// Struct_1402e9ee0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e9ee0_node {
    Struct_1402e9ee0_unk00* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x3C];
    unsigned char rotation[0x24];          // 48  src: GUESS (medium)
    float adjustedX;                        // 6C  src: GUESS (low)
    unsigned int unk70;                 // 70
    unsigned int posZ;                 // 74  src: GUESS (low)
    float scale;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x68];
    float boundX;                        // E4  src: GUESS (medium)
    float boundY;                        // E8  src: GUESS (medium)
    float boundZ;                        // EC  src: GUESS (medium)
    unsigned char _pad_F0[0x4];
    unsigned int flags;                 // F4  src: GUESS (medium)
    void* userData;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9ee0_node) == 0x100, "Struct_1402e9ee0_node layout");
}

namespace {
// Struct_1402ebd20_v50: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ebd20_v50 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* collisionManager;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x28];
    void* waterForm;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    void* rigidBody;                        // 60  src: GUESS (low)
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1402ebd20_v50) == 0x70, "Struct_1402ebd20_v50 layout");
}

namespace {
// Struct_1402eeec0_hit: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402eeec0_hit {
    unsigned char _pad_0[0x18];
    float centerX;                        // 18  src: GUESS (medium)
    float centerY;                        // 1C  src: GUESS (medium)
    float centerZ;                        // 20  src: GUESS (medium)
    float extentX;                        // 24  src: GUESS (medium)
    float extentY;                        // 28  src: GUESS (medium)
    float extentZ;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402eeec0_hit) == 0x30, "Struct_1402eeec0_hit layout");
}

namespace {
// Struct_1402f08d0_pooled: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f08d0_pooled {
    unsigned long long vtbl;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned long long displayName;           // 10  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned long long displayNameText;           // 18  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned long long ownerQuest;           // 20  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned int ownerInstance;                 // 28  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned int temperFactor;                 // 2C  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned short customNameLength;               // 30  src: GUESS (low) (field of ExtraTextDisplayData)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_1402f08d0_pooled) == 0x38, "Struct_1402f08d0_pooled layout");
}

namespace {
// Struct_1403036a0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403036a0_state {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    unsigned char _pad_38[0x10];
    unsigned char unk48[0x10];          // 48
    unsigned char unk58[0x10];          // 58
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    int unk74;                          // 74
    float unk78;                        // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1403036a0_state) == 0x80, "Struct_1403036a0_state layout");
}

namespace {
// Struct_1403038c0_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403038c0_cache {
    unsigned char _pad_0[0x30];
    void* collisionObject;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x10];
    float rotationFirst;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0xC];
    float rotationSecond;                        // 58  src: GUESS (medium)
    unsigned char _pad_5C[0xC];
    int xformFlags;                          // 68  src: GUESS (low)
    int posX;                          // 6C  src: GUESS (low)
    int unk70;                          // 70
    int posZ;                          // 74  src: GUESS (low)
    float scale;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1403038c0_cache) == 0x80, "Struct_1403038c0_cache layout");
}

namespace {
// Struct_140350a40_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140350a40_child {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140350a40_child) == 0x70, "Struct_140350a40_child layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
struct BipedAnim;
struct GarbageCollector;
struct NiExtraData;
struct TES;
extern "C" char TESObjectREFR_GetVisibleDistant(char*);  // 1402e49c0
extern "C" TESForm* BGSDestructibleObjectForm_GetDestructionForm(TESForm* self);  // 1401d3490
extern "C" float ExtraDataList_GetObjectHealth(void*);  // 140170dc0
extern "C" unsigned long long BGSDestructibleObjectForm_GetMaxHealth(TESForm* self, char* obj);  // 1401d3690
extern "C" char DAT_14331dd58[];
extern "C" char DAT_142078040[];
extern "C" char* DAT_143230778;
extern "C" void* DAT_143242650;
extern "C" char TESObjectREFR_GetAction(char* a, int b);  // 1402e7a20
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void TESObjectREFR_ClearAction(TESObjectREFR* self, int op);  // 1402e7ac0
extern "C" long long TESObjectREFR_SetAction(TESObjectREFR* self, int op);  // 1402e7a40
extern "C" bool TESObjectDOOR_TestFlagsBit4(char* a);  // 1402831c0
struct BGSDestructibleObjectForm;
struct BGSWaterCollisionManager__bhkAutoWater;
struct BGSWaterCollisionManager__bhkPlaceableWater;
struct BSStringPool__Entry;
struct NiUpdateData;
struct Struct_14017be10;
struct Struct_1402da3d0;
struct TESObjectACTI;
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, char* obj);  // 140668480
extern "C" bool bhkWorld_Activate(void* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" char bhkWorld_RemoveObjects(void* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" void ExtraDataList_SetOpenCloseActivateRef(void* self, unsigned* param_2);  // 140169170
extern "C" char* BGSOpenCloseForm_GetAsOpenCloseForm(TESForm* form);  // 1401d93c0
namespace {
typedef char* (*Fn380)(char*);
inline char* Vcall380(char* p) { return ((Fn380)(*(const TESObjectREFR_vtbl**)p)->Get3D2)(p); }  // class: GUESS (confidence: medium) (read, not recorded)

// walk the chain returned by vfunc +0x10 on p looking for the node DAT_14331dd58
inline bool FindNode(char* p) {
    char** node = ((char ** (*)(char *))(*(const NiObject_vtbl**)p)->GetRTTI)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    while (node) {
        if ((char*)node == NiControllerManager_ms_RTTI)
            return true;
        node = (char**)node[1];
    }
    return false;
}
}
extern "C" unsigned DAT_14219e55c;
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, BSFadeNode* target, bhkWorld* extra, unsigned d);  // 1406683f0
extern "C" unsigned* ExtraDataList_GetOpenCloseActivateRef(BaseExtraList* self, unsigned* out);  // 140169130
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" void ScriptEventSourceHolder_SendOpenCloseEvent(void* singleton, void* a, void* b, bool flag);  // 1401da980
namespace {
struct SP {                               // intrusive smart pointer: count at p+0x28 (low 10 bits), releaser on p+0x20 slot 1
    char* p;
    __forceinline SP() : p(0) {}
    __forceinline ~SP() {
        if (p) {
            char* o = p + 0x20;
            refs::Release((BSHandleRefObject*)o);
        }
    }
};
__forceinline bool Eq(const char* a, const char* b) {
    for (int i = 0;; ++i) {
        if (a[i] != b[i]) return false;
        if (!b[i]) return true;
    }
}
typedef char* (*GetFn)(void*);
}
extern "C" char str_1417e0084[];
extern "C" char str_1417f814c[];
extern "C" void ExtraDataList_SetRagDollData(char* list, void* src);  // 140161fb0
extern "C" void NiControllerSequence_Activate(void*, int, int, float, float, long long, char);  // 140f57d50
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" void bhkNiCollisionObject_ResetSim(void*, bool);  // 14106b550
namespace {
struct TagScope_1401da760 {
  unsigned* slot;
  unsigned old;
  TagScope_1401da760(unsigned v) {
    slot = &core1_tlsAllocTag;
    old = *slot;
    *slot = v;
  }
  ~TagScope_1401da760() { *slot = old; }
};
struct Pair {
  float f;
  int i;
};
typedef void (*Reset)(void*, float, int);
}
extern "C" void* ExtraDataList_GetInventoryChanges(BaseExtraList* self);  // 140164c20
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" void ExtraDataList_SetOrCreateTyped(long long, void*);  // 140161520
namespace {
struct TagScope_14022b2e0 {
    unsigned old;
    __forceinline TagScope_14022b2e0(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    __forceinline ~TagScope_14022b2e0() { core1_tlsAllocTag = old; }
};
}
extern "C" TESForm* ExtraDataList_GetOwner(TESObjectREFR* self);  // 140164570
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" int InventoryEntryData_GetValue(void** p);  // 1402289c0
extern "C" char* sub_1403002f0(char* a);
extern "C" void sub_1402e7560(char* a);
extern "C" long long TESWorldSpace_GetParentWorld(long long p, int a);  // 14030e050
extern "C" void* DAT_143223e18;
extern "C" __declspec(thread) unsigned int tls_dword_670;
namespace {
__forceinline bool HasTlsBit2()
{
    return (unsigned char)(tls_dword_670 >> 2) & 1;
}
}
extern "C" {
void BSReadWriteLock_LockForRead(unsigned* lock);
void BSReadWriteLock_UnlockForRead(long long p);
void ExtraDataList_RemoveExtra(ExtraDataList* self, ExtraPersistentCell* extra, bool flag);
struct MemoryManager;
void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);
long long TESObjectREFR_SetRefPersists(TESObjectREFR* self, char attachFlag);
void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);
extern char DAT_1420dcb40[];   // BSExtraData
extern char DAT_1420dcc50[];   // ExtraTeleport
extern char DAT_1420dcf00[];   // ExtraEnableStateParent
extern char DAT_1420dd010[];   // ExtraRandomTeleportMarker
extern char DAT_1420dcf60[];   // ExtraLinkedRef
extern char DAT_1420dcfb8[];   // ExtraActivateRef
extern char DAT_1420ddc68[];   // ExtraMultiBoundRef
extern char DAT_1420db9f8[];   // TESForm
extern char DAT_1420de278[];   // TESObjectREFR
}
namespace {
// Find extra `type` under the read lock and, if it is of concrete type `to`, detach it from the holder.
__forceinline char* takeExtra(char* holder /* src: GUESS (high) */, unsigned type, void* to) {
    char* lock = holder + 0x18;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((unsigned*)lock);
    char* e = (char*)((BaseExtraList*)holder)->GetComponentByTypeId(type);  // src: GUESS (medium)
    BSReadWriteLock_UnlockForRead((long long)lock);
    char* x = (char*)RTDynamicCast_a97da(e, 0, BSExtraData_TypeDescriptor, to, 0);  // src: GUESS (medium)
    if (x)
        ExtraDataList_RemoveExtra((ExtraDataList*)holder, (ExtraPersistentCell*)x, false);
    return x;
}
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
extern "C" __declspec(thread) unsigned game7_tls670;
extern "C" void* DAT_14219ded8;
extern "C" void TESForm_SetInitialized(void* form, int arg);  // 1401e60b0
extern "C" void TESForm_LoadForm(void* form, void* file);  // 1401e6900
extern "C" void TESForm_SetInGameFormFlags(TESForm* form, unsigned short mask, bool set);  // 1401e6b60
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void TESForm_AddCompileIndex(unsigned* id, TESFile* file);  // 1401e6d00
extern "C" char* TESForm_GetFormByNumericID(unsigned id);  // 1401e5860
extern "C" char TESDataHandler_IsFormIDCreated(void* handler, unsigned id);  // 1401c3680
extern "C" void ExtraDataList_Load(void* list, TESFile* file, TESForm* owner);  // 14015b040
extern "C" void ExtraDataList_SetExtraFlags(BaseExtraList* self, unsigned flags);  // 140170a50
extern "C" void BGSLocation_SetPluginLocData(void* obj, unsigned id);  // 14029b390
extern "C" void* ExtraDataList_GetPersistentCell(void* list);  // 140164e50
extern "C" void BaseExtraList_RemoveAll(void* list, bool arg);  // 140156a90
extern "C" void ExtraDataList_SetPersistentCell(void* list, TESObjectCELL* v);  // 140161ed0
extern "C" void MemoryManager_AutoScrapBuffer_ctor(char** out, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(char** p);  // 140cddfd0
#define SIG(a, b, c, d) ((unsigned)(a) | ((unsigned)(b) << 8) | ((unsigned)(c) << 16) | ((unsigned)(d) << 24))
namespace {
struct TagScope_1402de330 {
    unsigned old;
    TagScope_1402de330(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope_1402de330() { core1_tlsAllocTag = old; }
};
struct AutoLock {
    void* l;
    AutoLock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~AutoLock() { if (l) BSReadWriteLock_UnlockForWrite(l); }
};
struct ScrapBuf {
    char* p;
    ScrapBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
typedef char (*VFn_b)(void*);
}
extern "C" bool TESForm_FormIDMatchesWithoutIndex(char* a, char* b);  // 1401e6bb0
extern "C" int DAT_142078250;
extern "C" long long TESObjectREFR_GetMyLock(void*);  // 140301410
extern "C" void    ScriptEventSourceHolder_SendLockChangedEvent(long long, long long*);  // 1402fbd10
namespace {
__forceinline void RelRef(long long obj /* src: GUESS (high) */) {
  if (obj) {
    int* c = (int*)&((TESObjectREFR*)obj)->_refCount;
    int old = *c;
    _InterlockedExchangeAdd((long*)c, -1);
    if (((unsigned)(old - 1) & 0x3ff) == 0)
      ((NiRefObject*)(obj + 0x20))->DeleteThis();
  }
}
}
extern "C" TESWorldSpace* ExtraDataList_GetStartingWorldOrCell(TESObjectREFR* self);  // 1401708d0
extern "C" char* BaseExtraList_GetExtraByType(void* q, unsigned int id);  // 14017e840
struct M3;
extern "C" void ExtraDataList_GetSound(BaseExtraList* self, int* out);  // 140164a40
extern "C" void TESWaterSystem_MoveWater(char* a, char* b);  // 14052c040
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" void NiMatrix3_FromEulerAnglesXYZ(float* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void bhkWorld_UpdatePosition(void* self, bool b, int c);  // 14104cc30
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" unsigned int DAT_14369a278;
namespace {
struct Out { __m128 a; __m128 b; int c; };
struct Tmp { int a; char b; int c; };
struct Flags2 { int a; int c; };   // two adjacent dwords (+0, +4)
}
extern "C" {
extern MenuTopicManager* DAT_1431df408;    // manager
extern char* DAT_143230778;    // player reference
extern char* DAT_1421a36e8;
extern float DAT_1420a0310;
char* sub_1405f0250(char* mgr, char* ref);
long long BGSStoryTeller_GetRunningQuestTopicInfo(char* mgr, int a, int b, char* ref, char* player, long long c, long long d);
void sub_140749e90(char* player, float v);
float sub_140749eb0(char* player);
}
namespace {
struct Form {
  char pad[0x10];
  unsigned flags;
  bool b23() const { return (flags >> 23) & 1; }
  bool b24() const { return (flags >> 24) & 1; }
};
}
extern "C" bool TESForm_CheckSaveGame();  // 1401e56f0
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void* ExtraDataList_GetSavedAnimation(char* a);  // 14016fe90
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void ExtraDataList_SaveGame(char* list, char* buf);  // 1401749e0
extern "C" void BGSLoadGameSubBuffer_SaveGame(long long* p, char* obj);  // 140638580
extern "C" unsigned BGSSaveGameBuffer_StartVariableSizedValue(char* buf);  // 140639c70
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(char* self, unsigned v, unsigned off);  // 140639de0
extern "C" void TESForm_InitLoadGame();  // 1401e5830
extern "C" void TESObjectREFR_GetEnableStateInverse(char* ref /* src: GUESS (low) */);  // 140302ff0
extern "C" void ExtraDataList_InitLoadGame(void* self, long long obj);  // 140178f70
extern "C" long long InventoryChanges_VisitEntryList(void** entryList, char* obj);  // 14023ed40
extern "C" void* TESWorldSpace_GetTerrainManager(void* list /* src: GUESS (low) */);  // 14030db20
extern "C" void BGSTerrainManager_RegisterReferenceCell(char* list /* src: GUESS (low) */, char* ref /* src: GUESS (low) */);  // 140516740
namespace {
// Releases the temporary refcounted handle when the function returns.
struct RefRelease {
  char* p;
  ~RefRelease() {
    if (p) {
      unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;
      if ((r & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
    }
  }
};
}
extern "C" void* TESObjectREFR_ctor(void*);  // 1402dd7d0
extern "C" void* Character_ctor_39280(void*, unsigned char);  // 140739280
extern "C" void* MissileProjectile_ctor_f1fc0(void*);  // 1407f1fc0
extern "C" void* ArrowProjectile_ctor_ddd00(void*);  // 1407ddd00
extern "C" void* GrenadeProjectile_ctor_eb550(void*);  // 1407eb550
extern "C" BeamProjectile* BeamProjectile_ctor_dfda0(void*);  // 1407dfda0
extern "C" void* FlameProjectile_ctor_ea1a0(void*);  // 1407ea1a0
extern "C" ConeProjectile* ConeProjectile_ctor_e1630(void*);  // 1407e1630
extern "C" Projectile* BarrierProjectile_ctor_deaa0(void*);  // 1407deaa0
extern "C" void* Hazard_ctor_ed880(void*);  // 1407ed880
namespace {
struct TagScope_1402e3780 {
    unsigned* slot;
    unsigned old;
    TagScope_1402e3780(unsigned tag) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = tag; }
    ~TagScope_1402e3780() { *slot = old; }
};
}
extern "C" char TESDataHandler_GetClearingData(void*);  // 1401c2280
extern "C" void BGSSaveLoadGame_RemoveChanges(void*, TESObjectREFR*);  // 140616ee0
extern "C" long long TESForm_SetDelete(TESForm*, bool);  // 1401e6070
namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~LockGuard() { if (p) BSReadWriteLock_UnlockForRead((long long)p); }
};
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" int DAT_1420cedb8;
extern "C" char* DAT_1421a3df8;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void TESObjectREFR_SetExtraDecalGroup(void* self, long long groupPtr);  // 140166b20
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void BGSDecalManager_AddDecal(char* self, float* src, bool force, unsigned long long extra);  // 1401fef30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void CollectBodiesHitByRay(void* obj, float* pos, float* v, void* arr);  // 141053470
extern "C" bool ExtraDataList_IsIgnoredBySandbox(void* p);  // 140171b40
extern "C" void* DAT_1431df240;
extern "C" void* DAT_1431df250;
namespace {
struct NodeRef {
  char* node;  // src: GUESS (medium) (guarded object pointer)
  ~NodeRef() {
    if (node) {
      char* obj = node + 0x20;  // src: GUESS (medium) (refcounted object at +0x20)
      unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) - 1;  // src: GUESS (medium) (value after decrement)
      if ((remaining & 0x3ff) == 0)
        ((NiRefObject*)obj)->DeleteThis();
    }
  }
};
}
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" bool TESObjectREFR_IsHavokStillActive(char* p1);  // 1402e57b0
extern "C" void TESObjectCELL_AttachReference3D(long long self, long long* placedRef);  // 1402d77d0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void ExtraDataList_ClearMatchingTextData(char* self, long long a2, long long a3);  // 140163110
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(BaseExtraList* self, unsigned* out);  // 140164c80
extern "C" void ExtraDataList_RemoveAliasFromExtraInstanceArray(char* self, long long a2);  // 140172a00
extern "C" long long sub_1402fb870(BGSBaseAlias* key);
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            uint32_t prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" char* ExtraDataList_GetExtraDataByType(void* q);  // 1401692e0
extern "C" bool BSSoundHandle_IsPlaying(void* o);  // 140cc96e0
extern "C" void BSSoundHandle_Stop(void* o);  // 140cc96a0
extern "C" void BSSoundHandle_NonForwardingRelease(void* o);  // 140cc9dd0
extern "C" char DAT_1420cc2f0[];
extern "C" char DAT_1420cc2f4[];
extern "C" char DAT_1420cc2f8[];
extern "C" float TESNPC_GetScaledHeight(void* o);  // 1403c65c0
extern "C" void ExtraDataList_GetStartingAngle(void* obj, void* a, TESObjectREFR* owner);  // 140170500
extern "C" void ExtraDataList_GetStartingLocation(void* obj, void* a, TESObjectREFR* owner);  // 140170570
extern "C" Main* DAT_143230530;
extern "C" Struct_1402ddd00* ExtraDataList_GetLight(BaseExtraList* self);  // 140164450
extern "C" void* ExtraDataList_GetSpellEffectLight(void* a);  // 140169dc0
extern "C" long long sub_140274bc0(char* a, char* b, char* c);
extern "C" long long DAT_1431df300;
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_14219e5c0;
extern "C" void* Actor_GetBestWeapon(TESObjectREFR* self, int arg);  // 14068ab80
extern "C" void ActorEquipManager_EquipObject_dc310(void *self, long long actor, long long form, BaseExtraList* filterRef, unsigned param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, void* b);  // 14098dea0
extern "C" void InventoryChanges_AddWorn(void** self, long long baseForm, int count, void* actor, void* extraList, bool b6, bool b7, bool b8);  // 140231280
typedef long long ll;
extern "C" float TESContainer_GetContainerWeight(char* self);  // 1401e0a80
extern "C" float Actor_GetMaxCarryWeight(void* self);  // 140685f70
extern "C" void ExtraDataList_RemoveOwnership(void* a);  // 14016e800
extern "C" void ProcessLists_GetActorTargetinganObject(void* mgr, unsigned id, void* self, void* arr);  // 14077e770
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* h, long long* out);  // 14018ff80
extern "C" int* Actor_GetCurrentPackageTarget(void* o, char* out);  // 14067f580
extern "C" void Actor_SetCurrentTarget(Actor* o, TESObjectREFR* owner);  // 14067f510
extern "C" void ExtraDataList_SetReferenceHandle(void* p, unsigned* key);  // 140161750
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" long long InventoryChanges_AddItem_2c310(InventoryChanges* a, TESForm* b, void* c, int d, long long e);  // 14022c310
extern "C" ProcessLists* DAT_14219e570;
namespace {
// BSTArray<unsigned, BSScrapArrayAllocator> as laid out on the stack (0x20 bytes)
struct Cnt {
  unsigned v;
  ~Cnt() { BSTArrayBase_dtor_e0ca0(&v); }
};
struct Arr {
  long long alloc;
  char* data;
  unsigned cap;
  unsigned pad;
  Cnt size;
};
__forceinline void RelRef_1402e8940(char* obj) {
  if (obj) {
    char* b = obj + 0x20;
    long old = _InterlockedExchangeAdd((volatile long*)(b + 8), -1);
    if (((old - 1) & 0x3ff) == 0)
      ((NiRefObject*)b)->DeleteThis();
  }
}
}
extern "C" void* NonActorMagicCaster_ctor_d8d90(void* obj, char* self);  // 1405d8d90
namespace {
struct UnlockGuard {
    char* l;
    ~UnlockGuard() {
        if (l)
            BSReadWriteLock_UnlockForWrite(l);
    }
};
}
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e30d8[];
extern "C" char DAT_1417ea938[];
extern "C" char DAT_1417ea958[];
namespace {
struct LockGuard_1402e8dd0 {
    char* lockPtr;  // src: GUESS (medium) (lock held until scope exit)
    __forceinline LockGuard_1402e8dd0(char* lock /* src: GUESS (medium) */) : lockPtr(lock) { BSReadWriteLock_LockForWrite(lock); }
    ~LockGuard_1402e8dd0() { if (lockPtr) BSReadWriteLock_UnlockForWrite(lockPtr); }
};
}
struct Obj;
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_DetachWaterfallHavok(TESObjectREFR* self);  // 1402e9130
extern "C" void BGSAcousticSpaceListener_QueueRemoval(BGSAcousticSpaceListener* self, s64* handleSlot);  // 1403f63b0
extern "C" unsigned long TES_LockHavokUpdateMT(TES* self, char blocking);  // 1401a1830
extern "C" TES* DAT_1432303b8;
extern "C" char BGSLargeRefData_ShouldAttachLargeRef(TESObjectREFR* p);  // 140291110
extern "C" bhkRefObject* BSFadeNode_FindCollisionObjectInHierarchy(void* a, int b);  // 1410520c0
extern "C" void* bhkCollisionObject_func(void* p);  // 1402fa190
extern "C" bool ExtraDataList_GetExtraFlag(ExtraDataList* self, unsigned mask);  // 140172810
extern "C" bool bhkWorld_SetMotion(NiAVObject* self, int value, unsigned char flag, char force, unsigned char extra);  // 14104cb90
extern "C" char IsDynamicMotionType(int* v);  // 14105a590
extern "C" void TESHavokUtilities_AddVelocity(void* o, float* v, int z);  // 140404e40
extern "C" void* DAT_1431df260;
extern "C" char DAT_1433d3cd8[];
extern "C" __declspec(align(16)) float DAT_1419ba670[4];
extern "C" __declspec(align(16)) float DAT_1417f3db0[4];
extern "C" __declspec(align(16)) float DAT_1417f4250[4];
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
static __forceinline bool IsKind(char* o /* src: GUESS (medium) */, const char* tbl /* src: GUESS (medium) */) {
  RttiLink* t /* src: GUESS (low) */ = (RttiLink*)((void* (*)(void*))(*(const NiObject_vtbl**)o)->GetRTTI)(o);  // class: GUESS (confidence: medium) (read, not recorded)
  while (t) {
    if ((char*)t == tbl)
      return true;
    t = t->base;
  }
  return false;
}
extern "C" __declspec(thread) char* game8_tls5f0;
extern "C" __declspec(thread) char* game8_tls5f8;
extern "C" long long TES_IncrementPlaceableWaterCount(void* mgr);  // 1401aa2d0
extern "C" void BSShaderUtil_SetMaterialAlpha(void* o, float f, int z);  // 141514840
extern "C" void TESObjectREFR_Set3DSimple(void* ref, void* owner);  // 1402eb8f0
extern "C" char TESObjectREFR_HasAddonFlags(BSFadeNode* p);  // 1402e63b0
extern "C" void AIProcess_SkipFadeIn(void* p, void* actor);  // 1406fe600
extern "C" void* BGSDestructibleObjectForm_PreloadReplacementModels(BGSDestructibleObjectForm* self, TESObjectACTI* owner);  // 1401d5ac0
extern "C" char BGSDestructibleObjectForm_HideSmallDebris(void* o);  // 1401d56a0
extern "C" void ExtraDataList_RemoveSavedHavokData(void* p);  // 1401701b0
extern "C" char BGSDestructibleObjectForm_UpdateCurrentDamageStage(void* o, TESObjectREFR* ref, int z);  // 1401d4cb0
extern "C" void TESObjectREFR_UpdateAddonNodeSounds(TESObjectREFR* ref, bool b);  // 1402f5240
extern "C" void TESModelTextureSwap_SwapTextures(TESModelTextureSwap* a, NiNode* b);  // 1401ed800
extern "C" char Character_FindRagDoll(void* ref, void* o);  // 14073a8f0
extern "C" void BSBoneMap_Create(void* o);  // 140ff3d10
extern "C" void TESObjectREFR_RemoveAddonNodes(void* o);  // 1402e5fe0
extern "C" void RemoveScabbard_237f0(void* o);  // 1402237f0
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* self, void* key, bool fallback);  // 140fddac0
extern "C" void bhkWorld_Enable(void* o, bool a, bool b, bool c);  // 14104ccb0
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" void TESObjectCELL_SetLowestProcessToMiddleLow(TESObjectCELL* self, bool inc);  // 1402bb2d0
extern "C" void TESObjectREFR_InitAnimation(TESObjectREFR* ref);  // 1402fcff0
extern "C" void Actor_InitLightingPropertyPtr(Actor* self, BSFadeNode* node);  // 140672750
extern "C" void BSShaderProperty_SetFlagRecurse(void* o, int id, bool b, int z);  // 1414e81f0
extern "C" long long Actor_GetProcessLevel_af250(Actor* self);  // 1406af250
extern "C" void sub_14071fe60(void* p);
extern "C" int AIProcess_GetFadeState(void* p);  // 1406fe000
extern "C" char TESHavokUtilities_Should3DRagDoll(TESObjectREFR* ref, void* o);  // 1404059c0
extern "C" long long ExtraDataList_GetModelSwap(void* p);  // 14016fbd0
extern "C" void* ExtraDataList_GetRagDollData(void* p);  // 140164e80
extern "C" void RagDollData_UpdateReferenceFromData(void* a, void* ref);  // 14024b620
extern "C" void ExtraDataList_RestoreSavedAnimation(void* p, TESObjectREFR* ref);  // 14016fec0
extern "C" long long TESObjectREFR_AttachSound(TESObjectREFR* ref, int z);  // 1402f4cc0
extern "C" void NavMeshObstacleManager_AddObstacleForReference(void* mgr, TESObjectREFR* ref);  // 1404c96a0
extern "C" void BSSoundHandle_SetObjectToFollow(void* h, void* owner);  // 140cc9bb0
extern "C" void BSShaderUtil_SetEditorAlphaTestRef(void* o, unsigned short v);  // 141515430
extern "C" char NiAVObject_ShouldMandatoryUpdate(void* p);  // 140ee1080
extern "C" char TESObjectDOOR_TestFlagsBit1(void* p);  // 1402830d0
extern "C" void Main_AddLoadedComplexSceneObject(void* ref);  // 14065c6c0
extern "C" void TESProduceForm_UpdateProduce3D(TESObjectREFR* ref, void* o);  // 1401eeb10
extern "C" char DAT_1420b6148;
extern "C" char DAT_14207bb88;
extern "C" void* DAT_1431df238;
extern "C" void* DAT_1431df288;
extern "C" void* DAT_1421a05a8;
extern "C" char DAT_1420dbb20[];
extern "C" char DAT_1420dbaf0[];
// TESModelTextureSwap RTTI type descriptor
namespace {
// 12-byte sound/handle struct {id, flag, state}
struct Handle {
  unsigned id;
  char flag;
  int state;
};
__forceinline void Inc(char* p) { _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount); }
__forceinline void RelOwner(char* p) {  // plain refcount at +8, dtor slot 1
  if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
    ((NiRefObject*)p)->DeleteThis();
}
__forceinline char* OwnerOf(char* a1) {
  if (a1 == game8_tls5f8)
    return game8_tls5f0;
  LOADED_REF_DATA* t = (LOADED_REF_DATA*)((TESObjectREFR*)a1)->loadedData;
  return (char*)t ? (char*)t->data3D : nullptr;
}
__forceinline char* AsRefr(char* a1) { return a1[0x1a] == 0x3e ? a1 : nullptr; }
}
extern "C" long long sub_1401aa2e0(void* mgr);
extern "C" void BSTHashMap_Remove_c99d0(unsigned* key);  // 1402c99d0
extern "C" void AnimationObjects_ReleaseAnimationObjectForRef(void* o, unsigned* key);  // 1407d82b0
extern "C" char TESForm_IsCreated(void* a);  // 1401e6010
extern "C" void BGSDecalGroup_RemoveAllDecals(void* p);  // 1402015f0
extern "C" void TESObjectCELL_RemoveDecalRef(TESObjectCELL* ctl, unsigned* key);  // 1402da1f0
extern "C" void TESObjectCELL_RemoveEmittanceRef(TESObjectCELL* ctl, unsigned* key);  // 1402d9280
extern "C" void TESObjectCELL_RemoveWaterRef(TESObjectCELL* ctl, unsigned* key);  // 1402da010
extern "C" void* TESObjectCELL_GetPortalGraph(void* ctl);  // 1402caec0
extern "C" void* ExtraDataList_GetRoom(void* p);  // 14016ad60
extern "C" long long BSPortalGraph_RemoveRefCountedPtrFromArray(void* a, void* b);  // 140fda140
extern "C" void* ExtraDataList_GetOcclusionShape(void* p);  // 14016aa20
extern "C" void* ExtraDataList_GetMultiBoundRef(void* p);  // 14016a610
extern "C" long long BSMultiBoundRoom_RemoveOccluder(void* a, void* b);  // 140fcdfc0
extern "C" long long BSPortalGraph_RemoveOcclusionShape(void* a, void* b);  // 140fd9fa0
extern "C" void* ExtraDataList_GetPortal(void* p);  // 14016abc0
extern "C" char* ExtraDataList_GetPortalLinkedRefData(void* p);  // 14016be30
extern "C" char* TESObjectREFR_GetMultiBoundRoom(unsigned* key);  // 140301be0
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
extern "C" long long sub_140fda2d0(void* a, void* b);
extern "C" void* DAT_14219e5c8;
extern "C" void* DAT_1431df248;
extern "C" void* DAT_1431df258;
extern "C" __declspec(thread) unsigned cellaudit_tls768;
extern "C" void ModelLoader_CancelReference(void* mgr, TESObjectREFR* ref);  // 140196070
extern "C" int Actor_GetCurrentProcessType(void* ref);  // 140675520
extern "C" void sub_140727b00(char* a, char* b);
extern "C" void sub_140728750(void* p);
extern "C" void EmptyFunction_12f20(void* p);  // 140212f20
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" void ReleaseInnerObjectRef(void* o);  // 1401d5c00
extern "C" void TaskQueueInterface_QueueNodeDetach(void* g, void* o);  // 140667ad0
extern "C" void TaskQueueInterface_QueueSSNRemoveObject(void* g, void* o, int z);  // 140667c20
extern "C" void ShadowSceneNode_RemoveObject(void* g, void* o, bool a, int b);  // 14150e1f0
extern "C" void TESObjectREFR_RemoveSounds(NiNode* p);  // 1402e6250
extern "C" void TESObjectREFR_FreeUpAllMarkers(TESObjectREFR* ref);  // 1402ff9f0
extern "C" void VATS_ClearTarget(void* p, TESObjectREFR* ref);  // 140806db0
extern "C" char BGSSaveLoadGame_GetChange(void* mgr, void* ref, unsigned mask);  // 140616dc0
extern "C" void* ExtraDataList_GetDismembermentExtra(void* p);  // 140171370
extern "C" char ExtraDismemberedLimbs_Dismembered(void* p, unsigned v);  // 140180680
extern "C" void BGSLoadGameSubBuffer_SaveHavokData(void* out, TESForm* ref);  // 1406384a0
extern "C" void ExtraDataList_SetSavedHavokData(void* p, void* h);  // 14016ff90
extern "C" void BGSLoadGameSubBuffer_SaveAnimation(void* out, TESForm* ref);  // 1406383c0
extern "C" void ExtraDataList_SetSavedAnimation(void* p, void* h);  // 14016fd60
extern "C" void RefrInteraction_Desync(void* ref);  // 14078d010
extern "C" void ShadowSceneNode_RemoveLight_0cff0(void* mgr, void* o);  // 14150cff0
extern "C" void BaseExtraList_RemoveExtraByType_0x29(void* p);  // 14016e7b0
extern "C" void BSAutoLock_BSSpinLock_ctor(void** guard, void* lock);  // 140199fa0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ListenerSet_PumpDeferred(void* p, void* ev);  // 1402fa4b0
extern "C" void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void* p);  // 140553eb0
extern "C" void GarbageCollector_QueueRelease(void* mgr, void* pp);  // 14064e070
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, long long* keyPtr);  // 140eeae90
extern "C" void* Actor_GetCharController(void* p);  // 140675310
extern "C" void bhkCharacterController_SetNiObject(bhkCharacterController* p, BSFadeNode*);  // 141064ae0
extern "C" void sub_140727220(void* p, char*);
extern "C" char Actor_GetRagdollPenetrationUtil(void* p, void* out);  // 140675330
extern "C" void bhkRagdollPenetrationUtil_Clear(void* p);  // 141060190
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_StopMovingSounds(void* mgr, void* ref, float t, int d);  // 140cccaf0
extern "C" void AIProcess_SetLightingShaderProperty(AIProcess* p, BSLightingShaderProperty* z);  // 140726200
extern "C" void GarbageCollector_Add_4e180(GarbageCollector* self, BSFadeNode* object);  // 14064e180
extern "C" void TESObjectREFR_UpdateChildMarkerPositions(TESObjectREFR* ref);  // 1403038c0
extern "C" void* DAT_14219e5e8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* DAT_1431a5720;
extern "C" char DAT_143327878[];
namespace {
__forceinline void Rel(char* p) {  // plain refcount at +8, dtor slot 1
  if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
    ((NiRefObject*)p)->DeleteThis();
}
}
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* p);  // 1402be360
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* self);  // 1402bee00
extern "C" TESObjectLAND* TESObjectCELL_GetLand_bcbf0(TESObjectCELL* p);  // 1402bcbf0
extern "C" float* TESObjectLAND_GetMinMaxLandHeight(void* p, char* out);  // 1402b0850
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* p, float* x, float* y);  // 1402bc6d0
extern "C" void* bhkAutoWater_ctor(void* mem, void* cinfo);  // 1405263a0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void sub_140526740(void* ph, void* a);
extern "C" void sub_140526720(void* ph, void* a);
extern "C" void sub_140525000(void* p, void* a);
extern "C" void* ExtraDataList_GetWaterCurrentActionArray(void* a, char b, unsigned c);  // 140174330
extern "C" void* BSCurrent_ActionArray_GetFirstActionOfType(void* a, int b, int c);  // 140fcc8a0
extern "C" void BSCurrent_ActionArray_Add_cc5a0(Struct_1402edbb0* a, void* b, void* c);  // 140fcc5a0
extern "C" void BSCurrent_Velocities_SetVel(void* dst, void* src);  // 140fcb7c0
extern "C" void bhkNiCollisionObject_ctor_6ae10(void* mem, NiNode* root);  // 14106ae10
extern "C" void bhkWorld_LockForWrite(void* w, void* o);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* w);  // 14104fd00
extern "C" void hkpAabbPhantom_setAabb(void* shape, void* aabb);  // 140b4ef10
extern "C" void BGSWaterCollisionManager_ctor(void* p);  // 1402f7af0
extern "C" void hkReferencedObject_AddReference(void* o);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* o);  // 140aa2770
extern "C" void* hkpBvShape_ctor(void* mem, void* a, void* b);  // 140b36b20
extern "C" void* bhkRigidBodyCinfo_ctor(void* cinfo);  // 141055d90
extern "C" void NiQuaternion_FromRotation(float* q, void* matrix);  // 140ef9250
extern "C" void* bhkRigidBody_ctor_f7c40(void* mem, void* cinfo);  // 1402f7c40
extern "C" void* BSXFlags_ctor_d2ec0(void* mem);  // 140fd2ec0
extern "C" void NiObjectNET_AddExtraData_ead40(void* root, void* obj);  // 140eead40
extern "C" char DAT_1420bce08[];
extern "C" float DAT_1417fde5c;
extern "C" __declspec(align(16)) float DAT_141829450[4];
extern "C" float DAT_1418215d8;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141828518[];
extern "C" char vtbl_141828388[];
extern "C" char vtbl_1418270b0[];
extern "C" char vtbl_141827640[];
extern "C" char vtbl_1418276b8[];
namespace {
__forceinline void* hkAlloc(unsigned size) {
  void** v = (void**)TlsGetValue((hkMemoryRouter_s_memoryRouter));
  char* heap = (char*)((Struct_hkAlloc_hkAlloc*)v)->unk58;
  return ((void* (*)(void*, unsigned))(*(const hkMemoryAllocator_vtbl**)heap)->blockAlloc)(heap, size);  // class: GUESS (confidence: medium) (read, not recorded)
}
// inline ~hkArray of a cinfo's array member (data, size, capacityAndFlags)
__forceinline void FreeArr(int* size, int* cap, void* data) {
  *size = 0;
  int c = *cap;
  if (c >= 0) {
    typedef void (*Dealloc)(void*, void*, int);
    ((Dealloc)(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, data, (c & 0x3fffffff) * 8);  // class: GUESS (confidence: medium) (read, not recorded)
  }
}
struct Functor {
  void* vtbl;
  void* arr;
};
// BSTArray<T*> slot reservation: returns the slot index or -1
__forceinline unsigned PushSlot(char* arrArg) {
  clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
  Functor f;
  f.vtbl = vtbl_1417e16e8;
  f.arr = arr;
  return BSTArrayBase_AddUninitialized((unsigned*)&arr->size, &f, arr->capacity, 8);
}
}
extern "C" void TESBoundObject_GetBoundMin(void* a, void* b);  // 140277a00
extern "C" float DAT_1431df348;
extern "C" float DAT_1431df34c;
extern "C" float DAT_1431df350;
extern "C" char DAT_14332e3b0[];
extern "C" void TESBoundObject_GetBoundMax(short* a, long long b);  // 140277a40
extern "C" float DAT_1431df358;
extern "C" float DAT_1431df35c;
extern "C" float DAT_1431df360;
extern "C" const char* DAT_14209a6c0;
extern "C" const char* DAT_14209a710;
extern "C" bool ExtraDataList_GetAction(BaseExtraList* self, unsigned mask);  // 140170940
extern "C" char TESObjectREFR_GetOriginalOpenByDefaultState(TESObjectREFR* self);  // 1402e64a0
extern "C" char BGSOpenCloseForm_SetOpenState(TESObjectREFR* self, unsigned char a, unsigned char b);  // 1401d9eb0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void sub_1402f9ea0(void* list, float x);
namespace {
template <int off, class R, class... A> __forceinline R VC(void* o, A... a) {
    return ((R (*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
struct Result { float t; int ok; };
}
extern "C" int DAT_1431df3d8;
extern "C" __int64 DAT_1431df3d0;
extern "C" void BipedAnim_ReleaseGlobalInstance(void);  // 141749550
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void ExtraDismemberedLimbs_RemoveLimb(void*, unsigned, unsigned char);  // 140180880
extern "C" void sub_14021aff0(void* self);
extern "C" void SetGlobal_e9770(unsigned char a);  // 1405e9770
extern "C" void TaskQueueInterface_QueueNodeRemoveAllChildren(void* disp, NiNode* obj);  // 140667b10
extern "C" NiNode* AIProcess_GetWeaponBone_21400(char* self, long long* p);  // 140721400
extern "C" long long AIProcess_GetRightHandMagicNode(char* self, char** pp);  // 140721640
extern "C" __declspec(thread) void* tls_5f0;
extern "C" __declspec(thread) void* tls_5f8;
namespace {

struct RefObj {
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((BipedAnim*)p)->Destruct();
                ((void (*)(void* p, size_t size))operator_delete_sized)(p, 0x2778);
            }
        }
    }

    __forceinline SmartPtr& operator=(const SmartPtr& other) {
        RefObj* rhs = other.p;
        if (rhs != p) {
            RefObj* old = p;
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            p = rhs;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((BipedAnim*)old)->Destruct();
                    ((void (*)(void* p, size_t size))operator_delete_sized)(old, 0x2778);
                }
            }
        }
        return *this;
    }
};

struct ScopedFlag {
    __forceinline ScopedFlag() {
        SetGlobal_e9770(1);
    }
    __forceinline ~ScopedFlag() {
        SetGlobal_e9770(0);
    }
};

}
extern "C" void TESForm_SetAltered(TESForm*, char);  // 1401e60d0
extern "C" unsigned char DAT_1421a3788;
extern "C" char DAT_141b58020[];
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_142078210[];
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(long long);  // 140162e90
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
extern "C" float ExtraDataList_GetHealthPerc(long long);  // 1401648c0
extern "C" long long ExtraTextDisplayData_GetDisplayName(void*, unsigned long long, float);  // 140189740
extern "C" void* ExtraTextDisplayData_vftable[];
namespace { typedef void (*Vf)(void*); }
extern "C" unsigned char BGSDestructibleObjectForm_IsDestructible(TESBoundObject*);  // 1401d3420
extern "C" void TESForm_SetDestructible(TESObjectREFR*, unsigned char);  // 1401e6560
extern "C" char TESObjectREFR_GetScaledHavokVelocity(void* a, void* b);  // 1402fa050
extern "C" char DAT_143337678[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" volatile long DAT_1431df340;
extern "C" unsigned char DAT_1431df3dc;
namespace {
struct Obj_1402f11b0;
}
extern "C" void BaseExtraList_RemoveExtra(BaseExtraList* self, int type);  // 140157020
extern "C" unsigned* ExtraDataList_GetAshPileRef(void* list, unsigned* out);  // 1401672a0
extern "C" void* ExtraDataList_GetActivateData(void* self, long long form);  // 1401680a0
extern "C" bool ExtraDataList_IsActivateParentOnly(void* self);  // 1401689b0
extern "C" void ExtraDataList_SetActionAndRef(char* self, long long v, long long, long long);  // 140170b50
extern "C" void ExtraDataList_NotifyGuardsAboutActivation(char* self, TESObjectREFR* p2, void* p3);  // 1401719a0
extern "C" void sub_1402fa750(Obj_1402f11b0* o, void* arg);
extern "C" void sub_1402fa990(char* self, void* a2);
extern "C" void* TESActivateEvent_GetEventSource(void);  // 1402fb8f0
extern "C" void TESObjectREFR_InitChildActivates(TESObjectREFR* self, TESObjectREFR* target);  // 140302bf0
extern "C" void sub_140681af0(Actor* actor, TESObjectREFR* target);
extern "C" bool Actor_CanChildUseObject(Actor* self, TESObjectREFR* refr);  // 1406a03d0
extern "C" void Actor_ActivatedReference(char* self, TESObjectREFR* other, long long a3, int a4, char a5);  // 1406a77c0
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* self, unsigned* out);  // 140725300
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(char* self, void* a);  // 14074ad20
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(char* self);  // 14075adf0
typedef long long (*VF)(...);
extern "C" long _tls_index;
extern "C" void TaskQueueInterface_QueueSet3DNull(void* taskQueue, TESObjectREFR* reference);  // 140668a50
extern "C" void BSTEventSource_SendEvent_fabd0(void* source, void* event);  // 1402fabd0
extern "C" void TESForm_SetHavokDeath(TESForm*, int);  // 1401e5f50
extern "C" void TESObjectCELL_RemoveReference_bfe20(TESObjectCELL* cell, TESObjectREFR* reference);  // 1402bfe20
extern "C" int WorldToCellCoord(float);  // 1401b6090
extern "C" void* AIProcess_GetCharController(AIProcess* process);  // 140722110
extern "C" void TESWorldSpace_RemovePersistentRef(TESWorldSpace* space, TESObjectREFR* reference);  // 140310800: takes it out of the persistent cell
extern "C" void AIProcess_ComputeLastTimeProcessed(AIProcess* process);  // 1406e8370
extern "C" void sub_1406a0350(Actor* actor, bool isMoving);
extern "C" void GarbageCollector_Add_4dab0(GarbageCollector* collector, TESObjectREFR* reference, bool isLate);  // 14064dab0
extern "C" void TaskQueueInterface_QueueInitHavok(void* taskQueue, TESObjectREFR* reference);  // 1406683b0
extern "C" void AIProcess_SetDoorActivated(AIProcess* process, const unsigned int* handle, bool flag);  // 1406f6e10
extern "C" TESObjectCELL* TESWorldSpace_GetPersistentCell(TESWorldSpace* space);  // 140310820: its persistent cell
extern "C" void TaskQueueInterface_QueueHavokDetach(void* taskQueue, TESObjectREFR* reference);  // 1406686c0
extern "C" void TESObjectCELL_AddReference_d6f80(TESObjectCELL* cell, TESObjectREFR* reference, int unused);  // 1402d6f80
extern "C" void BGSSaveLoadGame_UnloadForm(void* saveLoadGame, TESObjectREFR* reference, bool flag);  // 140616430
extern "C" void ProcessLists_AddActorToTempChangeList(ProcessLists* lists, Actor* actor);  // 1407812e0
extern "C" void BSTEventSource_Event_SendEvent_fb4d0(void* source, void* event);  // 1402fb4d0
extern "C" void TESWorldSpace_AddToSky(TESWorldSpace* space, TESObjectREFR* reference);  // 140311270
extern "C" void ExtraDataList_SetStartingWorldOrCellForRef(void* extraList, TESObjectREFR* reference);  // 140170840
extern "C" TESObjectCELL* TESForm_LookupFormByID(TESWorldSpace* space, int x, int y);  // 1401b4b50: the cell at these coordinates
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* player);  // 140741350: does the player sleep or wait?
extern "C" void TaskQueueInterface_PostMessage31(void* taskQueue, TESObjectREFR* reference);  // 140668680
extern "C" char TES_IsCellLoaded(long long, long long *, int);  // 1401a2200
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(TESWorldSpace* space);  // 140311640
extern "C" void TESWorldSpace_AddPersistentRef(TESWorldSpace* space, TESObjectREFR* reference);  // 1403106f0
extern "C" void ExtraDataList_SetItemDropper(char* self, TESObjectREFR* refr);  // 140166140
extern "C" char* ExtraDataList_GetDroppedItemList(void* self);  // 140166270
extern "C" void BaseExtraList_RemoveExtraByType_0x15(char* a);  // 14016e940
extern "C" bool ExtraDataList_HasQuestObjectAlias(void* self);  // 140172d30
extern "C" unsigned char BSSimpleList_IsEmpty(char* a);  // 1402fa300
extern "C" void Actor_ClearProcessItems(void* p);  // 14069bb40
extern "C" char* ExtraDataList_GetItemDropper(char* p);  // 1401660c0
extern "C" void ExtraDataList_RemoveDroppedItem(char* a, void* b);  // 1401664d0
namespace {
struct LockGuard_1402f38a0 {
    void* p;  // src: GUESS (medium)
    explicit LockGuard_1402f38a0(void* l /* src: GUESS (medium) */) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockGuard_1402f38a0() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
}
extern "C" float InventoryChanges_RemoveAllItems(InventoryChanges* a, void* b, void* c, unsigned char d, unsigned char e, unsigned char f, unsigned char g);  // 140239e60
extern "C" void* TESObjectREFR_UnLock(TESObjectREFR* self);  // 140301500
extern "C" BGSLocation* ExtraDataList_GetLocation(void* p);  // 14016a1f0
extern "C" char ModelLoader_IsReferenceQueued(void* mgr, void* ref);  // 140196600
extern "C" void TESObjectCELL_DecQueuedRefCount(TESObjectCELL* cell);  // 1402c9760
extern "C" void TESObjectCELL_DecCriticalQueuedRefCount(TESObjectCELL* cell);  // 1402c9800
extern "C" void sub_1402c9740(TESObjectCELL* cell);
extern "C" void TESObjectCELL_AcquireLightingTemplateRef(TESObjectCELL* cell);  // 1402c97e0
extern "C" void TESObjectCELL_IncQueuedDistantRefCount(char* cell, TESObjectREFR* ref);  // 1402c9880
namespace {
__forceinline bool bit(unsigned v /* src: GUESS (low) */, int n /* src: GUESS (low) */) { return (unsigned char)(v >> n) & 1; }
}
namespace { __forceinline bool Bit(unsigned v, int n) { return (v >> n) & 1; } }
extern "C" char sub_1402bf600(void* p);
extern "C" bool TESFurniture_CanSleepOn(TESFurniture* self);  // 14026e6a0
extern "C" char TESObjectDOOR_CanActorIgnoreLock_844d0(void* self, void* g, int a3, int a4);  // 1402844d0
extern "C" char ActorState_DoGetMoveModeBits(void* p, unsigned bits);  // 1406e1530
extern "C" float DAT_1417f4248;
extern "C" bool sub_140526820(void* self, float x);
extern "C" int hkpEntity_ProcessFloatingSettle(void* self, float y, float x);  // 140526950
extern "C" void TESForm_SetInPlaceableWater(TESForm* self, unsigned char v);  // 1401e5f90
extern "C" long long NiMatrix3_ToEulerAnglesZXY(void* obj, void* a, void* b, void* out);  // 140edf800
extern "C" char DAT_1418277c0[];
extern "C" char DAT_141827cd8[];
extern "C" char DAT_141827cf0[];
extern "C" char DAT_141827d08[];
extern "C" char DAT_1418277a8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void ExtraDataList_dtor_57470();  // 140157470
extern "C" void BSTEventSource_Dispatch_fae10(char* self, void* arg);  // 1402fae10
extern "C" void IAnimationGraphManagerHolder_dtor_53600(void** a);  // 140553600
extern "C" char DAT_141829988[];
extern "C" char IAnimationGraphManagerHolder_SaveAnimationGraphManager(char* self, void* a, unsigned char flag);  // 140553030
extern "C" void sub_1402fe050(void* a, void* b);
extern "C" void TESObjectREFR_SaveControllerManager(void* a, BGSSaveGameBuffer* b, float f);  // 1402e31a0
extern "C" void* ExtraDataList_GetLastFinishedSequence(void* self);  // 140164eb0
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, BSDismemberSkinInstance* o);  // 1402163f0
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, int flag);  // 140639b90
extern "C" void AnimationStreamSaveGame_dtor(void** a);  // 1407d95c0
namespace {
struct SaveGuard {
    void* vt;
    void* p;
    ~SaveGuard() { AnimationStreamSaveGame_dtor((void**)this); }
};
}
typedef uint32_t u32;
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void ExtraDataList_SetLastFinishedSequence(char* list, void* sequence);  // 140162670
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, u32 want);  // 14019ebc0
extern "C" void TESObjectREFR_LoadControllerManager(char* self, BGSLoadGameBuffer* seq, float t);  // 1402e3270
extern "C" void sub_1402fe0f0(char* self, void** out, unsigned n);
extern "C" char IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160(char** a, char** b);  // 140553160
extern "C" void IAnimationStreamRead_dtor(void** a);  // 1407d92c0
extern "C" bool BSFixedString_EqualsNoCase(const char** a, const char* b);  // 140eb1280
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* vtbl_141829910[];
extern "C" char str_141b58020[];
extern "C" const char* DAT_1421a37c8;
extern "C" const char* DAT_1421a37d0;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417e2820;
struct IFormFactory;
namespace {

struct AnimStreamLoadGame {
    void* vtbl;
    char* stream;

    __forceinline AnimStreamLoadGame(char* s) : vtbl(vtbl_141829910), stream(s) {}
    __forceinline ~AnimStreamLoadGame() {
        IAnimationStreamRead_dtor(&vtbl);
    }
};

struct FixedStrBuf {
    char buf[0x108];
    const char* data;
    uint16_t len;
    uint16_t cap;

    __forceinline FixedStrBuf() : data(nullptr), len(0), cap(0) {}
    __forceinline ~FixedStrBuf() {}
};

struct RefPtr_1402fc5e0 {
    volatile long* p;

    __forceinline RefPtr_1402fc5e0(volatile long* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement(p);
        }
    }
    __forceinline ~RefPtr_1402fc5e0() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BipedAnim*)p)->Destruct();
            ((void (*)(void* p, size_t size))operator_delete_sized)((void*)p, 0x2778);
        }
    }
};

}
extern "C" void TESObjectREFR_GetModel(TESObjectREFR* self);  // 1402eeb70
extern "C" char AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(NiNode* a, void* unused, void* c);  // 140549600
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* GetGlobal_f5030();  // 1401f5030
extern "C" unsigned char sub_1401f5040(char* a);
extern "C" void TaskQueueInterface_QueueHavokMotionChange(void* a, char* obj, unsigned v, unsigned char b);  // 1406684c0
extern "C" void AnimationObjects_CheckEvent(void* self, void* wantId, void* a3);  // 1407d88f0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char* crt_strchr_a97e0(const char* str, int ch);  // 1415a97e0
extern "C" void AtExit_BSFixedString_41290();  // 141741290
extern "C" void* DAT_1421a3cb0;
extern "C" int DAT_1421a3cb8;
extern "C" void* DAT_1421a3d68;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct FixedStr {
    void* data;

    __forceinline explicit FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }

    __forceinline explicit FixedStr(const char* str) {
        BSFixedString_ctor_b0f90(reinterpret_cast<char**>(&data), str);
    }

    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct EventPayload {
    FixedStr s0;
    uint64_t u8;
    FixedStr s10;
    FixedStr s18;
    unsigned int u20;

    __forceinline EventPayload(void* const* a0, unsigned int val, void* const* a10, void* const* a18)
        : s0(a0), u8(val), s10(a10), s18(a18), u20(val) {}
};

// Dispatches the payload through the sink's vtable slot 1.
__forceinline void SendEvent(void* sink /* src: GUESS (medium) */, const EventPayload& ev /* src: GUESS (medium) */) {
    ((void (*)(void*, const EventPayload*, void*))(*(const BSTEventSink_vtbl**)sink)->ProcessEvent)(sink, &ev, nullptr);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
namespace {
struct RefRel {
    void* obj;
    RefRel(void* o) : obj(o) {}
    ~RefRel() {
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" char TESObjectREFR_IsEditorMarker(void* self);  // 1402ef4e0
extern "C" void TESObjectREFR_PruneUnmatchedFlaggedNodes(void* base, void* a2);  // 1403c6330
extern "C" void TESObjectREFR_SetLightNodesOn(TESObjectREFR* self, void* a2, int flag);  // 1402e7640
struct IAllocatorFunctor;
extern "C" void* DAT_1431df418;
extern "C" void* DAT_1431df410;
extern "C" void sub_14054a2a0(void* obj, TESObjectREFR* p);
extern "C" void BGSFootIkRaycastInterfaceDB_RegisterFootIKData(void* obj, void* a);  // 14054a420
extern "C" long long BGSSynchronizedAnimationManager_RemoveScenesContainingReference(void* obj, unsigned* p);  // 1405504b0
extern "C" long long ExtraDataList_SetAnimationGraphManager(char* p, void* q);  // 14015f380
extern "C" void ExtraDataList_GetAnimationGraphManager(void* self, void* p);  // 1401642e0
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* self, long long sink);  // 1402fe580
extern "C" void GetAnimationSaveDetails(TESObjectREFR* arRefr, char* arbHasGraph, char* arbIsUsedFurniture, char* arbShouldSaveControllers);  // 1402fe440
extern "C" float DAT_143275608;
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, unsigned idx, unsigned next, unsigned n, int elemSize);  // 140ce0980
namespace {
// Returns inline storage when the capacity sign bit is set, otherwise the heap data pointer.
__forceinline char** ArrData(char* listArg /* src: GUESS (medium) */) {
    LOADED_REF_DATA* list = (LOADED_REF_DATA*)listArg;
    return (*(int*)list < 0) ? (char**)&list->unk00.data : (char**)list->unk00.data;
}
}
struct RC { void** vtbl; volatile long rc; };
extern "C" char TESObjectREFR_HasTimeControllers(void* a);  // 1402e56b0
// TESForm::HasBoundParentInTree
namespace {
struct RefGuard_1402fdfd0 {
  RC* p;
  ~RefGuard_1402fdfd0() {
    if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
  }
};
}
extern "C" int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* self, long long, bool b);  // 1402ff700
extern "C" void sub_140303cc0(long long, void*);
extern "C" void* FindValidHandleByKey_820a0(Struct_1401820a0*, void*, int);
extern "C" void* sub_1401824d0(long long, void*, int);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, long long*);  // 1402676c0
extern "C" unsigned TESEnchantableForm_GetFormBaseCharge(void* form, void* b);  // 1401e2040
extern "C" void ExtraDataList_SetCurrentCharge(char* self, float v);  // 140160960
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420dc328[];
extern "C" char desc_1420dff60[];
extern "C" float DAT_141b5bf14;
extern "C" float ExtraDataList_GetLightFOV(void* p);  // 14016c4a0
extern "C" float ExtraDataList_GetLightFade(void*);  // 14016c640
extern "C" void* ExtraDataList_GetGlobal(void* self /* src: GUESS (low) */);  // 1401645d0
extern "C" void TESObjectCELL_GetOwnershipGlobal(char* a /* src: GUESS (low) */);  // 1402be5d0
extern "C" void BSPointerHandle_AssignSmartPointer(unsigned* handle, s64* smartPtr);  // 140304ae0
namespace {
struct RelGuard {
    char* p;  // src: GUESS (low)
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" int TESObjectCELL_GetOwnershipRank(TESObjectCELL* p);  // 1402be5e0
extern "C" void* DAT_1431a5728;
namespace {
struct RefGuard_140300640 {
    char* ref;  // src: GUESS (medium)
    ~RefGuard_140300640() {
        long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_140300640_ref*)ref)->unk28[0], -1);
        if (((old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefGuard_140300640_ref*)ref)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void ExtraDataList_SetOwnership(void* p, TESForm* x);  // 14015fda0
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" void BaseExtraList_GetExtraByType_0x5d(char* a);  // 1401713f0
typedef void* (*sub_1401713f0_fn)(char*);
extern "C" int Actor_GetFactionRank(long long*, long long, int);  // 14069d3c0
extern "C" unsigned TESValueForm_GetFormValue(unsigned long long);  // 1401f3560
extern "C" unsigned char PlayerCharacter_IsFriendAnOwner(long long, long long, unsigned);  // 14075b130
namespace {
typedef char (*VfOwn)(long long*, long long);
typedef void (*Vf)(void*);
}
struct X_140181040;
extern "C" X_140181040* ExtraDataList_SetTeleportPtr(char* list, void* obj);  // 14015fa30
extern "C" char* DoorTeleportData_ctor(char* a);  // 140191780
extern "C" void* ExtraDataList_GetLock(void* self);  // 140164480
extern "C" void ExtraDataList_SetLockPtr(void* self, void* obj);  // 14015f920
extern "C" unsigned char ExtraDataList_HasLeveledCreatureExtra(char* a);  // 140169600
extern "C" unsigned char TESActorBaseData_IsLeveledBase(char* a);  // 1401dcb60
extern "C" void* ExtraDataList_GetActivateRefChildren(void* list);  // 140168b00
extern "C" float ExtraDataList_GetActivateDelay(void* p, TESObjectREFR* owner);  // 140168730
namespace {
struct RefG {
    char* p;
    explicit RefG(char* q) : p(q) {}
    ~RefG()
    {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
            ((void (*)(void *))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
struct LNode { Struct_140302bf0_entryObj* item; LNode* next; };
}
extern "C" void ExtraDataList_GetEnableStateParent(char* list, int* out);  // 140165560
extern "C" void ExtraDataList_RemoveEnableStateChild(char* list, unsigned* p);  // 140165ad0
extern "C" void ExtraDataList_SetEnableStateParent(char* list, int* p2);  // 140165660
struct RefrPtr;
extern "C" void ExtraDataList_GetAttachRef(char* list, RefrPtr* out);  // 140165bb0
namespace {
// Scope guard that drops the reference taken by sub_140165bb0.
struct Rel_1403036a0 {
    long long p;  // src: GUESS (medium)
    ~Rel_1403036a0() {
        if (p) {
            volatile long* base = (volatile long*)(p + 0x20);  // src: GUESS (medium)
            long old = _InterlockedExchangeAdd(base + 2, -1);  // src: GUESS (medium)
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)base)->DeleteThis();
        }
    }
};
struct Out_1403036a0 {
    __m128i p[2];  // src: GUESS (medium)
    int last;  // src: GUESS (medium)
};
}
extern "C" char* ExtraDataList_GetAttachRefChildren(void* self);  // 140165e20
namespace {
__forceinline char* vcall380(char* o) {
    return ((char * (*)(char *))(*(const TESObjectREFR_vtbl**)o)->Get3D2)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
// Drops one reference; the object is destroyed when the low refcount bits reach zero.
__forceinline void release_base(char* base) {
    volatile long* rc = (volatile long*)(base + 8);
    if ((_InterlockedDecrement(rc) & 0x3ff) == 0)
        ((NiRefObject*)base)->DeleteThis();
}
}
extern "C" bool TESObjectREFR_GetRefPersists(void*);  // 1402e4ac0
extern "C" bool TESObjectREFR_GetQuestObject(void*);  // 1402e5a50
extern "C" void ExtraDataList_AddDroppedItem(void*, TESObjectREFR*);  // 140166310
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" long long TESObjectREFRSync_REFRSyncController_Add(unsigned* p1, NiObjectNET* p2, unsigned* p3, NiAVObject* a3, long long a4, char a5);  // 140305550
extern "C" void* NiObjectNET_RemoveController(NiObjectNET* node /* src: GUESS (low) */, void* ctrl /* src: GUESS (low) */);  // 140eeb3a0
extern "C" char DAT_1431df440[];
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_141836e20[];
namespace {
__forceinline int abs32(int t) { int m = t >> 31; return (t ^ m) - m; }
__forceinline bool tls600() {
    return *(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600) != 0;
}
}
namespace {
__forceinline char TlsDbgFlag() {
    return *(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600);
}
}
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
extern "C" char DAT_1418373d8[];
extern "C" double DAT_141b5be38;
extern "C" int TESActorBase_GetSex(void* a);  // 1403afeb0
extern "C" void* DAT_1431dfb50;
extern "C" void* DAT_1431dfb48;
extern "C" char DAT_141837478[];
extern "C" char* DAT_1431dfb60;
extern "C" long long DAT_1431dfb58;
extern "C" char DAT_141837428[];
extern "C" char DAT_1418374e0[];
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" char DAT_141837f58[];
extern "C" char str_141838068[];
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" char str_1418382b8[];
extern "C" char str_1418382c8[];
extern "C" char str_141838570[];
extern "C" char CompareRefFilteredEditorLocations(TESObjectREFR* a, void* b, BGSKeyword* c);  // 1403406e0  
extern "C" void TESObjectREFR_SetAngleOnReferenceY(void* node /* src: GUESS (medium) */, float rad /* src: GUESS (medium) */);  // 1402f0da0  
extern "C" bool InventoryChanges_RemoveReference(long long** self, char* obj, long long forceMode, char flag);  // 140230cc0
extern "C" unsigned Actor_WarpTo(long long* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(char* a, char* b);  // 140743e50
extern "C" bool TESActorBaseData_GetTemplateUseFlag(void* p, int k);  // 1401dcaf0
extern "C" void* ExtraDataList_GetLevCreaTemplate(void* a);  // 1401696a0
extern "C" unsigned long long TESActorBaseData_QBaseTemplateForm(char* a);  // 1401dcb20
extern "C" float CombatFormulas_CalcWeaponDamagePerSecond(void*, char*, TESAmmo*);  // 14041ec50
extern "C" char* Actor_GetCombatStyle(void*);  // 1406c8000
extern "C" int TESObjectWEAP_GetCombatWeaponType(TESObjectWEAP*);  // 14028c260
extern "C" char TESRace_QCanUseMeleeWeapons(void*);  // 1403e8300
extern "C" float DAT_1420a7100;
extern "C" float DAT_1420a7c28;
extern "C" unsigned DAT_1431e7750;
extern "C" long DAT_1431e7754;
extern "C" char DAT_1431e7740[];
extern "C" char DAT_1421a4280[];
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" long long DAT_1431df270;
extern "C" long long DAT_1431df268;
extern "C" float DAT_1420a0298;
extern "C" float DAT_14209f9c8;
extern "C" float DAT_1420a0280;
extern "C" float DAT_14209f9e0;
extern "C" bool BGSIdleCollection_HasIdleForActor(char* self, void* apActor, TESObjectREFR* apTargetRef);  // 1401d81c0
extern "C" bool TESFurniture_IsSpecial(TESFurniture* self);  // 14026e700
extern "C" char TESObjectACTI_GetCanInteract(TESForm* self, TESObjectREFR* a2);  // 14027a090
extern "C" void TESObjectREFR_SetTargeted(char* ref, bool flag);  // 1402e4920
extern "C" void FindOrAppendKeyedElement(char* list, void* entry);  // 1404828e0
extern "C" BSFurnitureMarkerNode* BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(char* self);  // 140ff13d0
extern "C" const float DAT_1420a08c8;
extern "C" const float DAT_1420a08e0;

namespace {
struct ScrapArray {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" unsigned long long AnimationClipDataSingleton_GetClipInformation(char* self, void* name, long long* key, long long* out);  // 14053fa80
extern "C" void BoundAnimationData_GetTranslationAtTime(void* clip, float time, float* outPos);  // 14053ff70
extern "C" void BoundAnimationData_GetRotationAtTime(void* clip, float time, float* outRot);  // 14053ffc0
extern "C" void NiQuaternion_multiply_49fa0(float* q1, float* q2);  // 140549fa0
extern "C" unsigned char BSAnimationGraphManager_QueryAnimations(char* self, float f, void* a3, void* a4, int a5);  // 140bc1770
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void* vtbl_1417efb40;
extern "C" char* DAT_1431e09f0;
extern "C" float DAT_1420cf010;
extern "C" float DAT_1420cf014;
extern "C" float DAT_1420cf018;
extern "C" float DAT_1420cf01c;
namespace {

struct Vec3 {
    float x, y, z;
};

struct Quat {
    float w, x, y, z;
};

struct ClipEntry {  // 0x20
    void* name;
    float f8;
    float fC;
    float weight;
    float time;
    uint8_t mirror;
    uint8_t pad[7];   // sizeof == 0x20 (retail stride: shl rax,5 / add rbx,0x20)
};
static_assert(sizeof(ClipEntry) == 0x20, "clip entry stride");

struct RefPtr_1405486e0 {
    char* p;
    __forceinline RefPtr_1405486e0() : p(nullptr) {}
    __forceinline ~RefPtr_1405486e0() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct FixedStr_1405486e0 {
    void* data;
    __forceinline FixedStr_1405486e0() : data(nullptr) {}
    __forceinline ~FixedStr_1405486e0() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct ScrapClipArray {
    ScrapArray arr;

    __forceinline ScrapClipArray() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        void* functor[2];
        functor[0] = &vtbl_1417efb40;
        functor[1] = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)functor, 0xA, 0x20);
    }

    __forceinline ~ScrapClipArray() {
        ClipEntry* p = (ClipEntry*)arr.data;
        if (p) {
            uint32_t n = arr.size;
            if (n) {
                uint64_t count = n;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    ++p;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

}
extern "C" void* DAT_1432118e8;
extern "C" unsigned char DAT_1432118f0;
extern "C" void InventoryChanges_VisitWornItems(InventoryChanges* self, void* visitor);  // 140237300
extern "C" char DAT_1418f91e0[];

// sub_14017fcd0  name: TESObjectREFR::TrySet3D  // src: GUESS (confidence: medium) (tries referenceLock, calls virtual Set3Dnode, flag, unlocks; gives up when another thread holds it)
// sub_14017fcd0 -- try-lock wrapper: recursive lock {owner tid @+0x90, count @+0x94}. If the owner is this thread bump the count,
// otherwise CAS count 0->1 (give up if contended) and record the owner; then call this->vfunc[0x360/8](a, (bool)b);
// then release (inlined leave: owner check, count==1 -> clear owner + CAS 1->0, else decrement).
void TESObjectREFR::TrySet3D(void* a, bool b) {
    SKD_FN(14017fcd0);
  volatile unsigned* owner = (volatile unsigned*)&this->referenceLock;
  volatile long* cnt = (volatile long*)&this->referenceLock.lockCount;
  unsigned tid = GetCurrentThreadId();
  _mm_lfence();
  if (*owner == tid) {
    _InterlockedIncrement(cnt);
  } else {
    if (_InterlockedCompareExchange(cnt, 1, 0) != 0) return;
    *owner = tid;
    _mm_sfence();
  }
  ((void (*)(void *, void *, bool))(*(const TESObjectREFR_vtbl**)this)->Set3D)(this, a, b);  // class: RECORDED (receiver seen in the original game)
  _mm_lfence();
  if (*owner == GetCurrentThreadId()) {
    if (*cnt == 1) {
      *owner = 0;
      _mm_mfence();
      _InterlockedCompareExchange(cnt, 0, 1);
    } else {
      _InterlockedDecrement(cnt);
    }
  }
}

// sub_14019d8a0  name: TESObjectREFR::QVisibleDistantNonTree  // src: LE_MAP (?QVisibleDistantNonTree@TESObjectREFR@@QBE_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 3.4 above the next one)
// sub_14019d8a0 -- bool: sub_1402e49c0() && target(+0x40) flag bit6 clear && target type byte (+0x1a) != '&'
bool TESObjectREFR::QVisibleDistantNonTree() {
    SKD_FN(14019d8a0);
  if (TESObjectREFR_GetVisibleDistant((char*)this) != 0) {
    TESBoundObject* t = this->data.objectReference;
    if (((t->formFlags >> 6) & 1) == 0 && t->formType != '&') return true;
  }
  return false;
}

namespace {

enum OpenState { kNoState = 0, kOpen = 1, kOpening = 2, kClosed = 3, kClosing = 4 };  // src: COMMONLIB (BGSOpenCloseForm::OPEN_STATE)
const int kOpenFlag = 4;  // what sub_1402e7a20, 1402e7a40 and 1402e7ac0 work on; src: GUESS (low)

// The animations "open" and "close" of a model.
struct OpenClose {
    NiControllerManager* manager = nullptr;
    NiControllerSequence *open = nullptr, *close = nullptr;

    __forceinline explicit OpenClose(char* controller) {  // the model's first NiTimeController
        struct Type {  // NiRTTI
            const char* name;
            const Type* base;
        };
        if (!controller) return;
        const Type* type = (const Type*)((NiObject*)controller)->GetRTTI();
        while (type && (const char*)type != NiControllerManager_ms_RTTI) type = type->base;
        if (!type) return;
        manager = (NiControllerManager*)controller;
        open = manager->GetSequenceByName((char*)&FixedStrings_GetSingleton()->open);
        close = manager->GetSequenceByName((char*)&FixedStrings_GetSingleton()->close);
    }
    __forceinline bool AreThere() const { return open && close; }
};
__forceinline bool IsPlaying(const NiControllerSequence* sequence) { return *(const int*)&sequence->state == 1; }
__forceinline char* ControllersOf(NiAVObject* model) { return (char*)((NiAVObject*)model)->controllers; }

__forceinline OpenState StateOf(TESObjectREFR* self) {
    const TESBoundObject* const base = self->data.objectReference;
    if (!base) return kNoState;
    switch (base->formType) {
    case 0x18:  // an activator
    case 0x1C:  // a container
    case 0x1D:  // a door
        break;
    default: return kNoState;
    }
    const OpenState state = TESObjectREFR_GetAction((char*)self, kOpenFlag) ? kOpen : kClosed;
    NiAVObject* const model = self->Get3D2();
    if (!model) return state;
    const OpenClose animations(ControllersOf(model));
    if (!animations.AreThere()) return state;
    return IsPlaying(animations.open) ? kOpening : IsPlaying(animations.close) ? kClosing : state;
}

__forceinline void NoteState(TESObjectREFR* self, bool opens) {
    if (opens)
        TESObjectREFR_SetAction(self, kOpenFlag);
    else
        TESObjectREFR_ClearAction(self, kOpenFlag);
}

// So that somebody else than the player isn't held up by the door that they open. (Not for doors into other places.)
__forceinline void TakeOutOfTheWay(TESObjectREFR* self, TESObjectREFR* activator) {
    if (bAnimateDoorPhysics_General[0] || !activator || activator->formType != FormType::kActorCharacter || (char*)activator == g_pPlayer || !self->Get3D2()) return;
    const TESBoundObject* const base = self->data.objectReference;
    const bool isDoor = base->formType == 0x1D;
    if (isDoor && (TESObjectDOOR_TestFlagsBit4((char*)base) || TESObjectREFR_GetTeleport((char*)self))) return;
    char* const model = (char*)self->Get3D2();
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueHavokRemove(TaskQueueInterface_pInstance, model);
    } else {
        bhkWorld_Activate(model, 1, 1, 0);
        bhkWorld_RemoveObjects(model, 1, 1);
    }
}

}  // namespace

// sub_1401d9d90  name: BGSOpenCloseForm::HandleAnimEndHavok  // src: LE_MAP (?HandleAnimEndHavok@BGSOpenCloseForm@@SA_NPAVTESObjectREFR@@PAVNiControllerSequence@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 10.6)
// sub_1401d9d90: match 5/6-byte tags at a2->+0x10, then dispatch via vtable under a global gate.
unsigned char TESObjectREFR::UpdateActivationCollision(char* tagHolder /* src: GUESS (low) */) {
    SKD_FN(1401d9d90);
  unsigned char result = 0; // src: GUESS (high)
  if (this && tagHolder) {
    char* text = ((Struct_1401d9d90_tagHolder*)tagHolder)->sequenceName; // src: GUESS (medium)
    size_t i = 0; // src: GUESS (medium)
    while (1) {
      char c = text[i++]; // src: GUESS (low)
      if (c != str_Open[i - 1])
        break;
      if (i == 5) {
        result = 1;
        goto LABEL_12;
      }
    }
    size_t j = 0; // src: GUESS (medium)
    while (1) {
      char c = text[j++]; // src: GUESS (low)
      if (c != str_Close[j - 1])
        break;
      if (j == 6) {
        result = 1;
        goto LABEL_12;
      }
    }
    result = 0;
  LABEL_12:
    if (!(*(char*)&bAnimateDoorPhysics_General)) {
      if (result) {
        BSFadeNode* collisionObj = (BSFadeNode*)this->Get3D2(); // src: GUESS (medium)
        if (collisionObj) {
          if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, collisionObj, 0, 0);
            return result;
          }
          TESObjectCELL* worldRef = (TESObjectCELL*)(((void**)this)[12]); // src: GUESS (low)
          if (worldRef) {
            bhkWorld* world = worldRef->GetbhkWorld(); // src: GUESS (medium)
            if (world) {
              bool flag = true; // src: GUESS (low)
              ((void (*)(void*, void*, unsigned int, bool, unsigned, bool))(*(const bhkWorld_vtbl**)(world))->AddObjects)(world, collisionObj, flag, flag, 0u, false);
            }
          }
        }
      }
    }
  }
  return result;
}

// sub_1401da760  name: `anonymous namespace'::PlayOpenCloseAnimHelper  // src: LE_MAP (?PlayOpenCloseAnimHelper@?A0xfa63286b@@YAXAAVTESObjectREFR@@AAVNiControllerManager@@AAVNiControllerSequence@@2_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESObjectREFR::PlayAnimation_Impl)
// sub_1401da760 -- under alloc-tag scope 0x3f: mark a2 (+0x10 |= 8); with a5 set, reset/rewire a1/a3/a4
// (sub_140161fb0, vslot 0x128 resets, sub_140f57d50 init, sub_140ee0930/1402dfa00/14106b550 updates);
// else just reset a4 and re-init a3.
void TESObjectREFR::PlayAnimation_Impl(NiTimeController* ctrl /* src: GUESS (medium) */, char* seqPrimary /* src: GUESS (low) */, char* seqSecondary /* src: GUESS (low) */, bool forceRebind /* src: GUESS (low) */) {
    SKD_FN(1401da760);
  TagScope_1401da760 tag(0x3f);  // src: GUESS (medium) alloc-tag scope for the whole call
  ctrl->flags |= 8;
  if (forceRebind) {
    ExtraDataList_SetRagDollData((char*)&this->extraList, 0);
    ((void (*)(void *, float, int))(*(const NiControllerSequence_vtbl**)seqPrimary)->Deactivate)(seqPrimary, 0.0f, 0);  // class: RECORDED (receiver seen in the original game)
    NiControllerSequence_Activate(seqSecondary, 0, 0, 1.0f, 0.0f, 0, 0);
    *(unsigned*)&((NiControllerSequence*)seqSecondary)->offset = 0xff7fffffu;  // src: GUESS (confidence: medium) (read off the code: seqSecondary -> NiControllerSequence)
    Pair pair;  // src: GUESS (low)
    pair.f = ((NiControllerSequence*)seqSecondary)->beginKeyTime;
    pair.i = 1;
    NiAVObject_Update(this->Get3D2(), (NiUpdateData*)&pair);
    ((void (*)(void *, float, int))(*(const NiControllerSequence_vtbl**)seqSecondary)->Deactivate)(seqSecondary, 0.0f, 0);  // class: RECORDED (receiver seen in the original game)
    this->SetLastFinishedSequence((Opaque_140162670_sequence*)((Struct_1401da760_seqPrimary*)seqPrimary)->sequenceName);
    bhkNiCollisionObject_ResetSim(this->Get3D2(), true);
  } else {
    ((void (*)(void *, float, int))(*(const NiControllerSequence_vtbl**)seqSecondary)->Deactivate)(seqSecondary, 0.0f, 0);  // class: RECORDED (receiver seen in the original game)
    NiControllerSequence_Activate(seqPrimary, 0, 0, 1.0f, 0.0f, 0, 0);
    ((Struct_1401da760_seqPrimary*)seqPrimary)->offset = 0xff7fffffu;
  }
}

// sub_14022b2e0  name: TESObjectREFR::MakeInventoryChanges  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022b2e0 -- the inventory changes of this reference; creates them, with an empty entry list,
//   and adds them to the extra data if there are none yet. Null when there is no reference or
//   GetCalcLevel is 0. Memory is counted under tag 0x62.
InventoryChanges* TESObjectREFR::MakeInventoryChanges() {
    SKD_FN(14022b2e0);
    InventoryChanges* record = 0;                       // src: GUESS (medium) return value
    BaseExtraList* containerAddr;                            // src: GUESS (medium) this+0x70 (extraList)
    if (this != 0 && (containerAddr = (BaseExtraList*)&this->extraList) != 0 &&
        this->GetContainer() != 0 &&
        (record = (InventoryChanges*)ExtraDataList_GetInventoryChanges(containerAddr)) == 0) {
        TagScope_14022b2e0 outer(0x62);
        InventoryChanges* changes = (InventoryChanges*)MemoryManager_Allocate_0b9f0(0x20);
        InventoryChanges* newChanges = 0;                // src: GUESS (medium)
        if (changes != 0) {
            {
                TagScope_14022b2e0 inner(0x62);
                changes->owner = this;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(&(*(long long*)&MemoryManager_Instance_cbuffer), &MemoryManager_Instance_uiinitFence);
                clib::BSSimpleList<InventoryEntryData*>* head = (clib::BSSimpleList<InventoryEntryData*>*)MemoryManager_Allocate_size_align_aligned(&(*(long long*)&MemoryManager_Instance_cbuffer), 0x10, 0, 0);
                clib::BSSimpleList<InventoryEntryData*>* list = 0;
                if (head != 0) {
                    head->item = 0;
                    head->next = 0;
                    list = head;
                }
                changes->entryList = list;
                changes->armorWeight = changes->totalWeight;  // the original copies the value from before it is set
                changes->totalWeight = -1.0f;
                TESObjectREFR* owner = changes->owner;
                Actor* actor = 0;
                if (owner != 0) {
                    if (owner->formType == 0x3e)
                        actor = (Actor*)owner;
                    if (actor != 0)
                        actor->equippedWeight = -1.0f;
                }
                *(unsigned short*)&changes->changed = 0;  // changed and isInitializingLeveledItems together
            }
            newChanges = changes;
        }
        ExtraDataList_SetOrCreateTyped((long long)containerAddr, newChanges);
        record = newChanges;
    }
    return record;  // src: GUESS (low)
}

// sub_14022b5e0  name: TESObjectREFR::GetStealValue  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14022b5e0: walks a linked list of items accumulating a weighted sum (no EH frame)
int TESObjectREFR::GetStealValue(void** entryData /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, bool includeUnowned /* src: GUESS (medium) */) {
    SKD_FN(14022b5e0);
    int total = 0;
    TESForm* owner = this;
    TESObjectREFR* containerRef = 0;
    int unitValue;
    ExtraDataListNode* extraNode;
    if (!this || !entryData)
        return 0;
    if (this->formType == 0x3e)
        containerRef = this;
    if (!containerRef)
        owner = this->GetOwner();
    unitValue = InventoryEntryData_GetValue(entryData);
    extraNode = (ExtraDataListNode*)entryData[1];
    if (count > 0) {
        for (;;) {
            if (!extraNode || !extraNode->next)
                goto L16;
            if (((ExtraDataList*)((TESObjectREFR*)extraNode->next))->GetOwner() != 0) {
                if (((ExtraDataList*)((TESObjectREFR*)extraNode->next))->GetOwner() == owner)
                    goto L14;
                goto L15;
            }
            if (!includeUnowned)
                goto L15;
        L14:
            total += unitValue * (int)(short)ExtraDataList_GetCount_648f0(extraNode->next);
        L15:
            count -= (int)(short)ExtraDataList_GetCount_648f0(extraNode->next);
            extraNode = extraNode->unk08;
            if (count <= 0)
                goto L16;
        }
    }
L16:
    if (includeUnowned)
        return unitValue * count + total;
    return total;
}

// sub_1402754e0  name: Actor_ResetHandleAndSetWeights  // src: GUESS (confidence: low) (conditional reset call, then fixed -1.0/1.0 float writes to a returned handle's fields)
// sub_1402754e0: if predicate(a1) then sub_1403002f0(a1,0); r = sub_1402e7560(a1); if r { r->+8 = -1.0f; (*r)->+0x134 = 1.0f; } return r
char* TESObjectREFR::sub_1402754e0() {
    SKD_FN(1402754e0);
    // callees are reached through casted pointers; their exact signatures are not fully known
    typedef char* (*Fn2)(char*, int);
    typedef char* (*Fn1)(char*);
    if (this->IsLightActive())
        ((Fn2)sub_1403002f0)((char*)this, 0);
    Struct_1402754e0_handle* handle = (Struct_1402754e0_handle*)((Fn1)sub_1402e7560)((char*)this);  // src: GUESS (low)
    if (handle) {
        // -1.0f at +8 and 1.0f at +0x134 of the pointed-to object
        handle->unk08 = 0xBF800000u;
        handle = handle->next;
        handle->unk134 = 0x3F800000u;
    }
    return (char*)handle;  // src: GUESS (low)
}

// sub_1402dd3e0  name: TESObjectREFR_Util::ExistInSameSpace  // src: LE_MAP (?ExistInSameSpace@TESObjectREFR_Util@@YA_NPBVTESObjectREFR@@0_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402dd3e0 -- compare the base objects of two refs (with optional resolve-through step)
bool TESObjectREFR::IsSameBaseObject(long long* ref2__p /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    TESObjectREFR* ref2 = (TESObjectREFR*)ref2__p;
    SKD_FN(1402dd3e0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
  Struct_1402dd3e0_base1* base1 = (Struct_1402dd3e0_base1*)(long long)self->parentCell;  // src: GUESS (medium)
  Struct_1402dd3e0_base2* base2 = (Struct_1402dd3e0_base2*)ref2->parentCell;  // src: GUESS (medium)
  bool result;  // src: GUESS (medium)
  if ((base1 == 0 || (base1->cellFlags & 1) == 0) && (base2 == 0 || (base2->cellFlags & 1) == 0)) {
    long long resolved2 = 0;  // src: GUESS (medium)
    long long resolved1;  // src: GUESS (medium)
    if (base1 == 0) {
      // no cached base: ask the ref's virtual getter for it
      base1 = (Struct_1402dd3e0_base1*)self->GetSaveParentCell();
      resolved1 = 0;
      if (base1 != 0 && (base1->cellFlags & 1) == 0) resolved1 = base1->worldSpace;
    } else {
      resolved1 = resolved2;
      if ((base1->cellFlags & 1) == 0) resolved1 = base1->worldSpace;
    }
    if (base2 == 0) {
      base2 = (Struct_1402dd3e0_base2*)ref2->parentCell;
      if ((base2 != 0 || (base2 = (Struct_1402dd3e0_base2*)ref2->GetSaveParentCell(), base2 != 0)) && (resolved2 = 0, (base2->cellFlags & 1) == 0))
        resolved2 = base2->worldSpace;
    } else if ((base2->cellFlags & 1) == 0) {
      resolved2 = base2->worldSpace;
    }
    if (resolved1 == resolved2) {
      result = true;
    } else if (flag == 0 || resolved1 == 0 || resolved2 == 0) {
      result = false;
    } else {
      // optional resolve-through: follow both sides before the final compare
      base1 = (Struct_1402dd3e0_base1*)TESWorldSpace_GetParentWorld(resolved1, 0);
      if (base1 != 0) resolved1 = (long long)base1;
      base1 = (Struct_1402dd3e0_base1*)TESWorldSpace_GetParentWorld(resolved2, 0);
      if (base1 != 0) resolved2 = (long long)base1;
      result = resolved1 == resolved2;
    }
  } else {
    result = (long long)base1 == (long long)base2;
  }
  return result;
}

// sub_1402ddc80  name: TESObjectREFR::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402ddc80: resets state fields on self (+0x40..+0x98) and conditionally calls sub_1402f65b0
void TESObjectREFR::InitializeData() {
    SKD_FN(1402ddc80);
    // data component at +0x40 is kept; the three following qwords are cleared
    uint64_t savedData = (uint64_t)this->data.objectReference;  // src: GUESS (medium)
    *(uint64_t*)&this->data.angle.x = 0;
    *(uint64_t*)&this->data.angle.z = 0;
    *(uint64_t*)&this->data.location.y = 0;
    *(uint64_t*)&this->data.objectReference = savedData;
    this->refScale = 0x64;

    LOADED_REF_DATA* sub = this->loadedData;  // src: GUESS (medium)
    if (sub) {
        sub->currentWaterType = 0;
        *(uint32_t*)&this->loadedData->relevantWaterHeight = 0xFF7FFFFFu;
    }

    if (!pSaveLoadGame || !HasTlsBit2()) {
        this->ReleaseLoadedData();
    }
}

// sub_1402ddfa0  name: TESObjectREFR::CreateDuplicateForm  // src: COMMONLIB (vtable slot 0x9: TESForm* CreateDuplicateForm(bool a_createEditorID, NiTPointerMap<TESForm*, TESForm*>* a_copyMap) override)
// sub_1402ddfa0 -- TESObjectREFR: resolve the "real" reference this one stands in for, preserving its extras.
//   For each of six extra-data types (0x2b teleport, 0x36 enable-state-parent, 0x3a random-teleport-marker,
//   0x50 linked-ref, 0x50 activate-ref, 0x60 multibound-ref) looks the entry up under the read lock at +0x88,
//   dynamic-casts it from BSExtraData to the concrete extra type and, when present, detaches it from the
//   holder at +0x70 (sub_14017fa30(.., 0)).  Clears the +0x60 link via vtbl+0x4c0(0), resolves the target form
//   (sub_1401e51a0) and casts it to TESObjectREFR, re-attaches the saved extras (sub_14017e0e0), restores the
//   +0x60 link via vtbl+0x4c0(saved) and finishes the new reference (sub_14017fcd0 / sub_1402e4b20).
//   Returns the TESObjectREFR (or null).
TESObjectREFR* TESObjectREFR::CreateDuplicateForm(bool unused2 /* src: GUESS (low) */, void* copyMap /* src: GUESS (medium) */) {
    SKD_FN(1402ddfa0);
    ExtraDataList* holder = (ExtraDataList*)(&this->extraList);  // src: GUESS (medium)  extra list at +0x70
    BSExtraData* teleport = (BSExtraData*)takeExtra((char*)holder, 0x2b, ExtraTeleport_TypeDescriptor);  // src: GUESS (medium)
    BSExtraData* enableParent = (BSExtraData*)takeExtra((char*)holder, 0x36, ExtraEnableStateParent_TypeDescriptor);  // src: GUESS (medium)
    BSExtraData* randomMarker = (BSExtraData*)takeExtra((char*)holder, 0x3a, ExtraRandomTeleportMarker_TypeDescriptor);  // src: GUESS (medium)
    BSExtraData* linkedRef = (BSExtraData*)takeExtra((char*)holder, 0x50, ExtraLinkedRef_TypeDescriptor);  // src: GUESS (medium)
    BSExtraData* activateRef = (BSExtraData*)takeExtra((char*)holder, 0x50, ExtraActivateRef_TypeDescriptor);  // src: GUESS (medium)
    BSExtraData* multiBound = (BSExtraData*)takeExtra((char*)holder, 0x60, ExtraMultiBoundRef_TypeDescriptor);  // src: GUESS (medium)

    TESObjectCELL* saved = this->parentCell;  // src: GUESS (medium)
    this->SetParentCell(nullptr);
    TESForm* form = this->TESForm::CreateDuplicateForm_1401e51a0(0, copyMap);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)

    if (teleport) holder->Add(teleport);
    if (enableParent) holder->Add(enableParent);
    if (randomMarker) holder->Add(randomMarker);
    if (linkedRef) holder->Add(linkedRef);
    if (activateRef) holder->Add(activateRef);
    if (multiBound) holder->Add(multiBound);

    this->SetParentCell(saved);
    TESObjectREFR_TrySet3D(ref, 0, true);
    TESObjectREFR_SetRefPersists(ref, 0);
    return ref;
}

// sub_1402de330  name: TESObjectREFR::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402de330 -- TESObjectREFR::Load (vtbl+0x30; the same function serves Actor/Character): load a placed
// reference from its record. `file` is the TESFile positioned in the record; subrecords are walked with
// sub_1401cdc10 ((TESFile*)(current sig), 0 at end) / sub_1401cdc60 ((TESFile*)advance).
//   NAME  -> form-map lookup of the base object, dynamic_cast<TESBoundObject> -> ref+0x40 (unless the
//            data handler says the already-set base must be kept while loading a save); a miss sets the
//            "no base" latch, which also suppresses a later DATA
//   DATA  -> 24 bytes: position -> +0x54/+0x58/+0x5C, rotation -> +0x48/+0x4C/+0x50 (byte-swapped if the file is BE)
//   XSCL  -> scale*100 rounded to u16 at +0x98          EDID -> SetEditorID (vtbl+0x198) under alloc tag 0x65
//   OBND -> vtbl+0x130, ONAM -> extra flag 8, VMAD -> script loader, XLRL -> location-ref-type extra
//   every other X-extra subrecord of the set below -> ExtraDataList::Load(ref+0x70, file, ref)
// A deleted reference (formflag 0x20) only resets its extra list and re-reads NAME. Returns true iff the
// base form resolved (ref+0x40 != 0). Sets formflag 0x200000 ("InitItem pending") on entry.
bool TESObjectREFR::Load(TESFile* mod) {
    SKD_FN(1402de330);
    bool noBase = false;        // src: GUESS (medium) latch set when NAME finds no base form
    unsigned nameId = 0;        // src: GUESS (medium) base form id read from NAME
    TESForm_SetInitialized(this, 0);
    this->formFlags |= 0x200000;
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    TESForm_SetInGameFormFlags(this, 0x40, (this->formFlags & 0x400) != 0);
    volatile unsigned refHandle;      // src: GUESS (low) scratch id out-param
    if (this->_refCount & 0x3FF)
        CreateRefHandle((unsigned*)&refHandle, this);
    else
        refHandle = BSUntypedPointerHandle_16_10_hNull;

    if ((unsigned char)(this->formFlags >> 5) & 1) {
        // deleted reference: reset the extra list only
        TESObjectCELL* saved = (TESObjectCELL*)ExtraDataList_GetPersistentCell(&this->extraList);   // src: GUESS (medium) extra list saved across reset
        {
            AutoLock lk((char*)&this->extraList._lock);                // src: GUESS (medium) scoped lock guard
            BaseExtraList_RemoveAll(&this->extraList, true);
        }
        if (saved)
            ExtraDataList_SetPersistentCell(&this->extraList, saved);
        TESForm_SetInGameFormFlags(this, 0x80, true);
        if (this->data.objectReference == nullptr) {
            for (;;) {
                unsigned sig = mod->GetCurrentSubRecordType();      // src: GUESS (medium) current subrecord signature
                if (sig == SIG('N', 'A', 'M', 'E'))
                    break;
                if (!sig || !mod->NextChunk())
                    goto done;
            }
            {
                unsigned id = 0;                        // src: GUESS (medium) base form id
                mod->ReadData(&id, 4);
                if (mod->isBigEndian)
                    id = _byteswap_ulong(id);
                TESForm_AddCompileIndex(&id, mod);
                char* f = TESForm_GetFormByNumericID(id);            // src: GUESS (medium) resolved base form
                if (f && ((TESForm*)f)->IsBoundObject())  // class: GUESS (confidence: medium) (read, not recorded)
                    *(char**)&this->data.objectReference = f;
            }
        }

    done:
        return this->data.objectReference != nullptr;
    }

    for (;;) {
        unsigned sig = mod->GetCurrentSubRecordType();              // src: GUESS (medium) current subrecord signature
        if (!sig)
            break;
        switch (sig) {
        case SIG('N', 'A', 'M', 'E'): {
            mod->ReadData(&nameId, 4);
            if (mod->isBigEndian)
                nameId = _byteswap_ulong(nameId);
            TESForm_AddCompileIndex(&nameId, mod);
            char* f = TESForm_GetFormByNumericID(nameId);            // src: GUESS (medium) looked-up base form
            Opaque_1402de330_base* base = (Opaque_1402de330_base*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dba80, 0);   // src: GUESS (medium) dynamic_cast to TESBoundObject
            TESBoundObject* cur = this->data.objectReference;   // src: GUESS (medium) currently set base
            if (!cur || (game7_tls670 & 4) == 0 || !TESDataHandler_IsFormIDCreated(g_pTESDataHandler, cur->formID)) {
                *(void**)&this->data.objectReference = base;
                if (!base)
                    noBase = true;
            }
            break;
        }
        case SIG('D', 'A', 'T', 'A'):
            if (!noBase) {
                unsigned d[6] = { 0, 0, 0, 0, 0, 0 };   // src: GUESS (medium) position and rotation words
                this->SetDelete(false);
                mod->ReadData(d, 0x18);
                if (mod->isBigEndian) {
                    d[0] = _byteswap_ulong(d[0]);
                    d[1] = _byteswap_ulong(d[1]);
                    d[2] = _byteswap_ulong(d[2]);
                    d[3] = _byteswap_ulong(d[3]);
                    d[4] = _byteswap_ulong(d[4]);
                    d[5] = _byteswap_ulong(d[5]);
                }
                float* fd = (float*)d;                  // src: GUESS (medium) float view of DATA words
                this->data.location.x = fd[0];
                this->data.location.y = fd[1];
                this->data.location.z = fd[2];
                this->data.angle.x = fd[3];
                this->data.angle.y = fd[4];
                this->data.angle.z = fd[5];
            }
            break;
        case SIG('X', 'S', 'C', 'L'): {
            float s = 0.0f;                             // src: GUESS (medium) scale read from XSCL
            mod->ReadData(&s, 4);
            if (mod->isBigEndian)
                *(unsigned*)&s = _byteswap_ulong(*(unsigned*)&s);
            float x = s * 100.0f;                       // src: GUESS (low) scaled value
            int i = x;                             // src: GUESS (low) truncated value
            this->refScale = i + ((x - (float)i) >= 0.5f);
            break;
        }
        case SIG('X', 'L', 'R', 'L'): {
            unsigned id = 0;                            // src: GUESS (medium) location ref type id
            unsigned tmp;                               // src: GUESS (low) scratch out-param
            mod->ReadData(&id, 4);
            if (mod->isBigEndian)
                id = _byteswap_ulong(id);
            TESForm_AddCompileIndex(&id, mod);
            BGSLocation_SetPluginLocData(this->GetHandle(&tmp), id);
            break;
        }
        case SIG('O', 'N', 'A', 'M'):
            ExtraDataList_SetExtraFlags((BaseExtraList*)&this->extraList, 8);
            break;
        case SIG('O', 'B', 'N', 'D'):
            this->LoadObjectBound(mod);
            break;
        case SIG('V', 'M', 'A', 'D'):
            this->LoadVMData(mod);
            break;
        case SIG('E', 'D', 'I', 'D'): {
            TagScope_1402de330 tag(0x65);                         // src: GUESS (medium) alloc tag for editor ID
            ScrapBuf buf(mod->actualChunkSize);         // src: GUESS (medium) scratch buffer for editor ID
            char* s = buf.p;                            // src: GUESS (medium) editor ID text
            mod->ReadData(s, 0x200);
            this->SetFormEditorID(s);
            break;
        }
    case SIG('X','I','S','2'): case SIG('X','P','P','A'): case SIG('X','C','Z','A'):
    case SIG('X','R','G','B'): case SIG('X','L','I','B'): case SIG('X','G','L','B'):
    case SIG('X','L','M','B'): case SIG('X','A','M','C'): case SIG('X','E','N','C'):
    case SIG('X','L','O','C'): case SIG('X','S','P','C'): case SIG('X','M','R','C'):
    case SIG('X','F','V','C'): case SIG('X','C','Z','C'): case SIG('X','R','A','D'):
    case SIG('X','S','E','D'): case SIG('X','C','G','D'): case SIG('X','R','G','D'):
    case SIG('X','L','O','D'): case SIG('X','P','O','D'): case SIG('X','A','P','D'):
    case SIG('X','O','R','D'): case SIG('X','P','R','D'): case SIG('X','U','S','E'):
    case SIG('X','C','H','G'): case SIG('X','L','I','G'): case SIG('X','P','C','I'):
    case SIG('X','E','M','I'): case SIG('X','T','R','I'): case SIG('X','R','N','K'):
    case SIG('X','M','R','K'): case SIG('X','E','D','L'): case SIG('X','T','E','L'):
    case SIG('X','I','L','L'): case SIG('X','S','O','L'): case SIG('X','P','S','L'):
    case SIG('X','P','T','L'): case SIG('X','C','V','L'): case SIG('R','N','A','M'):
    case SIG('X','C','C','M'): case SIG('X','L','C','M'): case SIG('X','W','E','M'):
    case SIG('X','C','I','M'): case SIG('X','T','I','M'): case SIG('X','T','N','M'):
    case SIG('X','P','R','M'): case SIG('X','R','T','M'): case SIG('X','L','C','N'):
    case SIG('X','W','C','N'): case SIG('X','P','S','N'): case SIG('X','O','W','N'):
    case SIG('X','E','Z','N'): case SIG('X','M','B','O'): case SIG('X','R','D','O'):
    case SIG('X','C','M','O'): case SIG('X','R','O','O'): case SIG('X','M','B','P'):
    case SIG('X','O','C','P'): case SIG('X','N','D','P'): case SIG('X','A','L','P'):
    case SIG('X','C','L','P'): case SIG('X','H','L','P'): case SIG('X','E','S','P'):
    case SIG('X','N','V','P'): case SIG('X','M','B','R'): case SIG('X','A','C','R'):
    case SIG('X','D','C','R'): case SIG('X','L','K','R'): case SIG('X','C','L','R'):
    case SIG('X','R','M','R'): case SIG('X','H','O','R'): case SIG('X','A','P','R'):
    case SIG('X','A','T','R'): case SIG('X','C','V','R'): case SIG('X','P','W','R'):
    case SIG('X','C','Z','R'): case SIG('X','C','A','S'): case SIG('X','I','B','S'):
    case SIG('X','W','C','S'): case SIG('X','R','D','S'): case SIG('X','H','R','S'):
    case SIG('X','A','C','T'): case SIG('X','C','E','T'): case SIG('X','H','L','T'):
    case SIG('X','W','L','T'): case SIG('X','A','M','T'): case SIG('X','C','N','T'):
    case SIG('X','W','N','T'): case SIG('X','L','R','T'): case SIG('X','C','W','T'):
    case SIG('X','W','C','U'): case SIG('X','H','T','W'): case SIG('X','L','T','W'):
            ExtraDataList_Load(&this->extraList, mod, this);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return this->data.objectReference != nullptr;
}

// sub_1402df670  name: TESObjectREFR::BelongsInGroup  // src: COMMONLIB (vtable slot 0x30: bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override)
// Object/record predicate: type-gated vfunc dispatch, helper check, and flag-bit test.
unsigned int TESObjectREFR::BelongsInGroup(FORM* form /* src: GUESS (medium) */, bool allowParentGroups /* src: GUESS (high) */, bool currentOnly /* src: GUESS (high) */) {
    SKD_FN(1402df670);
  bool result = false;  // src: GUESS (medium)
  if (form && *(int*)form == g_TESObjectCELL_CreateGroupData_int) {
    TESObjectCELL* saveCell = this->GetSaveParentCell();  // src: GUESS (medium)
    int formType = form->formID;  // src: GUESS (medium)
    bool helper = false;  // src: GUESS (low)
    if (formType == 6) {
      helper = allowParentGroups;
    } else if ((unsigned)(formType - 8) <= 1) {
      helper = true;
    } else {
      if (allowParentGroups)
        result = saveCell->BelongsInGroup(form, allowParentGroups, currentOnly);
      return (unsigned int)(bool)(result);
    }
    if (helper && TESForm_FormIDMatchesWithoutIndex((char*)saveCell, (char*)(uintptr_t)form->flags)) {
      result = true;
      if (currentOnly) {
        int ecx = form->formID;  // src: GUESS (low)
        if (ecx != 6) {
          if ((this->formFlags >> 10) & 1)
            result = ecx == 8;
          else
            result = ecx == 9;
        }
      }
    }
  }
  return (unsigned int)(bool)(result);
}

// sub_1402df840  name: TESObjectREFR::AddLockChange  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402df840 -- re-evaluate the ownership/location cache for the reference param_1. If this ref is
// itself the authoritative holder (sub_140301410 returns 0) it instead resolves the referenced object
// (sub_140301090 -> handle -> sub_14017ed00), flags it dirty (vfunc 0x50 with 0x1000), computes its
// cell handle (default DAT_14219e55c or sub_14017e640) and publishes it into the manager slot
// (sub_1401da8f0()+... via sub_1402fbd10), releasing the temporaries. Otherwise it does the same
// directly on param_1. Intrusive refcounts live at +0x28 (base object @+0x20, last ref -> vfunc[1]).
void TESObjectREFR::AddLockChange() {
    SKD_FN(1402df840);
  if (TESObjectREFR_GetMyLock(this) == 0) {
    unsigned* refHandle = (unsigned*)((void* (*)(long long*))TESObjectREFR_GetTeleport)((long long*)this);  // src: GUESS (medium)
    if (refHandle != 0) {
      unsigned lookupKey[2];  // src: GUESS (low)
      lookupKey[0] = *refHandle;
      TESObjectREFR* holderObj = 0;  // src: GUESS (low)
      BSPointerHandleManagerInterface_GetSmartPointer_7ed00(lookupKey, (long long*)&holderObj);
      TESObjectREFR* holder = holderObj;  // src: GUESS (low)
      if (holderObj != 0 && TESObjectREFR_GetMyLock(holderObj) != 0) {
        holderObj->AddChange(0x1000);
        unsigned cellKeyBuf[2];  // src: GUESS (low)
        if ((holder->_refCount & 0x3ff) == 0) cellKeyBuf[0] = BSUntypedPointerHandle_16_10_hNull;
        else CreateRefHandle(cellKeyBuf, holder);
        s64 cellHandle = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(cellKeyBuf, &cellHandle);
        long long manager = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        ScriptEventSourceHolder_SendLockChangedEvent(manager, &cellHandle);
        if (cellHandle != 0) { RelRef(cellHandle); holder = holderObj; }
      }
      if (holder != 0) RelRef((long long)holder);
    }
    return;
  }
  this->AddChange(0x1000);
  unsigned selfKeyBuf[2];  // src: GUESS (low)
  if ((((Struct_1402df840_this*)((long long*)this))->refCount & 0x3ff) == 0) selfKeyBuf[0] = BSUntypedPointerHandle_16_10_hNull;
  else CreateRefHandle(selfKeyBuf, this);
  s64 selfCellHandle = 0;  // src: GUESS (low)
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(selfKeyBuf, &selfCellHandle);
  long long manager = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
  ScriptEventSourceHolder_SendLockChangedEvent(manager, &selfCellHandle);
  if (selfCellHandle != 0) RelRef(selfCellHandle);
}

// sub_1402dfa60  name: TESObjectREFR::GetEditorLocation2  // src: COMMONLIB (vtable slot 0x3d: virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback))
// sub_1402dfa60 -- resolve the owner pair for a form: *outPtr = sub_1401708d0(p1+0x70), else from p1+0x60, else the
// vtbl[151] object (its flag bit0 / +0x128), else the fallback param p5 (type 0x3c, flag clear -> +0x128). If resolved,
// fill two 3-dword boxes: from sub_14017e840(p1+0x70, 0xe) when present, else from p1's own fields (+0x54.. / +0x48..)
// when sub_1402e73a0((TESObjectREFR*)p1) is false. Returns whether the boxes were filled.
bool TESObjectREFR::GetEditorLocation2(unsigned int* outA /* src: GUESS (medium) */, unsigned int* outB /* src: GUESS (medium) */, void** outPtr /* src: GUESS (medium) */, TESObjectCELL* fallbackCell /* src: GUESS (medium) (fallback owner cell) */) {
    SKD_FN(1402dfa60);
    TESWorldSpace* rv = ExtraDataList_GetStartingWorldOrCell((TESObjectREFR*)&this->extraList);  // src: GUESS (medium) (owner from extra data list)
    *outPtr = rv;
    if (!rv) {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) (parent cell of the reference)
        TESWorldSpace* cur = nullptr;  // src: GUESS (medium) (cell loaded data candidate)
        if (!cell)
            cell = this->GetSaveParentCell();
        if (cell) {
            // cellFlags bit 0 is read as a byte here, matching the original access
            if (!(*(unsigned char*)&cell->cellFlags & 1))
                cur = cell->worldSpace;
        }
        *outPtr = cur;
        if (!cur) {
            TESObjectCELL* parent = this->parentCell;  // src: GUESS (low)
            if (parent) {
                *outPtr = parent;
            } else if (fallbackCell) {
                TESForm* v = fallbackCell;  // src: GUESS (low) (fallback owner candidate)
                if (fallbackCell->formType == FormType::kCell && !(*(unsigned char*)&fallbackCell->cellFlags & 1))
                    v = fallbackCell->worldSpace;
                *outPtr = v;
            }
        }
    }

    if (*outPtr) {
        Struct_1402dfa60_boxData* boxData = (Struct_1402dfa60_boxData*)BaseExtraList_GetExtraByType(&this->extraList, 0xe);  // src: GUESS (low) (extra data box for id 0xe)
        if (boxData) {
            outA[0] = boxData->unk10;
            outA[1] = boxData->locationY;
            outA[2] = boxData->locationZ;
            outB[0] = boxData->angleX;
            outB[1] = boxData->unk20;
            outB[2] = boxData->angleZ;
            return true;
        }
        // no extra box: fall back to the reference's own location/angle when not moved
        if (!this->CanBeMoved()) {
            outA[0] = *(unsigned int*)&this->data.location.x;
            outA[1] = *(unsigned int*)&this->data.location.y;
            outA[2] = *(unsigned int*)&this->data.location.z;
            outB[0] = *(unsigned int*)&this->data.angle.x;
            outB[1] = *(unsigned int*)&this->data.angle.y;
            outB[2] = *(unsigned int*)&this->data.angle.z;
            return true;
        }
    }
    return false;
}

// sub_1402dfd50  name: TESObjectREFR::Update3DPosition  // src: COMMONLIB (vtable slot 0x3f: virtual void Update3DPosition(bool a_warp))
// sub_1402dfd50: TLS-slot lookup of an actor/handle, fills its transform fields, dispatches sub-calls, conditionally invokes a final check.
__int64 TESObjectREFR::Update3DPosition(unsigned char warp /* src: GUESS (high) */) {
    SKD_FN(1402dfd50);
    Struct_1402dfd50_tlsBlock* tlsBlock = (Struct_1402dfd50_tlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    __int64 ret = 0x5F8;  // src: GUESS (medium)
    BSFadeNode* transform;  // src: GUESS (low) [retyped transform -> BSFadeNode: GUESS (confidence: medium), read off the code]
    if (((__int64)this) == tlsBlock->backgroundLoadingRef) {
        ret = 0x5F0;
        transform = (BSFadeNode*)tlsBlock->backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loadedBlock = this->loadedData;  // src: GUESS (low)
        if (!loadedBlock)
            return ret;  // src: GUESS (low)
        transform = (BSFadeNode*)loadedBlock->data3D;
    }
    if (transform) {
        transform->local.translate.x = this->data.location.x;
        transform->local.translate.y = this->data.location.y;
        transform->local.translate.z = this->data.location.z;
        float x, y;  // src: GUESS (low)
        float z = this->data.angle.z;  // src: GUESS (low)
        if (this->formType == FormType::kActorCharacter) {
            x = 0.0f;
            y = 0.0f;
        } else {
            x = this->data.angle.x;
            y = this->data.angle.y;
        }
        Out out;  // src: GUESS (low)
        NiMatrix3_FromEulerAnglesXYZ((float*)&out, x, y, z);
        int outTail = ((Struct_1402dfd50_out*)(&out))->rotationLast;  // src: GUESS (low)
        *(__m128*)&transform->local.rotate.entry[0][0] = out.a;
        *(__m128*)&transform->local.rotate.entry[1][1] = out.b;
        *(int*)&transform->local.rotate.entry[2][2] = outTail;
        if (warp)
            bhkWorld_UpdatePosition(transform, true, 0);
        Flags2 flags2;  // src: GUESS (low)
        flags2.a = 0;
        flags2.c = (warp ^ 1) << 13;
        NiAVObject_Update(transform, (NiUpdateData*)&flags2);
        ret = ((__int64 (*)(__int64))(*(const TESObjectREFR_vtbl**)this)->IsWater)((__int64)this);
        if ((char)ret)
            TESWaterSystem_MoveWater((char*)TESWaterSystem_pInstance, (char*)transform);
        if (this->data.objectReference) {
            __int64 waterResult = ((__int64 (*)(__int64))(*(const TESObjectREFR_vtbl**)this)->IsWater)((__int64)this);  // src: GUESS (low)
            bool doFinalCheck = (char)waterResult != 0;  // src: GUESS (low)
            if (!doFinalCheck) {
                ret = (long long)this->data.objectReference;
                unsigned long long formTypeId = ((Struct_1402dfd50_ret*)ret)->formType;  // src: GUESS (low)
                if (formTypeId <= 0x24) {
                    ret = 0x10A1008000LL;
                    doFinalCheck = _bittest64(&ret, formTypeId) != 0;
                }
            }
            if (doFinalCheck) {
                Tmp soundHandle;  // src: GUESS (medium)
                soundHandle.a = -1;
                soundHandle.b = 0;
                soundHandle.c = 0;
                ExtraDataList_GetSound((BaseExtraList*)&this->extraList, &soundHandle.a);
                if (BSSoundHandle_IsValid(&soundHandle.a))
                    return BSSoundHandle_SetPosition_c99c0(&soundHandle.a, this->data.location.x, this->data.location.y, this->data.location.z);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1402e0870  name: TESObjectREFR::SetDialogueWithPlayer  // src: COMMONLIB (vtable slot 0x41: virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic))
// sub_1402e0870 -- TESObjectREFR vtbl "start/stop interaction" helper (a1 = ref, a2 = begin flag).
//   a2 == 0: nudge the player's accumulated value -- sub_140749e90(player, -sub_140749eb0(player)); returns false.
//   a2 != 0: unless a4 is supplied, resolve the interaction owner (vtbl+0x268, else sub_1405f0250 on the manager);
//            with an owner holding a handler (+0x30) call sub_1403ef3c0, otherwise post the default request
//            sub_14053bdd0(DAT_1421a36e8, 7, 0x4f, ref, player, 0, 0).  The resulting handle goes to
//            sub_1405ef4c0(manager, ref, 0, handle, 0); on success the player value is bumped by DAT_1420a0310.
//   Returns the sub_1405ef4c0 result.
bool TESObjectREFR::SetDialogueWithPlayer(bool beginFlag /* src: GUESS (high) */, bool a3, TESTopicInfo* topic) {
    SKD_FN(1402e0870);
    if (!beginFlag) {
        PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium)
        float v = sub_140749eb0((char*)player);  // src: GUESS (medium)
        sub_140749e90((char*)player, v * -1.0f);
        return false;
    }

    long long handle = 0;  // src: GUESS (medium)
    if (!topic) {
        Struct_1402e0870_owner* owner = (Struct_1402e0870_owner*)this->GetExclusiveBranch();  // src: GUESS (medium)
        if (!owner)
            owner = (Struct_1402e0870_owner*)sub_1405f0250((char*)MenuTopicManager_pInstance, (char*)this);
        if (!owner) {
            handle = BGSStoryTeller_GetRunningQuestTopicInfo(BGSStoryTeller_pInstance, 7, 0x4f, (char*)this, g_pPlayer, 0, 0);
        } else {
            TESTopic* h = (TESTopic*)owner->topic;  // src: GUESS (medium)
            char flag = 0;  // src: GUESS (low)
            if (h)
                handle = (long long)h->GetBestTopicInfo((uint8_t*)&flag, (Actor*)this, (Actor*)g_pPlayer, false, 0, 0);
        }
    }
    char ok = MenuTopicManager_pInstance->Initialize(this, 0, (TESTopicInfo*)handle, false);  // src: GUESS (medium)
    if (ok)
        sub_140749e90(g_pPlayer, fAIInDialogueModewithPlayerTimer);
    return ok != 0;
}

// sub_1402e09d0  name: TESObjectREFR::DamageObject  // src: COMMONLIB (vtable slot 0x42: virtual void DamageObject(float a_objectHealth, bool a_arg3))
// sub_1402e09d0 -- if flag bit 24 of the form flags (+0x10) is set and (bit 23 is clear or `force`),
// look up the owner via sub_1401d3490(self->+0x40) and forward (self, value, force) to sub_1401d36e0.
void TESObjectREFR::DamageObject(float v /* src: COMMONLIB (a_objectHealth) */, bool force /* src: GUESS (medium) */) {
    SKD_FN(1402e09d0);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
  if (((Form*)self)->b24() && (!((Form*)self)->b23() || force)) {
    TESForm* owner = self->data.objectReference->GetModelComponent();
    if (owner) ((BGSDestructibleObjectForm*)owner)->DamageObject(self, v, force);
  }
}

// sub_1402e0a40  name: TESObjectREFR::CheckSaveGame  // src: COMMONLIB (vtable slot 0xd: bool CheckSaveGame(BGSSaveFormBuffer* a_buf) override)
// Clears stale state bits at +0x1b of a2 based on a1's vtable/child checks; returns v4 unless a1[0x18] is negative.
unsigned int TESObjectREFR::CheckSaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1402e0a40);
    bool canSave = TESForm_CheckSaveGame();  // src: GUESS (high)
    if ((*(unsigned int*)((Struct_1402e0a40_buf*)buf)->changeFlags >> 28) & 1) {
        if (!*(long long*)ExtraDataList_GetSavedAnimation((char*)&this->extraList)) {
            if (!this->Get3D2()) {
                *(unsigned int*)((Struct_1402e0a40_buf*)buf)->changeFlags &= 0xefffffffu;
            } else {
                bool shouldSaveAnim;  // src: GUESS (high)
                if ((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 2) & 1)
                    shouldSaveAnim = this->ShouldSaveAnimationOnSaving();
                else
                    shouldSaveAnim = this->ShouldSaveAnimationOnUnloading();
                if (!shouldSaveAnim)
                    *(unsigned int*)((Struct_1402e0a40_buf*)buf)->changeFlags &= 0xefffffffu;
            }
        }
    }
    if ((*(unsigned int*)((Struct_1402e0a40_buf*)buf)->changeFlags & 0x8000020u) && !TESObjectREFR_GetInventoryChanges((char*)this))
        *(unsigned int*)((Struct_1402e0a40_buf*)buf)->changeFlags &= 0xf7ffffdfu;
    if (*(char*)&this->inGameFormFlags < 0)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(canSave);
}

// sub_1402e0b10  name: TESObjectREFR::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Flag-driven dispatcher on buf->+0x1b bits (0x80, 0x10, 0x8000020, 0x10000000); calls helpers and returns result.
long long TESObjectREFR::SaveGame(char* buf /* src: GUESS (high) */) {
    SKD_FN(1402e0b10);
    unsigned flags;                 // src: GUESS (high) buf+0x1b save-flag word
    TESObjectREFR* actorSelector;        // src: GUESS (low) non-zero when this is an actor character
    long long retval;               // src: GUESS (medium) return value, default 0xA6021C40 or 0xA6061840
    InventoryChanges* handle;                  // src: GUESS (medium) lookup result for flag 0x8000020
    unsigned hashOrSize;            // src: GUESS (low) value returned by sub_140639c70
    int oldFormID;                  // src: GUESS (high) formID read from buf+0x14 before sub_1402fc3e0
    unsigned savedValue;            // src: GUESS (low) carried into sub_140639de0
    long long refData;              // src: GUESS (medium) pointer loaded through extraList
    float scale;                    // src: GUESS (medium) refScale * 0.01

    this->TESForm::SaveGame((BGSSaveFormBuffer*)buf);
    flags = *(unsigned*)((Struct_1402e0b10_buf*)buf)->changeFlags;
    if (flags & 0x80) {
        BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->data.objectReference, 0);
        flags = *(unsigned*)((Struct_1402e0b10_buf*)buf)->changeFlags;
    }
    actorSelector = 0;
    if (flags & 0x10) {
        scale = (float)this->refScale * 0.01f;
        BGSSaveGameBuffer_SaveDataEndian(buf, &scale, 4, 4, 0);
        flags = *(unsigned*)((Struct_1402e0b10_buf*)buf)->changeFlags;
    }
    retval = 0xA6021C40LL;
    if (this->formType == FormType::kActorCharacter)
        actorSelector = this;
    if (actorSelector)
        retval = 0xA6061840LL;
    if (((unsigned)retval & flags) != 0) {
        ExtraDataList_SaveGame((char*)&this->extraList, buf);
        flags = *(unsigned*)((Struct_1402e0b10_buf*)buf)->changeFlags;
    }
    if (flags & 0x8000020) {
        handle = (InventoryChanges*)((void** (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);
        if (!handle)
            handle = this->MakeInventoryChanges();
        retval = (long long)handle->SaveGame(buf);  // src: GUESS (low)
        flags = *(unsigned*)((Struct_1402e0b10_buf*)buf)->changeFlags;
    }
    if (flags & 0x10000000) {
        refData = *(long long*)ExtraDataList_GetSavedAnimation((char*)&this->extraList);
        if (refData) {
            BGSLoadGameSubBuffer_SaveGame(&refData, buf);
            return retval;  // src: GUESS (low)
        }
        hashOrSize = BGSSaveGameBuffer_StartVariableSizedValue(buf);
        oldFormID = ((Struct_1402e0b10_buf*)buf)->bufferPosition;
        savedValue = hashOrSize;
        this->SaveAnimation((BGSSaveGameBuffer*)buf);
        BGSSaveGameBuffer_WriteVariableSizedInt(buf, ((Struct_1402e0b10_buf*)buf)->bufferPosition - oldFormID, savedValue);
        return retval;  // src: GUESS (low)
    }
    return retval;  // src: GUESS (low)
}

// sub_1402e1020  name: TESObjectREFR::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1402e1020: resolve handle, flag-gated dispatch on a1/a2, then release refcounted temp (RAII).
long long TESObjectREFR::InitLoadGame(char* buf /* src: GUESS (medium) */) {
    SKD_FN(1402e1020);
  RefRelease g;
  int handleOut;          // src: GUESS (low)
  Struct_1402e1020_refData* smartPtr;     // src: GUESS (medium)
  TESObjectREFR* formRef = 0;      // src: GUESS (medium)
  unsigned result;        // src: GUESS (low)

  TESForm_InitLoadGame();
  int* handleRef = this->GetEnableStateParent(&handleOut);  // src: GUESS (low)
  smartPtr = 0;
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleRef, (long long*)&smartPtr);
  Struct_1402e1020_refData_2* refData = (Struct_1402e1020_refData_2*)smartPtr;  // src: GUESS (medium)
  g.p = (char*)refData;
  if (refData) {
    bool isFlagged = ((bool (*)(char*))TESObjectREFR_GetEnableStateInverse)((char*)this);  // src: GUESS (low)
    unsigned bits = refData->formFlags >> 11;              // src: GUESS (low)
    if (isFlagged) bits = (unsigned char)~bits;
    this->SetDisabled((bits & 1) != 0);
  }
  this->PropagateFlag800ToChildren();
  if ((char)this->formType == 0x3e) formRef = this;
  result = formRef ? 0xA6061840u : 0xA6021C40u;
  unsigned flags40 = ((Struct_1402e1020_buf*)buf)->changeFlags;  // src: GUESS (low)
  if ((flags40 & result) != 0) {
    ((void (*)(void*, void*, void*))ExtraDataList_InitLoadGame)(&this->extraList, buf, this->data.objectReference);
    flags40 = ((Struct_1402e1020_buf*)buf)->changeFlags;
  }
  if ((flags40 & 0x8000020) != 0) {
    InventoryChanges* t = this->MakeInventoryChanges();  // src: GUESS (low)
    if (t) InventoryChanges_VisitEntryList((void**)t, buf);
  }
  TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium)
  if (baseObj) {
    unsigned flags = baseObj->formFlags;  // src: GUESS (low)
    result = flags >> 6;
    if ((flags & 0x40) != 0 || (char)baseObj->formType == 0x26) {
      TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
      if (!cell) cell = this->GetSaveParentCell();
      if (cell && (*(char*)&cell->cellFlags & 1) == 0) {
        TESWorldSpace* cellList = cell->worldSpace;  // src: GUESS (low)
        if (cellList) {
          BGSTerrainManager* listHead = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager(cellList);  // src: GUESS (low)
          BGSTerrainManager_RegisterReferenceCell((char*)listHead, (char*)this);
        }
      }
    }
  }
  return result;
}

// sub_1402e3780  name: TESObjectREFR::CreateReference  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e3780 - reference factory by form type 0x3D..0x46 (REFR, ACHR, missile, arrow, grenade,
// beam, flame, cone, barrier, hazard): allocate the object (tag 0x67 on the TLS allocation
// context), run its constructor and write the resulting BSPointerHandle (u32) into *out.
// ACHR registers the handle itself (sub_14017e4b0); every other type (and a failed alloc)
// goes through sub_14017e640 when no handle was produced. Returns out.
unsigned* TESObjectREFR::CreateReference(unsigned char formType /* src: GUESS (high) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1402e3780);
    unsigned* outHandle /* src: GUESS (high) */ = (unsigned*)this;
    TagScope_1402e3780 scope(0x67);  // src: GUESS (medium) RAII restore of the TLS allocation tag
    TESObjectREFR* obj = 0;  // src: GUESS (high) constructed object, null if alloc failed
    void* tmp;  // src: GUESS (medium) raw allocation passed to the constructor
    *outHandle = 0;
    switch (formType)
    {
    case 0x3D:  // REFR
        tmp = MemoryManager_Allocate_0b9f0(0xA0);
        if (tmp)
            obj = (TESObjectREFR*)TESObjectREFR_ctor(tmp);
        break;
    case 0x3E:  // ACHR
        tmp = MemoryManager_Allocate_0b9f0(0x2B8);
        if (tmp)
            obj = (TESObjectREFR*)Character_ctor_39280(tmp, flag);
        // ACHR registers its own handle
        *outHandle = *BSPointerHandleManager_GetHandle((unsigned*)&tmp, (TESObjectREFR*)obj);  // src: GUESS (low)
        break;
    case 0x3F:  // missile
        tmp = MemoryManager_Allocate_0b9f0(0x1E8);
        if (tmp)
            obj = (TESObjectREFR*)MissileProjectile_ctor_f1fc0(tmp);
        break;
    case 0x40:  // arrow
        tmp = MemoryManager_Allocate_0b9f0(0x1F8);
        if (tmp)
            obj = (TESObjectREFR*)ArrowProjectile_ctor_ddd00(tmp);
        break;
    case 0x41:  // grenade
        tmp = MemoryManager_Allocate_0b9f0(0x1F0);
        if (tmp)
            obj = (TESObjectREFR*)GrenadeProjectile_ctor_eb550(tmp);
        break;
    case 0x42:  // beam
        tmp = MemoryManager_Allocate_0b9f0(0x248);
        if (tmp)
            obj = BeamProjectile_ctor_dfda0(tmp);
        break;
    case 0x43:  // flame
        tmp = MemoryManager_Allocate_0b9f0(0x1E8);
        if (tmp)
            obj = (TESObjectREFR*)FlameProjectile_ctor_ea1a0(tmp);
        break;
    case 0x44:  // cone
        tmp = MemoryManager_Allocate_0b9f0(0x220);
        if (tmp)
            obj = ConeProjectile_ctor_e1630(tmp);
        break;
    case 0x45:  // barrier
        tmp = MemoryManager_Allocate_0b9f0(0x200);
        if (tmp)
            obj = BarrierProjectile_ctor_deaa0(tmp);
        break;
    case 0x46:  // hazard
        tmp = MemoryManager_Allocate_0b9f0(0xE0);
        if (tmp)
            obj = (TESObjectREFR*)Hazard_ctor_ed880(tmp);
        break;
    default:
        break;
    }
    // no handle produced yet: fall back to the generic registration path
    if (!*outHandle)
        *outHandle = *CreateRefHandle((unsigned*)&tmp, obj);  // src: GUESS (low)
    return outHandle;  // src: GUESS (low)
}

// sub_1402e3ac0  name: TESObjectREFR::SetVisibleOnMap  // src: GUESS (confidence: low) (sets or clears formFlags bit 0x100, skips base types 0x1d/0x1f; marker-placement callers)
// sub_1402e3ac0 -- TESObjectREFR: set/clear flag bit 8 (+0x10), unless the base form type (+0x1a) is 0x1d or 0x1f.
void TESObjectREFR::SetVisibleOnMap(bool on /* src: GUESS (high) */) {
    SKD_FN(1402e3ac0);
  unsigned char baseFormType = this->data.objectReference->formType;  // src: GUESS (medium) (form type byte at +0x1a of base form)
  if (((unsigned char)(baseFormType - 0x1d) & 0xfd) == 0) return;  // skip types 0x1d and 0x1f
  unsigned flags = this->formFlags;  // src: GUESS (high) (local copy of formFlags)
  if (on) flags |= 0x100u; else flags &= ~0x100u;
  this->formFlags = flags;
}

// sub_1402e3bf0  name: TESObjectREFR::IsHeadingMarker  // src: COMMONLIB (vtable slot 0x1a: bool IsHeadingMarker() const override)
// sub_1402e3bf0 -- TESObjectREFR: base form type 0x1f ? (byte +0x12 & 1) : 0.
unsigned int TESObjectREFR::IsHeadingMarker_1402e3bf0() {
    SKD_FN(1402e3bf0);
  if (this->data.objectReference->formType == 0x1f) return (unsigned int)(unsigned char)(((Struct_1402e3bf0_this*)this)->formFlagsHigh & 1);
  return 0;
}

// sub_1402e3d10  name: TESObjectREFR::SetFullLODRef  // src: COMMONLIB (vtable slot 0x44: virtual void SetFullLODRef(bool a_set))
// sub_1402e3d10: resolves a target object via a1/a1->0x40/vcall, sets or clears bit 16 of a1->0x10 by flag, and calls sub_1402e4b20 when flag is set.
long long TESObjectREFR::SetFullLODRef(char set /* src: GUESS (high) */) {
    SKD_FN(1402e3d10);
  long long result = 0;  // src: GUESS (medium) (return value, reused as object pointer)
  char flag = set;  // src: GUESS (medium) (copy of the set argument)
  unsigned int flagsIn, cleared, newFlags;  // src: GUESS (medium) (formFlags scratch values)
  if (this->formType == 0x3e)
    result = (long long)this;
  if (!result) {
    result = (long long)this->data.objectReference;
    if (((Struct_1402e3d10_result*)result)->formType != 0x1f) {
      result = (long long)this->parentCell;
      if (result || (result = (long long)this->GetSaveParentCell()) != 0) {
        if (!(((Struct_1402e3d10_result*)result)->cellFlags & 1) && ((Struct_1402e3d10_result*)result)->worldSpace) {
          flagsIn = this->formFlags;
          cleared = flagsIn & 0xFFFEFFFFu;
          result = cleared;
          newFlags = flagsIn | 0x10000u;
          if (!flag)
            newFlags = cleared;
          this->formFlags = newFlags;
          if (flag) {
            // sub_1402e4b20 is TESObjectREFR::SetRefPersists; called only when the flag is set
            result = (int)TESObjectREFR_SetRefPersists(this, 1);
          }
        }
      }
    }
  }
  return result;
}

// sub_1402e3de0  name: TESObjectREFR::SetDelete  // src: COMMONLIB (vtable slot 0x23: void SetDelete(bool a_set) override)
// sub_1402e3de0 -- if enabling and global tracker present & obj flag bit10 clear: conditionally notify sub_140616ee0; then tail-call base sub_1401e6070.
void TESObjectREFR::SetDelete(bool set /* src: GUESS (low) */) {
    SKD_FN(1402e3de0);
  // Only track deletion-enable transitions for refs without flag bit 10.
  if (set && g_pTESDataHandler && !((unsigned char)(this->formFlags >> 10) & 1)) {
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
      if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID) && !((unsigned char)(this->formFlags >> 14) & 1) &&
          !((unsigned char)(((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1) & 1))
        BGSSaveLoadGame_RemoveChanges(pSaveLoadGame, this);
    }
  }
  return (void)(TESForm_SetDelete(this, set));  // src: GUESS (low)
}

// sub_1402e3e70  name: TESObjectREFR::GetSequencer  // src: COMMONLIB (vtable slot 0x45: virtual BGSAnimationSequencer* GetSequencer() const)
__int64 TESObjectREFR::GetSequencer() {
    SKD_FN(1402e3e70);
    void** record;  // src: GUESS (low)
    {
        // The lock guards the 0x88 field (unk88) while the extra list is searched.
        LockGuard g((unsigned*)&this->extraList._lock);
        record = (void**)((BaseExtraList*)&this->extraList)->GetComponentByTypeId(0x8d);
    }
    if (record)
        return (__int64)record[2];
    return 0;
}

// sub_1402e3ee0  name: TESObjectREFR::IsWater  // src: COMMONLIB (vtable slot 0x2a: bool IsWater() const override)
// sub_1402e3ee0: tail-calls vfunc +0x150 on *(void**)(self + 0x40) if non-null, else returns false.
bool TESObjectREFR::IsWater() {
    SKD_FN(1402e3ee0);
    TESBoundObject* boundObj = this->data.objectReference;  // src: GUESS (medium)
    if (boundObj)
        return boundObj->IsWater();
    return false;
}

// sub_1402e3fd0  name: TESObjectREFR::IsDecalRef  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::IsDecalRef: true if the base is a texture set or a light-like object with a decal; the cell keeps such references apart when it attaches them)
// sub_1402e3fd0 -- TESObjectREFR: base type 7 -> true; base type 0x32 -> base+0xf8 != 0; else false.
bool TESObjectREFR::IsDecalRef() {
    SKD_FN(1402e3fd0);
  TESBoundObject* base = this->data.objectReference;  // src: GUESS (medium)
  if (!base) return false;
  uint8_t baseType = base->formType;  // src: GUESS (medium)
  if (baseType == 7) return true;
  if (baseType != 0x32) return false;
  // +0xf8 is not covered by the TESBoundObject header
  return ((BGSProjectile*)base)->data_80.decalData != nullptr;
}

// sub_1402e40c0  name: TESObjectREFR::ApplyDecal  // src: FO4_PDB (order: between 1402e4080 and 1402e4790; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1976, here 1736)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESObjectREFR::ApplyDecal() {
    SKD_FN(1402e40c0);
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x23;

    Struct_1402e40c0_baseForm* baseForm = (Struct_1402e40c0_baseForm*)this->data.objectReference;  // src: GUESS (medium)
    if (baseForm) {
        unsigned char t = ((char*)baseForm)[0x1A];
        if (t != 7) {
            if (t == 0x32)
                baseForm = baseForm->textureSet;
            else
                baseForm = 0;
        }
    }
    if (baseForm) {
        Struct_1402e40c0_effectData* effectData = baseForm->effectData;  // src: GUESS (medium)
        if (effectData) {
            float dirX = 0.0f, dirZ = 0.0f, dirY = 0.0f;  // src: GUESS (low) xmm7, xmm9, xmm8 in the retail frame
            float pos[3];
            pos[0] = this->data.location.x;
            pos[1] = this->data.location.y;
            pos[2] = this->data.location.z;
            float zRotation = this->data.angle.z;
            float xRotation = 0.0f, angleY = 0.0f;
            if (((unsigned char)((char*)this)[0x1A]) != 0x3E) {
                angleY = this->data.angle.y;
                xRotation = this->data.angle.x;
            }
            float orient[9];  // src: GUESS (medium)
            NiMatrix3_FromEulerAnglesXYZ(orient, xRotation, angleY, zRotation);
            TESBoundObject* base = this->data.objectReference;
            if (base) {
                unsigned char bt = (unsigned char)(char)base->formType;
                if (bt == 7) {
                    dirX = orient[1];
                    dirY = orient[4];
                    dirZ = orient[7];
                    float m2 = orient[2], m5 = orient[5], m8 = orient[8];
                    orient[2] = -dirX;
                    orient[5] = -dirY;
                    orient[8] = -dirZ;
                    orient[1] = -m2;
                    orient[4] = -m5;
                    orient[7] = -m8;
                    orient[6] = -orient[6];
                    orient[3] = -orient[3];
                    orient[0] = -orient[0];
                } else if (bt == 0x32) {
                    dirZ = -orient[8];
                    dirY = -orient[5];
                    dirX = -orient[2];
                    orient[7] = -orient[7];
                    orient[4] = -orient[4];
                    orient[1] = -orient[1];
                    orient[6] = -orient[6];
                    orient[3] = -orient[3];
                    orient[0] = -orient[0];
                    pos[0] = pos[0] + dirX * -10.0f;
                    pos[1] = pos[1] - dirY * 10.0f;
                    pos[2] = pos[2] - dirZ * 10.0f;
                }
            }
            bhkWorld* cellWorld = 0;  // src: GUESS (medium)
            if (this->parentCell)
                cellWorld = this->parentCell->GetbhkWorld();
            // {data; ?; size@0x10}: ref array filled by the hit query
            unsigned char hitRefs[0x18];  // src: GUESS (medium)
            BSTArrayHeapAllocator_ctor((char*)hitRefs);
            BSTArrayBase_ctor((char*)&((Struct_1402e1020_refData_2*)hitRefs)->formFlags);
            float dirVec[3];  // src: GUESS (medium)
            dirVec[0] = dirX;
            dirVec[1] = dirZ;
            dirVec[2] = dirY;
            CollectBodiesHitByRay(cellWorld, pos, dirVec, hitRefs);
            unsigned count = ((Struct_1402e1020_refData_2*)hitRefs)->formFlags;
            if (count) {
                char* decalGroup = (char*)this->GetDecalGroup();  // src: GUESS (medium)
                if (!decalGroup) {
                    Struct_1402e40c0_obj* obj = (Struct_1402e40c0_obj*)MemoryManager_Allocate_0b9f0(0x38);
                    decalGroup = (char*)obj;
                    if (obj) {
                        obj->unk00 = 1;
                        BSTArrayHeapAllocator_ctor((char*)&obj->unk08);
                        BSTArrayBase_ctor((char*)&obj->unk18);
                        BSTArrayHeapAllocator_ctor((char*)&obj->unk20);
                        BSTArrayBase_ctor((char*)&obj->unk30);
                    } else {
                        decalGroup = 0;
                    }
                    TESObjectREFR_SetExtraDecalGroup(&this->extraList, (long long)decalGroup);
                }
                float sizeA = BSRandom_Float(effectData->minWidth, effectData->maxWidth);  // src: GUESS (low)
                float sizeB = BSRandom_Float(effectData->minHeight, effectData->maxHeight);  // src: GUESS (low)
                unsigned char variantIndex;  // src: GUESS (low)
                if (effectData->flags & 8) {
                    variantIndex = 0xFF;
                } else {
                    Opaque_1402e40c0_rng* rng = (Opaque_1402e40c0_rng*)GetSharedRandomGenerator();
                    variantIndex = BSRandom_UnsignedInt(rng, 4);
                }
                unsigned i = 0;
                if (((Struct_1402e1020_refData_2*)hitRefs)->formFlags) {
                    do {
                        unsigned char params[0xC4];  // src: GUESS (medium) spawn-parameter block (retail frame rbp-0x70 .. rbp+0x54)
                        *(unsigned long long*)(params + 0x28) = 0;
                        *(float*)(params + 0x18) = NiPoint3_ZERO;
                        *(float*)(params + 0x1C) = g_HighProcessData_ctor_float;
                        *(float*)(params + 0x20) = g_HighProcessData_ctor_float_2;
                        *(int*)(params + 0x24) = (BSUntypedPointerHandle_16_10_hNull);
                        *(unsigned long long*)(params + 0x30) = 0;
                        *(unsigned long long*)(params + 0x38) = 0;
                        *(unsigned long long*)(params + 0x40) = 0;
                        *(unsigned*)(params + 0x48) = 0xFFFFFFFFu;
                        *(unsigned long long*)(params + 0x4C) = 0;
                        *(unsigned*)(params + 0x54) = 0;
                        __movsb(params + 0x58, (const unsigned char*)NiMatrix3_IDENTITY, 16);
                        __movsb(params + 0x68, (const unsigned char*)g_Sun_Update_float, 16);
                        *(int*)(params + 0x78) = g_Sun_Update_float_2;
                        *(unsigned*)(params + 0xB4) = 0x10100;
                        *(unsigned*)(params + 0x88) = 0;
                        *(unsigned*)(params + 0xB9) = 0;
                        *(unsigned long long*)(params + 0x90) = 0;
                        params[0xB8] = 1;
                        *(unsigned*)(params + 0x98) = 0x40800000;
                        *(unsigned*)(params + 0x9C) = 0x41700000;
                        *(unsigned*)(params + 0xA0) = 0x41800000;
                        *(float*)(params + 0xA4) = 1.0f;
                        *(float*)(params + 0xA8) = 1.0f;
                        *(float*)(params + 0xAC) = 1.0f;
                        *(unsigned short*)(params + 0xBD) = 0;
                        *(unsigned*)(params + 0xB0) = 0;
                        params[0xBF] = 0;
                        *(unsigned*)(params + 0xC0) = 0;
                        *(unsigned long long*)(params + 0x80) = (unsigned long long)this->parentCell;
                        *(float*)(params + 0x00) = pos[0];
                        *(float*)(params + 0x04) = pos[1];
                        *(float*)(params + 0x08) = pos[2];
                        *(float*)(params + 0x0C) = -dirX;
                        *(float*)(params + 0x10) = -dirZ;
                        *(float*)(params + 0x14) = -dirY;
                        Struct_1402e40c0_ref* ref = (Struct_1402e40c0_ref*)*(char**)(*(char**)hitRefs + 8ull * i);  // src: GUESS (medium)
                        if (ref) {
                            _InterlockedIncrement((volatile long*)&ref->refCount);
                            *(char**)(params + 0x28) = (char*)ref;
                        }
                        *(char**)(params + 0x38) = (char*)baseForm;
                        *(float*)(params + 0x4C) = sizeA;
                        *(float*)(params + 0x50) = sizeB;
                        *(float*)(params + 0x54) = effectData->depth;
                        __movsb(params + 0x58, (const unsigned char*)&orient[0], 16);
                        __movsb(params + 0x68, (const unsigned char*)&orient[4], 16);
                        *(float*)(params + 0x78) = orient[8];
                        params[0xB4] = variantIndex;
                        unsigned char cl = effectData->flags;  // src: GUESS (low)
                        params[0xB9] = (cl >> 1) & 1;
                        params[0xB8] = (cl >> 2) & 1;
                        params[0xB7] = cl & 1;
                        *(float*)(params + 0x88) = effectData->unk18;
                        params[0xBA] = effectData->unk1C;
                        *(float*)(params + 0x98) = effectData->unk14;
                        *(unsigned*)(params + 0x9C) = 0x42B40000;
                        unsigned color = effectData->color;  // src: GUESS (medium)
                        const float k = 0.0039215689f;
                        float bch = (float)(unsigned char)(color >> 16) * k;
                        float gch = (float)(unsigned char)((unsigned short)color >> 8) * k;
                        float rch = (float)(unsigned char)color * k;
                        *(float*)(params + 0xA4) = rch;
                        *(float*)(params + 0xA8) = gch;
                        *(float*)(params + 0xAC) = bch;
                        BGSDecalManager_AddDecal(BGSDecalManager_pInstance, (float*)params, true, (unsigned long long)decalGroup);
                        NiRefObject* r = (NiRefObject*)*(char**)(params + 0x28);  // src: GUESS (medium)
                        if (r && _InterlockedExchangeAdd((volatile long*)&r->_refCount, -1) == 1)
                            r->DeleteThis();
                        ++i;
                    } while (i < ((Struct_1402e1020_refData_2*)hitRefs)->formFlags);
                }
            }
            if (*(void**)hitRefs) {
                BSTArrayHeapAllocator_Deallocate(hitRefs);
                ((Struct_1402e1020_refData_2*)hitRefs)->formFlags = 0;
            }
            BSTArrayBase_dtor_e0ca0(hitRefs + 0x10);
            BSTArrayHeapAllocator_dtor(hitRefs);
        }
    }
    core1_tlsAllocTag = savedTlsTag;
}

// sub_1402e4790  name: TESObjectREFR::GetOnLocalMap  // src: COMMONLIB (vtable slot 0x1f: bool GetOnLocalMap() const override)
// sub_1402e4790: returns false if flags@+0x10 has bit 0x200; else returns vfunc+0xF8 result of obj@+0x40 as bool.
bool TESObjectREFR::GetOnLocalMap() {
    SKD_FN(1402e4790);
  if (this->formFlags & 0x200) return false;
  TESBoundObject* o = this->data.objectReference;
  if (o->GetOnLocalMap()) return true;
  return false;
}

// sub_1402e4800  name: TESObjectREFR::GetInaccessible  // src: FO4_PDB (TESObjectREFR::GetInaccessible, Diaphora partial match (Local affinity, ratio 0.849), agrees with candidate rank 1)
// sub_1402e4800 -- TESObjectREFR: base type 0x1d && flag bit 8 (+0x10).
unsigned TESObjectREFR::GetInaccessible() {
    SKD_FN(1402e4800);
  if (this->data.objectReference->formType != 0x1d) return 0;
  return (this->formFlags & 0x100u) ? 1u : 0u;
}

// sub_1402e48c0  name: TESObjectREFR::GetIgnoredBySandbox  // src: COMMONLIB (vtable slot 0x22: bool GetIgnoredBySandbox() const override)
// sub_1402e48c0: returns true if virtual check on this->[0x40] passes, else forwards this+0x70 to sub_140171b40.
bool TESObjectREFR::GetIgnoredBySandbox() {
    SKD_FN(1402e48c0);
    TESBoundObject* obj = this->data.objectReference;  // src: GUESS (medium)
    if (obj->GetIgnoredBySandbox())
        return true;
    bool forwarded = ExtraDataList_IsIgnoredBySandbox(&this->extraList);  // src: GUESS (medium)
    if (forwarded)
        return true;
    return forwarded;  // src: GUESS (low)
}

// sub_1402e5510  name: TESObjectREFR::IsBaseFormValid  // src: GUESS (confidence: low) (checks flags at +0x10, reads base form at +0x40, tests its type byte, returns whether base is not on)
// Predicate on a game object: type-byte check at +0x1a, vcall +0x210 / sub_1402f9fe0 fallback, then compare +0x40 against two globals.
bool TESObjectREFR::IsBaseFormValid() {
    SKD_FN(1402e5510);
  // Bail out when the flag bits 0x4020 are set at +0x10.
  if (!this || (this->formFlags & 0x4020))
    return false;
  TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (medium)
  unsigned char formType = ((char*)baseForm)[0x1a];  // src: GUESS (high)
  if (formType == 0x22) {
    // Type 0x22 needs a secondary validity check before the base is accepted.
    if (!baseForm || !baseForm->IsMarker()) {
      if (!(int)this->TESForm::GetEditorIDLength())
        return false;
    }
  } else if ((unsigned char)(formType - 0x26) <= 1) {
    // Types 0x26 and 0x27 are rejected outright.
    return false;
  }
  TESBoundObject* target = this->data.objectReference;  // src: GUESS (medium)
  // The base must not be either of the two sentinel globals.
  return target != pBoundMarker && target != pRoomMarker;
}

// sub_1402e59b0  name: TESObjectREFR::HavokDeactivateCallback  // src: FO4_PDB (order: between 1402e5060 and 1402e5a60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 131, here 144)
// Refcounted node probe: acquire node, optional vtable check/call, release (destroy at zero refs) via RAII guard.
int TESObjectREFR::HavokDeactivateCallback() {
    SKD_FN(1402e59b0);
  TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)this);  // src: GUESS (medium) (ref found for the 3D node)
  NodeRef guard = {((char*)ref)};  // src: GUESS (medium) (RAII release of the ref)
  char result = 0;  // src: GUESS (medium) (return flag)
  if (ref) {
    _InterlockedIncrement((volatile long*)&ref->_refCount);
    TESObjectREFR* target = 0;  // src: GUESS (medium) (ref chosen for the vtable path)
    if (ref->formType == 0x3e)  // formType byte at 0x1A
      target = ref;
    if (!target && ref->parentCell) {
      NiAVObject* obj3D = ref->Get3D2();  // src: GUESS (medium) (3D object of the ref)
      bool b = TESObjectREFR_IsHavokStillActive((char*)obj3D);
      result = b;
      if (!b)
        reinterpret_cast<void (*)(long long, long long*, int)>(TESObjectCELL_AttachReference3D)(
            (long long)ref->parentCell, (long long*)ref, 0);
    }
  }
  return result;
}

// sub_1402e5a60  name: TESObjectREFR::HasQuestObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e5a60: checks a1->+0x40 object's type byte (0x1c/0x2b) and validates via two callees
char TESObjectREFR::HasQuestObject() {
    SKD_FN(1402e5a60);
  TESBoundObject* object = this->data.objectReference;  // src: GUESS (medium)
  if (!object)
    return 0;
  unsigned char formType = object->formType;  // src: GUESS (high)
  s64 typeOffset;  // src: GUESS (low)
  if (formType == 0x1c) {
    typeOffset = 0x30;
  } else {
    if (formType != 0x2b)
      return 0;
    typeOffset = 0x88;
  }
  if ((char*)object + typeOffset) {
    InventoryChanges* questObj = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (low)
    if (questObj) {
      if (questObj->HasQuestItem())
        return 1;
    }
  }
  return 0;
}

// sub_1402e66e0  name: TESObjectREFR::IsDragonCrashMarker  // src: LE_MAP (?IsDragonCrashMarker@TESObjectREFR@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e66e0: return (self->+0x40 == sub_140154440(0x1e)).
unsigned char TESObjectREFR::IsDragonCrashMarker() {
    SKD_FN(1402e66e0);
    TESBoundObject* refObj = this->data.objectReference;  // src: GUESS (medium) reference stored at +0x40
    TESForm* marker = BGSDefaultObjectManager_GetDefaultObject(0x1e);  // src: GUESS (low) form looked up by fixed id 0x1e
    return (void*)refObj == marker;
}

// sub_1402e6870  name: TESObjectREFR::RemoveQuestAlias  // src: LE_MAP (order: between 1402e6780 and 1402e6ab0, callees or strings agree)
// Updates extra-data on a1 and propagates it to the matching reference in the parent cell.
void TESObjectREFR::RemoveQuestAlias(BGSBaseAlias* alias /* src: GUESS (medium) */) {
    SKD_FN(1402e6870);
    unsigned lookupHandle1;  // src: GUESS (low)
    unsigned lookupHandle2;  // src: GUESS (low)
    unsigned targetHandle;   // src: GUESS (medium)

    ExtraDataList_RemoveAliasFromExtraInstanceArray((char*)&this->extraList, (long long)alias);
    unsigned* refHandle = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)&this->extraList, &lookupHandle1); // src: GUESS (medium)

    RefGuard refGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandle, (long long*)&refGuard.p);
    Opaque_1402e6870_refObj* refObj = (Opaque_1402e6870_refObj*)refGuard.p; // src: GUESS (medium)
    if (refObj) {
        InventoryChanges* listHolder = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)refObj); // src: GUESS (low)
        if (listHolder) {
            InventoryEntryData* listContainer = (InventoryEntryData*)listHolder->GetObjectInList((TESBoundObject*)(*(long long*)&this->data.objectReference), 1, 0); // src: GUESS (low)
            if (listContainer) {
                clib::BSSimpleList<ExtraDataList*>* node = listContainer->extraLists; // src: GUESS (low)
                while (node) {
                    char* nextNode = (char*)node->next; // src: GUESS (low)
                    if (!nextNode && !node->item)
                        break;
                    Opaque_1402e6870_item* item = (Opaque_1402e6870_item*)node->item; // src: GUESS (medium)
                    node = (clib::BSSimpleList<ExtraDataList*>*)nextNode;
                    unsigned cmpVal;  // src: GUESS (medium)
                    if ((this->_refCount & 0x3FF) != 0) {
                        CreateRefHandle(&targetHandle, this);
                        cmpVal = targetHandle;
                    } else {
                        cmpVal = BSUntypedPointerHandle_16_10_hNull;
                        targetHandle = cmpVal;
                    }
                    unsigned* itemHandle = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)item, &lookupHandle2); // src: GUESS (medium)
                    if (*itemHandle == cmpVal) {
                        ExtraDataList_RemoveAliasFromExtraInstanceArray((char*)item, (long long)alias);
                        // flags bit 17 gates the cell-side update
                        if (((alias->flags >> 17) & 1) != 0) {
                            if (sub_1402fb870(alias)) {
                                long long questRaw = (long long)alias->owningQuest; // src: GUESS (medium)
                                long long secondHandle = sub_1402fb870(alias); // src: GUESS (medium)
                                ExtraDataList_ClearMatchingTextData((char*)item, secondHandle, questRaw);
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
}

// sub_1402e6e50  name: TESObjectREFR::GetExclusiveBranch  // src: COMMONLIB (vtable slot 0x4d: virtual BGSDialogueBranch* GetExclusiveBranch() const)
// sub_1402e6e50 -- r = sub_1401692e0(p + 0x70); return r ? r->+0x20 (qword) : 0.
unsigned long long TESObjectREFR::GetExclusiveBranch() {
    SKD_FN(1402e6e50);
    // extraList sits at 0x70; the lookup result holds the branch at +0x20
    Struct_1402e6e50* exclusiveBranchExtra = (Struct_1402e6e50*)ExtraDataList_GetExtraDataByType(&this->extraList);  // src: GUESS (medium)
    if (exclusiveBranchExtra)
        return exclusiveBranchExtra->unk20;  // branch pointer stored in the extra
    return 0;
}

// sub_1402e6e80  name: TESObjectREFR::SetExclusiveBranch  // src: COMMONLIB (vtable slot 0x4e: virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch))
// sub_1402e6e80 -- r = sub_1401692e0(p + 0x70); if (r) r->+0x20 = v (qword).
char* TESObjectREFR::SetExclusiveBranch(BGSDialogueBranch* branch /* src: COMMONLIB (vtable slot 0x4e parameter a_branch) */) {
    SKD_FN(1402e6e80);
    Struct_1402e6e50* extraData = (Struct_1402e6e50*)ExtraDataList_GetExtraDataByType(&this->extraList);  // src: GUESS (medium) result of GetExtraDataByType on the extra list at 0x70 [retyped extraData -> Struct_1402e6e50: GUESS (confidence: low), read off the code]
    if (extraData)  // only store the branch when the extra entry was found
        extraData->unk20 = (unsigned long long)branch;
    return (char*)extraData;  // src: GUESS (low)
}

// sub_1402e6eb0  name: TESObjectREFR::StopCurrentDialogue  // src: COMMONLIB (vtable slot 0x4f: virtual void StopCurrentDialogue())
// sub_1402e6eb0 -- r = sub_1401692e0(p1 + 0x70); if (r && sub_140cc9730(r + 0x28)): release sub-object via
// sub_140cc96e0/sub_140cc96a0 as needed, reset with sub_140cc9dd0, copy three globals into it, set r->+0x18 = 1.
void TESObjectREFR::StopCurrentDialogue() {
    SKD_FN(1402e6eb0);
    // the lookup takes the extraList block (+0x70) and returns the owner of a BSSoundHandle at +0x28
    Struct_1402e6e50* soundOwner = (Struct_1402e6e50*)ExtraDataList_GetExtraDataByType(&this->extraList);  // src: GUESS (medium)
    if (soundOwner && BSSoundHandle_IsValid((int*)&soundOwner->soundId)) {
        if (BSSoundHandle_IsPlaying(&soundOwner->soundId))
            BSSoundHandle_Stop(&soundOwner->soundId);
        BSSoundHandle_NonForwardingRelease(&soundOwner->soundId);
        soundOwner->soundId = *(unsigned int*)BSSoundHandle_NullHandle;
        soundOwner->assumeSuccess = *(unsigned char*)g_PlayerCharacter_flag_3;
        soundOwner->soundState = *(unsigned int*)g_PlayerCharacter_int;
        soundOwner->isVoicePaused = 1;
    }
}

// sub_1402e6f30  name: TESObjectREFR::GetScale  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e6f30 -- float getter: (float)u16@+0x98 * 0.01f; if the object at +0x40 has type byte 0x2b
// (+0x1a) multiply by sub_1403c65c0(obj) (float).
float TESObjectREFR::GetScale() {
    SKD_FN(1402e6f30);
  float scale = (float)this->refScale * 0.01f; // src: GUESS (medium)
  TESBoundObject* refObj = this->data.objectReference; // src: GUESS (medium)
  if (refObj && refObj->formType == 0x2b) scale *= TESNPC_GetScaledHeight(refObj);  // src: GUESS (low)
  return scale;  // src: GUESS (low)
}

// sub_1402e71a0  name: TESObjectREFR::GetStartingAngle  // src: COMMONLIB (vtable slot 0x52: virtual NiPoint3 GetStartingAngle() const)
// sub_1402e71a0 -- sub_140170500(p + 0x70, a, p); return a.
void* TESObjectREFR::GetStartingAngle(void* outAngle /* src: GUESS (medium) */) {
    SKD_FN(1402e71a0);
    // extraList (0x70) is passed to the helper along with this as the owner
    ExtraDataList_GetStartingAngle(&this->extraList, outAngle, this);  // src: GUESS (low)
    return outAngle;  // src: GUESS (low)
}

// sub_1402e71d0  name: TESObjectREFR::GetStartingLocation  // src: COMMONLIB (vtable slot 0x53: virtual NiPoint3 GetStartingLocation() const)
// Forwards to the starting-position helper (sub_140170570), using the ref's extra data as the first argument.
void* TESObjectREFR::GetStartingLocation(void* outLocation /* src: GUESS (medium) */) {
    SKD_FN(1402e71d0);
    // extraList sits at +0x70; the callee receives the ref itself as owner
    ExtraDataList_GetStartingLocation(&this->extraList, outLocation, this);  // src: GUESS (low)
    return outLocation;  // src: GUESS (low)
}

// sub_1402e77d0  name: TESObjectREFR::UpdateRefLight  // src: COMMONLIB (vtable slot 0x55: virtual void UpdateRefLight())
// sub_1402e77d0: vtbl+0x380 lookup, type check vs DAT_143230530, then conditional sub_140274bc0 dispatch
__int64 TESObjectREFR::UpdateRefLight() {
    SKD_FN(1402e77d0);
    Struct_1402e77d0_ret* ret;  // src: GUESS (low)  holds the 3D node, then the check result, then the light data
    ret = (Struct_1402e77d0_ret*)this->Get3D2();
    if (ret) {
        ret = (Struct_1402e77d0_ret*)appMain->IsRoomVisible((char*)ret->parent);  // src: GUESS (low)
        if ((char)(__int64)ret) {
            ExtraDataList_GetLight((BaseExtraList*)&this->extraList);
            TESBoundObject* light = this->data.objectReference;  // src: GUESS (high)
            // Only dispatch when the attached reference is a light (form type 0x1f)
            if (light->formType != 0x1f)      // FormType::Light
                light = 0;
            ret = (Struct_1402e77d0_ret*)ExtraDataList_GetSpellEffectLight(&this->extraList);  // src: GUESS (low)
            if (ret) {
                if (light) {
                    return sub_140274bc0((char*)light, (char*)ret, (char*)this);  // src: GUESS (low)
                }
            }
        }
    }
    return (__int64)ret;  // src: GUESS (low)
}

// sub_1402e7cc0  name: TESObjectREFR::RemoveItem  // src: COMMONLIB (vtable slot 0x56: virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0))
// sub_1402e7cc0: resolves a target object from a1 via a virtual-dispatch chain, writes the result dword to a2, and conditionally runs follow-up calls.
unsigned int* TESObjectREFR::RemoveItem(unsigned int* outHandle /* src: GUESS (medium) */, TESForm* item /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int reason /* src: GUESS (low) */, long long extraList /* src: GUESS (low) */, long long moveToRef /* src: GUESS (low) */, long long dropLoc /* src: GUESS (low) */, long long rotate /* src: GUESS (low) */) {
    SKD_FN(1402e7cc0);
  unsigned int handleTmp;  // src: GUESS (low)
  *outHandle = (BSUntypedPointerHandle_16_10_hNull);
  if (item) {
    Struct_1402e7cc0_boundObj* boundObj = (Struct_1402e7cc0_boundObj*)*(long long*)&this->data.objectReference;  // src: GUESS (medium)
    if (boundObj) {
      s64 offset;  // src: GUESS (low)
      unsigned char formTypeId = boundObj->formTypeId;  // src: GUESS (medium)
      if (formTypeId == 0x1c) {
        offset = 0x30;
      } else {
        if (formTypeId != 0x2b)
          return outHandle;  // src: GUESS (low)
        offset = 0x88;
      }
      if (offset + (long long)boundObj) {
        InventoryChanges* invChanges = (InventoryChanges*)(((long long (*)(char*))TESObjectREFR_GetInventoryChanges)((char*)this));  // src: GUESS (medium)
        if (invChanges) {
          long long extraListCopy = extraList;  // src: GUESS (low)
          unsigned int* removeResult = invChanges->RemoveItem(&handleTmp, (char*)this, (char*)item, count, reason, (char*)extraList, (char*)moveToRef, (Opaque_14022da70_dropLoc*)dropLoc, (Opaque_14022da70_rotate*)rotate);  // src: GUESS (medium)
          Actor* actorObj = 0;  // src: GUESS (medium)
          if (this->formType == FormType::kActorCharacter)
            actorObj = (Actor*)this;
          *outHandle = *removeResult;
          if (actorObj) {
            Actor* actor = actorObj;  // src: GUESS (medium)
            if (actorObj->currentProcess) {
              if (!((unsigned char (*)(void*, int))(*(Actor_vtbl**)actor)->IsDead)(actor, 0)
                  && (long long)this != TESObjectREFR_pPlayerRefr) {
                actorObj->currentProcess->RemoveQueuedItem((TESBoundObject*)item, (void*)extraListCopy);
                if (item->formType == FormType::kWeapon
                    && !((unsigned char (*)(void*))(*(Actor_vtbl**)actor)->IsInCombat)(actor)) {
                  InventoryEntryData* equipEntry = (InventoryEntryData*)(Actor_GetBestWeapon(actorObj, 5));  // src: GUESS (low)
                  if (equipEntry) {
                    if (!equipEntry->HasMatchingExtraList()) {
                      long long* extraNode = (long long*)equipEntry->extraLists;  // src: GUESS (low)
                      BaseExtraList* extraValue = (BaseExtraList*)(extraNode ? *extraNode : 0);  // src: GUESS (low)
                      ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, (long long)actorObj, *(long long*)equipEntry, extraValue, 1, 0, ((Struct_1402e7cc0_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0, 0, 1, 1);
                    }
                  }
                }
              }
            }
          }
          SendUIMessage_SendInventoryUpdateMessage(this, item);
        }
      }
    }
  }
  return outHandle;  // src: GUESS (low)
}

// sub_1402e8260  name: TESObjectREFR::AddWornItem  // src: COMMONLIB (vtable slot 0x57: virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5))
// sub_1402e8260: dispatch on object type byte at +0x1a of this->+0x40; calls sub_14022b2e0 then sub_140231280.
char TESObjectREFR::AddWornItem(TESBoundObject* item /* src: GUESS (high) */, int count /* src: GUESS (medium) */, void* extraList /* src: GUESS (low) */) {
    SKD_FN(1402e8260);
    Struct_1402e8260_baseObj* baseObj = (Struct_1402e8260_baseObj*)*(long long*)&this->data.objectReference;  // src: GUESS (medium) (object reached through data at +0x40)
    if (!baseObj)
        return 0;
    unsigned char typeByte = baseObj->typeByte;  // src: GUESS (medium) (form type byte)
    s64 offset;  // src: GUESS (low)
    if (typeByte == 0x1c) {
        offset = 0x30;
    } else {
        if (typeByte != 0x2b)
            return 0;
        offset = 0x88;
    }
    if ((long long)baseObj + offset) {
        InventoryChanges* holder = this->MakeInventoryChanges();  // src: GUESS (medium) (MakeInventoryChanges)
        // InventoryChanges::RemoveItem (known name, comment only)
        InventoryChanges_AddWorn((void**)holder, (long long)item, count, this, extraList, false, false, false);
        return 1;
    }
    return 0;
}

// sub_1402e84b0  name: TESObjectREFR::GetInventoryItemAt  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e84b0: resolve object sub-record via a1+0x40 and forward to sub_140238940.
long long* TESObjectREFR::GetInventoryItemAt(unsigned int index /* src: GUESS (medium) */, char useCachedList /* src: GUESS (low) */) {
    SKD_FN(1402e84b0);
    TESBoundObject* objectRef = this->data.objectReference;  // src: GUESS (low)
    if (!objectRef)
        return 0;
    u64 subRecordOff;  // src: GUESS (low) -- sub-record offset chosen by form type
    if (objectRef->formType == 0x1c) {
        subRecordOff = 0x30;
    } else {
        if (objectRef->formType != 0x2b)
            return 0;
        subRecordOff = 0x88;
    }
    if ((char*)objectRef + subRecordOff == 0)
        return 0;
    InventoryChanges* inventory;  // src: GUESS (low) -- container list handed to GetInventoryItemAt
    if (useCachedList)
        inventory = (InventoryChanges*)*(char**)(((char*)g_pTESDataHandler) + 0xdb8);
    else
        inventory = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);
    if (inventory)
        return inventory->GetInventoryItemAt(index);
    return 0;
}

// sub_1402e8690  name: TESObjectREFR::GetWeightInContainer  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e8690: returns min of a1->+0x40 chain's float value (via sub_14023b710/sub_1401e0a80) and sub_140685f70(self if type 0x3e)
float TESObjectREFR::GetWeightInContainer() {
    SKD_FN(1402e8690);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium)
    float weight = 0.0f;  // src: GUESS (medium)
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium)
    if (!baseObj) goto L16;
    {
        unsigned char c = baseObj->formType;
        size_t off;
        if (c == 0x1c) off = 0x30;
        else if (c == 0x2b) off = 0x88;
        else goto L16;
        if (!((char*)baseObj + off)) goto L16;
    }
    {
        InventoryChanges* invWeight = (InventoryChanges*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList);  // src: GUESS (low)
        if (invWeight) {
            weight = invWeight->GetInventoryWeight();
        } else {
            TESBoundObject* q = this->data.objectReference;
            TESContainer* container = 0;  // src: GUESS (low)
            if (q) {
                unsigned char d = q->formType;
                if (d == 0x1c) container = (TESContainer*)((Struct_1402e8690_q*)q)->containerForm;
                else if (d == 0x2b) container = (TESContainer*)((Struct_1402e8690_q*)q)->npcContainer;
            }
            weight = TESContainer_GetContainerWeight((char*)container);
        }
    }
L16:
    if ((char*)this == g_pPlayer) return weight;
    if (this->formType == FormType::kActorCharacter) actorRef = this;
    if (!actorRef) return weight;
    {
        float actorWeight = Actor_GetMaxCarryWeight(actorRef);  // src: GUESS (medium)
        return (actorWeight < weight) ? actorWeight : weight;
    }
}

// sub_1402e8760  name: TESObjectREFR::AddAliasContainerToInventory  // src: FO4_PDB (?AddAliasContainerToInventory@TESObjectREFR@@QEAAXPEAVTESContainer@@PEAVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1402e8760: resolve object via sub_14022b2e0; if non-null, forward to sub_14022d340
void TESObjectREFR::AddAliasContainerToInventory(TESContainer* container /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (low) */, int aliasId /* src: GUESS (low) */) {
    SKD_FN(1402e8760);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    InventoryChanges* changes = self->MakeInventoryChanges();  // src: GUESS (medium) MakeInventoryChanges result
    if (changes)
        changes->AddContainerItems(container, quest, aliasId);
}

// sub_1402e88f0  name: TESObjectREFR::GetInventoryItem  // src: LE_MAP (?GetInventoryItem@TESObjectREFR@@QAEPAVItemChange@@PAVTESBoundObject@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.7)
// sub_1402e88f0 -- look up the extra record in the sub-object at +0x70; if present forward (rec, a, b) to sub_14023cb30.
long long TESObjectREFR::GetInventoryItem(TESBoundObject* extraArg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1402e88f0);
  InventoryChanges* extra = (InventoryChanges*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList);  // src: GUESS (medium)
  if (extra) return (long long)extra->GetInventoryItem(extraArg, flags);
  return (long long)extra;
}

// sub_1402e8940  name: TESObjectREFR::AddObjectToContainer  // src: COMMONLIB (vtable slot 0x5a: virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr))
// sub_1402e8940 -- re-link a reference to its parent link/handle (a3) and forward the call.
// If a3: (when sub_140164570(a3) == sub_140300440((TESObjectREFR*)this) drop it via sub_14016e800), resolve a3's handle
// (sub_140164c80 -> sub_14017ed00) into a live object `o`; collect the ids of its dependants
// (sub_14077e770(DAT_14219e570, o->+0x14, this, &arr) into a scrap array of u32 handles), re-point each one
// (sub_14018ff80 -> sub_14067f510(x, sub_14067f580(x) ? this : 0)), then store the owner key (this's +0x28
// handle or DAT_14219e55c) into o+0x70 via sub_140161750, free the array and release `o`.
// Finally, when this->+0x40 is of kind 0x1c / '+', forward (a2,a3,a4,a5) to sub_14022c310(sub_14022b2e0(this), ...).
void TESObjectREFR::AddObjectToContainer(TESBoundObject* object /* src: GUESS (high) */, ExtraDataList* extraList, int count /* src: GUESS (medium) */, TESObjectREFR* fromRefr) {
    SKD_FN(1402e8940);
  if (extraList) {
    if (ExtraDataList_GetOwner((TESObjectREFR*)extraList)) {
      long long ownerKey = (long long)ExtraDataList_GetOwner((TESObjectREFR*)extraList);  // src: GUESS (low)
      if (ownerKey == (long long)this->GetOwner())
        ExtraDataList_RemoveOwnership(extraList);
    }
    int tmp;
    int* handle = (int*)ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)extraList, (unsigned*)&tmp);  // src: GUESS (medium)
    Struct_1402e8940_liveObj* liveObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, (long long*)&liveObj);
    Struct_1402e8940_target* target = (Struct_1402e8940_target*)liveObj;  // src: GUESS (medium)
    if (liveObj) {
      unsigned targetFormID = target->targetFormID;  // src: GUESS (medium)
      Arr dependants;  // src: GUESS (medium)
      dependants.alloc = 0;
      dependants.data = nullptr;
      dependants.cap = 0;
      BSTArrayBase_ctor((char*)&dependants.size.v);
      ProcessLists_GetActorTargetinganObject(ProcessLists_pInstance, targetFormID, this, &dependants);
      if (dependants.size.v) {
        u64 byteOff = 0;  // src: GUESS (low)
        u64 remaining = dependants.size.v;  // src: GUESS (low)
        do {
          long long depHandle = 0;  // src: GUESS (medium)
          BSPointerHandleManagerInterface_GetSmartPointer_8ff80(dependants.data + byteOff, &depHandle);
          Actor* depRef = (Actor*)depHandle;  // src: GUESS (low)
          char scratch[8];  // src: GUESS (low)
          TESObjectREFR* newOwner = (TESObjectREFR*)((depRef && *Actor_GetCurrentPackageTarget(depRef, scratch)) ? (void*)this : nullptr);  // src: GUESS (medium)
          Actor_SetCurrentTarget(depRef, newOwner);
          RelRef_1402e8940((char*)depRef);
          byteOff += 4;
          --remaining;
        } while (remaining);
        target = (Struct_1402e8940_target*)liveObj;
      }
      unsigned key;
      if (!this || (this->_refCount & 0x3ff) != 0)
        CreateRefHandle(&key, this);
      else
        key = BSUntypedPointerHandle_16_10_hNull;
      ExtraDataList_SetReferenceHandle(&target->extraList, &key);
      if (dependants.data) {
        BSScrapArrayAllocator_Deallocate(&dependants);
        dependants.size.v = 0;
      }
    }
    RelRef_1402e8940((char*)target);
  }
  char* link = (char*)this->data.objectReference;  // src: GUESS (low)
  if (link) {
    s64 childOff;  // src: GUESS (medium)
    char kindByte = link[0x1a];  // src: GUESS (medium)
    if (kindByte == 0x1c) {
      childOff = 0x30;
    } else {
      if (kindByte != 0x2b)
        return (void)((long long)link);
      childOff = 0x88;
    }
    link += childOff;
    if (link) {
      InventoryChanges* invChanges = this->MakeInventoryChanges();  // src: GUESS (medium)
      return (void)(InventoryChanges_AddItem_2c310(invChanges, object, extraList, count, (long long)fromRefr));
    }
  }
  return (void)((long long)link);
}

// sub_1402e8b90  name: TESObjectREFR::GetLookingAtLocation  // src: COMMONLIB (vtable slot 0x5b: virtual NiPoint3 GetLookingAtLocation() const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e8b90: returns out-vector = midpoint of two vfunc (+0x3a0/+0x398) results + a1 offset, or copies a1 vector at +0xe4.
float* TESObjectREFR::GetLookingAtLocation(float* outLocation /* src: GUESS (medium) */) {
    SKD_FN(1402e8b90);
  NiAVObject* node;
  NiAVObject* modelNode;
  float* boundMax;
  float* boundMin;
  char maxBuffer[12];
  char minBuffer[28];
  if (!this->Get3D2()
    || (node = this->Get3D2(),
        NiPoint3_ZERO == node->worldBound.center.x
        && g_HighProcessData_ctor_float == node->worldBound.center.y
        && g_HighProcessData_ctor_float_2 == node->worldBound.center.z)) {
    boundMax = (float*)this->GetBoundMax(maxBuffer);
    boundMin = this->GetBoundMin((float*)minBuffer);
    float z = (float)((boundMax[2] + boundMin[2]) * 0.5f) + this->data.location.z;
    outLocation[0] = (float)((boundMax[0] + boundMin[0]) * 0.5f) + this->data.location.x;
    float y = (boundMax[1] + boundMin[1]) * 0.5f;
    outLocation[2] = z;
    outLocation[1] = y + this->data.location.y;
    return outLocation;
  } else {
    modelNode = this->Get3D2();
    unsigned* o = (unsigned*)outLocation;
    unsigned* s = (unsigned*)modelNode;
    o[0] = s[0x39];
    o[2] = s[0x3B];
    o[1] = s[0x3A];
    return outLocation;
  }
}

// sub_1402e8cc0  name: TESObjectREFR::GetMagicCaster  // src: COMMONLIB (vtable slot 0x5c: virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source))
// sub_1402e8cc0: lock self+0x88, look up slot id 0x31 at self+0x70; on miss allocate/init 0x68-byte object, store it, call vfunc+0x50; return payload+0x10 or null.
void* TESObjectREFR::GetMagicCaster() {
    SKD_FN(1402e8cc0);
    // this+0x88 is the lock guarding the caster table at this+0x70
    char* lockAddr = (char*)&this->extraList._lock;  // src: GUESS (high)
    BSReadWriteLock_LockForWrite(lockAddr);
    UnlockGuard guard{lockAddr};  // src: GUESS (low)
    char* readLock = (char*)&this->extraList._lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((unsigned*)readLock);
    Struct_1405d8d90* caster = (Struct_1405d8d90*)((BaseExtraList*)&this->extraList)->GetComponentByTypeId(0x31);  // src: GUESS (medium) [retyped caster -> Struct_1405d8d90: GUESS (confidence: low), read off the code]
    if (readLock)
        BSReadWriteLock_UnlockForRead((long long)readLock);
    if (!caster) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_1405d8d90* newObj = (Struct_1405d8d90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
        if (newObj)
            caster = (Struct_1405d8d90*)NonActorMagicCaster_ctor_d8d90(newObj, (char*)this);
        else
            caster = 0;
        ((ExtraDataList*)&this->extraList)->Add((BSExtraData*)caster);
        this->AddChange(0x80000000u);
    }
    char* payload = caster ? (char*)&caster->unk10 : 0;  // src: GUESS (medium)
    return payload;  // src: GUESS (low)
}

// sub_1402e8dd0  name: TESObjectREFR::GetMagicTarget  // src: COMMONLIB (vtable slot 0x5d: virtual MagicTarget* GetMagicTarget())
// sub_1402e8dd0: cast a1->+0x40 to TESMagicTargetForm, lock a1+0x88, find or create magic target at a1+0x70; returns target+0x10
void* TESObjectREFR::GetMagicTarget() {
    SKD_FN(1402e8dd0);
    Struct_1402e8dd0_magicTarget* magicTarget = nullptr;  // src: GUESS (medium) (returned target object at +0x10)
    if (RTDynamicCast_a97da(this->data.objectReference, 0, TESForm_TypeDescriptor, TESMagicTargetForm_TypeDescriptor, 0)) {
        LockGuard_1402e8dd0 g((char*)&this->extraList._lock);  // src: GUESS (low) (scope guard over the magic target lookup)
        magicTarget = (Struct_1402e8dd0_magicTarget*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)(&this->extraList), 0x32);
        if (!magicTarget) {
            // Lazily initialise the allocator's once-flag before the first allocation.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1402e8dd0_allocated* allocated = (Struct_1402e8dd0_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium) (new magic target object)
            magicTarget = (Struct_1402e8dd0_magicTarget*)allocated;
            if (allocated) {
                allocated->next = 0;
                allocated->unk18 = 0;
                allocated->unk20 = 0;
                allocated->vtbl = NonActorMagicTarget_vftable;
                allocated->nonActorMagicTargetVtbl = NonActorMagicTarget_vftable_MagicTarget;
                allocated->targetObject = (char*)this;
                allocated->activeEffects = 0;
                allocated->unk38 = 0;
            } else {
                magicTarget = nullptr;
            }
            ((ExtraDataList*)&this->extraList)->Add((BSExtraData*)magicTarget);
            this->AddChange(0x80000000u);
        }
    }
    return magicTarget ? (char*)&magicTarget->magicTarget : nullptr;
}

// sub_1402e8f80  name: TESObjectREFR::ClampToGround  // src: COMMONLIB (vtable slot 0x64: virtual bool ClampToGround())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e8f80: if this->+0x60 non-null and sub_1402bec10 succeeds on pos vec, set vec.z from out and call sub_1402f0ef0(this, vec); returns true.
char TESObjectREFR::ClampToGround() {
    SKD_FN(1402e8f80);
    Obj* ref = (Obj*)this;
    TESObjectREFR* self = (TESObjectREFR*)ref;  // src: GUESS (high) (same object, pointer cast only)
    TESObjectCELL* cell = self->parentCell;  // src: GUESS (low)
    if (!cell)
        return 0;
    float pos[3];  // src: GUESS (medium) (world position copied from +0x54..+0x5c)
    float fheight /* name src: FO4_PDB */;    // name was: outZ (GUESS medium) (ground height returned by sub_1402bec10)
    pos[0] = self->data.location.x;
    pos[1] = self->data.location.y;
    pos[2] = self->data.location.z;
    if (!cell->GetLandHeight(pos, (unsigned*)&fheight))  // src: GUESS (low)
        return 0;
    pos[2] = fheight;
    TESObjectREFR_SetLocationOnReference((TESObjectREFR*)ref, pos);
    return 1;
}

// sub_1402e9340  name: TESObjectREFR::DetachHavok  // src: COMMONLIB (vtable slot 0x65: virtual bool DetachHavok(NiAVObject* a_obj3D))
// Conditional state-transition on a volatile-int-headed object: vcall dispatch, TLS tag save/restore, refcount release.
unsigned int TESObjectREFR::DetachHavok() {
    SKD_FN(1402e9340);
    volatile TESObjectREFR* refr /* src: GUESS (medium) */ = this;
    TESObjectREFR* self = (TESObjectREFR*)refr;
    unsigned char result = 0;  // src: GUESS (medium) return value, set to 1 when rbx was detached
    char inWater;  // src: GUESS (low) flag from the water / state checks
    TESBoundObject* baseForm = self->data.objectReference;  // src: GUESS (medium) base object, type byte at +0x1A
    if ((((unsigned char)((char)baseForm->formType - 0x22)) & 0xFD) == 0 &&
        (self->IsWater() ||
         ((baseForm = self->data.objectReference) != 0 &&
          ((((unsigned char)((char)baseForm->formType - 0x22)) & 0xFD) == 0) &&
          ((TESForm*)baseForm)->QHasCurrents()))) {
        inWater = 1;
    } else {
        inWater = 0;
        LOADED_REF_DATA* loaded = self->loadedData;  // src: GUESS (medium) loaded-data block, flag byte at +0x28
        if (!loaded || !(*(char*)&loaded->flags & 1)) return (unsigned char)(result);
    }
    TES_LockHavokUpdateMT(g_tes, 1);
    NiAVObject* root3D = self->Get3D2();  // src: GUESS (medium) 3D root passed on to havok calls
    if (inWater) {
        TESObjectREFR_DetachWaterfallHavok(self);
        LOADED_REF_DATA* loadedAgain = self->loadedData;  // src: GUESS (medium) re-read after sub_1402e9130
        if (!loadedAgain || !(*(char*)&loadedAgain->flags & 1)) {
            bhkWorld_RemoveObjects(root3D, 1, 0);
        }
    }
    LOADED_REF_DATA* loadedNow = self->loadedData;  // src: GUESS (medium) loaded-data block
    if (loadedNow && (*(char*)&loadedNow->flags & 1)) {
        long long* found = ((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)(&self->extraList), 0xB4);  // src: GUESS (low)
        if (found) ExtraDataList_RemoveExtra((ExtraDataList*)&self->extraList, (ExtraPersistentCell*)found, 1);
        if (root3D) {
            self->ReleaseTriggers();
            bhkWorld_RemoveObjects(root3D, 1, 0);
            result = 1;
        }
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        char* tlsBlock = (char*)tls[g_tls_index];  // src: GUESS (low) per-thread block
        int* tagSlot = (int*)(tlsBlock + 0x768);  // src: GUESS (low) thread tag slot
        int savedTag = *tagSlot;  // src: GUESS (medium) saved tag restored below
        *tagSlot = 0x34;
        LOADED_REF_DATA* loadedRelease = self->loadedData;  // src: GUESS (low)
        if (loadedRelease) {
            NiRefObject* refHeld = (NiRefObject*)loadedRelease->triggerPhantom;  // src: GUESS (medium) refcounted object
            if (refHeld) {
                loadedRelease->triggerPhantom = 0;
                if (_InterlockedExchangeAdd((volatile long*)&refHeld->_refCount, -1) == 1) {
                    refHeld->DeleteThis();
                }
            }
        }
        *tagSlot = savedTag;
        TESBoundObject* baseForm2 = self->data.objectReference;  // src: GUESS (medium) base object
        if (baseForm2 && self->parentCell && (char)baseForm2->formType == 0x10) {
            volatile Struct_1402e9340_holder* holder = (Struct_1402e9340_holder*)refr;  // src: GUESS (medium) local ref whose address is taken
            _InterlockedIncrement((volatile long*)&self->_refCount);
            bhkWorld* world = ((TESObjectCELL*)*(long long*)&self->parentCell)->GetbhkWorld();  // src: GUESS (medium) cell's bhkWorld
            BGSAcousticSpaceListener* listener = world->acousticSpaceListener;  // src: GUESS (low) listener object
            BGSAcousticSpaceListener_QueueRemoval(listener, (long long*)&holder);
            listener->DequeueRemoval((void**)&holder, 1);
            if (holder) {
                char* holderObj = (char*)&holder->handleRef;  // src: GUESS (low) embedded object
                int remaining = _InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) - 1;  // src: GUESS (low)
                if ((remaining & 0x3FF) == 0) {
                    ((void (*)(void*))(*(TESObjectREFR_vtbl**)holderObj)->InitializeDataComponent)(holderObj);
                }
            }
        }
        LOADED_REF_DATA* loadedClear = self->loadedData;  // src: GUESS (low)
        if (loadedClear) {
            loadedClear->flags &= 0xFFFE;
        }
    }
    if (self->IsWater()) {
        ((BaseExtraList*)&self->extraList)->SetRef(0);
        ((BaseExtraList*)&self->extraList)->SetWaterData(0);
    }
    TES_LockHavokUpdateMT(g_tes, 0);
    return (unsigned char)(result);
}

// sub_1402e9590  name: TESObjectREFR::InitHavok  // src: COMMONLIB (vtable slot 0x66: virtual void InitHavok())
// sub_1402e9590 -- per-reference "update physics/collision attachment" dispatcher.
// Bails unless (!sub_140290e50((TESObjectREFR*)this) || sub_140291110((TESObjectREFR*)this)) and this->+0x60 (when set) has kind byte 6/7. Resolves the
// 3D/collision object `o` = vfunc[0x380](), holds the world lock (sub_1401a1830(DAT_1432303b8,1/0)), and -- unless the
// +0x68 block already carries bit0 -- dispatches the per-kind rebuild: vfunc[0x150]() -> sub_1402ebd20; owner ==
// DAT_1431df260 -> sub_1402ed130; kind 0x10 -> sub_1402ed6a0; kind 0x18 with sub_14016d850(this+0x70) -> sub_1402ec7b0;
// kind 0x22/0x23(+vfunc[0xe0]) -> sub_1402edbb0. Then re-resolves the controlling node (sub_1410520c0 / sub_140405a50
// / sub_1402be9b0 vfunc[0x138] compare), applies motion-type changes via sub_14104cb90 (types 5 / 1) and a gravity-sized
// impulse via sub_140404e40, or, when no node resolves and `o` is of kind DAT_1433d3cd8, detaches it through
// controller->vfunc[0x1a8]. Finally sets bit0 of the +0x68 block's flags word.
void TESObjectREFR::InitHavok() {
    SKD_FN(1402e9590);
  char res;  // src: GUESS (low)
  if (BGSLargeRefData::IsLargeRef(this)) {
    res = BGSLargeRefData_ShouldAttachLargeRef(this);
    if (!res)
      return;
  }
  TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
  if (cell) {
    res = cell->cellState - 6;
    if ((unsigned char)res > 1)
      return;
  }
  NiAVObject* obj3d = this->Get3D2();  // src: GUESS (high)
  NiAVObject* target = obj3d;  // src: GUESS (medium) [retyped target -> NiAVObject: GUESS (confidence: medium), read off the code]
  if (obj3d) {
    TES_LockHavokUpdateMT(g_tes, 1);
    LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium)
    if (!loaded || !(*(unsigned char*)&loaded->flags & 1)) {
      if (this->IsWater()) {
        this->InitHavokForPlaceableWater();
      } else {
        TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (medium)
        if ((void*)baseForm == pCollisionMarker) {
          this->InitHavokForCollisionObject();
        } else if (baseForm->formType == 0x10) {
          this->BuildAcousticSpaceRigidBody();
        } else if (((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetPrimitive() && this->data.objectReference->formType == 0x18) {
          this->InitHavokForPrimitiveTrigger();
        } else if (((this->data.objectReference->formType - 0x22) & 0xfd) == 0 &&
                   (this->IsWater() ||
                    ((baseForm = this->data.objectReference) != nullptr && (((char)baseForm->formType - 0x22) & 0xfd) == 0 &&
                     ((TESForm*)baseForm)->QHasCurrents()))) {
          this->InitHavokForWaterfall();
        }
      }
    }
    NiNode* node = obj3d->AsNode();  // src: GUESS (medium)
    bhkRefObject* shape = nullptr;  // src: GUESS (medium)
    TESObjectREFR* actorRef = nullptr;  // src: GUESS (medium)
    if ((char)this->formType == FormType::kActorCharacter)
      actorRef = this;
    if (!actorRef) {
      bhkRefObject* refObj = BSFadeNode_FindCollisionObjectInHierarchy(node, 1);  // src: GUESS (medium)
      if (refObj)
        target = (NiAVObject*)*(char**)&refObj->referencedObject;
    }
    if (target) {
      TESObjectCELL* cellPtr = this->parentCell;  // src: GUESS (medium)
      if (cellPtr) {
        bhkWorld* world = cellPtr->GetbhkWorld();  // src: GUESS (medium)
        bhkNiCollisionObject* colObj = target->GetCollisionObject();  // src: GUESS (medium)
        bhkWorldObject* body = (bhkWorldObject*)(colObj ? (char*)colObj->body : nullptr);  // src: GUESS (medium)
        if (world) {
          long long world1;  // src: GUESS (medium)
          if (!body ||
              ((world1 = (long long)world->GetWorld1()),
               (long long)((bhkSerializable*)body)->GetWorld1() != world1)) {
            world->InitHavok(target, obj3d);
            if (ExtraDataList_GetExtraFlag((ExtraDataList*)&this->extraList, 2)) {
              __m128 pos;  // src: GUESS (medium)
              if (colObj && (shape = (bhkRefObject*)bhkCollisionObject_func(colObj)) != nullptr) {
                Struct_1402e9590_t* t = (Struct_1402e9590_t*)shape->referencedObject;
                if (t)
                  pos = _mm_loadu_ps(&t->linearVelocity);
                else
                  pos = _mm_loadu_ps(kVec4_Zero_copy2);
              } else {
                pos = _mm_setzero_ps();
              }
              if (((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 2) != 0 || (this->formFlags & 0x200000) != 0) && shape &&
                      (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(pos, _mm_load_ps(kVec4_Zero_copy2)),
                                                               _mm_load_ps(kMask_AllA_copy2)),
                                                    _mm_load_ps(kVec4_0p001))) &
                       7) == 7 ||
                  ((this->data.objectReference->formType - 0x1d) & 0xfd) == 0 || (this->formFlags & 0x100) == 0) {
                bhkWorld::SetMotion(obj3d, 5, true, false, true);
              }
            }
            unsigned char kindByte = this->data.objectReference->formType;  // src: GUESS (medium)
            if ((unsigned char)(kindByte - 0x22) > 1u) {
              if (((kindByte - 0x1d) & 0xfd) != 0 && (this->formFlags & 0x100) != 0) {
                bhkWorld::SetMotion(obj3d, 1, true, true, true);
                if (colObj) {
                  bhkRefObject* shapeObj = (bhkRefObject*)bhkCollisionObject_func(colObj);  // src: GUESS (medium)
                  if (shapeObj) {
                    Struct_1402e9590_ref* ref = (Struct_1402e9590_ref*)*(char**)&shapeObj->referencedObject;  // src: GUESS (medium)
                    if (ref) {
                      int kind = ref->motionType;  // src: GUESS (medium)
                      if (IsDynamicMotionType(&kind)) {
                        float offs[3];  // src: GUESS (medium)
                        offs[0] = g_BSCubeMapCamera_SetFace_float_6 * -1.0f;
                        offs[2] = g_BSCubeMapCamera_SetFace_float_8 * -1.0f;
                        offs[1] = g_BSCubeMapCamera_SetFace_float_7 * -1.0f;
                        TESHavokUtilities_AddVelocity(obj3d, offs, 0);
                      }
                    }
                  }
                }
                if (((this->data.objectReference->formType - 0x1d) & 0xfd) != 0)
                  this->formFlags &= 0xfffffeffu;
              }
            } else {
              bhkWorld::SetMotion(obj3d, 5, true, false, true);
            }
          }
        }
      }
    } else {
      if (IsKind((char*)obj3d, BSTreeNode_ms_RTTI)) {
        TESObjectCELL* cellB = this->parentCell;  // src: GUESS (medium)
        if (cellB) {
          bhkWorld* worldB = cellB->GetbhkWorld();  // src: GUESS (medium)
          if (worldB)
            ((void (*)(void*, void*, int, int, int, char))(*(const bhkWorld_vtbl**)(worldB))->AddObjects)(worldB, obj3d, 0, 0, 0, 0);
        }
      }
    }
    TES_LockHavokUpdateMT(g_tes, 0);
  }
  LOADED_REF_DATA* loadedRet = this->loadedData;  // src: GUESS (medium)
  if (loadedRet)
    loadedRet->flags |= 1;
  return (void)((char)(long long)loadedRet);
}

// sub_1402e9ee0  name: TESObjectREFR::Load3D  // src: COMMONLIB (vtable slot 0x6a: virtual NiAVObject* Load3D(bool a_backgroundLoading))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e9ee0 -- (re)build a reference's 3D representation (a1 = ref, a2 = "publish through the TLS owner pair"). Returns the
// owner/root object (referenced during the call, dangling-safe pointer returned as retail does) or 0 when the ref is flagged
// 0x20 / 0x800. Resolves the owner (TLS pair 0x5f8/0x5f0 or this->0x68->0x68), creating it through the data object
// (vfunc[0x250]) or, when sub_14016d850(this+0x70) resolves, a fresh 0x158-byte node (sub_1414e5a20); publishes/attaches it, (src: GUESS (low))
// then (owner present) refreshes flags (+0x8000000 / +0x1000000 handling, model texture-swap cast + sub_1401ed800, 0x2b
// light data, sub_1402e5c00/sub_1402e5fe0 child pass, animation clock seed), copies position/rotation into the node
// (+0x6c.. / +0x48..), sets the shared-collision flags and applies kind specific tweaks before the final
// sub_1401eeb10((TESObjectREFR*)a1, owner) and reference drop.
NiAVObject* TESObjectREFR::Load3D(char publish /* src: GUESS (medium) */) {
    SKD_FN(1402e9ee0);
  unsigned flags = this->formFlags;  // src: GUESS (high) copy of formFlags
  if ((flags & 0x20) || (flags & 0x800))
    return nullptr;
  if (this->IsWater())
    TES_IncrementPlaceableWaterCount(g_tes);
  this->CreateLoadedData();
  TESObjectREFR* v4 = nullptr;
  char* owner = OwnerOf((char*)this);  // src: GUESS (medium) current owner/root
  Struct_1402e9ee0_node* node = (Struct_1402e9ee0_node*)owner;  // src: GUESS (medium) node being built
  BSFadeNode* nodeHeld = (BSFadeNode*)owner;  // src: GUESS (medium) node with an extra ref held
  if (owner)
    Inc(owner);
  if (!owner || ((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetPrimitive()) {
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium) base object of the ref
    if (baseObj) {
      if (!((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetPrimitive()) {
        char* created = (char*)this->data.objectReference->Clone3D_4A(this);  // src: GUESS (low)
        if (owner != created) {
          if (created)
            Inc(created);
          node = (Struct_1402e9ee0_node*)created;
          nodeHeld = (BSFadeNode*)created;
          if (owner) {
            RelOwner(owner);
            node = (Struct_1402e9ee0_node*)nodeHeld;
          }
        }
      } else {
        BSFadeNode* m = (BSFadeNode*)MemoryManager_Allocate_0b9f0(0x158);
        char* fresh = m ? (char*)m->Construct_1414e5a20() : nullptr;  // src: GUESS (low)
        if (owner != fresh) {
          if (fresh)
            Inc(fresh);
          nodeHeld = (BSFadeNode*)fresh;
          node = (Struct_1402e9ee0_node*)fresh;
          if (owner) {
            RelOwner(owner);
            node = (Struct_1402e9ee0_node*)nodeHeld;
          }
        }
        if (!bPrimitivesOn)
          BSShaderUtil_SetMaterialAlpha(node, 0.0f, 0);
        if ((void*)this->data.objectReference != pCollisionMarker && node)
          node->flags |= 1u;
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium) loaded data block
        if (loaded)
          loaded->flags |= 4;
      }
      // LABEL_40
      if (publish) {
        game8_tls5f8 = (char*)this;
        game8_tls5f0 = (char*)node;
        if (node) {
          Inc((char*)node);
          node = (Struct_1402e9ee0_node*)nodeHeld;
        }
      } else if (node) {
        TESObjectREFR_Set3DSimple(this, node);
      }
      char hasAddons = 0;
      if (node) {
        BSFadeNode* rootNode = (BSFadeNode*)((NiObject*)node)->AsNode();
        hasAddons = TESObjectREFR_HasAddonFlags(rootNode);
        LOADED_REF_DATA* refData = this->loadedData;
        if (refData) {
          if (hasAddons)
            refData->flags |= 2;
          else
            refData->flags &= 0xfffd;
        }
      }
      unsigned currentFormFlags = this->formFlags;
      if ((currentFormFlags & 0x8000000) && node) {
        Actor* actor = (Actor*)AsRefr((char*)this);
        if (actor && actor->currentProcess)
          AIProcess_SkipFadeIn(actor->currentProcess, actor);  // retail 0x1402ea174: rdx = the actor (vcall +0x700 on it)
        Struct_1402e9ee0_v20* fadeNode = (Struct_1402e9ee0_v20*)(char *)((NiObject*)node)->AsFadeNode();
        fadeNode->currentFade = 0x3f800000u;
        fadeNode->flags |= 0x4000u;
        this->formFlags &= 0xf7ffffffu;
        currentFormFlags = this->formFlags;
      }
      if ((currentFormFlags & 0x1000000) && node) {
        TESForm* modelComponent = this->data.objectReference->GetModelComponent();
        float objectHealth = ExtraDataList_GetObjectHealth(&this->extraList);
        if (objectHealth != 0.0f && modelComponent)
          BGSDestructibleObjectForm_PreloadReplacementModels((BGSDestructibleObjectForm*)modelComponent, (TESObjectACTI*)this->data.objectReference);
        if (((this->formFlags >> 0xd) & 1) && BGSDestructibleObjectForm_HideSmallDebris(node))
          ExtraDataList_RemoveSavedHavokData(&this->extraList);
        if (modelComponent && BGSDestructibleObjectForm_UpdateCurrentDamageStage(modelComponent, this, 0))
          this->UpdateAddonNodeSounds(false);
      }
      TESModel* model = this->GetTESModel();
      TESModelTextureSwap* textureSwap = (TESModelTextureSwap*)RTDynamicCast_a97da(model, 0, TESModel_TypeDescriptor, TESModelTextureSwap_TypeDescriptor, 0);
      if (textureSwap) {
        if (!node)
          goto LABEL_143;
        NiNode* swapNode = ((NiObject*)node)->AsNode();
        TESModelTextureSwap_SwapTextures(textureSwap, swapNode);
      }
      if (!node)
        goto LABEL_143;
      {
        Opaque_1402e9ee0_v26* characterRef = (Opaque_1402e9ee0_v26*)AsRefr((char*)this);
        if (characterRef) {
          if ((char)this->data.objectReference->formType == 0x2b) {
            char* vt = *(char**)this;
            unsigned char ragDollFlag = Character_FindRagDoll(this, node);
            ((void (*)(void *, unsigned int))((const Actor_vtbl*)vt)->SetRagDoll)(this, ragDollFlag);
          }
          BSBoneMap_Create(node);
        }
        if (hasAddons) {
          if (this->formFlags & 0x80)
            TESObjectREFR_RemoveAddonNodes(node);
          else
            TESObjectREFR::AddAddonNodes((BSFadeNode*)node);
        }
        if (this->GetRandomAnim()) {
          Opaque_1402e9ee0_v29* randomGenerator = (Opaque_1402e9ee0_v29*)GetSharedRandomGenerator();
          unsigned t = ((unsigned (*)(void* p, int v))BSRandom_UnsignedInt)(randomGenerator, -1);
          NiAVObject* addonRoot = ((NiObject*)node)->AsNode();
          TESObjectREFR::RandomizeAddons(addonRoot, (float)(t % 1000u) * 0.01f);
        }
        char baseType = baseObj->formType;
        if (baseType == 0x29) {
          RemoveScabbard_237f0(node);
          baseType = baseObj->formType;
        }
        if (baseType == 0x32) {
          FixedStrings* fixedNames = FixedStrings_GetSingleton();
          NiNode* quiverNode = BSUtilities_GetObjectByName((NiAVObject*)node, &fixedNames->arrowQuiver, true);
          if (quiverNode)
            quiverNode->flags |= 1u;
        }
        node->adjustedX = this->data.location.x;
        node->unk70 = *(unsigned*)&this->data.location.y;
        node->posZ = *(unsigned*)&this->data.location.z;
        {
          float rot[9];
          float ax = 0.0f, ay = 0.0f;
          if (!AsRefr((char*)this)) {
            ay = this->data.angle.y;
            ax = this->data.angle.x;
          }
          NiMatrix3_FromEulerAnglesXYZ(rot, ax, ay, this->data.angle.z);
          memcpy(&node->rotation, rot, sizeof(rot));
        }
        if (!AsRefr((char*)this) && (this->formFlags & 0x100000)) {
          bhkWorld_Enable(node, false, true, true);
          s64 zeroUpdate = 0;
          NiAVObject_Update((NiAVObject*)node, (NiUpdateData*)&zeroUpdate);
          bhkWorld_Enable(node, true, true, true);
          float deltaZ = this->data.location.z - node->boundZ;
          float deltaY = this->data.location.y - node->boundY;
          float adjustedX = (this->data.location.x - node->boundX) + this->data.location.x;
          this->data.location.x = adjustedX;
          this->data.location.y = deltaY + this->data.location.y;
          this->data.location.z = deltaZ + this->data.location.z;
          node->adjustedX = adjustedX;
          node->unk70 = *(unsigned*)&this->data.location.y;
          node->posZ = *(unsigned*)&this->data.location.z;
        }
        bhkNiCollisionObject_ResetSim(node, true);
        NiNode* fadeCandidate = ((NiObject*)node)->AsNode();
        if (fadeCandidate && fadeCandidate->AsFadeNode())
          node->userData = this;
        TESBoundObject* baseObject = this->data.objectReference;
        if (baseObject == pDoorMarker || baseObject == pTravelMarker)
          node->flags |= 1u;
        if (((void* (*)(void* ref))TESObjectREFR_GetTeleport)(this)) {
          if (DoorTeleportData_GetTeleportCell((int*)((void* (*)(void* ref))TESObjectREFR_GetTeleport)(this)))
            TESObjectCELL_SetLowestProcessToMiddleLow((TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)((void* (*)(void* ref))TESObjectREFR_GetTeleport)(this)), true);
        }
        float scale = (float)this->refScale * 0.01f;
        TESBoundObject* npcBase = this->data.objectReference;
        if (npcBase && (char)npcBase->formType == 0x2b)
          scale = scale * TESNPC_GetScaledHeight(npcBase);
        node->scale = fabsf(scale);
        TESObjectREFR_InitAnimation(this);
        if (AsRefr((char*)this)) {
          if ((char)this->data.objectReference->formType == 0x2b) {
            BSFaceGenAnimationData* faceAnim = this->GetFaceGenAnimationData();
            if (faceAnim) {
              unsigned char isDead = (unsigned char)(char)this->IsDead(0);
              faceAnim->ToggleCompositeEffect(isDead, true);
            }
          }
        }
        Actor* actorRef = (Actor*)AsRefr((char*)this);
        if (actorRef) {
          Actor_InitLightingPropertyPtr(actorRef, (BSFadeNode*)node);
          if (!AsRefr((char*)actorRef) || !((actorRef->formFlags >> 9) & 1))
            BSShaderProperty_SetFlagRecurse(node, 0x28, true, 0);
          if (actorRef->currentProcess) {
            if (!(int)actorRef->Actor::GetProcessLevel())
              sub_14071fe60(actorRef->currentProcess);
            if (AIProcess_GetFadeState(actorRef->currentProcess) == 3) {
              node->flags &= 0xffffbfffu;
              if (((NiObject*)node)->AsFadeNode())
                *(unsigned*)((char *)((NiObject*)node)->AsFadeNode() + 0x140) = 0;
            }
          }
        }
        if (TESHavokUtilities_Should3DRagDoll(this, node)) {
          if (!ExtraDataList_GetModelSwap(&this->extraList)) {
            Opaque_1402e9ee0_o* o = (Opaque_1402e9ee0_o*)OwnerOf((char*)this);
            if (o) {
              float* ragDollInfo = (float*)ExtraDataList_GetRagDollData(&this->extraList);
              if (ragDollInfo)
                RagDollData_UpdateReferenceFromData(ragDollInfo, this);
            }
          }
        }
        ExtraDataList_RestoreSavedAnimation(&this->extraList, this);
        if (this->ShouldLoad3D_1402f51b0()) {
          unsigned loadFlags = this->formFlags;
          if ((loadFlags & 0x820) == 0 && ((char)this->data.objectReference->formType != 0x1d || (loadFlags & 0x800000) == 0))
            TESObjectREFR_AttachSound(this, 1);
        }
      }
    }
  }
LABEL_143:
  if (this->GetObstacle())
    NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, this);
  if (!this->GetOnLocalMap())
    BSShaderProperty_SetFlagRecurse(node, 0x32, true, 0);
  TESBoundObject* objectBase = this->data.objectReference;
  if ((char)objectBase->formType == 0x22 && objectBase && (((Struct_1402e9ee0_v61*)objectBase)->materialFlags & 1))
    BSShaderProperty_SetFlagRecurse(node, 0x1e, true, 0);
  if ((char)this->data.objectReference->formType == 0x1f) {
    Handle soundHandle;
    soundHandle.id = 0xffffffffu;
    soundHandle.flag = 0;
    soundHandle.state = 0;
    ExtraDataList_GetSound((BaseExtraList*)&this->extraList, (int*)&soundHandle);
    if (BSSoundHandle_IsValid((int*)&soundHandle))
      BSSoundHandle_SetObjectToFollow(&soundHandle, node);
  }
  if (publish) {
    game8_tls5f8 = nullptr;
    game8_tls5f0 = nullptr;
  }
  Struct_1402e9ee0_v63* alphaExtra = (Struct_1402e9ee0_v63*)BaseExtraList_GetExtraByType(&this->extraList, 0x9a);
  if (alphaExtra)
    BSShaderUtil_SetEditorAlphaTestRef(node, alphaExtra->alphaTestRef);
  if (node) {
    BSFadeNode* fadeRoot = (BSFadeNode*)(char *)((NiObject*)node)->AsFadeNode();
    if (fadeRoot) {
      TESBoundObject* doorBase;
      if (NiAVObject_ShouldMandatoryUpdate(fadeRoot) || this->GetMustUpdate() ||
          ((doorBase = this->data.objectReference, (char)doorBase->formType == 0x1d) && TESObjectDOOR_TestFlagsBit1(doorBase)))
        fadeRoot->flags02 |= 4;
      if (this->formType == 0x3e)
        v4 = this;
      if (v4)
        fadeRoot->canStippleFade = 0;
    }
    TESBoundObject* defaultObject = this->data.objectReference;
    if ((void*)defaultObject == BGSDefaultObjectManager_GetDefaultObject(0xd8))
      Main_AddLoadedComplexSceneObject(this);
    if (BGSLargeRefData::IsLargeRef(this) && !BGSLargeRefData_ShouldAttachLargeRef(this))
      node->flags |= 1u;
  }
  TESProduceForm_UpdateProduce3D(this, node);
  if (node) {
    long refCountBefore = _InterlockedExchangeAdd(&node->refCount, -1);
    node = (Struct_1402e9ee0_node*)nodeHeld;
    if (refCountBefore == 1)
      ((void (*)(void*))(*(BSFadeNode_vtbl**)nodeHeld)->DeleteThis)(nodeHeld);
  }
  return (NiAVObject*)node;
}

// sub_1402ea8c0  name: TESObjectREFR::Release3DRelatedData  // src: COMMONLIB (vtable slot 0x6b: virtual void Release3DRelatedData())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402ea8c0 -- reference "unload / detach" pass for a loaded 3D reference (this = ref, vfunc[0x380] = its root).
// Gathers the ref's handle key (this+0x28 low-10 bits ? sub_14017e640 : DAT_14219e55c), registers it (sub_1402c99d0 /
// DAT_14219e5c8 sub_1407d82b0), and -- when the data object (+0x40) is kind 7 or 0x32 (+0xf8) and sub_1401e6010 is clear --
// drops the cached link (vfunc[0x4f8] -> sub_1402015f0, sub_140166b20) and the controller's (+0x60) pending state
// (sub_1402da1f0). For kind-0x10 data it re-queues the ref on the controller's owner (sub_1402be9b0 +0xc5c8,
// sub_1403f63b0/sub_1403f6400). With a live controller it clears the +0x68 flag bit 3 (sub_14052c060), runs the controller
// teardown (sub_1402d9280 / sub_1402d97c0 / sub_1402da010), asks the data object to detach (vfunc[0x278](root)), then, per
// data-object identity (DAT_1431df250 / DAT_1431df248 / DAT_1431df258), unlinks this ref from the matching owner list
// (sub_140fda140 / sub_140fcdfc0 / sub_140fd9fa0, or for DAT_1431df258 removes it from both hash-list buckets and frees the node).
long long TESObjectREFR::Release3DRelatedData() {
    SKD_FN(1402ea8c0);
  long long result = (long long)this->Get3D2();
  if (!result)
    return result;
  unsigned char isWater = (unsigned char)(char)this->IsWater();  // src: GUESS (medium)
  if (isWater)
    sub_1401aa2e0(g_tes);
  unsigned refHandle;
  unsigned refKey;  // src: GUESS (medium)
  if (this->_refCount & 0x3ff) {
    CreateRefHandle(&refHandle, this);
    refKey = refHandle;
  } else {
    refKey = BSUntypedPointerHandle_16_10_hNull;
    refHandle = refKey;
  }
  unsigned hashKey = refKey;
  BSTHashMap_Remove_c99d0(&hashKey);
  if (AnimationObjects_pInstance) {
    unsigned animKey = refKey;
    AnimationObjects_ReleaseAnimationObjectForRef(AnimationObjects_pInstance, &animKey);
  }
  Struct_1402ea8c0_dataObj* dataObj = (Struct_1402ea8c0_dataObj*)this->data.objectReference;  // src: GUESS (medium)
  if (dataObj) {
    char t = ((TESBoundObject*)dataObj)->formType;
    if (t != 7) {
      if (t == 0x32)
        dataObj = dataObj->linkedBaseObject;
      else
        dataObj = nullptr;
    }
  }
  if (dataObj && !TESForm_IsCreated(this)) {
    Opaque_1402ea8c0_decalGroup* decalGroup = (Opaque_1402ea8c0_decalGroup*)this->GetDecalGroup();  // src: GUESS (low)
    if (decalGroup) {
      BGSDecalGroup_RemoveAllDecals(decalGroup);  // src: GUESS (low)
      TESObjectREFR_SetExtraDecalGroup(&this->extraList, 0);
    }
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    if (cell && cell->cellState != 1) {
      unsigned decalKey = refKey;
      TESObjectCELL_RemoveDecalRef(cell, &decalKey);  // src: GUESS (low)
    }
  }
  TESBoundObject* d = this->data.objectReference;
  if (d && (char)d->formType == 0x10 && this->parentCell != nullptr) {
    TESObjectREFR* queuedRef = this;
    _InterlockedIncrement((volatile long*)&this->_refCount);
    BGSAcousticSpaceListener* listener = (BGSAcousticSpaceListener*)((Struct_1402ea8c0_GetbhkWorld*)(this->parentCell->GetbhkWorld()))->acousticSpaceListener;
    BGSAcousticSpaceListener_QueueRemoval(listener, (s64*)&queuedRef);
    listener->DequeueRemoval((void**)&queuedRef, true);
    if (queuedRef) {
      ArrowProjectile* projectile = (ArrowProjectile*)&static_cast<BSHandleRefObject&>(*queuedRef);  // src: GUESS (confidence: medium) (read off the code: vcall ArrowProjectile)
      long old = _InterlockedExchangeAdd((volatile long*)&queuedRef->_refCount, -1);
      if (((old - 1) & 0x3ff) == 0)
        projectile->InitializeDataComponent();
    }
    refKey = refHandle;
  }
  if (!this->parentCell)
    return 0;
  if (isWater) {
    if (this->IsWater()) {
      LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium)
      if (loaded) {
        if ((*(unsigned char*)&loaded->flags >> 3) & 1) {
          TESWaterSystem* waterSystem = TESWaterSystem_pInstance;
          waterSystem->RemoveWaterRecurse((BSFadeNode*)this->Get3D2());
          LOADED_REF_DATA* refData = this->loadedData;
          if (refData)
            refData->flags &= 0xfff7;
        }
      }
    }
  }
  TESObjectCELL* owningCell = this->parentCell;
  if (owningCell->cellState != 1) {
    unsigned emittanceKey = refKey;
    TESObjectCELL_RemoveEmittanceRef(owningCell, &emittanceKey);
    unsigned mapKey = refKey;
    this->parentCell->RemoveReferenceFromMaps((int*)&mapKey);
    if (isWater) {
      unsigned waterKey = refKey;
      TESObjectCELL_RemoveWaterRef(this->parentCell, &waterKey);
    }
  }
  TESBoundObject* baseObject = this->data.objectReference;
  if (baseObject) {
    char* vt = *(char**)baseObject;
    NiAVObject* root = this->Get3D2();
    ((void (*)(void *, void *))((const TESBoundObject_vtbl*)vt)->OnRemove3D)(baseObject, root);
  }
  BSPortalGraph* ownerList = (BSPortalGraph*)TESObjectCELL_GetPortalGraph(this->parentCell);  // src: GUESS (low)
  if (!ownerList)
    return 0;
  TESBoundObject* dataRef = this->data.objectReference;  // src: GUESS (medium)
  if (!dataRef)
    return 0;
  if (dataRef == pRoomMarker) {
    if (!((this->formFlags >> 0xe) & 1)) {
      BSMultiBoundRoom* r = (BSMultiBoundRoom*)ExtraDataList_GetRoom(&this->extraList);
      if (r)
        return BSPortalGraph_RemoveRefCountedPtrFromArray(ownerList, r);
    }
  } else if (dataRef == pPlaneMarker) {
    BaseExtraList* extras = (BaseExtraList*)(&this->extraList);
    BSOcclusionBox* occlusionBox = (BSOcclusionBox*)ExtraDataList_GetOcclusionShape(extras);
    if (!occlusionBox)
      return 0;
    if (ExtraDataList_GetMultiBoundRef(extras)) {
      TESObjectREFR* multiBoundRef = (TESObjectREFR*)ExtraDataList_GetMultiBoundRef(extras);
      BSMultiBoundRoom* room = (BSMultiBoundRoom*)ExtraDataList_GetRoom(&multiBoundRef->extraList);
      if (room)
        return BSMultiBoundRoom_RemoveOccluder(room, occlusionBox);
    }
    return BSPortalGraph_RemoveOcclusionShape(ownerList, occlusionBox);
  } else if (dataRef == pPortalMarker) {
    TESObjectREFR* portalExtras = (TESObjectREFR*)(&this->extraList);
    Struct_1402ea8c0_v28* portal = (Struct_1402ea8c0_v28*)ExtraDataList_GetPortal(portalExtras);
    if (portal) {
      int side = 0;
      long long sideOffset = 0;
      do {
        char* linkedData = ExtraDataList_GetPortalLinkedRefData(portalExtras);
        unsigned* linkSlot;
        if (linkedData && (linkSlot = (unsigned*)(sideOffset + linkedData), *linkSlot != 0)) {
          unsigned linkedKey = *linkSlot;
          if (TESObjectREFR_GetMultiBoundRoom(&linkedKey)) {
            unsigned linkedHandle = *linkSlot;
            Struct_1402ea8c0_v34* portalHead = (Struct_1402ea8c0_v34*)&((BSMultiBoundRoom*)(TESObjectREFR_GetMultiBoundRoom(&linkedHandle)))->portalList.head;
            Struct_1402ea8c0_v34* head = portalHead;
            Struct_1402ea8c0_v35_2* firstLink = (Struct_1402ea8c0_v35_2*)portalHead->head;
            Struct_1402ea8c0_v36* linkCursor = (Struct_1402ea8c0_v36*)firstLink;
            Struct_1402ea8c0_node* node = nullptr;
            if (firstLink) {
              for (;;) {
                Struct_1402ea8c0_cur* cur = (Struct_1402ea8c0_cur*)linkCursor;
                char* cmp = (char*)cur->cmp;
                linkCursor = cur->linkCursor;
                if ((char*)portal == cmp) {
                  node = (Struct_1402ea8c0_node*)cur;
                  break;
                }
                if (!linkCursor)
                  break;
              }
            }
            if (node) {
              Struct_1402ea8c0_v39* deadLink;
              if ((char*)node == (char*)firstLink) {
                Struct_1402ea8c0_v35* nextLink = (Struct_1402ea8c0_v35*)*(char**)firstLink;
                portalHead->head = nextLink;
                if (nextLink)
                  nextLink->previous = 0;
                else
                  portalHead->tail = 0;
                firstLink->linkedPortal = 0;
                deadLink = (Struct_1402ea8c0_v39*)firstLink;
              } else {
                deadLink = (Struct_1402ea8c0_v39*)portalHead->tail;
                if ((char*)node == (char*)deadLink) {
                  s64* successor = (s64*)deadLink->successor;
                  portalHead->tail = successor;
                  if (successor)
                    *successor = 0;
                  else
                    portalHead->head = 0;
                  deadLink->linkedPortal = 0;
                } else {
                  char* predecessor = node->predecessor;
                  if (predecessor)
                    *(char**)predecessor = (char*)linkCursor;
                  if (linkCursor)
                    linkCursor->predecessor = predecessor;
                  node->linkedPortal = 0;
                  deadLink = (Struct_1402ea8c0_v39*)node;
                }
              }
              operator_delete_sized(deadLink, 0x18);
              --portalHead->count;
            }
            if (side)
              portal->secondRoom = 0;
            else
              portal->firstRoom = 0;
          }
        } else {
          sub_140fda2d0(ownerList, portal);
        }
        ++side;
        sideOffset += 4;
      } while (side < 2);
    }
  }
  return 0;
}

namespace {

constexpr unsigned int kExtraCollisionData = 0xB4;
constexpr unsigned int kChangedHavokMove = 4;  // change flags, as the saved game knows them
constexpr unsigned int kChangedAnimation = 0x10000000;
constexpr unsigned int kDeleted = 0x20;  // TESForm::formFlags, here and in the next two
constexpr unsigned int kHasQueuedModel = 0x1000000;
constexpr unsigned int kModelLoaderFreesNode = 0x80000;
constexpr unsigned int kNodeHasSound = 0x20000;  // NiAVObject::flags
constexpr unsigned int kAddonNodes = 0x10;       // in the node's extra data "BSX"
constexpr unsigned short kLoadedAddonNodes = 2;  // LOADED_REF_DATA::flags
constexpr unsigned int kGraphEventTag = 0x3A;
constexpr float kNoFade = 0.0f;

enum ModelState : signed char { kModelNone = 0, kModelQueued = 1, kModelShared = 2 };  // the meaning of 1 and 2 is a guess

struct DeletedByDestructor {  // counted; the destructor is the first virtual function
    virtual void Delete(unsigned int flags);
    volatile long refCount;  // 08
};

__forceinline void ReleaseByDestructor(void* object) {
    auto* counted = (DeletedByDestructor*)object;
    if (counted && _InterlockedExchangeAdd(&counted->refCount, -1) == 1)
        counted->Delete(1);
}

struct NodePointer {  // NiPointer<bhkWorldObject>
    bhkWorldObject* object;
    __forceinline ~NodePointer() {
        if (object)
            refs::Release(object);
    }
};

// A thread can give one reference another 3D for a while.
__forceinline NiAVObject* CurrentNode(TESObjectREFR* ref) {
    if ((char*)ref == game8_tls5f8)
        return (NiAVObject*)game8_tls5f0;
    return ref->loadedData ? ref->loadedData->data3D : nullptr;
}

__forceinline Actor* AsActor(TESObjectREFR* ref) {
    return ref->formType == FormType::kActorCharacter ? (Actor*)ref : nullptr;
}

__forceinline bool IsTree(const TESBoundObject* base) { return base && base->formType == FormType::kTree; }

__forceinline bool HasChanged(TESObjectREFR* ref, unsigned int change) { return BGSSaveLoadGame_GetChange(pSaveLoadGame, ref, change); }

// Takes the collision object of a reference without 3D out of its extra data.
__forceinline bhkWorldObject* TakeCollisionObject(TESObjectREFR* ref) {
    bhkWorldObject* collision = nullptr;
    if (BaseExtraList_GetExtraByType(&ref->extraList, kExtraCollisionData)) {
        auto* extra = (ExtraCollisionData*)BaseExtraList_GetExtraByType(&ref->extraList, kExtraCollisionData);
        collision = (bhkWorldObject*)extra->collisionData;
        if (collision)
            _InterlockedIncrement((volatile long*)&collision->_refCount);
    }
    if (char* extra = BaseExtraList_GetExtraByType(&ref->extraList, kExtraCollisionData))
        ExtraDataList_RemoveExtra((ExtraDataList*)&ref->extraList, (ExtraPersistentCell*)extra, true);
    return collision;
}

// While the model that the reference will get later is known, the destructible object holds a share of its file.
__forceinline void UpdateQueuedModel(TESObjectREFR* ref, bool attaching) {
    if (!(ref->formFlags & kHasQueuedModel) || ExtraDataList_GetObjectHealth(&ref->extraList) == 0.0f)
        return;
    TESForm* model = BGSDestructibleObjectForm_GetDestructionForm(ref->data.objectReference);
    if (!model)
        return;
    if (TESObjectREFR_Get3D2(ref) && !attaching)
        ReleaseInnerObjectRef(model);
    else if (attaching && !TESObjectREFR_Get3D2(ref))
        BGSDestructibleObjectForm_PreloadReplacementModels((BGSDestructibleObjectForm*)model, (TESObjectACTI*)ref->data.objectReference);
}

// Keeps what the physics and the animation have done to the old node in the extra data, for the saved game.
__forceinline void KeepChangesOfNode(TESObjectREFR* ref, Actor* actor) {
    if (ref->formFlags & kDeleted) {
        if (HasChanged(ref, kChangedAnimation))
            ref->RemoveChange(kChangedAnimation);
        return;
    }
    if (HasChanged(ref, kChangedHavokMove)) {
        auto hasLostLimb = [ref] {
            void* limbs = ExtraDataList_GetDismembermentExtra(&ref->extraList);
            return limbs && ExtraDismemberedLimbs_Dismembered(limbs, 1);
        };
        if (!actor || actor->ShouldBeRagdolled() || hasLostLimb()) {
            void* saved = nullptr;
            BGSLoadGameSubBuffer_SaveHavokData(&saved, ref);
            ExtraDataList_SetSavedHavokData(&ref->extraList, &saved);
        } else {
            ref->RemoveChange(kChangedHavokMove);
        }
    }
    if (HasChanged(ref, kChangedAnimation)) {
        const unsigned int loading = ((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 2;
        if (!loading && ref->ShouldSaveAnimationOnUnloading()) {
            void* saved = nullptr;
            BGSLoadGameSubBuffer_SaveAnimation(&saved, ref);
            if (saved) {
                ExtraDataList_SetSavedAnimation(&ref->extraList, &saved);
                return;
            }
        }
        ref->RemoveChange(kChangedAnimation);
    }
}

__forceinline void RemoveLight(TESObjectREFR* ref) {
    Struct_1402ddd00* light = ExtraDataList_GetLight((BaseExtraList*)&ref->extraList);
    if (!light)
        return;
    if (light->light) {
        ShadowSceneNode_RemoveLight_0cff0(g_pMainShadowSceneNode, light->light);
        if (NiRefObject* old = (NiRefObject*)light->light) {
            light->light = nullptr;
            refs::Release(old);
        }
    }
    BaseExtraList_RemoveExtraByType_0x29(&ref->extraList);
}

// Tells the listeners of the active animation graph that it goes away.
__forceinline void SendGraphDeleting(BSAnimationGraphManager* manager, TESObjectREFR* ref) {
    const unsigned int oldTag = cellaudit_tls768;
    cellaudit_tls768 = kGraphEventTag;
    {
        spinlock::ScopedUnlock guard = {nullptr};
        BSAutoLock_BSSpinLock_ctor((void**)&guard.lock, &manager->updateLock);
        const unsigned int active = manager->activeGraph;
        if (active < manager->graphs.size) {
            const bool isLocal = (int)manager->graphs.capacity < 0;
            char** graphs = isLocal ? (char**)manager->graphs.local : (char**)manager->graphs.data;
            if (graphs[active]) {
                struct {
                    void* tag;
                    TESObjectREFR* holder;
                    void* payload;
                } event;  // BSAnimationGraphEvent
                BSFixedString_ctor_b1040(&event.tag, (void* const*)&FixedStrings_GetSingleton()->graphDeleting);
                event.holder = ref;
                BSFixedString_ctor_b1040(&event.payload, (void* const*)InputEvent_QUserEvent_7eed0());  // the empty string
                ListenerSet_PumpDeferred(graphs[active] + 0x68, &event);
                BSFixedString_Release((clib::BSFixedString*)&event.payload);
                BSFixedString_Release((clib::BSFixedString*)&event.tag);
            }
        }
    }
    cellaudit_tls768 = oldTag;
}

__forceinline void DropAnimationGraphs(TESObjectREFR* ref) {
    auto& holder = static_cast<IAnimationGraphManagerHolder&>(*ref);
    char* manager = nullptr;
    if (holder.GetAnimationGraphManagerImpl(&manager))
        SendGraphDeleting((BSAnimationGraphManager*)manager, ref);
    IAnimationGraphManagerHolder_ClearAnimationGraphManager(&holder);
    if (manager)
        GarbageCollector_QueueRelease(g_pGarbageCollector, &manager);
    ReleaseByDestructor(manager);
}

__forceinline void DropBiped(TESObjectREFR* ref) {
    BipedAnim* biped = nullptr;
    ref->SetBiped(&biped);
    if (biped && _InterlockedExchangeAdd((volatile long*)biped, -1) == 1) {
        BipedAnim_dtor(biped);
        operator_delete_sized(biped, 0x2778);
    }
}

__forceinline void RemoveAddonNodes(TESObjectREFR* ref, NiAVObject* node) {
    auto* flags = (NiIntegerExtraData*)NiObjectNET_GetExtraData(node->AsNode(), (long long*)BSXFlags_TagS);
    const bool hasAddons = flags && flags->value & kAddonNodes;
    if (LOADED_REF_DATA* loaded = ref->loadedData) {
        if (hasAddons)
            loaded->flags |= kLoadedAddonNodes;
        else
            loaded->flags &= ~kLoadedAddonNodes;
    }
    if (hasAddons)
        TESObjectREFR_RemoveAddonNodes(node);
}

__forceinline void DetachActor(Actor* actor) {
    if (void* controller = Actor_GetCharController(actor))
        bhkCharacterController_SetNiObject((bhkCharacterController*)controller, nullptr);
    if (actor->currentProcess)
        sub_140727220(actor->currentProcess, nullptr);
    void* penetration = nullptr;
    if (Actor_GetRagdollPenetrationUtil(actor, &penetration))
        bhkRagdollPenetrationUtil_Clear(penetration);
    ReleaseByDestructor(penetration);
}

// The reference loses its 3D: everything that belongs to the old node goes as well.
__forceinline void CleanUpAfterNode(TESObjectREFR* ref, Actor* actor, NiAVObject* node) {
    bool hasSound = false;
    if (BSFadeNode* fadeNode = node->AsFadeNode()) {
        fadeNode->userData = nullptr;
        hasSound = fadeNode->flags & kNodeHasSound;
    }
    if (node->flags & kNodeHasSound)
        TESObjectREFR_RemoveSounds(node->AsNode());
    TESObjectREFR_FreeUpAllMarkers(ref);
    if (VATS_pInstance)  // VATS
        VATS_ClearTarget(VATS_pInstance, ref);
    KeepChangesOfNode(ref, actor);
    RefrInteraction_Desync(ref);
    RemoveLight(ref);
    DropAnimationGraphs(ref);
    DropBiped(ref);
    ref->RemoveRagdollShapes();
    RemoveAddonNodes(ref, node);
    if (actor)
        DetachActor(actor);
    if (hasSound || ref->AsProjectile() || AsActor(ref)) {
        NiAVObject* source = ref->Get3D2();
        BSAudioManager_StopMovingSounds(BSAudioManager_GetSingleton_ca610(), source, kNoFade, 0);
    }
    TESObjectREFR_UpdateAddonNodeSounds(ref, true);
}

// Takes the old node out of the scene. Returns its parent and gives its place in `transform`.
__forceinline NiNode* RemoveNode(TESObjectREFR* ref, Actor* actor, NiAVObject* node, bool attaching, clib::NiTransform* transform) {
    _InterlockedIncrement((volatile long*)&node->_refCount);
    const TESObjectCELL* cell = ref->parentCell;
    const bool viaTask = cell && (char)cell->cellState == 7 && TaskQueueInterface_ShouldUseTaskQueue();  // 7: attached
    NiNode* parent = node->parent;
    if (parent) {
        const bool staysInParent = ref->formFlags & 0x4000 && IsTree(ref->data.objectReference);
        if (!staysInParent) {
            if (viaTask)
                TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, node);
            else
                parent->DetachChild2(node);
        }
        *transform = node->local;
    }
    if (viaTask)
        TaskQueueInterface_QueueSSNRemoveObject(TaskQueueInterface_pInstance, node, 0);
    else
        ShadowSceneNode_RemoveObject(g_pMainShadowSceneNode, node, true, 0);

    if (!attaching)
        CleanUpAfterNode(ref, actor, node);
    if (actor && (char*)actor != g_pPlayer) {  // not the player
        if (actor->currentProcess)
            AIProcess_SetLightingShaderProperty(actor->currentProcess, nullptr);
        GarbageCollector_Add_4e180(g_pGarbageCollector, (BSFadeNode*)node);
    }
    const bool keepsModel = ref->loadedData && ref->loadedData->flags & 4;
    refs::Release(node);
    TESObjectREFR_Set3DSimple(ref, nullptr);

    TESBoundObject* base = ref->data.objectReference;
    if (!attaching && base) {
        if (ref->formFlags & kModelLoaderFreesNode)
            ModelLoader_CancelReference(ModelLoader_pInstance, ref);
        else if (!keepsModel)
            base->UnClone3D(ref);
    }
    if (ref->inGameFormFlags & 4)
        TESObjectREFR_UpdateChildMarkerPositions(ref);
    return parent;
}

// Puts the new node where the old one was.
__forceinline void AttachNode(TESObjectREFR* ref, NiAVObject* node, NiNode* parent, const clib::NiTransform& transform) {
    TESObjectREFR_Set3DSimple(ref, node);
    if (parent) {
        node->local = transform;
        node->local.scale = fabsf(transform.scale);
        parent->AttachChild(node, true);
        bhkNiCollisionObject_ResetSim(node, true);
        long long updateData = 0;  // NiUpdateData: time 0, no flags
        NiAVObject_Update(node, (NiUpdateData*)&updateData);
    }
    const TESBoundObject* base = ref->data.objectReference;
    if (base && !IsTree(base))
        node->AsFadeNode()->userData = ref;
}

}  // namespace

// sub_1402ead30  name: TESObjectREFR::Set3D  // src: COMMONLIB (vtable slot 0x6c: virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true))
// Gives the reference another 3D model, or none. The new node takes the place of the old one in the scene; without a new
// one the reference also loses its animation, light, sounds and physics, and what they changed is kept for the saved game.
long long TESObjectREFR::Set3D(NiAVObject* replacement /* src: GUESS (high) */) {
    SKD_FN(1402ead30);
    NiAVObject* newNode = replacement;
    const signed char oldState = modelState;
    if (!newNode)
        modelState = kModelNone;
    if (CurrentNode(this) == newNode) {
        if (newNode)
            return 0;
        if (ModelLoader_pInstance && oldState == kModelQueued)
            ModelLoader_CancelReference(ModelLoader_pInstance, this);
        return TESObjectREFR_AttachSound(this, 0);
    }

    NodePointer collision = {TakeCollisionObject(this)};
    if (CurrentNode(this)) {
        const bool isWaiting = !CurrentNode(this)->parent || (!newNode && oldState == kModelQueued);
        if (isWaiting && oldState != kModelShared)
            ModelLoader_CancelReference(ModelLoader_pInstance, this);
    }
    Actor* actor = AsActor(this);
    if (!newNode && actor && loadedData && loadedData->data3D && actor->currentProcess && Actor_GetCurrentProcessType(actor) <= 1) {
        AIProcess* process = actor->currentProcess;
        sub_140727b00((char*)process, nullptr);
        sub_140728750(process);
    }
    if (loadedData)
        loadedData->underwaterCount = 0;
    BGSPrimitiveBox* primitive = ((ExtraDataList*)((BaseExtraList*)&extraList))->GetPrimitive();
    if (!newNode) {
        if (primitive)
            EmptyFunction_12f20(primitive);
        Release3DRelatedData();
    }

    clib::NiTransform transform;
    transform.translate = data.location;
    transform.scale = (float)refScale * 0.01f;
    if (data.objectReference && data.objectReference->formType == FormType::kNPC)
        transform.scale *= TESNPC_GetScaledHeight(data.objectReference);
    if (CurrentNode(this) && newNode && IsTree(data.objectReference))
        return 0;

    UpdateQueuedModel(this, newNode != nullptr);
    NiNode* parent = nullptr;
    if (NiAVObject* oldNode = CurrentNode(this)) {
        parent = RemoveNode(this, actor, oldNode, newNode != nullptr, &transform);
    } else if (!newNode) {
        TESObjectREFR_Set3DSimple(this, nullptr);
        ModelLoader_CancelReference(ModelLoader_pInstance, this);
    }
    if (newNode) {
        AttachNode(this, newNode, parent, transform);
        if (collision.object)
            this->GetOrCreateHavokLink(collision.object, (NiNode*)newNode);
        return 0;
    }
    this->AttachSound(0);
    if (TESObjectREFR_GetTeleport((char*)this) && DoorTeleportData_GetTeleportCell((int*)TESObjectREFR_GetTeleport((char*)this)))
        TESObjectCELL_SetLowestProcessToMiddleLow((TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)TESObjectREFR_GetTeleport((char*)this)), false);
    return 0;
}

// sub_1402ebd20  name: TESObjectREFR::InitHavokForPlaceableWater  // src: FO4_PDB (?InitHavokForPlaceableWater@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402ebd20 -- build the water/fluid collision volume for a reference (this) and attach it to its +0x70 slot.
// Needs the controller (this->0x60 -> sub_1402be9b0). When the data object (+0x40) has bit 2 of its +0xc0 byte set
// (vfunc[0x150] true): box-phantom path -- derive the water-plane size from the controller (sub_1402bee00/sub_1402bcbf0/
// sub_1402b0850/sub_1402bc6d0, constants 2048 * 0.0142875), then either re-use the existing phantom (data obj
// +0x40->vfunc[0x90]->+0x20, re-pose with sub_140b4ef10 under the world lock sub_14104fce0/14104fd00) or create a new
// AABB phantom (sub_1405263a0), register it in the controller's lists (+0xd8) and add a bhkPCollisionObject.
// Otherwise (tag 0x35) build a bhkPlaceableWater callback shape + rigid body (sub_140b36b20/sub_1402f7c40, motion
// type 4/5 via vfunc[0x240]) and a bhkCollisionObject. Finally, with a body: ensure the root has a kind-DAT_143327878
// helper (tag 0x3e, flag |= 2), sub_1402f6800(this, body, root) and body->vfunc[0x148](controller); sets bit0 of the +0x68
// block flags and drops the extra reference on the body.
void TESObjectREFR::InitHavokForPlaceableWater() {
    SKD_FN(1402ebd20);
  TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) (cell of the reference)
  if (!cell)
    return;
  bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium) (returned by GetbhkWorld)
  bhkSerializable* body = nullptr;  // referenced body (released at the end)
  bool isBoxPhantom;
  if (this->IsWater())
    isBoxPhantom = ((((Struct_1402ebd20_objectReference*)this->data.objectReference)->waterFlags >> 2) & 1) != 0;
  else
    isBoxPhantom = false;
  if (world) {
    TESBoundObject* waterBaseObject = this->data.objectReference;
    TESWaterForm* waterForm = waterBaseObject->GetWaterType();
    NiNode* waterNode;
    unsigned tagSave;
    if (isBoxPhantom) {
      tagSave = cellaudit_tls768;
      cellaudit_tls768 = 0x35;
      NiNode* cellNode = TESObjectCELL_Get3D(cell);
      waterNode = nullptr;
      if (cellNode && cellNode->children.size > 2)
        waterNode = (NiNode*)((char**)*(char**)&cellNode->children.data)[2];
      float waterHeight = TESObjectCELL_GetExteriorWaterHeight(cell);
      char tmp97[8];
      float halfDepth = fabsf(waterHeight - *TESObjectLAND_GetMinMaxLandHeight(TESObjectCELL_GetLand_bcbf0(cell), tmp97)) * 0.5f;
      unsigned abits = 0x41ea161eu;
      float A = *(float*)&abits;
      __m128 extents = _mm_set_ps(0.0f, halfDepth * kFloat_0p0142875, A, A);
      __m128 negExtents = _mm_mul_ps(extents, _mm_load_ps(kVec4_Neg1));
      float origin[3];
      origin[0] = 0.0f;
      origin[1] = 0.0f;
      origin[2] = 0.0f;
      TESObjectCELL_GetWorldXandY(cell, &origin[0], &origin[1]);
      origin[0] = origin[0] + kFloat_2048_copy2;
      origin[1] = origin[1] + kFloat_2048_copy2;
      origin[2] = waterHeight - halfDepth;
      __m128 originScaled = _mm_set_ps(0.0f, origin[2] * kFloat_0p0142875, origin[1] * kFloat_0p0142875, origin[0] * kFloat_0p0142875);
      __m128 maxPoint = _mm_add_ps(extents, originScaled);
      __m128 minPoint = _mm_add_ps(negExtents, originScaled);
      NiCollisionObject* existingCollision = waterNode->collisionObject;
      if (existingCollision) {
        Struct_1402ebd20_v37* bodyWrapper = (Struct_1402ebd20_v37*)((char* (*)(void*))(*(NiCollisionObject_vtbl**)existingCollision)->AsBhkNiCollisionObject)(existingCollision);
        if (bodyWrapper) {
          bhkSimpleShapePhantom* phantom = (bhkSimpleShapePhantom*)bodyWrapper->phantom;
          if (phantom) {
            _InterlockedIncrement((volatile long*)&phantom->_refCount);
            body = phantom;
            bodyWrapper->flags &= 0xff7f;
            bhkSimpleShapePhantom* aabbPhantom = (bhkSimpleShapePhantom*)phantom->referencedObject;
            hkReferencedObject* havokObject = aabbPhantom->referencedObject;
            if (havokObject) {
              void* w = ((Struct_1402ebd20_v40*)havokObject)->world;
              if (w)
                bhkWorld_LockForWrite(w, bodyWrapper);
            }
            alignas(16) __m128 aabbPoints[2];
            aabbPoints[0] = minPoint;
            aabbPoints[1] = maxPoint;
            hkpAabbPhantom_setAabb(aabbPhantom, aabbPoints);
            if (havokObject) {
              void* w = ((Struct_1402ebd20_v40*)havokObject)->world;
              if (w)
                bhkWorld_UnlockForWrite(w);
            }
          }
        }
      } else {
        alignas(16) char c[0x50];
        ((Struct_1402ebd20_c*)c)->entries = 0;
        ((Struct_1402ebd20_c*)c)->entryCount = 0;
        ((Struct_1402ebd20_c*)c)->capacity = 0x80000000u;
        *(int*)c = 0;
        ((Struct_1402ebd20_c*)c)->unk08 = 0;
        ((Struct_1402ebd20_c*)c)->unk10 = 2;
        _mm_store_ps((float*)&((Struct_1402ebd20_c_b*)c)->aabbMin[0], minPoint);
        _mm_store_ps((float*)&((Struct_1402ebd20_c_b*)c)->aabbMax[0], maxPoint);
        Struct_1402ebd20_v12* waterShape = nullptr;
        void* m = MemoryManager_Allocate_0b9f0(0x30);
        if (m)
          waterShape = (Struct_1402ebd20_v12*)bhkAutoWater_ctor(m, c);
        if (waterShape) {
          _InterlockedIncrement((volatile long*)&waterShape->refCount);
          body = (bhkSerializable*)waterShape;
        }
        ((BaseExtraList*)&this->extraList)->SetWaterData((BGSWaterCollisionManager__bhkAutoWater*)waterShape);
        Struct_1402ebd20_v25* waterList = (Struct_1402ebd20_v25*)&this->parentCell->autoWater;
        unsigned slotIndex = PushSlot((char*)waterList);
        if (slotIndex != 0xffffffffu)
          ((char**)waterList->placeableWater)[slotIndex] = (char*)waterShape;
        sub_140526740(waterShape, waterForm);
        Struct_1402edbb0* actionArray = (Struct_1402edbb0*)ExtraDataList_GetWaterCurrentActionArray(&this->parentCell->extraList, 0, 0x400);
        float linearY = waterForm->linearVelocity.y;
        float linearZ = waterForm->linearVelocity.z;
        if (waterForm->linearVelocity.x != NiPoint3_ZERO || linearY != g_HighProcessData_ctor_float || linearZ != g_HighProcessData_ctor_float_2 ||
            NiPoint3_ZERO != waterForm->angularVelocity.x || waterForm->angularVelocity.y != g_HighProcessData_ctor_float ||
            waterForm->angularVelocity.z != g_HighProcessData_ctor_float_2) {
          alignas(16) unsigned linearVector[4];
          alignas(16) unsigned angularVector[4];
          linearVector[0] = *(unsigned int*)&waterForm->linearVelocity.x;
          *(float*)&linearVector[1] = linearY;
          *(float*)&linearVector[2] = linearZ;
          linearVector[3] = 0;
          angularVector[0] = *(unsigned int*)&waterForm->angularVelocity.x;
          angularVector[1] = *(unsigned int*)&waterForm->angularVelocity.y;
          angularVector[2] = *(unsigned int*)&waterForm->angularVelocity.z;
          angularVector[3] = 0;
          if (actionArray) {
            char* firstAction = (char*)BSCurrent_ActionArray_GetFirstActionOfType(actionArray, 0, 0);
            if (firstAction) {
              char* angularPart = firstAction + 0x10;
              __m128 angularVec = _mm_loadu_ps((const float*)angularPart);
              if (_mm_movemask_ps(_mm_cmpeq_ps(_mm_setzero_ps(), _mm_loadu_ps((const float*)firstAction))) == 0xf)
                BSCurrent_Velocities_SetVel(linearVector, firstAction);
              if (_mm_movemask_ps(_mm_cmpeq_ps(_mm_setzero_ps(), angularVec)) == 0xf)
                BSCurrent_Velocities_SetVel(angularVector, angularPart);
            }
          } else {
            actionArray = (Struct_1402edbb0*)ExtraDataList_GetWaterCurrentActionArray(&this->parentCell->extraList, 1, 6);
            BSCurrent_ActionArray_Add_cc5a0(actionArray, linearVector, angularVector);
          }
        }
        sub_140526720(waterShape, actionArray);
        unsigned savedTag = cellaudit_tls768;
        cellaudit_tls768 = 0x45;
        bhkNiCollisionObject* collisionWrap = nullptr;
        void* rawCollision = MemoryManager_Allocate_0b9f0(0x28);
        if (rawCollision) {
          bhkNiCollisionObject_ctor_6ae10(rawCollision, waterNode);
          *(void**)rawCollision = vtbl_141828518;
          collisionWrap = (bhkNiCollisionObject*)rawCollision;
        }
        *(unsigned short*)&collisionWrap->flags &= 0xff7f;
        collisionWrap->SetBody((bhkSimpleShapePhantom*)body);
        cellaudit_tls768 = savedTag;
        FreeArr((int*)&((Struct_1402ebd20_c*)c)->entryCount, (int*)&((Struct_1402ebd20_c*)c)->capacity, (void*)((Struct_1402ebd20_c*)c)->entries);
      }
      cellaudit_tls768 = tagSave;
    } else {
      NiObject* rootChild = (NiObject*)((Struct_1402ebd20_Get3D2*)(this->Get3D2()))->rootChild;
      Struct_1402ebd20_v44* collisionView;
      Struct_1402ebd20_v45* shapeHolder;
      Struct_1402ebd20_v46* shapeWrapper;
      char** shapeSlot;
      hkpShape* shapeEntry;
      if (!rootChild || !(collisionView = (Struct_1402ebd20_v44*)(char *)((NiObject*)rootChild)->AsBhkNiCollisionObject()) || !(shapeHolder = collisionView->body))
        goto LABEL_80;
      shapeWrapper = shapeHolder->shapeWrapper;
      shapeSlot = shapeWrapper ? (char**)&shapeWrapper->shape : nullptr;
      if (!shapeSlot)
        goto LABEL_80;
      shapeEntry = (hkpShape*)*shapeSlot;
      if (!shapeEntry || shapeEntry->type == 0x1c)
        goto LABEL_80;
      {
        NiNode* rootNode = TESObjectREFR_Get3D2(this);
        unsigned outerTag = cellaudit_tls768;
        cellaudit_tls768 = 0x35;
        Struct_1402ebd20_v50* placeableWater = (Struct_1402ebd20_v50*)hkAlloc(0x70);
        placeableWater->refCount = 0x1ffff;
        placeableWater->unk10 = 0;
        placeableWater->unk18 = 0x1e;
        placeableWater->vtbl = vtbl_1418270b0;
        BGSWaterCollisionManager_ctor(&placeableWater->collisionManager);
        placeableWater->vtbl = vtbl_141827640;
        placeableWater->collisionManager = vtbl_1418276b8;
        placeableWater->rigidBody = 0;
        placeableWater->unk68 = 0;
        hkReferencedObject_AddReference(placeableWater);
        ((BaseExtraList*)&this->extraList)->SetRef((BGSWaterCollisionManager__bhkPlaceableWater*)placeableWater);
        Struct_1402ebd20_v25* waterObjectList = (Struct_1402ebd20_v25*)&this->parentCell->waterObjects;
        unsigned waterSlot = PushSlot((char*)waterObjectList);
        if (waterSlot != 0xffffffffu) {
          Struct_1402ebd20_v25* waterEntry = &((Struct_1402ebd20_v25*)waterObjectList->placeableWater)[waterSlot];
          if (waterEntry) {
            hkReferencedObject_AddReference(placeableWater);
            waterEntry->placeableWater = placeableWater;
          }
        }
        placeableWater->waterForm = waterForm;
        Struct_1402edbb0* waterActions = (Struct_1402edbb0*)ExtraDataList_GetWaterCurrentActionArray(&this->extraList, 0, 0x400);
        sub_140525000(&placeableWater->collisionManager, waterActions);
        float q[4];
        NiQuaternion_FromRotation(q, &rootNode->local);
        alignas(16) float positionScaled[4];
        positionScaled[0] = this->data.location.x * kFloat_0p0142875;
        positionScaled[1] = this->data.location.y * kFloat_0p0142875;
        positionScaled[2] = this->data.location.z * kFloat_0p0142875;
        *(unsigned*)&positionScaled[3] = 0;
        alignas(16) unsigned rotationBits[4];
        rotationBits[0] = *(unsigned*)&q[1];
        rotationBits[1] = *(unsigned*)&q[2];
        rotationBits[2] = *(unsigned*)&q[3];
        rotationBits[3] = *(unsigned*)&q[0];
        hkpBvShape* m = (hkpBvShape*)hkAlloc(0x38);
        m->memSizeAndFlags = 0x38;
        void* shape = hkpBvShape_ctor(m, shapeEntry, placeableWater);
        hkReferencedObject_RemoveReference(placeableWater);
        alignas(16) char cinfo[0x180];
        bhkRigidBodyCinfo_ctor(cinfo);
        ((Struct_1402ebd20_cinfo*)cinfo)->shape = shape;
        char hasKeyword = this->HasKeywordHelper((BGSKeyword*)(BGSDefaultObjectManager_GetDefaultObject(0xcb)));
        char motionType;
        if (hasKeyword) {
          ((Struct_1402ebd20_cinfo*)cinfo)->qualityType = 9;
          motionType = 4;
        } else {
          motionType = 5;
        }
        ((Struct_1402ebd20_cinfo*)cinfo)->motionType = motionType;
        _mm_store_ps((float*)&((Struct_1402ebd20_cinfo*)cinfo)->position[0], _mm_load_ps(positionScaled));
        _mm_store_ps((float*)&((Struct_1402ebd20_cinfo*)cinfo)->rotation[0], _mm_load_ps((float*)rotationBits));
        *(unsigned*)cinfo = 0x2000b;
        ((Struct_1402ebd20_cinfo*)cinfo)->collisionFilterInfo = 0x2000b;
        unsigned previousTag = cellaudit_tls768;
        cellaudit_tls768 = 0x33;
        Struct_1402ebd20_v62* rigidBody = (Struct_1402ebd20_v62*)MemoryManager_Allocate_0b9f0(0x40);
        if (rigidBody)
          rigidBody = (Struct_1402ebd20_v62*)bhkRigidBody_ctor_f7c40(rigidBody, cinfo);
        if (rigidBody) {
          _InterlockedIncrement((volatile long*)&rigidBody->refCount);
          body = (bhkSerializable*)rigidBody;
        }
        placeableWater->rigidBody = rigidBody;
        cellaudit_tls768 = previousTag;
        hkReferencedObject_RemoveReference(shape);
        unsigned entryTag = cellaudit_tls768;
        cellaudit_tls768 = 0x45;
        bhkNiCollisionObject* waterCollision = nullptr;
        void* rawCollision = MemoryManager_Allocate_0b9f0(0x28);
        if (rawCollision) {
          bhkNiCollisionObject_ctor_6ae10(rawCollision, rootNode);
          *(void**)rawCollision = vtbl_141828388;
          waterCollision = (bhkNiCollisionObject*)rawCollision;
        }
        if (hasKeyword)
          *(unsigned short*)&waterCollision->flags |= 0x80;
        else
          *(unsigned short*)&waterCollision->flags &= 0xff7f;
        waterCollision->SetBody((bhkSimpleShapePhantom*)body);
        cellaudit_tls768 = entryTag;
        FreeArr((int*)&((Struct_1402ebd20_cinfo*)cinfo)->entryCount[0], (int*)&((Struct_1402ebd20_cinfo*)cinfo)->capacity[0], ((Struct_1402ebd20_cinfo*)cinfo)->entries);
        hkReferencedObject_RemoveReference(placeableWater);
        cellaudit_tls768 = outerTag;
        waterNode = rootNode;
      }
    }
    if (body) {
      Struct_1402ebd20_v66* xFlags = (Struct_1402ebd20_v66*)waterNode->GetExtraData((long long*)BSXFlags_TagS);
      if (!xFlags) {
        unsigned priorTag = cellaudit_tls768;
        cellaudit_tls768 = 0x3e;
        void* m = MemoryManager_Allocate_0b9f0(0x20);
        xFlags = (Struct_1402ebd20_v66*)(m ? (char*)BSXFlags_ctor_d2ec0(m) : nullptr);
        NiObjectNET_AddExtraData_ead40(waterNode, xFlags);
        cellaudit_tls768 = priorTag;
      }
      xFlags->flags |= 2u;
      this->GetOrCreateHavokLink((bhkWorldObject*)body, waterNode);
      ((bhkSerializable*)body)->MoveToWorld(world);
    }
  LABEL_80:
    LOADED_REF_DATA* blk = this->loadedData;
    if (blk)
      blk->flags |= 1;
  }
  if (body) {
    if (_InterlockedExchangeAdd((volatile long*)&body->_refCount, -1) == 1)
      ((NiRefObject*)body)->DeleteThis();
  }
}

// sub_1402eeec0  name: TESObjectREFR::GetBoundMin  // src: COMMONLIB (vtable slot 0x73: virtual NiPoint3 GetBoundMin() const)
// sub_1402eeec0: TLS-cached lookup of a 3-float vector delta into a2, falling back to sub_140277a00.
float* TESObjectREFR::GetBoundMin(float* outDelta /* src: GUESS (medium) */) {
    SKD_FN(1402eeec0);
    Struct_1402eeec0_base* base = (Struct_1402eeec0_base*)*(char**)((char*)__readgsqword(0x58) + (uint64_t)g_tls_index * 8);  // src: GUESS (low)
    NiAVObject* lookupRoot;  // src: GUESS (low)
    if ((int64_t)this == (int64_t)base->backgroundLoadingRef) {
        lookupRoot = (NiAVObject*)base->backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loadedData = this->loadedData;
        if (!loadedData)
            goto L8;
        lookupRoot = loadedData->data3D;
    }
    if (lookupRoot) {
        Struct_1402eeec0_hit* hit = (Struct_1402eeec0_hit*)lookupRoot->GetExtraData((int64_t*)BSBound_TagS);  // src: GUESS (low)
        if (hit) {
            float x = hit->centerX;  // src: GUESS (low)
            g_TESObjectREFR_GetBoundMin_float = x;
            float y = hit->centerY;  // src: GUESS (low)
            g_TESObjectREFR_GetBoundMin_float_2 = y;
            float z = hit->centerZ;  // src: GUESS (low)
            g_TESObjectREFR_GetBoundMin_float_3 = z;
            x = x - hit->extentX;
            g_TESObjectREFR_GetBoundMin_float = x;
            y = y - hit->extentY;
            g_TESObjectREFR_GetBoundMin_float_2 = y;
            z = z - hit->extentZ;
            g_TESObjectREFR_GetBoundMin_float_3 = z;
            outDelta[0] = x;
            outDelta[1] = g_TESObjectREFR_GetBoundMin_float_2;
            outDelta[2] = g_TESObjectREFR_GetBoundMin_float_3;
            return outDelta;  // src: GUESS (low)
        }
    }
L8:
    TESBoundObject_GetBoundMin(this->data.objectReference, outDelta);  // src: GUESS (low)
    return outDelta;  // src: GUESS (low)
}

// sub_1402eefc0  name: TESObjectREFR::GetBoundMax  // src: COMMONLIB (vtable slot 0x74: virtual NiPoint3 GetBoundMax() const)
// sub_1402eefc0: TLS-selected lookup; accumulates vec3 into globals and copies to out (fallback sub_140277a40)
void* TESObjectREFR::GetBoundMax(void* outVec /* src: GUESS (high) */) {
    SKD_FN(1402eefc0);
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1402eefc0_tlsCtx* tlsCtx = (Struct_1402eefc0_tlsCtx*)tlsBlocks[(g_tls_index)];  // src: GUESS (low)
    NiAVObject* cachedObj;  // src: GUESS (low)
    if (((char*)this) == (char*)tlsCtx->backgroundLoadingRef) {
        cachedObj = (NiAVObject*)tlsCtx->backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loadedData = this->loadedData;  // src: GUESS (medium)
        if (!loadedData)
            goto LABEL_8;
        cachedObj = loadedData->data3D;
    }
    if (cachedObj) {
        Struct_1402eeec0_hit* boundVec = (Struct_1402eeec0_hit*)cachedObj->GetExtraData((long long*)BSBound_TagS);  // src: GUESS (medium)
        if (boundVec) {
            g_TESObjectREFR_float = boundVec->centerX;
            g_TESObjectREFR_float_2 = boundVec->centerY;
            g_TESObjectREFR_float_3 = boundVec->centerZ;
            g_TESObjectREFR_float = g_TESObjectREFR_float + boundVec->extentX;
            g_TESObjectREFR_float_2 = g_TESObjectREFR_float_2 + boundVec->extentY;
            g_TESObjectREFR_float_3 = g_TESObjectREFR_float_3 + boundVec->extentZ;
            ((Struct_1402eefc0_outVec*)outVec)->x = g_TESObjectREFR_float;
            ((Struct_1402eefc0_outVec*)outVec)->y = g_TESObjectREFR_float_2;
            ((Struct_1402eefc0_outVec*)outVec)->z = g_TESObjectREFR_float_3;
            return outVec;  // src: GUESS (low)
        }
    }
LABEL_8:
    // fallback path: no cached bound, query by object reference
    TESBoundObject_GetBoundMax((short*)this->data.objectReference, (long long)outVec);  // src: GUESS (low)
    return outVec;  // src: GUESS (low)
}

// sub_1402ef180  name: TESObjectREFR::InitNonNPCAnimation  // src: COMMONLIB (vtable slot 0x76: virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim))
// sub_1402ef180 -- TESObjectREFR (this) / receiver a2: start the open/close ("activate") animation state.
//   a2->+0x18 must be a ref whose type chain contains DAT_14331dd58 (class check via vslot 0x10 + parent links);
//   otherwise write an {0.0f, 0} result through a2's vslot 0x160 and return 0.
//   Otherwise (target = the checked object): optionally re-evaluate this's state (sub_1401d9440/sub_140170940/
//   sub_1402e64a0/sub_140616dc0 -> sub_1401d9eb0), look up the two named entries (BSFixedString globals
//   DAT_14209a6c0 / DAT_14209a710) on the target with sub_1401da490 and restart each found one
//   (sub_140f57d50, +0x6c = -FLT_MAX); the result time is the last restarted entry's +0x48 (plus up to 9.99 s of
//   random jitter when vslot 0xc0 says so), handed to a2 with sub_140ee0930; returns 1. When neither entry exists
//   the target's own list is toggled (flag +0x10 bit 3, sub_1402f9ea0) around a restart of its first element.
char TESObjectREFR::InitNonNPCAnimation(NiNode* nodeForAnim) {
    SKD_FN(1402ef180);
    NiTimeController* ctrl = nodeForAnim->controllers;  // src: GUESS (medium) NiAVObject::controllers at +0x18
    NiControllerManager* list = 0;                                     // src: GUESS (medium) controller list of the checked object
    if (ctrl) {
        Struct_1402ef180_chain* chain = (Struct_1402ef180_chain*)CallSlot<char*>(&NiTimeController_vtbl::GetRTTI, ctrl);  // class: GUESS (confidence: medium) (read, not recorded)
        bool hit = false;                               // src: GUESS (medium) type-chain match flag
        for (; chain; chain = chain->parent) {
            if ((char*)chain == NiControllerManager_ms_RTTI) { hit = true; break; }
        }
        if (hit) list = (NiControllerManager*)ctrl;
    }
    if (!list) {
        Result r = {0.0f, 0};
        VC<SlotOf(NiNode, UpdateDownwardPass), void, void*, int>(nodeForAnim, &r, 0);
        return 0;
    }

    char adjusted = 0;                                  // src: GUESS (medium) result of sub_1401d9eb0
    if (this->data.objectReference->IsAnimatedFormType()) {
        unsigned char openState = ExtraDataList_GetAction((BaseExtraList*)&this->extraList, 8);  // src: GUESS (low) open/close request
        if (!((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1) & 1)) {
            char curState = TESObjectREFR_GetOriginalOpenByDefaultState(this);  // src: GUESS (low) current open state
            openState = (curState != (BGSSaveLoadGame_GetChange(pSaveLoadGame, this, 0x800000) != 0));
        }
        adjusted = BGSOpenCloseForm_SetOpenState(this, openState, 1);
    }

    char nameKey1[8];                                   // src: GUESS (medium) BSFixedString for DAT_14209a6c0
    char nameKey2[8];                                   // src: GUESS (medium) BSFixedString for DAT_14209a710
    NiControllerSequence* entry1 = list->GetSequenceByName(BSFixedString_ctor_b0f90((char**)nameKey1, animGroupInfo));  // src: GUESS (medium) first named entry
    BSFixedString_Release((clib::BSFixedString*)nameKey1);
    NiControllerSequence* entry2 = list->GetSequenceByName(BSFixedString_ctor_b0f90((char**)nameKey2, g_pszSpecialIdle));  // src: GUESS (medium) second named entry
    BSFixedString_Release((clib::BSFixedString*)nameKey2);

    if (entry1 || entry2) {
        float resultTime = 0.0f;                        // src: GUESS (medium) time handed back to the receiver
        if (entry1 && entry1->cycleType == 0) {
            ((void (*)(NiControllerSequence* e, unsigned char a, unsigned char b, float c, long long d, long long e5, unsigned char f))NiControllerSequence_Activate)(entry1, 0, 0, 1.0f, 0, 0, 0);
            *(unsigned int*)&entry1->offset = 0xFF7FFFFFu;
            resultTime = entry1->beginKeyTime;
        }
        if (entry2) {
            ((void (*)(NiControllerSequence* e, unsigned char a, unsigned char b, float c, long long d, long long e5, unsigned char f))NiControllerSequence_Activate)(entry2, 0, 0, 1.0f, 0, 0, 0);
            *(unsigned int*)&entry2->offset = 0xFF7FFFFFu;
            resultTime = entry2->beginKeyTime;
        }
        if (CallSlot<char>(&TESObjectREFR_vtbl::GetRandomAnim, this)) {  // class: GUESS (confidence: medium) (read, not recorded)
            unsigned jitter = ((unsigned (*)(void* rng, unsigned long long x))BSRandom_UnsignedInt)(GetSharedRandomGenerator(), 0xFFFFFFFFull) % 1000u;  // src: GUESS (medium) random 0..999 hundredths of a second
            resultTime = resultTime + (float)(long long)jitter * 0.01f;
        }
        Result result = {resultTime, 1};
        NiAVObject_Update(nodeForAnim, (NiUpdateData*)&result);
        return 1;
    }

    if (!adjusted) {
        list->flags |= 8;
        sub_1402f9ea0(list, 0.0f);
        NiControllerSequence* first = (NiControllerSequence*)(*(char**)list->sequenceArray.data);  // src: GUESS (medium) first element of the list
        ((void (*)(NiControllerSequence* e, unsigned char a, unsigned char b, float c, long long d, long long e5, unsigned char f))NiControllerSequence_Activate)(first, 0, 0, 1.0f, 0, 0, 0);
        *(unsigned int*)&first->offset = 0xFF7FFFFFu;
        Result result = {first->beginKeyTime, 1};
        NiAVObject_Update(nodeForAnim, (NiUpdateData*)&result);
    }
    sub_1402f9ea0(list, 0.0f);
    list->flags &= 0xfff7;
    return 1;
}

// sub_1402ef5f0  name: TESObjectREFR::GetBiped2  // src: COMMONLIB (vtable slot 0x7f: virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const)
// A plain reference has no biped: every one returns the same empty pointer, a static that is set up on first use.
__int64* TESObjectREFR::GetBiped2() {
    SKD_FN(1402ef5f0);
    const int initialisedEpoch = *(int*)(*(char**)(__readgsqword(0x58) + 8ull * g_tls_index) + 0x2a08);  // the runtime's _Init_thread_epoch
    if (TESObjectREFR_GetBiped2_guard > initialisedEpoch) {
        crt_Init_thread_header(&TESObjectREFR_GetBiped2_guard);
        if (TESObjectREFR_GetBiped2_guard == -1) {
            crt_atexit(BipedAnim_ReleaseGlobalInstance);  // the pointer's destructor runs at exit
            crt_Init_thread_footer(&TESObjectREFR_GetBiped2_guard);
        }
    }
    return &g_TESObjectREFR_GetBiped2_data;
}

// sub_1402ef720  name: TESObjectREFR::SetLimbRemoved  // src: FO4_PDB (order: between 1402ef180 and 1402ef760; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 58, here 55)
// sub_1402ef720 -- forward to sub_140180880 (SetMatchingEntryByteField) on the object returned by sub_140171370(this+0x70).
void TESObjectREFR::SetLimbRemoved(unsigned value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1402ef720);
  Opaque_1402ef720_obj* obj = (Opaque_1402ef720_obj*)ExtraDataList_GetDismembermentExtra(&this->extraList);  // src: GUESS (medium)
  if (obj) ExtraDismemberedLimbs_RemoveLimb(obj, value, flag);
}

// sub_1402f0030  name: TESObjectREFR::RemoveAmmo  // src: LE_MAP (?RemoveAmmo@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f0030: updates actor 3D / animation graph state and dispatches Havok/scene node cleanup
void TESObjectREFR::RemoveAmmo() {
    SKD_FN(1402f0030);
    LOADED_REF_DATA* sceneNode = nullptr; // src: GUESS (medium)
    if (((char*)this) == (char*)tls_5f8) {
        sceneNode = (LOADED_REF_DATA*)tls_5f0;
    } else {
        TESObjectREFR* loadedData = (TESObjectREFR*)this->loadedData;
        if (!loadedData)
            return;
        sceneNode = loadedData->loadedData;
    }
    if (!sceneNode)
        return;

    SmartPtr sp; // src: GUESS (low) holds a ref-counted node pointer
    ScopedFlag flag;

    using VFunc3F0 = SmartPtr* (*)(char*, bool);
    using VFunc3F8 = SmartPtr* (*)(char*);

    if (((char*)this) == (char*)(*(void**)&TESObjectREFR_pPlayerRefr)) {
        SmartPtr* res1 /* src: GUESS (low) */ = ((SmartPtr * (*)(char *, bool))(*(const TESObjectREFR_vtbl**)this)->GetBiped1)((char*)this, true);
        sp = *res1;
        if (sp.p)
            sub_14021aff0(sp.p);
        SmartPtr* res2 /* src: GUESS (low) */ = ((SmartPtr * (*)(char *, bool))(*(const TESObjectREFR_vtbl**)this)->GetBiped1)((char*)this, false);
        sp = *res2;
    } else {
        SmartPtr* res2 /* src: GUESS (low) */ = ((SmartPtr * (*)(char *))(*(const TESObjectREFR_vtbl**)this)->GetBiped2)((char*)this);
        sp = *res2;
    }

    if (sp.p)
        sub_14021aff0(sp.p);

    Actor* actor = (Actor*)(((char)this->formType == 0x3E) ? ((char*)this) : nullptr); // src: GUESS (medium) 0x3E = actor form type
    if (actor) {
        if (actor->currentProcess) {
            TESObjectWEAP* equipped /* src: GUESS (low) */ = actor->GetCurrentWeapon(0);
            if (equipped) {
                uint16_t passes /* src: GUESS (medium) */ = (((char*)this) == (char*)(*(void**)&TESObjectREFR_pPlayerRefr)) ? 2 : 1;
                do {
                    uint8_t type /* src: GUESS (medium) 7 and 9 select the node lookup */ = equipped->weaponData.animationType;
                    NiNode* obj = nullptr;
                    if (type == 7) {
                        obj = AIProcess_GetWeaponBone_21400((char*)actor->currentProcess, (long long*)&sp);
                    } else if (type == 9) {
                        obj = (NiNode*)AIProcess_GetRightHandMagicNode((char*)actor->currentProcess, (char**)&sp);
                    }
                    if (type == 7 || type == 9) {
                        if (obj) {
                            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                                TaskQueueInterface_QueueNodeRemoveAllChildren(TaskQueueInterface_pInstance, obj);
                            } else {
                                for (unsigned int i = 0; i < obj->children.freeIdx; ++i) {
                                    BSFadeNode* item = (BSFadeNode*)((long long*)obj->children.data)[i];
                                    if (item) {
                                        g_pGarbageCollector->Add(item);
                                        ((void (*)(char*, unsigned int))(*(NiNode_vtbl**)obj)->DetachChildAt2)((char*)obj, i);
                                    }
                                }
                            }
                        }
                    }
                    if (passes == 2) {
                        SmartPtr* res3 /* src: GUESS (low) */ = ((SmartPtr * (*)(char *, bool))(*(const TESObjectREFR_vtbl**)this)->GetBiped1)((char*)this, true);
                        sp = *res3;
                    }
                } while (--passes);
            }
        }

        char* node2 /* src: GUESS (low) */ = nullptr;
        if (((char*)this) == (char*)tls_5f8) {
            node2 = (char*)tls_5f0;
        } else {
            TESObjectREFR* loadedData2 = (TESObjectREFR*)this->loadedData;  // src: GUESS (low)
            if (loadedData2)
                node2 = (char*)loadedData2->loadedData;
        }
        Actor_InitLightingPropertyPtr(actor, (BSFadeNode*)node2);
    }
}

// sub_1402f0610  name: TESObjectREFR::SetAltered  // src: COMMONLIB (vtable slot 0x24: void SetAltered(bool a_set) override)
// sub_1402f0610 - REFR/Actor vtbl+0x120: if the ref is not form-flag 0x4000 and arg set,
// call vtbl+0x4b8 (get parent/linked object) and ask it (vtbl+0x120, 1); then tail into
// the TESForm-level worker sub_1401e60d0.
void TESObjectREFR::SetAltered(bool set /* src: GUESS (high) */) {
    SKD_FN(1402f0610);
    if ((this->formFlags & 0x4000) == 0)
    {
        if (set)
        {
            // vtbl+0x4b8 is not in the shown header; keep the raw slot call
            TESObjectREFR* obj = (TESObjectREFR *)this->GetSaveParentCell();  // src: GUESS (medium)
            if (obj)
                obj->SetAltered(1);
        }
    }
    TESForm_SetAltered(this, set);
}

// sub_1402f0670  name: TESObjectREFR::GetFormEditorID  // src: COMMONLIB (vtable slot 0x32: const char* GetFormEditorID() const override)
// sub_1402f0670: guarded name lookup with &Default fallback chain (size 181, rva 0x2f0670)
const char* TESObjectREFR::GetFormEditorID() {
    SKD_FN(1402f0670);
    const char* editorID;  // src: GUESS (medium)
    // reentrancy guard: while the vcall runs, a nested call returns the default name
    if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
        const char* ownEditorID = this->GetFormEditorID();  // src: GUESS (medium)
        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        if (ownEditorID) {
            u64 n = ~0ULL;  // src: GUESS (high) (strlen loop, n = length)
            do ++n; while (ownEditorID[n]);
            if ((unsigned int)n) return str_Empty_19;
        }
    }
    if (!this->data.objectReference || !g_pTESDataHandler ||
        (unsigned char)((unsigned int (*)(char* a))TESDataHandler_GetClearingData)((char*)g_pTESDataHandler))
        return str_Empty_19;
    editorID = (const char*)(void *)this->data.objectReference->GetFormEditorID();
    if (!editorID || !*editorID) {
        // empty result: fall back to the form's own editor ID lookup
        TESForm* fallbackForm = ExtraDataList_GetLevCreaOriginalBase(&this->extraList);  // src: GUESS (medium)
        if (fallbackForm)
            return fallbackForm->GetFormEditorID();
    }
    return editorID;  // src: GUESS (low)
}

// sub_1402f0730  name: TESObjectREFR::GetFormDetailedString  // src: COMMONLIB (vtable slot 0x16: void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) override)
// sub_1402f0730 -- build a diagnostic string for a form: up to three pieces (the referenced object's type label/name/id,
// the worldspace name, and vtbl[22] text) concatenated into the final "%s Form '%s' (%08X)%s in Cell %s" line.
int TESObjectREFR::GetFormDetailedString(char* out, unsigned int size) {
    SKD_FN(1402f0730);
    char buf1[0x104];  // src: GUESS (medium) (referenced-object description piece)
    char buf2[0x104];  // src: GUESS (medium) (worldspace description piece)
    char buf3[0x200];  // src: GUESS (medium) (vtbl[22] text piece)
    buf1[0] = 0;
    buf2[0] = 0;
    buf3[0] = 0;

    TESBoundObject* obj = this->data.objectReference;
    if (obj) {
        unsigned int formid = obj->formID;
        // type label table indexed by formType (stride 24)
        const char* label = *(const char**)(formEnumString + (size_t)(obj->formType) * 24 + 8);
        // vtbl slot 0x32: editor ID of the referenced object
        const char* editorId = obj->GetFormEditorID();  // src: GUESS (high) (name of the value read from vtbl slot 0x32)
        crt_sprintf_s_18990(buf1, 0x104, " to %s form '%s' (%08X)", label, editorId, formid);
    }

    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) (cell that owns the reference, used as a raw base)
    if (!cell)
        // vtbl slot 0x97: fall back to the save parent cell when no parent cell is set
        cell = this->GetSaveParentCell();
    if (cell && !(*(unsigned char*)&cell->cellFlags & 1)) {
        Struct_1402f0730_worldSpace* worldSpace = (Struct_1402f0730_worldSpace*)cell->worldSpace;  // src: GUESS (medium) (worldspace pointer stored in the cell)
        if (worldSpace) {
            unsigned int wsFormId = worldSpace->wsFormId;  // src: GUESS (medium) (worldspace form ID)
            char* worldSpaceName = (char*)((void* (*)(void*))((void**)worldSpace->unk00)[50])(worldSpace);  // src: GUESS (medium) (vtbl slot 0x32 name of worldspace)
            crt_sprintf_s_18990(buf2, 0x104, " in WorldSpace '%s' (%08X)", worldSpaceName, wsFormId);
        }
    }

    TESObjectCELL* parentCellBase = this->parentCell;  // src: GUESS (medium) (parent cell base for the vtbl[22] text)
    if (parentCellBase)
        parentCellBase->GetFormDetailedString((char*)buf3, 0x200);

    // type label table indexed by formType (stride 24)
    const char* label = *(const char**)(formEnumString + (size_t)(this->formType) * 24 + 8);
    return crt_sprintf_s_18990(out, size, "%s Form '%s' (%08X)%s in Cell %s", label, str_Empty_19,
                  this->formID, buf1, buf3);
}

// sub_1402f08d0  name: TESObjectREFR::GetDisplayFullName  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402f08d0 -- resolve/attach an ExtraTextDisplayData (nameplate scale) for
//   an object. Try the attached data (sub_140162e90); else resolve via handle
//   chain (sub_140164c80/sub_14017ed00/sub_14022b2c0/sub_140234120), scan its
//   effect list for the matching effect id (default DAT_14219e55c or sub_14017e640),
//   releasing the temp. Read the display scale (locked: sub_140ce3250/3510,
//   sub_1401573e0(0x25), sub_1401648c0). If none and scale != ~1.0, create a
//   pooled 0x38 ExtraTextDisplayData and attach it (sub_14017e0e0). Then apply
//   (sub_140189740) or clear (sub_1401e8460). -2 EH frame.
long long TESObjectREFR::GetDisplayFullName() {
    SKD_FN(1402f08d0);
    // attached display data at this+0x70 (extraList)
    unsigned long long* displayData = (unsigned long long*)ExtraDataList_GetTextData((unsigned long long)&this->extraList);  // src: GUESS (medium)
    unsigned long long* newData = 0;  // src: GUESS (medium)
    if (displayData == 0) {
        char handleBuf[8];  // src: GUESS (low)
        void* handleMgr = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)&this->extraList, (unsigned*)handleBuf);  // src: GUESS (low)
        Struct_1402f08d0_smartPtr* smartPtr = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleMgr, (long long*)&smartPtr);
        Struct_1402f08d0_smartPtr* smartPtrObj = smartPtr;  // src: GUESS (low)
        Struct_1402f08d0_effectHolder* effectHolder = (Struct_1402f08d0_effectHolder*)((long long (*)(long long))TESObjectREFR_GetInventoryChanges)((long long)smartPtr);  // src: GUESS (low)
        if (effectHolder != 0 && (effectHolder = (Struct_1402f08d0_effectHolder*)((InventoryChanges*)effectHolder)->GetObjectInList((TESBoundObject*)(*(unsigned long long*)&this->data.objectReference), 1, 0)) != 0) {
            unsigned long long effectIdTemp;  // src: GUESS (low)
            int effectId;  // src: GUESS (medium)
            if ((this->_refCount & 0x3ff) == 0) {
                *(unsigned*)&effectIdTemp = BSUntypedPointerHandle_16_10_hNull;
                effectId = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle((unsigned*)&effectIdTemp, this);
                effectId = effectIdTemp;
            }
            Struct_1402f08d0_node* node = effectHolder->firstNode;  // src: GUESS (low)
            for (;;) {
                Opaque_1402f08d0_nextNode* nextNode;  // src: GUESS (low)
                if (node == 0 || ((nextNode = (Opaque_1402f08d0_nextNode*)node->next) == 0 && node->effectHolder == 0))
                    goto rel;
                effectHolder = node->effectHolder;
                char entryBuf[8];  // src: GUESS (low)
                int* entryId = (int*)ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)effectHolder, (unsigned*)entryBuf);  // src: GUESS (low)
                node = (Struct_1402f08d0_node*)nextNode;
                if (*entryId == effectId)
                    break;
            }
            displayData = (unsigned long long*)ExtraDataList_GetTextData((long long)effectHolder);
        }
    rel:
        if (smartPtrObj != 0) {
            int prevRefs = _InterlockedExchangeAdd((long*)&((Struct_1402f08d0_smartPtrObj*)smartPtrObj)->refCount[0], -1);  // src: GUESS (medium)
            if (((unsigned)(prevRefs - 1) & 0x3ff) == 0)
                ((NiRefObject*)&smartPtrObj->refObjectBase)->DeleteThis();
        }
    }

    float displayScale = 1.0f;  // src: GUESS (medium)
    long long scaleLock = (unsigned long long)&this->extraList._lock._writerThread;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((unsigned*)scaleLock);
    char hasScale = BaseExtraList_HasExtra((BaseExtraList*)&this->extraList, 0x25);  // src: GUESS (medium)
    if (scaleLock != 0)
        BSReadWriteLock_UnlockForRead(scaleLock);
    if (hasScale != '\0')
        displayScale = ExtraDataList_GetHealthPerc((unsigned long long)&this->extraList);

    if (displayData == 0) {
        bool nearOne;  // src: GUESS (medium)
        if (displayScale <= 1.0f)
            nearOne = 0.999f < displayScale;
        else
            nearOne = displayScale < 1.001f;
        if (!nearOne) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&(*(long long*)&MemoryManager_Instance_cbuffer), &MemoryManager_Instance_uiinitFence);
            Struct_1402f08d0_pooled* pooled = (Struct_1402f08d0_pooled*)MemoryManager_Allocate_size_align_aligned(&(*(long long*)&MemoryManager_Instance_cbuffer), 0x38, 0, 0);  // src: GUESS (medium)
            if (pooled != 0) {
                pooled->next = 0;
                pooled->vtbl = (unsigned long long)ExtraTextDisplayData_vftable;
                pooled->displayName = 0;
                pooled->displayNameText = 0;
                pooled->ownerQuest = 0;
                pooled->ownerInstance = 0xffffffff;
                pooled->temperFactor = 0x3f800000;
                pooled->customNameLength = 0;
                newData = (unsigned long long*)pooled;
            }
            ((ExtraDataList*)&this->extraList)->Add((BSExtraData*)newData);
            displayData = newData;
            if (newData != 0) {
                return ExtraTextDisplayData_GetDisplayName(displayData, (unsigned long long)this->data.objectReference, displayScale);
            }
        }
        return ((long long)((TESForm*)*(unsigned long long*)&this->data.objectReference)->GetFullName());
    } else {
        return ExtraTextDisplayData_GetDisplayName(displayData, (unsigned long long)this->data.objectReference, displayScale);
    }
}

// sub_1402f0c00  name: TESObjectREFR::SetObjectReference  // src: COMMONLIB (vtable slot 0x84: virtual void SetObjectReference(TESBoundObject* a_object))
// sub_1402f0c00 -- store arg at this+0x40; r = sub_1401d3420((TESBoundObject*)arg); tail-call sub_1401e6560(this, (byte)r).
void TESObjectREFR::SetObjectReference(TESBoundObject* object) {
    SKD_FN(1402f0c00);
  this->data.objectReference = object;
  unsigned char r = BGSDestructibleObjectForm_IsDestructible(object);
  TESForm_SetDestructible(this, r);
}

// sub_1402f10d0  name: TESObjectREFR::MoveHavok  // src: COMMONLIB (vtable slot 0x85: virtual void MoveHavok(bool a_forceRec))
// sub_1402f10d0 -- r = vtbl slot 0x380 on obj; tail-call sub_14106b550(r, v8).
void TESObjectREFR::MoveHavok(unsigned char forceRec /* src: GUESS (high) */) {
    SKD_FN(1402f10d0);
    // vtbl slot 0x380 is Get3D2 (/* 070 */), returns the object's 3D root
    NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium)
    ((void (*)(void* r, unsigned char v))bhkNiCollisionObject_ResetSim)(root3D, forceRec);
}

// sub_1402f1100  name: TESObjectREFR::GetLinearVelocity  // src: COMMONLIB (vtable slot 0x86: virtual void GetLinearVelocity(NiPoint3& a_velocity) const)
// sub_1402f1100: fill 3 floats at a2, vcall chain on a1, list-scan for sentinel, optional sub_1402fa050 call
char TESObjectREFR::GetLinearVelocity(void* velocity /* src: GUESS (high) */) {
    SKD_FN(1402f1100);
    *(float*)velocity = NiPoint3_ZERO;
    *((float*)velocity + 1) = g_HighProcessData_ctor_float;
    *((float*)velocity + 2) = g_HighProcessData_ctor_float_2;
    unsigned long long collision = (unsigned long long)this->Get3D2();  // src: GUESS (low)
    if (collision) {
        // NiAVObject::GetCollisionObject
        collision = (unsigned long long)((NiAVObject*)collision)->GetCollisionObject();
        if (collision) {
            NiObject* body = (NiObject*)((Struct_1402f1100_collision*)collision)->body;  // src: GUESS (medium)
            if (body) {
                Struct_1402f1100_hkClass* hkClass = (Struct_1402f1100_hkClass*)body->GetRTTI();  // src: GUESS (medium)
                char isRigidBody = 0;  // src: GUESS (medium)
                if (hkClass) {
                    while (hkClass != (void*)bhkRigidBody_ms_RTTI) {
                        hkClass = hkClass->next;
                        if (!hkClass) goto L7;
                    }
                    isRigidBody = 1;
                }
L7:
                collision = (collision & ~0xFFull) | (unsigned char)isRigidBody;
                bhkRefObject* rigidBody = 0;  // src: GUESS (medium)
                if (isRigidBody) rigidBody = (bhkRefObject*)body;
                if (rigidBody) {
                    collision = (collision & ~0xFFull) | (unsigned char)TESObjectREFR_GetScaledHavokVelocity(rigidBody, velocity);
                }
            }
        }
    }
    return collision;
}

namespace {

// What somebody does with the thing before them.
struct Activation {
    TESObjectREFR* who;      // may be null
    unsigned char unk10;
    long long object;        // what is taken, of several
    int count;
    bool isDefaultOnly;      // the scripts aren't asked
};
enum ActivationResult { kNotYet = 0, kActivated = 1, kRefused = -1 };

__forceinline bool IsPlayer(const TESObjectREFR* reference) { return reference == (const TESObjectREFR*)TESObjectREFR_pPlayerRefr; }
__forceinline Actor* ActorOrNull(TESObjectREFR* reference) {
    return reference && reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr;
}
__forceinline bool HasNoName(TESForm* form) { return *form->GetFullName() == '\0'; }

struct WriteLock {
    void* lock;
    __forceinline explicit WriteLock(void* it) : lock(it) { BSReadWriteLock_LockForWrite((char*)lock); }
    __forceinline ~WriteLock() {
        if (lock) BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};
__forceinline unsigned HandleOf(TESObjectREFR* reference) {
    unsigned handle;
    if (!(reference->_refCount & refs::kHandleRefCountMask)) return BSUntypedPointerHandle_16_10_hNull;  // nobody's any more: no handle
    CreateRefHandle(&handle, reference);
    return handle;
}

// Of an ash pile the one whose ashes they are is searched.
__forceinline ActivationResult ActivateWhoseAshes(TESObjectREFR* self, const Activation& how) {
    const unsigned kHasOther = 2;  // src: GUESS (medium)
    if (!ExtraDataList_GetExtraFlag((ExtraDataList*)&self->extraList, kHasOther)) return kNotYet;
    unsigned handle;
    refhandle::ReferencePointer other;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetAshPileRef((char*)&self->extraList, &handle), (long long*)&other.object);
    if (!other.object) return kNotYet;
    return other.object->ActivateRef((char*)how.who, how.unk10, how.object, how.count, how.isDefaultOnly) ? kActivated : kRefused;
}

// The player tells a follower to do it.
__forceinline ActivationResult Command(TESObjectREFR* self) {
    const auto player = [] { return (Actor*)g_pPlayer; };
    const int kPCTransition = 6;  // src: COMMONLIB
    if (PlayerCamera_pInstance->currentState == PlayerCamera_pInstance->cameraStates[kPCTransition]) return kRefused;
    if (player()->IsChild() && !Actor_CanChildUseObject(player(), self)) return kRefused;
    Actor* const follower = PlayerCharacter_GetActorDoingPlayerCommand((char*)player());
    TESForm* const base = self->data.objectReference;
    if (base->formType == FormType::kDoor && TESObjectDOOR_TestFlagsBit1(base)) return kNotYet;  // an automatic door; src: GUESS (medium)
    if (!follower || follower == self) return kNotYet;
    const unsigned char kUnk4 = 1 << 4;
    if (*(const unsigned char*)&self->inGameFormFlags & kUnk4)
        AIProcess_ProcessGreet_f45c0(*(long long*)&follower->currentProcess, follower, 4, 0x11, (long long)player(), nullptr, 0, 0, 1, 0);
    else if (self->CalculateWouldDoFavor(follower))
        sub_140681af0(follower, self);
    return kActivated;
}

__forceinline bool IsRefused(TESObjectREFR* self, const Activation& how) {
    const unsigned kNoAIAcquire = 1 << 23, kInaccessible = 1 << 8;  // src: GUESS (medium)
    if ((self->formFlags & kNoAIAcquire) && !ActorOrNull(self)) return true;
    const auto base = [&] { return self->data.objectReference; };
    if (base()->formType == FormType::kDoor && ActorOrNull(how.who) && HasNoName(base())) return true;
    if (how.who && IsPlayer(how.who) && HasNoName(base()) && !self->IsWater() && base()->formType != FormType::kTalkingActivator) return true;
    if (base()->formType == FormType::kDoor && (self->formFlags & kInaccessible)) return true;
    return ExtraDataList_IsActivateParentOnly(&self->extraList) && !ExtraDataList_GetActivateData(&self->extraList, (long long)how.who);
}

__forceinline void TellScripts(unsigned selfHandle, unsigned whoHandle) {
    refhandle::ReferencePointer who, self;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&whoHandle, (long long*)&who.object);
    BSPointerHandleManagerInterface_GetSmartPointer(&selfHandle, (Struct_14017be10*)&self.object);
    char* const sources = (char*)ScriptEventSourceHolder::GetSingleton();
    struct {  // TESActivateEvent
        refhandle::ReferencePointer activated, who;
    } event;
    event.activated.Set(self.object);
    event.who.Set(who.object);
    sub_1402fa990(sources + 0x58, &event);
}
__forceinline ActivationResult AskScripts(TESObjectREFR* self, const Activation& how) {
    BaseExtraList* const extras = (BaseExtraList*)&self->extraList;
    const unsigned selfHandle = HandleOf(self);
    TellScripts(selfHandle, HandleOf(how.who));
    const unsigned kUnblocked = 1, kUnk1 = 1 << 1;  // src: GUESS (low)
    ActivationResult result = kNotYet;
    if (!IsPlayer(self) && !ExtraDataList_GetAction(extras, kUnblocked)) {
        ExtraDataList_SetExtraFlags(extras, kUnk1);
        ExtraDataList_SetActionAndRef((char*)extras, (long long)how.who, 0, 0);
        if (!TESObjectREFR_ActivateRef_bscriptactivate && ActorOrNull(how.who)) Actor_ActivatedReference((char*)how.who, self, how.object, how.count, 1);
        result = TESObjectREFR_ActivateRef_bscriptactivate ? kActivated : kRefused;
    }
    if (ExtraDataList_GetExtraFlag((ExtraDataList*)extras, 1)) {  // in use: only by the player who sits there already
        if (!IsPlayer(how.who)) return kRefused;
        unsigned handle;
        if (*AIProcess_GetOccupiedFurniture(((Actor*)how.who)->currentProcess, &handle) != selfHandle) return kRefused;
    }
    return result;
}

// Some things do nothing of their own.
__forceinline bool HasNoUse(TESObjectREFR* self, const TESObjectREFR* who) {
    const unsigned char type = (unsigned char)self->data.objectReference->formType;
    if (type != FormType::kDoor) return (type >= FormType::kStatic && type <= FormType::kMovableStatic) || type == FormType::kIdleMarker;
    if (!TESObjectREFR_GetTeleport((char*)self) || who != (const TESObjectREFR*)g_pPlayer) return false;
    unsigned handle;
    return *ExtraDataList_GetOpenCloseActivateRef((BaseExtraList*)&self->extraList, &handle) != 0;
}
__forceinline ActivationResult ActivateItself(TESObjectREFR* self, const Activation& how) {
    const unsigned kUnk20 = 1 << 20;
    TESObjectREFR* const who = how.who;
    if (!(self->data.objectReference->formFlags & kUnk20) && who && !IsPlayer(who) && !self->PlayObjectInteraction(who)) return kRefused;
    ExtraDataList_NotifyGuardsAboutActivation((char*)&self->extraList, self, who);
    {
        const WriteLock lock(&self->extraList._lock);
        const int kUnk78 = 0x78;
        ((BaseExtraList*)&self->extraList)->RemoveExtra(kUnk78);
    }
    if (HasNoUse(self, who)) return kRefused;
    TESForm* const base = self->data.objectReference;
    if (!who || !IsPlayer(who) || !base || base->formType != FormType::kFurniture) self->InitChildActivates(who);
    if (!self->data.objectReference->Activate(self, who, how.unk10, (TESBoundObject*)how.object, how.count)) return kNotYet;
    if (Actor* const actor = ActorOrNull(who)) {
        Actor_ActivatedReference((char*)actor, self, how.object, how.count, 0);
        if (!IsPlayer(actor)) PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, actor);
    }
    TESObjectREFR_ActivateRef_bscriptactivate = 1;
    return kActivated;
}

__forceinline ActivationResult TryToActivate(TESObjectREFR* self, const Activation& how) {
    if (const ActivationResult result = ActivateWhoseAshes(self, how)) {
        TESObjectREFR_ActivateRef_bscriptactivate = 0;
        return result;
    }
    TESObjectREFR_ActivateRef_bscriptactivate = 0;
    Actor* const actor = ActorOrNull(how.who);
    const int kFadedOut = 4;  // src: GUESS (low)
    const bool isGone = actor && actor->currentProcess && AIProcess_GetFadeState(actor->currentProcess) == kFadedOut;
    if (how.who && IsPlayer(how.who))
        if (const ActivationResult result = Command(self)) return result;
    if (IsRefused(self, how)) return kRefused;
    if (how.who && !isGone && !how.isDefaultOnly)
        if (const ActivationResult result = AskScripts(self, how)) return result;
    return ActivateItself(self, how);
}

}  // namespace

// sub_1402f11b0  name: TESObjectREFR::ActivateRef  // src: COMMONLIB (CommonLibSSE-po3)
// Somebody uses something: opens a door, takes a thing, talks to somebody, sits down. First the scripts are asked, then it does what such a thing does. True if
// something came of it.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESObjectREFR::ActivateRef(char* activator /* src: COMMONLIB for these */, unsigned char unk10, long long object, int count, bool defaultProcessingOnly) {
    SKD_FN(1402f11b0);
    clib::BSSpinLock* const lock = (clib::BSSpinLock*)&g_TESObjectREFR_ActivateRef_data;
    spinlock::Lock(lock);
    const spinlock::ScopedUnlock unlock = {lock};
    const Activation how = {(TESObjectREFR*)activator, unk10, object, count, defaultProcessingOnly};
    if (TryToActivate(this, how) != kActivated) return false;
    Actor* const actor = ActorOrNull(how.who);
    if (actor) actor->DispelAlteredStates(-1);
    struct {  // TESActivateEvent for the interface; src: GUESS (low)
        Actor* who;
        TESObjectREFR* activated;
    } event = {actor, this};
    sub_1402fa750((Obj_1402f11b0*)TESActivateEvent_GetEventSource(), &event);
    return true;
}

namespace {

constexpr unsigned int kPersistentFlag = 1u << 10;  // TESForm::formFlags of a reference
constexpr unsigned int kSkyCellFlag = 1u << 13;     // ... of a cell: the one for flying actors  // src: GUESS (confidence: medium)
constexpr unsigned int kUnk21Flag = 1u << 21;
constexpr unsigned short kInteriorCellFlag = 1;     // TESObjectCELL::cellFlags
constexpr unsigned char kCellAttached = 7;          // TESObjectCELL::cellState
constexpr unsigned int kPositionChange = 8;         // AddChange
constexpr unsigned int kUnk67AllocationTag = 0x67;
constexpr unsigned char kActorCharacter = 0x3E;     // form type

// Flags of a Havok collision object. src: COMMUNITY (nifxml: bhkCOFlags)
constexpr unsigned short kNotify = 1 << 2;
constexpr unsigned short kSetLocal = 1 << 3;

struct CollisionObject {
    char _pad_00[0x18];
    unsigned short flags;  // 18
};

struct ReferencePointer {  // NiPointer<TESObjectREFR>
    TESObjectREFR* object;

    __forceinline ReferencePointer(TESObjectREFR* reference = nullptr) : object(reference) {
        if (reference)
            _InterlockedIncrement((volatile long*)&reference->_refCount);
    }
    __forceinline ~ReferencePointer() {
        if (object)
            refs::Release(object);
    }
    ReferencePointer(const ReferencePointer&) = delete;
};

struct LocationChangeEvent {
    ReferencePointer reference;  // 00
    void* oldLocation;                      // 08
    void* newLocation;                      // 10
};
static_assert(sizeof(LocationChangeEvent) == 0x18, "LocationChangeEvent layout");

struct AttachDetachEvent {  // TESMoveAttachDetachEvent
    ReferencePointer reference;  // 00
    bool isCellAttached;                    // 08
};

constexpr int kLocationChangeSource = 0x108;  // in ScriptEventSourceHolder
constexpr int kAttachDetachSource = 0x7E8;

struct SpaceMove {
    TESObjectREFR* reference;
    Actor* actor;  // the reference, if it is one
    TESObjectCELL* oldCell;
    TESObjectCELL* newCell;
    TESWorldSpace* oldSpace;  // null for an interior
    TESWorldSpace* newSpace;
    bool isInLoadedCell;
    bool leavesHavokWorld;
    bool mustUnload;  // the new cell is not loaded

    __forceinline bool IsPersistent() const { return (reference->formFlags & kPersistentFlag) != 0; }
};

__forceinline bool IsInterior(const TESObjectCELL* cell) {
    return (cell->cellFlags & kInteriorCellFlag) != 0;
}
__forceinline bool IsLoaded(TESObjectCELL* cell, bool isAttachedOnly) {
    return TES_IsCellLoaded((long long)g_tes, (long long*)cell, isAttachedOnly) != 0;
}

__forceinline int CellCoordinate(float position) {
    float whole = (float)(int)position;
    if (position - whole < 0.0f)
        whole -= 1.0f;
    return (int)whole >> 12;  // a cell is 4096 units wide
}

// Havok may only be changed by the main thread; others leave it a task.
__forceinline void MoveHavokSafely(TESObjectREFR* reference) {
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_PostMessage31(TaskQueueInterface_pInstance, reference);
    else
        reference->MoveHavok(false);
}
__forceinline void DetachHavokSafely(TESObjectREFR* reference) {
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueHavokDetach(TaskQueueInterface_pInstance, reference);
    else
        reference->DetachHavok();
}
__forceinline void InitHavokSafely(TESObjectREFR* reference) {
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueInitHavok(TaskQueueInterface_pInstance, reference);
    else
        reference->InitHavok();
}

// Stops the messages of the collision object during the move. Returns the object if they have to be turned on again.
__forceinline CollisionObject* DisableNotifications(TESObjectREFR* reference) {
    NiAVObject* model = reference->Get3D2();
    auto* collision = model ? (CollisionObject*)model->collisionObject : nullptr;
    if (!collision || !(collision->flags & kNotify))
        return nullptr;
    collision->flags &= ~kNotify;
    return collision;
}

__forceinline TESObjectCELL* DestinationCell(SpaceMove& move) {
    constexpr unsigned int kFlyStateMask = 7u << 18;  // ActorState
    constexpr unsigned int kPerching = 5u << 18;
    const unsigned int flyState = move.actor ? move.actor->actorState1.lifeState & kFlyStateMask : 0;
    if (flyState != 0 && flyState != kPerching) {
        TESObjectCELL* skyCell = TESWorldSpace_GetSkyCell(move.newSpace);
        move.oldCell = nullptr;
        return skyCell;
    }
    if (move.oldCell && (move.oldCell->formFlags & kSkyCellFlag))
        return TESWorldSpace_GetSkyCell(move.newSpace);
    const clib::NiPoint3& position = move.reference->data.location;
    return TESForm_LookupFormByID(move.newSpace, CellCoordinate(position.x), CellCoordinate(position.y));
}

__forceinline void RememberOldSpace(const SpaceMove& move) {
    ExtraDataList* extraList = (ExtraDataList*)&move.reference->extraList;
    if (!move.actor && !ExtraDataList_GetStartingWorldOrCell((TESObjectREFR*)extraList))
        ExtraDataList_SetStartingWorldOrCellForRef(extraList, move.reference);
}

// Puts the reference into its new cell; an ordinary object does not get into one that isn't loaded.
__forceinline bool CanAttachTo(const SpaceMove& move, TESObjectCELL* cell) {
    return IsLoaded(cell, false) || move.IsPersistent() || move.actor;
}

// Returns true if it stays in the same cell.
__forceinline bool MoveToInterior(SpaceMove& move, TESObjectCELL* interior) {
    TagScope_1402de330 tag(kUnk67AllocationTag);
    const bool isSameCell = move.oldCell == interior;
    if (!isSameCell) {
        move.leavesHavokWorld = true;
        RememberOldSpace(move);
        if (move.oldSpace && move.IsPersistent())
            TESWorldSpace_RemovePersistentRef(move.oldSpace, move.reference);
        if (CanAttachTo(move, interior))
            TESObjectCELL_AddReference_d6f80(interior, move.reference, 0);
        else
            move.mustUnload = true;
    }
    move.isInLoadedCell = IsLoaded(interior, true);
    return isSameCell;
}

// The place has no cell: the reference is in none.
__forceinline void MoveToNoCell(SpaceMove& move) {
    if (!move.actor || !PlayerCharacter_IsSleepingorResting((PlayerCharacter*)g_pPlayer)) {  // the player neither sleeps nor waits
        if (move.reference->Get3D2() && TaskQueueInterface_ShouldUseTaskQueue())
            TaskQueueInterface_QueueSet3DNull(TaskQueueInterface_pInstance, move.reference);
        else
            TESObjectREFR_TrySet3D(move.reference, nullptr, false);
    }
    if (move.oldCell)
        TESObjectCELL_RemoveReference_bfe20(move.oldCell, move.reference);
    if (!move.IsPersistent() && !move.actor)
        move.mustUnload = true;
}

// Returns true if it stays in the same cell.
__forceinline bool MoveToWorldSpace(SpaceMove& move) {
    const bool isOtherSpace = move.oldSpace != move.newSpace;
    move.leavesHavokWorld = move.oldCell && IsInterior(move.oldCell);
    if (isOtherSpace)
        RememberOldSpace(move);
    if (move.IsPersistent() && isOtherSpace && (move.newCell != move.oldCell || !move.oldCell)) {
        if (move.oldSpace)
            TESWorldSpace_RemovePersistentRef(move.oldSpace, move.reference);
        TESWorldSpace_AddPersistentRef(move.newSpace, move.reference);
    }
    if (!move.newCell) {
        MoveToNoCell(move);
        return false;
    }
    if (move.newCell == move.oldCell)
        return true;

    if (!CanAttachTo(move, move.newCell))
        move.mustUnload = true;
    else if (move.newCell->formFlags & kSkyCellFlag)
        TESWorldSpace_AddToSky(IsInterior(move.newCell) ? nullptr : move.newCell->worldSpace, move.reference);
    else
        TESObjectCELL_AddReference_d6f80(move.newCell, move.reference, 0);

    if (!IsLoaded(move.newCell, true))
        return false;
    if (isOtherSpace) {
        move.isInLoadedCell = true;
        move.leavesHavokWorld = true;
        if (move.actor) {
            sub_1406a0350(move.actor, true);
            if (move.actor->currentProcess)
                AIProcess_ComputeLastTimeProcessed(move.actor->currentProcess);
        }
    } else if (move.leavesHavokWorld && move.oldCell && IsLoaded(move.oldCell, true)) {
        MoveHavokSafely(move.reference);
    }
    return false;
}

__forceinline void MoveCharacterController(Actor* actor) {
    auto* controller = (bhkCharacterController*)Actor_GetCharController(actor);
    if (!controller)
        return;
    const float havokScale = kFloat_0p0142875;
    const clib::NiPoint3& position = actor->data.location;
    float havokPosition[4] = {position.x * havokScale, position.y * havokScale, position.z * havokScale, 0.0f};
    controller->SetPositionImpl(havokPosition, true, false);
}

// An actor near the player whose body has no character controller yet gets one.
__forceinline bool NeedsController(const SpaceMove& move) {
    if (!move.actor || !move.reference->Get3D2() || move.newCell->cellState != kCellAttached)
        return false;
    AIProcess* process = move.actor->currentProcess;
    return process && (Actor_GetProcessLevel_af250(move.actor) == 1 || Actor_GetProcessLevel_af250(move.actor) == 0) && !AIProcess_GetCharController(process);
}

__forceinline bool HasLeftStart(TESObjectREFR* reference) {
    clib::NiPoint3 start;
    reference->GetStartingLocation(&start);
    const clib::NiPoint3& position = reference->data.location;
    return WorldToCellCoord(start.x) != WorldToCellCoord(position.x) || WorldToCellCoord(position.y) != WorldToCellCoord(start.y);
}

// The reference is now in a place that isn't loaded: saves what has changed and deletes it.
__forceinline void Unload(const SpaceMove& move) {
    TESObjectREFR* reference = move.reference;
    reference->SetParentCell(move.newSpace ? TESWorldSpace_GetPersistentCell(move.newSpace) : move.oldCell);
    if (move.actor && move.actor->currentProcess) {
        unsigned int noHandle = BSUntypedPointerHandle_16_10_hNull;
        AIProcess_SetDoorActivated(move.actor->currentProcess, &noHandle, false);
    }
    reference->AddChange(kPositionChange);
    bool flag = false;
    if (reference->GetRefRespawns()) {
        reference->formFlags &= ~kUnk21Flag;
        flag = reference->GetRefRespawns();
    }
    BGSSaveLoadGame_UnloadForm(pSaveLoadGame, reference, flag);
    reference->SetParentCell(nullptr);
    GarbageCollector_Add_4dab0(g_pGarbageCollector, reference, true);
}

__forceinline void SendLocationChange(TESObjectREFR* reference, void* oldLocation, void* newLocation) {
    ReferencePointer keepAlive(reference);
    char* sources = (char*)ScriptEventSourceHolder::GetSingleton();
    LocationChangeEvent event = {{reference}, oldLocation, newLocation};
    BSTEventSource_SendEvent_fabd0(sources + kLocationChangeSource, &event);
}

__forceinline void SendAttachDetach(TESObjectREFR* reference, bool isCellAttached) {
    unsigned int handle;
    if (reference->_refCount & refs::kHandleRefCountMask)
        CreateRefHandle(&handle, reference);
    else
        handle = BSUntypedPointerHandle_16_10_hNull;  // it is being deleted
    ReferencePointer pointer;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (long long*)&pointer.object);
    char* sources = (char*)ScriptEventSourceHolder::GetSingleton();
    AttachDetachEvent event = {{pointer.object}, isCellAttached};
    BSTEventSource_Event_SendEvent_fb4d0(sources + kAttachDetachSource, &event);
}

}  // namespace

// sub_1402f1e50  name: TESObjectREFR::MoveRefToNewSpace  // src: COMMONLIB (CommonLibSSE-po3)
// Moves the reference to an interior cell, or to the cell of a world space that its position belongs to. Takes care of its
// body in the Havok world, unloads it if the new cell isn't loaded, and tells the scripts about the new location.
void TESObjectREFR::MoveRefToNewSpace(long long* a_interior, long long* a_worldSpace) {
    SKD_FN(1402f1e50);
    auto* interior = (TESObjectCELL*)a_interior;
    SpaceMove move = {this};
    move.actor = formType == kActorCharacter ? (Actor*)this : nullptr;
    move.newSpace = (TESWorldSpace*)a_worldSpace;
    void* oldLocation = move.actor ? (void*)move.actor->GetCurrentLocation() : nullptr;
    CollisionObject* collision = DisableNotifications(this);

    if (interior && !IsInterior(interior))
        interior = nullptr;
    if (interior || move.newSpace) {
        TESObjectCELL* cell = parentCell;
        if (!cell)
            cell = GetSaveParentCell();
        move.oldCell = parentCell;
        if (cell)
            move.oldSpace = IsInterior(cell) ? nullptr : cell->worldSpace;
        move.newCell = move.newSpace ? DestinationCell(move) : interior;
        if (!move.newCell || !IsLoaded(move.newCell, false))
            TESObjectREFR_TrySet3D(this, nullptr, false);  // Set3D
        if (IsDead(false)) {
            ExtraDataList_RemoveSavedHavokData(&extraList);  // removes one kind of extra data
            TESForm_SetHavokDeath(this, 0);
        }

        const bool isSameCell = interior ? MoveToInterior(move, interior) : MoveToWorldSpace(move);
        if (isSameCell) {
            MoveHavokSafely(this);
            if (move.actor)
                MoveCharacterController(move.actor);
        }
        if (move.actor && !move.isInLoadedCell && (parentCell != move.oldCell || !move.oldCell)) {
            if (move.newCell || (move.actor->formFlags & kPersistentFlag))
                ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, move.actor);
            else
                move.mustUnload = true;
        }
        if (move.leavesHavokWorld)
            DetachHavokSafely(this);
        if (move.isInLoadedCell) {
            if (NeedsController(move))
                InitHavokSafely(this);
            else
                MoveHavokSafely(this);
        }

        constexpr unsigned char kUnk6InGameFlag = 1 << 6;
        if (!(inGameFormFlags & kUnk6InGameFlag) && (char*)this != g_pPlayer &&
            (parentCell != move.oldCell || (!move.oldCell && HasLeftStart(this))))
            AddChange(kPositionChange);
        if (move.mustUnload)
            Unload(move);
    }

    if (collision && Get3D2())
        collision->flags |= kNotify | kSetLocal;
    if (move.actor) {
        BGSLocation* newLocation = move.actor->GetCurrentLocation();
        if (oldLocation != newLocation)
            SendLocationChange(this, oldLocation, newLocation);
    }
    if (move.oldCell && move.newCell && move.oldCell != move.newCell) {
        const bool wasAttached = move.oldCell->cellState == kCellAttached;
        const bool isAttached = move.newCell->cellState == kCellAttached;
        if (wasAttached != isAttached)
            SendAttachDetach(this, move.newCell->cellState == kCellAttached);
    }
}

// sub_1402f3330  name: TESObjectREFR::ResetInventory  // src: COMMONLIB (vtable slot 0x8a: virtual void ResetInventory(bool a_leveledOnly))
// sub_1402f3330: flag-driven traversal of a linked node list with per-node virtual release and refcount drop.
long long TESObjectREFR::ResetInventory(char isLeveledOnly /* src: GUESS (high) leveledOnly */) {
    SKD_FN(1402f3330);
    if ((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 2) == 0) {
        TESBoundObject* boundObj = this->data.objectReference;  // src: GUESS (medium) base object of the ref
        if (boundObj) {
            char formType = boundObj->formType;  // src: GUESS (medium) form type byte at 0x1A
            char* container = 0;  // src: GUESS (medium) inventory data sub-object
            bool validType = true;  // src: GUESS (medium) form type is a known container type
            if (formType == 0x1c) {
                container = (char*)&(*(unsigned char(*)[88])((Struct_1402f3330_boundObj_2*)boundObj)->containerForm);
            } else if (formType == 0x2b) {
                container = (char*)&(*(unsigned char(*)[8])((Struct_1402f3330_boundObj_2*)boundObj)->npcContainer);
            } else {
                validType = false;
            }
            if (validType && container) {
                InventoryChanges* changes = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (low) inventory changes
                if (changes) {
                    if (changes->HasQuestItem())
                        isLeveledOnly = 1;
                }
            }
        }
    }
    char* containerPtr = (char*)this->data.objectReference;  // src: GUESS (medium) container for the removal pass
    if (!containerPtr)
        return 0;
    char resultType = ((TESBoundObject*)containerPtr)->formType;  // src: GUESS (medium) form type byte
    if (resultType == 0x1c) {
        containerPtr += 0x30;
    } else {
        if (resultType != 0x2b)
            return (long long)containerPtr;
        containerPtr += 0x88;
    }
    if (containerPtr) {
        if (isLeveledOnly) {
            InventoryChanges* changeList = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (low) inventory changes
            if (changeList)
                changeList->RemoveDefaultLeveledItems();
        } else if ((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 2) != 0) {
            BaseExtraList_RemoveExtraByType_0x15((char*)&this->extraList);
        } else {
            InventoryChanges* changeList2 = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (low) inventory changes
            if (changeList2)
                changeList2->RemoveNonAliasItems();
        }
        TESObjectREFR* pendingRef = 0;  // src: GUESS (low) this reference if type matches
        if (this->formType == 0x3e)
            pendingRef = this;
        if (pendingRef)
            Actor_ClearProcessItems(pendingRef);
        this->InitInventoryIfRequired(!isLeveledOnly);
        Struct_1402f3330* list = (Struct_1402f3330*)ExtraDataList_GetDroppedItemList(&this->extraList);  // src: GUESS (medium) head of the item node list
        long long retval = (long long)list;  // src: GUESS (medium) return value
        if (list) {
            for (;;) {
                retval = BSSimpleList_IsEmpty((char*)list);  // src: GUESS (low)
                if ((unsigned char)retval)
                    break;
                TESObjectREFR* refPtr = 0;  // src: GUESS (low) smart pointer out-param
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)list, (long long*)&refPtr);
                TESObjectREFR* refObj = refPtr;  // src: GUESS (medium) referenced object
                if (refObj) {
                    ExtraDataList_SetItemDropper((char*)&refObj->extraList, 0);
                    if (!ExtraDataList_HasQuestObjectAlias(&refObj->extraList)) {
                        ((void (*)(void*, bool))(*(TESBoundObject_vtbl**)refObj)->SetDelete)(refObj, true);
                        ((void (*)(void*, bool))(*(TESBoundObject_vtbl**)refObj)->SetAltered)(refObj, true);
                        TESObjectREFR_TrySet3D(refObj, 0, false);
                    }
                }
                Struct_140676610* nextNode = list->next;  // src: GUESS (medium) next node in the list
                if (nextNode) {
                    list->next = nextNode->next;
                    list->itemHandle = nextNode->itemHandle;
                    nextNode->next = 0;
                    nextNode->itemHandle = 0;
                    operator_delete_sized(nextNode, 0x10);
                } else {
                    list->itemHandle = 0;
                }
                if (refObj) {
                    long newRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;  // src: GUESS (medium) refcount after decrement
                    if (((unsigned)newRefCount & 0x3ff) == 0)
                        static_cast<BSHandleRefObject&>(*refObj).DeleteThis();
                }
            }
        }
        return retval;  // src: GUESS (low)
    }
    return (long long)containerPtr;
}

// sub_1402f38a0  name: TESObjectREFR::MarkAsPickedUp  // src: FO4_PDB (order: between 1402f3330 and 1402f39f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 293, here 204)
// sub_1402f38a0: object teardown helper: notifies sub-object at +0x70 under the lock at +0x88,
// calls two virtual hooks, then tail-calls sub_14017fcd0.
void TESObjectREFR::MarkAsPickedUp() {
    SKD_FN(1402f38a0);
    // base+0x70 and base+0x88 are byte offsets, so base stays char*.
    TESObjectREFR* const self = this;  // src: GUESS (medium)
    char* child = ExtraDataList_GetItemDropper((char*)&this->extraList);  // src: GUESS (low)
    unsigned long long handle;  // src: GUESS (low)
    if (child) {
        if (!this || (self->_refCount & 0x3ff) != 0)
            CreateRefHandle((unsigned*)&handle, self);
        else
            *(unsigned*)&handle = BSUntypedPointerHandle_16_10_hNull;
        ExtraDataList_RemoveDroppedItem(child + 0x70, &handle);
    }
    {
        LockGuard_1402f38a0 g((char*)&this->extraList._lock);  // src: GUESS (low)
        ((BaseExtraList*)&this->extraList)->RemoveExtra(0x90);
    }
    self->SetDelete(true);
    self->SetAltered(true);
    TESObjectREFR_TrySet3D(self, 0, false);
}

// sub_1402f3980  name: TESObjectREFR::MarkAsDeleted  // src: FO4_PDB (order: between 1402f3330 and 1402f39f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 57, here 52)
void TESObjectREFR::MarkAsDeleted() {
    SKD_FN(1402f3980);
    this->SetDelete(true);
    this->SetAltered(true);
    TESObjectREFR_TrySet3D(this, 0, false);
}

// sub_1402f39f0  name: TESObjectREFR::SaveGameTest  // src: LE_MAP (LE table ??_7TESObjectREFR@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; FO4 has it there too; CommonLib: Unk_96)
// sub_1402f39f0: if sub_140164c20(this+0x70) is non-null, call sub_140239e60 on it; then if sub_140301360(this) is non-null, tail-call sub_140301500(this).
void* TESObjectREFR::SaveGameTest() {
    SKD_FN(1402f39f0);
  // Container at +0x70 (extraList); if present, clear its items first.
  InventoryChanges* changes = (InventoryChanges*)ExtraDataList_GetInventoryChanges((BaseExtraList*)&this->extraList);  // src: GUESS (medium)
  if (changes)
    InventoryChanges_RemoveAllItems(changes, this, g_pPlayer, 0, 0, 1, 0);
  REFR_LOCK* lockData = (REFR_LOCK*)this->GetLock();  // src: GUESS (medium)
  if (lockData)
    return TESObjectREFR_UnLock(this);
  return lockData;  // src: GUESS (low)
}

// sub_1402f3b70  name: TESObjectREFR::GetCurrentLocation  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402f3b70 -- resolve a "template/base" pointer for this:
//   type (+0x14)==0x14 -> *(DAT_143230778 + 0xad8);   else if this->+0x60 -> tail sub_1402bb180(+0x60);
//   else q = this->vfunc[0x4b8/8](); if q && !(q->flags(+0x40)&1) && q->+0x128 -> tail sub_140310ff0(q->+0x128, this+0x54);
//   else tail sub_14016a1f0(this+0x70).
BGSLocation* TESObjectREFR::GetCurrentLocation() {
    SKD_FN(1402f3b70);
  // player (formID 0x14) uses the global player location
  if ((int)this->formID == 0x14) return (BGSLocation*)(((Struct_1402f3b70_DAT_143230778*)g_pPlayer)->currentLocation);
  TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
  if (cell) return cell->GetLocation();
  // vtable slot 0x4b8 (= 0x97, GetSaveParentCell) yields the owning cell whose flags/sub-data are checked below
  TESObjectCELL* owner = this->GetSaveParentCell();  // src: GUESS (low)
  if (owner && !(*(unsigned char*)&owner->cellFlags & 1)) {
    TESWorldSpace* subData = (TESWorldSpace*)*(void**)&owner->worldSpace;  // src: GUESS (low)
    if (subData) return (BGSLocation*)subData->GetLocationForWorldCoord((float*)&this->data.location);
  }
  return ExtraDataList_GetLocation(&this->extraList);
}

// sub_1402f3e70  name: TESObjectREFR::SetParentCell  // src: COMMONLIB (vtable slot 0x98: virtual void SetParentCell(TESObjectCELL* a_cell))
// sub_1402f3e70 - TESObjectREFR::SetParentCell (vtbl+0x4C0). When the ref is registered with
// the cell-bookkeeping object (DAT_14219e5e8), un-register it from the old cell and register
// it with the new one (actor lists vs. generic item lists, depending on form flags), then
// reset the cached water height in the ref's extra block and store the new parent cell at +0x60.
void TESObjectREFR::SetParentCell(TESObjectCELL* newCell /* src: GUESS (medium) */) {
    SKD_FN(1402f3e70);
    // Un-register from the old cell and register with the new one, if the ref is tracked.
    if (ModelLoader_IsReferenceQueued(ModelLoader_pInstance, this))
    {
        TESObjectCELL* oldCell = this->parentCell;  // src: GUESS (medium)
        TESObjectREFR* newActorRef = 0;  // src: GUESS (medium)
        if (oldCell)
        {
            if (TESObjectCELL_Get3D(oldCell))
            {
                TESObjectCELL_DecQueuedRefCount(this->parentCell);
                TESObjectREFR* oldActorRef = 0;  // src: GUESS (medium)
                if (this->formType == 0x3E)
                    oldActorRef = this;
                if (!oldActorRef)
                    TESObjectCELL_DecCriticalQueuedRefCount(this->parentCell);
                Struct_1402e1020_refData_2* baseForm = (Struct_1402e1020_refData_2*)this->data.objectReference;  // src: GUESS (medium)
                if ((this->formFlags & 0x8000) != 0
                    || (baseForm && bit(baseForm->formFlags, 15)))
                {
                    if (!bit(baseForm->formFlags, 6) && ((TESBoundObject*)baseForm)->formType != 0x26)
                        this->parentCell->DecQueuedDistantRefCount(this);
                }
            }
        }
        if (newCell)
        {
            if (TESObjectCELL_Get3D(newCell))
            {
                sub_1402c9740(newCell);
                if (this->formType == 0x3E)
                    newActorRef = this;
                if (!newActorRef)
                    TESObjectCELL_AcquireLightingTemplateRef(newCell);
                Struct_1402e1020_refData_2* baseForm = (Struct_1402e1020_refData_2*)this->data.objectReference;  // src: GUESS (medium)
                if ((this->formFlags & 0x8000) != 0
                    || (baseForm && bit(baseForm->formFlags, 15)))
                {
                    if (!bit(baseForm->formFlags, 6) && ((TESBoundObject*)baseForm)->formType != 0x26)
                        TESObjectCELL_IncQueuedDistantRefCount((char*)newCell, this);
                }
            }
        }
    }
    // Refresh the cached water height in the extra block (-FLT_MAX when the new cell has no water).
    LOADED_REF_DATA* extraBlock = this->loadedData;  // src: GUESS (medium)
    if (extraBlock)
    {
        float waterHeight;  // src: GUESS (medium)
        if (newCell && ((*(char*)&newCell->cellFlags >> 1) & 1))
        {
            waterHeight = TESObjectCELL_GetExteriorWaterHeight(newCell);
            extraBlock = this->loadedData;
        }
        else
        {
            unsigned floatBits = 0xFF7FFFFFu;  // src: GUESS (high) (-FLT_MAX reset value)
            waterHeight = *(float*)&floatBits;
        }
        extraBlock->relevantWaterHeight = waterHeight;
    }
    this->parentCell = newCell;
}

// sub_1402f4120  name: TESObjectREFR::GetDistance  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402f4120 -- distance between two refs' positions (+0x54..0x5c), or FLT_MAX if excluded
float TESObjectREFR::GetDistance(TESObjectREFR* o, char a, char b) {
    SKD_FN(1402f4120);
  float big = FLT_MAX;
  if (o != nullptr) {
    unsigned fl = o->formFlags;
    if ((!Bit(fl, 0xB) || a != 0) && !Bit(fl, 5)) {
      if (b == 0 && this->IsSameBaseObject((long long*)o, 1) == 0) return big;
      float dz = o->data.location.z - this->data.location.z;
      float dy = o->data.location.y - this->data.location.y;
      float dx = o->data.location.x - this->data.location.x;
      return sqrtf(dy * dy + dx * dx + dz * dz);
    }
  }
  return big;
}

// sub_1402f4a50  name: TESObjectREFR::IsCrimeToActivate  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402f4a50 -- TESObjectREFR: "is this reference currently blocked/unusable by the player (G = DAT_143230778)?"
// Dispatch on the base form's type (this->+0x40->+0x1a):
//   0x1d : if sub_140300cf0((TESObjectREFR*)this, G, true, 0): true iff the linked ref's cell (sub_140301090 -> sub_1401918a0) is
//          a loaded, flagged (+0x40 bit0), non-blocked cell that does not reject G (sub_1402bb630);
//          else: false if sub_1402844d0 (use test) hits, true when the cached link (sub_140301360) has bit0,
//          else the same cell test without the sub_1402bb630 step.
//   0x28 : false unless sub_14026e6a0(base); then !sub_140300cf0((TESObjectREFR*)this, G, true, 0)... i.e. true when it is clear.
//   0x2b : player-state gates (sub_1406e1530 on G+0xc0, extra-data lock + type 0xa9, vslot 0x4c8) can force the
//          default test; otherwise true.
//   default / forced : result = (sub_140300cf0((TESObjectREFR*)this, G, true, 0) == 0).
bool TESObjectREFR::IsCrimeToActivate() {
    SKD_FN(1402f4a50);
    char result = 0;  // src: GUESS (low)
    REFR_LOCK* lockInfo = (REFR_LOCK*)this->GetLock();  // src: GUESS (medium)
    unsigned char baseType = this->data.objectReference->formType;  // src: GUESS (high)

    if (baseType == 0x1d) {
        if (this->IsAnOwner((long long*)(*(void**)&g_pPlayer), 1, 0)) {
            Opaque_1402f4a50_linkedRef* linkedRef = (Opaque_1402f4a50_linkedRef*)((void* (*)(void* self))TESObjectREFR_GetTeleport)(this);  // src: GUESS (medium)
            if (linkedRef) {
                TESObjectCELL* linkedCell = (TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)linkedRef);  // src: GUESS (medium) [retyped linkedCell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
                if (linkedCell && linkedCell->GetOwner() && (*(char*)&linkedCell->cellFlags & 1) && !sub_1402bf600(linkedCell) &&
                    !linkedCell->IsActorCellOwner((TESObjectREFR*)(*(void**)&g_pPlayer)))
                    return true;
            }
            return false;
        }
        if (TESObjectDOOR_CanActorIgnoreLock_844d0(this, g_pPlayer, 0, 0))
            return false;
        if (lockInfo && ((char)lockInfo->flags & 1))
            return true;
        Opaque_1402f4a50_linkedRefFallback* linkedRefFallback = (Opaque_1402f4a50_linkedRefFallback*)((void* (*)(void* self))TESObjectREFR_GetTeleport)(this);  // src: GUESS (medium)
        if (linkedRefFallback) {
            TESObjectCELL* linkedCell = (TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)linkedRefFallback);  // src: GUESS (medium)
            return linkedCell && linkedCell->GetOwner() && (*(char*)&linkedCell->cellFlags & 1) && !sub_1402bf600(linkedCell);
        }
        return result != 0;
    }

    if (baseType == 0x28) {
        if (!TESFurniture_CanSleepOn((TESFurniture*)this->data.objectReference))
            return false;
        if (this->IsAnOwner((long long*)(*(void**)&g_pPlayer), 1, 0))
            return false;
        return true;
    }

    if (baseType == 0x2b) {
        Actor* player = (Actor*)(*(void**)&g_pPlayer);  // src: GUESS (medium)
        if (ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*player), 0x200) && !ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*player), 0x400)) {
            bool force = false;  // src: GUESS (medium)
            if (!((player->boolFlags >> 1) & 1)) {
                Struct_1402f4a50_list* list = (Struct_1402f4a50_list*)&player->extraList;  // src: GUESS (low)
                char* lock = (char*)&list->lock;  // src: GUESS (low)
                BSReadWriteLock_LockForRead((unsigned*)lock);
                char b = BaseExtraList_HasExtra((BaseExtraList*)list, 0xa9);  // src: GUESS (low)
                if (lock)
                    BSReadWriteLock_UnlockForRead((long long)lock);
                force = (b != 0);
            }
            if (!force) {
                if (!this->IsDead(0) &&
                    !this->IsAnOwner((long long*)(*(void**)&g_pPlayer), 1, 0))
                    return true;
            }
        }
    }
    return this->IsAnOwner((long long*)(*(void**)&g_pPlayer), 1, 0) == 0;
}

// sub_1402f56b0  name: TESObjectREFR::GetAnimNoteReceiver  // src: COMMONLIB (vtable slot 0x9b: virtual BSAnimNoteReceiver* GetAnimNoteReceiver())
// sub_1402f56b0 -- r = sub_14017e840(p + 0x70, 0x69); return r ? r->+0x10 (qword) : 0.
unsigned long long TESObjectREFR::GetAnimNoteReceiver() {
    SKD_FN(1402f56b0);
    // lookup in the extra data list (offset 0x70) for type id 0x69
    ExtraAnimNoteReceiver* entry = (ExtraAnimNoteReceiver*)BaseExtraList_GetExtraByType(&this->extraList, 0x69u);  // src: GUESS (low)
    if (!entry)
        return 0;
    return (unsigned long long)entry->receiver;
}

// sub_1402f5860  name: TESObjectREFR::GetRelevantWaterHeight  // src: FO4_PDB (TESObjectREFR::GetRelevantWaterHeight, Diaphora partial match (Same rare KOKA hash, ratio 0.708), agrees with candidate rank 1)
// sub_1402f5860 -- TESObjectREFR: extra-data float (+0x68 -> +0x20) unless it equals the sentinel DAT_1417f4248, else the parent cell's sub_1402bee00 (cell at +0x60), else the sentinel.
float TESObjectREFR::GetRelevantWaterHeight() {
    SKD_FN(1402f5860);
  LOADED_REF_DATA* loadedData = this->loadedData;
  if (loadedData) {
    float extraValue = loadedData->relevantWaterHeight;  // src: GUESS (low)
    if (!(extraValue == kFloat_NegMax)) return extraValue;
  }
  TESObjectCELL* cell = this->parentCell;
  if (cell) return TESObjectCELL_GetExteriorWaterHeight(cell);
  return kFloat_NegMax;
}

// sub_1402f58a0  name: TESObjectREFR::ProcessInWater  // src: COMMONLIB (vtable slot 0x9c: virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime))
// sub_1402f58a0: resolve self from a2 (flag at +0x28, signed offset at +0x20), test sub_140526820, then range-check sub_140526950 result in [2,3].
bool TESObjectREFR::ProcessInWater(char* collidable /* src: GUESS (high) */, float waterHeight /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */) {
    SKD_FN(1402f58a0);
    char* self;  // src: GUESS (medium)
    if ((char)((Struct_1402f58a0_collidable*)collidable)->ownerType == 1)
        self = collidable + (signed char)collidable[0x20];
    else
        self = 0;
    // water-activation test (hkpWorldObject::UpdateWaterActivation)
    if (!sub_140526820(self, waterHeight))
        return false;
    // ProcessFloatingSettle; modes 2 and 3 are accepted
    int mode = hkpEntity_ProcessFloatingSettle(self, deltaTime, waterHeight);  // src: GUESS (low)
    return (unsigned)(mode - 2) <= 1;
}

// sub_1402f5950  name: TESObjectREFR::SetUnderwater  // src: FO4_PDB (order: between 1402f58a0 and 1402f60c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 108, here 88)
// sub_1402f5950 -- TESObjectREFR: adjust the 16-bit counter at +0x68->+0x2a by (up ? +1 : -1), clamp at 0, and mirror (count != 0) to flag bit 6 via sub_1401e5f90 for non-0x3e refs whose base is not 0x1d and count < 2.
void TESObjectREFR::SetUnderwater(unsigned char up /* src: GUESS (medium) */) {
    SKD_FN(1402f5950);
  LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (high)
  if (!loaded) return;
  loaded->underwaterCount = (loaded->underwaterCount) + (short)(up + up - 1);
  loaded = this->loadedData;
  if ((loaded->underwaterCount) < 0) loaded->underwaterCount = 0;
  if (this->formType == FormType::kActorCharacter) return;
  if (this->data.objectReference->formType == 0x1d) return;
  short c = (this->loadedData->underwaterCount);  // src: GUESS (low)
  if (c >= 2) return;
  TESForm_SetInPlaceableWater(this, c != 0);
}

// sub_1402f62e0  name: TESObjectREFR::RemoveWornItemHelper  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xa0 of TESObjectREFR; LE vtables with another number of slots have it there)
// sub_1402f62e0 -- sub_140edf800(node + 0x7c, a4, a3, &local24).
long long TESObjectREFR::GetProjectileLaunchAngles(NiNode* node /* src: GUESS (medium) */, void* a3, void* a4) {
    SKD_FN(1402f62e0);
    (void)((void*)this);
    unsigned char local[24];
    // node + 0x7c is the node's world NiTransform
    return NiMatrix3_ToEulerAnglesZXY(&node->world, a4, a3, local);
}

// sub_1402f90e0  name: TESObjectREFR::~TESObjectREFR  // src: COMMONLIB (vtable slot 0x0: ~TESObjectREFR() override)
// sub_1402f90e0: TESObjectREFR-derived object destructor (vtable reset, cleanup, optional free when a2&1).
TESObjectREFR* TESObjectREFR::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402f90e0);
    *(void**)this = TESObjectREFR_vftable;
    (*(void**)&static_cast<BSHandleRefObject&>(*this)) = TESObjectREFR_vftable_BSHandleRefObject;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = TESObjectREFR_vftable_BSTEventSink;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = TESObjectREFR_vftable_IAnimationGraphManagerHolder;
    // Non-persistent refs with bit 0 set in the flag byte at 0x18 release their form ID back to the holder.
    if ((this->formFlags & 0x4000) == 0 && (*(char*)&this->inGameFormFlags & 1) != 0) {
        int formID = this->formID; // src: GUESS (high)
        Struct_1402f90e0_holder* holder = (Struct_1402f90e0_holder*)ScriptEventSourceHolder::GetSingleton(); // src: GUESS (medium)
        int formIDCopy = formID; // src: GUESS (medium)
        BSTEventSource_Dispatch_fae10((char*)&holder->unk4D0, &formIDCopy);
    }
    if (!this->preDestroyed && this->data.objectReference)
        this->TESObjectREFR::Predestroy();
    this->ReleaseLoadedData();
    ((void (*)(char*))ExtraDataList_dtor_57470)((char*)&this->extraList);
    IAnimationGraphManagerHolder_dtor_53600(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)));
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = BSTEventSink_BSAnimationGraphEvent_vftable;
    this->_refCount &= 0x3ffu;
    (*(void**)&static_cast<BSHandleRefObject&>(*this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    this->TESForm::Destruct();
    if ((flags & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)((char*)this, 0xa0);
    return this;
}

// sub_1402fc3e0  name: TESObjectREFR::SaveAnimation  // src: LE_MAP (?SaveAnimation@TESObjectREFR@@QBE_NPAVBGSSaveFormBuffer@@@Z, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// Builds an AnimationStreamSaveGame stream for self/streamBuf, dispatches vtable calls, releases refs, returns 1.
char TESObjectREFR::SaveAnimation(BGSSaveGameBuffer* streamBuf /* src: GUESS (low) */) {
    SKD_FN(1402fc3e0);
    if (streamBuf) {
        SaveGuard guard = { (void*)AnimationStreamSaveGame_vftable, ((char*)streamBuf) };  // src: GUESS (medium)
        unsigned char useFlag = (((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 2) & 1;  // src: GUESS (low)
        if (!::IAnimationGraphManagerHolder_SaveAnimationGraphManager((char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &guard, useFlag)) {
            BSDismemberSkinInstance* skinInst = 0;  // src: GUESS (low)
            NiNode* niObj = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
            if (niObj) {
                BSDismemberSkinInstance* ctrl = (BSDismemberSkinInstance*)(*(char**)&niObj->controllers);  // src: GUESS (low)
                if (ctrl)
                    skinInst = NiDynamicCast(NiControllerManager_ms_RTTI, ctrl);
            }
            void* name = ExtraDataList_GetLastFinishedSequence(&this->extraList);  // src: GUESS (low)
            BGSSaveGameBuffer_SaveString(streamBuf, (const char*)name, 0);
            TESObjectREFR_SaveControllerManager(skinInst, streamBuf, -1.0f);
        }
        int msgId = 0x2A;  // src: GUESS (low)
        ((IAnimationStreamWrite*)&guard)->WriteImpl_9((uint32_t*)&msgId);
        volatile long* biped1 = *(volatile long**)this->GetBiped1(0);  // src: GUESS (medium)
        if (biped1)
            _InterlockedIncrement(biped1);
        Opaque_1402fc3e0_guardPtr* guardPtr = (Opaque_1402fc3e0_guardPtr*)&guard;  // src: GUESS (low)
        if (biped1) {
            unsigned char flagOn = 1;  // src: GUESS (low)
            ((IAnimationStreamWrite*)&guard)->WriteImpl_6((bool*)&flagOn);
            sub_1402fe050((void*)biped1, &guardPtr);
        } else {
            unsigned char flagOff = 0;  // src: GUESS (low)
            ((IAnimationStreamWrite*)&guard)->WriteImpl_6((bool*)&flagOff);
        }
        volatile long* biped2 = *(volatile long**)(((char* (*)(char*, unsigned char))(*(const TESObjectREFR_vtbl**)(this))->GetBiped1)((char*)this, 1));  // src: GUESS (medium)
        if (biped2)
            _InterlockedIncrement(biped2);
        if (!biped2 || biped2 == biped1) {
            unsigned char flagNone = 0;  // src: GUESS (low)
            ((IAnimationStreamWrite*)&guard)->WriteImpl_6((bool*)&flagNone);
        } else {
            unsigned char flagSecond = 1;  // src: GUESS (low)
            ((IAnimationStreamWrite*)&guard)->WriteImpl_6((bool*)&flagSecond);
            sub_1402fe050((void*)biped2, &guardPtr);
        }
        if (biped2 && _InterlockedExchangeAdd(biped2, -1) == 1) {
            ((BipedAnim*)biped2)->Destruct();
            ((void (*)(void* p, unsigned long long n))operator_delete_sized)((void*)biped2, 0x2778);
        }
        if (biped1 && _InterlockedExchangeAdd(biped1, -1) == 1) {
            ((BipedAnim*)biped1)->Destruct();
            ((void (*)(void* p, unsigned long long n))operator_delete_sized)((void*)biped1, 0x2778);
        }
    }
    return 1;
}

// sub_1402fc5e0  name: TESObjectREFR::LoadAnimation  // src: FO4_PDB (order: between 1402fc3e0 and 1402fc9e0; position, no other candidate close, 2 direct neighbours paired; FO4 size 1216, here 1018)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1402fc5e0 (AnimationStreamLoadGame loader)
char TESObjectREFR::LoadAnimation(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1402fc5e0);
    if (!buf) {
        return 1;
    }

    AnimStreamLoadGame loader((char*)buf);
    if (!IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160((char**)(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this))), (char**)&loader)) {
        BSDismemberSkinInstance* skinInstance = nullptr;  // src: GUESS (medium)
        NiNode* objNET = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
        if (objNET) {
            BSDismemberSkinInstance* ctrl = (BSDismemberSkinInstance*)(*(char**)&objNET->controllers);  // src: GUESS (low)
            if (ctrl) {
                skinInstance = NiDynamicCast(NiControllerManager_ms_RTTI, ctrl);
            }
        }

        char srcPath[344];  // src: GUESS (medium)
        buf->ReadString(srcPath);

        FixedStrBuf pathStr;  // src: GUESS (medium)
        char* dst = nullptr;  // src: GUESS (medium)
        uint16_t dstLen16 = 0;  // src: GUESS (medium)
        uint16_t dstCap16 = 0;  // src: GUESS (medium)

        size_t srcLen = -1;  // src: GUESS (medium)
        do {
            ++srcLen;
        } while (srcPath[srcLen] != 0);

        uint32_t count = (uint32_t)srcLen + 1;  // src: GUESS (low)
        if ((uint32_t)srcLen != 0xFFFFFFFF) {
            dst = pathStr.buf;
            pathStr.data = pathStr.buf;
            dstCap16 = 0x104;
            pathStr.cap = 0x104;
            if (count > 0x104) {
                count = 0x104;
            }
        }

        uint32_t copyLen = count - 1;  // src: GUESS (low)
        if (count > (uint32_t)srcLen) {
            copyLen = srcLen;
        }

        if (dst) {
            if (dstCap16 < 1) {
                dstLen16 = 0;
                pathStr.len = 0;
            } else {
                if (dst > srcPath && dst <= srcPath + copyLen) {
                    if (copyLen) {
                        if (dstCap16 >= (size_t)copyLen) {
                            memmove(dst, srcPath, copyLen);
                        } else {
                            *_errno() = 0x22;
                            _invalid_parameter_noinfo();
                        }
                        dst = (char*)pathStr.data;
                    }
                } else if (dst != srcPath) {
                    crt_memcpy_s_0c240(dst, dstCap16, srcPath, copyLen);
                    dst = (char*)pathStr.data;
                }
                dst[copyLen] = 0;
                dst = (char*)pathStr.data;
                if (copyLen <= 0xFFFF) {
                    dstLen16 = copyLen;
                    pathStr.len = copyLen;
                } else {
                    dstLen16 = 0xFFFF;
                    pathStr.len = 0xFFFF;
                }
            }
        }

        uint32_t len;  // src: GUESS (medium)
        if (dstLen16 == 0xFFFF) {
            size_t scanLen = -1;  // src: GUESS (low)
            do {
                ++scanLen;
            } while (dst[scanLen] != 0);
            len = scanLen;
        } else {
            len = dstLen16;
        }

        if (len) {
            const char* defStr = str_141b58020;  // src: GUESS (medium)
            ExtraDataList_SetLastFinishedSequence((char*)&this->extraList, (void*)(dst ? dst : defStr));

            float fval = kFloat_Max;  // src: GUESS (low)
            if (this->data.objectReference->IsAnimatedFormType()) {
                const char* sequenceName = pathStr.data ? pathStr.data : defStr;  // src: GUESS (low)
                if (BSFixedString_EqualsNoCase(&BGSOpenCloseForm_OpenStringSC, sequenceName)) {
                    BSString_Assign_9ebc0((char*)&pathStr, BGSOpenCloseForm_CloseStringSC, 0);
                    fval = kFloat_NegMax;
                } else {
                    const char* sequenceNameAlt = pathStr.data ? pathStr.data : defStr;  // src: GUESS (low)
                    if (BSFixedString_EqualsNoCase(&BGSOpenCloseForm_CloseStringSC, sequenceNameAlt)) {
                        BSString_Assign_9ebc0((char*)&pathStr, BGSOpenCloseForm_OpenStringSC, 0);
                        fval = kFloat_NegMax;
                    }
                }
            }

            const char* finalStr = pathStr.data ? pathStr.data : defStr;  // src: GUESS (medium)
            this->SetSequencePosition((NiControllerManager*)skinInstance, finalStr, fval);
        }

        TESObjectREFR_LoadControllerManager((char*)skinInstance, buf, kFloat_Neg1);
    }

    int intOut = 0;  // src: GUESS (low)
    ((IAnimationStreamRead*)&loader)->ReadImpl_A((uint32_t*)&intOut);
    buf->GetVersion();

    Opaque_1402fc5e0_loaderPtr* loaderPtr = (Opaque_1402fc5e0_loaderPtr*)&loader;  // src: GUESS (low)
    volatile long** bipedSlot1 = (volatile long**)this->GetBiped1(false);  // src: GUESS (medium)
    RefPtr_1402fc5e0 biped1Ref(*bipedSlot1);  // src: GUESS (medium)

    bool flag1 = true;  // src: GUESS (low)
    ((IAnimationStreamRead*)&loader)->ReadImpl_7(&flag1);
    if (flag1 && biped1Ref.p) {
        uint8_t version1 = buf->GetVersion();  // src: GUESS (low)
        sub_1402fe0f0((char*)biped1Ref.p, (void**)&loaderPtr, version1);
    }

    bool flag2 = false;  // src: GUESS (low)
    ((IAnimationStreamRead*)&loader)->ReadImpl_7(&flag2);
    volatile long** bipedSlot2 = (volatile long**)this->GetBiped1(true);  // src: GUESS (medium)
    RefPtr_1402fc5e0 biped2Ref(*bipedSlot2);  // src: GUESS (medium)

    if (flag2 && biped2Ref.p && biped2Ref.p != biped1Ref.p) {
        uint8_t version2 = buf->GetVersion();  // src: GUESS (low)
        sub_1402fe0f0((char*)biped2Ref.p, (void**)&loaderPtr, version2);
    }

    return 1;
}

// sub_1402fc9e0  name: TESObjectREFR::PopulateGraphProjectsToLoad  // src: COMMONLIB (vtable slot 0x72: virtual bool PopulateGraphProjectsToLoad(void) const)
// sub_1402fc9e0: conditional BSTArray-style insert of a 0x118-byte record into a3's table, returns success.
char TESObjectREFR::PopulateGraphProjectsToLoad(BSFadeNode* name /* src: GUESS (low) */, char* table__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* table = (clib::BSScrapArray<void>*)table__p;
    SKD_FN(1402fc9e0);
  unsigned long long keyArgs[4];  // src: GUESS (medium)
  // ONE 0x118-byte stack record (retail: v18[0x108] + ptr at +0x108 + int at +0x110, contiguous);
  // ((bool (*)(char* self, const char* src, unsigned want))sub_14019ebc0)(string-assign) writes through it, so the tail fields must alias the same object.
  char record[0x118];  // src: GUESS (medium)
  char* str = 0;  // src: GUESS (medium)
  bool hasFlag = false;  // src: GUESS (low)
  char ok = 0;  // src: GUESS (medium)
  keyArgs[2] = 0xFFFFFFFFFFFFFFFEULL;
  ((Struct_1402fc9e0_record*)record)->overflowString = 0;
  ((Struct_1402fc9e0_record*)record)->unk110 = 0;
  if (!name)
    return 0;
  TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (medium)
  if (baseForm) {
    unsigned char formTypeByte = (unsigned char)(char)baseForm->formType;  // src: GUESS (medium)
    if (formTypeByte <= 0x33) {
      if (((0xC001031000000ULL >> formTypeByte) & 1))
        hasFlag = true;
    }
  }
  str = 0;
  Opaque_1402fc9e0_ownerParam* ownerParam = 0;  // src: GUESS (low)
  if (hasFlag)
    ownerParam = (Opaque_1402fc9e0_ownerParam*)((void* (*)(char*))TESObjectREFR_GetModel)((char*)this);
  if (AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(name, ownerParam, &str)) {
    ok = 1;
    // BSString::Assign: copies the resolved graph project path into the record
    BSString_Assign_9ebc0(record, str, 0);
  }
  // BSFixedString::Release on the temporary path string
  BSFixedString_Release((clib::BSFixedString*)&str);
  if (!ok)
    return 0;
  keyArgs[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
  keyArgs[1] = (unsigned long long)table;
  // BSTArrayBase::ReserveSlot: returns the new slot index, or 0xFFFFFFFF on failure
  unsigned index = BSTArrayBase_AddUninitialized(&table->size, keyArgs, table->capacity, 0x118);  // src: GUESS (medium)
  keyArgs[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
  if (index != 0xFFFFFFFFu) {
    Struct_1402fc9e0_entry* entry = &((Struct_1402fc9e0_entry*)table->data)[index];  // src: GUESS (medium)
    entry->overflowString = 0;
    entry->unk110 = 0;
    char* srcStr = str_Empty_19;  // src: GUESS (medium)
    if (((Struct_1402fc9e0_record*)record)->overflowString)
      srcStr = ((Struct_1402fc9e0_record*)record)->overflowString;
    // BSString::Assign: copies the staged string into the new slot
    BSString_Assign_9ebc0((char*)entry, srcStr, 0);
  }
  return 1;
}

// sub_1402fcb80  name: TESObjectREFR::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override)
// sub_1402fcb80: dispatches animation/graph console or event commands and notifies listener DAT_1421a3d68
long long TESObjectREFR::ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1402fcb80);
    unsigned int refHandle;  // src: GUESS (low)
    u64 packedVal;      // src: GUESS (low)

    char* argsField = (char*)&event->payload;  // src: GUESS (low)
    if (sub_1401f5040((char*)event) && (unsigned int)BSFixedString_length(reinterpret_cast<char* const*>(argsField))) {
        char* src = (char*)event->holder;
        unsigned int* out;
        if (src) {
            out = &refHandle;
        } else {
            src = (char*)this - 0x30;
            out = reinterpret_cast<unsigned int*>(&packedVal);
        }
        unsigned int val = *TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)src, out);  // src: GUESS (low)
        void* sink = g_pBGSAnimSoundStateManager;  // src: GUESS (medium)
        EventPayload ev(
            reinterpret_cast<void* const*>((char*)event),
            val,
            reinterpret_cast<void* const*>(InputEvent_QUserEvent_7eed0()),
            reinterpret_cast<void* const*>(argsField));
        SendEvent(sink, ev);
    } else if ((void*)event->tag.data == *(void**)&((FixedStrings*)FixedStrings_GetSingleton())->graphDeleting) {
        char* src = (char*)event->holder;
        unsigned int val = src ? *TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)src, &refHandle) : (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
        void* sink = g_pBGSAnimSoundStateManager;  // src: GUESS (medium)
        if (BSFixedString_QEmptyString_guard > boot_tls2a08) {
            crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
            if (BSFixedString_QEmptyString_guard == -1) {
                BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, reinterpret_cast<void* const*>(InputEvent_QUserEvent_7eed0()));
                crt_atexit(AtExit_BSFixedString_41290);
                crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
            }
        }
        EventPayload ev(
            reinterpret_cast<void* const*>(GetGlobal_f5030()),
            val,
            reinterpret_cast<void* const*>(InputEvent_QUserEvent_7eed0()),
            &BSFixedString_QEmptyString_empty);
        SendEvent(sink, ev);
    } else if ((void*)event->tag.data == *(void**)&((FixedStrings*)FixedStrings_GetSingleton())->objectActivated) {
        TESObjectREFR_InitChildActivates((TESObjectREFR*)((char*)this - 0x30), nullptr);
    } else if ((void*)event->tag.data == *(void**)&((FixedStrings*)FixedStrings_GetSingleton())->turnDynamic) {
        if ((unsigned int)BSFixedString_length(reinterpret_cast<char* const*>(argsField))) {
            FixedStr key(reinterpret_cast<void* const*>(argsField));
            NiNode* ref = TESObjectREFR_Get3D2((TESObjectREFR*)((char*)this - 0x30));  // src: GUESS (low)
            NiNode* obj = BSUtilities_GetObjectByName(ref, &key, true);  // src: GUESS (low)
            if (obj) {
                if (TaskQueueInterface_ShouldUseTaskQueue()) {
                    TaskQueueInterface_QueueHavokMotionChange(TaskQueueInterface_pInstance, reinterpret_cast<char*>(obj), 1, 1);
                } else {
                    bhkWorld_SetMotion(obj, 1, 1, 1, 1);
                }
            }
        }
    } else {
        bool handled = false;  // src: GUESS (medium)
        char cmdName[256];     // src: GUESS (medium)
        char cmdSuffix[256];   // src: GUESS (medium)
        strcpy_s(cmdName, 0x100, event->tag.data);
        char* dot = crt_strchr_a97e0(cmdName, '.');  // src: GUESS (medium)
        if (dot) {
            strcpy_s(cmdSuffix, 0x100, dot + 1);
            *dot = '\0';
            FixedStr prefixStr(cmdName);
            if (sub_1401f5040(reinterpret_cast<char*>(&prefixStr))) {
                void* sink = g_pBGSAnimSoundStateManager;  // src: GUESS (medium)
                FixedStr suffixStr(cmdSuffix);
                TESObjectREFR* refr = (TESObjectREFR*)((char*)this - 0x30);  // src: GUESS (medium)
                unsigned int val;  // src: GUESS (low)
                // Falls back to the default value when there is no live reference.
                if (!refr || (refr->_refCount & 0x3FF) != 0) {
                    CreateRefHandle(&refHandle, refr);
                    val = refHandle;
                } else {
                    val = (BSUntypedPointerHandle_16_10_hNull);
                }
                EventPayload ev(
                    &prefixStr.data,
                    val,
                    reinterpret_cast<void* const*>(InputEvent_QUserEvent_7eed0()),
                    &suffixStr.data);
                SendEvent(sink, ev);
                handled = true;
            }
        }
        if (!handled) {
            if ((uint64_t)event->holder > 0 && (unsigned int)BSFixedString_length(reinterpret_cast<char* const*>((char*)event))) {
                TESObjectREFR_GetHandle_f60c0(event->holder, &refHandle);
                *(unsigned int*)&packedVal = refHandle;
                AnimationObjects_CheckEvent(AnimationObjects_pInstance, &packedVal, event);
            }
        }
    }
    return 0;
}

// sub_1402fd220  name: TESObjectREFR::CheckAndFixSkinAndBoneOrder  // src: COMMONLIB (vtable slot 0x77: virtual bool CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest))
// sub_1402fd220: scan the +0x118 ref array of a2, call vfunc 0x1d0/0x1a8 on matches; returns !found.
char TESObjectREFR::CheckAndFixSkinAndBoneOrder(NiNode* nodeToTest) {
    SKD_FN(1402fd220);
    NiNode* node = nodeToTest;  // src: GUESS (medium) nodeToTest viewed as raw bytes (+0x118 array, +0x122 count)
    char foundAny = 0;  // src: GUESS (medium) set when any child needs fixing
    unsigned int childCount = node->children.freeIdx;  // src: GUESS (medium) count at +0x122
    unsigned int childIndex = 0;  // src: GUESS (medium) loop index passed to vfunc 0x1d0
    if (!node->children.freeIdx)
        return 1;
    s64 byteOffset = 0;  // src: GUESS (medium) 8-byte stride into +0x118 array
    for (;;) {
        bool stopScan = false;  // src: GUESS (medium) early-out flag
        {
            TESObjectREFR* ref = *(TESObjectREFR**)((char*)node->children.data + byteOffset);  // src: GUESS (medium) entry from ref array
            RefRel g(ref);
            if (ref) {
                _InterlockedIncrement((volatile long*)&ref->sourceFiles);
                bool matched = false;  // src: GUESS (medium) this entry needs a fix
                Opaque_1402fd220_refNode* refNode = (Opaque_1402fd220_refNode*)((void* (*)(void*))(*(const NiObject_vtbl**)(ref))->AsGeometry)(ref);  // src: GUESS (low) vfunc 0x38 result; class: GUESS (confidence: medium) (read, not recorded)
                if (refNode && *(char**)((char*)((void* (*)(void*))(*(const NiObject_vtbl**)(ref))->AsGeometry)(ref) + 0x130)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    matched = true;
                } else if (((void* (*)(void*))(*(const NiObject_vtbl**)(ref))->AsNode)(ref)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    Struct_1402fd220_ownerNode* ownerNode = (Struct_1402fd220_ownerNode*)((void* (*)(void*))(*(const NiObject_vtbl**)(ref))->AsNode)(ref);  // src: GUESS (low) vfunc 0x18 result; class: GUESS (confidence: medium) (read, not recorded)
                    if (!ownerNode->childCount) {
                        stopScan = true;
                    } else {
                        void** firstChild = (void**)*(void**)ownerNode->children;  // src: GUESS (medium) first entry of owner array
                        if (!firstChild ||
                            !(*(void* (**)(void*))((char*)*firstChild + 0x38))(firstChild) ||
                            !*(char**)((char*)(*(void* (**)(void*))((char*)*firstChild + 0x38))(firstChild) + 0x130)) {
                            stopScan = true;
                        } else {
                            Struct_1402fd220_skinData* skinData = (Struct_1402fd220_skinData*)*(char**)((char*)(*(void* (**)(void*))((char*)*firstChild + 0x38))(firstChild) + 0x130);  // src: GUESS (low) skin/bone data
                            void** boneSlot = (void**)skinData->boneSlot;  // src: GUESS (medium) bone pointer array
                            int boneCount = skinData->boneData->unk58;  // src: GUESS (medium) bone count
                            unsigned int boneIdx = 0;  // src: GUESS (medium) index into bone array
                            if (boneCount > 0) {
                                for (;;) {
                                    if (*boneSlot && *boneSlot != ref) {
                                        matched = true;
                                        break;
                                    }
                                    boneIdx = boneIdx + 1;
                                    ++boneSlot;
                                    if ((int)boneIdx >= boneCount)
                                        break;
                                }
                            }
                        }
                    }
                }
                if (matched) {
                    ((void (*)(void*, unsigned int))(*(NiNode_vtbl**)node)->DetachChildAt2)(node, childIndex);
                    ((void (*)(void*, void*, unsigned long long))(*(NiNode_vtbl**)node)->AttachChild)(node, ref, 0);
                    foundAny = 1;
                }
            }
        }
        if (stopScan)
            break;
        if (++childIndex >= childCount)
            return !foundAny;
        byteOffset += 8;
    }
    return !foundAny;
}

// sub_1402fd3f0  name: TESObjectREFR::InitKFAnimation  // src: LE_MAP (LE table ??_7TESObjectREFR@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; CommonLib: Unk_78)
// sub_1402fd3f0 -- per-form-type dispatch on this->+0x40 (base form), arg a2:
//   type 0x29: if the kind byte (+0x19d) is 8, run sub_1402e7640(this, a2, 0); then tail-call vslot 0x3b0 (this, a2).
//   type 0x2b: unless sub_1402ef4e0(this) says so, sub_1403c6330(base, a2); returns 0.
//   anything else: tail-call vslot 0x3b0 (this, a2).
char TESObjectREFR::InitKFAnimation(BSFadeNode* node /* src: GUESS (low) */) {
    SKD_FN(1402fd3f0);
    TESBoundObject* base = this->data.objectReference;
    unsigned char formType = base->formType;
    if (formType == 0x29) {
        // kind byte at +0x19d selects the fade-related case
        unsigned char kind = ((TESObjectWEAP*)base)->weaponData.animationType;  // src: GUESS (medium)
        if ((unsigned char)(kind - 7) <= 2 && (((kind - 7) & 0xfd) != 0))
            TESObjectREFR_SetLightNodesOn(this, node, 0);
    } else if (formType == 0x2b) {
        if (!TESObjectREFR_IsEditorMarker(this))
            TESObjectREFR_PruneUnmatchedFlaggedNodes(this->data.objectReference, node);
        return 0;
    }
    return this->InitNonNPCAnimation(node);
}

// sub_1402fd4f0  name: TESObjectREFR::PopulateGraphNodesToTarget  // src: COMMONLIB (vtable slot 0x4: bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes) override)
// Finds/inserts an entry via sub_1402ebce0 and appends it into the nodes scrap array; returns 1 on success.
char TESObjectREFR::PopulateGraphNodesToTarget(char* nodes__p /* src: GUESS (high) */) {
    clib::BSScrapArray<void>* nodes = (clib::BSScrapArray<void>*)nodes__p;
    SKD_FN(1402fd4f0);
    IAnimationGraphManagerHolder* self /* src: GUESS (high) */ = (IAnimationGraphManagerHolder*)(void*)this;
  try {
    NiNode* targetNode = TESObjectREFR_Get3D2((TESObjectREFR*)((char*)self - 0x38));  // src: GUESS (high)
    if (!targetNode)
      return 0;
    void* allocator[2];  // src: GUESS (medium)
    allocator[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator[1] = nodes;
    unsigned index = BSTArrayBase_AddUninitialized(&nodes->size, allocator, nodes->capacity, 8);  // src: GUESS (high)
    if (index != 0xFFFFFFFFu)
      ((void**)nodes->data)[(uintptr_t)index] = targetNode;
    return 1;
  } catch (...) {
    throw;
  }
}

// sub_1402fd630  name: TESObjectREFR::PostChangeAnimationManager  // src: COMMONLIB (vtable slot 0xd: void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2) override)
// sub_1402fd630: if *a2 is set, tail-call sub_14054a2a0(g_1431DF418, a1-0x38); else call sub_14054a420, then sub_1405504b0(g_1431DF410, sub_1402f60c0((TESObjectREFR*)(a1-0x38), &v)).
long long TESObjectREFR::PostChangeAnimationManager(unsigned long long* graph1 /* src: GUESS (medium) */, void* graph2 /* src: GUESS (medium) */) {
    SKD_FN(1402fd630);
    IAnimationGraphManagerHolder* self /* src: GUESS (high) */ = (IAnimationGraphManagerHolder*)(void*)this;
    TESObjectREFR* refr = (TESObjectREFR*)((char*)self - 0x38);  // src: GUESS (high)
    if (*graph1) {
        sub_14054a2a0(BGSFootIkRaycastInterfaceDB_pInstance, refr);
        return 0;
    }
    BGSFootIkRaycastInterfaceDB_RegisterFootIKData(BGSFootIkRaycastInterfaceDB_pInstance, graph2);
    Struct_14054f690* manager = (Struct_14054f690*)BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (low)
    unsigned handle;  // src: GUESS (high)
    unsigned* handlePtr = TESObjectREFR_GetHandle_f60c0(refr, &handle);  // src: GUESS (medium)
    return BGSSynchronizedAnimationManager_RemoveScenesContainingReference(manager, handlePtr);
}

// sub_1402fd6a0  name: TESObjectREFR::SetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x3: bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402fd6a0: if (*manager) return sub_14015f380(reference+0x38,manager)!=0; else init lock/list and return true.
bool TESObjectREFR::SetAnimationGraphManagerImpl(unsigned long long* manager /* src: GUESS (medium) */) {
    SKD_FN(1402fd6a0);
    char* reference = (char*)this;
    try {
        if (*manager)
            return ExtraDataList_SetAnimationGraphManager(reference + 0x38, manager) != 0;
        BaseExtraList* rdi = (BaseExtraList*)(reference + 0x38);
        char* lockObj = reference + 0x50;  // src: GUESS (confidence: medium)
        BSReadWriteLock_LockForWrite(lockObj);
        BaseExtraList_RemoveExtra(rdi, 0x10);
        if (lockObj)
            BSReadWriteLock_UnlockForWrite(lockObj);
        return true;
    } catch (...) {
        throw;
    }
}

// sub_1402fd720  name: TESObjectREFR::GetAnimationGraphManagerImpl  // src: COMMONLIB (vtable slot 0x2: bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override)
bool TESObjectREFR::GetAnimationGraphManagerImpl(long long* outPtr /* src: GUESS (medium) */) {
    SKD_FN(1402fd720);
    // Passes the holder subobject at +0x38 (IAnimationGraphManagerHolder) and the out pointer.
    ExtraDataList_GetAnimationGraphManager(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), outPtr);
    return *outPtr != 0;
}

// sub_1402fd750  name: TESObjectREFR::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) override)
// sub_1402fd750: if *a2 is non-null, calls sub_1402fe580(*a2 + 0x68, a1 - 8 or 0 when a1 == 0x38) and returns 1; else returns 0.
char TESObjectREFR::SetupAnimEventSinks(long long* animGraphPtr /* src: GUESS (medium) (smart pointer to BShkbAnimationGraph) */) {
    SKD_FN(1402fd750);
    IAnimationGraphManagerHolder* self /* src: GUESS (low) (interface address, 0x38 = IAnimationGraphManagerHolder subobject) */ = (IAnimationGraphManagerHolder*)(void*)this;
  long long animGraph = *animGraphPtr;  // src: GUESS (medium) (raw graph pointer read from smart pointer)
  if (!animGraph) return 0;
  long long refBase = (long long)self - 8;  // src: GUESS (low) (object base adjusted from holder address)
  if (((long long)self) == 0x38) refBase = 0;  // holder at the 0x38 subobject has no owning ref base
  BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(animGraph + 0x68), refBase);
  return 1;
}

// sub_1402fd7b0  name: TESObjectREFR::ShouldSaveAnimationOnUnloading  // src: COMMONLIB (vtable slot 0x7a: virtual bool ShouldSaveAnimationOnUnloading() const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402fd7b0: calls sub_1402fe440 with three byte out-flags; returns (isSaveable && !isTransient) || isForced.
bool TESObjectREFR::ShouldSaveAnimationOnUnloading() {
    SKD_FN(1402fd7b0);
    char isSaveable = 0;
    char isTransient = 0;
    char isForced = 0;
    GetAnimationSaveDetails(this, &isSaveable, &isTransient, &isForced);
    if (isSaveable != 0) {
        if (isTransient == 0) return true;
    }
    return isForced != 0;
}

// sub_1402fd800  name: TESObjectREFR::ShouldSaveAnimationOnSaving  // src: COMMONLIB (vtable slot 0x7b: virtual bool ShouldSaveAnimationOnSaving() const)
// sub_1402fd800: calls sub_1402fe440 to fill three flag bytes, then returns the combined predicate.
bool TESObjectREFR::ShouldSaveAnimationOnSaving() {
    SKD_FN(1402fd800);
    char flagA = 0;  // src: GUESS (low)
    char flagB = 0;  // src: GUESS (low)
    char flagC = 0;  // src: GUESS (low)
    GetAnimationSaveDetails(this, &flagA, &flagB, &flagC);
    if (flagA) {
        if (!flagB)
            return true;
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        if (cell && (char)cell->cellState == 7)
            return true;
    }
    return flagC != 0;
}

// sub_1402fdd30  name: TESObjectREFR::UpdateAnimation_RootDelays  // src: LE_MAP (?UpdateAnimation_RootDelays@TESObjectREFR@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.5 above the next one)
// sub_1402fdd30 -- tick the countdown list at this+0x68: for every entry (pointer to a 0x10-byte node whose float
// at +8 is a remaining time) subtract the frame delta DAT_143275608; entries that reach <= 0 are removed from the
// array (BSTArray-style remove via sub_140ce0980, or just size=0 for a lone element) and freed (sized free 0x10).
// Array header: [+0] int capacity (sign bit = inline storage at +8), [+8] data ptr, [+0x10] uint size.
void TESObjectREFR::UpdateAnimation_RootDelays() {
    SKD_FN(1402fdd30);
    LOADED_REF_DATA* timerList = this->loadedData;  // src: GUESS (medium)
    if (!timerList)
        return;
    if (timerList->unk00.size == 0)
        return;
    char** cursor = ArrData((char*)timerList);  // src: GUESS (medium)
    for (;;) {
        unsigned count = timerList->unk00.size;  // src: GUESS (low)
        char** end = count ? ArrData((char*)timerList) + count : 0;  // src: GUESS (medium)
        if (cursor == end)
            break;
        Struct_1402fdd30_timerEntry* timerEntry = (Struct_1402fdd30_timerEntry*)*cursor;  // src: GUESS (medium)
        float timeLeft = timerEntry->timeLeft - appTimer_2;  // src: GUESS (medium)
        timerEntry->timeLeft = timeLeft;
        if (timeLeft > 0.0f) {
            ++cursor;
            continue;
        }
        long long removeIndex = ((char*)cursor - (char*)ArrData((char*)timerList)) >> 3;  // src: GUESS (medium)
        unsigned size = timerList->unk00.size;  // src: GUESS (medium)
        int remainingCount;  // src: GUESS (low)
        if (size == 1) {
            // Lone element: clearing the size is enough; the storage is left alone.
            if (ArrData((char*)timerList)) {
                timerList->unk00.size = 0;
                remainingCount = 0;
            } else {
                remainingCount = 1;
            }
        } else {
            BSTArrayBase_MoveItems(&timerList->unk00.size, ArrData((char*)timerList), removeIndex, (unsigned)removeIndex + 1, size - (unsigned)removeIndex - 1, 8);
            remainingCount = --timerList->unk00.size;
        }
        if (remainingCount)
            cursor = ArrData((char*)timerList) + (unsigned)removeIndex;
        else
            cursor = 0;
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(timerEntry, 0x10);
    }
}

// sub_1402fdfd0  name: TESObjectREFR::HasAnimationLoaded  // src: LE_MAP (?HasAnimationLoaded@TESObjectREFR@@QBE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.9 above the next one)
// sub_1402fdfd0 -- returns true if the sub-object at +0x38 yields a result (virtual +0x10 fills a
// refcounted out pointer) or if sub_1402e56b0(this->virtual(+0x380)()) is true; the out ref is released.
bool TESObjectREFR::HasRenderableData() {
    SKD_FN(1402fdfd0);
  RefGuard_1402fdfd0 outRef;  // src: GUESS (medium) holds the out ref filled by the sub-object call
  outRef.p = 0;
  void** subObj = &(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this));  // src: GUESS (medium) sub-object at +0x38
  bool hasResult;  // src: GUESS (medium) true if either check succeeds
  if (((IAnimationGraphManagerHolder*)subObj)->GetAnimationGraphManagerImpl((void*)&outRef.p) ||  // class: RECORDED (receiver seen in the original game)
      TESObjectREFR_HasTimeControllers(this->Get3D2()))
    hasResult = true;
  else
    hasResult = false;
  return hasResult;  // src: GUESS (low)
}

// sub_1402ff6d0  name: TESObjectREFR::HasFreeMarker  // src: FO4_PDB (order: between 1402ff270 and 1402ffba0; position, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 42)
// sub_1402ff6d0 -- bool: (sub_1402ff700(self, 0, flag) != -1)
bool TESObjectREFR::HasFreeMarker(bool flag) {
    SKD_FN(1402ff6d0);
  bool ok = false;
  if (TESObjectREFR_GetFirstFreeMarkerIndex(this, 0, flag) != -1) ok = true;
  return ok;
}

// sub_1402ff700  name: TESObjectREFR::GetFirstFreeMarkerIndex  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::GetFirstFreeMarkerIndex: goes over the furniture markers and gives the first one that is free or the actor's own, -1 without one; HasFreeMarker calls it without an actor)
// sub_1402ff700 -- guarded lookup: under scope-lock(param_1+0x88) resolve a form via +0x70 map,
//   compare to param_2, release temp ref (BSHandleRefObject, count in low 10 bits).
unsigned int TESObjectREFR::GetFirstFreeMarkerIndex(Actor* targetRef /* src: GUESS (medium) */, char allowFallback /* src: GUESS (low) */) {
    SKD_FN(1402ff700);
  long long lock = (unsigned long long)&this->extraList._lock._writerThread;  // src: GUESS (high)
  BSReadWriteLock_LockForRead((unsigned*)lock);
  long long lock2 = (unsigned long long)&this->extraList._lock._writerThread;  // src: GUESS (high)
  BSReadWriteLock_LockForRead((unsigned*)lock2);
  long long lookupA = (long long)((BaseExtraList*)&this->extraList)->GetComponentByTypeId(0x7e);  // src: GUESS (low)
  if (lock2 != 0) BSReadWriteLock_UnlockForRead(lock2);

  unsigned int result;  // src: GUESS (medium)
  Struct_1402ff700_tempRef* tempRef = 0;  // src: GUESS (medium)

  if (this->data.objectReference->formType == '(') {
    struct Ctx { long long p2; long long p1; unsigned int flag; long long extra; } ctx;  // src: GUESS (low)
    ctx.flag = 0xffffffff;
    ctx.extra = 0;
    if (allowFallback == '\0') ctx.extra = lookupA;
    ctx.p2 = (long long)targetRef;
    ctx.p1 = (long long)this;
    sub_140303cc0((long long)this->data.objectReference, &ctx);
    result = ctx.flag;
    goto done;
  }

  {
    Struct_1401820a0* primaryLookup = (Struct_1401820a0*)((long long (*)(long long, int))BaseExtraList_GetExtraByType)((unsigned long long)&this->extraList, 0x12);  // src: GUESS (low)
    if (primaryLookup == nullptr) {
    L7f8:
      if (allowFallback == '\0' && lookupA != 0) {
        long long handleBuf;  // src: GUESS (low)
        void* handleRef = sub_1401824d0(lookupA, &handleBuf, 0);  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleRef, (long long*)&tempRef);
        if (tempRef != 0) goto L82c;
      }
      result = 0;
    } else {
      long long handleBuf;  // src: GUESS (low)
      void* handleRef = FindValidHandleByKey_820a0(primaryLookup, &handleBuf, 0);  // src: GUESS (low)
      BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleRef, (long long*)&tempRef);
      if (tempRef == 0) goto L7f8;
    L82c:
      result = 0xffffffff;
      if ((long long)tempRef == (long long)targetRef) result = 0;
    }
  }

  if (tempRef != 0) {
    // release the temp reference; destroy when the low 10 bits of the count reach zero
    int prevCount = _InterlockedExchangeAdd((long*)&tempRef->refCount, -1);  // src: GUESS (medium)
    if (((prevCount - 1) & 0x3ff) == 0)
      ((NiRefObject*)&tempRef->handleRef)->DeleteThis();
  }
done:
  if (lock != 0) BSReadWriteLock_UnlockForRead(lock);
  return result;
}

// sub_1402ff9f0  name: TESObjectREFR::FreeUpAllMarkers  // src: LE_MAP (?FreeUpAllMarkers@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ff9f0: if owner->+0x1a == 0x28, look up slot 0x12 in this+0x70 and invoke sub_14017fa30 with true.
void TESObjectREFR::FreeUpAllMarkers() {
    SKD_FN(1402ff9f0);
  TESBoundObject* owner = this->data.objectReference;  // src: GUESS (medium) owner ref, type not in shown headers
  if ((char)owner->formType == 0x28) {  // 0x1A is formType in the TESForm layout
    BaseExtraList* slots = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium) inline ExtraDataList at +0x70
    long long* handler = (long long*)slots->GetExtraByType(0x12);  // src: GUESS (low) lookup result, likely BaseExtraList::GetExtraByType
    if (owner) {
      if (handler)
        ExtraDataList_RemoveExtra((ExtraDataList*)slots, (ExtraPersistentCell*)handler, true);
    }
  }
}

// sub_1402ffae0  name: TESObjectREFR::SetCurrentCharge  // src: FO4_PDB (?SetCurrentCharge@TESObjectREFR@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 11.7)
// sub_1402ffae0: if *(a1+0x40) is a TESEnchantableForm, compare a2 with the value from sub_1401e2040 and update or reset the entry at a1+0x70.
void TESObjectREFR::SetCurrentCharge(float value /* src: GUESS (medium) */) {
    SKD_FN(1402ffae0);
    if (RTDynamicCast_a97da(this->data.objectReference, 0, TESBoundObject_TypeDescriptor, TESEnchantableForm_TypeDescriptor, 0)) {
        float charge = (float)(unsigned short)TESEnchantableForm_GetFormBaseCharge(this->data.objectReference, &this->extraList);  // src: GUESS (medium)
        Struct_1402ffae0_entry* entry = (Struct_1402ffae0_entry*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)(&this->extraList), 0x28);  // src: GUESS (medium)
        if (entry) {
            if (value == charge)
                ExtraDataList_RemoveExtra((ExtraDataList*)&this->extraList, (ExtraPersistentCell*)entry, true);
            else
                entry->charge = value;
        } else if (value != charge) {
            ExtraDataList_SetCurrentCharge((char*)&this->extraList, value);
        }
    }
}

// sub_1402ffba0  name: TESObjectREFR::GetHealth  // src: LE_MAP (?GetHealth@TESObjectREFR@@QAEMXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402ffba0 -- health value: for a type-0x3e (actor?) form use the +0xb8 sub-object's virtual getter (or the
// default constant), else dynamic_cast the base-form (+0x40) to TESHealthForm and read the 0x25 record / its virtual
// (+0x20) count, -1.0 if no cast.
float TESObjectREFR::GetHealth() {
    SKD_FN(1402ffba0);
  Struct_1402ffba0_actor* actor = 0;  // src: GUESS (medium) (set only when formType is actor character)
  if (this->formType == FormType::kActorCharacter) actor = (Struct_1402ffba0_actor*)this;
  if (actor) {
    if ((actor->actorStateFlags & 0x1e00000) == 0xe00000) return kFloat_100;
    return ((ActorValueOwner*)((Struct_1402ffba0_actor_2*)actor)->actorValueOwner)->GetActorValue(0x18);  // src: GUESS (confidence: medium) (read off the code: vcall ActorValueOwner)
  }
  char* healthForm = (char*)RTDynamicCast_a97da(this->data.objectReference, 0, desc_1420dba80, desc_1420dff60, 0);  // src: GUESS (high) (RTDynamicCast to TESHealthForm)
  if (!healthForm) return kFloat_Neg1;
  Struct_1402ffae0_entry* record = (Struct_1402ffae0_entry*)((void* (*)(void*, int))BaseExtraList_GetExtraByType)(&this->extraList, 0x25);  // src: GUESS (low) (0x25 record lookup via BaseExtraList::GetExtraByType)
  if (record) return record->charge;
  unsigned count = ((unsigned (*)(void*))(*(const TESHealthForm_vtbl**)healthForm)->GetHealth)(healthForm);  // src: GUESS (medium) (virtual +0x20 count); class: GUESS (confidence: medium) (read, not recorded)
  return count;
}

// sub_1402fff70  name: TESObjectREFR::GetFOV  // src: FO4_PDB (TESObjectREFR::GetFOV, Diaphora partial match (Local affinity, ratio 0.746), agrees with candidate rank 1)
// sub_1402fff70 -- if (self->obj40->+0x1a == 0x1f) return obj40->+0xf4 (float) + sub_14016c4a0(self+0x70); else 0.
float TESObjectREFR::GetFOV() {
    SKD_FN(1402fff70);
  TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (high) (object ref is the base form)
  if (baseObj->formType == FormType::kLight) {
    float ownValue = static_cast<TESObjectLIGH*>(baseObj)->data_E0.fov;  // no header member at 0xF4 (src: GUESS (low))
    float extraValue = ExtraDataList_GetLightFOV(&this->extraList);  // src: GUESS (low) (extra data list at +0x70)
    return ownValue + extraValue;
  }
  return 0.0f;
}

// sub_140300020  name: TESObjectREFR::GetFade  // src: FO4_PDB (TESObjectREFR::GetFade, Diaphora partial match (Local affinity, ratio 0.821), agrees with candidate rank 1)
// sub_140300020 -- if type byte (*(this+0x40))+0x1a == 0x1f, offset the getter result by `add` (FLT_MAX sticks)
float TESObjectREFR::GetFade(float add) {
    SKD_FN(140300020);
  if (this->data.objectReference->formType != 0x1f) return add;
  float f = ExtraDataList_GetLightFade(&this->extraList);  // src: GUESS (low) getter result
  unsigned b = 0x7F7FFFFF; float mx = *(float*)&b;  // src: GUESS (medium) mx = FLT_MAX bit pattern
  if (f == mx) return mx;
  return f + add;
}

// sub_140300560  name: TESObjectREFR::GetOwnershipGlobal  // src: FO4_PDB (?GetOwnershipGlobal@TESObjectREFR@@QEAAPEAVTESGlobal@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140300560: resolve a1+0x70 chain, release the temp ref via RAII guard, then tail-call sub_1402be5d0 on a1+0x60.
void* TESObjectREFR::GetOwnershipGlobal() {
    SKD_FN(140300560);
    TESGlobal* found = (TESGlobal*)ExtraDataList_GetGlobal(&this->extraList);  // src: GUESS (low)
    if (found)
        return found;  // src: GUESS (low)
    void* tempRef = ((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (low)
    unsigned int handle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
    Struct_140300560_resolved* resolved = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (long long*)&resolved);
    BSPointerHandle_AssignSmartPointer((unsigned*)tempRef, (long long*)&resolved);  // src: GUESS (low)
    TESGlobal* result = found;  // src: GUESS (low)
    {
        // RAII guard releases the temp ref once the lookup is done
        RelGuard g;  // src: GUESS (low)
        g.p = (char*)resolved;
        if (resolved)
            result = (TESGlobal*)ExtraDataList_GetGlobal(&resolved->extraList);
    }
    if (result)
        return result;
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    if (!cell)
        return result;
    return ((void* (*)(char*))TESObjectCELL_GetOwnershipGlobal)((char*)cell);
}

// sub_140300640  name: TESObjectREFR::GetOwnershipRank  // src: FO4_PDB (?GetOwnershipRank@TESObjectREFR@@QEAAHXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
int TESObjectREFR::GetOwnershipRank() {
    SKD_FN(140300640);
    TESObjectREFR* const self = this;
    int ownerId = ((ExtraDataList*)((TESObjectREFR*)&this->extraList))->GetRank_140164600();  // src: GUESS (medium)
    int fallbackId = 0;  // src: GUESS (low)
    if (ownerId == -1) {
        void* ownerHandle = ((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (medium)
        unsigned int handleKey = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
        TESObjectREFR* ownerPtr = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleKey, (long long*)&ownerPtr);
        BSPointerHandle_AssignSmartPointer((unsigned*)ownerHandle, (long long*)&ownerPtr);
        Struct_140300640_ownerRef* ownerRef = (Struct_140300640_ownerRef*)ownerPtr;  // src: GUESS (medium)
        if (ownerRef) {
            RefGuard_140300640 guard = { (char*)ownerRef };  // src: GUESS (low)
            ownerId = ((ExtraDataList*)((TESObjectREFR*)&ownerRef->extraList))->GetRank_140164600();  // src: GUESS (low)
        }
        if (ownerId == -1) {
            BGSEncounterZone* encounterZone = self->GetEncounterZone();  // src: GUESS (medium)
            if (!encounterZone || ((char*)encounterZone) == (char*)BGSEncounterZone_pNoZone || (ownerId = encounterZone->data.ownerRank) == -1) {
                TESObjectCELL* parentCell = self->parentCell;
                if (parentCell)
                    ownerId = TESObjectCELL_GetOwnershipRank(parentCell);  // src: GUESS (low)
            }
        }
    }
    return ownerId == -1 ? fallbackId : ownerId;  // src: GUESS (low)
}

// sub_140300740  name: TESObjectREFR::SetOwner  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140300740 -- reset/replace helper: sub_14015fda0(self+0x70, a); self->vfn[10](self, 0x40); r = sub_1401644b0(self+0x70);
// tmp = null; k = DAT_14219e55c; sub_14017ed00(&k,&tmp); sub_140304ae0(r,&tmp); then if tmp: sub_14015fda0(tmp+0x70,0), tmp->vfn[10](tmp,0x40);
// release tmp (rc at +0x28, when (new rc & 0x3ff)==0 call (tmp+0x20)->vfn[1]).
void TESObjectREFR::SetOwner(TESForm* a /* src: GUESS (low) */) {
    SKD_FN(140300740);
  ExtraDataList_SetOwnership(&this->extraList, a);
  this->AddChange(0x40);  // class: GUESS (confidence: medium) (read, not recorded)
  void* extraHandle = ((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (low) -- handle from this->extraList
  unsigned handleKey = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) -- global key for the lookup
  char* resolvedRef = nullptr;  // src: GUESS (medium) -- out-param of the handle lookup
  EHCALL(BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleKey, (long long*)&resolvedRef));
  BSPointerHandle_AssignSmartPointer((unsigned*)extraHandle, (s64*)&resolvedRef);
  Struct_140300740_owner* owner = (Struct_140300740_owner*)resolvedRef;  // src: GUESS (medium) -- copy of the resolved object
  if (owner != nullptr) {
    ExtraDataList_SetOwnership(&owner->extraList, nullptr);
    EHCALL(((void (*)(void*, int))(*(const TESForm_vtbl**)owner)->AddChange)(owner, 0x40));
  }
  if (owner != nullptr) {
    Struct_140300740_handleRefObj* handleRefObj = (Struct_140300740_handleRefObj*)&owner->handleRefObject;  // src: GUESS (medium) -- BSHandleRefObject base at +0x20
    long newRefCount = _InterlockedExchangeAdd((volatile long*)&handleRefObj->_refCount, -1) - 1;  // src: GUESS (medium) -- refcount after decrement
    if ((newRefCount & 0x3ff) == 0) {
      EHCALL(((void (*)(void*))(*(const NiRefObject_vtbl**)handleRefObj)->DeleteThis)(handleRefObj));  // class: GUESS (confidence: high) (read, not recorded)
    }
  }
}

// sub_140300cc0  name: TESObjectREFR::GetActorCause  // src: COMMONLIB (vtable slot 0x51: virtual ActorCause* GetActorCause() const)
// sub_140300cc0: returns *(r+0x10) of sub_1401713f0(a1+0x70) when non-null, else the null result.
long long TESObjectREFR::GetActorCause() {
    SKD_FN(140300cc0);
    Struct_140300cc0* causeData = (Struct_140300cc0*)((sub_1401713f0_fn)BaseExtraList_GetExtraByType_0x5d)((char*)&this->extraList);  // src: GUESS (medium)
    if (causeData)
        return causeData->unk10;
    return (long long)causeData;
}

// sub_140300cf0  name: TESObjectREFR::IsAnOwner  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140300cf0 -- resolve the effective "owner/activation" reference for an
//   object (p1) and test it against a candidate actor (p2). Walks: if p1 is a
//   ref ('>') use it; else try the attached handle (sub_1401644b0 + sub_14017ed00,
//   releasing the temp), the linked object (p1+0x40 type gate), sub_140300ab0,
//   or the container (p1+0x60 -> sub_1402be530). With a result, compares to the
//   candidate's current (p2[8]), ownership vf[0x7c8] + detection ranges, and the
//   player special-case. -2 EH frame (handle temp). Returns a byte.
unsigned char TESObjectREFR::IsAnOwner(long long* candidate /* src: GUESS (medium) */, char checkOwnership /* src: GUESS (medium) */, unsigned char defaultResult /* src: GUESS (medium) */) {
    SKD_FN(140300cf0);
    Struct_140300cf0_owner* owner = (Struct_140300cf0_owner*)((ExtraDataList*)((TESObjectREFR*)&this->extraList))->GetOwner();  // src: GUESS (medium)
    Struct_140300cf0_target* target = 0;  // src: GUESS (medium)
    if ((char)this->formType == '>')
        target = (Struct_140300cf0_target*)this;
    if (target == 0) {
        if (owner != 0)
            goto L_e0d;
        unsigned* handle = (unsigned*)((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (medium)
        if (handle != 0) {
            unsigned handleRes[2];  // src: GUESS (low)
            long long smartPtr[2];  // src: GUESS (low)
            handleRes[0] = *handle;
            smartPtr[0] = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleRes, smartPtr);
            target = (Struct_140300cf0_target*)smartPtr[0];
            if (smartPtr[0] != 0) {
                owner = (Struct_140300cf0_owner*)((ExtraDataList*)((TESObjectREFR*)&((Struct_140300cf0_smartPtr*)smartPtr[0])->extraList[0]))->GetOwner();
                // release the temporary handle reference
                int oldRefCount = _InterlockedExchangeAdd((long*)&target->refCount, -1);  // src: GUESS (medium)
                if (((unsigned)(oldRefCount - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&target->zoneOwner)->DeleteThis();
            }
            if (owner != 0)
                goto L_e0d;
        }
        target = (Struct_140300cf0_target*)*(long long*)&this->data.objectReference;
        // retail: a null +0x40 skips the type tests (jz -> sub_140300ab0 path); never dereferenced
        unsigned char refType;  // src: GUESS (medium)
        if (target == 0 || ((refType = target->formType) != 0x28 && refType != 0x1d && refType != 0x18)) {
            target = (Struct_140300cf0_target*)this->GetEncounterZone();
            if (target != 0 && (long long)target != ((long long)BGSEncounterZone_pNoZone) &&
                (owner = (Struct_140300cf0_owner*)target->zoneOwner) != 0)
                goto L_e0d;
            if (this->parentCell != nullptr)
                owner = (Struct_140300cf0_owner*)((TESObjectCELL*)*(long long*)&this->parentCell)->GetOwner();
        }
    }
    if (owner == 0)
        return defaultResult ^ 1;
L_e0d:
    if (candidate != 0) {
        if ((long long)owner == *(long long*)&((Actor*)candidate)->data.objectReference)
            return 1;
        target = (Struct_140300cf0_target*)owner;
        if (owner->formType != '\v')
            target = 0;
        if (checkOwnership != '\0' && target != 0 &&
            ((Actor*)candidate)->IsInFaction((TESFaction*)target) != '\0') {  // class: RECORDED (receiver seen in the original game)
            int threshold = ((ExtraDataList*)((TESObjectREFR*)&this->extraList))->GetRank_140164600();  // src: GUESS (low)
            int factionRank = Actor_GetFactionRank(candidate, (long long)target, candidate == ((long long*)TESObjectREFR_pPlayerRefr));  // src: COMMONLIB (sub_14069d3c0 = Actor::GetFactionRank)
            if (threshold <= factionRank)
                return 1;
        }
        if (candidate == ((long long*)TESObjectREFR_pPlayerRefr) && target != 0) {
            unsigned ownerFlags = TESValueForm_GetFormValue((unsigned long long)this->data.objectReference);  // src: GUESS (low)
            return PlayerCharacter_IsFriendAnOwner(((long long)g_pPlayer), (long long)owner, ownerFlags);
        }
    }
    return 0;
}

// sub_140300f80  name: TESObjectREFR::AddTeleport  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140300f80: lazy-init object at this+0x70 from pool DAT_14369a810, then vcall +0x50(0x20000).
void* TESObjectREFR::AddTeleport() {
    SKD_FN(140300f80);
    void* existing = ((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (medium)
    if (existing)
        return existing;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140300f80_alloc* alloc = (Opaque_140300f80_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    char* newObj;  // src: GUESS (medium)
    if (alloc)
        newObj = DoorTeleportData_ctor((char*)alloc);  // src: GUESS (low)
    else
        newObj = 0;
    ExtraDataList_SetTeleportPtr((char*)&this->extraList, newObj);  // src: GUESS (low)
    this->AddChange(0x20000);
    return newObj;  // src: GUESS (low)
}

// sub_140301160  name: TESObjectREFR::AddLock  // src: COMMONLIB (CommonLibSSE-po3)
void* TESObjectREFR::AddLock() {
    SKD_FN(140301160);
  // Reuse the existing lock entry in extraList if one is already present.
  REFR_LOCK* existing = (REFR_LOCK*)ExtraDataList_GetLock(&this->extraList);  // src: GUESS (medium)
  if (existing) {
    return existing;  // src: GUESS (low)
  }
  if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
  }
  REFR_LOCK* lockObj = (REFR_LOCK*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
  REFR_LOCK* lock;  // src: GUESS (medium)
  if (lockObj) {
    lockObj->baseLevel = 0;
    lockObj->key = 0;
    lockObj->flags = 0;
    *(unsigned long long*)((Struct_140301160_lockObj*)lockObj)->numTries = 0;
    lock = lockObj;
  } else {
    lock = 0;
  }
  ExtraDataList_SetLockPtr(&this->extraList, lock);  // src: GUESS (low)
  return lock;  // src: GUESS (low)
}

// sub_140301630  name: TESObjectREFR::IsLeveledCreature  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140301630: returns true if obj->+0x40 has type byte 0x2B and either sub_140169600(obj+0x70) or sub_1401dcb60(obj->+0x40+0x30) succeeds.
bool TESObjectREFR::IsLeveledCreature() {
    SKD_FN(140301630);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium) base form pointer from objectReference
    // type byte 0x1A of the base form must be 0x2B (leveled creature)
    if (!baseObj || (char)baseObj->formType != 0x2B)
        return 0;
    // extraList sits at +0x70 of the reference
    if (ExtraDataList_HasLeveledCreatureExtra((char*)&this->extraList))
        return 1;
    return TESActorBaseData_IsLeveledBase((char*)((Struct_140301630_objectReference*)this->data.objectReference)->actorBaseData);
}

// sub_140302bf0  name: TESObjectREFR::InitChildActivates  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140302bf0 - walk a linked list of timed entries: resolve each entry object, refresh its timer from the
// owner (+0x70); if still running mark busy, else fire the expiry hook; afterwards notify the parent (+0x60).
void TESObjectREFR::InitChildActivates(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(140302bf0);
    bool busy = false;  // src: GUESS (high)
    LNode* node = (LNode*)ExtraDataList_GetActivateRefChildren(&this->extraList);  // src: GUESS (medium)
    if (node) {
        do {
            LNode** nextPtr = &node->next;  // src: GUESS (medium)
            if (!*nextPtr && !node->item) break;
            Struct_140302bf0_entryObj* entryObj = node->item;  // src: GUESS (medium)
            TESObjectREFR* resolved = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)entryObj, (Struct_14017be10*)&resolved);
            RefG guard(0);  // src: GUESS (medium)
            TESObjectREFR* refr = resolved;  // src: GUESS (medium)
            guard.p = (char*)refr;
            if (refr) {
                float timer = ExtraDataList_GetActivateDelay(&refr->extraList, this);  // src: GUESS (medium)
                entryObj->timer = timer;
                if (timer > 0.0f) {
                    busy = true;
                } else {
                    TESObjectREFR* notify = this;  // src: GUESS (medium)
                    if (ExtraDataList_GetExtraFlag((ExtraDataList*)&this->extraList, 2)) notify = target;
                    refr->ActivateRef((char*)notify, 0, 0, 1, false);
                }
            }
            node = *nextPtr;
        } while (node);
        if (busy) {
            TESObjectCELL* parentObj = this->parentCell;  // src: GUESS (medium)
            if (parentObj) {
                unsigned handle;    // sub_1402f60c0 stores a dword handle through rdx  // src: GUESS (medium)
                parentObj->AddActivatingRef(this->GetHandle(&handle));
            }
        }
    }
}

// sub_140302ef0  name: TESObjectREFR::SetEnableStateParent  // src: FO4_PDB (order: between 140302ec0 and 140303a80; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 244, here 245)
// Calls sub_140165560/ed00/ebe0/165660 on a1+0x70 and a2, conditionally sync-links an entry, then releases two refcounted objects.
void TESObjectREFR::SetEnableStateParent(int* handle /* src: GUESS (low) */, bool forceLink /* src: GUESS (low) */) {
    SKD_FN(140302ef0);
    unsigned long long refPair[2];        // src: GUESS (low) refPair[0] = held refcounted object, refPair[1] = sentinel
    Struct_140302ef0_entry* entry;                          // src: GUESS (medium) entry resolved from handleA
    int entryHandle;                      // src: GUESS (low) handle resolved to entry
    int entryHandleB;                     // src: GUESS (low) handle re-set on the enable-state parent
    int linkHandleOut;                    // src: GUESS (low) output slot for the link target handle
    refPair[1] = 0xFFFFFFFFFFFFFFFEull;
    ExtraDataList_GetEnableStateParent((char*)&this->extraList, &entryHandle);
    entry = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&entryHandle, (long long*)&entry);
    Struct_140302ef0_linkedEntry* linkedEntry = (Struct_140302ef0_linkedEntry*)entry;            // src: GUESS (medium) same object, used as link target
    if (entry && forceLink) {
        unsigned* linkTarget = this->GetHandle((unsigned*)&linkHandleOut);  // src: GUESS (medium) handle of this used as link target
        ExtraDataList_RemoveEnableStateChild((char*)&linkedEntry->extraList, linkTarget);
    }
    refPair[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)handle, (Struct_14017be10*)&refPair[0]);
    entryHandleB = *handle;
    ExtraDataList_SetEnableStateParent((char*)&this->extraList, &entryHandleB);
    if (refPair[0]) {
        char* obj = (char*)refPair[0] + 0x20;  // src: GUESS (medium) refcounted object's release subobject
        unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)((char*)refPair[0] + 0x28), -1) - 1;
        if ((n & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
    if (entry) {
        char* obj = (char*)&entry->handleRefObject;  // src: GUESS (medium) entry's release subobject
        unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)&entry->handleRefCount, -1) - 1;
        if ((n & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
}

// sub_1403036a0  name: TESObjectREFR::DetachFromParentRef3D  // src: FO4_PDB (?DetachFromParentRef3D@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1403036a0: fetch ref via sub_140165bb0, copy state into it, fabs a float, release ref.
void TESObjectREFR::DetachFromParentRef3D() {
    SKD_FN(1403036a0);
    long long fetched = 0;  // src: GUESS (medium)
    ExtraDataList_GetAttachRef((char*)&this->extraList, (RefrPtr*)&fetched);
    Rel_1403036a0 guard;  // src: GUESS (medium)
    guard.p = fetched;
    NiAVObject* state = this->Get3D2();  // src: GUESS (low)
    if (fetched) {
        if (((TESObjectREFR*)fetched)->Get3D2() && state) {
            char* inner = (char*)state->parent;  // src: GUESS (low)
            if (inner)
                ((NiNode*)inner)->DetachChild2(state);
            Out_1403036a0 copied;  // src: GUESS (medium)
            this->GetOrientation((Struct_1402da3d0*)&copied);
            *(__m128i*)&(*(unsigned char(*)[16])(&state->local.rotate.entry[0])) = copied.p[0];
            *(__m128i*)&(*(unsigned char(*)[16])(&state->local.rotate.entry[1][1])) = copied.p[1];
            *(int*)&state->local.rotate.entry[2][2] = copied.last;
            // Copy the three ints at self+0x54..0x5C into the target state.
            state->local.translate.x = this->data.location.x;
            state->local.translate.y = this->data.location.y;
            state->local.translate.z = this->data.location.z;
            float scale = this->GetScale();  // src: GUESS (medium)
            state->local.scale = fabsf(scale);
            long long target = (long long)this->parentCell;  // src: GUESS (low)
            if (target)
                ((void (*)(long long, char*, int))TESObjectCELL_AttachReference3D)(target, (char*)this, 0);
        }
    }
}

// sub_1403038c0  name: TESObjectREFR::UpdateChildMarkerPositions  // src: FO4_PDB (?UpdateChildMarkerPositions@TESObjectREFR@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.6 above the next one)
// sub_1403038c0: walk handle list at a1+0x70, refresh per-node cached fields, release refs.
void TESObjectREFR::UpdateChildMarkerPositions() {
    SKD_FN(1403038c0);
    Struct_1403038c0_handleList* handleList = (Struct_1403038c0_handleList*)ExtraDataList_GetAttachRefChildren(&this->extraList);  // src: GUESS (medium)
    Struct_1403038c0_handleList* handleNode = handleList;  // src: GUESS (medium)
    if (handleList && (handleList->next || handleList->handle)) {
        do {
            TESObjectREFR* smartRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleNode, (long long*)&smartRef);
            TESObjectREFR* refr = smartRef;  // src: GUESS (medium)
            if (smartRef) {
                char* cellRef = 0;  // src: GUESS (medium)
                ExtraDataList_GetAttachRef((char*)&smartRef->extraList, (RefrPtr*)&cellRef);
                Struct_1403038c0_cache* cache = (Struct_1403038c0_cache*)vcall380((char*)refr);  // src: GUESS (medium)
                Struct_1403038c0_held* held = (Struct_1403038c0_held*)cellRef;  // src: GUESS (medium)
                if (cellRef) {
                    if (vcall380(cellRef) && cache) {
                        char* subObj = (char*)cache->collisionObject;  // src: GUESS (medium)
                        if (subObj)
                            (*(void (**)(char*, char*))(*(char**)subObj + 0x1c0))(subObj, (char*)cache);
                        // Transform buffer: 0x20 matrix bytes plus an int flag word at +0x20.
                        alignas(16) char xform[0x30];   // src: GUESS (medium) retail: 0x20 matrix + int at +0x20 (0x24 written by callee)
                        int xformFlags;  // src: GUESS (medium)
                        refr->GetOrientation((Struct_1402da3d0*)xform);
                        xformFlags = ((Struct_1403038c0_xform*)xform)->transformFlags;
                        _mm_storeu_ps(&cache->rotationFirst, _mm_loadu_ps((float*)xform));
                        _mm_storeu_ps(&cache->rotationSecond, _mm_loadu_ps((float*)(xform + 0x10)));
                        cache->xformFlags = xformFlags;
                        cache->posX = *(int*)&refr->data.location.x;
                        cache->unk70 = *(int*)&refr->data.location.y;
                        cache->posZ = *(int*)&refr->data.location.z;
                        float scale = refr->GetScale();  // src: GUESS (medium)
                        cache->scale = fabsf(scale);
                        TESObjectCELL* extra = refr->parentCell;  // src: GUESS (medium)
                        if (extra)
                            ((void (*)(TESObjectCELL* param_1, long long* param_2, int param_3))TESObjectCELL_AttachReference3D)(extra, (long long*)refr, 0);
                    }
                    held = (Struct_1403038c0_held*)cellRef;
                }
                if (held)
                    release_base((char*)&held->refObjectBase);
                refr = smartRef;
            }
            handleNode = handleNode->next;
            if (refr)
                release_base((char*)&static_cast<BSHandleRefObject&>(*refr));
        } while (handleNode);
    }
}

// sub_140303a80  name: TESObjectREFR::SetDroppedItemData  // src: LE_MAP (?SetDroppedItemData@TESObjectREFR@@SAXPAV1@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140303a80 -- link child `b` under parent `a` unless either is excluded, then call b->vfunc[0x50](0x80000000)
void TESObjectREFR::SetDroppedItemData(TESObjectREFR* child /* src: GUESS (medium) */) {
    SKD_FN(140303a80);
  // parent/child are compared against a sentinel global and excluded by two predicates before linking
  if (child && this && (long long)this != TESObjectREFR_pPlayerRefr && !TESObjectREFR_GetRefPersists(child) && !TESObjectREFR_GetQuestObject(child)) {
    // sub_140166310 = ExtraDataList::AddDroppedItem; sub_140166140 = TESObjectREFR::SetItemDropperHandle
    ExtraDataList_AddDroppedItem(&this->extraList, child);
    ExtraDataList_SetItemDropper((char*)&child->extraList, this);
    child->AddChange(0x80000000);
  }
}


// sub_1404420d0  name: TESObjectREFR::ClearRememberedPositions  // src: GUESS (confidence: low) (every record of a global list that belongs to this reference gets the empty handle and the zero point)
// Walks a global list of {reference handle, position} records and empties those that belong to this reference. A record only
// counts if its handle is still valid.
unsigned long TESObjectREFR::ResetRecordsByKey() {
    SKD_FN(1404420d0);
    const unsigned int kIndexMask = 0xFFFFF;         // a handle: the index into the handle table,
    const unsigned int kGenerationMask = 0x3F00000;  // and how often that entry was used before
    const unsigned int kEntryInUse = 0x4000000;
    const unsigned int kRefCountBits = 11;           // the object's count; its table index is stored above

    struct Record {
        unsigned int handle;
        float position[3];
    };
    struct HandleEntry {
        unsigned int state;
        unsigned int unk04;
        Struct_1404420d0_object* object;  // BSHandleRefObject, count at +8
    };

    clib::BSSpinLock* lock = (clib::BSSpinLock*)&g_RegisterTrackedRecord_data;
    spinlock::Lock(lock);

    clib::BSSimpleList<Record*>* node = (clib::BSSimpleList<Record*>*)g_pRecord;
    unsigned int ownHandle;
    ((Actor*)this)->GetActorHandle(&ownHandle);
    while (node && (node->next || node->item)) {
        Record* record = node->item;
        node = node->next;
        if (!record)
            continue;
        const unsigned int handle = record->handle;
        const unsigned int index = handle & kIndexMask;
        const HandleEntry* entry = (const HandleEntry*)BSPointerHandleManager_5_HandleEntries + index;
        const bool isValid = (entry->state & kEntryInUse) && (entry->state & kGenerationMask) == (handle & kGenerationMask) &&
                             entry->object->_refCount >> kRefCountBits == index;
        if (isValid && handle == ownHandle) {
            record->handle = BSUntypedPointerHandle_16_10_hNull;
            record->position[0] = NiPoint3_ZERO;
            record->position[1] = g_HighProcessData_ctor_float;
            record->position[2] = g_HighProcessData_ctor_float_2;
        }
    }

    spinlock::Unlock(lock);
    return 0;  // retail returns nothing; no caller reads it
}

// sub_140449940  name: TESObjectREFR::IsRefWithinRadius  // src: GUESS (confidence: medium) (same space, then height and planar distance against radius with marker and furniture minimums; IsRefAtLocation callers)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140449940: gate via sub_1402dd3e0, pick radius from globals/sub_1402ffa40, then test dz/dxy against it.
bool TESObjectREFR::sub_140449940(long long* other__p /* src: GUESS (medium) */, float baseRadius /* src: GUESS (medium) */) {
    TESObjectREFR* other = (TESObjectREFR*)other__p;
    SKD_FN(140449940);
    TESObjectREFR* ref /* src: GUESS (medium) */ = this;
    // Same-base-object check gates the distance test.
    if (!ref->IsSameBaseObject((long long*)other, 1))
        return false;
    long long formAt40 = (long long)other->data.objectReference;  // src: GUESS (low)
    TESObjectREFR* otherF = other;  // src: GUESS (medium)
    float zTolerance = (fAIMinLocationHeight > baseRadius) ? fAIMinLocationHeight : baseRadius;  // src: GUESS (medium)
    float radius;  // src: GUESS (medium)
    // Two specific form IDs use one radius; everything else depends on sub_1402ffa40.
    if (formAt40 == pXMarkerHeading || formAt40 == pXMarker)
        radius = fAIMarkerDestinationRadius;
    else
        radius = TESObjectREFR_IsFurniture_ffa40((char*)other) ? fAIFurnitureDestinationRadius : fAIDistanceRadiusMinLocation;
    float maxRadius = baseRadius;  // src: GUESS (medium)
    if (baseRadius <= radius)
        maxRadius = radius;
    // Vertical check first, then planar distance squared against maxRadius squared.
    float dz = ref->data.location.z - otherF->data.location.z;  // src: GUESS (medium)
    if (fabsf(dz) > zTolerance)
        return false;
    float dy = ref->data.location.y - otherF->data.location.y;  // src: GUESS (medium)
    float dx = ref->data.location.x - otherF->data.location.x;  // src: GUESS (medium)
    float distanceSquared = dy * dy + dx * dx;  // src: GUESS (medium)
    return (maxRadius * maxRadius) >= distanceSquared;
}

// sub_1405d54b0  name: MagicUtilities::IsValidTelekinesisRef  // src: LE_MAP (?IsValidTelekinesisRef@MagicUtilities@@YA_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool TESObjectREFR::HasCollidableBody() {
    SKD_FN(1405d54b0);
    bool isCollidable = false;  // src: GUESS (low)
    if (((void*)this) == g_pCharacter_2)
        return g_MagicUtilities_IsValidTelekinesisRef_flag != 0;
    if (this) {
        if ((char)this->data.objectReference->formType != 0x1c) {
            NiAVObject* object3D = this->Get3D2();  // src: GUESS (medium)
            if (object3D) {
                bhkNiCollisionObject* collisionObject = object3D->GetCollisionObject();  // src: GUESS (high)
                if (collisionObject) {
                    char* body = (char*)collisionObject->body;  // src: GUESS (medium)
                    if (body) {
                        Struct_1405d54b0_listHead* listHead = (Struct_1405d54b0_listHead*)((NiObject*)body)->GetRTTI();  // src: GUESS (low)
                        bool found = false;  // src: GUESS (medium)
                        if (listHead) {
                            while (true) {
                                if (listHead == (void*)bhkRigidBody_ms_RTTI) { found = true; break; }
                                listHead = listHead->next;
                                if (!listHead) break;
                            }
                        }
                        bhkWorldObject* target = (bhkWorldObject*)(found ? body : 0);  // src: GUESS (low)
                        if (target) {
                            hkReferencedObject* owner = target->referencedObject;  // src: GUESS (low)
                            if (owner) {
                                if ((unsigned char)(((Struct_1405d54b0_owner*)owner)->motionType - 4) > 1u) {
                                    int flags = 0;  // src: GUESS (low)
                                    if ((uintptr_t)owner != (uintptr_t)-0x20)
                                        flags = ((Struct_1405d54b0_owner*)owner)->collisionFilterInfo;
                                    isCollidable = (unsigned)((flags & 0x7f) - 4) <= 1u;
                                }
                            }
                        }
                    }
                }
            }
        }
        // cache the result for repeated queries on the same ref
        g_pCharacter_2 = this;
        g_MagicUtilities_IsValidTelekinesisRef_flag = isCollidable ? 1 : 0;
    }
    return isCollidable;  // src: GUESS (low)
}

// sub_1405d5b30  name: TESObjectREFR::UnloadWornItemEnchants  // src: GUESS (confidence: medium) (builds an UnloadWornItemEnchantsVisitor, fetches the ref's inventory changes, and dispatches the vis)
// sub_1405d5b30: build UnloadWornItemEnchantsVisitor on stack, fetch target via sub_14022b2c0, and if non-null dispatch it through sub_140237300.
unsigned long long TESObjectREFR::UnloadWornItemEnchants() {
    SKD_FN(1405d5b30);
    struct Visitor { void* vt; };
    Visitor visitor;  // src: GUESS (high) (UnloadWornItemEnchantsVisitor on stack)
    visitor.vt = UnloadWornItemEnchantsVisitor_vftable;
    try {
        // Target lookup; a null result means there is nothing to unload.
        unsigned long long inventoryChanges = ((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (medium) (result is passed on as the InventoryChanges this)
        if (!inventoryChanges)
            return inventoryChanges;  // src: GUESS (low)
        return ((unsigned long long(*)(char**, void*))InventoryChanges_VisitWornItems)((char**)inventoryChanges, &visitor);
    } catch (...) {
        throw;
    }
}
