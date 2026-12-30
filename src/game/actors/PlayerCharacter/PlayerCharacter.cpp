// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
#include "types/IMovementControllerRegisterInterface.h"
#include "types/ArmorRatingVisitor.h"
#include "types/MovementControllerAI.h"
#include "types/bhkWorldObject.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/TESFullName.h"
#include "types/bhkAction.h"
#include "types/PerkRankVisitor.h"
#include "types/MagicCaster.h"
#include <float.h>
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/MovementControllerNPC.h"
#include "types/BSHandleRefObject.h"
#include "types/TES.h"
#include "types/TESDataHandler.h"
#include "types/TESObjectLIGH.h"
#include "types/IMovementSetPlayerControls.h"
#include "types/TESObjectMISC.h"
#include "types/_enums.h"
#include "types/BSTEventSource.h"
#include "types/Struct_14022af40.h"
#include "types/Struct_14021f3b0.h"
#include "types/Struct_1406dd100.h"
#include "types/LOADED_REF_DATA.h"
#include "types/BShkbAnimationGraph.h"
#include "types/AnimationUpdateData.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_140228200.h"
#include "types/Struct_1402ddd00.h"
#include "types/TESCameraState.h"
#include "types/ImageSpaceModifierInstanceDOF.h"
#include "types/BipedAnim.h"
#include "types/BSLight.h"
#include "types/BSAnimationUpdateData.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/ProcessLists.h"
#include "types/IOManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/VATS.h"
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectARMO.h"
#include "types/AIProcess.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/Struct_1404e6a50.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/TESCamera.h"
#include "types/BSSceneGraph.h"
#include "types/PlayerCamera.h"
#include "types/TESFaction.h"
#include "types/BGSLocation.h"
#include "types/BSFadeNode.h"
#include "types/BSAudioManager.h"
#include "types/ShadowSceneNode.h"
#include "types/NiAVObject.h"
#include "types/TESForm.h"
#include "types/bhkCharacterController.h"
#include "types/MagicItem.h"
#include "types/TESQuest.h"
#include "types/TESFile.h"
#include "types/InventoryEntryData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/bhkCollisionObject.h"
#include "types/TESObjectWEAP.h"
#include "types/TESActionData.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESShout.h"
#include "types/InventoryChanges.h"
#include "types/Sky.h"
#include "types/MenuTopicManager.h"
#include "types/ExtraDataList.h"
#include "types/AlchemyItem.h"
#include "types/ActorState.h"
#include "types/Main.h"
#include <xmmintrin.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiObjectNET.h"
#include "types/ActiveEffect.h"
#include "types/NiCamera.h"
#include "types/TESAmmo.h"
#include "types/ControlMap.h"
#include "types/SceneGraph.h"
#include "types/Character.h"
#include "types/Struct_14073b010.h"
#include "types/FixedStrings.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/InterfaceStrings.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/CombatFormulas.h"
#include "types/ItemChange.h"
#include "types/BGSSaveLoadGame.h"
#include "types/hkpEntity.h"

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Hold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Hold_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefB_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefB_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_reset_14075d7a0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_reset_14075d7a0_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_UI_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_UI_pInstance {
    unsigned char _pad_0[0x160];
    int unk160;  // 160
};
}

namespace {
// Struct_ViewCaster_pInstance: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_ViewCaster_pInstance {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_140754110_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140754110_i {
    unsigned char _pad_0[0x10];
    long long referencedObject;  // 10  src: GUESS (low) (field of bhkAction)
};
}

namespace {
// Struct_140754110_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140754110_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140754bb0_Get3D1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140754bb0_Get3D1 {
    unsigned char _pad_0[0xF4];
    unsigned char flags;  // F4  src: GUESS (medium)
};
}

namespace {
// Struct_140754de0_true: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140754de0_true {
    unsigned char _pad_0[0xF4];
    unsigned char flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
}

namespace {
// Struct_140754de0_false: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140754de0_false {
    unsigned char _pad_0[0xF4];
    unsigned char flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
}

namespace {
// Struct_14075ea90_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14075ea90_self {
    unsigned char _pad_0[0x4];
    unsigned int weaponState;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x1F8];        // 08
};
}

namespace {
// Struct_14075ecd0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14075ecd0_a1 {
    unsigned char _pad_0[0x8];
    signed char enteringMenuMode;  // 08  // src: FO4_PDB (confidence: medium) (MenuModeChangeEvent::bEnteringMenuMode)
};
}

namespace {
// Struct_1407600f0_p_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407600f0_p_b {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_140776fc0_Get3D2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140776fc0_Get3D2 {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
}

namespace {
// Struct_140776fc0_GetCurrentWeapon: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140776fc0_GetCurrentWeapon {
    unsigned char _pad_0[0x19D];
    signed char weaponType;  // 19D  src: GUESS (medium)
};
}

namespace {
// Struct_1402e8630_PutOnGround_controller: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e8630_PutOnGround_controller {
    unsigned char _pad_0[0x240];
    int unk240;  // 240
};
static_assert(sizeof(Struct_1402e8630_PutOnGround_controller) == 0x244, "Struct_1402e8630_PutOnGround_controller layout");
}

namespace {
// Struct_14073f670_singletonHelper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f670_singletonHelper {
    unsigned char _pad_0[0xF20];
    unsigned char unkF20[0x8];  // F20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14073f670_singletonHelper) == 0xF28, "Struct_14073f670_singletonHelper layout");
}

namespace {
// Struct_140746a10_sceneCamera: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140746a10_sceneCamera {
    unsigned char _pad_0[0xA0];
    float position;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140746a10_sceneCamera) == 0xA4, "Struct_140746a10_sceneCamera layout");
}

namespace {
// Struct_140747350_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140747350_refPtr {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140747350_refPtr) == 0x2C, "Struct_140747350_refPtr layout");
}

namespace {
// Struct_140751580_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140751580_prevRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140751580_prevRef) == 0x2C, "Struct_140751580_prevRef layout");
}

namespace {
// Struct_140751870_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140751870_controller {
    unsigned char _pad_0[0x150];
    unsigned char rigidBody[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140751870_controller) == 0x158, "Struct_140751870_controller layout");
}

namespace {
// Struct_140754110_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140754110_v19 {
    unsigned char _pad_0[0x580];
    unsigned char unk580[0x8];  // 580  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140754110_v19) == 0x588, "Struct_140754110_v19 layout");
}

namespace {
// Struct_14075a390_calendarMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075a390_calendarMgr {
    unsigned char _pad_0[0x1130];
    unsigned char unk1130[0x8];  // 1130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14075a390_calendarMgr) == 0x1138, "Struct_14075a390_calendarMgr layout");
}

namespace {
// Struct_1407397e0_weaponForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407397e0_weaponForm {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1407397e0_weaponForm) == 0x1B, "Struct_1407397e0_weaponForm layout");
}

namespace {
// Struct_140742410_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140742410_this {
    unsigned char _pad_0[0x7DC];
    unsigned char playerActionObjects[0x4];  // 7DC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140742410_this) == 0x7E0, "Struct_140742410_this layout");
}

namespace {
// Struct_1407482b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407482b0_this {
    unsigned char _pad_0[0x484];
    unsigned char lastGoodPosition[0x4];  // 484  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407482b0_this) == 0x488, "Struct_1407482b0_this layout");
}

namespace {
// Struct_1407482b0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407482b0_cell {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1407482b0_cell) == 0x41, "Struct_1407482b0_cell layout");
}

namespace {
// Struct_1407482b0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407482b0_ptr {
    unsigned char _pad_0[0x5C];
    unsigned int posZ;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407482b0_ptr) == 0x60, "Struct_1407482b0_ptr layout");
}

namespace {
// Struct_1407482b0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407482b0_pos {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407482b0_pos) == 0xC, "Struct_1407482b0_pos layout");
}

namespace {
// Struct_140749990_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140749990_vtbl {
    unsigned char _pad_0[0x528];
    unsigned char unk528[0x8];  // 528  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140749990_vtbl) == 0x530, "Struct_140749990_vtbl layout");
}

namespace {
// Struct_14074a8a0_objective: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074a8a0_objective {
    unsigned char _pad_0[0x8];
    void* ownerQuest;  // 08  src: GUESS (low) (field of BGSQuestObjective)
};
static_assert(sizeof(Struct_14074a8a0_objective) == 0x10, "Struct_14074a8a0_objective layout");
}

namespace {
// Struct_140751870_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140751870_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140751870_unk00) == 0x140, "Struct_140751870_unk00 layout");
}

namespace {
// Struct_140754110_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140754110_this {
    unsigned char _pad_0[0x8B0];
    long long grabSprings;  // 8B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140754110_this) == 0x8B8, "Struct_140754110_this layout");
}

namespace {
// Struct_140754bb0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140754bb0_p {
    unsigned char _pad_0[0x30];
    long long lightNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140754bb0_p) == 0x38, "Struct_140754bb0_p layout");
}

namespace {
// Struct_140754de0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140754de0_entry {
    unsigned char _pad_0[0xE0];
    int unkE0;  // E0
};
static_assert(sizeof(Struct_140754de0_entry) == 0xE4, "Struct_140754de0_entry layout");
}

namespace {
// Struct_1407580c0_DAT_1432113e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407580c0_DAT_1432113e8 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1407580c0_DAT_1432113e8) == 0x38, "Struct_1407580c0_DAT_1432113e8 layout");
}

namespace {
// Struct_140759310_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140759310_node_2 {
    unsigned char _pad_0[0x8];
    unsigned char crimeGold[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140759310_node_2) == 0x10, "Struct_140759310_node_2 layout");
}

namespace {
// Struct_14075a390_vtblPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075a390_vtblPtr {
    unsigned char _pad_0[0x5C0];
    unsigned char unk5C0[0x8];  // 5C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14075a390_vtblPtr) == 0x5C8, "Struct_14075a390_vtblPtr layout");
}

namespace {
// Struct_14075ceb0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075ceb0_entry {
    unsigned char _pad_0[0x10];
    int tintType;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14075ceb0_entry) == 0x14, "Struct_14075ceb0_entry layout");
}

namespace {
// Struct_1407600f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407600f0_p {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1407600f0_p) == 0xCC, "Struct_1407600f0_p layout");
}

namespace {
// Struct_1407600f0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407600f0_p_2 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407600f0_p_2) == 0xC8, "Struct_1407600f0_p_2 layout");
}

namespace {
// Struct_140760b50_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140760b50_vt {
    unsigned char _pad_0[0x378];
    unsigned char unk378[0x8];  // 378  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140760b50_vt) == 0x380, "Struct_140760b50_vt layout");
}

namespace {
// Struct_140776fc0_ray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140776fc0_ray {
    unsigned char _pad_0[0x10];
    unsigned char rayEnd[0x10];  // +10  src: GUESS (medium)
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    float hitFraction;                        // 40  src: GUESS (medium)
    unsigned char shapeKeys[0xC];           // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x1C];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned char unk90[0x10];  // +90
    unsigned char unkA0[0x8];  // +A0
    char* hitCollector;  // A8  src: GUESS (medium)
    unsigned char unkB0[0x10];  // +B0
    unsigned char unkC0;  // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_140776fc0_ray) == 0xC8, "Struct_140776fc0_ray layout");
}

namespace {
// Struct_140776fc0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140776fc0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int mode;  // 20  src: GUESS (low) (field of VATS)
    unsigned char _pad_24[0x74];
    void* target;  // 98  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140776fc0_DAT_1431a5720) == 0xA0, "Struct_140776fc0_DAT_1431a5720 layout");
}

namespace {
// Struct_14073f670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f670_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x60];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x10];
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    unsigned char _pad_E8[0x1D0];
    void* unk2B8;                       // 2B8
    void* unk2C0;                       // 2C0
    void* unk2C8;                       // 2C8
    void* unk2D0;                       // 2D0
    void* unk2D8;                       // 2D8
    unsigned char sinks[0x58];         // 2E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char unk338[0x58];         // 338  src: SHAPE (embedded object: address only)
    unsigned char unk390[0x58];         // 390  src: SHAPE (embedded object: address only)
    unsigned long long questTargetsLock;          // 3E8  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_3F0[0xB0];
    unsigned long long cachedVelocity;          // 4A0  src: GUESS (low) (field of PlayerCharacter)
    unsigned int unk4A8;                // 4A8
    unsigned char _pad_4AC[0x14];
    unsigned char addedPerks[0x18];         // 4C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char perks[0x18];         // 4D8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char standingStonePerks[0x18];         // 4F0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char currentMapMarkers[0x18];         // 508  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char velocityArray[0x18];         // 520  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char runesCast[0x18];         // 538  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char firstModifierAnims[0x18];         // 550  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondModifierAnims[0x28];         // 568  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char objectives[0x24];         // 590  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_5B4[0x64];
    unsigned char randomDoorSpaceMap[0x78];         // 618  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned short unk690;              // 690
    unsigned char _pad_692[0x4A];
    unsigned int stealWarningTimer;  // 6DC  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_6E0[0x4];
    unsigned int pickPocketWarningTimer;                // 6E4  src: GUESS (low) (field of PlayerCharacter)
    unsigned int warnToLeaveTimeStamp;                // 6E8  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_6EC[0x24];
    unsigned long long dynamicDOFLastAngle;          // 710  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long unk718;          // 718
    unsigned long long unk720;          // 720
    unsigned char _pad_728[0x18];
    unsigned char queuedWeaponAttachs[0xA4];  // 740  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_7E4[0x8];
    unsigned int firstActionTime;                // 7EC  src: GUESS (low)
    unsigned int firstActionRef;                // 7F0  src: GUESS (low)
    unsigned int firstActionType;                // 7F4  src: GUESS (low)
    unsigned int secondActionTime;                // 7F8  src: GUESS (low)
    unsigned int secondActionRef;                // 7FC  src: GUESS (low)
    unsigned int secondActionType;                // 800  src: GUESS (low)
    unsigned int thirdActionTime;                // 804  src: GUESS (low)
    unsigned char _pad_808[0x8];
    unsigned int unk810;  // 810
    unsigned char _pad_814[0x8];
    unsigned int unk81C;  // 81C
    unsigned char _pad_820[0x8];
    unsigned int unk828;  // 828
    unsigned char _pad_82C[0x8];
    unsigned int unk834;  // 834
    unsigned char _pad_838[0x8];
    unsigned int unk840;  // 840
    unsigned char _pad_844[0x8];
    unsigned int unk84C;  // 84C
    unsigned char _pad_850[0x8];
    unsigned int unk858;  // 858
    unsigned char _pad_85C[0x8];
    unsigned int unk864;  // 864
    unsigned char _pad_868[0x8];
    unsigned int unk870;  // 870
    unsigned char _pad_874[0x8];
    unsigned int unk87C;  // 87C
    unsigned char _pad_880[0x8];
    unsigned int unk888;  // 888
    unsigned char _pad_88C[0x8];
    unsigned int unk894;  // 894
    unsigned char _pad_898[0x8];
    unsigned long long mostRecentAction;          // 8A0  src: GUESS (low) (field of PlayerCharacter)
    unsigned char grabSpring[0x34];         // 8A8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_8DC[0x8];
    unsigned int openCloseActivateTimer;  // 8E4  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_8E8[0x20];
    unsigned int eyeHeight;  // 908  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_90C[0x4];
    unsigned long long encumberedTimer;          // 910  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long hoursToSleep;          // 918  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long valueStolen;          // 920  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long lightTarget;          // 928  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long sitHeadingDelta;          // 930  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_938[0x20];
    unsigned long long crimeCounts;          // 958  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long unk960;          // 960
    unsigned long long unk968;          // 968
    unsigned char _pad_970[0x48];
    unsigned long long dropAngleMod;  // 9B8  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_9C0[0x28];
    unsigned char actorsToDisplayOnTheHUDArray[0x30];         // 9E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned long long teammateCount;          // A18  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long yieldTimer;          // A20  src: GUESS (low) (field of PlayerCharacter)
    unsigned int drawSheatheSafetyTimer;                // A28  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_A2C[0x4];
    unsigned char unkA30[0xB0];         // A30  src: SHAPE (embedded object: address only)
    unsigned int cachedVelocityTimeStamp;                // AE0  src: GUESS (low) (field of PlayerCharacter)
    unsigned int telekinesisDistance;                // AE4  src: GUESS (low) (field of PlayerCharacter)
    unsigned int commandTimer;                // AE8  src: GUESS (low) (field of PlayerCharacter)
    unsigned int sunGazeTimer;                // AEC  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_AF0[0x20];
    unsigned short murder;  // B10  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_B12[0xE];
    unsigned char tintMasks[0x40];         // B20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
    unsigned char unkB60[0x50];         // B60  src: SHAPE (embedded object: address only)
    unsigned char bowDrawTimers[0x8];          // BB0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_14073f670_a1) == 0xBB8, "Struct_14073f670_a1 layout");
}

namespace {
// Struct_14073f670_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f670_map {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (low)
    unsigned int entryCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14073f670_map) == 0x20, "Struct_14073f670_map layout");
}

namespace {
// Struct_1407482b0_space: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407482b0_space {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1407482b0_space) == 0x1B, "Struct_1407482b0_space layout");
}

namespace {
// Struct_140754110_lastOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140754110_lastOwner {
    unsigned char _pad_0[0x430];
    long long world;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_140754110_lastOwner) == 0x438, "Struct_140754110_lastOwner layout");
}

// hkpEntity in sub_140754110: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140754bb0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140754bb0_v14 {
    unsigned char _pad_0[0x48];
    long long lightRef;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140754bb0_v14) == 0x50, "Struct_140754bb0_v14 layout");
}

namespace {
// Struct_140776fc0_bestRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140776fc0_bestRef {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_140776fc0_bestRef) == 0x2C, "Struct_140776fc0_bestRef layout");
}

// Opaque_14075a390_uiData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075a390_uiData;
struct TES;
struct TESDataHandler;

// Opaque_140746c30_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140746c30_arg3;

namespace {
// Struct_140754790_copied: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140754790_copied {
    unsigned char _pad_0[0x4];
    unsigned char assumeSuccess;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    unsigned int state;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140754790_copied) == 0xC, "Struct_140754790_copied layout");
}

namespace {
struct Struct_1407559f0_manager;
struct Struct_140759270_entry;
struct Struct_140759310_node;
}

// Opaque_1402e8630_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e8630_result;

// Opaque_14073f670_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073f670_buckets;

// Opaque_14074a8a0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074a8a0_mem;

// Opaque_140750340_castA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140750340_castA;

// Opaque_140757a70_promptData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140757a70_promptData;

// Opaque_1407580c0_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407580c0_candidate;

// Opaque_14075ea10_blockQuery: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075ea10_blockQuery;

// Opaque_14075ea10_processData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075ea10_processData;

// Opaque_14075ed50_v58: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_1407450b0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407450b0_subObj {
    unsigned char _pad_0[0x30];
    void* ctrl;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407450b0_subObj) == 0x38, "Struct_1407450b0_subObj layout");
}

namespace {
// Struct_140754110_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140754110_v12 {
    unsigned char _pad_0[0x30];
    hkpEntity* entity;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140754110_v12) == 0x38, "Struct_140754110_v12 layout");
}

namespace {
// Struct_1407559f0_manager_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407559f0_manager::unk00; class not known)
struct Struct_1407559f0_manager_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407559f0_manager_unk00) == 0x130, "Struct_1407559f0_manager_unk00 layout");
}

namespace {
// Struct_1407559f0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407559f0_manager {
    Struct_1407559f0_manager_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1407559f0_manager) == 0x8, "Struct_1407559f0_manager layout");
}

namespace {
// Struct_1407559f0_managerSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407559f0_managerSlot {
    Struct_1407559f0_manager* manager;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407559f0_managerSlot) == 0x8, "Struct_1407559f0_managerSlot layout");
}

namespace {
// Struct_140759270_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140759270_entry {
    unsigned long long faction;           // 00  src: GUESS (medium)
    unsigned char crimeGold[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140759270_entry* next;      // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759270_entry) == 0x20, "Struct_140759270_entry layout");
}

namespace {
// Struct_140759310_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140759310_node {
    unsigned long long faction;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_140759310_node* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759310_node) == 0x20, "Struct_140759310_node layout");
}

// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;

namespace {
// Struct_1407482b0_node0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407482b0_node0 {
    unsigned char _pad_0[0x6C];
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_1407482b0_node0) == 0x78, "Struct_1407482b0_node0 layout");
}

namespace {
// Struct_140751870_hkObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140751870_hkObj {
    Struct_140751870_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140751870_controller* controller;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140751870_hkObj) == 0x18, "Struct_140751870_hkObj layout");
}

namespace {
// Struct_14075bff0_ret: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075bff0_ret {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_14075bff0_ret) == 0xB0, "Struct_14075bff0_ret layout");
}

namespace {
// Struct_140759aa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140759aa0_node {
    unsigned long long faction;           // 00  src: GUESS (medium)
    unsigned long long violentGold;           // 08  src: GUESS (low)
    unsigned long long nonViolentGold;           // 10  src: GUESS (low)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759aa0_node) == 0x20, "Struct_140759aa0_node layout");
}

namespace {
// Struct_140776fc0_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140776fc0_v22 {
    unsigned char _pad_0[0xE4];
    float boundX;                        // E4  src: GUESS (medium)
    float boundY;                        // E8  src: GUESS (medium)
    float boundZ;                        // EC  src: GUESS (medium)
    float boundRadius;                        // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140776fc0_v22) == 0xF8, "Struct_140776fc0_v22 layout");
}
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryChanges_GetObjectCount(InventoryChanges* a, TESForm* b);  // 1402395c0
extern "C" {
extern char vtbl_141923e38[];  // `anonymous namespace'::ArmorRatingVisitorBase::vftable
struct BSStringPool__Entry;
struct NiUpdateData;
struct PackageLocation;
struct Struct_14017be10;
float GetArmorFinalRating(void*, float, float);
void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // BGSEntryPoint::HandleEntryPoint
}
namespace {
struct Visitor {
    void** vtbl;
    char* actor;
    float total;
    float perk;
    float light;
    float heavy;
};
typedef float (*GetAV)(void*, int);
}
extern "C" void* AIProcess_GetBothHands(void* self);  // 1407206a0
extern "C" float InventoryEntryData_GetMaxHealthPercent(InventoryEntryData* entry);  // 1402287c0
extern "C" float sub_14073ac40(void* self, void* p2, void* p3, float p4);
extern "C" char DAT_141b5be28[];
namespace {
// Rounds to nearest, ties up; each term is rounded before summing.
__forceinline float rnd_term(float x) {
    int i = x;
    return i + ((x - (float)i) >= 0.5f);
}
}
namespace {
struct LN {
    void* item;
    LN* next;
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void BSSimpleList_Clear_7f760(LN* self, void (*cb)(LN*, void*), Opaque_14017f760_arg* arg);
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESObjectREFR_SetEncounterZone(char* self, void* a2);  // 140300b60
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* self, void* a2);  // 1403ccde0
extern "C" void* sub_140409c30(void* singleton);
extern "C" Struct_1404e6a50* TeleportPath_ctor(Struct_1404e6a50* self);
extern "C" void BSTEventSource_RegisterSink(char* self, long long key);  // 1405eb480
extern "C" void Actor_SetAvoidanceDisabled();  // 140675350
extern "C" int Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" char* Actor_CreateActorMover(char* self);  // 1406b5160
extern "C" void AIProcess_MoveToHigh(AIProcess* self);  // 1406f0370
extern "C" void sub_1407274a0(char* a, char* b);
extern "C" void* Character_ctor_39180(char* t);  // 140739180
extern "C" void* sub_14073b010(void* a1);
extern "C" void sub_14076f700(char* self);
extern "C" void sub_140770ee0(char* self, long long item);
extern "C" void sub_140771060(char* self, void* target);
extern "C" unsigned int sub_140778cb0(char* a);
extern "C" char* sub_1408f79f0(char* self);
extern "C" void PlayerCamera_SetCameraTarget(char* self, long long ref);  // 1408fb250
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(dllimport) __int64 _time64(__int64* timer);
extern "C" char vtbl_141929640[];
extern "C" char vtbl_141929680[];
extern "C" char vtbl_1419296c0[];
extern "C" char vtbl_14192a040[];
extern "C" char vtbl_14192a058[];
extern "C" char vtbl_14192a070[];
extern "C" char vtbl_14192a110[];
extern "C" char vtbl_14192a178[];
extern "C" char vtbl_14192a1c8[];
extern "C" char vtbl_14192a280[];
extern "C" char vtbl_14192a298[];
extern "C" char vtbl_14192a2b0[];
extern "C" char vtbl_14192a2c8[];
extern "C" char vtbl_14192a2e0[];
extern "C" char vtbl_14192a2f8[];
extern "C" char vtbl_14192a310[];
extern "C" char vtbl_14192a328[];
extern "C" char DAT_1420b7770[];
extern "C" char DAT_1420b776c[];
extern "C" char DAT_1420b7768[];
extern "C" char DAT_1420b7764[];
extern "C" char DAT_1420b7760[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" uint32_t DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1431a5478;
extern "C" void* DAT_1431e0b70;
extern "C" char DAT_143245380[];
extern "C" char DAT_143245340[];
extern "C" uint32_t DAT_1420b7278;
extern "C" uint32_t DAT_1420cc2f0;
extern "C" uint8_t DAT_1420cc2f4;
extern "C" uint32_t DAT_1420cc2f8;
extern "C" float DAT_1420a0730;
extern "C" int32_t DAT_1420b72c0;
extern "C" void* DAT_1431a5728;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ControlMap* DAT_1431a5690;  // class: ControlMap (te: singleton (methods retail calls on it))
extern "C" void* DAT_1431df300;
namespace {

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { Actor_SetAvoidanceDisabled(); }
};

struct ArrData {
    uint64_t pad;
    __forceinline ArrData() { BSTArrayBase_ctor((char*)this); }
};

struct BSTArr {
    ArrAlloc a;
    ArrData d;
    __forceinline BSTArr() {}
    __forceinline ~BSTArr() { Actor_SetAvoidanceDisabled(); }
};

struct CrimeGroup {
    BSTArr a0;
    BSTArr a1;
    BSTArr a2;
    uint64_t f48;
    uint8_t f50;
    uint8_t pad[7];
    __forceinline CrimeGroup() : f48(0), f50(0) {}
    __forceinline ~CrimeGroup() { Actor_SetAvoidanceDisabled(); }
};

struct LockStruct {
    uint32_t f0;
    char pad[0x24];
    ArrData d;
    __forceinline LockStruct() : f0(0x80000000) {}
    __forceinline ~LockStruct() { Actor_SetAvoidanceDisabled(); }
};

struct B20Struct {
    BSTArr arr;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    uint32_t pad;
    __forceinline B20Struct() : f18(0), f20(0), f28(0), f30(0), f38(0xFFFFFFFF) {}
    __forceinline ~B20Struct() { Actor_SetAvoidanceDisabled(); }
};

struct BaseChar {
    __forceinline BaseChar(char* s) { Character_ctor_39180(s); }
    __forceinline ~BaseChar() { Actor_SetAvoidanceDisabled(); }
};

}
struct Struct_1404a5840;
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1, void* param_2, void* param_3, void* param_4);  // 140496a80
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void PackageLocation_SetLocType(PackageLocation* self, int type);  // 1404a3490
extern "C" void PackageLocation_SetLocReference(char* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(char* a, unsigned int b);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, char* b);  // 1406fe7a0
extern "C" unsigned int AIProcess_GetFurnitureMarkerID(char* a);  // 1407252c0
extern "C" void AIProcess_SetMiddleHigh_CurrentFurnitureMarkerID_252e0(char* a, char* b);  // 1407252e0
extern "C" char* AIProcess_GetFurnitureEntryPosition(char* a);  // 140725330
extern "C" void AIProcess_SetFurnitureEntryPosition(char* a, char* b);  // 140725350
extern "C" float AIProcess_GetFurnitureEntryAngle(char* a);  // 140725380
extern "C" void AIProcess_SetMiddleHigh_CurrentFurnitureSubgraphID(char* a, float b);  // 1407253a0
extern "C" unsigned int AIProcess_GetFurnitureIndex(char* a);  // 1407253c0
extern "C" void AIProcess_SetMiddleHigh_CurrentFurnitureMarkerID_253e0(char* a, char* b);  // 1407253e0
extern "C" void AIProcess_SetFurniture(char* a, char* b, char* c);  // 140726fe0
extern "C" char sub_1408fa1e0(char* self, char* a2, bool a3);
namespace {
struct Local17 {
    char buf[24];
    __forceinline Local17() { PackageLocation_ctor_a3370(buf); }
    __forceinline ~Local17() { PackageLocation_dtor_a3460(buf); }
};

struct Local18 {
    char buf[24];
    __forceinline Local18() { PackageTarget_ctor(buf); }
    __forceinline ~Local18() { PackageTarget_dtor(buf); }
};
}
extern "C" char Actor_GetHasBeenEaten(Actor* a);  // 140686520
namespace {
struct Blk10 {
    char d[40];
    Blk10() { PackageTarget_ctor(d); }
    ~Blk10() { PackageTarget_dtor(d); }
};
}
extern "C" int DAT_14369a278;
extern "C" int DAT_14219e5b4;
extern "C" char DAT_14219e5a0[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TES* DAT_1432303b8;
extern "C" void EmptyFunction_3e920(void);  // 14173e920
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" int* MemoryLevelManager_ctor(int* rec);  // 140664910
extern "C" char MemoryLevelManager_FreeReleasedObjects();  // 1406649c0
extern "C" void MemoryLevelManager_BeginMemoryFree(char* self, char* out, char a3, char a4);  // 140664d80
extern "C" void MemoryLevelManager_EndMemoryFree(void* a1, char* g);  // 140664e00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" SceneGraph* DAT_143230740;
extern "C" unsigned int TESForm_SetFlag0x10(char* a, char* b);  // 1401e6030
extern "C" void AIProcess_ClearCurrentPackage(char* a, void* actor);  // 1406e99e0
extern "C" void* AIProcess_GetMuzzleFlash(AIProcess* p);  // 1406ff360
extern "C" TESPackage* AIProcess_GetRunOncePackage(void* p);  // 140721f50
extern "C" void PlayerCharacter_UpdatePlayerCombat(void* p, float);  // 140776910
extern "C" void MuzzleFlash_Update(void* a, float b, void* c);  // 1407f5c70
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* self);  // 14030db20
namespace {
struct TagScope {
    char* base;
    unsigned int old;
    TagScope(unsigned int v) {
        base = *(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned int*)&g_tls_index) * 8);
        old = *(unsigned int*)(base + 0x768);
        *(unsigned int*)(base + 0x768) = v;
    }
    ~TagScope() {
        *(unsigned int*)(base + 0x768) = old;
    }
};
}
extern "C" void Actor_ModifyMovementData(Actor* self /* src: GUESS (high) */, float delta /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */);  // 1406b1580
extern "C" float DAT_1420ab138;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(char* self, unsigned* out, long long target);  // 14077fb90
extern "C" void* sub_140671fa0(void* self);
extern "C" void* BGSAddToPlayerInventoryEvent_ctor(void* dst, TESObjectREFR* refA, long long valA, TESObjectREFR* refB, long long valB, int flagsA);  // 1405305f0
extern "C" unsigned DAT_1420b3a7c;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
struct RefObj;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" long long DAT_143244aa8;
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void* SetupPlayerAudioOverrides(BSFadeNode* a, BSFadeNode* b);  // 14076f7a0
extern "C" void PlayerCamera_Clear1stPersonCamera3D(void* p);  // 1408f8e70
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
extern "C" TESDataHandler* DAT_14219ded8;
namespace {

struct HandleRefPtr {
    char* ptr;
    __forceinline HandleRefPtr() : ptr(nullptr) {}
    __forceinline ~HandleRefPtr() {
        char* p = ptr;
        if (p) {
            char* refObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
    __forceinline void reset(char* rhs) {
        if (ptr != rhs) {
            char* old = ptr;
            if (rhs) {
                _InterlockedIncrement((volatile long*)(rhs + 0x28));
            }
            ptr = rhs;
            if (old) {
                char* refObj = old + 0x20;
                long prev = _InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1);
                if (((prev - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)refObj)->DeleteThis();
                }
            }
        }
    }
};

struct UpdateArg {
    uint64_t val;
    __forceinline UpdateArg() : val(0) {}
    __forceinline ~UpdateArg() {
        _ReadWriteBarrier();
    }
};

}
extern "C" char* Character_GetBiped2(char* a);  // 14073a760
extern "C" void VATS_QuitVATSPlayback(VATS* self, bool forceUpdate, bool compact, bool resetThreshold);  // 140806b40
extern "C" void BipedAnim_RemoveBipedWeapon(void* p, int a);  // 14021a960
extern "C" char* DAT_1431a5720;
extern "C" void Actor_OnItemEquipped(Actor* self, unsigned char playAnim);  // 14067e360
extern "C" char DAT_143244a95;
extern "C" void* InventoryEntryData_GetPoison(void* weapon);  // 140228cb0
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, s64 callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, s64 buttonList, ...);  // 1409625f0
extern "C" char* PlayerCharacter_PoisonWeapon(char self);  // 140749300
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char desc_1420dba80[];
extern "C" char desc_1420df648[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_14192a618[];
extern "C" const char* DAT_1420ac1d0;
extern "C" const char* DAT_1420af608;
extern "C" const char* DAT_1420ac1e8;
extern "C" const char* DAT_1420ac200;
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" const char* DAT_1420abc78;
extern "C" char sub_14076a540(MagicItem* spell, Actor* target, int* outId);
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" long long CharacterProgression_UseSkill(void* self, int skillId, float xpGain, TESForm* advanceObject, int a5, bool f1, bool f2);  // 14078dcb0
extern "C" __int64 CharacterProgression_InitializeData(void* p);  // 14078e940
extern "C" void* AIProcess_ctor(char* self);  // 1406e66a0
extern "C" void AIProcess_dtor(long long* self);  // 1406f00a0
extern "C" unsigned int DAT_143230774;
extern "C" void PlayerCamera_InitCameraCaster(void* p, unsigned int v);  // 1408fa4a0
extern "C" void PlayerCharacter_ClearHeldPointerPair(void* p);  // 1408fa570
extern "C" void Actor_Resurrect(Actor* self, int a, int b);  // 140678560
extern "C" char TESObjectREFR_InitAnimation(TESObjectREFR* self);  // 1402fcff0
extern "C" unsigned char Actor_IsGhost(char* self);  // 1406756b0
extern "C" char DAT_143244c86;
namespace {
struct Map;
struct Val {
    void* p;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
struct ScrapArray {  // retail [rbp-0x39 .. rbp-0x19)
    void* unk0;                         // +0x00
    void* data;                         // +0x08
    uint32_t cap;                       // +0x10
    uint32_t pad;
    uint32_t size;  // +0x18
    uint32_t pad2;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "scrap array");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int DAT_1420b74d8;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char* BGSInstancedQuestObjective_ctor(char* a, char* b, char* c);  // 140391b90
extern "C" unsigned char BGSInstancedQuestObjective_equals(char* a, char* b);  // 140391bb0
extern "C" char* BGSInstancedQuestObjective_RefreshState(char* a);  // 140391bd0
extern "C" long long sub_14039b790(char* self, long long a2, char a3);
extern "C" long long sub_14039b810(char* self, char* a2, char a3);
extern "C" char* BSTArray_void_ctor(void* self, char* src);  // 140764ba0
extern "C" bool BSTScatterTable_Insert_66310(Map* m, const unsigned long long* key, const Val* val);  // 140766310
extern "C" unsigned int BSTHashMap_Erase_72010(clib::BSTScatterTable* table, unsigned long long* keyPtr);  // 140772010
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char BSTArrayBase_InitialReserve(void* size, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct Elem16 {
    __m128i val;
};

struct BSTArray16 {
    Elem16* data;                       // +0x00
    uint32_t cap;                       // +0x08
    uint32_t pad;
    uint32_t size;  // +0x10
    uint32_t pad2;
};

struct HeapArrayHolder {  // 0x18: BSTArray
    void* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};

struct Entry {
    unsigned long long key;
    HeapArrayHolder* val;
    Entry* next;
};

__forceinline void Unlock(volatile long* p, unsigned* tagSlot, unsigned oldTag) {
    if (p) {
        _mm_lfence();
        if (*p == (long)GetCurrentThreadId()) {
            if (p[1] == 1) {
                *p = 0;
                _mm_mfence();
                _InterlockedCompareExchange(p + 1, 0, 1);
            } else {
                _InterlockedDecrement(p + 1);
            }
        }
    }
    *tagSlot = oldTag;
}
}
extern "C" unsigned char Actor_UpdateHavokTransforms(Actor* self);  // 14067da60
extern "C" unsigned char IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* self, void* a2);  // 140553fc0
extern "C" bool TESObjectREFR_UpdateWeaponAnimations(PlayerCharacter* unused, char** p2, void* p3);  // 1402fd480
namespace {
struct Blk {
    float f;
    long long l;
    long long v12lo;
    long long v12hi;
    long long v13;
    int v14;
    short v15;
    char v16;
};

struct TagScope_14074bf70 {
    unsigned old;
    TagScope_14074bf70(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_14074bf70() { core1_tlsAllocTag = old; }
};
}
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141814590;
extern "C" char* DAT_143244c88;
extern "C" char* DAT_143242650;
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void ExtraDataList_SetOwnership(char* self, TESForm* p);  // 14015fda0
extern "C" void ExtraDataList_SetCount(char* self, unsigned v);  // 140160760
extern "C" void ExtraDataList_RemoveOwnership(char* a);  // 14016e800
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" char* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" bool TESObjectREFR_GetAction(char* a, int b);  // 1402e7a20
extern "C" long long TESObjectREFR_AddReferenceItem(TESObjectREFR* self, unsigned* a2, int a3, unsigned char a4, char a5);  // 1402e7b60
extern "C" void TaskQueueInterface_QueuePickedUpObjectRemoval(char* self, char* obj, char a3);  // 140667ff0
extern "C" void Actor_SetCurrentTarget(char* self, char* form);  // 14067f510
extern "C" unsigned* Actor_GetCurrentPackageTarget(char* a, char* b);  // 14067f580
extern "C" void Actor_RemovePickedUpObjectFromWorld(void** self, char p2);  // 14068b620
extern "C" void Actor_AdjustArrowsInQuiver(Actor* actor, char** root3D, char* quiver);  // 1406c8690
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSTEventSource_Event_SendEvent_6bd90(void* src, void* evt);  // 14076bd90
extern "C" void* ItemSteal_GetEventSource();  // 14076ebb0
extern "C" void PlayerCharacter_AutoAmmo(TESObjectREFR* a);  // 140776d10
extern "C" long long* ProcessLists_GetActorTargetinganObject(char* self, unsigned formId, char* excludeObj, char* a4);  // 14077e770
extern "C" unsigned* ProcessLists_FindOwnerSellsObject(char* self, unsigned* outHandle, TESObjectREFR* ref);  // 1407844b0
extern "C" void HUDMenu_ShowArrowCount(const char* text, int intValue, unsigned char byteValue);  // 140935800
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, void* b);  // 14098dea0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void Character_SaveGame();  // 14073a870
extern "C" __int64 sub_14073e7b0(void* actor /* src: GUESS (low) */, __int64 arg2 /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);
struct Obj;
extern "C" void Character_InitLoadGame(char*, long long);  // 14073a890
extern "C" unsigned BGSSaveLoadGame_GetChangedFormID(void* mgr, unsigned id);  // 1406180b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* DAT_143223e18;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420f9408[];
extern "C" float DAT_1420ab378;
extern "C" float DAT_1420aac88;
extern "C" float DAT_143244a88;
extern "C" float DAT_1420b75b0;
extern "C" const char* DAT_1420af560;
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(PlayerCharacter* self);  // 14075adf0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" unsigned* ExtraDataList_GetOpenCloseActivateRef(void* list, unsigned* out);  // 140169130
extern "C" unsigned char PlayerCharacter_ShowActivateChoiceMenu(void* p);  // 14076a7a0
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void PlayerCharacter_AIControlledActivate(PlayerCharacter* self);  // 140760600
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void Actor_Dismount_5db50(void* a, int b);  // 14075db50
extern "C" void PlayerCharacter_CancelDragonLanding(void);  // 140762c30
extern "C" void* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" void UIUtils_PlayMenuSound_92170(BGSSoundDescriptorForm* p1);  // 140992170
struct Node1402fa190;
extern "C" char DAT_1420a9548[];
extern "C" char DAT_141b5bffc[];
extern "C" void BaseExtraList_RemoveExtra(char* list, int type);  // 140157020
extern "C" void ExtraDataList_NotifyGuardsAboutActivation(char* self, TESObjectREFR* p2, TESObjectREFR* p3);  // 1401719a0
extern "C" bool ExtraDataList_GetExtraFlag(char* self, unsigned mask);  // 140172810
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0
extern "C" void PlayerCharacter_CreateMouseSpring(char* self, char* ref, int r8, float f, bool b5);  // 140752630
namespace {
// releases the held reference on scope exit (last release destroys the record)
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void BSTSmallArray_NiPointer_bhkMouseSpringAction_4_Clear(void* arr, bool flag);  // 14076a620
extern "C" void hkpEntity_Activate(void* p);  // 140b4aff0
extern "C" void bhkWorld_UnlockForWrite(void* p);  // 14104fd00
extern "C" void bhkWorld_LockForWrite(void* p);  // 14104fce0
extern "C" void BSTEventSource_Event_SendEvent_6dd70(void* dst, void* ref);  // 14076dd70
extern "C" void Actor_ForceUpdateCachedMovementType(Actor* self);  // 1406ae230
extern "C" long long Actor_ResetAIProcessFlags(Actor* self);  // 140692580
namespace {
struct TagScope_140754110 {
    unsigned* p;
    unsigned old;
    TagScope_140754110(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope_140754110() { *p = old; }
};
struct Hold {
    long long p;
    Hold() : p(0) {}
    __forceinline ~Hold() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_Hold_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
    }
};
struct Ref {
    long long p;
    char flag;
    __forceinline ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_Ref_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
    }
};
struct Guard {
    long long p;
    int st;
};
static __forceinline long long* Elems(PlayerCharacter* a1, long long* inl) {
    return (*(int*)a1->grabSpring >= 0) ? (long long*)*inl : inl;
}
}
extern "C" bool sub_140223650();
extern "C" char* MagicSystem_GetMagicFailureSound(int kind);  // 140153590
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, void* q);  // 140cc9bb0
extern "C" void BipedAnim_GetTorchObject(void*, bool, void*);  // 14021b6f0
extern "C" void sub_141510070(long long, long long, bool, int);
extern "C" void TESObjectREFR_SetLight(void*, long long);  // 1402e7570
namespace {
// object with the refcount at +0 (freed via dtor + sized free)
struct RefA {
    volatile long* p;
    ~RefA() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BipedAnim*)p)->Destruct();
            operator_delete_sized((void*)p, 0x2778);
        }
    }
};
// object with the refcount at +8 (vtable slot 1 releases)
struct RefB {
    char* p;
    ~RefB() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefB_p*)p)->unk08[0], -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" float ExtraDataList_GetTimeLeft(void* self);  // 140164920
extern "C" void ExtraDataList_SetTimeLeft(char* self, float v);  // 140160860
extern "C" void* ExtraDataList_GetLight(void* self);  // 140164450
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void ActorEquipManager_ToggleEquipItem(void* a, void* b, void* c, void* d, char e);  // 1406dd100
extern "C" void NiPointer_NiRefObject_assign_c9ab0(void* a, void* b);  // 1405c9ab0
extern "C" void TESObjectLIGH_Update(void* a, void* b, TESObjectREFR* c, float d);  // 140274be0
extern "C" void* DAT_1431a42f8;
extern "C" char DAT_143275608[];
struct S;
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(char* self, bool b);  // 1406ca140
extern "C" void PlayerCharacter_ShowStealthMeter(Actor* self, float scale);  // 140756950
extern "C" void BSTEventSource_WeaponAttack_Event_Notify(long long a1, long long a2);  // 14076d1d0
extern "C" S* WeaponAttack_GetEventSource();  // 14076f420
extern "C" unsigned long long CombatDialogueManager_StartDialogue_17110(unsigned long long self, long long* speaker, unsigned long long target, int type, int subtype, char interrupts, long long* combat);  // 140817110
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char Actor_ProcessVATSAttack(char* self, int mode, bool flag, char* ptr, bool b);  // 1407756b0
extern "C" char* DAT_1432543f0_dummy_unused;
extern "C" long long qword_1432543F0;
extern "C" void PlayerCamera_RefreshCameraState(void*);  // 1408fa270
struct Obj140ccb320;
extern "C" void* Actor_GetPickUpSound(Actor* self, TESBoundObject* form, unsigned char a3, char a4);  // 140672a70
extern "C" unsigned char PlayerControls_IsActivateDisabled(char* self);  // 1407ae170
extern "C" void SetCrosshairTextMessage(char showFlag, const char* text, const int* refHandle, unsigned char typeIndex);  // 140934f90
extern "C" bool BSString_Set_0d710(char* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* DAT_1431a5698;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_141b58020[];
namespace {
// BSString on the stack: {char* data; u16 length, u16 capacity}.
struct BSStrLocal {
    char* data;
    unsigned lens;
};
}
extern "C" char* DAT_1432113e8;
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" unsigned long long sub_1406d9270(char* a);
extern "C" unsigned int Actor_GetCurrentShoutLevel(char* a);  // 1406d92f0
extern "C" unsigned char PlayerControls_IsShoutButtonHeld(char* a);  // 1407ae0c0
extern "C" int TESShout_GetHighestUnlockedVariation(char* a);  // 140387df0
extern "C" unsigned char Actor_AddShout(Actor* a, TESShout* b);  // 1406d4200
extern "C" void BGSNewVoicePowerEvent_ctor(void* out, TESObjectREFR* a, void* b);  // 140530880
extern "C" void EmptyFunction_66fc0();  // 140a66fc0
extern "C" unsigned DAT_1420b3a94;
extern "C" void Actor_UnlockWord();  // 1406d43d0
extern "C" char TESForm_SetUnlockedFlag(void* a, bool b);  // 1401e6190
extern "C" void BSScatterTable_Insert_664b0(char* map, unsigned long long* key, int* value, char* inserted);  // 1407664b0
extern "C" char* Bounty_GetEventSource();  // 14076e8e0
extern "C" void BSTEventSource_Dispatch_6b6d0(void* source, void* event);  // 14076b6d0
namespace {
struct Entry_140758e70 {
    unsigned long long key;
    int value[4];
    Entry_140758e70* next;
};
struct CrimeGoldEvent {
    unsigned long long faction;
    int now;
    int before;
};
}
namespace {
struct CrimeEntry {  // scatter-table entry, 0x20
    unsigned long long key;             // +0x00 TESFaction*
    int v[4];                           // +0x08
    CrimeEntry* next;                   // +0x18
};
struct CrimeEvent {
    unsigned long long faction;         // +0x00
    int newTotal;                       // +0x08
    int oldTotal;                       // +0x0c
};
}
typedef unsigned long long u64;
typedef unsigned char u8;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" u64 TES_ShowLoadingMenu(char freeze, void* arg, u8 arg3, char flag4);  // 1401a6540
extern "C" void InventoryChanges_Redress(InventoryChanges* self, Actor* owner);  // 140238290
extern "C" long long sub_14023b540(long long self, long long sourceRef, long long destRef);
extern "C" char* sub_140530c90(char* a, char* b, char* c, char* d, unsigned int e);
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void* DaysJailed_GetEventSource(void);  // 14076e9d0
extern "C" void BSTEventSource_Event_SendEvent_6b910(void* self, float* v);  // 14076b910
extern "C" void BSTEventSource_Event_SendEvent_6e430(char* self, float* v);  // 14076e430
extern "C" void sub_14078e5a0(Struct_14073b010* self, unsigned b);
extern "C" void BGSSaveLoadManager_Autosave(char* a);  // 140623160
extern "C" float Calendar_GetDaysPassedExact(char* a);  // 140646020
extern "C" char* DAT_143223e60;
extern "C" char* DAT_1421a05d0;
extern "C" unsigned DAT_1420b3ac0;
extern "C" unsigned char DAT_1420bc7a8;
extern "C" unsigned char DAT_143244c85;
extern "C" unsigned char DAT_1420b7468;
extern "C" float DAT_14186a100;
extern "C" char DAT_141b580c4[];
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" unsigned DAT_1420b3ab8;
extern "C" void Actor_PayGoldToActor(Actor* self, Character* p2, unsigned p3);  // 14068a930
extern "C" char Actor_SetSneaking(Actor* self, char on);  // 1406aee40
extern "C" unsigned char Actor_Dismount(PlayerCharacter* self, unsigned n);  // 1406d3660
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" void AIProcess_SetArrested(char* a, char* b);  // 1406fdd60
extern "C" long long PlayerControls_DoAction(long long self, int action, unsigned priority);  // 1407ae440
extern "C" void BGSPayFine_ctor(void* out, TESObjectREFR* self, TESObjectREFR* r8, char* r9, int p5);  // 140530b80
extern "C" BSTEventSource* FinePaid_GetEventSource();  // 14076eac0
extern "C" void BSTEventSource_Event_SendEvent_6bb50(void* a, int* b);  // 14076bb50
namespace {
struct RefRelease_14075a660 {
    char* p;
    ~RefRelease_14075a660() {
        if (p && (_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) {
            return;
        }
        if (p) {
            ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void sub_140530cb0(void*, void*, void*);
extern "C" void* Actor_IsInCombatWithGuard(Actor*);  // 1406c9040
extern "C" void TESFaction_SetPCAnEnemy(void*, bool);  // 1403b4b40
extern "C" void* JailEscape_GetEventSource();  // 14076eca0
extern "C" void BSTEventSource_SendEvent_6bfd0(void*, void*);  // 14076bfd0
extern "C" void ProcessLists_MoveActorsToJailMarker(void*, int, void*, int);  // 140781620
extern "C" char* DAT_1420af9c8;
extern "C" int DAT_1420b3ac4;
extern "C" long long DAT_1432543f0;
extern "C" float DAT_1420b74f0;
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(long long self, float* focusPos, unsigned long long param_3, unsigned long long param_4);  // 1408f89b0
extern "C" void Actor_ForEachPerk(char* a, char*);  // 14069f8c0
extern "C" long long MagicTarget_StartSpell(char* self, long long a2);  // 1405d2490
extern "C" void TESObjectREFR_GetLinkedRef(char* a, __int64 aw2);  // 140302050
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = (char*)&((Struct_reset_14075d7a0_a0*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
    __forceinline void reset_14075d7a0(char* np) {
        if (p != np) {
            if (np) {
                _InterlockedIncrement((volatile long*)&((Struct_reset_14075d7a0_a0*)np)->unk28[0]);
            }
            char* old = p;
            p = np;
            if (old) {
                char* rc = (char*)&((Struct_reset_14075d7a0_a0*)old)->unk20[0];
                if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)rc)->DeleteThis();
                }
            }
        }
    }
};

__forceinline char* call_302050(char* a, __int64 b) {
    union {
        void (*orig)(char*, __int64);
        char* (*ret)(char*, __int64);
    } u = {&TESObjectREFR_GetLinkedRef};
    return u.ret(a, b);
}
}
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void BSTEventSource_SendEvent_6b430(void* p, unsigned* v);  // 14076b430
extern "C" long long Actor_KillImpl(void* self, void* killer, float damage, char sendEvent, char ragdollInstant);  // 1406a9e50
extern "C" char DAT_143244c87;
extern "C" char DAT_14324fd88[];
extern "C" float DAT_1420b74c0;
struct Actor;
extern "C" void sub_1406709c0(Actor* a);
extern "C" char* sub_1406eb550(char* a);
extern "C" char* sub_140671c70(char* a, char* b);
extern "C" char sub_140671c80(char* a, char* b);
extern "C" void Actor_ClearCachedActorValues(char* self, char p2);  // 1406c57f0
extern "C" int DAT_1420b716c;
extern "C" void TES_SetupTemporaryParticleCache(void* self);  // 1401a8ce0
extern "C" bool TESWorldSpace_TestFlagsBit4(char* a);  // 14030dd40
extern "C" unsigned int sub_140411940(char* a, char* b);
extern "C" void MagicTarget_Dispel_d12d0(void** self, int param2, void* param3);  // 1405d12d0
extern "C" float Actor_IsPointDeepUnderWater(TESObjectREFR* self, float thr, TESObjectCELL* p);  // 140685c30
extern "C" char ProcessLists_RemoveDetectionEventsOnActors(char* self);  // 1407861a0
extern "C" bool MoviePlayer_GetPlayingSequence(char* self);  // 1411b2500
extern "C" void ImageSpaceManager_SetBaseData(char* a, unsigned long long b);  // 1414eeaf0
extern "C" void* TESObjectCELL_GetImageSpaceBaseData(TESObjectCELL* a);  // 1402bf340
extern "C" void AIProcess_ClearCachedPathingLocation(void* a);  // 140703260
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void PlayerCharacter_UpdateCamera(char* self);  // 1407468b0
extern "C" void BSAudioManager_PositionListener(BSAudioManager* a, float* b);  // 140ccce50
extern "C" void BSAudioManager_OrientListener(BSAudioManager* a, float* b, char* c);  // 140cccea0
extern "C" void Main_DoBeforeNewOrLoad();  // 14065c000
extern "C" void TES_SetWorldSpace(char* a, char* b, unsigned char c);  // 1401a2620
extern "C" void SetZoneAttachDetachTimes(TESObjectCELL* a);  // 140773100
extern "C" void PlayerCamera_UpdateCameraRigidBodyPos(char* a);  // 1408fb0c0
extern "C" void MoviePlayer_WaitForSequenceToEnd(char* a);  // 1411b2650
extern "C" char DAT_1420ced68[];
extern "C" IOManager* DAT_14331f570;
extern "C" char* DAT_1433508d0;
extern "C" char* DAT_1433d40a0;
extern "C" float DAT_1417f4248;
extern "C" float DAT_14219e5f0;
extern "C" void TESObjectCELL_TestObjectAgainstMultibounds(long long self, long long* param_2, char param_3, char param_4);  // 1402ca230
extern "C" bool BGSSaveLoadManager_HasMostRecentSaveGame(char* a);  // 140624d50
extern "C" __int64 BGSSaveLoadManager_QueueSaveLoadTask(__int64 self, unsigned int cacheKey);  // 140625850
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void Actor_HandleFailedInteractionPackage(Actor* self);  // 1406d3ad0
extern "C" bool AIProcess_IsPackageDone(char* self);  // 1406e98f0
extern "C" void sub_1407544b0(void*);
extern "C" void PlayerCamera_StopFurnitureMode(char* self, bool force);  // 1408f9710
extern "C" unsigned int SubtitleManager_KillSubtitles(char* self);  // 140984290
extern "C" void ShadowSceneNode_UpdateObjectLighting(char* s, void* p, char flag);  // 14150e780
extern "C" float DAT_1417e2820;
extern "C" float DAT_1420a0550;
extern "C" float DAT_1420aa388;
extern "C" long long DAT_1420acc38;
extern "C" long long DAT_1420acc50;
extern "C" long long DAT_1420acc68;
extern "C" float DAT_1420b746c;
extern "C" char* DAT_1421a05b0;
extern "C" Main* DAT_143230530;
extern "C" float DAT_143244c9c;
extern "C" unsigned char DAT_143244d00;
namespace {

struct RefGuard_1407600f0 {
    char* p;
    __forceinline RefGuard_1407600f0() : p(nullptr) {}
    __forceinline ~RefGuard_1407600f0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline void call_722000(char* mgr, void* actor) {
    ((AIProcess*)mgr)->ClearRunOncePackage((Actor*)actor);
}

__forceinline bool call_6e98f0(char* mgr, void* actor) {
    return ((bool (*)(char*, void*))&AIProcess_IsPackageDone)(mgr, actor);
}

}
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
namespace {
struct Mat3 {
    float m[9];
};
inline void storeMat(char* node, const Mat3& m) {
    float* d = (float*)&((NiAVObject*)node)->local.rotate.entry[0][0];
    for (int i = 0; i < 9; ++i)
        d[i] = m.m[i];
}
}
extern "C" long long Actor_SetWeaponMagicDrawn(char* self, unsigned char b);  // 1406d9a20
extern "C" void* BShkbAnimationGraph_ctor(void* obj, void* arg, int flag);  // 140bc9aa0
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void Actor_InitializeAnimationGraphVariables(void* self, char** graphHandle);  // 1406b0340
extern "C" bool BShkbAnimationGraph_SetGraphVariableBool_d3040(char* self, long long* key, unsigned char val);  // 140bd3040
extern "C" bool BShkbAnimationGraph_SetGraphVariableFloat_d3100(char* self, long long* key, float val);  // 140bd3100
extern "C" bool BShkbAnimationGraph_SetGraphVariableInt_d31d0(char* self, long long* key, int val);  // 140bd31d0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release_On_9acc0();  // 14179acc0
extern "C" void BSFixedString_Release_On_9acd0();  // 14179acd0
extern "C" void BSFixedString_Release_On_9ace0();  // 14179ace0
extern "C" void BSFixedString_Release_On_9c750();  // 14179c750
extern "C" float DAT_1420b72d8;
extern "C" float DAT_1420b72f0;
extern "C" float DAT_1420b7308;
extern "C" char* DAT_1432452b8;
extern "C" int DAT_1432452c0;
extern "C" long long DAT_1432452c8;
extern "C" int DAT_1432452d0;
extern "C" long long DAT_1432452d8;
extern "C" int DAT_1432452e0;
extern "C" long long DAT_1432452e8;
extern "C" int DAT_1432452f0;
extern "C" char Actor_ModifyAnimationUpdateData(Actor* self, void* a2);  // 1406b6300
extern "C" void Actor_EffectAdded(TESObjectREFR* self, ActiveEffect* effect);  // 1406d50c0
extern "C" int DAT_14324532c;
extern "C" int DAT_143245328;
extern "C" void* DAT_1420af8d8;
extern "C" void PlayerCharacter_dtor_40690(void*);  // 140740690
struct ActionInput;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" void AIProcess_SetMiddleHigh32E(char* a, char* b);  // 140725bc0
extern "C" bool PlayerCharacter_TestAiControlledFromPos(char* a);  // 140756b80
extern "C" bool PlayerCharacter_TestAiControlledFromPos_56bf0(char* a);  // 140756bf0
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ActionInput_ctor(void* out, int one, Actor* self, void* data, void* zero);  // 1401f3a20
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" long long DAT_1432454f0;
extern "C" char DAT_1420b7320[];
extern "C" char Actor_IsMountedBy(void* self, void* p);  // 1406abb90
extern "C" unsigned int GetGlobal_4a4d0();  // 14074a4d0
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" char* BSTempEffectManager_CreateTempEffect(float a, float b, int kind, float c, float d);  // 1402a48a0
extern "C" bool PlayerCamera_QFreeRotationMode(char* self);  // 1408f8ff0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" float Actor_GetAimHeading(Actor* self);  // 1406add10
extern "C" void HUDData_SetHUDPickRef(unsigned* p1);  // 14098db30
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" void SetGlobal_4df40(unsigned char a);  // 14104df40
extern "C" long long* SpecificItemCollector_ctor(char* s, int cat, long long filter);  // 140404230
extern "C" float DAT_1420a52d0;
extern "C" float DAT_1420a52e8;
extern "C" char DAT_1420a52b8;
extern "C" float DAT_1420a53a8;
extern "C" float DAT_1420a53c0;
extern "C" float DAT_1420a5390;
extern "C" float DAT_1420a5378;
extern "C" float DAT_1420a5408;
extern "C" float DAT_1420a53f0;
extern "C" float DAT_1420a53d8;
extern "C" char DAT_1433d3d97;
extern "C" unsigned char DAT_143336528;
extern "C" char DAT_1419ba670[];
namespace {
// Release one reference (count at +0x28, destructor vfn +8 of the sub-object at +0x20).
inline void releaseRef(char* p) {
    if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}
}
extern "C" unsigned int Actor_GetAmmoCount(Actor* self, void* p2);  // 14068ab20
extern "C" char Actor_AttachArrow(void* a, void* b);  // 1406c82d0
extern "C" void* InventoryEntryData_GetWornExtra(InventoryEntryData* s, char flag);  // 140228e10
extern "C" float DAT_14207b340;
extern "C" float DAT_14207b358;
extern "C" float DAT_14207b370;
extern "C" float DAT_1418121c8;
extern "C" void TESObjectREFR_RemoveWornItemHelper(void* self, char* node, void* a3, void* a4);  // 1402f62e0

// sub_1402e8630  name: PlayerCharacter::GetItemCount  // src: COMMONLIB (CommonLibSSE-po3)
void* PlayerCharacter::GetItemCount(TESBoundObject* itemFilter /* src: GUESS (low) */) {
    SKD_FN(1402e8630);
    Opaque_1402e8630_result* result = (Opaque_1402e8630_result*)((void* (*)(void*))TESObjectREFR_GetInventoryChanges)(this);  // src: GUESS (low) lookup result
    if (result)
        return ((void* (*)(void*, void*))InventoryChanges_GetObjectCount)(result, itemFilter);
    return result;
}

// sub_140739610  name: PlayerCharacter::GetArmorValue  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140739610 -- armor rating contributed by one inventory entry for an actor: builds an
//   (anonymous-namespace) ArmorRatingVisitorBase on the stack with the actor's armor perk value
//   (AV 0x41) and the light/heavy armor skill multipliers (AV 0xc / 0xb through sub_14041f450);
//   if the entry's object is armor (formType 0x1a) that is not a shield-like type 2 and the
//   visitor accepts it (vfunc +0x20), its rating (sub_1402295e0, GetArmorFinalRating) is passed
//   through perk entry point 0x55 (sub_14038cff0, BGSEntryPoint::HandleEntryPoint), accumulated,
//   and the visitor's +0x28 hook runs. Returns the total.
float PlayerCharacter::GetArmorValue(InventoryEntryData* entry /* src: GUESS (medium) */) {
    SKD_FN(140739610);
    Visitor v;  // src: GUESS (medium)
    v.vtbl = (void**)vtbl_141923e38;
    v.actor = (char*)this;
    v.total = 0;
    v.perk = 0;
    v.light = 0;
    v.heavy = 0;
    ActorValueOwner* avo = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium)
    v.perk = avo->GetActorValue(0x41);
    v.light = CombatFormulas::CalcArmorSkillFactor(avo, avo->GetActorValue(0xc));
    v.heavy = CombatFormulas::CalcArmorSkillFactor(avo, avo->GetActorValue(0xb));
    TESObjectARMO* item = (TESObjectARMO*)(entry->object);  // src: GUESS (medium)
    if (item && item->formType == 0x1a && item->bipedModelData.armorType != 2) {
        Visitor& r = v;  // src: GUESS (low)
        void** vt = r.vtbl;  // src: GUESS (low)
        // vtable slot 4 = accept check, slot 5 = post-rating hook
        if (((bool (*)(Visitor*, char*))((const ArmorRatingVisitor_vtbl*)vt)->HaveNotVisitedArmor)(&r, (char*)item)) {  // class: GUESS (confidence: medium) (read, not recorded)
            float m = item->GetArmorSkillActorValue() == 0xc ? r.light : r.heavy;  // src: GUESS (low)
            float rating = GetArmorFinalRating(entry, r.perk, m);  // src: GUESS (medium)
            BGSEntryPoint_HandleEntryPoint(0x55, r.actor, (char*)item, &rating);
            r.total += rating;
            vt = r.vtbl;
            ((void (*)(Visitor*, char*))((const ArmorRatingVisitor_vtbl*)vt)->VisitArmor)(&r, (char*)item);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    return v.total;
}

// sub_1407397e0  name: PlayerCharacter::GetEquippedWeaponsDamage  // src: COMMONLIB (CommonLibSSE-po3)
// Reconstructed sub_1407397e0: float accumulator over sub-objects at a1+0xf8, rounding each term to int.
float PlayerCharacter::GetEquippedWeaponsDamage() {
    SKD_FN(1407397e0);
    AIProcess* aiProcess = this->currentProcess;  // src: GUESS (medium)
    int roundUp = 0;  // src: GUESS (medium)
    InventoryEntryData* weaponSlot;  // src: GUESS (medium)
    AIProcess* process;  // src: GUESS (low)
    if (aiProcess) {
        weaponSlot = aiProcess->GetCurrentWeapon(0);
        process = this->currentProcess;
    } else {
        weaponSlot = 0;
        process = 0;
    }
    TESBoundObject* weaponForm = (TESBoundObject*)(weaponSlot ? (char*)weaponSlot->object : 0);  // src: GUESS (medium)
    InventoryEntryData* damageArg = (InventoryEntryData*)(process ? AIProcess_GetBothHands(process) : 0);  // src: GUESS (low)
    if (weaponForm && weaponForm->formType != 0x29)
        weaponForm = 0;
    float primaryDamage = 0.0f;  // src: GUESS (medium)
    if (weaponSlot) {
        TESBoundObject* rawWeaponForm = weaponSlot->object;  // src: GUESS (low)
        if (rawWeaponForm) {
            unsigned char formTypeByte = rawWeaponForm->formType;  // src: GUESS (high)
            if (formTypeByte == 0x29) {
                float speedFactor = InventoryEntryData_GetMaxHealthPercent(weaponSlot);  // src: GUESS (low)
                primaryDamage = sub_14073ac40(this, rawWeaponForm, 0, speedFactor);
            } else if (formTypeByte == 0x2A) {
                primaryDamage = sub_14073ac40(this, 0, rawWeaponForm, *(float*)kFloat_1_copy10);
            }
        }
    }
    float total = rnd_term(primaryDamage);  // src: GUESS (medium)
    if (weaponForm) {
        int levelIdx = (signed char)((TESObjectWEAP*)weaponForm)->weaponData.animationType + 1;  // src: GUESS (low)
        if ((unsigned)levelIdx > 7) {
            float secondaryDamage = this->GetDamage((void**)damageArg);  // src: GUESS (low)
            total = total + rnd_term(secondaryDamage);
        }
    }
    AIProcess* process2 = this->currentProcess;  // src: GUESS (low)
    void** damageCtx = process2 ? (void**)process2->GetCurrentWeapon(1) : 0;  // src: GUESS (low)
    float rawDamage = this->GetDamage(damageCtx);  // src: GUESS (medium)
    int truncated = rawDamage;  // src: GUESS (medium)
    roundUp = (rawDamage - (float)truncated) >= 0.5f;
    return (float)(truncated + roundUp) + total;
}

// sub_140739980  name: PlayerCharacter::GetDamage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140739980 -- if p2 && p2->[0x1a]: ')' -> sub_14073ac40(p1, n, 0, sub_1402287c0(p2)); '*' -> sub_14073ac40(p1, 0, n, 1.0f); else 0.
float PlayerCharacter::GetDamage(void** operands /* src: GUESS (low) */) {
    SKD_FN(140739980);
    if (operands == 0) return 0.0f;
    TESForm* form = (TESForm*)operands[0];  // src: GUESS (medium)
    if (form != 0) {
        // byte at 0x1A of the form is its type code (')' or '*')
        unsigned char formType = form->formType;  // src: GUESS (medium)
        if (formType == 0x29) {
            float value = InventoryEntryData_GetMaxHealthPercent((InventoryEntryData*)operands);  // src: GUESS (low)
            return sub_14073ac40(this, form, 0, value);
        }
        if (formType == 0x2a) {
            return sub_14073ac40(this, 0, form, 1.0f);
        }
    }
    return 0.0f;
}

// sub_14073f670  name: PlayerCharacter::PlayerCharacter  // src: FO4_PDB (PlayerCharacter::PlayerCharacter, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14073f670: PlayerCharacter constructor
char* PlayerCharacter::Construct() {
    SKD_FN(14073f670);
    Struct_14073f670_a1* character = (Struct_14073f670_a1*)this;
    BaseChar base(((char*)character));

    new ((char*)&character->sinks) CrimeGroup();
    new ((char*)&character->unk338) CrimeGroup();
    new ((char*)&character->unk390) CrimeGroup();

    character->vtbl = vtbl_1419296c0;
    character->unk20 = vtbl_14192a040;
    character->unk30 = vtbl_14192a058;
    character->unk38 = vtbl_14192a070;
    character->unkA0 = vtbl_14192a110;
    character->unkB8 = vtbl_14192a178;
    character->unkC0 = vtbl_14192a1c8;
    character->unkD0 = vtbl_14192a280;
    character->unkD8 = vtbl_14192a298;
    character->unkE0 = vtbl_14192a2b0;
    character->unk2B8 = vtbl_14192a2c8;
    character->unk2C0 = vtbl_14192a2e0;
    character->unk2C8 = vtbl_14192a2f8;
    character->unk2D0 = vtbl_14192a310;
    character->unk2D8 = vtbl_14192a328;

    character->questTargetsLock = 0;
    *(uint64_t*)&((PlayerCharacter*)character)->crimeGoldMap.capacity = 0;
    this->crimeGoldMap.good = 0;
    this->crimeGoldMap.sentinel = g_PlayerCharacter_ctor_data_5;
    this->crimeGoldMap.entries = nullptr;
    *(uint64_t*)&((PlayerCharacter*)character)->stolenItemValueMap.capacity = 0;
    this->stolenItemValueMap.good = 0;
    this->stolenItemValueMap.sentinel = g_PlayerCharacter_ctor_data_4;
    this->stolenItemValueMap.entries = nullptr;
    this->commandWaitMarker = 0;
    *(uint64_t*)&((PlayerCharacter*)character)->factionOwnerFriendsMap.capacity = 0;
    this->factionOwnerFriendsMap.good = 0;
    this->factionOwnerFriendsMap.sentinel = g_PlayerCharacter_ctor_data_3;
    this->factionOwnerFriendsMap.entries = nullptr;

    this->lastKnownGoodPosition.x = NiPoint3_ZERO;
    this->lastKnownGoodPosition.y = g_HighProcessData_ctor_float;
    this->lastKnownGoodPosition.z = g_HighProcessData_ctor_float_2;
    this->bulletAutoAim.x = NiPoint3_ZERO;
    this->bulletAutoAim.y = g_HighProcessData_ctor_float;
    this->bulletAutoAim.z = g_HighProcessData_ctor_float_2;

    character->cachedVelocity = 0;
    character->unk4A8 = 0;
    this->unusedNote = nullptr;
    this->unusedNote2 = nullptr;

    new ((char*)&character->addedPerks) BSTArr();
    new ((char*)&character->perks) BSTArr();
    new ((char*)&character->standingStonePerks) BSTArr();
    new ((char*)&character->currentMapMarkers) BSTArr();
    new ((char*)&character->velocityArray) BSTArr();
    new ((char*)&character->runesCast) BSTArr();
    new ((char*)&character->firstModifierAnims) BSTArr();
    new ((char*)&character->secondModifierAnims) BSTArr();

    this->questLog.item = nullptr;
    this->questLog.next = nullptr;

    new ((char*)&character->objectives) BSTArr();

    *(uint64_t*)&((PlayerCharacter*)character)->questTargets.capacity = 0;
    this->questTargets.good = 0;
    this->questTargets.sentinel = g_PlayerCharacter_ctor_data_2;
    this->questTargets.entries = nullptr;
    *(uint64_t*)&((PlayerCharacter*)character)->currentSayOnceInfosMap.capacity = 0;
    this->currentSayOnceInfosMap.good = 0;
    this->currentSayOnceInfosMap.sentinel = g_PlayerCharacter_ctor_data;
    this->currentSayOnceInfosMap.entries = nullptr;
    this->droppedRefList.item = 0;
    this->droppedRefList.next = nullptr;

    {
        Struct_14073f670_map* map = (Struct_14073f670_map*)&character->randomDoorSpaceMap;
        map->vtbl = vtbl_141929640;
        map->bucketCount = 0x25;
        map->entryCount = 0;
        Opaque_14073f670_buckets* buckets = (Opaque_14073f670_buckets*)crt_NiMalloc(0x128);
        map->buckets = buckets;
        memset(buckets, 0, 8ULL * map->bucketCount);
        map->vtbl = vtbl_141929680;
    }

    this->cachedWorldSpace = nullptr;
    this->exteriorPosition.x = NiPoint3_INFINITY_POINT3;
    this->exteriorPosition.y = g_ConstructElem34Range_float;
    this->exteriorPosition.z = g_ConstructElem34Range_float_2;
    this->queuedTargetLoc.world = nullptr;
    this->queuedTargetLoc.interior = nullptr;
    this->queuedTargetLoc.location.x = NiPoint3_ZERO;
    this->queuedTargetLoc.location.y = g_HighProcessData_ctor_float;
    this->queuedTargetLoc.location.z = g_HighProcessData_ctor_float_2;
    this->queuedTargetLoc.angle.x = NiPoint3_ZERO;
    this->queuedTargetLoc.angle.y = g_HighProcessData_ctor_float;
    this->queuedTargetLoc.angle.z = g_HighProcessData_ctor_float_2;
    this->queuedTargetLoc.arrivalFunc = nullptr;
    this->queuedTargetLoc.arrivalFuncData = 0;
    this->queuedTargetLoc.furnitureRef = BSUntypedPointerHandle_16_10_hNull;
    this->queuedTargetLoc.fastTravelMarker = BSUntypedPointerHandle_16_10_hNull;
    character->unk690 = 0x100;
    *(uint8_t*)&this->queuedTargetLoc.isValid = 1;
    this->unusedSound.soundID = 0xFFFFFFFF;
    *(uint8_t*)&this->unusedSound.assumeSuccess = 0;
    this->unusedSound.state = 0;
    this->magicFailureSound.soundID = 0xFFFFFFFF;
    *(uint8_t*)&this->magicFailureSound.assumeSuccess = 0;
    this->magicFailureSound.state = 0;
    this->shoutFailureSound.soundID = 0xFFFFFFFF;
    *(uint8_t*)&this->shoutFailureSound.assumeSuccess = 0;
    this->shoutFailureSound.state = 0;
    this->closestConversation = nullptr;
    character->warnToLeaveTimeStamp = 0xFF7FFFFF;
    character->dynamicDOFLastAngle = 0;
    character->unk718 = 0;
    character->unk720 = 0;
    this->currentPrisonFaction = nullptr;
    this->jailSentence = 0;
    this->cellAttachedModel = nullptr;
    *(uint64_t*)&((PlayerCharacter*)character)->mapMarkerIterator = 0;

    character->firstActionTime = 0xBF800000;
    character->firstActionRef = BSUntypedPointerHandle_16_10_hNull;
    character->firstActionType = 0x10;
    character->secondActionTime = 0xBF800000;
    character->secondActionRef = BSUntypedPointerHandle_16_10_hNull;
    character->secondActionType = 0x10;
    character->thirdActionTime = 0xBF800000;
    this->playerActionObjects[2].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[2].next = 0x10;
    character->unk810 = 0xBF800000;
    this->playerActionObjects[3].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[3].next = 0x10;
    character->unk81C = 0xBF800000;
    this->playerActionObjects[4].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[4].next = 0x10;
    character->unk828 = 0xBF800000;
    this->playerActionObjects[5].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[5].next = 0x10;
    character->unk834 = 0xBF800000;
    this->playerActionObjects[6].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[6].next = 0x10;
    character->unk840 = 0xBF800000;
    this->playerActionObjects[7].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[7].next = 0x10;
    character->unk84C = 0xBF800000;
    this->playerActionObjects[8].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[8].next = 0x10;
    character->unk858 = 0xBF800000;
    this->playerActionObjects[9].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[9].next = 0x10;
    character->unk864 = 0xBF800000;
    this->playerActionObjects[10].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[10].next = 0x10;
    character->unk870 = 0xBF800000;
    this->playerActionObjects[11].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[11].next = 0x10;
    character->unk87C = 0xBF800000;
    this->playerActionObjects[12].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[12].next = 0x10;
    character->unk888 = 0xBF800000;
    this->playerActionObjects[13].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[13].next = 0x10;
    character->unk894 = 0xBF800000;
    this->playerActionObjects[14].refObj = BSUntypedPointerHandle_16_10_hNull;
    this->playerActionObjects[14].next = 0x10;
    character->mostRecentAction = 0xF;

    new ((char*)&character->grabSpring) LockStruct();

    this->grabbedObject = BSUntypedPointerHandle_16_10_hNull;
    *(uint64_t*)&((PlayerCharacter*)character)->grabObjectWeight = 0;
    character->openCloseActivateTimer = 0x40A00000;
    this->sleepSeconds = 0;
    this->largeBiped = nullptr;
    this->firstPerson3D = nullptr;
    character->eyeHeight = 0x42EC0000;
    character->encumberedTimer = 0;
    character->hoursToSleep = 0;
    character->valueStolen = 0;
    character->lightTarget = 0;
    character->sitHeadingDelta = 0;
    this->skillTrainingsThisLevel = 0;
    this->defaultClass = nullptr;
    this->classBasedOn = 0;
    this->pendingPoison = nullptr;
    this->totalPlayingTime = 0;
    this->lastKnownGoodLocation = nullptr;
    this->firstPersonLight = nullptr;
    this->thirdPersonLight = nullptr;
    this->autoAimActor = BSUntypedPointerHandle_16_10_hNull;
    this->lockedTargetHandle = BSUntypedPointerHandle_16_10_hNull;
    this->targetCycleDirection = 0;
    this->targeted3D = nullptr;

    new ((char*)&character->actorsToDisplayOnTheHUDArray) BSTArr();

    this->advanceObject = nullptr;
    character->drawSheatheSafetyTimer = 0xFF7FFFFF;
    character->cachedVelocityTimeStamp = 0xFF7FFFFF;
    character->telekinesisDistance = 0;
    character->sunGazeTimer = 0;
    this->sunGazeImageSpaceModifier = nullptr;
    this->advanceSkill = 0xFFFFFFFF;
    this->advanceAction = 0;
    this->grabType = 0;
    this->assumedIdentity = 0;
    character->murder = 0;
    this->byCharGenFlag = 0;

    new ((char*)&character->tintMasks) B20Struct();
    new ((char*)&character->unkB60) B20Struct();

    this->currentAlchemyEffect = 0;
    this->temperingItem = nullptr;

    new ((char*)&character->bowDrawTimers) LockStruct();

    this->preTransformationData = nullptr;
    *(uint8_t*)&this->playerFlags.escaping &= 0x5C;
    *(uint8_t*)&this->playerFlags.greetingPlayer = (*(uint8_t*)&this->playerFlags.greetingPlayer & 0x0A) | 0x11;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos = (*(uint8_t*)&this->playerFlags.aiControlledFromPos | 0x01) & 0xE7;
    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= 0x3C;
    *(uint8_t*)&this->playerFlags.goToJailQueued = 4;
    *(uint8_t*)&this->playerFlags.dragonRideTargetLocked &= 0xE0;

    sub_14076f700((char*)character);
    TESForm_SetInitialized((char*)character, nullptr);

    char* helper = PlayerCamera_pInstance;  // src: GUESS (low) (cached global, lazily created)
    if (!helper) {
        helper = sub_1408f79f0(g_PlayerCamera);
        PlayerCamera_pInstance = helper;
    }
    PlayerCamera_SetCameraTarget(helper, (long long)character);

    if (!ViewCaster_pInstance) {
        ViewCaster_pInstance = sub_140409c30(BSTSingletonSDMOpStaticBuffer_ViewCaster_QBuffer_cBuffer);
    }

    unsigned out1;
    unsigned out2;
    unsigned out3;

    ProcessLists* processTable = ProcessLists_pInstance;
    unsigned int idx1 = Actor_GetCurrentProcessType((Actor*)character);
    unsigned* actorHandle = Actor_GetActorHandle((char*)character, &out1);
    processTable->RemoveReference(actorHandle, idx1);

    AIProcess_MoveToHigh(this->currentProcess);

    ProcessLists* processTableAgain = ProcessLists_pInstance;
    unsigned int idx2 = Actor_GetCurrentProcessType((Actor*)character);
    unsigned* actorHandleAgain = Actor_GetActorHandle((char*)character, &out2);
    processTableAgain->RemoveReference(actorHandleAgain, idx2);

    CreateRefHandle(&out3, 0);
    this->forceActivateRef = out3;

    this->lastPlayingTimeUpdate = GetTickCount();
    character->crimeCounts = 0;
    character->unk960 = 0;
    character->unk968 = 0;
    this->crimeCounts[6] = 0;
    this->characterSeed = (uint32_t)_time64(nullptr);

    uint8_t bea = *(uint8_t*)&this->playerFlags.aiControlledFromPos & 0xFD;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos = bea;
    bool isAvoidanceDisabled = (bea & 0x0E) == 0;
    ((Actor*)character)->SetAvoidanceDisabled(isAvoidanceDisabled);

    uint8_t bea2 = *(uint8_t*)&this->playerFlags.aiControlledFromPos;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos = bea2 & 0xFB;
    bool isAvoidanceOff = !(bea2 & 2) && !(bea2 & 8);
    ((Actor*)character)->SetAvoidanceDisabled(isAvoidanceOff);

    sub_140778cb0((char*)character);

    this->difficulty = iDifficulty_GamePlay;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos &= 0x1F;
    *(uint8_t*)&this->playerFlags.escaping = (*(uint8_t*)&this->playerFlags.escaping | 0x08) & 0xBF;
    this->cachedSoundID = 0;

    this->unusedSound.soundID = BSSoundHandle_NullHandle;
    *(uint8_t*)&this->unusedSound.assumeSuccess = g_PlayerCharacter_flag_3;
    this->unusedSound.state = g_PlayerCharacter_int;
    this->magicFailureSound.soundID = BSSoundHandle_NullHandle;
    *(uint8_t*)&this->magicFailureSound.assumeSuccess = g_PlayerCharacter_flag_3;
    this->magicFailureSound.state = g_PlayerCharacter_int;
    this->shoutFailureSound.soundID = BSSoundHandle_NullHandle;
    *(uint8_t*)&this->shoutFailureSound.assumeSuccess = g_PlayerCharacter_flag_3;
    this->shoutFailureSound.state = g_PlayerCharacter_int;

    for (LN* cur = (LN*)this->droppedRefList.next; cur; *(LN**)& this->droppedRefList.next = cur) {
        LN* next = cur->next;
        cur->next = nullptr;
        LN* old = (LN*)this->droppedRefList.next;
        if (old) {
            BSSimpleList_Clear_7f760(old, nullptr, nullptr);
            operator_delete_sized(old, 0x10);
        }
        cur = next;
    }

    this->droppedRefList.item = 0;
    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= 0xF3;
    fSortActorDistanceListTimer = 0.0f;
    character->dropAngleMod = 0;
    this->formFlags |= 0x400;

    sub_1407274a0((char*)this->currentProcess, nullptr);
    Actor_CreateActorMover((char*)character);

    this->numberofStealWarnings = 0;
    character->stealWarningTimer = 0xBF800000;
    this->numberofPickpocketWarnings = 0;
    character->pickPocketWarningTimer = 0xBF800000;
    character->warnToLeaveTimeStamp = 0xFF7FFFFF;
    this->ironsightsDOFInstance = nullptr;
    this->vatsDOFInstance = nullptr;
    this->dynamicDOFInstance = nullptr;

    uint32_t want1 = (uint32_t)iPlayerCharacterImagespaceModifierAnimCount_Animation;
    if (!want1 ||
        want1 == this->imageSpaceModifierAnims1.size ||
        want1 <= this->imageSpaceModifierAnims1.capacity ||
        (this->imageSpaceModifierAnims1.capacity
             ? sub_140ce0d50((void**)&character->firstModifierAnims, want1, this->imageSpaceModifierAnims1.size, 0, 0, 8)
             : BSTArrayHeapAllocator_Allocate((void**)&character->firstModifierAnims, want1, 8))) {
        this->imageSpaceModifierAnims1.size = want1;
    }

    uint32_t want2 = (uint32_t)iPlayerCharacterImagespaceModifierAnimCount_Animation;
    if (!want2 ||
        want2 == this->imageSpaceModifierAnims2.size ||
        want2 <= this->imageSpaceModifierAnims2.capacity ||
        (this->imageSpaceModifierAnims2.capacity
             ? sub_140ce0d50((void**)&character->secondModifierAnims, want2, this->imageSpaceModifierAnims2.size, 0, 0, 8)
             : BSTArrayHeapAllocator_Allocate((void**)&character->secondModifierAnims, want2, 8))) {
        this->imageSpaceModifierAnims2.size = want2;
    }

    for (int j = 0; j < iPlayerCharacterImagespaceModifierAnimCount_Animation; ++j) {
        ((uint64_t*)this->imageSpaceModifierAnims1.data)[j] = 0;
        ((uint64_t*)this->imageSpaceModifierAnims2.data)[j] = 0;
    }

    *(uint8_t*)&this->playerFlags.greetingPlayer &= ~2u;
    *(uint8_t*)&this->queuedTargetLoc.isValid = 0;
    memset(&character->queuedWeaponAttachs, 0, 0xA0);
    this->combatGroup = nullptr;
    character->teammateCount = 0;
    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= ~0x20u;
    this->attackingCombatantCount = 0;
    character->yieldTimer = 0;

    TESObjectREFR_SetEncounterZone((char*)character, BGSEncounterZone_pNoZone);

    memset(&character->unkA30, 0, 0xA0);
    this->aiConversationRunning = nullptr;
    *(uint8_t*)&this->playerFlags.escaping &= ~0x10u;
    this->vampireFeedDetection = 0;

    NiAVObject* rcObj = this->targeted3D;
    if (rcObj) {
        this->targeted3D = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&rcObj->_refCount, -1) == 1) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }

    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= ~0x10u;
    this->currentLocation = nullptr;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Struct_1404e6a50* memBlock = (Struct_1404e6a50*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (low) (raw allocation for 0x48-byte struct)
    *(void**)&this->playerMarkerPath = memBlock ? TeleportPath_ctor(memBlock) : nullptr;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Struct_14073b010* memBlock2 = (Struct_14073b010*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (low) (raw allocation for 8-byte object)
    *(void**)&this->skills = memBlock2 ? sub_14073b010(memBlock2) : nullptr;

    BSTEventSource_MenuOpenCloseEvent_RegisterSink(UI_pInstance + 8, &character->unk2B8);
    BSTEventSource_RegisterSink(UI_pInstance + 0x60, (long long)&character->unk2C0);
    sub_140771060((char*)&ControlMap_pInstance->sinks, &character->unk2C8);

    this->actorDoingPlayerCommand = BSUntypedPointerHandle_16_10_hNull;
    this->animationObjectAction = 0x40;
    this->cachedVelocity.x = NiPoint3_ZERO;
    this->cachedVelocity.y = g_HighProcessData_ctor_float;
    this->cachedVelocity.z = g_HighProcessData_ctor_float_2;
    this->unk8E8 = 0;
    this->lastRiddenMount = BSUntypedPointerHandle_16_10_hNull;
    this->lightTarget = BSUntypedPointerHandle_16_10_hNull;
    this->resistArrestCrime = nullptr;
    character->commandTimer = 0;
    this->commandWaitMarker = BSUntypedPointerHandle_16_10_hNull;
    this->boolFlags |= 0x2000;

    Struct_14073f670_singletonHelper* singletonHelper = (Struct_14073f670_singletonHelper*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (ScriptEventSourceHolder singleton)
    sub_140770ee0((char*)&singletonHelper->unkF20, (long long)&character->unk2D0);

    TESObjectREFR_pPlayerRefr = character;
    return (char*)character;
}

// sub_140742410  name: PlayerCharacter::InitiateVampireFeedPackage  // src: COMMONLIB (vtable slot 0xc0: void InitiateVampireFeedPackage(Actor* a_arg1, TESObjectREFR* a_arg2) override)
// sub_140742410: initializes and attaches package/procedure state on an actor from a source actor
void PlayerCharacter::InitiateVampireFeedPackage(Actor* sourceActor /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */) {
    SKD_FN(140742410);
    unsigned int sourceHandle;  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (medium)
    if (sourceActor && (sourceActor->_refCount & 0x3FF) == 0) {
        sourceHandle = (BSUntypedPointerHandle_16_10_hNull);
    } else {
        CreateRefHandle(&handle, sourceActor);
        sourceHandle = handle;
    }

    ((clib::PlayerActionObject*)((Struct_140742410_this*)this)->playerActionObjects)[0].refObj = 0;
    void* subsystem = *(void**)Actor_QMovementControllerNPC((char*)this);  // src: GUESS (low)
    (*(void (**)(void*))(*(char**)subsystem + 0x60))(subsystem);

    *(unsigned char*)&this->playerFlags.aiControlledFromPos |= 8;
    this->currentProcess->SetRunOncePackage(0, this);
    AIProcess_ClearActionHeadtrackTarget((char*)this->currentProcess, 0);

    // feed package (type 0x25), procedure set below
    TESPackage* feedPackage = (TESPackage*)TESPackage::CreatePackage(0x25, 0, 0, 0);  // src: GUESS (medium)
    feedPackage->packData.packFlags |= 6;

    Local17 locationData;  // src: GUESS (medium)
    PackageLocation_SetLocType((PackageLocation*)locationData.buf, 0);
    PackageLocation_SetLocReference(locationData.buf, this);
    feedPackage->SetPackageLocation((PackageLocation*)locationData.buf);

    Local18 targetData;  // src: GUESS (medium)
    feedPackage->SetPackageTarget((Struct_1404a5840*)targetData.buf);

    feedPackage->procedureType = 0x1B;
    PackageTarget_SetTargType((char*)feedPackage->packTarg, 0);
    handle = sourceHandle;
    PackageTarget_SetTargReferenceHandle((char*)feedPackage->packTarg, (char*)&handle);
    PackageTarget_SetTargValue((char*)feedPackage->packTarg, 0);

    AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
    this->SetVampireFeed(true);

    if (targetRef && (targetRef->_refCount & 0x3FF) == 0) {
        handle = (BSUntypedPointerHandle_16_10_hNull);
    } else {
        CreateRefHandle(&handle, targetRef);
    }

    AIProcess_SetFurniture((char*)this->currentProcess, (char*)this, (char*)&handle);

    unsigned int sourceValue1 = AIProcess_GetFurnitureMarkerID((char*)sourceActor->currentProcess);  // src: GUESS (low)
    AIProcess_SetMiddleHigh_CurrentFurnitureMarkerID_252e0((char*)this->currentProcess, (char*)(uintptr_t)sourceValue1);

    char* sourceData = AIProcess_GetFurnitureEntryPosition((char*)sourceActor->currentProcess);  // src: GUESS (low)
    AIProcess_SetFurnitureEntryPosition((char*)this->currentProcess, sourceData);

    float sourceFloat = AIProcess_GetFurnitureEntryAngle((char*)sourceActor->currentProcess);  // src: GUESS (low)
    AIProcess_SetMiddleHigh_CurrentFurnitureSubgraphID((char*)this->currentProcess, sourceFloat);

    unsigned int sourceValue2 = AIProcess_GetFurnitureIndex((char*)sourceActor->currentProcess);  // src: GUESS (low)
    AIProcess_SetMiddleHigh_CurrentFurnitureMarkerID_253e0((char*)this->currentProcess, (char*)(uintptr_t)sourceValue2);

    this->PutCreatedPackage(feedPackage, 0, true);

    // companion package (type 0x1B) handed to the source actor
    TESPackage* returnPackage = (TESPackage*)TESPackage::CreatePackage(0x1B, 0, 0, 0);  // src: GUESS (low)
    returnPackage->packData.packFlags |= 4;
    returnPackage->CalculateProcedureType(0);
    sourceActor->PutCreatedPackage(returnPackage, true, true);

    sub_1408fa1e0(PlayerCamera_pInstance, 0, false);
}

// sub_140742680  name: PlayerCharacter::InitiateCannibalPackage  // src: COMMONLIB (vtable slot 0xc1: virtual void InitiateCannibalPackage(Actor* a_target))
// sub_140742680: conditional init of a1 subsystem, builds a 0x26 object, dispatches vfunc 0x6f8 (EH frame via RAII block).
void PlayerCharacter::InitiateCannibalPackage(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(140742680);
    int targetHandle;  // src: GUESS (medium)
    char isBusy;  // src: GUESS (low)
    TESPackage* cannibalPkg;  // src: GUESS (medium)
    char pkgData[24];  // src: GUESS (low)
    int handleTmp;  // src: GUESS (low)
    if (!target || (target->_refCount & 0x3FF) != 0) {
        CreateRefHandle((unsigned*)&handleTmp, target);
        targetHandle = handleTmp;
    } else {
        targetHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    isBusy = Actor_GetHasBeenEaten(target);  // src: GUESS (low)
    if (!isBusy) {
        char* ownerObj = *(char**)Actor_QMovementControllerNPC((char*)this);  // src: GUESS (low)
        (*(void (**)(char*))(*(char**)ownerObj + 0x60))(ownerObj);
        *(unsigned char*)&this->playerFlags.aiControlledFromPos |= 8;
        this->currentProcess->SetRunOncePackage(0, this);
        AIProcess_ClearActionHeadtrackTarget((char*)this->currentProcess, 0);
        cannibalPkg = (TESPackage*)((unsigned long long* (*)(unsigned))TESPackage_CreatePackage)(0x26);
        cannibalPkg->packData.packFlags |= 6u;
        PackageLocation_ctor_a3370(pkgData);
        PackageLocation_SetLocType((PackageLocation*)pkgData, 0);
        PackageLocation_SetLocReference(pkgData, this);
        cannibalPkg->SetPackageLocation((PackageLocation*)pkgData);
        {
            Blk10 guard;  // src: GUESS (low)  // RAII scope for the init/cleanup pair
            cannibalPkg->SetPackageTarget((Struct_1404a5840*)guard.d);
            cannibalPkg->procedureType = 0x2D;
            PackageTarget_SetTargType((char*)cannibalPkg->packTarg, 0);
            handleTmp = targetHandle;
            PackageTarget_SetTargReferenceHandle((char*)cannibalPkg->packTarg, (char*)&handleTmp);
            PackageTarget_SetTargValue((char*)cannibalPkg->packTarg, 0);
            AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
            this->PutCreatedPackage(cannibalPkg, 0, true);
        }
        return (void)((char)(unsigned char)(unsigned long long)PackageLocation_dtor_a3460(pkgData));
    }
    return;  // src: GUESS (low)
}

// sub_1407450b0  name: PlayerCharacter::ClearCellsIfTargetNotLoaded  // src: FO4_PDB (order: between 140744600 and 1407468b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 244, here 330)
// sub_1407450b0: releases a1+0x60 resource, dispatches vtable +0x378 / +0x18 / +0x1c0, and runs a TLS-tagged once-init guard.
long long PlayerCharacter::ClearCellsIfTargetNotLoaded(TESObjectCELL* target /* src: GUESS (low) */) {
    SKD_FN(1407450b0);
    long long lookupResult = 0;  // src: GUESS (medium)
    alignas(8) char scratch[2];  // src: GUESS (low) (sub_140664d80 writes +0 and +1)
    if (!target || (lookupResult = (long long)TESObjectCELL_Get3D(target)) == 0) {
        TESObjectCELL* resource = this->parentCell;  // src: GUESS (medium)
        if (resource) {
            resource->RemoveReference(g_pPlayer);
            this->parentCell = resource;
            g_tes->DetachCells(nullptr);
            this->parentCell = nullptr;
        }
        NiAVObject* comp = this->Get3D1(true);  // src: GUESS (low)
        NiAVObject* compCopy = comp;  // src: GUESS (low)
        if (comp) {
            Struct_1407450b0_subObj* subObj = (Struct_1407450b0_subObj*)((void* (*)(void*))(*(const NiAVObject_vtbl**)comp)->AsNode)(comp);  // src: GUESS (low)
            if (subObj) {
                char* ctrl = (char*)subObj->ctrl;  // src: GUESS (low)
                if (ctrl)
                    (*(void (**)(void*, void*))(*(char**)ctrl + 0x1C0))(ctrl, compCopy);
            }
        }
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium)
        int curCount = tlsBlock->initThreadEpoch;  // src: GUESS (low)
        if (PlayerCharacter_PositionPlayerExterior_guard > curCount) {
            crt_Init_thread_header(&PlayerCharacter_PositionPlayerExterior_guard);
            if (PlayerCharacter_PositionPlayerExterior_guard == -1) {
                MemoryLevelManager_ctor((int*)PlayerCharacter_PositionPlayerExterior_static_data);
                crt_atexit(EmptyFunction_3e920);
                crt_Init_thread_footer(&PlayerCharacter_PositionPlayerExterior_guard);
            }
        }
        MemoryLevelManager_BeginMemoryFree(PlayerCharacter_PositionPlayerExterior_static_data, scratch, 0, 1);
        g_tes->ClearAllCells(0, 1);
        ((char (*)(char*))MemoryLevelManager_FreeReleasedObjects)(PlayerCharacter_PositionPlayerExterior_static_data);
        MemoryLevelManager_EndMemoryFree(PlayerCharacter_PositionPlayerExterior_static_data, scratch);
        return 0;
    }
    return lookupResult;  // src: GUESS (low)
}

// sub_140746a10  name: PlayerCharacter::UpdateFreeCamera  // src: FO4_PDB (order: between 1407468b0 and 140746c30; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 356, here 526)
// Frame-update routine: sets TLS tag 0x69 scope, refreshes object state at a1 with float a2, and dispatches sub-updates.
void PlayerCharacter::UpdateFreeCamera(float frameDelta /* src: GUESS (low) */, bool skipLocalUpdate /* src: GUESS (low) */) {
    SKD_FN(140746a10);
    TagScope tag(0x69);  // src: GUESS (medium) (scope restores TLS tag 0x69 on exit)
    *(void**)&this->dropAngleMod = 0;
    *(char*)&this->playerFlags.greetingPlayer &= ~1;
    ((PlayerCamera*)PlayerCamera_pInstance)->TESCamera::Update();
    if (!skipLocalUpdate) {
        TESCameraState* cameraState = ((PlayerCamera*)PlayerCamera_pInstance)->currentState;  // src: GUESS (medium) (camera's current state)
        bool inLateState = false;  // src: GUESS (low)
        if (cameraState)
            inLateState = cameraState->id >= 9u;
        if (inLateState)
            this->currentProcess->RandomlyPlaySpecialIdles(this);
        if (*(void**)((char*)(g_pPlayer)->currentProcess + 0x20)) {
            AIProcess_ClearCurrentPackage((char*)(g_pPlayer)->currentProcess, g_pPlayer);  // retail 0x140746ac8: rdx = player
        }
        if (AIProcess_GetRunOncePackage((g_pPlayer)->currentProcess))
            ((AIProcess*)*(char**)&(g_pPlayer)->currentProcess)->ClearRunOncePackage(g_pPlayer);  // retail 0x140746af2: rdx = player
        if ((char)this->playerFlags.greetingPlayer & 4)
            this->PlayerSleep();
        TESForm_SetFlag0x10((char*)this, 0);
        if (!this->IsDead(0) && (this->actorState1.lifeState & 0x1e00000) != 0x200000 && this->sleepSeconds == 0) {
            this->UpdateMagic(0.0f, 0, 0);
        }
        this->Update_14067a7e0(frameDelta);
        if (AIProcess_GetMuzzleFlash(this->currentProcess)) {
            void* subProcess = AIProcess_GetMuzzleFlash(this->currentProcess);  // src: GUESS (low) (sub-process from AIProcess)
            MuzzleFlash_Update(subProcess, frameDelta, this);  // retail 0x140746b82: xmm1 = a2 (was an uninitialised pointer in rdx)
        }
        this->currentProcess->CheckForExpiredDetectionEvent();
        PlayerCharacter_UpdatePlayerCombat(this, frameDelta);
    }
    if (this->GetWorldSpace()) {
        TESWorldSpace* worldObj = this->GetWorldSpace();  // src: GUESS (low)
        if (TESWorldSpace_GetTerrainManager(worldObj)) {
            int updateMode = 1;  // src: GUESS (low) (passed by pointer to the update call)
            Struct_140746a10_sceneCamera* sceneCamera = (Struct_140746a10_sceneCamera*)*(char**)&Main_spWorldRoot->camera;  // src: GUESS (low)
            TESWorldSpace* worldObjRetry = this->GetWorldSpace();  // src: GUESS (low)
            BGSTerrainManager* worldProcess = TESWorldSpace_GetTerrainManager(worldObjRetry);  // src: GUESS (low)
            worldProcess->Update(&sceneCamera->position, (unsigned int*)&updateMode);
        }
    }
}

// sub_140746c30  name: PlayerCharacter::ModifyMovementData  // src: COMMONLIB (vtable slot 0x11a: virtual void ModifyMovementData(float a_delta, NiPoint3& a_arg3, NiPoint3& a_arg4))
// sub_140746c30: flag-gated init of out (or call sub_140776290), then tail-call sub_1406b1580
void PlayerCharacter::ModifyMovementData(float delta /* src: GUESS (medium) */, Opaque_140746c30_arg3* arg3 /* src: GUESS (low) */, unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(140746c30);
    // Flags at +0xBEA gate the output reset; otherwise +0xC8 decides whether to run the helper.
    if ((*((unsigned char*)&this->playerFlags.aiControlledFromPos) & 0xE) != 0) {
        *out = 0;
    } else if ((*(unsigned*)(&this->actorState1) & 0x3C000) == 0) {
        this->UpdateMagnetism(delta, arg3, (float*)(out + 2));
    }
    Actor_ModifyMovementData(this, delta, arg3);
}

// sub_140746dc0  name: PlayerCharacter::UpdateAlpha  // src: COMMONLIB (vtable slot 0xe0: virtual void UpdateAlpha())
// sub_140746dc0: calls sub_1406d43e0((Actor*)this), maxes vfunc+0x710 result with a global float, tail-calls vfunc+0x708(this, max).
long long PlayerCharacter::UpdateAlpha() {
    SKD_FN(140746dc0);
    this->Actor::UpdateAlpha();
    float r = this->GetAlpha();
    float g = fMagicPlayerMinimumInvisibility;
    float m = g > r ? g : r;
    return this->SetAlpha(m);
}

// sub_140747350  name: PlayerCharacter::AddPlayerAddItemEvent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140747350: resolve target ref (a3), run sub_1405305f0/sub_1405339b0 dispatch, release ref.
long long PlayerCharacter::AddPlayerAddItemEvent(char* eventSource /* src: GUESS (low) */, TESFaction* targetRef /* src: GUESS (medium) */, TESObjectREFR* extraData /* src: GUESS (low) */, int itemCount /* src: GUESS (low) */) {
    SKD_FN(140747350);
    char* ptrPair[2];  // src: GUESS (medium) -- holds the resolved smart pointer pair
    TESObjectREFR* targetRefPtr;  // src: GUESS (medium)
    BGSLocation* currentLocation;  // src: GUESS (medium)
    BGSStoryEventManager* storyMgr;  // src: GUESS (medium)
    Struct_140747350_refPtr* refPtr;  // src: GUESS (low)
    unsigned refCount;  // src: GUESS (medium)
    int handleVal;  // src: GUESS (low)
    unsigned handleTmp;  // src: GUESS (low)
    alignas(8) char handleOut[4];  // sub_14077fc80 callee stores a dword handle; src: GUESS (low)
    int handle;  // src: GUESS (low)
    char eventBuf[32];  // src: GUESS (medium) -- event payload built by sub_1405305f0
    ptrPair[1] = (char*)(long long)-2;
    targetRefPtr = 0;
    ptrPair[0] = 0;
    if (targetRef) {
        if (targetRef->formType == FormType::kNPC) {
            unsigned* pHandle = ProcessLists_GetActorRefInHigh_7fb90((char*)ProcessLists_pInstance, &handleTmp, (long long)targetRef);  // src: GUESS (low)
            handle = *pHandle;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handle, ptrPair);
            targetRefPtr = (TESObjectREFR*)ptrPair[0];
        } else {
            unsigned* pHandle2 = ProcessLists_pInstance->GetActorRefInHigh((unsigned*)handleOut, targetRef, false, false);  // src: GUESS (low)
            handleVal = *pHandle2;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handleVal, ptrPair);
            targetRefPtr = (TESObjectREFR*)ptrPair[0];
            if (!targetRefPtr) {
                refPtr = (Struct_140747350_refPtr*)sub_140671fa0(targetRef);
                if (refPtr) {
                    _InterlockedIncrement((volatile long*)&refPtr->refCount);
                    targetRefPtr = (TESObjectREFR*)refPtr;
                    ptrPair[0] = (char*)refPtr;
                }
            }
        }
    }
    currentLocation = this->GetCurrentLocation();
    BGSAddToPlayerInventoryEvent_ctor(eventBuf, targetRefPtr, (long long)currentLocation, extraData, (long long)eventSource, itemCount);
    storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();
    refCount = storyMgr->AddEvent_Impl(BGSAddToPlayerInventoryEvent_uiIndex, eventBuf);  // src: GUESS (low)
    if (targetRefPtr) {
        refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&targetRefPtr->_refCount, -1) - 1;
        if ((refCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*targetRefPtr))->DeleteThis)(&static_cast<BSHandleRefObject&>(*targetRefPtr));
    }
    return refCount;  // src: GUESS (low)
}

// sub_140747af0  name: PlayerCharacter::Get3D2  // src: COMMONLIB (vtable slot 0x70: virtual NiAVObject* Get3D2() const)
// sub_140747af0: if vcall+0x388 true or [this+0x900] null -> sub_1402ebce0((TESObjectREFR*)this), else return [this+0x900]
NiAVObject* PlayerCharacter::Get3D2() {
    SKD_FN(140747af0);
    if (this->Is3rdPersonVisible())
        return TESObjectREFR_Get3D2(this);
    // cached 3D node at +0x900; falls back to the slow path when it is not set
    NiNode* cached3D = this->firstPerson3D;  // src: GUESS (medium)
    if (!cached3D)
        return TESObjectREFR_Get3D2(this);
    return cached3D;
}

// sub_140747b30  name: PlayerCharacter::GetCurrent3D  // src: COMMONLIB (vtable slot 0x8d: virtual NiAVObject* GetCurrent3D() const)
// sub_140747b30: if vcall[0x388](this) then return sub_1402ebce0((TESObjectREFR*)this) else return this->[+0x900]
NiAVObject* PlayerCharacter::GetCurrent3D() {
    SKD_FN(140747b30);
    // 3rd-person visible: the reference's own 3D; otherwise the cached node at +0x900.
    if (!this->Is3rdPersonVisible())
        return this->firstPerson3D;
    return TESObjectREFR_Get3D2(this);
}

// sub_140747b70  name: PlayerCharacter::Get3D1  // src: COMMONLIB (vtable slot 0x6f: virtual NiAVObject* Get3D1(bool a_firstPerson) const)
// sub_140747b70: returns pointer at +0x900 if flag is set, otherwise tail-calls sub_1402ebce0
NiAVObject* PlayerCharacter::Get3D1(bool isFirstPerson /* src: GUESS (high) */) {
    SKD_FN(140747b70);
    if (isFirstPerson)
        return this->firstPerson3D;
    return TESObjectREFR_Get3D2(this);
}

// sub_140747b90  name: PlayerCharacter::Set3D  // src: COMMONLIB (vtable slot 0x6c: void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true) override)
// Teardown/reset of a subsystem object: releases cached refs, then memset(+0xa30) or tail-returns sub_14076f7a0.
void* PlayerCharacter::Set3D(NiAVObject* object /* src: COMMONLIB (vtable slot 0x6c) */, bool queue3DTasks /* src: COMMONLIB (vtable slot 0x6c) */) {
    SKD_FN(140747b90);
    if (!object) {
        ShadowSceneNode* manager = g_pMainShadowSceneNode;  // src: GUESS (low)
        if (manager) {
            NiNode* cachedA = this->firstPerson3D;  // src: GUESS (low)
            if (cachedA)
                manager->RemoveObject(cachedA, true, true);
            NiNode* node = (NiNode*)this->Get3D1(0);  // src: GUESS (low)
            if (node)
                manager->RemoveObject(node, true, true);
            manager->ProcessQueuedRemovals(nullptr);
        }
        volatile long* refA = (volatile long*)this->largeBiped;  // src: GUESS (low)
        if (refA) {
            this->largeBiped = nullptr;
            if (_InterlockedExchangeAdd(refA, -1) == 1) {
                ((BipedAnim*)refA)->Destruct();
                operator_delete_sized((char*)refA, 0x2778);
            }
        }
        volatile long* biped = (volatile long*)this->biped;
        if (biped) {
            this->biped = 0;
            if (_InterlockedExchangeAdd(biped, -1) == 1) {
                ((BipedAnim*)biped)->Destruct();
                operator_delete_sized((char*)biped, 0x2778);
            }
        }
        NiNode* oldCache = this->firstPerson3D;  // src: GUESS (medium)
        BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        audioMgr->RemoveObjectOutputOverride((uint64_t)oldCache);
        NiNode* bindings = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
        BSAudioManager* audioMgr2 = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        audioMgr2->RemoveObjectOutputOverride((uint64_t)bindings);
    }
    this->Actor::Set3D(object, queue3DTasks);
    if (object) {
        BSFadeNode* cache = (BSFadeNode*)this->firstPerson3D;  // src: GUESS (medium)
        BSFadeNode* bindings2 = (BSFadeNode*)TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
        return SetupPlayerAudioOverrides(cache, bindings2);
    } else {
        PlayerCamera_Clear1stPersonCamera3D(PlayerCamera_pInstance);
        NiNode* cache2 = this->firstPerson3D;  // src: GUESS (medium)
        if (cache2) {
            this->firstPerson3D = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&cache2->_refCount, -1) == 1)
                ((NiRefObject*)cache2)->DeleteThis();
        }
        g_PlayerCharacter_ptr = 0;
        return memset(this->unkA30, 0, 0xa0);
    }
}

// sub_1407482b0  name: PlayerCharacter::ReturnToLastKnownGoodPosition  // src: FO4_PDB (order: between 1407481e0 and 140748c90; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 968, here 909)
// sub_1407482b0: updates actor/reference 3D position, parent cell/worldspace, and scene graph data
void PlayerCharacter::ReturnToLastKnownGoodPosition(bool defer) {
    SKD_FN(1407482b0);
    TESForm* space = this->lastKnownGoodLocation;  // src: GUESS (medium) parent space form (cell or worldspace)
    if (!space) {
        return;
    }

    if (defer) {
        Struct_1407482b0_cell* cell = nullptr;  // src: GUESS (medium) TESObjectCELL when space is a cell
        char* world = nullptr;  // src: GUESS (medium) TESWorldSpace when space is a worldspace
        uint8_t formType = space->formType;
        if (formType == 0x3C) {
            cell = (Struct_1407482b0_cell*)space;
        } else if (formType == 0x47) {
            world = (char*)space;
        }

        unsigned int unk = (BSUntypedPointerHandle_16_10_hNull);
        float posX = (*(clib::NiPoint3*)((Struct_1407482b0_this*)this)->lastGoodPosition).y;
        float posY = (*(clib::NiPoint3*)((Struct_1407482b0_this*)this)->lastGoodPosition).z;
        float posZ = (*(clib::NiPoint3*)&this->lastKnownGoodPosition.z).x;
        float rotX = this->data.angle.x;
        float rotY = this->data.angle.y;
        float rotZ = this->data.angle.z;

        char* targetWorld = nullptr;
        char* targetCell = nullptr;
        if (world) {
            targetWorld = world;
        } else if (cell) {
            if ((cell->cellFlags & 1) != 0) {
                targetCell = (char*)cell;
            }
        }

        *(char**)&this->queuedTargetLoc.world = targetWorld;
        *(char**)&this->queuedTargetLoc.interior = targetCell;
        (*(clib::PLAYER_TARGET_LOC*)&this->exteriorPosition).angle.y = posX;
        (*(clib::PLAYER_TARGET_LOC*)&this->exteriorPosition).angle.z = posY;
        this->queuedTargetLoc.location.z = posZ;
        this->queuedTargetLoc.angle.x = rotX;
        this->queuedTargetLoc.angle.y = rotY;
        this->queuedTargetLoc.angle.z = rotZ;
        this->queuedTargetLoc.arrivalFunc = nullptr;
        this->queuedTargetLoc.arrivalFuncData = 0;
        (*(clib::BSSoundHandle*)&this->queuedTargetLoc.furnitureRef).soundID = unk;
        this->queuedTargetLoc.fastTravelMarker = unk;
        *(uint16_t*)&this->queuedTargetLoc.resetWeather = 0x101;
        *(uint8_t*)&this->queuedTargetLoc.isValid = 1;
        return;
    }

    HandleRefPtr target;
    if (!this->GetMount(&target.ptr) ||
        ((TESObjectREFR*)target.ptr)->Get3D2() == nullptr) {
        target.reset((char*)this);
    }

    bhkCharacterController* proc = (bhkCharacterController*)Actor_GetCharController(target.ptr);  // src: GUESS (medium) character controller of target
    if (proc && ((proc->flags >> 8) & 1) == 0) {
        *(uint32_t*)&this->lastKnownGoodPosition.z = ((Struct_1407482b0_ptr*)target.ptr)->posZ;
    }

    float* pos = (float*)&this->lastKnownGoodPosition;  // src: GUESS (high) position vector of self
    ((Actor*)target.ptr)->SetPosition((unsigned*)pos, 1);

    TESForm* curSpace = this->lastKnownGoodLocation;
    if (curSpace) {
        uint8_t type = curSpace->formType;
        TESObjectCELL* resolvedCell = nullptr;  // src: GUESS (medium) cell resolved for the current position [retyped resolvedCell -> TESObjectCELL: GUESS (confidence: medium), read off the code]
        if (type == 0x3C) {
            resolvedCell = (TESObjectCELL*)curSpace;
        } else if (type == 0x47) {
            // Worldspace: convert position to grid cell coordinates (4096 units per cell, floor rounding).
            float x = pos[0];
            float ix = (float)(int)x;
            if (x - ix < 0.0f) {
                ix -= 1.0f;
            }
            int cellX = (int)ix >> 12;

            float y = (*(clib::NiPoint3*)((Struct_1407482b0_this*)this)->lastGoodPosition).z;
            float iy = (float)(int)y;
            if (y - iy < 0.0f) {
                iy -= 1.0f;
            }
            int cellY = (int)iy >> 12;

            resolvedCell = g_pTESDataHandler->GetCellFromCellCoord((int16_t)cellX, (int16_t)cellY, (TESWorldSpace*)curSpace, 0);
        }

        if (resolvedCell) {
            ((TESObjectREFR*)target.ptr)->SetParentCell(resolvedCell);
            if (target.ptr == (char*)this) {
                this->SetParentCell(resolvedCell);
            }
        }
    }

    NiAVObject* node0 = ((TESObjectREFR*)target.ptr)->Get3D1(0);  // src: GUESS (medium) 3D node of target
    *(unsigned int*)&node0->local.translate.x = *(uint32_t*)pos;
    *(unsigned int*)&node0->local.translate.y = ((Struct_1407482b0_pos*)pos)->y;
    *(unsigned int*)&node0->local.translate.z = ((Struct_1407482b0_pos*)pos)->z;
    bhkNiCollisionObject_ResetSim(node0, 1);

    UpdateArg upd;
    NiAVObject_Update(node0, (NiUpdateData*)&upd.val);

    if (target.ptr == (char*)this) {
        BSFadeNode* node1 = (BSFadeNode*)this->Get3D1(1);  // src: GUESS (medium) 3D node of self
        *(uint32_t*)&node1->local.translate.x = *(uint32_t*)pos;
        *(uint32_t*)&node1->local.translate.y = ((Struct_1407482b0_pos*)pos)->y;
        *(uint32_t*)&node1->local.translate.z = ((Struct_1407482b0_pos*)pos)->z;
        bhkNiCollisionObject_ResetSim(node1, 1);
        NiAVObject_Update(node1, (NiUpdateData*)&upd.val);
    }

    if (Actor_IsOnHorse(this)) {
        NiAVObject* firstPersonNode = this->Get3D1(0);  // src: GUESS (medium) first-person node
        NiAVObject* thirdPersonNode = this->Get3D1(1);  // src: GUESS (medium) third-person node
        *((uint32_t*)&upd.val + 1) |= 1u;
        NiAVObject_Update(firstPersonNode, (NiUpdateData*)&upd.val);
        NiAVObject_Update(thirdPersonNode, (NiUpdateData*)&upd.val);
    }
}

// sub_140748c50  name: PlayerCharacter::GetBiped2  // src: COMMONLIB (vtable slot 0x7f: virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const)
// sub_140748c50: if vfunc[0x388] or [this+0x8f8]==0 tail-call sub_14073a760, else return &[this+0x8f8]
__int64* PlayerCharacter::GetBiped2() {
    SKD_FN(140748c50);
    if (this->Is3rdPersonVisible())
        return (__int64*)(Character_GetBiped2((char*)this));
    BipedAnim** bipedSlot = &this->largeBiped;  // src: COMMONLIB (PlayerCharacter::largeBiped smart pointer at +0x8f8)
    if (*bipedSlot == 0)
        return (__int64*)(Character_GetBiped2((char*)this));
    return (__int64*)(bipedSlot);  // src: GUESS (low)
}

// sub_140748c90  name: PlayerCharacter::GetCurrentBiped  // src: COMMONLIB (vtable slot 0x80: virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const)
// sub_140748c90: vcall+0x388 on *a1, then tail-jump to vcall+0x3f0 with (a1, !result)
void* PlayerCharacter::GetCurrentBiped() {
    SKD_FN(140748c90);
    // vtable pointer is cached before the first virtual call, as in the original
    const PlayerCharacter_vtbl* vtbl = (*(const PlayerCharacter_vtbl**)this);
    bool firstPerson = this->Is3rdPersonVisible() == false;  // src: GUESS (medium)
    return ((void* (*)(PlayerCharacter*, bool))((const PlayerCharacter_vtbl*)vtbl)->GetBiped1)(this, firstPerson);
}

// sub_140748cd0  name: PlayerCharacter::GetBiped1  // src: COMMONLIB (vtable slot 0x7e: virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const)
void* PlayerCharacter::GetBiped1(bool firstPerson /* src: GUESS (high) */) {
    SKD_FN(140748cd0);
    if (firstPerson) return &this->largeBiped;
    return Character_GetBiped2((char*)this);
}

// sub_140748fe0  name: PlayerCharacter::RemoveWeapon  // src: COMMONLIB (vtable slot 0x82: void RemoveWeapon(BIPED_OBJECT equipIndex) override)
// Conditional dispatch on a ref object: validate, virtual get, optional notify, then tail-dispatch.
long long PlayerCharacter::RemoveWeapon(int equipIndex /* src: GUESS (high) */) {
    SKD_FN(140748fe0);
    // Validate the ref first; bail out with its result when the check fails.
    NiNode* validated = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
    if (validated && equipIndex != -1) {
        Struct_14021f3b0* bipedObjectPtr = (Struct_14021f3b0*)this->GetBiped1(true);  // src: GUESS (medium)
        VATS* globalObj = (VATS*)VATS_pInstance;  // src: GUESS (low)
        if (globalObj && globalObj->mode == 4) {
            VATS_QuitVATSPlayback(globalObj, 0, true, 0);
        }
        if (bipedObjectPtr->ptr) {
            BipedAnim_RemoveBipedWeapon(bipedObjectPtr->ptr, equipIndex);
        }
        return this->Actor::RemoveWeapon(equipIndex);
    }
    return (long long)validated;  // src: GUESS (low)
}

// sub_140749070  name: PlayerCharacter::OnItemEquipped  // src: COMMONLIB (vtable slot 0xb2: virtual void OnItemEquipped(bool a_playAnim))
void PlayerCharacter::OnItemEquipped(bool playAnim /* src: GUESS (low) */) {
    SKD_FN(140749070);
    // Bit 0x20 of the byte at +0xBE8 is set from playAnim when the setting at (*(void**)&DAT_14219e5c0)+0x160 is non-zero.
    unsigned char animFlag;  // src: GUESS (medium)
    if (playAnim && ((Struct_UI_pInstance*)(*(void**)&UI_pInstance))->unk160)
        animFlag = 0x20;
    else
        animFlag = 0;
    *((unsigned char*)(&this->playerFlags)) &= 0xDF;
    *((unsigned char*)(&this->playerFlags)) |= animFlag;
    Actor_OnItemEquipped(this, playAnim);  // src: GUESS (low)
    g_PlayerCharacter_flag_5 = 1;
}

// sub_140749190  name: PlayerCharacter::CheckPoisonWeapon  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140749190 -- poison-weapon prompt. Looks up the equipped weapon (sub_140720660); if it is a
// TESObjectWEAP (RTTI cast) with a nonzero type: type 8 -> "cannot poison" message; already poisoned
// (sub_140228cb0 != 0) -> "already poisoned" message; else stores the requested poison at self+0x978 and
// shows the confirm prompt ("%s%s?" via sprintf_s, two buttons). Otherwise shows the "equip a weapon" message.
void PlayerCharacter::CheckPoisonWeapon(long long poison) {
    SKD_FN(140749190);
    if (poison != 0) {
        InventoryEntryData* equippedWeapon = this->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium) equipped weapon slot entry
        const char* message;  // src: GUESS (medium) message shown to the player
        if (equippedWeapon != nullptr) {
            TESObjectWEAP* weaponRecord = (TESObjectWEAP*)RTDynamicCast_a97da(equippedWeapon->object, 0, desc_1420dba80, desc_1420df648, 0);  // src: GUESS (low) TESObjectWEAP cast result
            if (weaponRecord != nullptr && (char)weaponRecord->weaponData.animationType != 0) {
                if ((char)weaponRecord->weaponData.animationType == 8) {
                    message = sPoisonUnableToPoison;
                    goto show;
                }
                if (InventoryEntryData_GetPoison(equippedWeapon) != nullptr) {
                    message = sPoisonAlreadyPoisonedMessage;
                    goto show;
                }
                *(long long*)&this->pendingPoison = poison;
                const char* prefix = sPoisonConfirmMessage;  // src: GUESS (medium) confirm prompt prefix
                void* weaponName = ((ItemChange*)equippedWeapon)->GetDisplayFullName();  // src: GUESS (medium) display name of the weapon
                char buf[0x100];  // src: GUESS (medium) formatted confirm text
                crt_sprintf_s_18990(buf, 0x100, str_SS_copy8, prefix, weaponName);
                MessageBoxMenu_Create_625f0((long long)buf, (s64)PlayerCharacter_PoisonWeapon, 2, 0x19, 4, (s64)sYes, sNo, (void*)0);
                return;
            }
        }
        message = sPoisonNoWeaponMessage;
    show:
        MessageBoxMenu_Create_625f0((long long)message, (s64)PlayerCharacter_PoisonWeapon, 1, 0x19, 4, (s64)sOk, (void*)0);
    }
}

// sub_1407494c0  name: PlayerCharacter::CheckCast  // src: COMMONLIB (vtable slot 0x110: virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, MagicSystem::CannotCastReason* a_reason))
// sub_1407494c0: returns sub_1406d66f0((Actor*)a1, (MagicItem*)a2, a3, a4) && sub_14076a540((MagicItem*)a2, 0, a4)
char PlayerCharacter::CheckCast(MagicItem* spell /* src: GUESS (high) */, unsigned char dualCast /* src: GUESS (medium) */, void* reason /* src: GUESS (medium) */) {
    SKD_FN(1407494c0);
    if (!this->Actor::CheckCast(spell, dualCast, reason))
        return false;
    if (!sub_14076a540(spell, 0, (int*)reason))
        return false;
    return true;
}

// sub_140749510  name: PlayerCharacter::CheckCast  // src: COMMONLIB (CommonLibSSE-po3)
// Calls sub_14076a540 with a local out-int; writes the int to *a4; returns the call's bool result (0 when a2 is null).
char PlayerCharacter::CheckCast(MagicItem* spell /* src: GUESS (medium) */, Actor* castArg /* src: GUESS (low) */, int* outValue /* src: GUESS (medium) */) {
    SKD_FN(140749510);
    int fallbackValue = 0;  // src: GUESS (low)
    int callResult = 0;  // src: GUESS (low)
    if (spell) {
        if (sub_14076a540(spell, castArg, &callResult)) {
            *outValue = callResult;
            return 1;
        }
        fallbackValue = callResult;
    }
    *outValue = fallbackValue;
    return 0;
}

// sub_140749990  name: PlayerCharacter::InitiateGetUpPackage  // src: COMMONLIB (vtable slot 0xde: virtual void InitiateGetUpPackage())
long long PlayerCharacter::InitiateGetUpPackage() {
    SKD_FN(140749990);
    Actor_IsPathingComplete(g_pPlayer);
    Struct_140749990_vtbl* vtbl = (Struct_140749990_vtbl*)*(void**)this;  // src: GUESS (high) (object's vtable pointer, loaded for the virtual call below)
    *(unsigned char*)&this->playerFlags.aiControlledFromPos |= 4u;
    this->boolBits &= 0xfffeffffu;
    this->SetAvoidanceDisabled(false);
    return this->Actor::InitiateGetUpPackage();
}

// sub_1407499e0  name: PlayerCharacter::UseSkill  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xf7 of Actor; the name our header has for it from CommonLib)
// sub_1407499e0: if (amount > 0.0f) return sub_14078dcb0(a1->[0x9C0], skillIndex, amount, a4, a5, true, false);
long long PlayerCharacter::UseSkill(int skillIndex /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */, TESForm* advanceObject, int a5) {
    SKD_FN(1407499e0);
    s64 result;
    if (amount > 0.0f)
        return CharacterProgression_UseSkill(this->skills, skillIndex, amount, advanceObject, a5, true, false);
    return result;
}

// sub_140749a40  name: PlayerCharacter::InitValues  // src: COMMONLIB (vtable slot 0x118: virtual void InitValues())
// sub_140749a40: calls sub_1406ad3b0((Actor*)this), then tail-calls sub_14078e940(this->[+0x9c0]).
__int64 PlayerCharacter::InitValues() {
    SKD_FN(140749a40);
    this->Actor::InitValues();
    return CharacterProgression_InitializeData(this->skills);
}

// sub_140749a70  name: PlayerCharacter::Resurrect  // src: COMMONLIB (vtable slot 0xab: virtual void Resurrect(bool a_resetInventory, bool a_attach3D))
// sub_140749a70: releases/rebuilds the cached sub-object at +0xF8, refreshes two cached keys, dispatches vfunc +0x330, then tail-calls sub_1402fcff0.
void PlayerCharacter::Resurrect(bool resetInventory, bool attach3D) {
    SKD_FN(140749a70);
    long long* oldProcess = (long long*)this->currentProcess;  // src: GUESS (medium)
    if (oldProcess) {
        AIProcess_dtor(oldProcess);
        operator_delete_sized(oldProcess, 0x140);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* newProcess = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (medium)
    unsigned long long cacheKey = (unsigned long long)newProcess;  // src: GUESS (medium)
    if (newProcess)
        newProcess = AIProcess_ctor((char*)newProcess);
    *(void**)&this->currentProcess = newProcess;
    *(unsigned int*)&cacheKey = hPlayer;
    ProcessLists* cacheRoot = ProcessLists_pInstance;  // src: GUESS (low)
    unsigned int keyIdx = Actor_GetCurrentProcessType(this);  // src: GUESS (medium)
    cacheRoot->RemoveReference(&cacheKey, keyIdx);
    AIProcess_MoveToHigh(this->currentProcess);
    *(unsigned int*)&cacheKey = hPlayer;
    ProcessLists* cacheRoot2 = ProcessLists_pInstance;  // src: GUESS (low)
    unsigned int keyIdx2 = Actor_GetCurrentProcessType(this);  // src: GUESS (medium)
    cacheRoot2->RemoveReference(&cacheKey, keyIdx2);
    this->InitHavok();
    void* node = ((void* (*)(char*))Actor_GetCharController)((char*)this);  // src: GUESS (low)
    if (node) {
        ((bhkCharacterController*)node)->GetCollisionFilterInfo((void*)&cacheKey);
        PlayerCamera_InitCameraCaster(PlayerCamera_pInstance, *(unsigned int*)&cacheKey >> 16);
    } else {
        PlayerCharacter_ClearHeldPointerPair(PlayerCamera_pInstance);
    }
    Actor_Resurrect(this, 0, 0);
    return (void)(TESObjectREFR_InitAnimation(this));
}

// sub_14074a500  name: PlayerCharacter::IsInvulnerable  // src: COMMONLIB (vtable slot 0x4: virtual bool IsInvulnerable())
// sub_14074a500: if global flag set return 1; else return (sub_1406756b0(self-0xa0) != 0)
char PlayerCharacter::IsInvulnerable_14074a500() {
    SKD_FN(14074a500);
    if (g_SetGlobal_4a4c0_flag)
        return 1;
    // -0xa0 is a byte offset from PlayerCharacter to its Actor base subobject
    unsigned char isGhost = Actor_IsGhost((char*)this - 0xa0);  // src: GUESS (high)
    if (isGhost)
        return 1;
    return isGhost;  // src: GUESS (low)
}

// sub_14074a8a0  name: PlayerCharacter::UpdateInstancedQuestObjective  // src: LE_MAP (?UpdateInstancedQuestObjective@PlayerCharacter@@QAEXPAVBGSQuestObjective@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14074a8a0: quest-objective bookkeeping of the story/quest manager at DAT_143230778: (objective, state) pairs are
// appended to the "recent objective updates" array at +0x590 (trimmed to DAT_1420b74d8 entries by dropping the oldest
// quest's run of entries), the objective's quest gets flag 0x2000 (sub_1403d0480), and the per-quest target array in the
// map at +0x5B0 is refreshed (existing entry: sub_14039b790; new entry: sub_14039b810 into a scrap array, moved to a
// heap array, inserted). Runs under the lock at +0x3E8 with alloc tag 0x69.
// From the retail asm (argument registers checked per call):
//   +0x67  sub_140199fa0(&guard, a1+0x3E8)            +0x77  sub_140391b90(&item, a2, r8d = a3)
//   +0xb3  sub_140391bb0(&arr[i], &item)              +0xd4  sub_140391bd0(&arr[found])
//   +0x102 sub_140ce0a20(&arr.size, {vtbl_1417e16e8, &arr}, arr.cap, 0x10)
//   +0x12d sub_1403d0480(a2->quest, dl = 1)
//   +0x1be sub_140ce0980(&arr.size, arr.data, 0, n, size - n, 0x10)
//   +0x1d6 sub_140ce25f0(&hash, quest)                +0x22c sub_14039b790(a2, holder, r8b = 1)
//   +0x246 sub_140772010(a1+0x5A8, &quest)            +0x278 sub_1415a743c(holder, 0x18)
//   +0x2bd sub_140ce09f0(&scrap.size, {vtbl_1417efb40, &scrap}, 0x10, 8)
//   +0x2d8 sub_14039b810(a2, &scrap, r8b = 1)         +0x325 sub_140764ba0(new 0x18, &scrap)
//   +0x346 sub_140766310(a1+0x5B0, &quest, &holder, r9 = &alloc slot (the callee overwrites r9 before reading it))
void PlayerCharacter::UpdateInstancedQuestObjective(char* objective /* src: GUESS (medium) */, unsigned int state /* src: GUESS (medium) */) {
    SKD_FN(14074a8a0);
    unsigned* tagSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tagSlot;
    *tagSlot = 0x69;

    volatile long* guard;
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->questTargetsLock);

    Elem16 item;
    BGSInstancedQuestObjective_ctor((char*)&item, objective, (char*)(uintptr_t)state);

    BSTArray16* arr = (BSTArray16*)&this->objectives;
    unsigned int foundIdx = 0xFFFFFFFF;
    unsigned int count = arr->size;
    unsigned int i = 0;
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFF)
                break;
            if (BGSInstancedQuestObjective_equals((char*)&arr->data[i], (char*)&item))
                foundIdx = i;
            ++i;
        } while (i < count);

        if (foundIdx != 0xFFFFFFFF) {
            BGSInstancedQuestObjective_RefreshState((char*)&arr->data[foundIdx]);
            Unlock(guard, tagSlot, oldTag);
            return;
        }
    }

    {
        IAllocatorFunctor func;
        func.vtbl = vtbl_1417e16e8;
        func.data = arr;
        unsigned int newIdx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 0x10);
        if (newIdx != 0xFFFFFFFF)
            _mm_storeu_si128(&arr->data[newIdx].val, _mm_loadu_si128(&item.val));
    }

    if (objective) {
        TESQuest* quest = (TESQuest*)((Struct_14074a8a0_objective*)objective)->ownerQuest;
        if (quest)
            quest->SetEnabled(true);
    }

    unsigned int curSize = arr->size;
    if (curSize > iMaxQuestObjectives) {
        unsigned int remCount = 0;
        uint64_t firstQuest = *(uint64_t*)(*(char**)arr->data + 8);
        Elem16* cur = curSize ? arr->data : nullptr;
        while (true) {
            Elem16* end = curSize ? (arr->data + curSize) : nullptr;
            if (cur == end || *(uint64_t*)(*(char**)cur + 8) != firstQuest)
                break;
            ++remCount;
            ++cur;
        }
        if (remCount == curSize) {
            if (arr->data)
                arr->size = 0;
        } else {
            if (remCount)
                curSize = arr->size;
            BSTArrayBase_MoveItems(&arr->size, (char*)arr->data, 0, remCount, curSize - remCount, 0x10);
            arr->size -= remCount;
        }
    }

    unsigned long long key = (unsigned long long)((Struct_14074a8a0_objective*)objective)->ownerQuest;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, key);

    Entry* table = (Entry*)this->questTargets.entries;
    if (table) {
        Entry* e = &table[hash & (this->questTargets.capacity - 1)];
        for (bool done = (e->next == nullptr); !done; done = (e == (Entry*)(*(clib::BSTScatterTable*)&this->objectives.capacity).entries)) {
            if (e->key == key) {
                HeapArrayHolder* holder = e->val;
                sub_14039b790(objective, (long long)holder, 1);
                if (holder->size == 0) {
                    BSTHashMap_Erase_72010(&this->questTargets, &key);
                    if (holder->data) {
                        BSTArrayHeapAllocator_Deallocate(&holder->data);
                        holder->size = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&holder->size);
                    BSTArrayHeapAllocator_dtor(holder);
                    operator_delete_sized(holder, 0x18);
                }
                Unlock(guard, tagSlot, oldTag);
                return;
            }
            e = e->next;
        }
    }

    ScrapArray scrap;
    scrap.unk0 = nullptr;
    scrap.data = nullptr;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)&scrap.size);
    {
        IAllocatorFunctor func;
        func.vtbl = vtbl_1417efb40;
        func.data = &scrap;
        BSTArrayBase_InitialReserve(&scrap.size, (void***)&func, 0x10, 8);
        func.vtbl = vtbl_1417e1408;
    }
    sub_14039b810(objective, (char*)&scrap, 1);
    if (scrap.size != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14074a8a0_mem* mem = (Opaque_14074a8a0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
        Val v;
        v.p = mem ? (void*)BSTArray_void_ctor(mem, (char*)&scrap) : nullptr;
        BSTScatterTable_Insert_66310((Map*)((char*)SCATTER_BODY(&this->questTargets)), &key, &v);
    }
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrap.size);
    Unlock(guard, tagSlot, oldTag);
}

// sub_14074bf70  name: PlayerCharacter::UpdateAnimation  // src: COMMONLIB (vtable slot 0x7d: void UpdateAnimation(float a_delta) override)
// Under alloc tag 0x3a: build a 0x30-byte request block {float a2, ...}, resolve through sub_1402fcb40/sub_140553fc0,
// and on success run sub_1402fd480 for both vtbl+0x3f0 results (arg 1 then 0).
char PlayerCharacter::UpdateAnimation(float delta /* src: GUESS (low) */) {
    SKD_FN(14074bf70);
    Actor_UpdateHavokTransforms(this);
    TagScope_14074bf70 tag(0x3a);
    Blk b;
    b.f = delta;
    b.l = 0;
    b.v12lo = 0;
    b.v12hi = 0;
    b.v13 = 0;
    b.v14 = 0x1000000;
    b.v15 = 1;
    b.v16 = 1;
    AnimationUpdateData* resolved = this->SetupAnimationUpdateDataForReference((AnimationUpdateData*)&b);  // src: GUESS (low) (handle returned by request resolver)
    char result = IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), resolved);
    if (result) {
        b.v13 = 0;
        b.l = 0;
        Struct_14021f3b0* bipedFirst = (Struct_14021f3b0*)this->GetBiped1(1);  // src: GUESS (low) (first-person biped result)
        TESObjectREFR_UpdateWeaponAnimations(this, (char**)bipedFirst, &b);
        Struct_14021f3b0* bipedThird = (Struct_14021f3b0*)this->GetBiped1(0);  // src: GUESS (low) (third-person biped result)
        result = TESObjectREFR_UpdateWeaponAnimations(this, (char**)bipedThird, &b);
    }
    return result;
}

// sub_14074c480  name: PlayerCharacter::GetHeading  // src: COMMONLIB (vtable slot 0xa4: virtual float GetHeading(bool a_ignoreRaceSettings) const)
float PlayerCharacter::GetHeading(bool raw) {
    SKD_FN(14074c480);
    float r = this->Actor::GetHeading(0) + this->sitHeadingDelta;
    while (r < 0.0f)
        r = r + kFloat_6p283185;
    while (r > kFloat_6p283185)
        r = r + kFloat_Neg6p283185;
    return r;
}

namespace {

using refhandle::ReferencePointer;

struct HandleArray {  // a BSScrapArray
    void* allocator = nullptr;
    unsigned* items = nullptr;  // 08
    unsigned capacity = 0;
    unsigned _pad_14;
    unsigned size;  // 18
    __forceinline HandleArray() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~HandleArray() {
        if (items) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct ReadLock {
    unsigned* lock;
    __forceinline explicit ReadLock(void* it) : lock((unsigned*)it) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~ReadLock() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};

// Some things in the game's files are only for others.
__forceinline bool IsNotForPlayer(const TESForm* base) {
    const unsigned char kNonPlayableWeapon = 1 << 7, kNonPlayableAmmo = 1 << 1;  // src: COMMONLIB
    if (base->formType == FormType::kWeapon) return (((const TESObjectWEAP*)base)->weaponData.flags & kNonPlayableWeapon) != 0;
    return base->formType == FormType::kAmmo && (*(const unsigned char*)&((const TESAmmo*)base)->data_110.flags & kNonPlayableAmmo);
}

// Those who were on their way to it want something from the player now.
__forceinline void TellThoseWhoWantIt(PlayerCharacter* self, TESObjectREFR* object, const HandleArray& actors) {
    for (unsigned i = 0, count = actors.size; i < count; ++i) {
        ReferencePointer actor;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&actors.items[i], (char**)&actor.object);
        if (!actor.object) continue;
        bool isObject;
        {
            unsigned handle;
            ReferencePointer target;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(Actor_GetCurrentPackageTarget((char*)actor.object, (char*)&handle), (char**)&target.object);
            isObject = target.object == object;
        }
        Actor_SetCurrentTarget((char*)actor.object, isObject ? (char*)self : nullptr);
    }
}

const int kUnk2 = 2;  // what sub_1402e7a20 is asked for
__forceinline bool IsFromFile(const TESObjectREFR* object, const TESFile* file) { return (object->formFlags & 1) || file; }

__forceinline void Steal(PlayerCharacter* self, TESObjectREFR* object, TESForm* base, int count, TESFile* file, TESForm* owner) {
    ReferencePointer& seller = *(ReferencePointer*)&spContainerOwner;
    {
        unsigned handle;
        ReferencePointer found;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(ProcessLists_FindOwnerSellsObject((char*)ProcessLists_pInstance, &handle, object), (char**)&found.object);
        seller.Set(found.object);
    }
    const bool isPlacedByGame = IsFromFile(object, file) || TESObjectREFR_GetAction((char*)object, kUnk2);
    TESObjectREFR* const from = isPlacedByGame ? object : seller.object;
    if (from) self->StealAlarm(from, (TESObjectWEAP*)base, count, 0, (char*)owner, 1);
    ExtraDataList_SetOwnership((char*)&object->extraList, owner);  // it stays stolen
    self->AddPlayerAddItemEvent((char*)base, (TESFaction*)owner, nullptr, 1);
    int event = count;
    BSTEventSource_Event_SendEvent_6bd90(ItemSteal_GetEventSource(), &event);
}
__forceinline void Take(PlayerCharacter* self, TESObjectREFR* object, TESForm* base) {
    ExtraDataList_RemoveOwnership((char*)&object->extraList);
    char event[0x58];
    const int kPickedUp = 4;  // src: GUESS (medium)
    BGSAddToPlayerInventoryEvent_ctor(event, nullptr, (long long)self->GetCurrentLocation(), nullptr, (long long)base, kPickedUp);
    ((BGSStoryEventManager*)BGSStoryEventManager_func())->AddEvent_Impl(BGSAddToPlayerInventoryEvent_uiIndex, event);
}

__forceinline char* BothHands(PlayerCharacter* self) { return (char*)AIProcess_GetBothHands(self->currentProcess); }
template <class GetEntry>
__forceinline void AddToCount(GetEntry entry, int count) {
    if (!entry()) return;
    const unsigned sum = count + InventoryEntryData_GetCountDelta(entry());
    InventoryEntryData_SetCountDelta(entry(), sum);
}
// A staff like the one in their hands.
__forceinline void AddToHeldStaffs(PlayerCharacter* self, const TESForm* base, int count) {
    const unsigned char kStaff = 8;  // src: COMMONLIB (WEAPON_TYPE)
    if (base->formType != FormType::kWeapon || ((const TESObjectWEAP*)base)->weaponData.animationType != kStaff) return;
    if (!BothHands(self) || base != *(const TESForm* const*)BothHands(self)) return;
    AddToCount([self] { return (char*)self->currentProcess->GetCurrentWeapon(false); }, count);
    AddToCount([self] { return (char*)self->currentProcess->GetCurrentWeapon(true); }, count);
    AddToCount([self] { return BothHands(self); }, count);
}

// Arrows of the kind that they are using.
__forceinline void AddToQuiver(PlayerCharacter* self, int count) {
    InventoryEntryData* const ammo = (InventoryEntryData*)BothHands(self);
    InventoryEntryData_SetCountDelta((char*)ammo, count + InventoryEntryData_GetCountDelta((char*)ammo));
    Actor_AdjustArrowsInQuiver(self, (char**)self->GetBiped1(false), nullptr);
    const unsigned total = InventoryEntryData_GetCountDelta((char*)ammo);
    HUDMenu_ShowArrowCount(((ItemChange*)ammo)->GetDisplayFullName(), (int)total, 0);
    char** const lists = *(char***)&ammo->extraLists;
    char* const extras = lists ? *lists : nullptr;
    if (!extras) return;
    const unsigned kCount = 0x24;  // src: COMMONLIB (ExtraDataType)
    bool hasCount;
    {
        const ReadLock lock(extras + 0x18);
        hasCount = BaseExtraList_HasExtra(extras, kCount);
    }
    if (hasCount) ExtraDataList_SetCount(extras, InventoryEntryData_GetCountDelta((char*)ammo));
}

}  // namespace

// sub_14074c560  name: PlayerCharacter::PickUpObject  // src: COMMONLIB (vtable slot 0xcc: virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3 = false, bool a_playSound = true); the exe has it at slot 204 of the vtable at 0x1419296c0)
// The player picks something up from the world; it goes into their inventory. If it isn't theirs, that is a theft.
// locals: src: GUESS (confidence: high) (named from their use)
void PlayerCharacter::PickUpObject_14074c560(TESObjectREFR* object /* src: COMMONLIB */, int count /* src: COMMONLIB */, bool keepExtras /* src: GUESS (low) */,
                                             bool playSound /* src: COMMONLIB */) {
    SKD_FN(14074c560);
    TESBoundObject* const base = object->data.objectReference;
    if (IsNotForPlayer(base)) return;
    if (playSound) this->PlayPickUpSound(base, true, false);
    HandleArray actors;
    ProcessLists_GetActorTargetinganObject((char*)ProcessLists_pInstance, object->formID, (char*)this, (char*)&actors);
    TellThoseWhoWantIt(this, object, actors);
    TESFile* const file = (TESFile*)TESForm_GetFile(object, -1);
    TESForm* const owner = (TESForm*)object->GetOwner();
    if (owner && !object->IsAnOwner((long long*)this, 1, 0))
        Steal(this, object, base, count, file, owner);
    else
        Take(this, object, base);
    AddToHeldStaffs(this, base, count);

    bool isDeleted = false;  // for good: it was made while playing, and nothing else knows it; src: GUESS (medium)
    if (IsFromFile(object, file) || TESObjectREFR_GetRefPersists((char*)object)) {
        const bool keeps = keepExtras && base->formType != FormType::kAmmo;
        TESObjectREFR_AddReferenceItem(this, (unsigned*)object, count, keeps, 0);
    } else {
        isDeleted = !TESObjectREFR_GetAction((char*)object, kUnk2) && !object->AsProjectile();
        TESObjectREFR_AddReferenceItem(this, (unsigned*)object, count, false, 0);
    }
    if ((void*)object->data.objectReference == (void*)this->GetCurrentAmmo())
        AddToQuiver(this, count);
    else if (object->data.objectReference->formType == FormType::kAmmo)
        PlayerCharacter_AutoAmmo(this);

    object->SetDelete(true);
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueuePickedUpObjectRemoval(TaskQueueInterface_pInstance, (char*)object, isDeleted);
    else
        Actor_RemovePickedUpObjectFromWorld((void**)object, isDeleted);
    SendUIMessage_SendInventoryUpdateMessage(this, base);
}

// sub_14074e5c0  name: PlayerCharacter::SavePlayerChunk  // src: GUESS (confidence: low) (sub_140619400 calls it with its save chunk; writes the tint masks' part with it; CommonLib: Unk_12A)
// sub_14074e5c0: calls sub_14073a870(a1,a2), then tail-returns sub_14073e7b0(a1+0xB20,a2,a1).
__int64 PlayerCharacter::SavePlayerChunk(__int64 buffer /* src: GUESS (low) */) {
    SKD_FN(14074e5c0);
    ((void (*)(void*, __int64))Character_SaveGame)(this, buffer);
    // Tail call passes the same buffer and this; the +0xB20 sub-object is the target.
    return sub_14073e7b0(&this->tintMasks, buffer, this);
}

// sub_140750340  name: PlayerCharacter::InitLoadGame  // src: COMMONLIB (vtable slot 0x10: void InitLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140750340: refresh two cached form pointers at +0x6c0/+0x6d0 via RTTI casts, then set the float at +0xae4 from a virtual call result.
void PlayerCharacter::InitLoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140750340);
    Character_InitLoadGame((char*)this, (long long)buf);
    // Re-resolve the first cached form from its stored key.
    unsigned formKey = BGSSaveLoadGame_GetChangedFormID(pSaveLoadGame, *(unsigned*)&this->closestConversation);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    Opaque_140750340_castA* castA = (Opaque_140750340_castA*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420f9408, 0);  // src: GUESS (medium)
    u64 warnings = (unsigned)(*(int32_t*)&this->aiConversationRunning);  // src: GUESS (low)
    *(void**)&this->closestConversation = castA;
    // Re-resolve the second cached form from the stored key.
    unsigned formKey2 = BGSSaveLoadGame_GetChangedFormID(pSaveLoadGame, warnings);  // src: GUESS (medium)
    TESForm* form2 = TESForm_GetFormByNumericID(formKey2);  // src: GUESS (medium)
    *(void**)&this->aiConversationRunning = RTDynamicCast_a97da(form2, 0, desc_1420db9f8, desc_1420f9408, 0);
    float cachedScale = static_cast<ActorValueOwner&>(*this).GetActorValue(0x58);  // src: GUESS (low)
    if (cachedScale <= 0.0f) {
        *(unsigned int*)&this->telekinesisDistance = 0;
    } else {
        this->telekinesisDistance = fMagicTelekinesisBaseDistance;
        BGSEntryPoint_HandleEntryPoint(0x17, this, (char*)&this->telekinesisDistance);
        this->telekinesisDistance = fMagicUnitsPerFoot * this->telekinesisDistance;
    }
}

// sub_140751580  name: PlayerCharacter::ActivatePickRef  // src: COMMONLIB (CommonLibSSE-po3)
// Refcounted lookup/dispatch helper: resolves a handle via a1 state, runs side effects, releases refs.
char PlayerCharacter::ActivatePickRef() {
    SKD_FN(140751580);
    unsigned handleId;  // src: GUESS (medium)  resolved handle id
    unsigned handleCopy;  // src: GUESS (medium)  copy passed to the pointer check
    unsigned* handleRef;  // src: GUESS (medium)  handle lookup result
    unsigned listResult[2];  // src: GUESS (low)  out buffer for the list lookup
    char scratchA[8];  // src: GUESS (low)  scratch out buffer
    char scratchB[8];  // src: GUESS (low)  scratch out buffer
    Struct_140751580_prevRef* prevRef;  // src: GUESS (medium)  ref read back from sub_1406d32c0
    TESObjectREFR* refBase;  // src: GUESS (medium)  resolved ref object
    TESObjectREFR* refOut;  // src: GUESS (medium)  out param of sub_14017ebe0
    int refDelta = -1;  // src: GUESS (medium)  refcount delta used for release
    char usedPickPath = 0;  // src: GUESS (medium)  set when the first branch was taken
    char success = 0;  // src: GUESS (medium)  set when the ref was accepted
    char result;  // src: GUESS (medium)  return value of sub_14017ebe0
    unsigned char savedFlags;  // src: GUESS (medium)  flags byte captured before side effects

    handleId = ((Struct_ViewCaster_pInstance*)ViewCaster_pInstance)->unk04;
    if (handleId == (BSUntypedPointerHandle_16_10_hNull)) {
        if (PlayerCharacter_GetActorDoingPlayerCommand(this)) {
            handleRef = this->UpdatePlacementTarget((unsigned int*)scratchA);
            usedPickPath = 1;
        } else {
            handleRef = this->GetInteractionHandle((unsigned*)scratchB, nullptr, nullptr);
        }
        handleId = *handleRef;
    }
    refOut = 0;
    result = BSPointerHandleManagerInterface_GetSmartPointer(&handleId, (Struct_14017be10*)&refOut);
    refBase = refOut;
    if (refBase && usedPickPath) {
        refBase->SetOwner((TESForm*)Actor_GetActorBase((char*)g_pPlayer));
    }
    savedFlags = *(unsigned char*)&this->playerFlags.aiControlledFromPos;
    if (refBase) {
        unsigned* lookup = ExtraDataList_GetOpenCloseActivateRef(&refBase->extraList, listResult);  // src: GUESS (low)
        if (*lookup == 0) {
            handleCopy = handleId;
            if (PlayerCharacter_ShowActivateChoiceMenu(&handleCopy)) {
                success = 1;
            } else {
                int entryValue = (int)(short)ExtraDataList_GetCount_648f0(&refBase->extraList);  // src: GUESS (low)
                if (refBase->ActivateRef((char*)this, 0, 0, entryValue, success)) success = 1;  // src: GUESS (low)
            }
        }
    }
    if ((*(unsigned char*)&this->playerFlags.aiControlledFromPos & 0xE) != 0) {
        PlayerCharacter_AIControlledActivate(this);
        prevRef = 0;
        bool notNull = this->GetMount((char**)&prevRef) == 0;  // src: GUESS (low)
        if (!notNull && (char*)prevRef == (char*)refBase && (savedFlags & 4) != 0 && !(g_PlayerCharacter_ActivatePickRef_float > 0.0f)) {
            g_PlayerCharacter_ActivatePickRef_float = fFlyingMountLandingRequestTimer_GENERAL;
            SendHUDMessage_ShowHUDMessage(sTESVDLC2FlyingMountCancelLandingMessage, nullptr, true);
            Actor_Dismount_5db50(g_pPlayer, refDelta + 0x16);
            PlayerCharacter_CancelDragonLanding();
        }
        if (prevRef) {
            char* refObj = (char*)&prevRef->handleRefObject;  // src: GUESS (low)
            int oldCount = _InterlockedExchangeAdd((volatile long*)&prevRef->refCount, refDelta);  // src: GUESS (low)
            if (((oldCount - 1) & 0x3FF) == 0)
                ((BSHandleRefObject*)refObj)->DeleteThis();
            refBase = refOut;
        }
    }
    if (!refBase || !success) {
        BGSSoundDescriptorForm* msg = (BGSSoundDescriptorForm*)TESAudio_GetNoActivationSound();  // src: GUESS (low)
        UIUtils_PlayMenuSound_92170(msg);  // src: GUESS (low)
    }
    if (refBase) {
        char* refObj = (char*)&static_cast<BSHandleRefObject&>(*refBase);  // src: GUESS (low)
        refDelta = _InterlockedExchangeAdd((volatile long*)&refBase->_refCount, refDelta) - 1;
        if ((refDelta & 0x3FF) == 0)
            ((BSHandleRefObject*)refObj)->DeleteThis();
    }
    return result;
}

// sub_140751870  name: PlayerCharacter::StartGrabObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140751870: conditional actor-processing step on a refcounted record, released via guard on exit.
void PlayerCharacter::StartGrabObject() {
    SKD_FN(140751870);
    RefGuard g = {0};
    if ((int)this->grabType != 0) return;
    unsigned refHandle = ((Struct_ViewCaster_pInstance*)ViewCaster_pInstance)->unk04;  // src: GUESS (medium)
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&refHandle, (char**)&smartPtr);
    TESObjectREFR* ref = smartPtr;  // src: GUESS (medium)
    g.p = (char*)ref;
    if (ref) {
        if (ExtraDataList_GetExtraFlag((char*)&ref->extraList, 2)) return;
        NiAVObject* obj3D = ref->Get3D2();  // src: GUESS (medium)
        if (obj3D) {
            bhkCollisionObject* collisionRef = (bhkCollisionObject*)obj3D->GetCollisionObject();  // src: GUESS (medium)
            if (collisionRef) {
                Node1402fa190* collObj = bhkCollisionObject_func(collisionRef);  // src: GUESS (low)
                Struct_140751870_hkObj* hkObj = (Struct_140751870_hkObj*)collObj;  // src: GUESS (low)
                if (collObj) {
                    if (((bhkWorldObject*)hkObj)->GetWorld1()) {  // class: GUESS (confidence: medium) (read, not recorded)
                        Struct_140751870_controller* controller = hkObj->controller;  // src: GUESS (low)
                        float threshold = 0.0f;  // src: GUESS (medium)
                        if (controller) threshold = bhkRigidBody_GetInverseMass((char*)&controller->rigidBody);
                        if (*(float*)fGrabMaxWeightWalking >= threshold) {
                            ::PlayerCharacter_CreateMouseSpring((char*)this, (char*)ref, 1, *(float*)kFloat_1000, false);
                            if (this->grabSpringsSize != 0)
                                ref->AddChange(4);
                            ExtraDataList_NotifyGuardsAboutActivation((char*)&ref->extraList, ref, this);
                            clib::BSReadWriteLock* rwLock = &ref->extraList._lock;  // src: GUESS (medium)
                            BSReadWriteLock_LockForWrite((volatile unsigned long*)rwLock);
                            BaseExtraList_RemoveExtra((char*)&ref->extraList, 0x78);
                            if (rwLock) BSReadWriteLock_UnlockForWrite((char*)rwLock);
                        }
                    }
                }
            }
        }
    }
}

// sub_140754110  name: PlayerCharacter::DestroyMouseSprings  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Object teardown ("Unload3D"-style) helper: under alloc tag 0x31, release the children held in the
// small-array at +0x8a8 (calling each child's vfunc 0x150, its lock/owner at +0x430, and dropping the
// ref), clear the array and state, resolve the handle at +0x8d8 and register it with the global at
// sub_1401da8f0()+0x580 if its owner accepts it, then reset the handle and run the finish hooks.
unsigned PlayerCharacter::DestroyMouseSprings() {
    SKD_FN(140754110);
    TagScope_140754110 allocScope(&core1_tlsAllocTag, 0x31);  // src: GUESS (medium)
    Struct_140754110_lastOwner* lastOwner = 0;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (medium)
    if (this->grabSpringsSize) {
        long long* springArray = &((Struct_140754110_this*)this)->grabSprings;
        do {
            long long* slots = Elems(this, springArray);
            if (slots[i]) {
                long long* actionSlots = Elems(this, springArray);
                ((bhkAction*)actionSlots[i])->RemoveFromCurrentWorld();  // class: GUESS (confidence: medium) (read, not recorded)
                long long* entrySlots = Elems(this, springArray);
                Struct_140754110_v12* entryOwner = (Struct_140754110_v12*)((Struct_140754110_i*)entrySlots[i])->referencedObject;
                hkpEntity* entity;
                if (entryOwner)
                    entity = entryOwner->entity;
                else
                    entity = (hkpEntity*)lastOwner;
                if (entity) {
                    Guard guard;  // src: GUESS (medium)
                    lastOwner = (Struct_140754110_lastOwner*)entity->world;
                    guard.p = (long long)lastOwner;
                    guard.st = 1;
                    if (lastOwner) {
                        long long world = lastOwner->world;
                        if (world)
                            bhkWorld_LockForWrite((void*)world);
                    }
                    hkpEntity_Activate(entity);
                    if (lastOwner) {
                        long long v15 = lastOwner->world;
                        if (v15)
                            bhkWorld_UnlockForWrite((void*)v15);
                        lastOwner = 0;
                        guard.p = 0;
                        guard.st = 2;
                    }
                }
                long long* refSlots = Elems(this, springArray);
                NiRefObject* refObject = (NiRefObject*)refSlots[i];
                if (refObject) {
                    refSlots[i] = (long long)lastOwner;
                    if (_InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
                        refObject->DeleteThis();
                }
            }
            ++i;
        } while (i < (unsigned)this->grabSpringsSize);
    }
    BSTSmallArray_NiPointer_bhkMouseSpringAction_4_Clear(&this->grabSpring, true);
    this->RemovePlayerAction(4, 0);
    this->grabType = (int)(long long)lastOwner;
    *(int*)&this->grabObjectWeight = (int)(long long)lastOwner;
    Hold holder;  // src: GUESS (medium)
    holder.p = (long long)lastOwner;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->grabbedObject, (Struct_14017be10*)&holder.p);
    if (holder.p) {
        if ((long long)((TESObjectREFR*)holder.p)->AsReference2()) {  // class: GUESS (confidence: medium) (read, not recorded)
            Struct_140754110_v19* eventSource = (Struct_140754110_v19*)ScriptEventSourceHolder::GetSingleton();
            _InterlockedIncrement((volatile long*)&((Struct_140754110_p*)holder.p)->refCount[0]);
            Ref refHolder;  // src: GUESS (medium)
            refHolder.p = holder.p;
            refHolder.flag = 0;
            BSTEventSource_Event_SendEvent_6dd70(&eventSource->unk580, &refHolder);
        }
    }
    this->grabbedObject = BSUntypedPointerHandle_16_10_hNull;
    *(unsigned char*)&this->playerFlags.goToJailQueued |= 2;
    this->ResetAIProcessFlags();
    Actor_ForceUpdateCachedMovementType(this);
    return allocScope.old;
}

// sub_140754640  name: PlayerCharacter::SetDifficultyLevel  // src: GUESS (confidence: high) (range-checks and stores difficulty; every caller passes iDifficulty_GamePlay)
// sub_140754640: if 0 <= a2 <= (bool)sub_140223650() + 4, store a2 at this+0xB08
void PlayerCharacter::SetDifficultyLevel(int index /* src: GUESS (medium) */) {
    SKD_FN(140754640);
    // Accept only indices in [0, sub_140223650() + 4]; the stored value is the index.
    if (index >= 0 && index <= (int)sub_140223650() + 4)
        this->difficulty = index;
}

// sub_140754790  name: PlayerCharacter::PlayMagicFailureSound  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140754790: select sub-record at a1+0x6B0/0x6A4 by kind; refresh it or copy a looked-up record into it.
void PlayerCharacter::PlayMagicFailureSound(unsigned kind /* src: GUESS (medium) */) {
    SKD_FN(140754790);
    int off = (kind == 0xB) ? 0x6B0 : 0x6A4;  // slot offset chosen by kind  // src: GUESS (medium)
    clib::BSSoundHandle* handle = (clib::BSSoundHandle*)(((char*)this) + off);  // sound handle inside the player  // src: GUESS (low)
    if (BSSoundHandle_IsValid((int*)handle /* src: GUESS (low) */)) {
        BSSoundHandle_Stop((int*)handle);  // src: GUESS (low)
        BSSoundHandle_SetPosition_c99c0((int*)handle, this->data.location.x, this->data.location.y, this->data.location.z);  // src: GUESS (low)
        NiAVObject* node = (*(const TESObjectREFR_vtbl**)this)->Get3D2(this);  // src: GUESS (medium)
        BSSoundHandle_SetObjectToFollow((int*)handle, node);  // src: GUESS (low)
        BSSoundHandle_Play((int*)handle);  // src: GUESS (low)
        return;
    }
    TESForm* record = (TESForm*)MagicSystem_GetMagicFailureSound(kind);  // src: GUESS (medium)
    if (record) {
        alignas(8) char buf[12];  // sub_1406a1be0 writes {u32; u8 @4; u32 @8}  // src: GUESS (medium)
        Struct_140754790_copied* copied = (Struct_140754790_copied*)this->PlayASound((unsigned*)buf, record->formID, nullptr, 1);  // src: GUESS (low)
        handle->soundID = *(unsigned*)copied;
        (*(unsigned char*)&handle->assumeSuccess) = copied->assumeSuccess;
        handle->state = copied->state;
    }
}

// sub_140754bb0  name: PlayerCharacter::EnableTorchLight  // src: LE_MAP (?EnableTorchLight@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140754bb0 -- for both passes (i = 0,1) fetches the object ref from vtable slot 0x3f0 for the current and the
// opposite side flag, calls sub_14021b6f0 on each and forwards the result to the resource manager (sub_141510070);
// finally hands the active side's +0x48 field to sub_1402e7570.
void PlayerCharacter::EnableTorchLight() {
    SKD_FN(140754bb0);
    if (!(long long)this->firstPersonLight && !(long long)this->thirdPersonLight) return;
    unsigned char isFirstPerson = ((Struct_140754bb0_Get3D1*)(this->Get3D1(0)))->flags & 1;
    long long lightRef = 0;
    for (int i = 0; i < 2; ++i) {
        RefA ra;
        ra.p = *(volatile long**)((long long* (*)(void*, unsigned int))(*(const PlayerCharacter_vtbl**)this)->GetBiped1)(this, isFirstPerson);
        if (ra.p) {
            _InterlockedIncrement(ra.p);
            RefB rb;
            rb.p = 0;
            BipedAnim_GetTorchObject((void*)ra.p, i == 0, &rb.p);
            if (rb.p) sub_141510070((long long)g_pMainShadowSceneNode, ((Struct_140754bb0_p*)rb.p)->lightNode, false, 0);
        }
        volatile long* n = *(volatile long**)((long long* (*)(void*, unsigned int))(*(const PlayerCharacter_vtbl**)this)->GetBiped1)(this, !isFirstPerson);
        if (n != ra.p) {
            volatile long* old = ra.p;
            ra.p = n;
            if (n) _InterlockedIncrement(n);
            if (old && _InterlockedExchangeAdd(old, -1) == 1) {
                ((BipedAnim*)old)->Destruct();
                operator_delete_sized((void*)old, 0x2778);
            }
        }
        if (ra.p) {
            RefB torchObject;
            torchObject.p = 0;
            BipedAnim_GetTorchObject((void*)ra.p, i == 0, &torchObject.p);
            if (torchObject.p) sub_141510070((long long)g_pMainShadowSceneNode, ((Struct_140754bb0_p*)torchObject.p)->lightNode, true, 0);
        }
    }
    Struct_140754bb0_v14* lightObject = (Struct_140754bb0_v14*)(isFirstPerson ? *(long long*)&this->firstPersonLight : *(long long*)&this->thirdPersonLight);
    if (lightObject) lightRef = lightObject->lightRef;
    TESObjectREFR_SetLight(this, lightRef);
}

// sub_140754de0  name: PlayerCharacter::UpdateRefLight  // src: COMMONLIB (vtable slot 0x55: virtual void UpdateRefLight())
// sub_140754de0: two-pass candidate update loop on a char* object (self+0xF8 / +0x70 / +0x9A8 / +0x9B0).
void PlayerCharacter::UpdateRefLight_140754de0() {
    SKD_FN(140754de0);
    // Two passes: pass 0 and pass 1 each look up one process slot.
    for (int i = 0; i < 2; ++i) {
        InventoryEntryData* slot;  // src: GUESS (medium)
        InventoryEntryData* slotRef;  // src: GUESS (medium)
        TESBoundObject* entry;  // src: GUESS (medium) [retyped member TESForm: GUESS (confidence: medium), read off the code]
        Struct_140228200* node;  // src: GUESS (low)
        Struct_14022af40* target;  // src: GUESS (low)
        BSLight* listOwner;  // src: GUESS (low)
        Struct_1402ddd00* list;  // src: GUESS (medium)
        BSLight* other;  // src: GUESS (low)
        void* callback;  // src: GUESS (medium)
        float remaining, newValue;  // src: GUESS (low)
        char itemBuf;  // src: GUESS (low)
        slot = this->currentProcess->GetEquippedSlotIfType0x1f(i == 0);
        slotRef = slot;
        if (slot) {
            entry = slot->object;
            if (entry) {
                if (entry->formType == 0x1F) {
                    if ((float)((TESObjectLIGH*)entry)->data_E0.time >= 0.0f) {
                        node = (Struct_140228200*)slot->extraLists;
                        if (node) {
                            target = (Struct_14022af40*)node->extraList;
                            if (target) {
                                remaining = ExtraDataList_GetTimeLeft(target);
                                if (remaining > 0.0f) {
                                    newValue = remaining - *(float*)appTimer_2;
                                    ExtraDataList_SetTimeLeft((char*)target, newValue);
                                    // Count hit zero: pick the done-callback for this pass and remove the entry.
                                    if (newValue <= 0.0f) {
                                        // retail CALLS them (+0xcd / +0xd4): rax = the equip slot default object
                                        if (i)
                                            callback = BGSEquipSlot_GetRightHandSlot();
                                        else
                                            callback = BGSEquipSlot_GetLeftHandSlot();
                                        ActorEquipManager_ToggleEquipItem(ActorEquipManager_pInstance, g_pPlayer, slotRef, callback, 1);
                                        this->RemoveItem((unsigned int*)&itemBuf, entry, 1, 0, 0, 0, 0, 0);
                                    }
                                }
                            }
                        }
                    }
                    list = (Struct_1402ddd00*)ExtraDataList_GetLight(&this->extraList);
                    if (list) {
                        other = this->firstPersonLight;
                        if (other) {
                            if (this->thirdPersonLight) {
                                if (list->light == (void*)other->light &&
                                    (((Struct_140754de0_true*)(this->Get3D1(true)))->flags & 1)) {
                                    listOwner = this->thirdPersonLight;
                                } else {
                                    if (list->light != (void*)((BSLight*)this->thirdPersonLight)->light ||
                                        !(((Struct_140754de0_false*)(this->Get3D1(false)))->flags & 1)) {
                                        goto LABEL_24;
                                    }
                                    listOwner = this->firstPersonLight;
                                }
                                NiPointer_NiRefObject_assign_c9ab0(list, listOwner->light);
                            LABEL_24:
                                TESObjectLIGH_Update(slotRef->object, list, this, -1.0f);
                                continue;
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_140755200  name: PlayerCharacter::OnPlayerAction  // src: FO4_PDB (order: between 140754de0 and 1407568c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 716, here 463)
// sub_140755200: switch on a2 (char code) to update a1 state via callees; stores a2 into a1->+0xb00.
char PlayerCharacter::OnPlayerAction(int opcode /* src: GUESS (low) */, TESActionData* actionData /* src: GUESS (medium) */) {
    SKD_FN(140755200);
    TESObjectWEAP* weapon;  // src: GUESS (medium)
    int weaponClass;  // src: GUESS (low)
    unsigned char retVal;  // src: GUESS (medium)
    unsigned stateBits;  // src: GUESS (low)
    TESObjectWEAP* weaponAsInt;  // src: GUESS (low)
    TESObjectREFR* targetRef;  // src: GUESS (medium)
    int hasTarget;  // src: GUESS (medium)
    TESObjectREFR* targetRefB;  // src: GUESS (medium)
    int hasTargetAnim;  // src: GUESS (medium)
    S* stateHolder;  // src: GUESS (low)

    weapon = Actor_GetCurrentWeapon((char*)this, opcode == 0x2d || opcode == 0x45);
    if (weapon)
        weaponClass = *(signed char*)&weapon->weaponData.animationType;
    else
        weaponClass = 0;
    retVal = opcode - 0x2d;
    switch (opcode) {
    case 0x2d:
    case 0x31:
        goto L7;
    case 0x33:
        if (weapon) {
            // weapon class at +0x19d: values 7..9 take the target-sweep path
            retVal = weapon->weaponData.animationType - 7;
            if (retVal <= 2) {
                if (!this->IsInCombat())
                    this->AddPlayerAction(3, 0);
                targetRefB = actionData->target;
                hasTargetAnim = BSFixedString_length((char* const*)&actionData->targetAnimEvent);
                this->ProcessVATSAttack(0, hasTargetAnim != 0, targetRefB, 0);
                weaponAsInt = weapon;
                stateHolder = WeaponAttack_GetEventSource();
                BSTEventSource_WeaponAttack_Event_Notify((long long)stateHolder, (long long)&weaponAsInt);
            }
        }
        break;
    case 0x3b:
        PlayerCharacter_ShowStealthMeter(this, 0.0f);
        break;
    case 0x45:
    case 0x46:
    case 0x47:
        if ((this->actorState1.lifeState & 0xf0000000u) == 0x60000000u)
            CombatDialogueManager_StartDialogue_17110(qword_1432543F0, (long long*)this, 0, 3, 0x1c, 0, nullptr);
    L7:
        stateBits = (this->actorState1.lifeState >> 0x1c) - 1;
        if (stateBits <= 1) {
            if ((weapon && (stateBits = *(signed char*)&weapon->weaponData.animationType + 1) <= 7) || (!weaponClass && opcode == 0x31)) {
                targetRef = actionData->target;
                hasTarget = BSFixedString_length((char* const*)&actionData->targetAnimEvent);
                retVal = Actor_ProcessVATSAttack((char*)this, 0, hasTarget != 0, (char*)targetRef, 0);
            }
        }
        break;
    default:
        retVal = opcode - 0x2d;
        break;
    }
    this->animationObjectAction = opcode;
    return retVal;
}

// sub_1407559f0  name: PlayerCharacter::SetAIDriven  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1407559f0 -- toggle a mode: calls vslot 0xc (enable) or 0xd (disable) on the manager
// returned by sub_1406a51b0; on disable, if the object at sub_1406e9a80((AIProcess*)(this->+0xf8)) has type
// 0x25 also notify sub_1408fa270(DAT_1431a5478). Stores the flag in bit 3 of byte +0xbea.
void PlayerCharacter::SetAIDriven(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1407559f0);
    Struct_1407559f0_managerSlot* managerSlot = (Struct_1407559f0_managerSlot*)((char** (*)(void*))Actor_QMovementControllerNPC)(this);  // src: GUESS (low)
    Struct_1407559f0_manager* manager = managerSlot->manager;  // src: GUESS (medium)
    char* vtbl = (char*)manager->unk00;  // src: GUESS (medium)
    if (flag) {
        (*(void (**)(void*))(vtbl + 0x60))(manager);
    } else {
        (*(void (**)(void*))(vtbl + 0x68))(manager);
        // disable path: notify only if the process's current object (AIProcess::GetInstanceDataThatIsRunning) is of type 0x25
        TESPackage* owner = this->currentProcess->GetPackageThatIsRunning();  // src: GUESS (low)
        if (owner && (char)owner->packData.packType == 0x25) PlayerCamera_RefreshCameraState(PlayerCamera_pInstance);
    }
    // flag is stored in bit 3 of byte +0xbea
    *(unsigned char*)&this->playerFlags.aiControlledFromPos &= 0xf7;
    *(unsigned char*)&this->playerFlags.aiControlledFromPos |= (unsigned char)(flag << 3);
}

// sub_140756b10  name: PlayerCharacter::PlayPickUpSound  // src: COMMONLIB (vtable slot 0xa3: virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use))
// Guarded lookup on a[0x730]==0; fills a 3-field out-record via sub_140ccb320 and finalizes it with sub_140cc95d0.
bool PlayerCharacter::PlayPickUpSound_140756b10(TESBoundObject* object /* src: GUESS (medium) */, unsigned char pickup /* src: GUESS (medium) */, char use /* src: GUESS (medium) */) {
    SKD_FN(140756b10);
    if (object && this->jailSentence == 0) {
        // splitlocal_fix: retail stack record rsp+0x20..0x25 {handleId +0x0, handleFlag +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v10[0x0 + 0x10];
        using slf_v10_t0 = int;
        slf_v10_t0& handleId = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v10_t0) <= 0x4, "splitlocal_fix: v10 overruns its retail slot");
        using slf_v10_t1 = char;
        slf_v10_t1& handleFlag = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x4);  // src: GUESS (low)
        static_assert(sizeof(slf_v10_t1) <= 0x1, "splitlocal_fix: v11 overruns its retail slot");
        handleId = -1;
        handleFlag = 0;
        int& handleState = *reinterpret_cast<int*>(slf_v10 + 0x8);  // src: GUESS (low) (recneighbour: retail BSSoundHandle state field (+0x8) of the record, was a separate local)
        handleState = 0;
        BGSSoundDescriptorForm* soundRecord = (BGSSoundDescriptorForm*)Actor_GetPickUpSound(this, object, pickup, use);  // src: GUESS (low)
        if (soundRecord) {
            Obj140ccb320* obj = (Obj140ccb320*)&static_cast<BSISoundDescriptor&>(*soundRecord);  // src: GUESS (low)
            BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) (BSAudioManager::GetSingleton)
            audioMgr->GetSoundHandle(&handleId, obj, 0x1a);
            return BSSoundHandle_Play(&handleId);
        }
    }
    return false;
}

// sub_140757a70  name: PlayerCharacter::UpdateCrosshairs  // src: COMMONLIB (CommonLibSSE-po3)
// Fill the pending message-queue entry for the crosshair/activate-target ref: resolve the handle at DAT_1431e0b70
// (+4, or +0xc when the first is null), read its name/prompt text via entry-point 0x4a/0x51 and queue the entry
// (kind 2 + isFallback); otherwise show the empty default text. Runs under alloc tag 0x46; returns the previous tag.
unsigned PlayerCharacter::UpdateCrosshairs() {
    SKD_FN(140757a70);
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x46;

    unsigned crosshairHandle = ((Struct_ViewCaster_pInstance*)ViewCaster_pInstance)->unk04;  // src: GUESS (high)
    unsigned char isFallback = 0;  // src: GUESS (high)
    if (crosshairHandle == (BSUntypedPointerHandle_16_10_hNull) && ((Struct_ViewCaster_pInstance*)ViewCaster_pInstance)->unk0C != (BSUntypedPointerHandle_16_10_hNull)) {
        crosshairHandle = ((Struct_ViewCaster_pInstance*)ViewCaster_pInstance)->unk0C;
        isFallback = 1;
    }
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&crosshairHandle, (Struct_14017be10*)&target);

    if (!target || Actor_IsOnHorse(this) || !PlayerControls_IsActivateDisabled(PlayerControls_pInstance) || (g_pPlayer)->grabType == 1) {
        int zeroArg = 0;  // src: GUESS (low)
        SetCrosshairTextMessage(0, str_Empty_19, &zeroArg, 0);
    } else {
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x46;
        HUDData* hud = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
        if (hud) {
            BSStrLocal promptBuf;  // src: GUESS (medium)
            promptBuf.data = 0;
            promptBuf.lens = 0;
            float handledFlag = 0.0f;  // src: GUESS (low)
            bool useDefault = false;
            BGSEntryPoint_HandleEntryPoint(0x4a, g_pPlayer, (char*)target, &handledFlag);
            if (handledFlag != 0.0f) {
                useDefault = true;
            } else {
                if (target->formFlags & 0x800000) {
                    TESObjectREFR* candidate = 0;  // src: GUESS (low)
                    if (target->formType == FormType::kActorCharacter)
                        candidate = target;
                    if (!candidate)
                        useDefault = true;
                }
                if (!useDefault) {
                    typedef bool (*Vfn260)(void*, char*, BSStrLocal*, char);
                    TESObjectMISC* handler = (TESObjectMISC*)target->data.objectReference;  // src: GUESS (low) [retyped handler -> TESObjectMISC: GUESS (confidence: medium), read off the code]
                    if (!((Vfn260)(*(const TESBoundObject_vtbl**)handler)->GetActivateText)(handler, (char*)target, &promptBuf, 1))
                        useDefault = true;
                }
            }
            if (!useDefault) {
                BSStrLocal nameBuf;  // src: GUESS (medium)
                nameBuf.data = 0;
                nameBuf.lens = 0;
                BGSEntryPoint_HandleEntryPoint(0x51, g_pPlayer, (char*)target, &nameBuf);
                const char* text;  // src: GUESS (medium)
                if (isFallback) {
                    text = (const char*)target->GetDisplayFullName();
                } else {
                    u64 len = (unsigned short)nameBuf.lens;  // src: GUESS (medium)
                    if ((unsigned short)nameBuf.lens == 0xffff) {
                        len = 0xffffffffffffffffULL;
                        do
                            ++len;
                        while (nameBuf.data[len]);
                    }
                    text = str_Empty_19;
                    if ((unsigned)len) {
                        if (nameBuf.data)
                            text = nameBuf.data;
                    } else if (promptBuf.data) {
                        text = promptBuf.data;
                    }
                }
                BSString_Set_0d710((char*)&hud->text, text, 0);
                *(unsigned char*)&hud->show = 1;
                hud->crosshairRef = crosshairHandle;
                char* nameData = nameBuf.data;  // src: GUESS (medium)
                if (nameData) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(nameData, false);
                }
            } else {
                *(unsigned char*)&hud->show = 0;
                BSString_Set_0d710((char*)&hud->text, str_Empty_19, 0);
                hud->crosshairRef = 0;
            }
            hud->type = (unsigned)isFallback + 2;
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hud);
            Opaque_140757a70_promptData* promptData = (Opaque_140757a70_promptData*)promptBuf.data;  // src: GUESS (medium)
            if (promptData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(promptData, false);
            }
        }
        core1_tlsAllocTag = savedTag;
    }

    if (target && (_InterlockedDecrement((volatile long*)&target->_refCount) & 0x3ff) == 0)
        static_cast<BSHandleRefObject&>(*target).DeleteThis();
    core1_tlsAllocTag = prevTag;
    return prevTag;  // src: GUESS (low)
}

// sub_1407580c0  name: PlayerCharacter::GetCurrentShoutLevel  // src: COMMONLIB (vtable slot 0x112: virtual std::int32_t GetCurrentShoutLevel())
// Reconstructed sub_1407580c0
int32_t PlayerCharacter::GetCurrentShoutLevel() {
    SKD_FN(1407580c0);
    if (((Struct_1407580c0_DAT_1432113e8*)g_MainInitializeAfterDataLoad_ptr)->unk30 != nullptr)
        return Actor_GetCurrentShoutLevel((char*)this);

    if (!PlayerControls_IsShoutButtonHeld(PlayerControls_pInstance)) {
        unsigned int state = Actor_GetCurrentVoiceState((char*)this);  // src: GUESS (low)
        if (state == 2)
            return 0;
        if (state == 3)
            return 1;
        return 0xFFFFFFFF;
    }

    // Walk the shout list from its last entry down to the first, checking each power against the caster.
    char* list = (char*)sub_1406d9270((char*)this);  // src: GUESS (low)
    if (!list)
        return 0xFFFFFFFF;

    int lastIndex = TESShout_GetHighestUnlockedVariation(list);  // src: GUESS (low)
    ptrdiff_t index = lastIndex;  // src: GUESS (medium)
    unsigned int level = lastIndex;  // src: GUESS (medium)
    if (index > -1) {
        void** entry = &((void**)list)[(index * 3 + 0xD)];  // src: GUESS (low)
        do {
            Opaque_1407580c0_candidate* candidate = (Opaque_1407580c0_candidate*)(((uint64_t)index <= 3) ? *entry : nullptr);  // src: GUESS (low)
            if (candidate) {
                void* caster = ((void* (*)(char*, unsigned int))(*(const PlayerCharacter_vtbl**)this)->GetMagicCaster)((char*)this, 2);  // src: GUESS (medium)
                if (((MagicCaster*)caster)->CheckCast((MagicItem*)candidate, nullptr, nullptr, nullptr, false)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    return level;  // src: GUESS (low)
                }
            }
            --level;
            --index;
            entry -= 3;
        } while (index > -1);
    }
    return level;  // src: GUESS (low)
}

// sub_1407583e0  name: PlayerCharacter::AddShout  // src: COMMONLIB (vtable slot 0xcf: virtual bool AddShout(TESShout* a_shout))
// sub_1407583e0: if sub_1406d4200((Actor*)a1, (TESShout*)a2) is true, build a 24-byte record via sub_140530880, pass it to sub_1405339b0 with the global dword, then call sub_140a66fc0(global).
unsigned int PlayerCharacter::AddShout(TESShout* shout /* src: GUESS (high) */) {
    SKD_FN(1407583e0);
    unsigned char added = Actor_AddShout(this, shout);  // src: GUESS (high) (return value tested for success)
    if (added) {
        char record[24];  // src: GUESS (medium) (24-byte record filled by sub_140530880)
        BGSNewVoicePowerEvent_ctor(record, this, shout);
        BGSStoryEventManager* eventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager instance)
        eventManager->AddEvent_Impl(BGSNewVoicePowerEvent_uiIndex, record);
        ((void (*)(void*))EmptyFunction_66fc0)(g_MainInitializeAfterDataLoad_ptr);
    }
    return (unsigned int)(unsigned char)(added);
}

// sub_140758450  name: PlayerCharacter::UnlockWord  // src: COMMONLIB (vtable slot 0xd0: virtual void UnlockWord(TESWordOfPower* a_power))
// sub_140758450: calls nullsub sub_1406d43d0, then tail-calls sub_1401e6190(a2, true)
void PlayerCharacter::UnlockWord(void* power /* src: COMMONLIB (vtbl UnlockWord param) */) {
    SKD_FN(140758450);
    (void)((void*)this);
    Actor_UnlockWord();  // no-op hook, kept for identical codegen
    return (void)(TESForm_SetUnlockedFlag(power, true));
}

// sub_140758e70  name: PlayerCharacter::SetCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb5: virtual void SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount))
// sub_140758e70 -- PlayerCharacter: set the crime gold for one faction (a2): the hash map at +0x3f8
// (BSTHashMap<TESFaction*, {violent, nonViolent, totalNonViolent?, totalViolent}>; buckets at +0x418, capacity at
// +0x3fc, sentinel at +0x408, 0x20-byte entries {key, value[4] +8, next +0x18}). a3 picks the violent (true) or the
// non-violent (false) value; a non-zero a4 is also added to the matching running total. The entry is written back
// (sub_1407664b0) and a crime-gold event {faction, new total, old total} goes to the event source sub_14076e8e0()
// (sub_14076b6d0). An unwritten trap stub until 2026-11-11 (hitting a townsperson, attacknpc.txt).
void PlayerCharacter::SetCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */, bool violent /* src: GUESS (high) */, uint32_t amount /* src: GUESS (medium) */) {
    SKD_FN(140758e70);
    if (!faction)
        return;
    TESFaction* key = faction;  // src: GUESS (medium)
    int v[4] = {0, 0, 0, 0};  // src: GUESS (medium)
    int violentGold = 0, nonViolentGold = 0, total2 = 0;  // src: GUESS (high)
    char* map = (char*)SCATTER_BODY(&this->crimeGoldMap);  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)faction);
    Entry_140758e70* buckets = (Entry_140758e70*)this->crimeGoldMap.entries;  // src: GUESS (medium)
    if (buckets) {
        Entry_140758e70* e = buckets + (hash & (this->crimeGoldMap.capacity - 1));  // src: GUESS (low)
        if (e->next) {
            for (;;) {
                if (e->key == (unsigned long long)faction) {
                    v[0] = e->value[0];
                    v[1] = e->value[1];
                    v[2] = e->value[2];
                    v[3] = e->value[3];
                    total2 = v[2];
                    nonViolentGold = v[1];
                    violentGold = v[0];
                    break;
                }
                e = e->next;
                if (e == (Entry_140758e70*)this->crimeGoldMap.sentinel)
                    break;
            }
        }
    }
    int before = violentGold + v[1];  // src: GUESS (medium)
    if (violent) {
        v[0] = amount;
        violentGold = amount;
        if (amount)
            v[3] += amount;
    } else {
        v[1] = amount;
        nonViolentGold = amount;
        if (amount)
            v[2] = amount + total2;
    }
    char inserted;  // src: GUESS (low)
    BSScatterTable_Insert_664b0(map, (unsigned long long*)&key, v, &inserted);
    CrimeGoldEvent ev;  // src: GUESS (medium)
    ev.faction = (unsigned long long)faction;
    ev.now = violentGold + nonViolentGold;
    ev.before = before;
    BSTEventSource_Dispatch_6b6d0(Bounty_GetEventSource(), &ev);
}

// sub_140758fb0  name: PlayerCharacter::ModCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb6: virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount))
// sub_140758fb0: if a2, call vslot 0x958/0x960 by a3, clamp (ret+a4) to >=0, call vslot 0x5a8.
int PlayerCharacter::ModCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */, unsigned char violent /* src: GUESS (high) */, int amount /* src: GUESS (high) */) {
    SKD_FN(140758fb0);
    int goldValue = 0;  // src: GUESS (medium) result returned to caller, clamped at zero
    if (faction) {
        char* vtable = *(char**)this;  // src: GUESS (medium) raw vtable pointer for slot lookup
        int baseValue;  // src: GUESS (medium) gold value read from the virtual getter
        // Violent and non-violent getters live at vtable slots 0x12B and 0x12C
        if (violent)
            baseValue = (*(int (**)(PlayerCharacter*))(vtable + 0x958))(this);
        else
            baseValue = (*(int (**)(PlayerCharacter*))(vtable + 0x960))(this);
        int total = baseValue + amount;  // src: GUESS (medium) new gold total before clamping
        if (total > 0)
            goldValue = total;
        ((void (*)(PlayerCharacter*, TESFaction*, unsigned char, int))(*(const PlayerCharacter_vtbl**)this)->SetCrimeGoldValue)(this, faction, violent, goldValue);
    }
    return goldValue;  // src: GUESS (low)
}

// sub_140759040  name: PlayerCharacter::RemoveCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb7: virtual void RemoveCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140759040: looks the faction up in the crime-gold map at this+0x3F8 (value = 4 ints), adds `amount` to the
// violent pair (ints 0 and 3) or the non-violent pair (ints 1 and 2), clamping each at 0, writes the entry back with
// sub_1407664b0 and sends {faction, int0+int1 (new), int0+int1 (old)} to the event source from sub_14076e8e0.
void PlayerCharacter::RemoveCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */, bool violent /* src: GUESS (high) */, int amount /* src: GUESS (high) */) {
    SKD_FN(140759040);
    if (!faction)
        return;
    TESFaction* key = faction;  // src: GUESS (medium) map key copy
    int vals[4] = {0, 0, 0, 0};  // src: GUESS (medium) crime-gold pair values
    char* crimeMap = (char*)SCATTER_BODY(&this->crimeGoldMap);  // src: GUESS (medium) crime-gold map
    int violentGold = 0, nonViolentGold = 0, nonViolentCount = 0;  // src: GUESS (low) cached pair values
    unsigned hash;  // src: GUESS (low) hash of faction key
    char inserted;  // src: GUESS (low) out flag from map insert
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)faction);
    CrimeEntry* entries = (CrimeEntry*)this->crimeGoldMap.entries;  // src: GUESS (medium) scatter table
    if (entries) {
        CrimeEntry* entry = &entries[(unsigned long long)(this->crimeGoldMap.capacity - 1) & hash];  // src: GUESS (medium) bucket head
        if (entry->next) {
            for (;;) {
                if (entry->key == (unsigned long long)faction) {
                    vals[0] = entry->v[0];
                    vals[1] = entry->v[1];
                    vals[2] = entry->v[2];
                    vals[3] = entry->v[3];
                    nonViolentCount = vals[2];
                    nonViolentGold = vals[1];
                    violentGold = vals[0];
                    break;
                }
                entry = entry->next;
                if (entry == (CrimeEntry*)this->crimeGoldMap.sentinel)
                    break;
            }
        }
    }
    int oldTotal = vals[1] + violentGold;  // src: GUESS (medium) total before change
    if (violent) {
        int newV0 = violentGold + amount;  // src: GUESS (low) violent pair, int0
        violentGold = 0;
        if (newV0 > 0) violentGold = newV0;
        int newV3 = vals[3] + amount;  // src: GUESS (low) violent pair, int3
        vals[0] = violentGold;
        vals[3] = newV3 > 0 ? newV3 : 0;
    } else {
        int newV1 = nonViolentGold + amount;  // src: GUESS (low) non-violent pair, int1
        nonViolentGold = 0;
        if (newV1 > 0) nonViolentGold = newV1;
        int newV2 = nonViolentCount + amount;  // src: GUESS (low) non-violent pair, int2
        vals[1] = nonViolentGold;
        vals[2] = newV2 > 0 ? newV2 : 0;
    }
    BSScatterTable_Insert_664b0(crimeMap, (unsigned long long*)&key, vals, &inserted);
    CrimeEvent ev;  // src: GUESS (medium) event payload
    ev.faction = (unsigned long long)faction;
    ev.newTotal = violentGold + nonViolentGold;
    ev.oldTotal = oldTotal;
    BSTEventSource_Dispatch_6b6d0(Bounty_GetEventSource(), &ev);
}

// sub_140759270  name: PlayerCharacter::GetViolentCrimeGoldValue  // src: COMMONLIB (vtable slot 0x12b: virtual std::uint32_t GetViolentCrimeGoldValue(const TESFaction* a_faction) const)
unsigned int PlayerCharacter::GetViolentCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */) {
    SKD_FN(140759270);
    unsigned int result = 0;  // src: GUESS (medium) (returned value, 0 when absent)
    if (faction) {
        unsigned int hash;  // src: GUESS (medium) (hash of the faction pointer)
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)faction);
        char* table = (char*)this->crimeGoldMap.entries;  // src: GUESS (medium) (hash table base)
        if (table) {
            Struct_140759270_entry* entry = &((Struct_140759270_entry*)table)[(hash & (this->crimeGoldMap.capacity - 1))];  // src: GUESS (medium) (bucket entry, 0x20 bytes each)
            if (entry->next) {
                while (entry->faction != (unsigned long long)faction) {
                    entry = entry->next;
                    if ((char*)entry == (char*)this->crimeGoldMap.sentinel)
                        return 0;
                }
                unsigned char valueBytes[16];  // src: GUESS (low) (copied value payload)
                memcpy(valueBytes, &entry->crimeGold, 16);
                return *(unsigned int*)valueBytes;
            }
        }
    }
    return result;
}

// sub_140759310  name: PlayerCharacter::GetNonViolentCrimeGoldValue  // src: COMMONLIB (vtable slot 0x12c: virtual std::uint32_t GetNonViolentCrimeGoldValue(const TESFaction* a_faction) const)
unsigned int PlayerCharacter::GetNonViolentCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */) {
    SKD_FN(140759310);
    // no faction means no entry to look up
    if (!faction)
        return 0;
    __m128i slot;  // src: GUESS (low)
    *((unsigned*)&slot + 1) = 0;
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)faction);
    char* buckets = (char*)this->crimeGoldMap.entries;  // src: GUESS (medium)
    if (buckets) {
        // bucket index from hash masked by table size - 1 (power of two)
        Struct_140759310_node* node = &((Struct_140759310_node*)buckets)[(hash & (unsigned)(this->crimeGoldMap.capacity - 1))];  // src: GUESS (low)
        if (node->next) {
            // walk the chain until the key matches; value is at node+0x0C
            while (node->faction != (unsigned long long)faction) {
                node = node->next;
                if ((char*)node == (char*)this->crimeGoldMap.sentinel)
                    return *((unsigned*)&slot + 1);
            }
            slot = *(__m128i*)((Struct_140759310_node_2*)node)->crimeGold;
        }
    }
    return *((unsigned*)&slot + 1);
}

// sub_140759aa0  name: PlayerCharacter::ClearAllCrimeGold  // src: COMMONLIB (vtable slot 0x12d: virtual void ClearAllCrimeGold(TESFaction* a_faction))
// Hash-table lookup keyed by faction on this+0x418; returns sub_14076b6d0 result.
unsigned long long PlayerCharacter::ClearAllCrimeGold(TESFaction* faction) {
    SKD_FN(140759aa0);
    union {
        unsigned long long q[2];
        unsigned d[4];
    } goldPair;  // src: GUESS (low) (16-byte gold value/pair buffer)
    unsigned bucketHash;  // src: GUESS (low) (out of sub_140ce25f0 keyed by faction)
    TESFaction* factionKey = faction;  // src: GUESS (medium) (faction widened to key)
    unsigned storedLow = 0;  // src: GUESS (low) (low dword of found entry value)
    goldPair.q[0] = 0;
    goldPair.q[1] = 0;
    BSCRC32_CRC_8Bytes(&bucketHash, (unsigned long long)faction);
    unsigned long long table = (unsigned long long)this->crimeGoldMap.entries;  // src: GUESS (medium) (bucket array base)
    if (table) {
        unsigned long long bucketIndex = (unsigned long long)(this->crimeGoldMap.capacity - 1u) & (unsigned long long)bucketHash;  // src: GUESS (low) (masked bucket index)
        Struct_140759aa0_node* node = (Struct_140759aa0_node*)(table + bucketIndex * 0x20);  // src: GUESS (medium) (chain node pointer)
        if (node->next) {
            while (node->faction != (unsigned long long)faction) {
                node = (Struct_140759aa0_node*)node->next;
                if ((char*)node == (char*)this->crimeGoldMap.sentinel)
                    goto L7;
            }
            goldPair.q[0] = node->violentGold;
            goldPair.q[1] = node->nonViolentGold;
            storedLow = goldPair.d[0];
        }
    }
L7:
    unsigned storedHigh = goldPair.d[1];  // src: GUESS (low) (high dword of found entry value)
    goldPair.q[0] = 0;
    ((void (*)(void* self, void* keyp, void* outp, void* idxp))BSScatterTable_Insert_664b0)((char*)SCATTER_BODY(&this->crimeGoldMap), &factionKey, &goldPair, &bucketHash);
    goldPair.q[0] = (unsigned long long)faction;
    goldPair.d[2] = 0;
    goldPair.d[3] = storedLow + storedHigh;
    BSTEventSource* ctx = (BSTEventSource*)Bounty_GetEventSource();  // src: GUESS (low) (context passed to final call)
    return ((unsigned long long (*)(void* obj, void* arg))BSTEventSource_Dispatch_6b6d0)(ctx, &goldPair);
}

// sub_14075a390  name: PlayerCharacter::ServePrisonTime  // src: COMMONLIB (vtable slot 0xba: virtual void ServePrisonTime())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14075a390: per-frame actor/time update; gated freeze path with vtable dispatch, timer math and cleanup.
void PlayerCharacter::ServePrisonTime() {
    SKD_FN(14075a390);
    TESFaction* process = this->currentPrisonFaction;  // src: GUESS (medium) (value loaded from unk728)
    if (!process)
        return;
    TESObjectREFR* targetRef = process->crimeData.factionJailMarker;  // src: GUESS (low) (field at +0x60 of process)
    BGSLocation* curLocation = 0;  // src: GUESS (medium) (GetCurrentLocation result)
    if (targetRef)
        curLocation = targetRef->GetCurrentLocation();
    if (((unsigned char)this->playerFlags.dragonRideTargetLocked & 0x10) != 0 ||
        UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->loadingMenu)) {
        Struct_14075a390_vtblPtr* vtblPtr = (Struct_14075a390_vtblPtr*)*(long long*)this;  // src: GUESS (high) (object vtable pointer)
        long long processCopy = (long long)this->currentPrisonFaction;  // src: GUESS (medium) (same field as process)
        *(unsigned char*)&this->playerFlags.dragonRideTargetLocked &= ~0x10;
        unsigned serveResult = this->GetCrimeGoldValue((TESFaction*)processCopy);  // src: GUESS (low) (vtable result)
        char msgBuf[32];  // src: GUESS (medium) (formatted message buffer)
        sub_140530c90(msgBuf, (char*)(u64)serveResult, (char*)*(long long*)&this->currentPrisonFaction, (char*)curLocation, this->jailSentence);
        BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager::func)
        storyMgr->AddEvent_Impl(BGSServedTime_uiIndex, msgBuf);
        // splitlocal_fix: retail stack record rsp+0xf0..0xf8 {startTime +0x0, endTime +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v27[0x0 + 0x10];
        using slf_v27_t0 = float;
        slf_v27_t0& startTime = *reinterpret_cast<slf_v27_t0*>(slf_v27 + 0x0 + 0x0);
        static_assert(sizeof(slf_v27_t0) <= 0x4, "splitlocal_fix: startTime overruns its retail slot");
        using slf_v27_t1 = float;
        slf_v27_t1& endTime = *reinterpret_cast<slf_v27_t1*>(slf_v27 + 0x0 + 0x4);
        static_assert(sizeof(slf_v27_t1) <= 0x4, "splitlocal_fix: endTime overruns its retail slot");
        *(unsigned*)&startTime = this->jailSentence;
        Opaque_14075a390_uiData* uiData = (Opaque_14075a390_uiData*)DaysJailed_GetEventSource();  // src: GUESS (low) (UI data singleton)
        BSTEventSource_Event_SendEvent_6b910(uiData, &startTime);
        int hoursLeft = 0x18 * this->jailSentence;  // src: GUESS (medium) (days * 24)
        if (bSaveOnWait != 0)
            BGSSaveLoadManager_Autosave(pSaveLoadManager);
        float gameHour = Calendar_GetDaysPassedExact(Calendar_pInstance);  // src: GUESS (low) (float from game clock)
        Struct_14075a390_calendarMgr* calendarMgr = (Struct_14075a390_calendarMgr*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low) (ScriptEventSourceHolder::GetSingleton)
        startTime = gameHour;
        endTime = (float)hoursLeft * kFloat_0p04166667 + gameHour;
        BSTEventSource_Event_SendEvent_6e430((char*)&calendarMgr->unk1130, &startTime);
        Struct_14073b010* pendingObj = this->skills;  // src: GUESS (low) (field unk9C0)
        int secondsLeft = 0xE10 * hoursLeft;  // src: GUESS (medium) (3600 seconds per hour)
        g_PlayerCharacter_flag_8 = 0;
        g_PlayerCharacter_flag = 0;
        if (secondsLeft < 0)
            secondsLeft = 0;
        *(unsigned char*)&this->playerFlags.greetingPlayer &= ~4;
        this->sleepSeconds = secondsLeft;
        *(unsigned char*)&this->playerFlags.greetingPlayer |= (secondsLeft != 0 ? 4 : 0);
        if (pendingObj)
            sub_14078e5a0(pendingObj, serveResult);
        char Buffer[128];
        crt_sprintf_s_18990(Buffer, 0x7F, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
        Sky* sky = Sky::GetInstance();  // src: GUESS (high) (Sky::GetInstance)
        *(int*)&sky->flags &= ~0x20;
        while (this->sleepSeconds)
            g_pPlayer->PlayerSleep();
        Sky* sky2 = Sky::GetInstance();  // src: GUESS (medium) (second Sky::GetInstance call)
        *(int*)&sky2->flags |= 0x20;
        TESObjectREFR* actorProcess = (TESObjectREFR*)*(char**)((char*)*(long long*)&this->currentPrisonFaction + 0x78);  // src: GUESS (low) (field at +0x78)
        if (actorProcess) {
            InventoryChanges* ownerInventory = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&actorProcess->extraList);  // src: GUESS (low) (sub-object at +0x70)
            if (ownerInventory) {
                sub_14023b540((long long)ownerInventory, (long long)actorProcess, (long long)g_pPlayer);
                InventoryChanges* playerInventory = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (low) (sub-object at a1+0x70)
                InventoryChanges_Redress(playerInventory, this);
            }
        }
        this->GoToOutsidePrisonMarker(1);
        AIProcess_SetEndAlarm((char*)(g_pPlayer)->currentProcess, 0);
    } else {
        if (!curLocation)
            curLocation = (g_pPlayer)->GetCurrentLocation();
        TES_ShowLoadingMenu(1, curLocation, 0, 1);
        *(unsigned char*)&this->playerFlags.dragonRideTargetLocked |= 0x10;
    }
}

// sub_14075a660  name: PlayerCharacter::PayFine  // src: COMMONLIB (vtable slot 0xbb: virtual void PayFine(TESFaction* a_faction, bool a_goToJail, bool a_removeStolenItems))
// Post-load/bind routine on an object: refresh state via vtable, release a refcounted handle, dispatch flags.
void PlayerCharacter::PayFine(TESFaction* faction, bool goToJail /* src: GUESS (medium) */, bool removeStolenItems /* src: GUESS (medium) */) {
    SKD_FN(14075a660);
    if (!faction)
        return;
    char* refHandles[2];  // src: GUESS (medium) out-refs filled by the handle lookup
    char out[24];
    refHandles[1] = (char*)0xFFFFFFFFFFFFFFFEull;
    Actor* handleActor = PlayerCharacter_GetActorDoingPlayerCommand(this);  // src: GUESS (medium)
    if (handleActor)
        handleActor->SetCommandState(0);
    *(char*)&this->playerFlags.attemptedYieldInCurrentCombat &= ~0x40;
    this->resistArrestCrime = nullptr;
    AIProcess_SetArrested((char*)this->currentProcess, 0);
    int crimeGold = this->GetCrimeGoldValue(faction);  // src: GUESS (medium)
    unsigned speaker = MenuTopicManager_pInstance->speaker;
    refHandles[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&speaker, refHandles);
    TESObjectREFR* refHandle = (TESObjectREFR*)(refHandles[0]);  // src: GUESS (medium)
    {
        RefRelease_14075a660 rel{((char*)refHandle)};
        BGSPayFine_ctor(out, this, refHandle, (char*)faction, crimeGold);
    }
    BGSStoryEventManager* eventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) callee is BGSStoryEventManager::func
    eventManager->AddEvent_Impl(BGSPayFine_uiIndex, out);
    int crimeGoldArg = crimeGold;  // src: GUESS (low)
    BSTEventSource* fineRecordTable = FinePaid_GetEventSource();  // src: GUESS (medium) callee is GetFineRecordTable
    BSTEventSource_Event_SendEvent_6bb50(fineRecordTable, &crimeGoldArg);
    unsigned newCrimeGold = this->GetCrimeGoldValue(faction);  // src: GUESS (medium)
    Actor_PayGoldToActor(this, 0, newCrimeGold);
    this->currentPrisonFaction = faction;
    if (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), (char*)0x200))
        PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x3b, 2);
    this->SetSneaking(0);
    this->ResetAIProcessFlags();
    if (removeStolenItems) {
        InventoryChanges* inventoryOwner = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (medium) callee is GetInventoryOwnerRef
        TESObjectREFR* stolenItemList = (TESObjectREFR*)*(char**)((char*)this->currentPrisonFaction + 0x70);  // src: GUESS (low)
        if (stolenItemList)
            inventoryOwner->RemoveStolenItems(g_pPlayer, stolenItemList, 0, 1, 0);
    }
    this->ClearAllCrimeGold(this->currentPrisonFaction);
    if (goToJail) {
        this->StopInteractingQuick(1);
        if (Actor_IsOnHorse(this))
            Actor_Dismount(this, 2);
        *(char*)&this->playerFlags.goToJailQueued |= 0x40;
    } else {
        this->ClearPrison();
    }
    ProcessLists_pInstance->StopCombatAndAlarmOnActor(this, 0);
}

// sub_14075a890  name: PlayerCharacter::SetEscaping  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14075a890 -- pay/clear pending crime-gold record: if self->+0x728 has a nonzero count and `payNow`, format a
// "%d %s %s" message, notify, release the record, clear the slot; then set bit 6 of byte +0xbe8 from `escapingFlag`.
void PlayerCharacter::SetEscaping(unsigned char escapingFlag /* src: GUESS (medium) */, char payNow /* src: GUESS (medium) */) {
    SKD_FN(14075a890);
    TESFaction* crimeRec = this->currentPrisonFaction;  // src: GUESS (medium)
    if (crimeRec && crimeRec->crimeData.crimevalues.escapeCrimeGold > 0) {
        if (payNow) {
            TESObjectREFR* savedPtr = crimeRec->crimeData.factionJailMarker;  // src: GUESS (low)
            ((void (*)(void*, int))AIProcess_SetEndAlarm)((g_pPlayer)->currentProcess, 0);
            ((void (*)(void*, void*, int, unsigned))(*(const PlayerCharacter_vtbl**)this)->ModCrimeGoldValue)(this, this->currentPrisonFaction, 0,
                                                                                                              *(unsigned short*)((char*)this->currentPrisonFaction + 0xa0));
            char* typeName = sAddCrimeGold;  // src: GUESS (low)
            TESFaction* rec2 = this->currentPrisonFaction;  // src: GUESS (low)
            unsigned short count = rec2->crimeData.crimevalues.escapeCrimeGold;  // src: GUESS (medium)
            void* name = ((void* (*)(void*))(*(const TESFullName_vtbl**)&static_cast<TESFullName&>(*rec2))->GetFullName)(&static_cast<TESFullName&>(*rec2));  // src: GUESS (medium)
            char msgBuf[0x104];  // src: GUESS (high)
            crt_sprintf_s_18990(msgBuf, 0x104, "%d %s %s", (unsigned)count, typeName, name);
            char escapeJailevent[16] /* name src: FO4_PDB */;  // name was: tmpKey (GUESS low)
            sub_140530cb0(escapeJailevent, this->currentLocation, this->currentPrisonFaction);
            ((BGSStoryEventManager*)BGSStoryEventManager_func())->AddEvent_Impl(BGSEscapeJailEvent_uiIndex, escapeJailevent);
            if (Actor_IsInCombatWithGuard(g_pPlayer) && this->currentPrisonFaction) {
                this->currentPrisonFaction->ResetResistArrestTimeStamp();
                TESFaction_SetPCAnEnemy(this->currentPrisonFaction, true);
            }
            SendHUDMessage_ShowHUDMessage(msgBuf, 0, true);
            this->currentPrisonFaction = nullptr;
            this->jailSentence = 0;
            char outBuf[8];  // src: GUESS (low)
            BSTEventSource_SendEvent_6bfd0(JailEscape_GetEventSource(), outBuf);
            ProcessLists_MoveActorsToJailMarker(ProcessLists_pInstance, 0, savedPtr, 0);
        }
        *(unsigned char*)&this->playerFlags.escaping &= 0xbf;
        *(unsigned char*)&this->playerFlags.escaping |= (unsigned char)(escapingFlag << 6);
        return;
    }
    *(unsigned char*)&this->playerFlags.escaping &= 0xbf;
}

// sub_14075ac60  name: PlayerCharacter::WeaponSwingCallBack  // src: COMMONLIB (vtable slot 0xef: virtual void WeaponSwingCallBack())
// sub_14075ac60: dispatch on this->+0xb00 mode, query ctor record via sub_1406ca140, and issue a sub_140817110 request with the record pointer.
long long PlayerCharacter::WeaponSwingCallBack_14075ac60() {
    SKD_FN(14075ac60);
    // Base WeaponSwingCallBack runs first.
    this->Actor::WeaponSwingCallBack();
    int mode = this->animationObjectAction;  // src: GUESS (medium)
    bool flag;  // src: GUESS (low)
    // Modes 0x2d and 0x45 select the alternate record query.
    if (mode == 0x2d || mode == 0x45)
        flag = true;
    else
        flag = false;
    TESObjectWEAP* record = (TESObjectWEAP*)((void* (*)(char*, bool))Actor_GetCurrentWeapon)((char*)this, flag);  // src: GUESS (medium)
    TESObjectWEAP* recordHandle = record;  // src: GUESS (low)
    if (record && (unsigned)((int)(signed char)record->weaponData.animationType + 1) <= 7u) {
        if (!this->IsInCombat())
            this->AddPlayerAction(1, 0);
        if ((unsigned)(this->animationObjectAction - 0x45) <= 2u)
            CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, (long long*)this, 0, 3, 0x1b, 0, 0);
        else
            CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, (long long*)this, 0, 3, 0x1a, 0, 0);
        TESObjectWEAP* recordHandleCopy = recordHandle;  // src: GUESS (low)
        S* manager = WeaponAttack_GetEventSource();  // src: GUESS (low)
        BSTEventSource_WeaponAttack_Event_Notify((long long)manager, (long long)&recordHandleCopy);
        return 0;
    }
    return (long long)record;
}

// sub_14075ad40  name: PlayerCharacter::GetLookingAtLocation  // src: COMMONLIB (vtable slot 0x5b: NiPoint3 GetLookingAtLocation() const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14075ad40: init out float[3] from constants; if vcall(0x388) false and sub_1408f89b0 true, add const to [2]; else copy 12-byte record from sub_140692c20.
float* PlayerCharacter::GetLookingAtLocation(float* position /* src: GUESS (medium) */) {
    SKD_FN(14075ad40);
    char tmp[0x18];
    unsigned long long u3, u4;
    position[0] = NiPoint3_ZERO;
    position[1] = g_HighProcessData_ctor_float;
    position[2] = g_HighProcessData_ctor_float_2;
    if (this->Is3rdPersonVisible() ||
        !(unsigned char)PlayerCamera_GetCameraPosition_f89b0((long long)(*(void**)&PlayerCamera_pInstance), position, u3, u4)) {
        unsigned int* p = (unsigned int*)this->Actor::GetLookingAtLocation((float*)tmp);
        unsigned int lookX = p[0];
        unsigned int lookY = p[1];
        unsigned int lookZ = p[2];
        ((unsigned int*)position)[0] = lookX;
        ((unsigned int*)position)[1] = lookY;
        ((unsigned int*)position)[2] = lookZ;
        return position;
    } else {
        position[2] = fFirstPersonLookAtVertOffset + position[2];
        return position;
    }
}

// sub_14075ba60  name: PlayerCharacter::IsInFaction  // src: COMMONLIB (vtable slot 0xf9: virtual bool IsInFaction(const TESFaction* faction) const)
// Fetches a refcounted object from this+0xB0C, releases it, then tail-dispatches via vtable slot 0x7C8 or falls back to sub_14069df00.
char PlayerCharacter::IsInFaction(TESFaction* faction /* src: GUESS (high) */) {
    SKD_FN(14075ba60);
    try {
        Actor* target = 0;  // src: GUESS (low) out-pointer filled by BSPointerHandle::get
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->assumedIdentity, (char**)&target);
        Actor* obj = target;  // src: GUESS (medium) same object, re-read after the release block
        if (target) {
            BSHandleRefObject* base = &static_cast<BSHandleRefObject&>(*target);  // src: GUESS (medium) embedded BSHandleRefObject subobject
            long oldCount = _InterlockedExchangeAdd((volatile long*)&target->_refCount, -1);  // src: GUESS (medium) refcount before decrement
            if (((oldCount - 1) & 0x3FF) == 0)
                base->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
            obj = target;
        }
        if (obj)
            return obj->IsInFaction(faction);
        return this->Actor::IsInFaction(faction);
    } catch (...) {
        throw;
    }
}

// sub_14075bb00  name: PlayerCharacter::ForEachPerk  // src: COMMONLIB (vtable slot 0xfa: virtual void ForEachPerk(PerkEntryVisitor& a_visitor) const)
int PlayerCharacter::ForEachPerk(char* visitor /* src: GUESS (high) */) {
    SKD_FN(14075bb00);
    unsigned int visitResult = (*(clib::BSTArray<BGSPerk*>*)(&this->addedPerks.capacity)).capacity;  // src: GUESS (medium)
    Actor_ForEachPerk((char*)this, visitor);
    visitResult = (*(clib::BSTArray<BGSPerk*>*)(&this->addedPerks.capacity)).capacity;
    if (visitResult) {
        // visitor returns 1 to keep iterating; any other value stops early
        char** entry = (char**)this->addedPerks.data;  // src: GUESS (medium)
        char** entryEnd = entry + visitResult;  // src: GUESS (high)
        for (; entry != entryEnd; ++entry) {
            visitResult = ((unsigned int (*)(void*, void*))(*(const PerkRankVisitor_vtbl**)visitor)->operator_)(visitor, *entry);
            if (visitResult != 1) break;
        }
    }
    return visitResult;
}

// sub_14075bff0  name: PlayerCharacter::AdjustLocationForFirstPerson  // src: LE_MAP (LE table ??_7PlayerCharacter@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; SE's player code adds the player's position when the first-person node is at the origin; CommonLib: Unk_117)
// sub_14075bff0: if vfunc388(g_obj) is false and this->vfunc378(true) matches 3 float constants, a2.xyz += a1[0x15..0x17].
void* PlayerCharacter::AdjustLocationForFirstPerson(float* origin /* src: GUESS (high) */) {
    SKD_FN(14075bff0);
    Struct_14075bff0_ret* ret = (Struct_14075bff0_ret*)(uintptr_t)(unsigned char)((TESObjectREFR*)g_pPlayer)->Is3rdPersonVisible();  // src: GUESS (low)
    if (!(unsigned char)(void*)ret) {
        // vtbl slot 0x378 = Get3D1(this, true)
        ret = (Struct_14075bff0_ret*)this->Get3D1(true);
        if (ret) {
            // only offset origin when the node's float triple at 0xa0..0xa8 matches the expected constants
            if (NiPoint3_ZERO == ret->worldX && g_HighProcessData_ctor_float == ret->worldY && g_HighProcessData_ctor_float_2 == ret->worldZ) {
                origin[0] = this->data.location.x + origin[0];
                origin[1] = this->data.location.y + origin[1];
                origin[2] = this->data.location.z + origin[2];
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14075c250  name: PlayerCharacter::DrinkPotion  // src: COMMONLIB (vtable slot 0x10f: virtual bool DrinkPotion(AlchemyItem* a_potion, ExtraDataList* a_extralist))
// sub_14075c250: call sub_1406d5890; if it returned true and DAT_14219e5c0->[+0x160] != 0, call sub_1405d2490(a1+0xa0, a2); return the first result.
unsigned int PlayerCharacter::DrinkPotion_14075c250(AlchemyItem* potion /* src: GUESS (high) */, ExtraDataList* extralist /* src: GUESS (high) */) {
    SKD_FN(14075c250);
    unsigned char drank = this->Actor::DrinkPotion(potion, extralist);  // src: GUESS (medium) (bool result of Actor::DrinkPotion)
    // +0xa0 is the MagicTarget subobject; ApplyStartEffects runs on it when the potion took effect.
    if (drank && *(int*)((char*)(*(void**)&UI_pInstance) + 0x160))
        MagicTarget_StartSpell((char*)&static_cast<MagicTarget&>(*this), (long long)potion);
    return (unsigned int)(unsigned char)(drank);
}

// sub_14075ceb0  name: PlayerCharacter::GetTintMask  // src: COMMONLIB (CommonLibSSE-po3)
// Returns the idx-th entry (0-based) whose +0x10 key equals key in the array at this+0xB20 (count at +0xB30), or null.
void* PlayerCharacter::GetTintMask(int key /* src: GUESS (high) */, int idx /* src: GUESS (high) */) {
    SKD_FN(14075ceb0);
    unsigned entryCount = this->tintMasks.size;  // src: GUESS (high) array length
    int matchesSeen = 0;  // src: GUESS (medium) count of key matches so far
    void* found = 0;  // src: GUESS (high) returned entry
    unsigned i = 0;  // src: GUESS (high) loop index
    do {
        if (i >= entryCount)
            break;
        char** entries = (char**)this->tintMasks.data;  // src: GUESS (medium) entry pointer array
        Struct_14075ceb0_entry* entry = (Struct_14075ceb0_entry*)entries[i];  // src: GUESS (medium) current entry
        if (entry->tintType == key) {
            if (matchesSeen == idx)
                found = entry;
            else
                ++matchesSeen;
        }
        ++i;
    } while (!found);
    return found;  // src: GUESS (low)
}

// sub_14075d7a0  name: PlayerCharacter::GetCanTravelToDestByFlyingMount  // src: FO4_PDB (order: between 14075d480 and 14075e300; bytes alike, no other candidate close, callees or strings agree; FO4 size 299, here 243)
// sub_14075d7a0: checks if two reference objects resolve to the same target via sub_1402f3e00
bool PlayerCharacter::GetCanTravelToDestByFlyingMount(unsigned* refHandle /* src: GUESS (low) */) {
    SKD_FN(14075d7a0);
    bool result = false;  // src: GUESS (high)
    if (this->IsOnMount()) {
        RefPtr target;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(refHandle, (Struct_14017be10*)&target.p);
        TESObjectREFR* resolved = (TESObjectREFR*)target.p;  // src: GUESS (medium)
        if (resolved) {
            TESObjectREFR* next = (TESObjectREFR*)call_302050((char*)resolved, 0);  // src: GUESS (low)
            if (next) {
                target.reset_14075d7a0((char*)next);
                resolved = (TESObjectREFR*)target.p;
            }
            TESWorldSpace* worldOfTarget = resolved->GetWorldSpace();  // src: GUESS (medium)
            result = (worldOfTarget == this->GetWorldSpace());
        }
    }
    return result;
}

// sub_14075e300  name: PlayerCharacter::KillImpl  // src: COMMONLIB (vtable slot 0x10e: virtual void KillImpl(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant))
// Conditionally records a float and two dwords via sub_14076b430, then forwards to sub_1406a9e50.
long long PlayerCharacter::KillImpl(Actor* attacker, float damage /* src: GUESS (high) */, char sendEvent /* src: GUESS (medium) */, char ragdollInstant /* src: GUESS (medium) */) {
    SKD_FN(14075e300);
    unsigned char isDead = ((unsigned char (*)(void*, int))(*(const PlayerCharacter_vtbl**)this)->IsDead)(this, 0);  // src: GUESS (medium)
    if (isDead) return isDead;
    if (g_SetGlobal_4a4e0_flag) return isDead;
    if ((this->boolFlags & 0x40000) == 0) {
        unsigned record[4];  // src: GUESS (low)
        unsigned resolved;  // src: GUESS (low)
        unsigned ownerId, attackerId;  // src: GUESS (low)
        if (!attacker || (attacker->_refCount & 0x3ff) != 0) {
            BSPointerHandleManager_GetHandle(&resolved, attacker);
            ownerId = (BSUntypedPointerHandle_16_10_hNull);
            attackerId = resolved;
        } else {
            ownerId = (BSUntypedPointerHandle_16_10_hNull);
            attackerId = (BSUntypedPointerHandle_16_10_hNull);
        }
        if ((this->_refCount & 0x3ff) != 0) {
            BSPointerHandleManager_GetHandle(&resolved, this);
            ownerId = resolved;
        }
        *(float*)&record[2] = damage;
        record[0] = ownerId;
        record[1] = attackerId;
        BSTEventSource_SendEvent_6b430((unsigned*)this + 0xCE, record);
    }
    VATS_QuitVATSPlayback((VATS*)(*(void**)&VATS_pInstance), 0, 0, 0);
    return Actor_KillImpl(this, attacker, damage, sendEvent, ragdollInstant);
}

// sub_14075e410  name: PlayerCharacter::CreateMovementController  // src: COMMONLIB (vtable slot 0x109: virtual void CreateMovementController())
// Calls a chain of vtable methods on objects reached through sub_1406a51b0, then tail-calls a vfunc with a float.
void* PlayerCharacter::CreateMovementController_14075e410() {
    SKD_FN(14075e410);
    this->Actor::CreateMovementController();
    char* chainResult = Actor_QMovementControllerNPC((char*)this);  // src: GUESS (low) (first holder checked for non-null)
    if (*(void**)chainResult) {
        Struct_1407559f0_manager* ownerObj = (Struct_1407559f0_manager*)Actor_QMovementControllerNPC((char*)this);  // src: GUESS (low) (holder whose sub-object gets a vfunc call)
        IMovementSetPlayerControls* subObj = (IMovementSetPlayerControls*)&ownerObj->unk00->unk128;  // src: GUESS (low) (embedded sub-object at +0x128) [retyped subObj -> IMovementSetPlayerControls: GUESS (confidence: medium), read off the code]
        subObj->SetDampenTime();
        Struct_1407559f0_manager* innerA = (Struct_1407559f0_manager*)Actor_QMovementControllerNPC((char*)this);  // src: GUESS (low) (pointer to an object pointer)
        ((MovementControllerNPC*)innerA->unk00)->SetControlsDriven();
        Struct_1407559f0_manager* innerB = (Struct_1407559f0_manager*)Actor_QMovementControllerNPC((char*)this);  // src: GUESS (low) (pointer to an object pointer)
        chainResult = (char*)((IMovementControllerRegisterInterface*)innerB->unk00)->GetInterface_3((void*)IMovementSetPlayerControls_TypeString);
        if (chainResult)
            return ((void* (*)(void*, float))(*(const IMovementMotionDrivenControl_vtbl**)chainResult)->OnMoveToHigh)(chainResult, fPlayerThirdPersonDampenTime_Controls);
    }
    return chainResult;  // src: GUESS (low)
}

// sub_14075e4a0  name: PlayerCharacter::DoSetSitSleepState  // src: COMMONLIB (vtable slot 0x14: virtual bool DoSetSitSleepState(SIT_SLEEP_STATE a_state))
// sub_14075e4a0: set 4-bit field at +8 (bits 14..17) from a2; for a2 in {0,3,7} call sub_140756950(self-0xC0, 0.0f); return 1
char PlayerCharacter::DoSetSitSleepState(unsigned int sitSleepState /* src: GUESS (high) */) {
    SKD_FN(14075e4a0);
    ActorState* self /* src: GUESS (high) */ = (ActorState*)(void*)this;
    self->actorState1.lifeState &= 0xFFFC3FFFu;
    self->actorState1.lifeState |= (sitSleepState & 0xFu) << 0xE;
    if (sitSleepState <= 7) {
        // Bitmask of states {0, 3, 7} that trigger the follow-up call.
        long sitSleepMask = 0x89;  // src: GUESS (medium)
        if (_bittest(&sitSleepMask, sitSleepState))
            PlayerCharacter_ShowStealthMeter((Actor*)((char*)self - 0xC0), 0.0f);
    }
    return 1;
}

// sub_14075ea10  name: PlayerCharacter::ClearQueuedBipedObjects  // src: GUESS (confidence: medium) (drains the queued loads of the 42 biped objects; the werewolf and vampire lord effects call it before the race change; CommonLib: Unk_A2)
// sub_14075ea10: if this->[0xf8] set, init local from it and iterate 42 records at this->[0x8f8]+0x10 (stride 0x78) via sub_140671c80 until it returns false.
void PlayerCharacter::ClearQueuedBipedObjects() {
    SKD_FN(14075ea10);
    if (this->currentProcess) {
        Opaque_14075ea10_blockQuery* blockQuery;  // src: GUESS (low) (address passed to sub_140671c70/c80 as a query state)
        ::sub_1406709c0(this);  // Actor_ClearQueuedBlockLists
        Opaque_14075ea10_processData* processData = (Opaque_14075ea10_processData*)sub_1406eb550((char*)this->currentProcess);  // src: GUESS (low) (result fed to sub_140671c70)
        sub_140671c70((char*)&blockQuery, (char*)processData);
        BipedAnim* recordBase = this->largeBiped;  // src: GUESS (medium) (array of 0x78-byte records)
        char keepGoing = 1;  // src: GUESS (medium) (loop continues while callback returns true)
        unsigned int recordIndex;  // src: GUESS (medium) (42 records, stride 0x78)
        // sub_140671c80 is Actor_ClearIntrusiveNodeList's per-record step; stop once it reports false
        for (recordIndex = 0; recordIndex < 0x2A; ++recordIndex) {
            if (!keepGoing)
                break;
            keepGoing = sub_140671c80((char*)&blockQuery, (char*)&recordBase->objects[0] + 0x78ULL * recordIndex);
        }
    }
}

// sub_14075ea90  name: PlayerCharacter::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<UserEventEnabledEvent>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14075ea90: conditional init/flush of object at a1 (tests *a2 flags), sets a1+0x924 |= 2, returns 0.
long long PlayerCharacter::ProcessEvent(int* flagsPtr /* src: GUESS (medium) */) {
    SKD_FN(14075ea90);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int flags = *flagsPtr;  // src: GUESS (medium)
    if ((signed char)flags >= 0) {
        // Sneak-off control action is sent only when the sub-object test passes
        if (ActorState_DoGetMoveModeBits(self - 0x208, (char*)0x200))
            PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x3b, 2);
        // Actor::SetSneaking(false) on the sub-object at self-0x2c8
        Actor_SetSneaking((Actor*)(self - 0x2c8), 0);
        Actor_ResetAIProcessFlags((Actor*)(self - 0x2c8));
        flags = *flagsPtr;
    }
    if (!(flags & 0x40) && (*(unsigned*)&((Struct_14075ea90_self*)self)[-1].weaponState & 0xe0) >= 0x60)
        PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x44, 1);
    *((char*)&this->lastRiddenMount) |= 2;
    return 0;
}

// sub_14075ecd0  name: PlayerCharacter::ProcessEvent  // src: FO4_PDB (order: between 14075e410 and 140760b50; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 58, here 58)
long long PlayerCharacter::ProcessEvent(char* src /* src: GUESS (low) */) {
    SKD_FN(14075ecd0);
    if (((Struct_14075ecd0_a1*)src)->enteringMenuMode) {
        iDeferredHitEffectCount = 0;
        Actor_ClearCachedActorValues((char*)this - 0x2c0, 0);
    } else {
        iDeferredHitEffectCount = -1;
    }
    return 0;
}

namespace {

const unsigned char kInterior = 1 << 0;
__forceinline bool IsInterior(const TESObjectCELL* cell) { return (*(const unsigned char*)&cell->cellFlags & kInterior) != 0; }
__forceinline bool IsUnk340Bit1() { return (((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 2) != 0; }  // while loading; src: GUESS (low)

// For the map: where they went in.
__forceinline void RememberPlaceOutside(PlayerCharacter* self, const TESObjectCELL* newCell) {
    if (!self->parentCell || IsInterior(self->parentCell) || !newCell || !IsInterior(newCell)) return;
    self->exteriorPosition = self->data.location;
    if (TESWorldSpace* const world = (TESWorldSpace*)self->GetWorldSpace()) world->AdjustMapMarkerCoord(&self->exteriorPosition.x, 0);
}
__forceinline void LoadSurroundings(TESObjectCELL* newCell, float* place) {
    if (newCell && IsInterior(newCell)) {
        g_tes->LoadInterior(newCell, place);
        return;
    }
    if (newCell) TES_SetWorldSpace((char*)g_tes, *(char**)&newCell->worldSpace, 1);
    g_tes->LeaveInterior(place);
}

__forceinline void Turn(PlayerCharacter* self, float* angle) {
    const float kHalfTurn = 3.1415927f;
    while (angle[2] > kHalfTurn) angle[2] -= 2.0f * kHalfTurn;
    while (angle[2] < -kHalfTurn) angle[2] += 2.0f * kHalfTurn;
    const float tilt = angle[2] >= 0.0f ? angle[0] - angle[1] : angle[1] + angle[0];
    const __m128 both = sincosf_a8050(tilt);
    const float sine = both.m128_f32[0], cosine = both.m128_f32[1];
    if (self->Get3D2()) self->Get3D2()->local.rotate = {{{1.0f, 0.0f, 0.0f}, {0.0f, cosine, sine}, {0.0f, -sine, cosine}}};
}
__forceinline void PlaceListener(PlayerCharacter* self, float* place) {
    const auto audio = [] { return (BSAudioManager*)BSAudioManager_GetSingleton_ca610(); };
    BSAudioManager_PositionListener(audio(), place);
    const float cosine = cosf(self->GetHeading(0));
    float forward[3] = {sinf(self->GetHeading(0)), cosine, 0.0f};
    BSAudioManager_OrientListener(audio(), forward, g_BSCubeMapCamera_SetFace_float_6);  // up
}

// Lets them fall until they stand on something, or swim. Without that they stay where they are.
__forceinline void PutOnGround(PlayerCharacter* self, TESObjectCELL* newCell) {
    clib::NiPoint3 place = self->data.location;
    const TESWorldSpace* const world = newCell && !IsInterior(newCell) ? newCell->worldSpace : nullptr;
    if (world && !TESWorldSpace_TestFlagsBit4((char*)world)) {
        const float kAbove = 32.0f;
        float height = 0.0f;
        if (newCell->GetLandHeight(&place.x, (unsigned*)&height) && height + kAbove > place.z) {
            place.z = height + kAbove;
            self->SetPosition((unsigned*)&place, 1);
        }
    }
    TESObjectCELL* const cell = self->parentCell;
    Struct_1402e8630_PutOnGround_controller* const controller = (Struct_1402e8630_PutOnGround_controller*)(size_t)Actor_GetCharController((char*)self);
    const int kSteps = 100;
    int step = 0;
    for (; step < kSteps; ++step) {
        const float before = self->data.location.z;
        float velocity[3] = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // zero
        if (controller) controller->unk240 = 0;
        self->Actor::Move(0.16f, velocity);
        const float after = self->data.location.z;
        const float depth = Actor_IsPointDeepUnderWater(self, after, cell);
        const float kSwimming = 0.7f;
        if (fabsf(after - before) < 0.1f || depth >= kSwimming) break;
    }
    if (step == kSteps) self->SetPosition((unsigned*)&place, 1);
}
__forceinline void UpdateModel(NiAVObject* model) {
    if (!model) return;
    struct {  // NiUpdateData
        float time;
        unsigned flags;
    } update = {fCellAppTime, 1};
    NiAVObject_Update(model, (NiUpdateData*)&update);
}
__forceinline void UpdateModels(PlayerCharacter* self, float* place) {
    self->UpdateActor3DPosition();
    NiAVObject* const body = (NiAVObject*)self->Get3D1(false);
    NiAVObject* const arms = (NiAVObject*)self->Get3D1(true);
    UpdateModel(body);
    UpdateModel(arms);
    self->Update_14067a7e0(0.0f);
    PlayerCharacter_UpdateCamera((char*)self);
    if (!self->GetWorldSpace()) return;
    BGSTerrainManager* const terrain = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((TESWorldSpace*)self->GetWorldSpace());
    unsigned unused = 1;
    terrain->Update(place, &unused);
}
__forceinline void AddLights(const PlayerCharacter* player) {
    ShadowSceneNode* const scene = g_pMainShadowSceneNode;
    if (player->firstPersonLight) scene->AddLight((BSLight*)player->firstPersonLight);
    if (player->thirdPersonLight) scene->AddLight((BSLight*)player->thirdPersonLight);
    ((PlayerCharacter*)player)->ReAddCasterLights(scene);
}

}  // namespace

// sub_14075ed50  name: PlayerCharacter::PositionPlayer  // src: LE_MAP (?PositionPlayer@PlayerCharacter@@IAEXVNiPoint3@@0PAVTESObjectCELL@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The player is somewhere else now (through a door, by fast travel, from the console): loads what is around that place, and puts them down there.
// locals: src: GUESS (confidence: high) (named from their use)
void PlayerCharacter::PositionPlayer(float* place /* src: GUESS (high) */, float* angle /* src: GUESS (high) */,
                                     TESObjectCELL* newCell /* src: GUESS (high) */, unsigned char updateSky /* src: GUESS (medium) */) {
    SKD_FN(14075ed50);
    *(unsigned char*)&this->playerFlags.dragonRideTargetLocked &= ~1;
    const int kUnk25 = 25;
    MagicTarget_Dispel_d12d0((void**)static_cast<MagicTarget*>(this), kUnk25, 0);
    ProcessLists_RemoveDetectionEventsOnActors((char*)ProcessLists_pInstance);
    RememberPlaceOutside(this, newCell);
    SetZoneAttachDetachTimes((TESObjectCELL*)newCell->GetOwner_1402be700());
    const bool isMoviePlaying = MoviePlayer_GetPlayingSequence(pMoviePlayer);

    place[2] += 10.0f;
    if (this->parentCell) this->parentCell->RemoveReference(this);
    this->SetPosition((unsigned*)place, 1);
    this->SetRotation(angle);
    Main_DoBeforeNewOrLoad();
    AIProcess_ClearCachedPathingLocation(this->currentProcess);
    this->TESObjectREFR::SetParentCell(newCell);
    LoadSurroundings(newCell, place);
    if (updateSky) sub_140411940((char*)Sky::GetInstance(), (char*)1);
    this->TESObjectREFR::SetParentCell(nullptr);
    newCell->AddReference(this, 0);
    if (this->GetWorldSpace()) {
        g_tes->RemoveAllGrass();
        g_tes->LoadAllGrass();
    }
    const int kPriority = 5;  // src: GUESS (low)
    if (!this->Get3D2() && !IsUnk340Bit1()) pIOManager->LoadQueuedPriority(kPriority);  // waits for their model

    const bool isOnMount = this->IsOnMount();
    if (!isOnMount) Turn(this, angle);
    PlaceListener(this, place);
    float waterHeight = -FLT_MAX;
    const float oldWaterHeight = g_pPlayer->TESObjectREFR::GetRelevantWaterHeight();
    if (g_pPlayer->loadedData && newCell->GetWaterHeight(&this->data.location.x, &waterHeight))
        g_pPlayer->loadedData->relevantWaterHeight = waterHeight;
    if (this->firstPerson3D) {
        g_pMainShadowSceneNode->ProcessQueuedLights(0);
        if (!IsUnk340Bit1() && !isOnMount) PutOnGround(this, newCell);
        UpdateModels(this, place);
    }
    if (g_pPlayer->loadedData) g_pPlayer->loadedData->relevantWaterHeight = oldWaterHeight;
    AddLights(g_pPlayer);
    ImageSpaceManager_SetBaseData(ImageSpaceManager_pInstance, (unsigned long long)TESObjectCELL_GetImageSpaceBaseData(newCell));
    PlayerCamera_UpdateCameraRigidBodyPos(PlayerCamera_pInstance);
    g_tes->UpdateCellAnimations(*(const float*)appTimer_2);
    if (isMoviePlaying) MoviePlayer_WaitForSequenceToEnd(pMoviePlayer);
    if (BSSoundHandle_IsValid((int*)&this->unusedSound)) {
        this->unusedSound.soundID = BSSoundHandle_NullHandle;  // no sound
        *(unsigned char*)&this->unusedSound.assumeSuccess = g_PlayerCharacter_flag_3;
        this->unusedSound.state = g_PlayerCharacter_int;
        this->cachedSoundID = 0;
    }
    TES_SetupTemporaryParticleCache(g_tes);
}

// sub_1407600f0  name: PlayerCharacter::UpdateWhenAIControlledOrDead  // src: FO4_PDB (order: between 14075e410 and 140760b50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1865, here 1275)
// sub_1407600f0: player character update tick (sneak/detection/timers/fade)
// sub_140624d50  name: BGSSaveLoadManager::HasMostRecentSaveGame  // src: GUESS (confidence: high) (tests the save name at 248; callers then queue the load-most-recent task or reset the game)
void PlayerCharacter::UpdateWhenAIControlledOrDead(float dt /* src: GUESS (high) */) {
    SKD_FN(1407600f0);
    PlayerCharacter* const self_ = this;
    PlayerCharacter* self = this;
    unsigned int sneakState /* src: GUESS (medium) */ = (self->actorState1.lifeState >> 14) & 0xF;
    unsigned int mode /* src: GUESS (low) */ = 0;

    RefGuard_1407600f0 mountRef /* src: GUESS (medium) */;
    if (this->GetMount(&mountRef.p)) {
        mode = (((Struct_1407600f0_p*)mountRef.p)->stateFlags >> 18) & 7;
    }

    unsigned char pcFlags /* src: GUESS (medium) */ = *(unsigned char*)&this->playerFlags.aiControlledFromPos;
    if (pcFlags & 2) {
        if (!mode) {
            fAiControlTimer = fAiControlTimer + dt;
        }
        if (call_6e98f0((char*)self_->currentProcess, this) || sneakState == 3 || sneakState == 7 || !self_->currentProcess->GetPackageThatIsRunning()) {
            *(unsigned char*)&this->playerFlags.aiControlledFromPos &= ~2u;
            bool flag /* src: GUESS (low) */ = (*(unsigned char*)&this->playerFlags.aiControlledFromPos & 0xE) == 0;
            this->SetAvoidanceDisabled(flag);
            call_722000((char*)self_->currentProcess, this);
            fAiControlTimer = 0.0f;
        }
    } else if (pcFlags & 4) {
        if (!mode) {
            fAiControlTimer = fAiControlTimer + dt;
        }
        if (!sneakState) {
            unsigned char newFlags /* src: GUESS (medium) */ = pcFlags & ~4u;
            *(unsigned char*)&this->playerFlags.aiControlledFromPos = newFlags;
            bool flag /* src: GUESS (low) */ = (newFlags & 0xE) == 0;
            this->SetAvoidanceDisabled(flag);
            call_722000((char*)self_->currentProcess, this);
            fAiControlTimer = 0.0f;
        }
    }

    if (fAiControlTimer > fTimerForPlayerFurnitureEnter && (!sneakState || ((*(unsigned char*)&this->playerFlags.aiControlledFromPos & 4) != 0 && sneakState == 3))) {
        RefGuard_1407600f0 mountRef2 /* src: GUESS (medium) */;
        if (!this->GetMount(&mountRef2.p) ||
            !Actor_DoesFly(mountRef2.p) ||
            !((ActorState*)&((Struct_1407600f0_p_b*)mountRef2.p)->actorState[0])->DoGetCharacterState()) {
            Actor_HandleFailedInteractionPackage(self_);
            unsigned char flags2 /* src: GUESS (low) */ = *(unsigned char*)&this->playerFlags.aiControlledFromPos;
            if ((flags2 & 4) != 0 && sneakState == 3) {
                unsigned char newFlags /* src: GUESS (medium) */ = flags2 & ~4u;
                *(unsigned char*)&this->playerFlags.aiControlledFromPos = newFlags;
                bool flag /* src: GUESS (low) */ = (newFlags & 0xE) == 0;
                this->SetAvoidanceDisabled(flag);
                call_722000((char*)self_->currentProcess, this);
            } else if (this->IsDead(false) || !sneakState) {
                call_722000((char*)self_->currentProcess, this);
                *(unsigned char*)&this->playerFlags.aiControlledFromPos &= ~2u;
                bool flag /* src: GUESS (low) */ = (*(unsigned char*)&this->playerFlags.aiControlledFromPos & 0xE) == 0;
                this->SetAvoidanceDisabled(flag);
                fAiControlTimer = 0.0f;
            }
            PlayerCamera_StopFurnitureMode(PlayerCamera_pInstance, false);
            self_->StopInteractingQuick(1);
            fAiControlTimer = 0.0f;
            return;
        }
    }

    PlayerCamera* camera /* src: GUESS (medium) */ = (PlayerCamera*)PlayerCamera_pInstance;
    if ((uintptr_t)camera->currentState != (uintptr_t)camera->cameraStates[6]) {
        self_->Process(dt);
    }

    float resetTimer /* src: GUESS (medium) */ = fPlayerDeathReloadTime;
    unsigned int stateMask /* src: GUESS (low) */ = this->actorState1.lifeState & 0x1E00000;
    if (resetTimer > 0.0f) {
        if (((stateMask - 0x200000) & 0xFFDFFFFF) != 0) {
            Setting_fPlayerDeathReloadTime = kFloat_Neg1;
        } else {
            float timer /* src: GUESS (medium) */ = Setting_fPlayerDeathReloadTime;
            if (timer < 0.0f) {
                timer = resetTimer;
            }
            float nextTimer /* src: GUESS (medium) */ = timer - dt;
            Setting_fPlayerDeathReloadTime = nextTimer;
            if (nextTimer < 0.0f) {
                Setting_fPlayerDeathReloadTime = kFloat_Neg1;
                SubtitleManager_KillSubtitles(SubtitleManager_pInstance);
                if (BGSSaveLoadManager_HasMostRecentSaveGame(pSaveLoadManager)) {
                    BGSSaveLoadManager_QueueSaveLoadTask((__int64)pSaveLoadManager, 0xD0000100u);
                } else {
                    *(unsigned char*)&appMain->resetGame = 1;
                }
            }
        }
    } else if (stateMask == 0x400000 && !bShowDeathMessage) {
        this->DetachCharController();
        if (BGSSaveLoadManager_HasMostRecentSaveGame(pSaveLoadManager)) {
            MessageBoxMenu_Create_625f0(sMiscPlayerDeadMessage, (long long)&sub_1407544b0, 1, 0x19, 4, sMiscPlayerDeadLoadOption, sMiscPlayerDeadMenuOption, 0LL);
        } else if (!BGSSaveLoadManager_HasMostRecentSaveGame(pSaveLoadManager)) {
            *(unsigned char*)&appMain->resetGame = 1;
        }
        bShowDeathMessage = 1;
    }

    self_->Update_14067a7e0(dt);
    ((void (*)(void* self))PlayerCharacter_UpdateCamera)(this);

    long long parentCellPtr /* src: GUESS (medium) */ = (long long)self_->parentCell;
    if (parentCellPtr) {
        TESObjectCELL_TestObjectAgainstMultibounds(parentCellPtr, (long long*)this, 1, 0);
    }

    char* hudMgr /* src: GUESS (low) */ = (char*)g_pMainShadowSceneNode;
    NiAVObject* hudData /* src: GUESS (low) */ = this->Get3D2();
    ShadowSceneNode_UpdateObjectLighting(hudMgr, hudData, 1);

    if (!this->IsDead(false) &&
        (this->actorState1.lifeState & 0x1E00000) != 0x200000 &&
        this->sleepSeconds == 0) {
        this->UpdateMagic(0.0f, nullptr, nullptr);
    }
}

// sub_140760b50  name: PlayerCharacter::UpdateActor3DPosition  // src: COMMONLIB (vtable slot 0x11f: virtual void UpdateActor3DPosition())
// Build the Z-rotation matrix of the actor's yaw (vfn +0x520), write it plus the actor's position (+0x54) into the
// two nodes returned by vfn +0x378 (arg 1, then 0); when the actor (or its controlling ref) has a pitch (+0x24c) /
// roll (+0x250) component, multiply those rotations in and write the final matrix into the second node only.
void PlayerCharacter::UpdateActor3DPosition_140760b50() {
    SKD_FN(140760b50);
    typedef char* (*GetNode)(char*, char);
    typedef float (*GetAngle)(char*, char);
    Struct_140760b50_vt* vt = (Struct_140760b50_vt*)*(char**)this;
    NiAVObject* firstNode = (NiAVObject*)(char*)this->Get3D1(true);  // src: GUESS (medium)
    float ang = this->GetHeading(false);
    __m128 sc = sincosf_a8050(ang);
    float sinYaw = _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float cosYaw = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)

    Mat3 rotMat;  // src: GUESS (medium)
    rotMat.m[0] = cosYaw;
    rotMat.m[1] = sinYaw;
    rotMat.m[2] = 0.0f;
    rotMat.m[3] = -sinYaw;
    rotMat.m[4] = cosYaw;
    rotMat.m[5] = 0.0f;
    rotMat.m[6] = 0.0f;
    rotMat.m[7] = 0.0f;
    rotMat.m[8] = 1.0f;

    if (firstNode) {
        firstNode->local.translate.x = this->data.location.x;
        firstNode->local.translate.y = this->data.location.y;
        firstNode->local.translate.z = this->data.location.z;
        storeMat((char*)firstNode, rotMat);
    }

    NiAVObject* secondNode = (NiAVObject*)(char*)this->Get3D1(false);  // src: GUESS (medium)
    if (secondNode) {
        secondNode->local.translate.x = this->data.location.x;
        secondNode->local.translate.y = this->data.location.y;
        secondNode->local.translate.z = this->data.location.z;
    }

    PlayerCharacter* mountRef = 0;  // src: GUESS (medium)
    PlayerCharacter* target = this;  // src: GUESS (medium)
    bool ok = true;
    if (Actor_IsOnHorse(this)) {
        if (!this->GetMount((char**)&mountRef))
            ok = false;
        else
            target = mountRef;
    }
    if (ok) {
        bhkCharacterController* controller = (bhkCharacterController*)Actor_GetCharController((char*)target);  // src: GUESS (medium)
        if (controller) {
            float pitch = controller->pitchAngle;  // src: GUESS (medium)
            if (pitch != 0.0f) {
                __m128 pitchSC = sincosf_a8050(pitch);  // src: GUESS (low)
                float sinPitch = _mm_cvtss_f32(pitchSC);  // src: GUESS (medium)
                float cosPitch = _mm_cvtss_f32(_mm_shuffle_ps(pitchSC, pitchSC, 1));  // src: GUESS (medium)
                Mat3 pitchRot;  // src: GUESS (medium)
                pitchRot.m[0] = 1.0f;
                pitchRot.m[1] = 0.0f;
                pitchRot.m[2] = 0.0f;
                pitchRot.m[3] = 0.0f;
                pitchRot.m[4] = cosPitch;
                pitchRot.m[5] = sinPitch;
                pitchRot.m[6] = 0.0f;
                pitchRot.m[7] = -sinPitch;
                pitchRot.m[8] = cosPitch;
                float tmpMat[9];  // src: GUESS (low)
                const float* product = NiMatrix3_times(rotMat.m, tmpMat, pitchRot.m);  // src: GUESS (low)
                for (int i = 0; i < 9; ++i)
                    rotMat.m[i] = product[i];
            }
            float roll = controller->rollAngle;  // src: GUESS (medium)
            if (roll != 0.0f) {
                __m128 rollSC = sincosf_a8050(roll);  // src: GUESS (low)
                float sinRoll = _mm_cvtss_f32(rollSC);  // src: GUESS (medium)
                float cosRoll = _mm_cvtss_f32(_mm_shuffle_ps(rollSC, rollSC, 1));  // src: GUESS (medium)
                Mat3 rollRot;  // src: GUESS (medium)
                rollRot.m[0] = cosRoll;
                rollRot.m[1] = 0.0f;
                rollRot.m[2] = -sinRoll;
                rollRot.m[3] = 0.0f;
                rollRot.m[4] = 1.0f;
                rollRot.m[5] = 0.0f;
                rollRot.m[6] = sinRoll;
                rollRot.m[7] = 0.0f;
                rollRot.m[8] = cosRoll;
                float tmpMat[9];  // src: GUESS (low)
                const float* product = NiMatrix3_times(rotMat.m, tmpMat, rollRot.m);  // src: GUESS (low)
                for (int i = 0; i < 9; ++i)
                    rotMat.m[i] = product[i];
            }
        }
    }
    if (secondNode)
        storeMat((char*)secondNode, rotMat);
    if (mountRef && (_InterlockedDecrement((volatile long*)&mountRef->_refCount) & 0x3ff) == 0)
        static_cast<BSHandleRefObject&>(*mountRef).DeleteThis();
}

// sub_140760e00  name: PlayerCharacter::SetWeaponMagicDrawn  // src: LE_MAP (slot 0x15 of the base ActorState at +C0; CommonLib: Unk_15)
// sub_140760e00: conditionally sets a byte flag in the global object, clears float field +0x968, then tail-calls sub_1406d9a20.
long long PlayerCharacter::SetWeaponMagicDrawn(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140760e00);
    char* self /* src: GUESS (medium) */ = (char*)this;
    PlayerCamera* camera = ((PlayerCamera*)PlayerCamera_pInstance);  // src: GUESS (medium)
    unsigned targetHandle;  // src: GUESS (medium)
    // Sheathed flag is only updated when the player is the camera target or the check below passes.
    if (*Actor_GetActorHandle(self - 0xC0, &targetHandle) == camera->cameraTarget || Actor_IsOnHorse((Actor*)(self - 0xC0)))
        *(unsigned char*)&((PlayerCamera*)PlayerCamera_pInstance)->isWeapSheathed = flag ^ 1;
    this->crimeCounts[4] = 0xFF7FFFFF;
    return Actor_SetWeaponMagicDrawn(self, flag);
}

// sub_140760e90  name: PlayerCharacter::ConstructAnimationGraph  // src: COMMONLIB (vtable slot 0x5: bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override)
bool PlayerCharacter::ConstructAnimationGraph(void** outGraph /* src: GUESS (high) */) {
    SKD_FN(140760e90);
    IAnimationGraphManagerHolder* self /* src: GUESS (medium) */ = (IAnimationGraphManagerHolder*)(void*)this;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &(*(int*)&MemoryManager_Instance_uiinitFence));
    BShkbAnimationGraph* resolved = (BShkbAnimationGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x250, 0x10, true);  // src: GUESS (medium)
    if (resolved)
        // Likely BSIRagdollDriver construction on the object at self - 0x38.
        resolved = (BShkbAnimationGraph*)BShkbAnimationGraph_ctor(resolved, (char*)self - 0x38, 0);
    void* prev = *outGraph;  // src: GUESS (medium)
    if (resolved != prev) {
        // Take a reference on the new object before dropping the old one.
        if (resolved)
            _InterlockedIncrement((volatile long*)&resolved->_refCount);
        *outGraph = resolved;
        if (prev && _InterlockedExchangeAdd((volatile long*)((Struct_140759310_node_2*)prev)->crimeGold, -1) == 1)
            ((PolymorphicObject*)prev)->DeletingDtor(1);
    }
    return *outGraph != 0;
}

// sub_140761170  name: PlayerCharacter::InitializeAnimationGraphVariables  // src: LE_MAP (LE table ??_7PlayerCharacter@@6BIAnimationGraphManagerHolder@@@, slot 7)
// sub_140761170: initializes animation graph variables for FirstPerson and attack parameters
bool PlayerCharacter::InitializeAnimationGraphVariables(char** graphHandle /* src: GUESS (medium) */) {
    SKD_FN(140761170);
    if (PlayerCharacter_InitializeAnimationGraphVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&PlayerCharacter_InitializeAnimationGraphVariables_guard);
        if (PlayerCharacter_InitializeAnimationGraphVariables_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strFirstPerson, "FirstPerson");
            crt_atexit(BSFixedString_Release_On_9c750);
            crt_Init_thread_footer(&PlayerCharacter_InitializeAnimationGraphVariables_guard);
        }
    }

    Actor_InitializeAnimationGraphVariables(this, graphHandle);
    if (!*graphHandle)
        return false;

    // Each variable key lives at a fixed offset inside the singleton.
    FixedStrings* animVars1 = FixedStrings_GetSingleton();  // src: GUESS (low)
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&animVars1->isPlayer, 1);

    FixedStrings* animVars2 = FixedStrings_GetSingleton();  // src: GUESS (low)
    BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&animVars2->isnpc, 0);

    FixedStrings* animVars3 = FixedStrings_GetSingleton();  // src: GUESS (low)
    BShkbAnimationGraph_SetGraphVariableInt_d31d0(*graphHandle, (long long*)&animVars3->iIsPlayer, 1);

    // Only applies when the graph's state at +0x1F0 matches the FirstPerson name.
    if (((BShkbAnimationGraph*)(*graphHandle))->projectName.data == g_strFirstPerson) {
        FixedStrings* animVars4 = FixedStrings_GetSingleton();  // src: GUESS (low)
        BShkbAnimationGraph_SetGraphVariableBool_d3040(*graphHandle, (long long*)&animVars4->isFirstPerson, 1);

        FixedStrings* animVars5 = FixedStrings_GetSingleton();  // src: GUESS (low)
        BShkbAnimationGraph_SetGraphVariableInt_d31d0(*graphHandle, (long long*)&animVars5->i1stPerson, 1);

        FixedStrings* animVars6 = FixedStrings_GetSingleton();  // src: GUESS (low)
        BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, (long long*)&animVars6->fIsFirstPerson, (*(float*)&kFloat_1_copy10));
    }

    if (PlayerCharacter_InitializeAnimationGraphVariables_guard_2 > boot_tls2a08) {
        crt_Init_thread_header(&PlayerCharacter_InitializeAnimationGraphVariables_guard_2);
        if (PlayerCharacter_InitializeAnimationGraphVariables_guard_2 == -1) {
            try {
                BSFixedString_ctor_b0f90((char**)&g_strattackPowerStartTime, "attackPowerStartTime");
                crt_atexit(BSFixedString_Release_On_9ace0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&PlayerCharacter_InitializeAnimationGraphVariables_guard_2);
        }
    }

    if (PlayerCharacter_InitializeAnimationGraphVariables_guard_3 > boot_tls2a08) {
        crt_Init_thread_header(&PlayerCharacter_InitializeAnimationGraphVariables_guard_3);
        if (PlayerCharacter_InitializeAnimationGraphVariables_guard_3 == -1) {
            BSFixedString_ctor_b0f90((char**)&g_strattackIntroLength, "attackIntroLength");
            crt_atexit(BSFixedString_Release_On_9acd0);
            crt_Init_thread_footer(&PlayerCharacter_InitializeAnimationGraphVariables_guard_3);
        }
    }

    if (PlayerCharacter_InitializeAnimationGraphVariables_guard_4 > boot_tls2a08) {
        crt_Init_thread_header(&PlayerCharacter_InitializeAnimationGraphVariables_guard_4);
        if (PlayerCharacter_InitializeAnimationGraphVariables_guard_4 == -1) {
            BSFixedString_ctor_b0f90((char**)&g_strattackComboStartFraction, "attackComboStartFraction");
            crt_atexit(BSFixedString_Release_On_9acc0);
            crt_Init_thread_footer(&PlayerCharacter_InitializeAnimationGraphVariables_guard_4);
        }
    }

    BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, &g_strattackPowerStartTime, fPlayerCharacterPowerAttackStartTime_Animation);
    BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, &g_strattackIntroLength, fPlayerCharacterAttackIntroLength_Animation);
    BShkbAnimationGraph_SetGraphVariableFloat_d3100(*graphHandle, &g_strattackComboStartFraction, fPlayerCharacterAttackComboStartFraction_Animation);
    return true;
}

// sub_140761440  name: PlayerCharacter::ModifyAnimationUpdateData  // src: COMMONLIB (vtable slot 0x79: void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data) override)
void PlayerCharacter::ModifyAnimationUpdateData(BSAnimationUpdateData* data /* src: GUESS (high) */) {
    SKD_FN(140761440);
    char callResult = Actor_ModifyAnimationUpdateData(this, data);  // src: GUESS (medium)
    data->optionalEyePosition = nullptr;
    return;  // src: GUESS (low)
}

// sub_140761690  name: PlayerCharacter::EffectAdded  // src: COMMONLIB (vtable slot 0x8: virtual void EffectAdded(ActiveEffect* a_effect))
// Conditional TLS-guarded update of DAT_143245328 from a2+0x34, then tail-call sub_1406d50c0(a1, (ActiveEffect*)a2).
void PlayerCharacter::EffectAdded_140761690(ActiveEffect* effect /* src: COMMONLIB (a_effect) */) {
    SKD_FN(140761690);
    if (effect) {
        MagicItem* spell = effect->spell;
        if (spell) {
            // Virtual slot 0x308 on the spell: presumably a "can apply" check gating the update.
            if (((unsigned char (*)(void*))(*(const MagicItem_vtbl**)(spell))->IsPoison)(spell)) {
                // Per-thread guard: refresh cached value once the global is stale.
                if (PlayerCharacter_EffectAdded_guard > *(int*)(*(char**)((char*)__readgsqword(0x58) + (*(unsigned int*)&g_tls_index) * 8) + 0x2a08)) {
                    crt_Init_thread_header(&PlayerCharacter_EffectAdded_guard);
                    if (PlayerCharacter_EffectAdded_guard == -1) {
                        PlayerCharacter_EffectAdded_static_int = (BSUntypedPointerHandle_16_10_hNull);
                        crt_Init_thread_footer(&PlayerCharacter_EffectAdded_guard);
                    }
                }
                if (PlayerCharacter_EffectAdded_static_int != effect->caster) {
                    // Caster changed: announce via SendHUDMessage::ShowHUDMessage (sub_140991a30).
                    SendHUDMessage_ShowHUDMessage((const char*)sPoisoned, 0, true);
                    PlayerCharacter_EffectAdded_static_int = effect->caster;
                }
            }
        }
    }
    // Tail call to Actor::EffectAdded (sub_1406d50c0) with the base actor.
    Actor_EffectAdded(this, effect);
}

// sub_140769500  name: PlayerCharacter::~PlayerCharacter  // src: COMMONLIB (vtable slot 0x0: ~PlayerCharacter() override)
// sub_140769500: calls sub_140740690(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0xbf0); returns a1
PlayerCharacter* PlayerCharacter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140769500);
    PlayerCharacter_dtor_40690(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xbf0u);
    return this;
}

// sub_1407766b0  name: PlayerCharacter::DrawWeaponMagicHands  // src: COMMONLIB (vtable slot 0xa6: virtual void DrawWeaponMagicHands(bool a_draw))
// sub_1407766b0: actor action-state transition on a1 (a2 = direction); returns result flag.
char PlayerCharacter::DrawWeaponMagicHands(char direction /* src: GUESS (high) */) {
    SKD_FN(1407766b0);
    char returnFlag;  // src: GUESS (low)
    // ONE 0x60 request object (retail rsp0-0x68): base v9, v10 (+0x28; sub_14023fea0 inits it to +0x54), v11 (+0x30),
    // v12 (+0x58); sub_14078db80 uses it to +0x5c
    struct {
        void* base[5];
        long long s28;
        char s30[40];
        int f58;
        int pad;
    } req;  // src: GUESS (medium)
    static_assert(sizeof(req) == 0x60, "retail size");
    void*(&reqBase)[5] = req.base;  // src: GUESS (medium)
    s64& targetId = req.s28;  // src: GUESS (low)
    char(&nameBuf)[40] = req.s30;  // src: GUESS (low)
    int& reqFlags = req.f58;  // src: GUESS (low)
    int actionFlags;  // src: GUESS (medium)
    TESForm* idleFormA;  // src: GUESS (low)
    AIProcess* process;  // src: GUESS (medium)
    TESForm* idleFormB;  // src: GUESS (low)
    if (!direction || (returnFlag = PlayerCharacter_TestAiControlledFromPos_56bf0((char*)this)) == 0 && (returnFlag = PlayerCharacter_TestAiControlledFromPos((char*)this)) == 0)  // src: GUESS (low)
    {
        actionFlags = this->actorState2.weaponState;
        if (direction) {
            returnFlag = actionFlags & 0xE0;
            if ((actionFlags & 0xE0) != 0x40 && (actionFlags & 0xE0) != 0x60) {
                idleFormA = BGSDefaultObjectManager_GetDefaultObject(0x43);
                ActionInput_ctor(&req, 1, this, idleFormA, 0);
                ActionOutput_ctor((Obj*)&targetId);
                reqFlags = 0;
                reqBase[0] = TESActionData_vftable;
                if (((bool (*)(void*))TESActionData_Process)(&req)) {
                    process = this->currentProcess;
                    if (process)
                        ((void (*)(char*, bool))AIProcess_SetMiddleHigh32E)((char*)process, true);
                    this->actorState2.weaponState &= 0xFFFFFF5Fu;
                    this->actorState2.weaponState |= 0x40u;
                    this->drawSheatheSafetyTimer = *(float*)fPlayerCharacterDrawSheatheTimeout_Animation;
                    this->YieldRequest(false);
                }
                goto LABEL_17;
            }
        } else {
            returnFlag = actionFlags & 0xE0;
            if ((actionFlags & 0xE0) != 0xA0 && (actionFlags & 0xE0) != 0) {
                idleFormB = BGSDefaultObjectManager_GetDefaultObject(0x44);
                ActionInput_ctor(&req, 1, this, idleFormB, 0);
                ActionOutput_ctor((Obj*)&targetId);
                reqFlags = 0;
                reqBase[0] = TESActionData_vftable;
                if (((bool (*)(void*))TESActionData_Process)(&req) && targetId == g_strUnequip) {
                    this->actorState2.weaponState &= ~0x40u;
                    this->actorState2.weaponState |= 0xA0u;
                    this->drawSheatheSafetyTimer = *(float*)fPlayerCharacterDrawSheatheTimeout_Animation;
                    this->YieldRequest(true);
                }
                goto LABEL_17;
            }
        }
    }
    return returnFlag;  // src: GUESS (low)
LABEL_17:
    reqBase[0] = BGSActionData_vftable;
    BSFixedString_Release((clib::BSFixedString*)nameBuf);
    BSFixedString_Release((clib::BSFixedString*)&targetId);
    return ((char (*)(void*))ActionInput_dtor_f3900)(reqBase);
}

// sub_140776c10  name: PlayerCharacter::CheckValidTarget  // src: COMMONLIB (vtable slot 0xd6: virtual bool CheckValidTarget(TESObjectREFR& a_target))
// sub_140776c10: returns true if a2 is null or sub_1406abb10 fails; else !sub_1406abb90(a2, g_143230778).
unsigned int PlayerCharacter::CheckValidTarget_140776c10(TESObjectREFR* target) {
    SKD_FN(140776c10);
    if (!target)
        return (unsigned int)(bool)(true);
    if (!g_pPlayer->IsOnMount())
        return (unsigned int)(bool)(true);
    return (unsigned int)(bool)(Actor_IsMountedBy(target, g_pPlayer) == 0);
}

// sub_140776c90  name: PlayerCharacter::UseAmmo  // src: COMMONLIB (vtable slot 0xd2: virtual std::uint32_t UseAmmo(std::uint32_t a_shotCount))
// sub_140776c90: guarded dispatch on a1+0xF8 object; returns 0, 0x64, or sub_1406c8a80 result (calls sub_140776d10 on zero).
unsigned int PlayerCharacter::UseAmmo(int shotCount /* src: GUESS (medium) */) {
    SKD_FN(140776c90);
    AIProcess* aiProcess = (AIProcess*)(*(long long*)&this->currentProcess);  // src: GUESS (confidence: medium)
    if (!aiProcess || !((long long (*)(AIProcess* a1))AIProcess_GetBothHands)(aiProcess))
        return 0;
    if ((unsigned char)GetGlobal_4a4d0())
        return 0x64;
    unsigned int ammoUsed = this->Actor::UseAmmo(shotCount);  // src: GUESS (confidence: medium)
    if (!ammoUsed)
        PlayerCharacter_AutoAmmo(this);
    return ammoUsed;
}

// sub_140776fc0  name: PlayerCharacter::UpdateAutoAimActor  // src: FO4_PDB (order: between 140776c90 and 140778bb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 4485, here 2891)
// locals: src: GUESS (confidence: low) (named from their use)
// PlayerCharacter crosshair/pick-target update: scan the nearby-actor list ((char*)DAT_14219e570) for the best candidate
// within range (maxRange, or the default), cast the camera pick ray, store the hit position (+0x494), the pick ref
// (+0x9d8), the target handle (+0x9c8) and ease the two blend values at +0x6f0 / +0x6f8.
long long PlayerCharacter::UpdateAutoAimActor(float maxRange /* src: GUESS (medium) */, bool wideRange /* src: GUESS (medium) */) {
    SKD_FN(140776fc0);
    PlayerCharacter* self /* src: GUESS (high) */ = this;
    typedef char* (*VGet)(char*);
    long long result = (long long)(char*)this->Get3D2();
    if (!result)
        return result;
    if ((unsigned char)this->playerFlags.dragonRideTargetLocked & 4)
        return result;
    if (!this->teammateCount && (this->actorState2.weaponState & 0xe0) < 0x60)
        return result;

    char distFlags = 0;  // 0x10 added when the hit is far away (src: GUESS (low))
    Actor* bestRef = 0;  // src: GUESS (medium)
    float pickRange = (maxRange > 0.0f) ? maxRange : fAutoAimMaxDistance;  // src: GUESS (medium)
    float rayLen = pickRange;  // src: GUESS (low)
    float bestDistSq = pickRange * pickRange;  // src: GUESS (medium)
    NiCamera* camera = (NiCamera*)(*(char**)&Main_spWorldRoot->camera);  // src: GUESS (medium)
    float cone = wideRange ? 18.0f : fAutoAimScreenPercentage;  // src: GUESS (low)
    float coneLo = cone * -0.0049999999f;  // src: GUESS (low)
    float coneHi = cone * 0.0049999999f;  // src: GUESS (low)
    float bestBlendA = 1.0f;  // src: GUESS (low)
    float bestBlendB = 1.0f;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (high)

    if (ProcessLists_pInstance->highActorHandles.size) {
        do {
            Actor* cand = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned*)ProcessLists_pInstance->highActorHandles.data)[i], (char**)&cand);
            if (cand) {
                typedef unsigned char (*V4c8)(char*, int);
                if (!cand->IsDead(false)) {
                    if (!Actor_GetCurrentProcessType(cand) && (char*)cand->Get3D2() &&
                        (maxRange == 0.0f || (((Struct_140776fc0_Get3D2*)(cand->Get3D2()))->nodeFlags & 0x100000) == 0) &&
                        !cand->IsMountedBy(g_pPlayer)) {
                        float dx = cand->data.location.x - this->data.location.x;
                        float dy = cand->data.location.y - this->data.location.y;
                        float dz = cand->data.location.z - this->data.location.z;
                        float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
                        if (distSq < bestDistSq) {
                            float vecA[4] = {0, 0, 0, 0};
                            float vecB[4] = {0, 0, 0, 0};
                            float vecC[4] = {0, 0, 0, 0};
                            float vecD[4] = {0, 0, 0, 0};
                            float bounds[4];
                            Struct_140776fc0_v22* candidateNode = (Struct_140776fc0_v22*)(char*)cand->Get3D2();
                            bounds[0] = candidateNode->boundX;
                            bounds[1] = candidateNode->boundY;
                            bounds[2] = candidateNode->boundZ;
                            bounds[3] = candidateNode->boundRadius;
                            camera->ScreenSpaceBoundBound(bounds, vecC, vecD, 0.0000099999997f);
                            unsigned char boundBuffer[16];
                            typedef float* (*V3a0)(char*, unsigned char*);
                            bounds[3] = *(float*)cand->GetBoundMax((void*)boundBuffer);
                            camera->ScreenSpaceBoundBound(bounds, vecA, vecB, 0.0000099999997f);
                            float A = vecA[0], B = vecB[0], C = vecC[1], D = vecD[1];
                            if ((bAutoAimBasedOnDistance || fabsf(A + B) < bestBlendA || fabsf(C + D) < bestBlendB) &&
                                (A != -1.0f || B != 1.0f) &&
                                (A >= coneLo || B >= coneLo) &&
                                (A <= coneHi || B <= coneHi) &&
                                (C != -1.0f || D != 1.0f) &&
                                (C >= coneLo || D >= coneLo) &&
                                (C <= coneHi || D <= coneHi) &&
                                (g_pPlayer->RequestLOS(cand, 5) || maxRange > 0.0f) &&
                                (cand->GetHostileToActor(g_pPlayer) || (cand->boolBits & 0x4000000) != 0)) {
                                bestRef = cand;
                                if (bAutoAimBasedOnDistance) {
                                    bestDistSq = distSq;
                                } else {
                                    bestBlendA = fabsf(A + B);
                                    bestBlendB = fabsf(C + D);
                                }
                            }
                        }
                    }
                }
            }
            if (cand)
                releaseRef((char*)cand);
            ++i;
        } while (i < ProcessLists_pInstance->highActorHandles.size);
    }

    unsigned bestHandle;
    if (bestRef && (bestRef->_refCount & 0x3ff) == 0) {
        bestHandle = (BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned handleBuffer;
        BSPointerHandleManager_GetHandle(&handleBuffer, bestRef);
        bestHandle = handleBuffer;
    }
    this->currentCombatTarget = bestHandle;

    // pick ray / query struct (retail rbp-0x20 .. rbp+0xa8)
    alignas(16) unsigned char ray[0xd0];
    memset(ray, 0, sizeof(ray));
    char collector[288];
    ((Struct_140776fc0_ray*)ray)->unk20 = 0;
    ((Struct_140776fc0_ray*)ray)->filterInfo = 0;
    ((Struct_140776fc0_ray*)ray)->hitFraction = 1.0f;
    *(unsigned long long*)((Struct_140776fc0_ray*)ray)->shapeKeys = 0xffffffffffffffffULL;
    ((Struct_140776fc0_ray*)ray)->unk70 = 0;
    ((Struct_140776fc0_ray*)ray)->unk50 = 0xffffffffu;
    ((Struct_140776fc0_ray*)ray)->unk80 = 0;
    ((unsigned long long*)&((Struct_140776fc0_ray*)ray)->unkA0[0])[0] = 0;
    ((unsigned long long*)&((Struct_140776fc0_ray*)ray)->unkA0[0])[1] = 0;
    ((unsigned long long*)&((Struct_140776fc0_ray*)ray)->unkB0[0])[0] = 0;
    ((unsigned long long*)&((Struct_140776fc0_ray*)ray)->unkB0[0])[1] = 0;
    ((Struct_140776fc0_ray*)ray)->unkC0 = 0;
    SpecificItemCollector_ctor(collector, 0x29, (long long)bestRef);
    char* filterObj = bestRef ? collector : ((Struct_140776fc0_ray*)ray)->hitCollector;
    ((Struct_140776fc0_ray*)ray)->hitCollector = filterObj;

    float p[3];  // v73, v74, v75
    typedef float* (*V458)(char*);
    float* fireNode = (float*)this->GetFireNode();
    if (fireNode) {
        p[0] = ((NiAVObject*)fireNode)->world.translate.x;
        p[1] = ((NiAVObject*)fireNode)->world.translate.y;
        p[2] = ((NiAVObject*)fireNode)->world.translate.z;
    } else {
        p[0] = this->data.location.x;
        p[1] = this->data.location.y;
        p[2] = this->data.location.z;
        p[2] = p[2] + Actor_GetHeight(this);
    }

    float endX, endY, endZ;
    if (PlayerCamera_QFreeRotationMode(PlayerCamera_pInstance)) {
        p[2] = p[2] + this->eyeHeight;
        float ang1;
        if (Actor_IsOnHorse(this))
            ang1 = Actor_GetAimHeading(this);
        else
            ang1 = this->GetHeading(0);
        __m128 headingSinCos = sincosf_a8050(ang1);
        float headingSin = _mm_cvtss_f32(headingSinCos);
        float headingCos = _mm_cvtss_f32(_mm_shuffle_ps(headingSinCos, headingSinCos, 1));
        float ang2 = Actor_GetAngleX((char*)this);
        __m128 pitchSinCos = sincosf_a8050(ang2);
        float s2a = _mm_cvtss_f32(pitchSinCos);
        float s2b = _mm_cvtss_f32(_mm_shuffle_ps(pitchSinCos, pitchSinCos, 1));
        float forwardX = s2b * headingSin;
        float forwardY = s2b * headingCos;
        float forwardZ = -s2a;
        forwardZ = forwardZ * rayLen;
        forwardY = forwardY * rayLen;
        endZ = forwardZ + p[2];
        endY = forwardY + p[1];
        endX = forwardX * rayLen + p[0];
    } else {
        __m128 cameraRowTop = _mm_loadu_ps((const float*)&camera->world);
        __m128 cameraRowMid = _mm_loadu_ps(&camera->world.rotate.entry[1][1]);
        ((unsigned long long (*)(long long param_1, float* param_2))PlayerCamera_GetCameraPosition_f89b0)((long long)PlayerCamera_pInstance, p);
        float dirZ = _mm_cvtss_f32(_mm_shuffle_ps(cameraRowMid, cameraRowMid, 0xaa));
        float dirY = _mm_cvtss_f32(_mm_shuffle_ps(cameraRowTop, cameraRowTop, 0xff));
        float dirX = _mm_cvtss_f32(cameraRowTop);
        endZ = dirZ * rayLen + p[2];
        endY = dirY * rayLen + p[1];
        endX = dirX * rayLen + p[0];
    }

    const float k = 0.0142875f;
    float* start = (float*)ray;
    start[0] = p[0] * k;
    start[1] = p[1] * k;
    start[2] = p[2] * k;
    start[3] = 0.0f;
    float* end = (float*)&((Struct_140776fc0_ray*)ray)->rayEnd[0];
    end[0] = endX * k;
    end[1] = endY * k;
    end[2] = endZ * k;
    end[3] = 0.0f;
    _mm_store_ps((float*)&((Struct_140776fc0_ray*)ray)->unk90[0], _mm_load_ps((const float*)kVec4_Zero_copy2));
    unsigned collisionFilter[2];
    this->GetCollisionFilter(collisionFilter);
    ((Struct_140776fc0_ray*)ray)->filterInfo = (collisionFilter[0] & 0xffff0000u) | 0x29;
    unsigned char globalFlag = g_SetGlobal_4df40_flag;
    SetGlobal_4df40(1);
    TESObjectREFR* pickedRef = (TESObjectREFR*)g_tes->Pick(ray);
    SetGlobal_4df40(globalFlag);
    TESObjectREFR* hitRef = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)pickedRef);
    if (hitRef)
        _InterlockedIncrement((volatile long*)&hitRef->_refCount);
    NiAVObject* previousTarget = this->targeted3D;
    if ((char*)previousTarget != (char*)pickedRef) {
        if (pickedRef)
            _InterlockedIncrement((volatile long*)&pickedRef->sourceFiles);
        *(char**)&this->targeted3D = (char*)pickedRef;
        if (previousTarget && _InterlockedExchangeAdd((volatile long*)&previousTarget->_refCount, -1) == 1)
            ((NiRefObject*)previousTarget)->DeleteThis();
    }
    if ((unsigned char)this->playerFlags.attemptedYieldInCurrentCombat & 1) {
        float frac = ((Struct_140776fc0_ray*)ray)->hitFraction;
        float hitZ = (endZ - p[2]) * frac + p[2];
        float hitY = (endY - p[1]) * frac + p[1];
        float hitX = (endX - p[0]) * frac + p[0];
        this->bulletAutoAim.x = hitX;
        this->bulletAutoAim.y = hitY;
        this->bulletAutoAim.z = hitZ;
    } else {
        this->bulletAutoAim.x = NiPoint3_ZERO;
        this->bulletAutoAim.y = g_HighProcessData_ctor_float;
        this->bulletAutoAim.z = g_HighProcessData_ctor_float_2;
    }
    if (hitRef && ((char*)hitRef) == (char*)bestRef && self->GetCurrentWeapon(0) &&
        (unsigned)(((Struct_140776fc0_GetCurrentWeapon*)(self->GetCurrentWeapon(0)))->weaponType + 1) > 7)
        *(unsigned char*)&self->playerFlags.escaping |= 4;
    else
        *(unsigned char*)&this->playerFlags.escaping &= 0xfb;
    unsigned oldHandle = this->autoAimActor;
    unsigned newHandle;
    if (bestRef) {
        unsigned tmp[2];
        newHandle = *TESObjectREFR_GetHandle_f60c0((char*)bestRef, tmp);
    } else {
        newHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->autoAimActor = newHandle;
    if (hitRef) {
        float ex = hitRef->data.location.x - p[0];
        float ey = hitRef->data.location.y - p[1];
        float ez = hitRef->data.location.z - p[2];
        float hitDistSq = ex * ex + ey * ey + ez * ez;
        *(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat &= 0xef;
        if (hitDistSq > 1000000.0f)
            distFlags = 0x10;
        *(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat |= distFlags;
    }
    if (newHandle != oldHandle) {
        unsigned pickHandle = newHandle;
        HUDData_SetHUDPickRef(&pickHandle);
    }

    ImageSpaceModifierInstanceDOF* ironsightsEffect = this->ironsightsDOFInstance;
    if (!ironsightsEffect) {
        ironsightsEffect = (ImageSpaceModifierInstanceDOF*)BSTempEffectManager_CreateTempEffect(fIronSightsDOFDistance, fIronSightsDOFRange, 1, 0.0f, 0.0f);
        this->ironsightsDOFInstance = ironsightsEffect;
        if (ironsightsEffect) {
            ironsightsEffect->flags |= 1u;
            ironsightsEffect = this->ironsightsDOFInstance;
        }
    }
    float ironsightsStrength = ironsightsEffect->strength;
    g_PlayerCharacter_flag_9 = 0;
    if (ironsightsStrength != 0.0f) {
        float step = (*(float*)&appTimer_2) / fIronSightsDOFSwitchSeconds;
        float nextStrength = (ironsightsStrength >= 0.0f) ? ironsightsStrength - step : ironsightsStrength + step;
        if (nextStrength <= fIronSightsDOFStrengthCap)
            ironsightsStrength = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(nextStrength), _mm_setzero_ps()));
        else
            ironsightsStrength = fIronSightsDOFStrengthCap;
    }
    this->ironsightsDOFInstance->strength = ironsightsStrength;

    float vatsDistance = 0.0f;
    ImageSpaceModifierInstanceDOF* vatsEffect = this->vatsDOFInstance;
    if (!vatsEffect) {
        vatsEffect = (ImageSpaceModifierInstanceDOF*)BSTempEffectManager_CreateTempEffect(0.0f, fVATSDOFRange, 0, 0.0f, 0.0f);
        this->vatsDOFInstance = vatsEffect;
        if (vatsEffect) {
            vatsEffect->flags |= 1u;
            vatsEffect = this->vatsDOFInstance;
        }
    }
    float vatsTargetStrength = 0.0f;
    float vatsStrength = vatsEffect->strength;
    if (((Struct_140776fc0_DAT_1431a5720*)VATS_pInstance)->mode - 2 <= 1) {
        float* vatsTarget = (float*)((Struct_140776fc0_DAT_1431a5720*)VATS_pInstance)->target;
        if (vatsTarget) {
            vatsTargetStrength = fVATSDOFStrengthCap;
            float gx = ((TESObjectREFR*)vatsTarget)->data.location.x - this->data.location.x;
            float gy = ((TESObjectREFR*)vatsTarget)->data.location.y - this->data.location.y;
            float gz = ((TESObjectREFR*)vatsTarget)->data.location.z - this->data.location.z;
            vatsDistance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(gx * gx + gy * gy + gz * gz)));
        }
    }
    if (vatsTargetStrength != vatsStrength) {
        float vatsStep = (*(float*)&appTimer_2) / fVATSDOFSwitchSeconds;
        float vatsNextStrength = (vatsTargetStrength <= vatsStrength) ? vatsStrength - vatsStep : vatsStrength + vatsStep;
        if (vatsNextStrength <= fVATSDOFStrengthCap)
            vatsStrength = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(vatsNextStrength), _mm_setzero_ps()));
        else
            vatsStrength = fVATSDOFStrengthCap;
    }
    vatsEffect->strength = vatsStrength;
    ImageSpaceModifierInstanceDOF* res = this->vatsDOFInstance;
    res->data.data[14] = vatsDistance;
    if (hitRef)
        releaseRef((char*)hitRef);
    return (long long)res;
}

// sub_140778bb0  name: PlayerCharacter::AttachArrow  // src: COMMONLIB (vtable slot 0xcd: virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped))
// sub_140778bb0: fetches a1[0x1F] object, calls helpers, then two vtable+0x3F0 dispatches into sub_1406c82d0.
void PlayerCharacter::AttachArrow(void* /*biped*/) {
    SKD_FN(140778bb0);
    InventoryEntryData* process = (InventoryEntryData*)AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (medium)
    InventoryEntryData* processObj = process;  // src: GUESS (medium)
    char* label;  // src: GUESS (low)
    unsigned int length;  // src: GUESS (low)
    if (process) {
        unsigned int procValue = Actor_GetAmmoCount(this, process->object);  // src: GUESS (low)
        InventoryEntryData_SetCountDelta((char*)processObj, procValue);
        label = ((ItemChange*)processObj)->GetDisplayFullName();
        length = InventoryEntryData_GetCountDelta((char*)processObj);
    } else {
        label = 0;
        length = 0;
    }
    HUDMenu_ShowArrowCount(label, length, 0);
    // GetBiped1 slot 0x7E: first call is firstPerson=false (third-person biped)
    Struct_14021f3b0* thirdPersonBiped = (Struct_14021f3b0*)this->GetBiped1(0);  // src: GUESS (medium)
    Actor_AttachArrow(this, thirdPersonBiped);
    // second call is firstPerson=true
    Struct_14021f3b0* firstPersonBiped = (Struct_14021f3b0*)this->GetBiped1(true);  // src: GUESS (medium)
    return (void)(Actor_AttachArrow(this, firstPersonBiped));
}

// sub_140778c60  name: PlayerCharacter::DetachArrow  // src: COMMONLIB (vtable slot 0xce: virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped))
// sub_140778c60: vtable(+0x3f0)(false) -> sub_1406c84c0; vtable(+0x3f0)(true) -> tail sub_1406c84c0
void* PlayerCharacter::DetachArrow(void* arrowName /* src: GUESS (medium) */) {
    SKD_FN(140778c60);
    // detach from the third-person biped first, then the first-person one (tail call)
    Struct_14021f3b0* thirdPersonBiped = (Struct_14021f3b0*)this->GetBiped1(false);  // src: GUESS (medium)
    this->Actor::DetachArrow(thirdPersonBiped);
    Struct_14021f3b0* firstPersonBiped = (Struct_14021f3b0*)this->GetBiped1(true);  // src: GUESS (medium)
    return this->Actor::DetachArrow(firstPersonBiped);
}

// sub_140778d80  name: PlayerCharacter::AddHitAmmoToInventory  // src: GUESS (confidence: medium) (MissileProjectile calls it on the actor it hit with its ammo source; adds one of the object to the container; CommonLib: Unk_105)
// Guarded lookup on DAT_143230778+0xf8: validates first qword against a2, then runs fixup calls and tail-calls sub_140935800.
long long PlayerCharacter::AddHitAmmoToInventory(TESBoundObject* expected /* src: GUESS (medium) */) {
    SKD_FN(140778d80);
    this->Actor::AddHitAmmoToInventory(expected);
    InventoryEntryData* found = (InventoryEntryData*)AIProcess_GetBothHands((g_pPlayer)->currentProcess);  // src: GUESS (medium)
    InventoryEntryData* entry = found;  // src: GUESS (medium)
    // Only the matching first qword takes the fixup path; otherwise the lookup result is returned as-is.
    if (found && (void*)found->object == (void*)expected) {
        unsigned int entryCount = InventoryEntryData_GetCountDelta((char*)found);  // src: GUESS (low)
        InventoryEntryData_SetCountDelta((char*)entry, entryCount + 1);
        if (entry->HasMatchingExtraList()) {
            unsigned short countShort = InventoryEntryData_GetCountDelta((char*)entry);  // src: GUESS (low)
            ExtraDataList* slot = (ExtraDataList*)InventoryEntryData_GetWornExtra(entry, 0);  // src: GUESS (low)
            slot->SetCount(countShort);
        }
        unsigned int count = InventoryEntryData_GetCountDelta((char*)entry);  // src: GUESS (low)
        char* displayName = ((ItemChange*)entry)->GetDisplayFullName();  // src: GUESS (medium)
        return (long long)(((void* (*)(const char*, int, unsigned char))HUDMenu_ShowArrowCount)(displayName, count, 0));
    }
    return (long long)(found);  // src: GUESS (low)
}

// sub_140778e20  name: PlayerCharacter::RemoveWornItemHelper  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xa0 of TESObjectREFR; LE vtables with another number of slots have it there)
// sub_140778e20: conditional angle computation with vtable dispatch (0x140778e20).
__int64 PlayerCharacter::RemoveWornItemHelper(char* node /* src: GUESS (low) */, float* angleX /* src: GUESS (medium) */, float* angleZ /* src: GUESS (medium) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(140778e20);
    PlayerCamera* camera = (PlayerCamera*)PlayerCamera_pInstance;  // src: GUESS (medium)
    // Idle camera state: compute the angles directly from the player.
    if (camera->currentState == camera->cameraStates[0]) {
        *angleZ = this->GetHeading(0);
        TESAmmo* ammo = this->GetCurrentAmmo();  // src: GUESS (medium)
        float scale;  // src: GUESS (medium)
        if (!ammo || (ammo->data_110.flags & 4) != 0)
            scale = f1PArrowTiltUpAngle_Combat;
        else
            scale = f1PBoltTiltUpAngle_Combat;
        *angleX = Actor_GetAngleX((char*)this) - (scale * kFloat_0p01745329);
        return (__int64)this->AdjustLocationForFirstPerson((float*)extra);
    } else {
        // Other camera states delegate to the reference-side helper, then adjust the pitch.
        __int64 result = ((__int64 (*)(void*, char*, void*, void*, __int64))TESObjectREFR_RemoveWornItemHelper)(this, node, angleX, angleZ, extra);  // src: GUESS (low)
        *angleX = *angleX - (f3PArrowTiltUpAngle_Combat * kFloat_0p01745329);
        return result;
    }
}
