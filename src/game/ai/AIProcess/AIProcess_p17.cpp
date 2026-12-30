// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/IMovementParameters.h"
#include "types/MemoryManager.h"
#include "types/MovementParameters.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSScene.h"
#include "types/ActorState.h"
#include "types/Actor.h"
#include "types/DialogueItem.h"
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "types/CustomActorPackageData.h"
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "ref_handle.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESObjectLIGH.h"
#include "types/AlarmPackage.h"
#include "types/TESWorldSpace.h"
#include "types/HighProcessData.h"
#include "task_msg_ref28_spin_guard.h"
#include <stddef.h>
#include "types/Struct_14068fb70.h"
#include <stdint.h>
#include "types/Struct_140528cd0.h"
#include "types/PackageProcedureNodeState.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/MiddleHighProcessData.h"
#include "types/TESBoundObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/ActorKnowledge.h"
#include "types/BGSProjectile.h"
#include "types/TESObjectWEAP.h"
#include "types/TESAmmo.h"
#include "types/CombatController.h"
#include "types/DetectionState.h"
#include "types/CombatGroup.h"
#include "types/BGSIdleCollection.h"
#include "types/PackageLocation.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_14068ddc0.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/PackageTargetCriteria.h"
#include "types/Struct_140710480.h"
#include "types/InventoryChanges.h"
#include <math.h>
#include "types/ProcessLists.h"
#include "types/Struct_1406de5c0.h"
#include "types/TrespassPackage.h"
#include "types/TESFaction.h"
#include "types/MenuTopicManager.h"
#include "types/Pathing.h"
#include "types/PathingRequestCover.h"
#include "types/BaseExtraList.h"
#include "types/BSPathingRequest.h"
#include "types/AIPackageProcedureSlot.h"
#include "types/PathingRequest.h"
#include "types/ExtraDataList.h"
#include "types/Struct_14072c6b0.h"
#include "types/Struct_140464650.h"
#include "types/Character.h"
#include "types/Struct_140339670.h"
#include "types/InventoryEntryData.h"
#include "types/ActorPackageData.h"
#include "types/bhkCharacterController.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include "skd_ints.h"

namespace {
// Struct_p_p_3: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_p_p_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1406e9d90_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406e9d90_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1406e9d90_heldRef_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406e9d90_heldRef_b {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1406e9d90_acquiredRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406e9d90_acquiredRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1406ff550_entryArray_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406ff550_entryArray_el {
    unsigned int formID;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1407146e0_GetLocationOnActor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407146e0_GetLocationOnActor {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407146e0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407146e0_ret {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407221c0_newRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407221c0_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406e9d90_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e9d90_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e9d90_unk20) == 0x10, "Struct_1406e9d90_unk20 layout");
}

namespace {
// Struct_1406eddf0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406eddf0_old {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406eddf0_old) == 0x28, "Struct_1406eddf0_old layout");
}

namespace {
// Struct_1406eddf0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406eddf0_rc {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406eddf0_rc) == 0x10, "Struct_1406eddf0_rc layout");
}

namespace {
// Struct_140711780_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140711780_cell {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140711780_cell) == 0x38, "Struct_140711780_cell layout");
}

namespace {
// Struct_1406e9d90_local_40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e9d90_local_40 {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1406e9d90_local_40) == 0x1B, "Struct_1406e9d90_local_40 layout");
}

namespace {
// Struct_1406e9d90_heldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e9d90_heldRef {
    unsigned char _pad_0[0x20];
    long long handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e9d90_heldRef) == 0x28, "Struct_1406e9d90_heldRef layout");
}

namespace {
// Struct_1406edb80_targetRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406edb80_targetRef {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406edb80_targetRef) == 0x48, "Struct_1406edb80_targetRef layout");
}

// TESObjectREFR in sub_1406eddf0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1406f5b00_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f5b00_params {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float walkSpeed;                        // 10  src: GUESS (low)
    float speedB;                        // 14  src: GUESS (low)
    float speedC;                        // 18  src: GUESS (low)
    float runSpeed;                        // 1C  src: GUESS (low)
    float speedE;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f5b00_params) == 0x24, "Struct_1406f5b00_params layout");
}

namespace {
// Struct_1406f5b00_existingParams: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f5b00_existingParams {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f5b00_existingParams) == 0xC, "Struct_1406f5b00_existingParams layout");
}

namespace {
// Struct_140704750_mid: the part of an object this function uses; src: SHAPE (a view, used as MiddleHighProcessData by the code it comes from or goes to, field names from there)
struct Struct_140704750_mid {
    unsigned char _pad_0[0x210];
    long long currentIdle;  // 210  // src: FO4_PDB (confidence: high) (MiddleHighProcessData::pCurrentIdle)
    unsigned char _pad_218[0x80];
    unsigned int packageIdleTimer;  // 298  // src: FO4_PDB (confidence: high) (MiddleHighProcessData::fPackageIdleTimer)
    unsigned char _pad_29C[0x44];
    unsigned int packageIdleNumber;  // 2E0
    unsigned char _pad_2E4[0x4];
};
static_assert(sizeof(Struct_140704750_mid) == 0x2E8, "Struct_140704750_mid layout");
}

namespace {
// Struct_14070abf0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14070abf0_p {
    unsigned char _pad_0[0x20];
    long long info;                    // 20  src: GUESS (low) (field of DialogueItem)
    unsigned long long topic;           // 28  src: GUESS (low) (field of DialogueItem)
};
static_assert(sizeof(Struct_14070abf0_p) == 0x30, "Struct_14070abf0_p layout");
}

namespace {
// Struct_140710480_pkgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_pkgData {
    unsigned char _pad_0[0x8];
    char* targetCriteria;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_pkgData) == 0x10, "Struct_140710480_pkgData layout");
}

namespace {
// Struct_140710480_tgtRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_tgtRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xD];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_tgtRef) == 0x2C, "Struct_140710480_tgtRef layout");
}

namespace {
// Struct_140710480_hi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_hi {
    unsigned char _pad_0[0x2A8];
    float delayTimer;  // 2A8  src: GUESS (low)
    unsigned char _pad_2AC[0x19C];
    short shotsFired;                       // 448  src: GUESS (medium)
    short shotsToFire;                       // 44A  src: GUESS (medium)
    short volleyCount;                       // 44C  src: GUESS (medium)
    unsigned char _pad_44E[0x2];
};
static_assert(sizeof(Struct_140710480_hi) == 0x450, "Struct_140710480_hi layout");
}

namespace {
// Struct_140710480_pd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_pd {
    unsigned char _pad_0[0x1B];
    unsigned char hasFireCheck;                // 1B  src: GUESS (low)
    unsigned char isRandomBurst;                // 1C  src: GUESS (low)
    unsigned char isRepeating;                // 1D  src: GUESS (low)
    unsigned short volleyLimit;               // 1E  src: GUESS (medium)
    unsigned short loCount;               // 20  src: GUESS (low)
    unsigned short hiCount;               // 22  src: GUESS (low)
    float minDelay;                        // 24  src: GUESS (medium)
    float maxDelay;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_pd) == 0x2C, "Struct_140710480_pd layout");
}

namespace {
// Struct_140710480_high: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_high {
    unsigned char _pad_0[0x44A];
    short shotsToFire;                       // 44A  src: GUESS (medium)
    short volleyCount;                       // 44C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_high) == 0x44E, "Struct_140710480_high layout");
}

namespace {
// Struct_140710480_weapon: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_weapon {
    unsigned char _pad_0[0x19D];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_weapon) == 0x19E, "Struct_140710480_weapon layout");
}

namespace {
// Struct_140710480_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140710480_w {
    unsigned char _pad_0[0x19D];
    signed char weaponType;                 // 19D  src: GUESS (medium)
    unsigned char weaponFlags;               // 19E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_w) == 0x19F, "Struct_140710480_w layout");
}

namespace {
// Struct_140711780_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140711780_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_140711780_DAT_1431a5690) == 0x124, "Struct_140711780_DAT_1431a5690 layout");
}

namespace {
// Struct_140711780_sa: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140711780_sa {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140711780_sa) == 0xEC, "Struct_140711780_sa layout");
}

namespace {
// Struct_140711780_pkg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140711780_pkg {
    unsigned char _pad_0[0xE0];
    unsigned char crimeList[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140711780_pkg) == 0xE8, "Struct_140711780_pkg layout");
}

namespace {
// Struct_140711cc0_high: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140711cc0_high {
    unsigned char _pad_0[0x2CC];
    unsigned int evaluateAcquireTimer;  // 2CC  // src: FO4_PDB (confidence: medium) (HighProcessData::fEvaluateAcquireTimer)
};
static_assert(sizeof(Struct_140711cc0_high) == 0x2D0, "Struct_140711cc0_high layout");
}

namespace {
// Struct_1407121d0_acquireObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407121d0_acquireObject {
    unsigned char _pad_0[0x8];
    void* itemForm;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407121d0_acquireObject) == 0x10, "Struct_1407121d0_acquireObject layout");
}

namespace {
// Struct_1407121d0_hi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407121d0_hi {
    unsigned char _pad_0[0x140];
    unsigned int firstHeadTarget;                // 140  src: GUESS (low)
    unsigned int secondHeadTarget;                // 144  src: GUESS (low)
    unsigned char _pad_148[0x10];
    unsigned char hasFirstHeadTarget;               // 158  src: GUESS (low)
    unsigned char hasSecondHeadTarget;               // 159  src: GUESS (low)
    unsigned char _pad_15A[0x2];
};
static_assert(sizeof(Struct_1407121d0_hi) == 0x15C, "Struct_1407121d0_hi layout");
}

namespace {
// Struct_1407135d0_acquireObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407135d0_acquireObject {
    unsigned char _pad_0[0x20];
    int type;  // 20  // src: FO4_PDB (confidence: medium) (ObjectstoAcquire::eType)
};
static_assert(sizeof(Struct_1407135d0_acquireObject) == 0x24, "Struct_1407135d0_acquireObject layout");
}

namespace {
// Struct_1407135d0_hi: the part of an object this function uses; src: SHAPE (a view, used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1407135d0_hi {
    unsigned char _pad_0[0x31C];
    int idleTimer;  // 31C
};
static_assert(sizeof(Struct_1407135d0_hi) == 0x320, "Struct_1407135d0_hi layout");
}

namespace {
// Struct_1407146e0_pkg2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407146e0_pkg2 {
    unsigned char _pad_0[0xFC];
    unsigned char sceneGenerated;  // FC  src: GUESS (low) (field of DialoguePackage)
};
static_assert(sizeof(Struct_1407146e0_pkg2) == 0xFD, "Struct_1407146e0_pkg2 layout");
}

namespace {
// Struct_140717750_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140717750_actor {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140717750_actor) == 0xC8, "Struct_140717750_actor layout");
}

namespace {
// Struct_140717750_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140717750_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x25];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140717750_ref) == 0x48, "Struct_140717750_ref layout");
}

namespace {
// Struct_140717750_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140717750_f {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xD1];
    unsigned int flags;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_140717750_f) == 0xF0, "Struct_140717750_f layout");
}

namespace {
// Struct_1407182a0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407182a0_item {
    unsigned char _pad_0[0x4];
    unsigned int crimeType;                 // 04  src: GUESS (medium)
    unsigned int crimeTargetHandle;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x34];
    long long stolenFormId;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1407182a0_item) == 0x48, "Struct_1407182a0_item layout");
}

namespace {
// Struct_1406ff550_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ff550_entry {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of ActorKnowledge)
};
static_assert(sizeof(Struct_1406ff550_entry) == 0xC, "Struct_1406ff550_entry layout");
}

namespace {
// Struct_140709000_packageSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140709000_packageSlot {
    unsigned char _pad_0[0x24];
    unsigned int packageFlags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140709000_packageSlot) == 0x28, "Struct_140709000_packageSlot layout");
}

namespace {
// Struct_140710480_center: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140710480_center {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* baseForm;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float heading;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140710480_center) == 0x58, "Struct_140710480_center layout");
}

namespace {
// Struct_140710480_hi2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140710480_hi2 {
    unsigned char _pad_0[0x44A];
    short shotsToFire;  // 44A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_hi2) == 0x44C, "Struct_140710480_hi2 layout");
}

namespace {
// Struct_140710480_ref118: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140710480_ref118 {
    unsigned char _pad_0[0x40];
    char* pkgForm;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140710480_ref118) == 0x48, "Struct_140710480_ref118 layout");
}

namespace {
// Struct_140710480_tgtSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140710480_tgtSlot {
    unsigned char _pad_0[0x8];
    unsigned int targetHandle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_tgtSlot) == 0xC, "Struct_140710480_tgtSlot layout");
}

namespace {
// Struct_140711cc0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140711cc0_state {
    unsigned char _pad_0[0x2CC];
    float timer;  // 2CC  src: GUESS (low)
};
static_assert(sizeof(Struct_140711cc0_state) == 0x2D0, "Struct_140711cc0_state layout");
}

namespace {
// Struct_1407121d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407121d0_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x1C];          // 08  src: SHAPE (embedded object: address only)
    unsigned int packageFlags;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407121d0_base) == 0x28, "Struct_1407121d0_base layout");
}

namespace {
// Struct_1407135d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407135d0_slot {
    unsigned char _pad_0[0x10];
    int useState;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407135d0_slot) == 0x14, "Struct_1407135d0_slot layout");
}

namespace {
// Struct_140717750_subData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140717750_subData {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140717750_subData) == 0x28, "Struct_140717750_subData layout");
}
struct QueuedDialogueType;
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "ni_point_copy.h"
#include "types/bhkRagdollPenetrationUtil.h"
struct MemoryManager;
struct ControlMap;

// Opaque_14070abf0_ptrArg__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070abf0_ptrArg__p;

namespace {
// Struct_1406ff550_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ff550_slot {
    unsigned int refFormID;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* knowledge;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ff550_slot) == 0x10, "Struct_1406ff550_slot layout");
}
// Opaque_14071f190_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071f190_arg;
// Opaque_1406a55c0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a55c0_value;

// Opaque_14070d2f0_hPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070d2f0_hPtr;

// Opaque_1407121d0_cd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407121d0_cd;

// Opaque_1407121d0_cd2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407121d0_cd2;

// Opaque_1407121d0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407121d0_old;

// Opaque_1407121d0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407121d0_owner;

// Opaque_1407182a0_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407182a0_v22;

namespace {
// Struct_1406eddf0_chr_unkF8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406eddf0_chr::unkF8; class not known)
struct Struct_1406eddf0_chr_unkF8 {
    unsigned char _pad_0[0x13A];
    char unk13A;  // 13A
};
static_assert(sizeof(Struct_1406eddf0_chr_unkF8) == 0x13B, "Struct_1406eddf0_chr_unkF8 layout");
}

namespace {
// Struct_1406eddf0_chr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406eddf0_chr {
    unsigned char _pad_0[0xF8];
    Struct_1406eddf0_chr_unkF8* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406eddf0_chr) == 0x100, "Struct_1406eddf0_chr layout");
}

namespace {
// Struct_1406eddf0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406eddf0_item {
    unsigned char _pad_0[0x4];
    int crimeType;                          // 04  src: GUESS (low)
    unsigned int crimeHandle;                 // 08  src: GUESS (low)
    unsigned int crimeOwnerHandle;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406eddf0_item) == 0x10, "Struct_1406eddf0_item layout");
}

namespace {
// Struct_1406f4820_pendingList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f4820_pendingList {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f4820_pendingList) == 0x18, "Struct_1406f4820_pendingList layout");
}

namespace {
// Struct_140710480_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140710480_other {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140710480_other) == 0x60, "Struct_140710480_other layout");
}

namespace {
// Struct_1407121d0_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407121d0_x {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1407121d0_x) == 0x18, "Struct_1407121d0_x layout");
}

namespace {
// Struct_1407135d0_e_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407135d0_e::unk08; class not known)
struct Struct_1407135d0_e_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1407135d0_e_unk08) == 0xC, "Struct_1407135d0_e_unk08 layout");
}

namespace {
// Struct_1407135d0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407135d0_e {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1407135d0_e_unk08* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407135d0_e) == 0x10, "Struct_1407135d0_e layout");
}

namespace {
// Struct_1407135d0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407135d0_target {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407135d0_target) == 0x18, "Struct_1407135d0_target layout");
}

namespace {
// Struct_1407146e0_mid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407146e0_mid {
    unsigned char _pad_0[0xB2];
    unsigned char unkB2;  // B2
    unsigned char _pad_B3[0x5];
};
static_assert(sizeof(Struct_1407146e0_mid) == 0xB8, "Struct_1407146e0_mid layout");
}
typedef long long (*VF)(...);
extern "C" long _tls_index;
struct Struct_14017be10;
struct Struct_1406c93b0;
struct Struct_1406e8240;
struct Struct_140818d00;
namespace {
struct TagScope_1406e9d90 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1406e9d90(unsigned* pp, unsigned v) : p(pp), old(*pp) { *pp = v; }
    __forceinline ~TagScope_1406e9d90() { *p = old; }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void DialogueItem_FirstResponse(DialogueItem*);  // 1405ec750
extern "C" Struct_14068ddc0* DialogueItem_GetCurrentResponse(DialogueItem* self);  // 1405ec790
extern "C" void DialogueItem_RunResult(DialogueItem* self, unsigned tag, bool notify);  // 1405ec7b0
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" void MemoryManager_FreeBlock_0ba70(long long, int);  // 14010ba70
extern "C" void Actor_SayToCallBack(unsigned, int);  // 1406a1d70
extern "C" void Actor_DialogueConversationCallBack(unsigned, int);  // 1406a1e50
extern "C" long long AIProcess_ProcessGreet_High(AIProcess*, long long*, TESTopic*, TESTopicInfo*, char, char, char, char);  // 14070a780
extern "C" unsigned DAT_14219e55c;
extern "C" char TESPackage_GetIsCreated(void* p);  // 140497360
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" void ExtraDataList_SetPackageExtra(void* cont /* src: GUESS (medium) */, long long a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, void* idp /* src: GUESS (medium) */, bool f1 /* src: GUESS (low) */, bool f0 /* src: GUESS (low) */, bool f5 /* src: GUESS (low) */);  // 1401618c0
extern "C" void ActorPackage_StealInstanceData(void* p /* src: GUESS (medium) */);  // 1406e0610
extern "C" CustomActorPackageData* ExtraDataList_GetActorPackageData(Actor* self);  // 14016db10
extern "C" void ExtraDataList_SetActorPackageData(BaseExtraList* self, CustomActorPackageData* pkgData);  // 14016da20
namespace {
struct RefGuard {
    char* refBlock;  // src: GUESS (medium) ref-counted block acquired from idp
    __forceinline RefGuard(void* idp) : refBlock(0) { BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)idp, (Struct_14017be10*)&refBlock); }
    __forceinline ~RefGuard() {
        TESObjectREFR* block = (TESObjectREFR*)refBlock;  // src: GUESS (medium) local copy of the guarded block
        if (block) {
            // release: drop the count at +0x28, destroy the +0x20 object when it hits zero
            if (((_InterlockedExchangeAdd((volatile long*)&block->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*block)))->DeleteThis();
        }
    }
};
}
extern "C" void* DAT_1421a05d0;
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void*);  // 140164cc0
extern "C" void AIProcess_ClearCurrentDataforProcess(void*, Actor*);  // 140726820
extern "C" void* ExtraDataList_GetPackageExtraTarget(void*, void*);  // 140164db0
extern "C" void ActorPackage_InitFromPackage(void*, void*, void*, Actor*);  // 1406e0420
extern "C" void Actor_AddChangeFlagsForPackage(void*, void*);  // 1406a1bd0
extern "C" int ExtraDataList_GetPackageExtraIndex(void*);  // 140164d80
extern "C" int TESPackage_GetProcedureCountForType(int);  // 140779d70
extern "C" void AIProcess_SetTarget_MiddleHigh(void*, Actor*, void*);  // 140720440
extern "C" bool ExtraDataList_GetPackageExtraComplete(void*);  // 140164cf0
extern "C" bool ExtraDataList_GetPackageExtraDoneOnce(void*);  // 1401623e0
extern "C" bool sub_140164d20(void*);
extern "C" void sub_14016e9f0(void*);
extern "C" void ActorPackage_SetPackageData_Thunk(void*, void*);  // 1406e0600
extern "C" void sub_14016db40(void*);
extern "C" void ActorPackage_Clear(void*, Actor*);  // 1406e0210
extern "C" void AIProcess_ClearTarget_MiddleHigh(void*);  // 140720580
extern "C" void ExtraDataList_RemovePackageStartLocation(void*);  // 14016e950
extern "C" void AIProcess_SetSandboxLocation(char* a, char* b);  // 1406f2230
extern "C" void AIProcess_CheckforNewPackage_High(void*, Actor*, bool);  // 14070d050
extern "C" void AIProcess_CheckforNewPackage_MiddleHigh(void*, Actor*, bool);  // 14072ef10
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" void AIProcess_CheckforNewPackage_Priv(void*, Actor*, bool);  // 1406ece20
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* h = p + 0x20;  // src: GUESS (medium) (smart-pointer control block)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
}
extern "C" {
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);
int Actor_GetCurrentProcessType(Actor* self);
bool Actor_IsAlarmed(void*);
void AIProcess_ProcessFollow_High(void*, void*, int, unsigned, bool);
void AIProcess_ProcessFollow_MiddleHigh(void*, void*, int, unsigned);
}
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            char* h = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(h + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
}
extern "C" TESPackage* AIProcess_GetRunOncePackage(Struct_1406e8240* owner);  // 140721f50
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void PackageTarget_GetTargValue(void*);  // 1404a5ba0
BSA33_DEFINE_REFG20()
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420dc1b8[];
extern "C" float DAT_1417e2820;
extern "C" unsigned* PackageTarget_GetTargReference(PackageTargetCriteria* src, unsigned* out);  // 1404a6610
extern "C" bool AIProcess_CheckIfHasObject_LowOrMiddleHigh(AIProcess*, Actor*, unsigned);  // 140732930
extern "C" void AIProcess_AddToProcedureIndexRunning(AIProcess*, Actor*, long long);  // 1406e9b70
extern "C" void AIProcess_ProcessActivate_Low(AIProcess*, Actor*, bool);  // 1406ed650
namespace {
// intrusive refcount: count at +0x28 (10-bit), sub-object vtbl at +0x20, slot 1 = last-release.
// Holds its OWN copy of the pointer so the escaped out-slot is not reloaded.
struct Ref28 {
    char* p;
    ~Ref28() {
        if (p) {
            if ((_InterlockedDecrement((long*)(p + 0x28)) & 0x3FF) == 0) ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, Struct_140818d00* arg4);  // 1406f5520
extern "C" unsigned char Actor_IsHostileToActorWithThreshold(Actor* self, void* a, unsigned char flag);  // 14068c110
extern "C" char DAT_1420de2e8[];
extern "C" char DAT_14210d248[];
extern "C" char* DAT_143230778;
namespace {
struct RefPtr_1406eddf0 {
    char* p;  // src: GUESS (medium)
    __forceinline RefPtr_1406eddf0() : p(0) {}
    __forceinline void release() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    __forceinline ~RefPtr_1406eddf0() { release(); }
};
struct Node {
    Struct_1406eddf0_item* item;  // src: GUESS (medium)
    Node* next;  // src: GUESS (medium)
};
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" {
extern char* DAT_143230778;  // PlayerCharacter
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
bool Actor_IsTalking(void*);
unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned targetKey, unsigned targetFlags, long long form, void* ctx, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
}
namespace {
struct TagScope_1406f4820 {
    unsigned old;
    __forceinline TagScope_1406f4820(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1406f4820() { core1_tlsAllocTag = old; }
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct Request {
    int type;
    int sub;
    void* target;
    void* resolved;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline Request() : type(0), sub(0), target(0), resolved(0) {}
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct QNode;
struct ScrapArray;
}
extern "C" int DAT_14209fd58;
extern "C" char* DAT_1431a5730;
extern "C" void* DAT_14219e570;
extern "C" void sub_140296e70(char* self, void* b, float c, void* d, float e, void* f, void* g);
extern "C" bool TESObjectCELL_EnumReferencesCloseToPointFromInterior(QNode* node, void* from, float maxDist, void* to, float maxDist2, void* cb, void* ctx);  // 1402c28f0
extern "C" char sub_14071a570(TESObjectREFR* self, char* list);
extern "C" void Actor_ProcessNearbyCombatants(void* self, void* ctx);  // 14071abb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
namespace {
struct ScrapArray_1406f5820;
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1406f5820* arr);  // 140ce11f0
namespace {
__forceinline void ReleaseRefObj(char* p) {
    char* rc = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
        ((NiRefObject*)rc)->DeleteThis();
    }
}

struct Ref1 {
    char* p;
    __forceinline Ref1(unsigned* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p); }
    __forceinline ~Ref1() {
        if (p) ReleaseRefObj(p);
    }
};

struct Ref2 {
    char* p;
    __forceinline Ref2(unsigned h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &p); }
    __forceinline ~Ref2() {
        if (p) ReleaseRefObj(p);
    }
};

struct Alloc {
    unsigned w;
    __forceinline Alloc() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Alloc() { ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this); }
};

struct ScrapArray_1406f5820 {
    void* data;
    void* buf;
    unsigned n;
    unsigned pad;
    Alloc a;
    __forceinline ScrapArray_1406f5820() : data(0), buf(0), n(0) {}
    __forceinline ~ScrapArray_1406f5820() {
        if (buf) {
            BSScrapArrayAllocator_Deallocate(this);
            a.w = 0;
        }
    }
};

struct Msg_1406f5820 {
    char* ev;
    ScrapArray_1406f5820* arr;
    Ref2 ref;
    bool flag;
    __forceinline Msg_1406f5820(char* e, ScrapArray_1406f5820* a)
        : ev(e), arr(a), ref(*(unsigned*)(e + 0xc)), flag(false) {}
};
}
namespace {
// Struct_1406f5b00_follower: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f5b00_follower {
    unsigned char _pad_0[0xF8];
    long long existingParams;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f5b00_follower) == 0x100, "Struct_1406f5b00_follower layout");
}
extern "C" unsigned short ActorState_DoGetMoveMode(long long);  // 1406e14f0
extern "C" void ActorState_DoSetMoveMode(long long, int);  // 1406e1490
extern "C" float Actor_GetNormalizedAngleAcceleration(long long);  // 140686220
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" float Actor_GetNormalizedDeceleration(long long);  // 1406861e0
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
extern "C" float Actor_GetNormalizedSpeedFromMoveMode(long long, int, int);  // 1406860d0
extern "C" unsigned short ActorState_GetMoveModeForMaxSpeed(long long, unsigned char);  // 1406e1410
extern "C" void Actor_GetCurrentPathingRequest(long long, long long**);  // 1406a5bc0
extern "C" float Actor_GetNormalizedAcceleration(long long);  // 1406861a0
extern "C" char vtbl_1418cc528[];
// MovementParameters::vftable
namespace {
struct Ref28_1406f5b00 {
    long long p;
    __forceinline ~Ref28_1406f5b00() {
        if (p) {
            int o = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((unsigned)(o - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();  // retail: rcx = the object
        }
    }
};
}
static inline void addref8(Struct_140528cd0* p) { _InterlockedExchangeAdd((long*)&p->unk08, 1); }
static inline void rel8(Struct_140528cd0* p) {
    refs::Release((refs::CountedObject*)p);
}
extern "C" bool TESObjectREFR_SetMarkerUsed(TESObjectREFR* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
extern "C" bool TESObjectREFR_SetMarkerReserved(TESObjectREFR* self, unsigned int p2, Actor* targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* a);  // 1402ffa60
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" int ActorPackage_InitLoadGame(char* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 1406e0b40
extern "C" void AIProcess_UpdateArmorWorn(AIProcess* self, Actor* a);  // 1407274c0
extern "C" void AIProcess_CheckCachedValueFlags(void* self, Actor* actor);  // 140727b20
extern "C" void sub_1407286d0(AIProcess* a);
extern "C" void AIProcess_SetAnimActionSuccess(char* a);  // 140729da0
extern "C" void MiddleHighUtil_InitLoadGame_QueuedItems(char** a1, BGSLoadGameBuffer* a2);  // 1407341d0
namespace {

struct TagScope_1406fc0d0 {
    unsigned old;
    __forceinline TagScope_1406fc0d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406fc0d0() {
        core1_tlsAllocTag = old;
    }
};

struct HandleRef {
    char* p;
    __forceinline HandleRef(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, (Struct_14017be10*)&p);
    }
    __forceinline ~HandleRef() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" char DAT_141b5be28[];
extern "C" float DAT_14209eb40;
extern "C" void* GetActorKnowledge_Util(HighProcessData* self, TESObjectREFR* ref);  // 14071e100
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" char BSTArrayBase_InsertUninitialized(void*, void*, long long, unsigned int, unsigned int, int, long long);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_1431e7768;
extern "C" char CheckShouldSpectate(Actor*, Actor*);  // 14071dad0
extern "C" char CheckShouldAggro(Actor*, Actor*);  // 14071d540
extern "C" char CheckShouldHelp(Actor*, Actor*);  // 14071d920
extern "C" char CheckShouldAvoid(Actor*, Actor*);  // 14071d790
extern "C" char CheckShouldWarnToLeave(Actor*, Actor*);  // 14071db80
extern "C" char CheckShouldCallTrespassAlarm(Actor*, Actor*);  // 14071d8c0
extern "C" char CheckShouldReactToDeadBody(Actor*, Actor*);  // 14071d9d0
extern "C" void ActorKnowledge_RemoveDetectionListener(void*, void*);  // 1407c3dc0
extern "C" void BGSAIOperationsMeter_LogUpdateDetection(void*);  // 1404479c0
extern "C" float DAT_1420a47f0;
extern "C" float DAT_1420a0e80;
extern "C" float DAT_1418121c8;
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(void*, int);  // 1406ca140
extern "C" void sub_14028c330(TESObjectWEAP*, float*, TESObjectREFR*);
extern "C" float* CombatUtilities_GetProjectedPointForTarget_671b0(void*, float*, TESObjectREFR*, float, float, int, char);  // 1408671b0
extern "C" float* CombatUtilities_GetTargetAttackLocation(void*, TESObjectREFR*, int);  // 140866d90
extern "C" void Actor_SetLookAtTarget_a6b20(void*, float*, float, float, float);  // 1406a6b20
extern "C" unsigned char CombatUtilities_IsTargetWithinStrikeAngle(void*, TESObjectREFR*, void*, void*, long long, float, long long, char);  // 140867ca0
extern "C" unsigned char CombatUtilities_IsTargetWithinFiringArc(TESObjectREFR*, float*, float*, float, float);  // 140867f80
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_1407022e0 {
    unsigned* slot;
    unsigned old;
    TagScope_1407022e0(unsigned* s) : slot(s), old(*s) { *s = 0x34; }
    ~TagScope_1407022e0() { *slot = old; }
};
}
extern "C" char DAT_1417f4248[];
namespace {
// Struct_140703ca0_crimeRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140703ca0_crimeRec {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x48];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
    void* unk60;  // 60
    unsigned char _pad_68[0x2];
    unsigned short unk6A;  // 6A
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140703ca0_crimeRec) == 0x70, "Struct_140703ca0_crimeRec layout");
}
struct Entry;
extern "C" unsigned* TESObjectREFR_GetWorldLocation(TESObjectREFR* self, unsigned* out);  // 1402f0b70
extern "C" void Actor_SayCrimeDialogue(Actor* self, int a, TESObjectREFR* countedRef, TESForm* sourceForm, unsigned p5);  // 14067e0c0
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0
extern "C" unsigned* Actor_GetActorHandle(TESObjectREFR* obj, unsigned* out);  // 140687400
extern "C" bool Actor_GetShouldHelp(char* viewer, char* target);  // 14068c6b0
extern "C" bool Actor_HasFactionThatCaresAboutCrime(Actor* self, TESForm* x);  // 14069dc40
extern "C" void sub_1406a0320(Actor* self, bool flag);
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210
extern "C" void Crime_RemoveActorKnowList(int* self, int* key);  // 1407b72f0
extern "C" void CombatGroup_AddSearchLocation(CombatGroup* self, Entry* e, float dur, float start);  // 14081ec40
extern "C" float DAT_141b5bea4;
extern "C" int DAT_14209f1d0;
namespace {

struct RefGuard_140703ca0 {
    char* p;
    __forceinline RefGuard_140703ca0() : p(nullptr) {}
    __forceinline ~RefGuard_140703ca0() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
extern "C" __declspec(dllimport) int rand(void);
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BGSIdleCollection_GetPickType(char* a);  // 1401d7e30
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" int BGSIdleCollection_GetIdlesForActor(BGSIdleCollection* tbl, Actor* owner, void* ctx, char* out);  // 1401d82b0
extern "C" void AIProcess_SetPackageIdleDone(AIProcess* self, char flag);  // 1406eb840
namespace {
// BSTArray<T*, BSScrapArrayAllocator> as laid out on the retail stack
struct SArr {
    unsigned long long a0;
    char** blk;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor_140704750 {
    void* vt;
    void* arr;
};
}
extern "C" void TESPackage_SetWaiting(char* self, char on);  // 140496f30
extern "C" TESWorldSpace* TESPackage_GetLocationWorld(TESPackage* param_1, long long param_2);  // 140499cf0
extern "C" TESObjectCELL* TESPackage_GetLocationCell(TESPackage* param_1, long long param_2);  // 140499f50
extern "C" unsigned* TESPackage_GetLocationCoord(TESPackage* param_1, unsigned* param_2, long long* param_3);  // 14049a190
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(TESPackage* param_1, long long* param_2, int param_3);  // 14049e410
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" unsigned char Actor_RequestLOS(char* self, Actor* a, unsigned b);  // 1406a2400
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(char* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, void* e);  // 1406a57e0
extern "C" bool AIProcess_CheckforNewPackage(Struct_1406e8240* self, Actor* ctx, unsigned char force);
extern "C" void AIProcess_ClearCurrentPackage(char* a, char* b);  // 1406e99e0
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(void* self);  // 1407553e0
extern "C" bool PlayerCharacter_IsPlayerFollower(void* unused, TESObjectREFR* form);  // 140755560
extern "C" int DAT_14209fdd0;
namespace {
struct RefGuard_140709000 {
    char* p;
    __forceinline RefGuard_140709000(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, (Struct_14017be10*)&p);
    }
    __forceinline ~RefGuard_140709000() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
typedef uint64_t u64;
extern "C" long long BSTHashMap_Find_f2930(TESTopicInfo* key);  // 1403f2930
extern "C" void DialogueItem_NextResponse(DialogueItem* self);  // 1405ec770
extern "C" void Actor_SetEditorLocCoord(char* a, unsigned long long b);  // 1406ea7e0
extern "C" void PlaySoundFile(HighProcessData* self, char* line, Actor* speaker, BSFaceGenAnimationData* face);  // 14071eb00
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" char DAT_141b58020[];
extern "C" float DAT_14209fff8;
namespace {

struct RefObj {
    volatile long refCount;
    char pad[0x44];
};

static __forceinline void ReleaseRefObj_14070abf0(RefObj* p) {
    if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        DialogueItem_dtor((DialogueItem*)p);
        operator_delete_sized(p, 0x48);
    }
}

struct SmartPtr {
    RefObj* p;
    ~SmartPtr() {
        if (p) {
            ReleaseRefObj_14070abf0(p);
        }
    }
};

static __forceinline void ResetPtr(RefObj** slot) {
    RefObj* old = *slot;
    *slot = nullptr;
    if (old) {
        ReleaseRefObj_14070abf0(old);
    }
}

static __forceinline void AssignPtr(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (rhs != old) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *slot = rhs;
        if (old) {
            ReleaseRefObj_14070abf0(old);
        }
    }
}

static __forceinline bool TestBit32(uint32_t v, unsigned bit) {
    return ((v >> bit) & 1) != 0;
}

static __forceinline bool TestBit16(uint16_t v, unsigned bit) {
    return ((v >> bit) & 1) != 0;
}

}
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, char* obj);  // 140240f50
extern "C" bool Actor_IsPathingComplete(Actor* actor);  // 1406a6940
extern "C" TESObjectREFR* AIProcess_SetLocationForPackage(char* self, Actor* a2, unsigned char flag);  // 1406e84a0
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* self, char flag);  // 1406e96b0
extern "C" char* AIProcess_GetGenericLocation(char* a, char* b);  // 1406ea950
extern "C" void Actor_AddUniqueToFormArray(char* self, int* val);  // 1407baad0
namespace {
struct RefGuard_14070d2f0 {
    char* p;
    __forceinline RefGuard_14070d2f0() : p(nullptr) {}
    __forceinline ~RefGuard_14070d2f0() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_140710480_ref114: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140710480_ref114 {
    unsigned char _pad_0[0x40];
    void* pkgForm;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140710480_ref114) == 0x48, "Struct_140710480_ref114 layout");
}
extern "C" char* TESPackage_GetUseWeaponPackageData(const TESPackage* self);  // 14049b340
extern "C" void AIProcess_CleanUpAfterProcessUseWeapon(char* self, char* actor);  // 14071a170
extern "C" char Actor_RequestRotate_a5cc0(Actor* self, float a, float b);  // 1406a5cc0
extern "C" void Actor_StopMoving(char* self, float a);  // 1406a6050
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, void* b);  // 140302050
extern "C" int TESPackage_GetObjectTypeFromForm(char* a);  // 14049e030
extern "C" char** AIProcess_GetCurrentWeapon(char* a, int b);  // 140720660
extern "C" char AIProcess_CheckIfHasObject_High(AIProcess* entry, Actor* target, int mode);  // 140714c60
extern "C" bool TESPackage_FormMatchesPackageObjectType(char* form, int kind);  // 14049dca0
extern "C" char* InventoryChanges_GetObjectbyPackObjType(char* self, unsigned key, int* outCount);  // 140234e50
extern "C" void ActorEquipManager_EquipObject_dc310(void* p1, long long p2, long long p3, long long p4, unsigned p5, long long p6,
                                                    unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* p1, long long p2, long long p3, long long p4, unsigned p5,
                                                              long long p6, unsigned char p7, unsigned char p8, unsigned char p9,
                                                              unsigned char p10, long long p11);
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void MiddleHighUtil_ClearShootingAction(char* self, void* p2);  // 140733e10
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" void ActorEquipManager_EquipObject_dc220(Struct_1406de5c0* ctx, Actor* target, Struct_1406c93b0* listHead, unsigned flags, long long resultRef);  // 1406dc220
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void* TESPackage_GetPackageSecondLocation(char* a);  // 140497530
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" unsigned long long AIProcess_GetAutomaticShotsToFire(char* self, void* target);  // 140724450
extern "C" void sub_1407245a0(char* a, char* b);
extern "C" unsigned char sub_1407216a0(char* a);
extern "C" unsigned char sub_1407216c0(char* a);
extern "C" bool ReturnFalse_9fa30(char* actor, int action);  // 14069fa30
extern "C" void sub_1407274a0(char* a, char* b);
extern "C" bool sub_14069c160(Actor* actor);
extern "C" void ReturnFalse_9fa40(char* actor, bool b);  // 14069fa40
extern "C" unsigned int Actor_GetAttackState(char* a);  // 14068cbc0
extern "C" bool sub_1407216e0(char* a);
extern "C" bool ActorState_DoGetMoveModeBits(char* a, unsigned short b);  // 1406e1530
extern "C" void AIProcess_SetAttackSpeedMultiplier(char* a, int b);  // 140724430
extern "C" void* DAT_1431a42f8;
extern "C" void* DAT_1431df270;
extern "C" char DAT_1420a0650[];
extern "C" float DAT_141b5be64;
extern "C" float DAT_143275608;
// frame delta
namespace {
typedef bool (*VBool)(char*);

__forceinline char** vt(char* o /* src: GUESS (high) */) { return *(char***)o; }

__forceinline void RefRelease(char* r /* src: GUESS (high) */) {
    char* rc = r + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)rc)->DeleteThis();
}

// NiPointer<TESObjectREFR>::operator=
__forceinline void RefAssign(char*& dst /* src: GUESS (high) */, char* src /* src: GUESS (high) */) {
    if (dst != src) {
        char* old = dst;
        if (src)
            _InterlockedIncrement((volatile long*)(src + 0x28));
        dst = src;
        if (old)
            RefRelease(old);
    }
}

__forceinline bool PackageCheck(char* pkg /* src: GUESS (high) */, char* actor /* src: GUESS (high) */) {
    return ((bool (*)(char*, char*, char*, float, bool))((const TESPackage_vtbl*)(vt(pkg)))->IsActorAtLocation)(pkg, actor, nullptr, kFloat_Neg1,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                false);
}

__forceinline float NormAngle(float a /* src: GUESS (high) */) {
    if (a != 0.0f) {
        if (a >= 0.0f) {
            if (a > kFloat_3p141593)
                a = 6.2831855f - a;
        } else if (!(a > -3.1415927f)) {
            a = a + 6.2831855f;
        }
    }
    return a;
}

__forceinline char* EquippedWeapon(char* self) {
    if (AIProcess_GetCurrentWeapon(self, 0) && *AIProcess_GetCurrentWeapon(self, 0) &&
        *(unsigned char*)(*AIProcess_GetCurrentWeapon(self, 0) + 0x1A) == 0x29)
        return *AIProcess_GetCurrentWeapon(self, 0);
    return nullptr;
}

__forceinline void Equip(char* actor /* src: GUESS (high) */, char* form /* src: GUESS (high) */) {
    ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, (long long)actor, (long long)form, 0, 1, 0, 1, 0, 1, 0);
}

__forceinline float SettingF(char* s) { return *(float*)(s + 8); }
}
extern "C" unsigned DAT_143230774;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" ControlMap* DAT_1431a5690;
extern "C" bool AIProcess_GetEndAlarmOnActor(char* proc);  // 1406eb4e0
extern "C" void HighProcessData_SetHeadtrackTarget(char* hi, int idx, char* player);  // 14071fa50
extern "C" char TESActorBaseData_GetFactionRank(char* self, TESFaction* loc, bool isPlayer);  // 1401dd650
extern "C" char* ExtraDataList_GetTrespassPackage(void* extra);  // 140164d50
extern "C" void TrespassPackage_ModWarning(char* scene, int a2);  // 1407c2fe0
extern "C" void AIProcess_ProcessFollow(AIProcess* proc, Actor* actor, bool useFallback, int a4, bool preferRun);  // 1406e9cd0
// src: GUESS (low)
namespace {
struct Entry_140711780 {  // participant list node {item, next}
    char* item;  // src: GUESS (medium)
    Entry_140711780* next;  // src: GUESS (medium)
};

__forceinline void ReleaseRef(char* r /* src: GUESS (high) */) {
    if ((_InterlockedDecrement((volatile long*)(r + 0x28)) & 0x3FF) == 0)
        ((NiRefObject*)(r + 0x20))->DeleteThis();
}
}
namespace {
struct ScrapArray_140711cc0 {
    void* unk00;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct Rec {
    char data[0x38];
};

struct HandleGuard {
    char* ptr;
    __forceinline HandleGuard() : ptr(nullptr) {}
    __forceinline ~HandleGuard() {
        if (ptr) {
            volatile long* rc = (volatile long*)(ptr + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = ptr + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" float DAT_1417f4240;
extern "C" void* vtbl_141921680[];
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bf84;
extern "C" float DAT_1420a0880;
extern "C" Pathing* DAT_1431df208;
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
extern "C" void* Pathing_MakePathingLocation_d74c0(Pathing* self, void* out, void* a3, char* form);  // 1404d74c0
extern "C" int Pathing_GetCoverPoints(void* self, void* a2, void* a3);  // 1404d8cc0
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" PathingRequestCover* PathingRequestCover_ctor(char* self);  // 1404f41c0
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" float Actor_GetSneakHeight(Actor* self, bool flag);  // 140685b30
extern "C" bool Actor_CanSneak(Actor* self);  // 140685bc0
extern "C" void Actor_SetPathfindingGoal_a55c0(Actor* t, void* a, float b, Opaque_1406a55c0_value* d);
extern "C" void AIProcess_ProcessWander_High(AIProcess* self, Actor* actor, void* pos, float r);  // 140718dd0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
namespace {
struct PathingRequestCoverTemp {
    void** vftable;
    volatile long refCount;
    int pad0C;
    Rec rec;
    char pad48[0x7C];
    float f64;
    char padB8[0x44];
    float fAC;
    float fB0;
    float fB4;
    int iB8;
    bool bBC;
    char padBD[0x13];
    char tail[0x10];  // ctor sub_1404f41c0 writes to +0x13c (retail object 0x140, room 0x160)

    __forceinline PathingRequestCoverTemp() {
        PathingRequestCover_ctor((char*)this);
        vftable = vtbl_141921680;
        _InterlockedIncrement(&refCount);
    }
    __forceinline ~PathingRequestCoverTemp() {
        vftable = vtbl_141921680;
        _InterlockedDecrement(&refCount);
        PathingRequest_dtor((void**)(&vftable));
    }
};

struct TempRec {
    Rec r;
    __forceinline TempRec(void* mgr, void* pos, char* arg) {
        Pathing_MakePathingLocation_d74c0((Pathing*)mgr, &r, pos, arg);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

struct CoverScrapArray {
    ScrapArray_140711cc0 arr;
    __forceinline CoverScrapArray() {
        arr.unk00 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~CoverScrapArray() {
        unsigned int count = arr.size;
        char* p = arr.data;
        if (p) {
            if (count) {
                uint64_t n = count;
                do {
                    ((void (*)(void*, unsigned int))((const PolymorphicObject_vtbl*)(*(char**)p))->DeletingDtor)(p, 0);
                    p += 0x68;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray_1406f5820*)&arr);
            arr.size = 0;
        }
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&arr.size);
    }
};

struct RequestPtr {
    PathingRequestCoverTemp* p;
    __forceinline RequestPtr(PathingRequestCoverTemp* req) : p(req) {
        _InterlockedIncrement(&req->refCount);
    }
    __forceinline ~RequestPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_1407121d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407121d0_list {
    void* headItem;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407121d0_list) == 0x10, "Struct_1407121d0_list layout");
}
extern "C" void* DAT_1431df268;
extern "C" float DAT_141b5be44;
extern "C" bool TESObjectREFR_HasObjectId(TESObjectREFR* actor, unsigned formId);  // 1402e8440
extern "C" char** TESObjectREFR_GetInventoryItem(TESObjectREFR* actor, void* a2, unsigned a3);  // 1402e88f0
extern "C" void HighProcessData_RefreshHeadTrackTarget(char* hi);  // 14071ea00
extern "C" void Actor_ClearLookAtTarget(Actor* actor);  // 1406a6c90
extern "C" void* ExtraDataList_GetContainerReferenceHandle(void* p, void* out);  // 140164c80
extern "C" bool AIProcess_ShouldWaitForEscortTarget(AIProcess* proc, TESObjectREFR* actor, TESObjectREFR* target, void* a4, float distance, char* isNearlyTooFar, void* isAnswered, void* guidesWay, void* followersWay);  // 140700290
extern "C" char* PackageLocation_GetLocReference(char* p);  // 1404a3550
extern "C" bool AIProcess_FindSpecialIdletoPlay(AIProcess* proc, Actor* actor, int actionId, void* src, void* target);  // 1406f0800
extern "C" void Actor_PutItemInReference(TESObjectREFR* actor, TESBoundObject* item, BaseExtraList* extra, TESObjectREFR* src, int count, int filter);  // 14068a6c0
extern "C" void HighProcessData_RemoveNodeByKey(void* list, s64* key, void (*cb)(void*, void*), Opaque_14071f190_arg* arg);
extern "C" void* TESNPC_InitDefaultWorn(void* a, Actor* b, bool c, bool d, bool e, bool f);  // 1403c4440
extern "C" void* Actor_GetCurrentPackage_a15c0(char* actor);  // 1406a15c0
extern "C" bool TESPackage_IsInterruptPackage(void* p);  // 14049c4d0
extern "C" unsigned AIProcess_CalculateMoveMode(AIProcess* proc, char* actor, float a3, float a4, float a5, char forceFlag, char a7);  // 1406f59a0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** holder);  // 1406a56b0
namespace {
__forceinline void ReleaseRef_1407121d0(char* r) {
    if ((_InterlockedDecrement((volatile long*)(r + 0x28)) & 0x3FF) == 0)
        ((NiRefObject*)(r + 0x20))->DeleteThis();
}

// BSIntrusiveRefCounted-style release: count at +8, virtual deleting dtor at slot 0
__forceinline void ReleaseObj(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}

__forceinline void FreeItemEntry(char** e) {
    InventoryEntryData_dtor(e);
    operator_delete_sized(e, 0x18);
}

__forceinline char* PickContainerData(char* pkgTarget, char* fallback) {
    char* r = PackageLocation_GetLocReference(pkgTarget);
    if (!r)
        r = fallback;
    if (!r)
        return nullptr;
    void* t = *(void**)(r + 0x40);
    if (t == pXMarker || t == pXMarkerHeading)
        return r + 0x54;
    return nullptr;
}
}
extern "C" char* DAT_14219ded8;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14209f878;
extern "C" char DAT_1421a4280[];
extern "C" bool AIProcess_GetCurrentActionComplete(char* proc);  // 1406e96e0
extern "C" char* BGSDefaultObjectManager_GetDefaultObject(unsigned idx);  // 140154440
extern "C" unsigned BGSListForm_QSizeOfArray(char* form);  // 140320390
extern "C" char* BGSListForm_GetItemAtFormListIndex(char* form, unsigned idx);  // 1403202d0
extern "C" char** Actor_GetBestFood(TESObjectREFR* actor);  // 14068be20
extern "C" void AIProcess_ProcessAcquire_High(AIProcess* proc, TESObjectREFR* actor);  // 140717750
extern "C" void AIProcessPriv_EvaluateReferenceforAcquire();  // 1406ef320
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(char* mgr, char* loc, void* pos, float radius, void* pos2, float radius2,
                                                          void (*fn)(), void* ctx);
extern "C" void AIProcess_EvaluateOrderAcquireList_High(char* proc, void* ctx);  // 1407035e0
extern "C" char* TESObjectREFR_GetOwner(char* ref);  // 140300440
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(char* mgr, unsigned* out, char* base, int a4);  // 14077fb90
extern "C" unsigned BSSimpleList_CountNonNullItems(void* list);  // 14071e790
extern "C" bool TESObjectREFR_HasFreeMarker(char* ref, int flag);  // 1402ff6d0
extern "C" bool AIProcess_ProcessActivate_High(AIProcess* self, Actor* actor, bool flag);  // 14070dce0
extern "C" void BSSimpleList_Clear_7f6b0(void* node, void* cb, void* a3);  // 14017f6b0
extern "C" bool Actor_DidPathingFail(Character* self);  // 1406a69e0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* proc, Actor* actor, int newState, unsigned* handle, int a5);  // 1407246a0
extern "C" void Actor_Eat(TESObjectREFR* actor, char* target, char* extraData);  // 1406d5550
extern "C" void ActorState_DoClearMoveModeBits(void* flags, unsigned bits);  // 1406e14d0
namespace {
struct SearchCtx {  // rbp-0x49 .. rbp+7
    char* actor;                        // +0x00
    long long q08;                      // +0x08
    int i10;                            // +0x10
    int pad14;
    long long q18;                      // +0x18
    long long q20;                      // +0x20
    long long arr28;                    // +0x28 (sub_140ce11f0 frees it)
    long long q30;                      // +0x30
    int i38;                            // +0x38
    int pad3c;
    int obj40[4];  // +0x40 (sub_140ce0970 / sub_140ce0ca0)
};
static_assert(sizeof(SearchCtx) == 0x50, "SearchCtx");

struct ListNode {
    char* item;
    ListNode* next;
};

__forceinline void ReleaseRef_1407135d0(char* r) {
    if ((_InterlockedDecrement((volatile long*)(r + 0x28)) & 0x3FF) == 0)
        ((NiRefObject*)(r + 0x20))->DeleteThis();
}

__forceinline unsigned HandleOf(char* ref, unsigned* tmp) {
    if (!ref || (*(unsigned*)(ref + 0x28) & 0x3FF) == 0)
        return BSUntypedPointerHandle_16_10_hNull;
    CreateRefHandle(tmp, (TESObjectREFR*)ref);
    return *tmp;
}

// resolve a target form: leveled list (type 0x5B) -> random entry; keep it when type is 0x1E or 0x2E
__forceinline char* ResolveTarget(char* form) {
    if (*(unsigned char*)(form + 0x1A) == 0x5B) {
        unsigned n = BGSListForm_QSizeOfArray(form);
        unsigned r = BSRandom_UnsignedInt(GetSharedRandomGenerator(), n);
        form = BGSListForm_GetItemAtFormListIndex(form, r);
    }
    return form;
}

__forceinline char* PackageTargetForm(char* pkg) {
    char* pkgData = *(char**)(pkg + 0x40);  // package location data; NULL means fall back to default form (src: GUESS (low))
    char* f;
    if (!pkgData || PackageTarget_GetTargType(pkgData) != 1 || (f = PackageTarget_GetTargObject(pkgData)) == nullptr)  // src: GUESS (low)
        f = BGSDefaultObjectManager_GetDefaultObject(0x12);
    return f;
}

__forceinline void ClearCandidates(char* proc) {
    char* mh = *(char**)(proc + 8);
    ListNode* head = (ListNode*)(mh + 0xA0);
    for (ListNode* n = head->next; n;) {
        ListNode* next = n->next;
        n->next = nullptr;
        ListNode* cur = head->next;
        if (cur) {
            BSSimpleList_Clear_7f6b0(cur, nullptr, nullptr);
            operator_delete_sized(cur, 0x10);
        }
        head->next = next;
        n = next;
    }
    head->item = nullptr;
}
}
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, char* key);  // 1404d71a0
extern "C" char* Actor_GetLocationOnActor(char* self);  // 140672610
extern "C" TESPackage* Actor_GetPackageSetAsPcurrent(char* self);  // 14067f680
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* pos, float t);  // 1406a5bf0
extern "C" void Actor_BuildRequest_a6250(void* self, void* requestSlot, void* pathLocation, float maxSpeed, void* travelFunctor);  // 1406a6250
extern "C" unsigned char Actor_GetCurrentPathfindingGoal_a6ff0(void* self, void* out);  // 1406a6ff0
extern "C" void DialoguePackage_SetSceneGenerated(char* self, char flag);  // 1407b9340
extern "C" unsigned* DialoguePackage_GetActorStartedConversation(char* self, unsigned* out);  // 1407b9430
extern "C" unsigned* DialoguePackage_GetTargetOfConversation(char* self, unsigned* out);  // 1407b9450
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(BSPathingRequest* self, int v);  // 1411cbef0
extern "C" float DAT_1417f6ba8;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_1420a0358;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
namespace {

struct NiPoint3 {
    float x, y, z;
};

// NiPointer<TESObjectREFR> filled by a handle lookup: the BSHandleRefObject sits at +0x20 (count at +0x28).
struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        if (p) {
            char* rc = (char*)&((Struct_p_p_3*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

// NiPointer to a NiRefObject (count at +8, deleting dtor in slot 0).
struct NiPtr {
    char* p;
    __forceinline NiPtr(char* q) : p(q) {
        if (p)
            _InterlockedIncrement((volatile long*)&((Struct_p_p_3*)p)->unk08[0]);
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_p_p_3*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

// Same, but retail releases it without a null test (the object was already written through).
struct NiPtrNoNullRelease {
    char* p;
    __forceinline NiPtrNoNullRelease(char* q) : p(q) {
        if (p)
            _InterlockedIncrement((volatile long*)&((Struct_p_p_3*)p)->unk08[0]);
    }
    __forceinline ~NiPtrNoNullRelease() {
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_p_p_3*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

// By-value path location (0x28 bytes, NiPointer at +0x20) built by sub_1404d71a0, destroyed by sub_1411b6ab0.
// Retail reserves 0x30 bytes for it.
struct PathLocation {
    __declspec(align(8)) unsigned char raw[0x30];
    __forceinline PathLocation(void* mgr, char* ref) { Pathing_MakePathingLocation_d71a0(mgr, raw, ref); }
    __forceinline ~PathLocation() { BSPathingLocation_dtor_b6ab0(raw); }
};

}
extern "C" void Actor_ResetAIProcessFlags(char* actor);  // 140692580
extern "C" void AIProcess_ClearTarget(char* self);  // 1406e97b0
extern "C" char Actor_IsTargetable(char* actor);  // 1403ccaa0
extern "C" void AIProcess_ProcessBuyObject_High(AIProcess* self, char* actor);  // 140714090
namespace {
typedef void (*VoidFn)(char*);
typedef bool (*Check1d8Fn)(char*, char*, long long, float, bool);
typedef bool (*IsDeadFn)(char*, bool);
typedef void (*ReleaseFn)(char*);

inline void RefRelease_140717750(char* ref) {
    if (!ref) return;
    char* h = ref + 0x20;
    long old = _InterlockedExchangeAdd((volatile long*)(h + 8), -1);
    if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(const BSHandleRefObject_vtbl**)h)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
}

inline bool RefGone(char* ref) {  // flags +0x10 bit 5 (deleted) / bit 11 (disabled)
    unsigned f = *(unsigned*)(ref + 0x10);
    return ((f >> 5) & 1) || ((f >> 0xb) & 1);
}

// block the actor's movement while it waits for the move procedure (actor +0xcc bit 2, movement flag 0x200)
void WaitAndMove(char* self, char* actor) {
    *(unsigned*)(actor + 0xcc) |= 4;
    if (!Actor_IsTargetable(actor)) Actor_ResetAIProcessFlags(actor);
    ((void (*)(char* flags, int bits))ActorState_DoSetMoveMode)(actor + 0xc0, 0x200);
    if (((AIProcess*)self)->ProcessActivate_High((Actor*)actor, false)) {
        if (Actor_IsTargetable(actor)) Actor_ResetAIProcessFlags(actor);
        *(unsigned*)(actor + 0xcc) &= 0xfffffffbu;
        ((void (*)(char* flags, int bits))ActorState_DoClearMoveModeBits)(actor + 0xc0, 0x200);
    }
}
}
struct Tracker;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" Struct_140339670* ExtraDataList_GetPlayerCrimeList(void* self);  // 140164df0
extern "C" void* BSSimpleList_delete_7bfd0(char* self, unsigned flags);  // 14017bfd0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void InventoryChanges_RemoveStolenItems(long long* self, TESObjectREFR* p2, long long* p3, long long p4, char p5, char p6);  // 14023b240
extern "C" bool Actor_CalculateIsFacingActor(Actor* self, char* target);  // 140674dc0
extern "C" void AIProcess_ProcessTravel(AIProcess* self, Actor* actor, void* a3, void* a4, unsigned flags, char a6);  // 1406e9fd0
extern "C" void ProcessLists_RemoveCrime(long long self, long long crime);  // 1407822b0
extern "C" void Crime_dtor(Tracker* self);  // 1407b6e80
extern "C" float DAT_1420a0790;
namespace {

struct ListNode_1407182a0 {
    long long val;
    ListNode_1407182a0* next;
};

struct HandleGuard_1407182a0 {
    char* p;
    __forceinline HandleGuard_1407182a0() : p(nullptr) {}
    __forceinline ~HandleGuard_1407182a0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" void AIProcess_SetupNewPackage(AIProcess* self);  // 1406f3ef0

// sub_1406e9d90  name: AIProcess::ProcessGreet  // src: FO4_PDB (order: between 1406e9d20 and 1406ecc80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 729, here 565)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406e9d90 - begin a reference's AI/dialogue process. Under the TLS tag-scope
// (TLS+0x768:=0x75), resolves the current process-target handle, swaps in the
// player handle DAT_14219e55c, records processTarget at +0x128, spins up the process
// via sub_1403ef230, then either activates or hands off (activateNow selects). Falls
// back to sub_14070a780 when a process already exists.
long long AIProcess::ProcessGreet(Actor* actorRef /* src: GUESS (low) */, TESTopic* processTarget /* src: GUESS (low) */, TESTopicInfo* dialogueParam /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, char activateNow /* src: GUESS (medium) */) {
    SKD_FN(1406e9d90);
    s64 result = 1;  // src: GUESS (high) (returned on every path)
    if (this->high != nullptr)
        return AIProcess_ProcessGreet_High(this, (long long*)actorRef, processTarget, dialogueParam, flagA, flagB, flagC, activateNow);

    char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);
    unsigned* tlsTagSlot = (unsigned*)(tls + 0x768);
    TagScope_1406e9d90 ts(tlsTagSlot, 0x75);

    unsigned local_res8[2];
    long long playerRefAddr = 0, retainedRef = 0;
    local_res8[0] = *(long long*)&actorRef->dialogueItemTarget;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(local_res8, (char**)&playerRefAddr);
    Struct_1406e9d90_heldRef* acquiredRef = (Struct_1406e9d90_heldRef*)playerRefAddr;  // src: GUESS (medium) (copy of resolved handle target)
    if (playerRefAddr != 0) {
        long long p = 0;
        if (((Struct_1406e9d90_local_40*)playerRefAddr)->formType == '>')
            p = playerRefAddr;
        if (p != 0) {
            _InterlockedExchangeAdd((long*)&((Struct_1406e9d90_p*)p)->refCount[0], 1);
            retainedRef = p;
        }
    }
    Struct_1406e9d90_heldRef* heldRef = (Struct_1406e9d90_heldRef*)retainedRef;  // src: GUESS (medium) (refcounted reference held for the call)
    actorRef->dialogueItemTarget = BSUntypedPointerHandle_16_10_hNull;
    this->topicToSay = (long long)processTarget;
    DialogueItem* process = processTarget->CreateDialogueItem(actorRef, (Actor*)retainedRef, dialogueParam, 0, 0);  // src: GUESS (medium) (process object returned by sub_1403ef230)
    if (process == nullptr) {
        result = 0;
    } else {
        DialogueItem_FirstResponse(process);
        Struct_14068ddc0* processState = DialogueItem_GetCurrentResponse(process);  // src: GUESS (low) (status returned by sub_1405ec790)
        if (processState != 0) {
            DialogueItem_RunResult(process, 0, 0);
            if (activateNow == '\0') {
                DialogueItem_RunResult(process, 1, 0);
                DialogueItem_dtor(process);
                MemoryManager_FreeBlock_0ba70((long long)process, 0x48);
            } else {
                actorRef->SetSayToTopic(processTarget);
                actorRef->SetSayToTopicInfo(process);
                Actor_SayToCallBack(actorRef->formID, 1);
            }
        }
    }
    Actor_DialogueConversationCallBack(actorRef->formID, 1);
    ((VF)(*(const TESObjectREFR_vtbl**)((long long*)actorRef))->UpdateSoundCallBack)((long long*)actorRef);  // class: RECORDED (receiver seen in the original game)

    if (heldRef != 0) {
        int newRefCount = _InterlockedExchangeAdd((long*)&((Struct_1406e9d90_heldRef_b*)heldRef)->refCount[0], -1);
        acquiredRef = (Struct_1406e9d90_heldRef*)playerRefAddr;
        if (((unsigned)(newRefCount - 1) & 0x3ff) == 0) {
            ((VF)(*(const NiRefObject_vtbl**)((long long)&heldRef->handleRefObject))->DeleteThis)((long long)&heldRef->handleRefObject);  // this = refcount base (rcx)
            acquiredRef = (Struct_1406e9d90_heldRef*)playerRefAddr;
        }
    }
    if (acquiredRef != 0) {
        int newRefCount = _InterlockedExchangeAdd((long*)&((Struct_1406e9d90_acquiredRef*)acquiredRef)->refCount[0], -1);
        if (((unsigned)(newRefCount - 1) & 0x3ff) == 0)
            ((VF)(*(const NiRefObject_vtbl**)((long long)&acquiredRef->handleRefObject))->DeleteThis)((long long)&acquiredRef->handleRefObject);
    }
    return result;
}

// sub_1406eab20  name: AIProcess::SavePackageToExtraData  // src: FO4_PDB (order: between 1406e9d20 and 1406ecc80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 277, here 295)
// sub_1406eab20 -- apply this descriptor to `other`'s +0x70 container (when +0x20 target is valid), then swap in +0x28 child
void AIProcess::SavePackageToExtraData(Actor* other) {
    SKD_FN(1406eab20);
    if (this->currentPackage.package != nullptr) {
        if (TESPackage_GetIsCreated(this->currentPackage.package) == 0) {
            RefGuard guard((void*)&this->target);  // guards the target handle
            unsigned char flagBits = this->lowProcessFlags;  // src: GUESS (medium) flag byte from +0x136
            unsigned targetId = this->target;  // src: GUESS (medium) copy of target handle at +0x114
            ExtraDataList_SetPackageExtra(&other->extraList, (long long)this->currentPackage.package, this->currentPackage.currentProcedureIndex, &targetId,
                                          (flagBits >> 1) & 1, flagBits & 1, (flagBits >> 5) & 1);
            other->AddChange(0x80000000u);  // src: GUESS (confidence: medium) (read off the code: vcall Actor)
            CustomActorPackageData* pkgData = (CustomActorPackageData*)(*(long long*)&this->currentPackage.data);  // src: GUESS (low) package data word
            if (pkgData != nullptr) {
                ActorPackage_StealInstanceData(&this->currentPackage);
                void** handle = (void**)ExtraDataList_GetActorPackageData((Actor*)&other->extraList);  // src: GUESS (low) handle returned by container lookup
                if (handle != 0) ((PolymorphicObject*)handle)->DeletingDtor(1);
                ExtraDataList_SetActorPackageData((BaseExtraList*)&other->extraList, pkgData);
            }
        }
    }
}

// sub_1406eac50  name: AIProcess::LoadPackageFromExtraData  // src: FO4_PDB (order: between 1406e9d20 and 1406ecc80; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 612, here 674)
// sub_1406eac50 -- resync a high-level process (self) with the actor's saved middle-process data (actor+0x70):
// with an active instance, switch the controller at self+0x18 to it (owner ref resolved from its handle),
// refresh the package, the clamped stage index (+0x34), the target handle (+0x114 / sub_140720440), the
// +0x136 flag bits and any pending data block; without one, reset the controller / flags and restart the
// appropriate process level (tail-calls sub_14070d050 / sub_14072ef10 / sub_1406ece20).
// EH unwind map: smart-pointer dtors sub_14017bca0 / sub_14017b620.
void AIProcess::LoadPackageFromExtraData(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1406eac50);
    ExtraDataList* mid = (ExtraDataList*)&actor->extraList;  // src: COMMONLIB (TESObjectREFR::extraList; the saved middle-process data lives in its extras)
    if (ExtraDataList_GetPackageExtra(mid)) {
        if ((actor->formType == FormType::kActorCharacter ? ((char*)actor) : 0) != 0) AIProcess_ClearCurrentDataforProcess(this, actor);
        {
            char tmp[8];  // src: GUESS (low) (out buffer for handle lookup)
            RefPtr ref;  // src: GUESS (medium) (owner ref resolved from handle)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)ExtraDataList_GetPackageExtraTarget(mid, tmp), &ref.p);
            ActorPackage_InitFromPackage(&this->currentPackage, ExtraDataList_GetPackageExtra(mid), ref.p, actor);
        }
        Actor_AddChangeFlagsForPackage(actor, this->currentPackage.package);
        int stage = ExtraDataList_GetPackageExtraIndex(mid);  // src: GUESS (medium) (procedure stage index)
        int lim = this->currentPackage.package->procedureType;  // src: GUESS (medium) (package stage count)
        if (lim != -1 && stage >= TESPackage_GetProcedureCountForType(lim)) stage = 0;
        this->currentPackage.currentProcedureIndex = stage;
        char tmp2[8];  // src: GUESS (low) (out buffer for handle lookup)
        unsigned h = *(unsigned*)ExtraDataList_GetPackageExtraTarget(mid, tmp2);  // src: GUESS (medium) (target handle)
        if (this->middleHigh) {
            unsigned hh = h;  // src: GUESS (low) (copy of target handle passed by address)
            AIProcess_SetTarget_MiddleHigh(this, actor, &hh);
        } else {
            this->target = h;
        }
        if (ExtraDataList_GetPackageExtraComplete(mid))
            this->lowProcessFlags |= 2;
        else
            this->lowProcessFlags &= 0xfd;
        if (ExtraDataList_GetPackageExtraDoneOnce(mid))
            this->lowProcessFlags |= 0x20;
        else
            this->lowProcessFlags &= 0xdf;
        if (sub_140164d20(mid))
            this->lowProcessFlags |= 1;
        else
            this->lowProcessFlags &= 0xfe;
        sub_14016e9f0(mid);
        CustomActorPackageData* blk = ExtraDataList_GetActorPackageData((Actor*)mid);  // src: GUESS (medium) (pending data block)
        if (blk) {
            ExtraDataList_SetActorPackageData((BaseExtraList*)mid, 0);
            ActorPackage_SetPackageData_Thunk(&this->currentPackage, blk);
            sub_14016db40(mid);
        }
        return;
    }
    AIProcess_ClearCurrentDataforProcess(this, actor);
    ActorPackage_Clear(&this->currentPackage, actor);
    if (this->middleHigh)
        AIProcess_ClearTarget_MiddleHigh(this);
    else
        this->target = BSUntypedPointerHandle_16_10_hNull;
    this->lowProcessFlags &= 0x9c;
    ActorPackage_InitFromPackage(&this->currentPackage, 0, 0, actor);
    ExtraDataList_RemovePackageStartLocation(mid);
    AIProcess_SetSandboxLocation((char*)this, 0);
    AIProcess* pr = actor->currentProcess;  // src: GUESS (medium) (process level table at actor+0xF8)
    if (pr->high) {
        AIProcess_CheckforNewPackage_High(pr, actor, true);
        return;
    }
    if (pr->middleHigh) {
        AIProcess_CheckforNewPackage_MiddleHigh(pr, actor, true);
        return;
    }
    if (pr->middleLow) Calendar_GetHour(Calendar_pInstance);
    AIProcess_CheckforNewPackage_Priv(pr, actor, true);
}

// sub_1406ecc80  name: AIProcess::ProcessPursue_Low  // src: FO4_PDB (AIProcess::ProcessPursue_Low, callerprop (fixpoint) sim 0.82)
// sub_1406ecc80 -- resolve the current target handle (+0x114) for an actor; if it is far
// (> 200 units squared 40000) dispatch to one of three update paths, else mark state 1.
// sub_1406e9b70 = AIProcess::AddToProcedureIndexRunning
void AIProcess::ProcessPursue_Low(Actor* ctx /* src: GUESS (low) */, unsigned updateMode /* src: GUESS (low) */) {
    SKD_FN(1406ecc80);
    Actor* actor = 0;  // src: GUESS (medium) (target actor, set only when formType is 0x3e)
    Ref tgt;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&tgt.p);
    if (!tgt.p) {
        this->SetTargetForPackage(ctx);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&tgt.p);
    }
    if (!tgt.p) {
        this->AddToProcedureIndexRunning(ctx, 1);
        return;
    }
    if (tgt.p[0x1a] == 0x3e) actor = (Actor*)tgt.p;
    AIProcess* targetProcess = actor->currentProcess;  // src: GUESS (medium) (actor's AI process pointer)
    if (targetProcess && targetProcess->endAlarmOnActor) {
        ctx->StopAlarmOnActor();
        return;
    }
    if (Actor_GetCurrentProcessType(actor) < 1 && !Actor_IsAlarmed(ctx)) {
        this->AddToProcedureIndexRunning(ctx, 2);
        actor->RemoveFleeTarget(ctx);
    }
    if (ctx->GetDistanceSqFromReference((TESObjectREFR*)tgt.p, 0, 0) > 40000.0f) {
        if (this->high)
            AIProcess_ProcessFollow_High(this, ctx, 0, updateMode, true);
        else if (this->middleHigh)
            AIProcess_ProcessFollow_MiddleHigh(this, ctx, 0, updateMode);
        else
            this->ProcessFollow_Low(ctx);
    } else {
        this->AddToProcedureIndexRunning(ctx, 1);
    }
}

// sub_1406ed520  name: AIProcess::ProcessFleeNonCombat_Low  // src: FO4_PDB (order: between 1406ecc80 and 1406edb00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 247, here 258)
// sub_1406ed520 -- refresh a cached ref at this+0x114: fetch it (sub_14017ebe0), if empty rebuild via
// sub_1407200b0 and refetch; when this+0x20 is set resolve a handle with sub_1406eb560 and store its
// value (or the default DAT_14219e55c for a zero-counted handle) at this+0x118; poke the active-player
// object's +0x40 child via sub_1404a5ba0; finally drop the fetched ref.
void AIProcess::ProcessFleeNonCombat_Low(Actor* arg /* src: GUESS (low) */) {
    SKD_FN(1406ed520);
    TESPackage* activePlayer = AIProcess_GetRunOncePackage((Struct_1406e8240*)this);  // src: GUESS (medium)
    if (activePlayer == 0) activePlayer = this->currentPackage.package;
    RefG20 cachedRef;  // src: GUESS (medium)
    cachedRef.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&cachedRef.p);
    if (cachedRef.p == 0) {
        this->SetTargetForPackage(arg);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&cachedRef.p);
    }
    if (this->currentPackage.package != nullptr) {
        TESObjectREFR* targetRef = this->GetLocationForPackage(arg, this->currentPackage.package, 0);  // src: GUESS (medium)
        unsigned arrestHandle;  // src: GUESS (medium)
        if (targetRef != 0 && (targetRef->_refCount & 0x3ff) == 0) {
            arrestHandle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            unsigned handleValue;  // src: GUESS (low)
            CreateRefHandle(&handleValue, targetRef);
            arrestHandle = handleValue;
        }
        this->arrestTarget = arrestHandle;
    }
    if (activePlayer->packTarg != nullptr)
        PackageTarget_GetTargValue(activePlayer->packTarg);
}

// sub_1406edb80  name: AIProcess::ProcessAcquire_Low  // src: FO4_PDB (order: between 1406edb00 and 1406efc10; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 591, here 611)
// sub_1406edb80 - choose and dispatch an interaction response for the current target reference
void AIProcess::ProcessAcquire_Low(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1406edb80);
    char* targetSlot = 0;  // out-slot filled by sub_14017ebe0 with the target ref (src: GUESS (low))
    Ref28 r;
    r.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&targetSlot);  // src: GUESS (low)
    char* targetRef = targetSlot;  // src: GUESS (medium)
    r.p = targetRef;
    s64 dispatchMode;  // src: GUESS (low)
    if (targetRef || (this->SetTargetForPackage(actor), BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&targetSlot /* src: GUESS (low) */), (r.p = targetRef = targetSlot) != 0)) {
        TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium)
        PackageTarget* packTarg = pkg->packTarg;  // src: GUESS (medium)
        if (targetRef && (((unsigned char)(((char*)pkg)[0x24] - 8)) & 0xF7) == 0) {
            char* baseForm = ((Struct_1406edb80_targetRef*)targetRef)->baseObject;  // src: GUESS (medium)
            switch ((unsigned char)baseForm[0x1a]) {
            case 0x18:
            case 0x1c:
            case 0x1d:
            case 0x22:
            case 0x23:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x2b:
            case 0x2c:
            case 0x3e:
                goto L27;
            case 0x1f: {
                TESObjectLIGH* rtti = (TESObjectLIGH*)RTDynamicCast_a97da(baseForm, 0, TESBoundObject_TypeDescriptor, TESObjectLIGH_TypeDescriptor, 0);  // src: GUESS (low)
                if (rtti && (rtti->data_E0.flags & 2) == 0) goto L27;
                break;
            }
            default:
                goto L9;
            }
            goto L29;
        }
    L9:
        if (packTarg && (*PackageTarget_GetTargReference((PackageTargetCriteria*)packTarg, (unsigned*)&targetSlot /* src: GUESS (low) */) || (this->currentPackage.package->packData.packFlags & 4) != 0)) {
            unsigned flags = 1;  // src: GUESS (low)
            TESPackage* pkgFlags = this->currentPackage.package;  // src: GUESS (medium)
            if (pkgFlags->packTarg) flags = pkgFlags->GetInitialTargetCount();
            if (AIProcess_CheckIfHasObject_LowOrMiddleHigh(this, actor, flags)) {
                TESPackage* pkgLoc = this->currentPackage.package;  // src: GUESS (medium)
                if (((bool (*)(void*, void*, int, float, bool))(*(const TESPackage_vtbl**)(pkgLoc))->IsActorAtLocation)(pkgLoc, actor, 0, kFloat_Neg1, false) ||  // class: GUESS (confidence: medium) (read, not recorded)
                    (char)this->currentPackage.package->packData.packType != 3) {
                    TESPackage* pkgProc = this->currentPackage.package;  // src: GUESS (medium)
                    long long procOverride;  // src: GUESS (low)
                    if (pkgProc->procedureType != 0x18 || (procOverride = 2, pkgProc->packSched.psData.duration)) procOverride = 1;
                    AIProcess_AddToProcedureIndexRunning(this, actor, procOverride);
                } else {
                    this->SetProcedureIndexRunning(0);
                }
                if ((char)this->currentPackage.package->packData.packType == 2) this->ProcessEscort_Low(actor);
            } else {
                if (Actor_GetCurrentProcessType(actor) >= 2) AIProcess_ProcessActivate_Low(this, actor, true);
            }
            goto L29;
        }
    }
    dispatchMode = 2;
    if ((int)this->currentPackage.package->procedureType != 0x18) {
    L27:
        dispatchMode = 1;
    }
    AIProcess_AddToProcedureIndexRunning(this, actor, dispatchMode);
L29:;
}

// sub_1406eddf0  name: AIProcess::ProcessAlarm_Low  // src: FO4_PDB (order: between 1406edb80 and 1406ee410; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 865, here 843)
// locals: src: GUESS (confidence: medium) (named from their use)
// When the process target (+0x114) is a character whose process flag +0x13a is set, only sub_140675680(actor)
// runs. Otherwise, unless bit 30 of actor+0xe8 is set, the package's list is walked until an entry's second
// handle resolves to a ref for which sub_14068c110(actor, ref, 0xff) holds; on a hit the procedure continues with
// sub_1406eca70 / sub_1406f5520(self, actor, lastRef, 0), on a miss it ends with sub_1406e9b70(self, actor, 3).
// With bit 30 set: sub_1406e9b70(self, actor, 1), sub_1406ecc80(self, actor, 0) and, when the actor is more than
// 3500 units (squared 12250000) from the player but in the same worldspace, sub_140687080(actor, 0).
void AIProcess::ProcessAlarm_Low(Actor* actorArg /* src: GUESS (medium) */) {
    SKD_FN(1406eddf0);
    Actor* actor = actorArg;  // src: GUESS (medium)
    AlarmPackage* package = (AlarmPackage*)RTDynamicCast_a97da(this->currentPackage.package, 0, TESPackage_TypeDescriptor, AlarmPackage_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!package)
        return;
    RefPtr_1406eddf0 target;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target.p);
    if (target.p) {
        Struct_1406eddf0_chr* chr = (Struct_1406eddf0_chr*)(((TESObjectREFR*)target.p)->formType == 0x3e ? target.p : 0);  // src: GUESS (medium)
        if (chr && chr->currentProcess->unk13A != 0) {
            actor->StopAlarmOnActor();
            return;
        }
    }
    RefPtr_1406eddf0 last;  // src: GUESS (medium)
    if (!((actor->boolBits >> 0x1e) & 1)) {
        bool found = false;  // src: GUESS (high)
        Node* node = (Node*)&package->crimes;  // src: GUESS (high)
        do {
            Struct_1406eddf0_item* item = node->item;  // src: GUESS (high)
            if (!item)
                break;
            if (found)
                break;
            unsigned crimeHandle = item->crimeHandle;  // src: GUESS (medium)
            RefPtr_1406eddf0 refA;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&crimeHandle, &refA.p);
            unsigned crimeOwnerHandle = item->crimeOwnerHandle;  // src: GUESS (medium)
            RefPtr_1406eddf0 refB;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&crimeOwnerHandle, &refB.p);
            if (item->crimeType > 2) {
                if (refB.p && actor->IsHostileToActorWithThreshold((Actor*)refB.p, 0xff))
                    found = true;
            } else {
                if (refB.p && actor->IsHostileToActorWithThreshold((Actor*)refB.p, 0xff))
                    found = true;
            }
            Struct_1406eddf0_old* old = (Struct_1406eddf0_old*)last.p;  // src: GUESS (medium)
            if ((char*)old != refB.p) {
                if (refB.p)
                    _InterlockedIncrement((volatile long*)(refB.p + 0x28));
                last.p = refB.p;
                if (old) {
                    Struct_1406eddf0_rc* rc = (Struct_1406eddf0_rc*)&old->handleRefObject;  // src: GUESS (medium)
                    if (((_InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) - 1) & 0x3ff) == 0)
                        ((NiRefObject*)rc)->DeleteThis();
                }
            }
            node = node->next;
        } while (node);
        if (found) {
            this->ProcessFollow_Low(actor);
            AIProcess_EnterCombat(this, actor, (Actor*)last.p, 0);
            return;
        }
        this->AddToProcedureIndexRunning(actor, 3);
    } else {
        this->AddToProcedureIndexRunning(actor, 1);
        this->ProcessPursue_Low(actor, 0);
        if (actor->GetDistanceSqFromReference((TESObjectREFR*)g_pPlayer, 0, 0) > 12250000.0f) {
            if (((TESObjectREFR*)g_pPlayer)->GetWorldSpace()) {
                TESWorldSpace* playerWorld = ((TESObjectREFR*)g_pPlayer)->GetWorldSpace();  // src: GUESS (medium)
                if (((void*)playerWorld) == actor->GetWorldSpace())
                    actor->EndInterruptPackage(0);
            }
        }
    }
}

// sub_1406f3840  name: AIProcess::RemoveSpokenToActor  // src: LE_MAP (?RemoveSpokenToActor@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::RemoveSpokenToActor(Actor* key /* src: GUESS (medium) */) {
    SKD_FN(1406f3840);
    if (this->high != 0 && key != 0) {
        SpinG g((char*)&this->high->lastSpokenToLock);  // src: GUESS (medium) lock guarding high-process list
        char buf[8];  // src: GUESS (low) scratch for key conversion
        unsigned* keyPtr = key->GetHandle((unsigned*)buf);  // src: GUESS (medium) key handle via TESObjectREFR::GetHandle
        HighProcessData* highList = this->high;  // src: GUESS (medium)
        unsigned count = highList->lastSpokenToArray.size;  // src: GUESS (medium)
        int foundIndex = -1;  // src: GUESS (medium)
        u64 index = 0;  // src: GUESS (medium)
        if (count != 0) {
            do {
                if (foundIndex != -1) goto L;
                {
                    unsigned nextIndex = (unsigned)index + 1;  // src: GUESS (medium)
                    foundIndex = index;
                    if (((unsigned int*)highList->lastSpokenToArray.data)[index] != *keyPtr) foundIndex = -1;
                    index = nextIndex;
                }
            } while ((unsigned)index < count);
            if (foundIndex != -1) {
            L:
                if (count == 1) {
                    if (highList->lastSpokenToArray.data != 0) highList->lastSpokenToArray.size = 0;
                } else {
                    int* countPtr = (int*)&highList->lastSpokenToArray.size;  // src: GUESS (medium)
                    BSTArrayBase_MoveItems(countPtr, highList->lastSpokenToArray.data, foundIndex, foundIndex + 1, (int)(count - foundIndex) - 1, 4);
                    *countPtr += -1;
                }
            }
        }
    }
}

// sub_1406f4820  name: AIProcess::QueueDialogueToSay  // src: LE_MAP (?QueueDialogueToSay@AIProcess@@QAEXPAVActor@@W4DIALOGUE_TYPE@@W4DIALOGUE_SUBTYPE@@PAVTESTopic@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406f4820 -- queue or run a (type, subtype, target) request on a process (alloc tag 0x75):
//   for a valid, non-deferred actor (sub_1406754b0 false) run it immediately (with a target:
//   sub_1406e9d90; otherwise sub_1406f45c0 against the player); else allocate a 0x18-byte request
//   record from the MemoryManager, fill it (target resolved through sub_1403ef390 when present)
//   and append it to the pending list at process+0x10 -> +0x240.
void AIProcess::QueueDialogueToSay(Actor* actor /* src: GUESS (medium) */, int requestType /* src: GUESS (medium) */, int subType /* src: GUESS (medium) */, TESTopic* target /* src: GUESS (medium) */) {
    SKD_FN(1406f4820);
    if (!this->high) return;
    TagScope_1406f4820 tag(0x75);  // src: GUESS (medium) (scoped alloc tag for the request)
    bool deferred;  // src: GUESS (medium)
    if (actor && !(deferred = Actor_IsTalking(actor))) {
        if (target)
            this->ProcessGreet(actor, target, 0, deferred, deferred, deferred, deferred);  // AIProcess::ProcessGreet
        else
            AIProcess_ProcessGreet_f45c0(this, actor, requestType, subType, (long long)g_pPlayer, 0, false, false, false, false);
        return;
    }
    Request* request = new Request();  // src: GUESS (medium)
    request->type = requestType;
    request->sub = subType;
    request->target = target;
    if (target) {
        bool resolveFlag = false;  // src: GUESS (low)
        request->resolved = target->GetMatchingInfo((uint8_t*)&resolveFlag, actor, (Actor*)g_pPlayer);
    }
    Struct_1406f4820_pendingList* pendingList = (Struct_1406f4820_pendingList*)&this->high->queueofGreetings;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    {
        Functor allocFunctor;  // src: GUESS (low)
        allocFunctor.vtbl = vtbl_1417e16e8;
        allocFunctor.arr = pendingList;
        slot = BSTArrayBase_AddUninitialized(&pendingList->count, &allocFunctor, pendingList->capacity, 8);
    }
    if (slot != 0xffffffff) ((Request**)pendingList->entries)[slot] = request;
}

// sub_1406f4b40  name: AIProcess::ClearQueueofGreetings  // src: GUESS (confidence: medium) (frees each queued entry of high->queueofGreetings, then releases the array and zeroes its size)
// sub_1406f4b40: release each of the first count entries of an array at +0x240 (size 0x18 each), then reset the array.
void AIProcess::ClearQueueofGreetings() {
    SKD_FN(1406f4b40);
    HighProcessData* high = this->high;
    if (high) {
        unsigned int count = high->queueofGreetings.size;  // src: GUESS (medium)
        if (count) {
            QueuedDialogueType** entries = (QueuedDialogueType**)high->queueofGreetings.data;  // src: COMMONLIB (BSTArray<QueuedDialogueType*>)
            for (QueuedDialogueType** entriesEnd = entries + count; entries != entriesEnd; ++entries) {  // src: GUESS (medium)
                operator_delete_sized(*entries, 0x18);
            }
        }
        if (high->queueofGreetings.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&high->queueofGreetings);  // array lives at +0x240
            high->queueofGreetings.size = 0;
        }
    }
}

// sub_1406f5820  name: AIProcess::CallforHelp  // src: LE_MAP (?CallforHelp@AIProcess@@QAEXPAVActor@@PAVCrime@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 11.9)
// sub_1406f5820 -- gather and dispatch a spatial query for an effect/event record `ev`.
void AIProcess::CallforHelp(TESObjectREFR* actor /* src: GUESS (medium) */, Struct_14068fb70* ev /* src: GUESS (medium) */) {
    SKD_FN(1406f5820);
    if (!this->high || !ev) return;
    unsigned h = ev->crimetargetHandle;  // src: GUESS (medium) -- subject handle from the event record
    Ref1 subj(&h);  // src: GUESS (medium) -- RAII holder for the subject ref
    ScrapArray_1406f5820 arr;  // src: GUESS (medium) -- result buffer for the query
    if (actor->GetInterior())
        TESObjectCELL_EnumReferencesCloseToPointFromInterior((QNode*)actor->parentCell, &actor->data.location, (float)iCrimeAlarmRecDistance, &actor->data.location, (float)iCrimeAlarmRecDistance, (void*)sub_14071a570, &arr);
    else
        sub_140296e70(pLoadedReferenceCollection, &actor->data.location, (float)iCrimeAlarmRecDistance, &actor->data.location, (float)iCrimeAlarmRecDistance, (void*)sub_14071a570, &arr);
    Msg_1406f5820 m((char*)ev, &arr);  // src: GUESS (medium) -- message wrapping event and results
    Actor_ProcessNearbyCombatants(ProcessLists_pInstance, &m);
}

// sub_1406f5b00  name: AIProcess::SetActorsAnimation  // src: FO4_PDB (order: between 1406f4d10 and 1406f5e80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 769, here 787)
// sub_1406f5b00 - set the movement parameters for a reference's current path
// follower. Snapshots the path (sub_1406d3890), applies the speed/flags word
// (default 0x40 or param_3), then installs a MovementParameters object (reusing
// the existing one at follower+0xf8 when its type matches, else allocating a new
// 0x28-byte one via sub_14010b9f0) filled from the path's speed getters.
void AIProcess::SetActorsAnimation(Actor* pathHandle /* src: GUESS (medium) */, int speedParam /* src: GUESS (medium) */, char applyFlagBits /* src: GUESS (low) */) {
    SKD_FN(1406f5b00);
    if (this->high == nullptr)
        return;
    if (this->high->unequippedArmorToSwim != '\0')
        return;

    PackageProcedureNodeState* followState = AIProcess_GetActorPackage(this);  // src: GUESS (low)
    Ref28_1406f5b00 _rs;
    _rs.p = 0;
    long long& path = _rs.p;  // src: GUESS (medium)
    pathHandle->GetControllingActor((Actor**)&path);

    int speedFlags = 0x40;  // src: GUESS (medium)
    if (speedParam != -1)
        speedFlags = speedParam;
    unsigned short speedWord = speedFlags;  // src: GUESS (medium)
    if (applyFlagBits != '\0' && followState != 0 && (followState->stateId >> 0xd & 1) != 0)
        speedWord = ActorState_GetMoveModeForMaxSpeed(path + 0xc0, followState->stateFlags);
    unsigned short curWord = ActorState_DoGetMoveMode(path + 0xc0);  // src: GUESS (low)
    ActorState_DoSetMoveMode(path + 0xc0, (curWord & 0xe00) | speedWord);

    Struct_1406f5b00_follower* follower = 0;  // src: GUESS (medium)
    Actor_GetCurrentPathingRequest(path, (long long**)&follower);
    if (follower != 0) {
        Struct_1406f5b00_existingParams* existingParams = (Struct_1406f5b00_existingParams*)follower->existingParams;  // src: GUESS (medium)
        bool allocNew = (existingParams == 0);  // src: GUESS (medium)
        if (!allocNew) {
            addref8((Struct_140528cd0*)existingParams);
            int typeId = ((VF)(*(const IMovementParameters_vtbl**)((long long*)existingParams))->GetType)((long long*)existingParams);  // src: GUESS (low)
            if (typeId != MovementParameters::GetClassType())
                allocNew = true;
        }
        if (allocNew) {
            float speedA = Actor_GetNormalizedSpeedFromMoveMode(path, 0, 0);  // src: GUESS (low)
            Struct_140528cd0* newParams = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (medium)
            long long pathCopy = path;  // src: GUESS (low)
            if (newParams != 0) {
                float speedE = Actor_GetNormalizedAngleAcceleration(path);  // src: GUESS (low)
                float speedC = Actor_GetNormalizedDeceleration(pathCopy);  // src: GUESS (low)
                float speedB = Actor_GetNormalizedAcceleration(pathCopy);  // src: GUESS (low)
                Struct_1406f5b00_params* params = (Struct_1406f5b00_params*)newParams;  // src: GUESS (medium)
                params->refCount = 0;
                *(void**)params = vtbl_1418cc528;
                params->walkSpeed = speedA;
                params->speedB = speedB;
                params->speedC = speedC;
                params->runSpeed = speedA;
                params->speedE = speedE;
            }
            if (newParams != 0) {
                addref8(newParams);
                addref8(newParams);
            }
            void* oldParams = (void*)follower->existingParams;  // src: GUESS (medium)
            if (newParams != oldParams) {
                if (newParams != 0)
                    addref8(newParams);
                follower->existingParams = (long long)newParams;
                if (oldParams != 0)
                    rel8((Struct_140528cd0*)oldParams);
            }
            if (newParams != 0) {
                rel8(newParams);
                rel8(newParams);
            }
        } else {
            float speedA = Actor_GetNormalizedSpeedFromMoveMode(path, 0, 0);  // src: GUESS (low)
            long long pathCopy = path;  // src: GUESS (low)
            float speedE = Actor_GetNormalizedAngleAcceleration(path);  // src: GUESS (low)
            float speedC = Actor_GetNormalizedDeceleration(pathCopy);  // src: GUESS (low)
            float speedB = Actor_GetNormalizedAcceleration(pathCopy);  // src: GUESS (low)
            Struct_1406f5b00_params* params = (Struct_1406f5b00_params*)existingParams;  // src: GUESS (medium)
            params->walkSpeed = speedA;
            params->speedB = speedB;
            params->speedC = speedC;
            params->runSpeed = speedA;
            params->speedE = speedE;
        }
        if (existingParams != 0) {
            long long prevCount = _InterlockedExchangeAdd((long*)&existingParams->refCount, -1);  // src: GUESS (low)
            if ((int)prevCount == 1)
                ((PolymorphicObject*)existingParams)->DeletingDtor(1);
        }
    }

    if (follower != 0)
        rel8((Struct_140528cd0*)follower);
}

// sub_1406fc0d0  name: AIProcess::InitLoadGame  // src: LE_MAP (?InitLoadGame@AIProcess@@QAEXPAVBGSLoadFormBuffer@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406fc0d0: loads and updates actor magic/equipped item state from save buffer
void AIProcess::InitLoadGame(BGSLoadGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(1406fc0d0);
    AIProcess* const self_ = this;
    char mode;  // src: GUESS (medium)
    if (self_->middleHigh) {
        mode = (self_->high == nullptr);
    } else {
        mode = (this->middleLow == nullptr) + 2;
    }
    this->processLevel = mode;

    ActorPackage_InitLoadGame((char*)&this->currentPackage, saveBuf);
    if (self_->middleHigh) {
        TagScope_1406fc0d0 tag(0x71);
        Actor* target = BGSLoadFormData_GetActor((char*)&static_cast<BGSLoadFormBuffer*>(saveBuf)->formID);  // src: GUESS (medium)
        ActorPackage_InitLoadGame((char*)&self_->middleHigh->runOncePackage, saveBuf);

        HandleRef ref1((unsigned*)&this->target);
        HandleRef ref2((unsigned*)&self_->middleHigh->occupiedFurniture);

        TESObjectREFR* refTarget = (TESObjectREFR*)(ref2.p);  // src: GUESS (medium)
        if (refTarget) {
            TESBoundObject* inner = refTarget->data.objectReference;  // src: GUESS (low)
            if (inner->formType == 0x28 &&
                (!target ||
                 (!((bool (*)(void*, void*))(*(const Actor_vtbl**)(target))->IsDead)(target, nullptr) &&
                  (target->IsSameBaseObject((long long*)refTarget, 1) || TESObjectREFR_IsFurniture_ffa60((char*)refTarget))))) {
                unsigned slotId = self_->middleHigh->currentFurnitureMarkerID;  // src: GUESS (low)
                if (slotId != 0xFFFFFFFF) {
                    if ((target->actorState1.lifeState & 0x3C000) != 0) {
                        TESObjectREFR_SetMarkerUsed(refTarget, slotId, (void**)target, 1, 1);
                    } else {
                        TESObjectREFR_SetMarkerReserved(refTarget, slotId, target, 1, 0);
                    }
                }
            } else {
                self_->ClearFurniture(target);
            }
        } else if (Actor_IsInSittingSleepingState(target, 0)) {
            ActorState* subObj = &static_cast<ActorState&>(*target);  // src: GUESS (low)
            (*(void (**)(void*, void*))(*(char**)subObj + 0xA0))(subObj, nullptr);
            if (((char*)target) == (char*)(*(PlayerCharacter**)&g_pPlayer)) {
                *(int*)&((PlayerCharacter*)g_pPlayer)->sitHeadingDelta = 0;
            }
        }

        int slotIdx = self_->middleHigh->reservationSlot;  // src: GUESS (low)
        TESForm* ref1Ptr = (TESForm*)ref1.p;  // src: GUESS (medium)
        if (slotIdx >= 0 && ref1Ptr) {
            TESObjectREFR_SetMarkerReserved((TESObjectREFR*)ref1Ptr, slotIdx, target, 1, 0);
        }

        if (target) {
            AIProcess_SetAnimActionSuccess((char*)this);
            AIProcess_UpdateArmorWorn(this, target);
            AIProcess_CheckCachedValueFlags(this, target);
            if (((target->boolFlags >> 14) & 1) != 0) {
                sub_1407286d0(this);
            }
        }

        MiddleHighUtil_InitLoadGame_QueuedItems((char**)&self_->middleHigh->itemstoEquipUnequip, saveBuf);
    }
}

// sub_1406fe000  name: AIProcess::GetFadeState  // src: FO4_PDB (AIProcess::GetFadeState, confidence: high; stands at the same place in 3 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1406fe000 -- return u32 at (this->+0x10)+0x130, or 0.
unsigned AIProcess::GetFadeState() {
    SKD_FN(1406fe000);
    HighProcessData* high = this->high;
    return high ? high->fadeState : 0;
}

// sub_1406fe5d0  name: AIProcess::GetFadeAlpha  // src: GUESS (confidence: medium) (reads self->high, returns its fadeAlpha or a default float; caller is UpdateAlpha)
// sub_1406fe5d0 -- return float at (this->+0x10)+0x134, or 1.0.
float AIProcess::GetFadeAlpha() {
    SKD_FN(1406fe5d0);
    HighProcessData* high = this->high;
    return high ? high->fadeAlpha : *(float*)kFloat_1_copy10;
}

// sub_1406fe850  name: AIProcess::ClearDialogHeadTrackTarget  // src: LE_MAP (?ClearDialogHeadTrackTarget@AIProcess@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fe850: if self->[+0x10] non-null, call sub_14071dcf0((HighProcessData*)obj, 4, flag); if flag, store const float at obj->[+0x160].
void AIProcess::ClearDialogHeadTrackTarget(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406fe850);
    HighProcessData* high = this->high;
    if (high) {
        high->ClearHeadtrackTarget(4, flag);
        if (flag) {
            // reload after the call: the callee may have replaced this->high
            HighProcessData* highAfterCall /* src: GUESS (medium) */ = this->high;
            if (highAfterCall)
                highAfterCall->headTrackTargetTimer = fAIHoldDefaultHeadTrackTimer;
        }
    }
}

// sub_1406ff550  name: AIProcess::CreateActorKnowledge  // src: LE_MAP (?CreateActorKnowledge@AIProcess@@QAEPAVActorKnowledge@@PAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ff550 -- cache-insert: under a scope-lock + TLS alloc-tag(0x70), build an entry
//   from (param_2,knownRef), binary-search the sorted key array for key=*(knownRef+0x14),
//   insert at the found slot, store the addref'd object, release temp refs, restore tag.
long long* AIProcess::CreateActorKnowledge(Actor* refAddr /* src: GUESS (medium) */, TESObjectREFR* knownRef /* src: GUESS (medium) */) {
    SKD_FN(1406ff550);
    HighProcessData* highData = (HighProcessData*)(*(long long*)&this->high);  // src: GUESS (medium)
    if (highData == nullptr) return 0;
    if (((long long)refAddr) == (long long)knownRef) return 0;
    int countBefore = highData->knowledgeArray.size;  // src: GUESS (medium)
    Struct_1406ff550_entry* entry = (Struct_1406ff550_entry*)GetActorKnowledge_Util(highData, knownRef);  // src: GUESS (medium)
    if (entry != 0) return (long long*)entry;

    long long highLock = (unsigned long long)&this->high->knowledgeLock._writerThread;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite((void*)highLock);
    if (this->high->knowledgeArray.size != countBefore &&
        (entry = (Struct_1406ff550_entry*)GetActorKnowledge_Util((HighProcessData*)(*(long long*)&this->high), knownRef)) != 0)  // src: GUESS (low)
        goto done;

    {
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
        unsigned savedAllocTag = tlsBlock->memContext;  // src: GUESS (medium)
        tlsBlock->memContext = 0x70;

        ActorKnowledge* block = (ActorKnowledge*)MemoryManager_Allocate_0b9f0(0x48);  // src: GUESS (low)
        entry = 0;
        if (block != nullptr) entry = (Struct_1406ff550_entry*)block->Construct_1407c3b20(refAddr, knownRef);  // src: GUESS (low)
        if (entry != 0) _InterlockedExchangeAdd((long*)&entry->_refCount, 1);
        unsigned refFormID = knownRef->formID;  // src: GUESS (high)
        if (entry != 0) _InterlockedExchangeAdd((long*)&entry->_refCount, 1);

        HighProcessData* highObj = this->high;  // src: GUESS (medium)
        long long* entryArray = (long long*)&highObj->knowledgeArray;  // src: GUESS (medium)
        unsigned insertIdx = 0xffffffff;  // src: GUESS (medium)

        if ((int)highObj->knowledgeArray.size == 0) {
            insertIdx = 0;
        } else {
            int binLo = 0;  // src: GUESS (medium)
            int binHi = (int)highObj->knowledgeArray.size - 1;  // src: GUESS (medium)
            unsigned lowOut = 0;  // src: GUESS (medium)
            if (-1 < binHi) {
                do {
                    if (insertIdx != 0xffffffff) goto do_insert;
                    unsigned mid = (unsigned)((binHi - binLo) >> 1) + (unsigned)binLo;  // src: GUESS (medium)
                    unsigned k = *(unsigned*)&((Struct_1406ff550_entryArray_el*)(*entryArray))[(unsigned long long)mid].formID;
                    unsigned nextIdx = mid;  // src: GUESS (low)
                    if (k < refFormID) {
                        binLo = (int)mid + 1;
                        nextIdx = insertIdx;
                    } else if (refFormID < k) {
                        binHi = (int)mid - 1;
                        nextIdx = insertIdx;
                    }
                    insertIdx = nextIdx;
                    lowOut = binLo;
                } while (binLo <= binHi);
                lowOut = binLo;
                if (insertIdx != 0xffffffff) goto do_insert;
            }
            insertIdx = lowOut;
            if (insertIdx != 0xffffffff) goto do_insert;
        }

    do_insert: {
        void* allocFunctor[2];  // src: GUESS (medium)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = entryArray;
        char grown = BSTArrayBase_InsertUninitialized((void*)&highObj->knowledgeArray.size, allocFunctor, *entryArray,  // src: GUESS (low)
                                                      highObj->knowledgeArray.capacity, insertIdx, 0x10, highLock);  // src: GUESS (medium)
        if (grown != 0) {
            Struct_1406ff550_slot* slot = (Struct_1406ff550_slot*)&((Struct_1406ff550_entryArray_el*)(*entryArray))[(unsigned long long)insertIdx];
            slot->refFormID = refFormID;
            slot->knowledge = entry;
            if (entry != 0) _InterlockedExchangeAdd((long*)&entry->_refCount, 1);
            slot->knowledge = entry;
        }
    }

        if (entry != 0) {
            if (_InterlockedExchangeAdd((long*)&entry->_refCount, -1) == 1)
                ((NiRefObject*)entry)->DeleteThis();
        }
        if (entry != 0) {
            if (_InterlockedExchangeAdd((long*)&entry->_refCount, -1) == 1)
                ((NiRefObject*)entry)->DeleteThis();
        }
        tlsBlock->memContext = savedAllocTag;
    }

done:
    if (highLock != 0) BSReadWriteLock_UnlockForWrite((void*)highLock);
    return (long long*)entry;  // src: GUESS (low)
}

// sub_1406ffa90  name: AIProcess::UpdateDetection  // src: LE_MAP (?UpdateDetection@AIProcess@@QAEXPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ffa90 -- (this, a, b): when this->+0x10 and the global feature byte is set, look up the existing
// entry sub_14071e100((HighProcessData*)owner, b); if any of nine predicate checks on (a,b) succeeds create/refresh it
// (sub_1406ff550 when none, skip if its flag bit 1 is set) and arm it with mode 3 via sub_1407c3c10;
// if none succeed, disarm an existing entry with sub_1407c3dc0.  Always finishes with sub_1404479c0(DAT_1431e7768).
void AIProcess::UpdateDetection(Actor* a /* src: GUESS (low) */, Actor* b /* src: GUESS (low) */) {
    SKD_FN(1406ffa90);
    if (this->high == 0) return;
    if (((ProcessLists*)ProcessLists_pInstance)->runDetection == 0) return;
    ActorKnowledge* entry = (ActorKnowledge*)GetActorKnowledge_Util(this->high, b);  // src: GUESS (medium) existing entry for owner/b
    if (CheckShouldSpectate(a, b) != 0 || a->IsValidCombatTarget(b) != 0 || CheckShouldAggro(a, b) != 0 ||
        CheckShouldHelp(a, b) != 0 || CheckShouldAvoid(a, b) != 0 || CheckShouldWarnToLeave(a, b) != 0 ||
        CheckShouldCallTrespassAlarm(a, b) != 0 || a->IsInteractionVetoedByCrime((PlayerCharacter*)b) != 0 || CheckShouldReactToDeadBody(a, b) != 0) {
        if (entry == 0) {
            entry = (ActorKnowledge*)this->CreateActorKnowledge(a, b);
        } else if (((entry->flags >> 1) & 1) != 0) {
            goto done;
        }
        entry->AddDetectionListener((char*)this->high->detectionListener, 3);
    } else {
        if (entry != 0)
            ActorKnowledge_RemoveDetectionListener(entry, this->high->detectionListener);
    }
done:
    BGSAIOperationsMeter_LogUpdateDetection(BGSAIOperationsMeter_pInstance);
}

// sub_1406ffc40  name: AIProcess::AimAtTarget  // src: LE_MAP (?AimAtTarget@AIProcess@@QAE_NPAVActor@@PAVTESObjectREFR@@_NM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ffc40 -- reposition/aim `obj` at `target` (p3): computes the aim point (with the owner override from
// sub_1406ca140/sub_14028c330 and the weapon-like record from virtual +0x4f0 -> +0x110 scaling the offset by its
// +0x84/+0x88 factors), orients obj via sub_1406a6b20 (angle = DAT_1420a0e80 * pi/180), flags the world object dirty (+0x312)
// and finally applies either the plain move (sub_140867ca0) or the constrained one (sub_140867f80).
unsigned char AIProcess::AimAtTarget(TESObjectREFR* obj, TESObjectREFR* target /* src: GUESS (medium) (aim target, was p3) */, char flag /* src: GUESS (low) (selects offset scale variant) */, float angleLimit /* src: GUESS (low) (was p5; passed to constrained move) */) {
    SKD_FN(1406ffc40);
    if (this->high == 0 || target == 0) return 0;
    TESObjectWEAP* ownerHandle = Actor_GetCurrentWeapon(obj, 0);  // src: GUESS (medium) (owner override handle)
    TESAmmo* ammo = obj->GetCurrentAmmo();  // src: GUESS (medium) (current ammo of the object)
    BGSProjectile* ammoProjectile = 0;  // src: GUESS (medium) (projectile record taken from ammo data)
    if (ammo != 0) ammoProjectile = ammo->data_110.projectile;
    float aimPos[3];  // src: GUESS (medium) (aim point, starts at object position)
    aimPos[0] = obj->data.location.x;
    aimPos[1] = obj->data.location.y;
    aimPos[2] = obj->data.location.z;
    if (ownerHandle != nullptr) sub_14028c330(ownerHandle, aimPos, obj);
    float one = (*(float*)&kFloat_1_copy10);  // src: GUESS (low) (unit constant loaded from global)
    float resultBuf[8];  // src: GUESS (low) (scratch buffer for the helper result)
    float* aimResult;  // src: GUESS (low) (pointer to computed aim vector)
    if (ammoProjectile != 0) {
        float offsetScale = flag ? fGrenadeHighArcSpeedPercentage : one;  // src: GUESS (low) (scale applied to offset)
        offsetScale = offsetScale * ammoProjectile->data_80.speed;
        float offsetFactor;  // src: GUESS (low) (per-axis factor from record)
        if (((*(unsigned int*)&ammoProjectile->data_80.flags >> 0x11) & 1) != 0)
            offsetFactor = one;
        else
            offsetFactor = ammoProjectile->data_80.gravity;
        float aimPosCopy[3];  // src: GUESS (medium) (working copy of aim point)
        aimPosCopy[0] = aimPos[0];
        aimPosCopy[1] = aimPos[1];
        aimPosCopy[2] = aimPos[2];
        aimResult = CombatUtilities_GetProjectedPointForTarget_671b0(resultBuf, aimPosCopy, target, offsetScale, offsetFactor, 3, flag);
    } else {
        aimResult = CombatUtilities_GetTargetAttackLocation(resultBuf, target, 3);
    }
    float finalPos[3];  // src: GUESS (medium) (final aim vector passed to the move)
    finalPos[0] = aimResult[0];
    finalPos[1] = aimResult[1];
    finalPos[2] = aimResult[2];
    Actor_SetLookAtTarget_a6b20(obj, finalPos, fCombatAngleTolerance * kFloat_0p01745329, one, one);
    *(char*)&this->middleHigh->aimingTarget = 1;  // flag world object dirty
    if (ownerHandle == nullptr || (unsigned)((int)*(signed char*)&ownerHandle->weaponData.animationType + 1) < 8)
        return CombatUtilities_IsTargetWithinStrikeAngle(obj, target, &obj->data.location, &target->data.location, 0, one, 0, 0);
    return CombatUtilities_IsTargetWithinFiringArc(obj, aimPos, finalPos, angleLimit, angleLimit);
}

// sub_140700140  name: AIProcess::GetRegenDelay  // src: GUESS (confidence: medium) (switch on 0x18/0x19/0x1a returns health/magicka/stamina regen delay fields from HighProcessData)
// sub_140700140 -- float at (self->+0x10) + {0x18:+0x1c, 0x19:+0x24, 0x1a:+0x20}, else 0.
float AIProcess::GetRegenDelay(int which /* src: GUESS (high) */) {
    SKD_FN(140700140);
    HighProcessData* p = this->high;  // src: GUESS (medium)
    if (!p) return 0.0f;
    switch (which) {
    case 0x18: return p->healthRegenDelay;
    case 0x19: return p->magickaRegenDelay;
    case 0x1a: return p->staminaRegenDelay;
    }
    return 0.0f;
}

// sub_1407022e0  name: AIProcess::ReleaseHighProcessRefObject  // src: GUESS (confidence: medium) (clears high-data field 0x1E8, decrements its refcount with InterlockedExchangeAdd, frees on zero; ca)
// sub_1407022e0: TLS-tagged release of refcounted member at [[a1+0x10]+0x1E8]; returns saved tag (or the early pointer)
long long AIProcess::ReleaseHighProcessRefObject() {
    SKD_FN(1407022e0);
    HighProcessData* highData = this->high;  // src: GUESS (medium) (this->high)
    if (highData && highData->phantom) {
        unsigned* slot = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) (TLS tag slot)
        TagScope_1407022e0 tagScope(slot);  // src: GUESS (medium) (RAII tag restore)
        HighProcessData* highAgain = this->high;  // src: GUESS (low) (re-read of this->high)
        NiRefObject* refObj = highAgain->phantom;  // src: GUESS (low) (refcounted NiRefObject)
        if (refObj) {
            highAgain->phantom = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)refObj + 2, -1) == 1)
                refObj->DeleteThis();
        }
        return tagScope.old;
    }
    return (long long)highData;
}

// sub_140702520  name: AIProcess::EndBumpTimer  // src: FO4_PDB (?EndBumpTimer@AIProcess@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.5)
// sub_140702520 -- stores the float DAT_1417f4248 at (self->+0x10)+0x1f4.
void AIProcess::EndBumpTimer() {
    SKD_FN(140702520);
    HighProcessData* highData = this->high;  // src: GUESS (high) (AIProcess::high is the HighProcessData*)
    if (highData) highData->bumpTimer.timeStamp = *(float*)kFloat_NegMax;
}

namespace {
enum CrimeType { kSteal = 0,
                 kPickpocket = 1,
                 kTrespass = 2,
                 kAttack = 3,
                 kMurder = 4,
                 kEscape = 5,
                 kWerewolf = 6 };  // src: GUESS (confidence: medium) (the topics the witnesses use for them)

struct PendingCrime {
    unsigned int unk0;
    int type;                           // 04  CrimeType
    unsigned int victim;                // 08  handle
    unsigned int criminal;              // 0C  handle
    unsigned char unk10[0x48];
    unsigned int value;  // 58
    unsigned int unk5C;
    TESForm* owner;  // 60
    unsigned short unk68;
    unsigned short reportCount;  // 6A  how often somebody spoke about it
};
static_assert(sizeof(PendingCrime) == 0x70, "PendingCrime layout");

__forceinline PendingCrime*& CrimeOf(AIProcess* self) { return *(PendingCrime**)&self->high->crimeToReactTo; }

// What a witness says: the subtype of the topic if he does something about the crime, and if he does not.
struct CrimeTopics {
    int alarmed;
    int calm;
};
const int kMurderTopic = 0x2B;
__forceinline CrimeTopics TopicsFor(int crimeType) {
    switch (crimeType) {
    case kPickpocket: return {0x29, 0x2E};
    case kTrespass: return {0x31, 0x30};
    case kAttack: return {0x2A, 0x2C};
    case kMurder:
    case kEscape: return {kMurderTopic, 0x2D};
    case kWerewolf: return {0x32, 0x32};
    default: return {0x26, 0x2F};
    }
}

// The witness speaks about the crime.
__forceinline void Report(AIProcess* self, Actor* witness, int crimeType, Actor* criminal, TESObjectREFR* victim, int topic) {
    Actor_SayCrimeDialogue(witness, crimeType, criminal, victim, topic);
    ++CrimeOf(self)->reportCount;
}

__forceinline void ForgetWitness(AIProcess* self, Actor* witness) {
    unsigned int scratch;
    Crime_RemoveActorKnowList((int*)CrimeOf(self), (int*)Actor_GetActorHandle(witness, &scratch));
    CrimeOf(self) = nullptr;
}

__forceinline void StartFight(Actor* witness, Actor* criminal) {
    if ((char*)criminal == g_pPlayer)
        Actor_SetAngryAtPlayer(witness, true);
    AIProcess_EnterCombat(witness->currentProcess, witness, criminal, 0);
}

__forceinline bool IsGuard(const Actor* actor) { return (actor->boolBits >> 30) & 1; }

// The witness is not in a fight and belongs to those the crime was against: he fights, flees or only complains.
__forceinline void ReactToOwnCrime(AIProcess* self, Actor* witness, Actor* criminal, TESObjectREFR* victim, Actor* victimActor, bool isSerious) {
    PendingCrime* crime = CrimeOf(self);
    const bool speaks = crime->reportCount < iCrimeCommentNumber;
    const CrimeTopics topics = TopicsFor(speaks ? crime->type : kSteal);
    if (!isSerious) {
        if (speaks) {
            const int type = crime->type;
            if (type != kWerewolf)
                Report(self, witness, type, criminal, victim, topics.calm);
            unsigned int scratch;
            Crime_RemoveActorKnowList((int*)CrimeOf(self), (int*)Actor_GetActorHandle(witness, &scratch));
        }
        CrimeOf(self) = nullptr;
        return;
    }
    unsigned int scratch;
    unsigned int* witnessHandle = Actor_GetActorHandle(witness, &scratch);
    Crime_AddtoActorKnowList((char*)CrimeOf(self), witnessHandle);
    const unsigned char kAnyAggression = 0xFF;
    if (!IsGuard(witness) && (Actor_IsHostileToActorWithThreshold(witness, criminal, kAnyAggression) ||
                              (topics.alarmed == kMurderTopic && Actor_GetShouldHelp((char*)witness, (char*)victimActor)))) {
        StartFight(witness, criminal);
        CrimeOf(self) = nullptr;
        return;
    }
    if (speaks)
        Report(self, witness, CrimeOf(self)->type, criminal, victim, topics.alarmed);
    witness->InitiateAlarm((long long)CrimeOf(self), 0, true, nullptr);
    CrimeOf(self) = nullptr;
}

// Whether a witness who sees the victim fights for him.
__forceinline bool DefendsVictim(Actor* witness, Actor* criminal, Actor* victim, TESForm* owner) {
    if (owner && IsGuard(witness) && Actor_HasFactionThatCaresAboutCrime(witness, owner))
        return true;
    if (Actor_IsHostileToActorWithThreshold(witness, criminal, 0xFF))
        return true;
    return Actor_GetShouldHelp((char*)witness, (char*)victim) &&
           (!Actor_GetShouldHelp((char*)witness, (char*)criminal) || (owner && Actor_HasFactionThatCaresAboutCrime(witness, owner)));
}

__forceinline void DefendVictim(AIProcess* self, Actor* witness, Actor* criminal, TESObjectREFR* victim) {
    StartFight(witness, criminal);
    if (CombatController* controller = witness->combatController) {
        CombatGroup* tracker = (CombatGroup*)controller->combatGroup;
        unsigned int place[24];
        CombatGroup_AddSearchLocation(tracker, (Entry*)TESObjectREFR_GetWorldLocation(criminal, place), kFloat_40, *(const float*)kFloat_NegMax);
    }
    if (CrimeOf(self)->type == kMurder)
        AIProcess_ProcessGreet_f45c0(self, witness, 5, 0x41, (long long)victim, nullptr, 0, 0, 1, 0);
    sub_1406a0320(witness, true);
}

__forceinline bool Detects(Actor* witness, Actor* other) { return (int)witness->RequestDetectionLevel(other, 3) > 0; }
}

// sub_140703ca0  name: AIProcess::ReactToCrime  // src: FO4_PDB (order: between 1407025a0 and 140707c70; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1538, here 1516)
// Makes an actor react to a crime he saw or heard of. The crime stays pending until he did something about it, or until
// he lost sight of both the criminal and the victim.
void AIProcess::ReactToCrime(Actor* witness) {
    SKD_FN(140703ca0);
    const PendingCrime* crime = CrimeOf(this);
    if (!crime)
        return;
    const unsigned int kIsDefendingVictim = 1 << 24;
    if (witness->boolFlags & kIsDefendingVictim) {
        const unsigned int kWasAttacked = 1 << 14;
        if (witness->IsInCombat() && (witness->boolBits & kWasAttacked) && CrimeOf(this)->value == 0)
            witness->AddCrimeTrackingFactionCrimeGold((Struct_14068fb70*)CrimeOf(this));
        sub_1406a0320(witness, false);
        CrimeOf(this) = nullptr;
        return;
    }

    TESForm* owner = crime->owner;
    unsigned int criminalHandle = crime->criminal;
    refhandle::ReferencePointer criminalPointer;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalHandle, (char**)&criminalPointer.object);
    Actor* criminal = (Actor*)criminalPointer.object;
    unsigned int victimHandle = CrimeOf(this)->victim;
    refhandle::ReferencePointer victimPointer;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&victimHandle, (char**)&victimPointer.object);
    TESObjectREFR* victim = victimPointer.object;
    Actor* victimActor = victim && victim->formType == FormType::kActorCharacter ? (Actor*)victim : nullptr;

    bool isDone = false;
    if (criminal && Detects(witness, criminal) && owner && witness->HasFactionThatCaresAboutCrime(owner)) {
        const PendingCrime* seen = CrimeOf(this);
        const bool isSerious = !witness->GetIgnoreCrime(seen->type, (long long)criminal, (long long*)victim, seen->value);
        if (!witness->IsInCombat()) {
            ReactToOwnCrime(this, witness, criminal, victim, victimActor, isSerious);
            isDone = true;
        } else if (isSerious) {
            CrimeOf(this) = nullptr;
            isDone = true;
        }
    }
    if (!isDone && victimActor && Detects(witness, victimActor)) {
        if (criminal && DefendsVictim(witness, criminal, victimActor, owner)) {
            DefendVictim(this, witness, criminal, victim);
            return;
        }
        const PendingCrime* seen = CrimeOf(this);
        if (seen->type == kMurder && seen->reportCount < iCrimeCommentNumber)
            Report(this, witness, kMurder, criminal, victim, kMurderTopic);
    }
    if (CrimeOf(this) && (!criminal || witness->GetDetectionState(criminal)) && (!victimActor || witness->GetDetectionState(victimActor)))
        ForgetWitness(this, witness);
}

// sub_140704750  name: AIProcess::PickPackageIdles  // src: LE_MAP (?PickPackageIdles@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140704750 -- (self = process, actor = actor) pick the idle/linger target for the actor's package.
//   Gathers the candidate refs for the package's data block ((package+0x48): sub_1401d82b0 into a scrap array) and,
//   by the selection mode sub_1401d7e30(block): 0 = random (avoiding the previous pick), 1 = next in order (wraps to
//   0), stores the choice at (process->+8)+0x210 / index at +0x2e0, then starts the move (sub_1406f0a20, flag 0x40).
//   Only runs when actor->+0xe8 is non-negative and the package/handle objects resolve.
void AIProcess::PickPackageIdles(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140704750);
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (pkg && pkg->packData.packType == 0x1c)
        pkg = ExtraDataList_GetPackageExtra(&actor->extraList);
    TESObjectREFR* holder = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&holder);
    if (pkg) {
        BGSIdleCollection* block = pkg->idleCollection;  // src: GUESS (medium)
        if (block && (*(int*)&actor->boolBits >= 0)) {
            long long prevTarget = (long long)this->middleHigh->currentIdle;  // src: GUESS (medium)
            this->middleHigh->currentIdle = 0;
            unsigned selMode = BGSIdleCollection_GetPickType((char*)block);  // src: GUESS (medium)
            SArr cands;  // src: GUESS (medium)
            cands.a0 = 0;
            cands.blk = 0;
            cands.cap = 0;
            BSTArrayBase_ctor((char*)&cands.size);
            cands.size = 0;
            Functor_140704750 functor;  // src: GUESS (medium)
            functor.vt = vtbl_1417efb40;
            functor.arr = &cands;
            BSTArrayBase_InitialReserve(&cands.size, (void***)&functor, 10, 8);
            functor.vt = vtbl_1417e1408;
            unsigned count = BGSIdleCollection_GetIdlesForActor(block, actor, holder, (char*)&cands);  // src: GUESS (medium)
            if (count) {
                if (selMode == 0) {
                    *(long long*)&this->middleHigh->currentIdle = prevTarget;
                    Struct_140704750_mid* mid = (Struct_140704750_mid*)this->middleHigh;  // src: GUESS (medium)
                    if (prevTarget) {
                        while (prevTarget == mid->currentIdle) {
                            if (count <= 1) break;
                            unsigned pick = (unsigned)rand() % count;  // src: GUESS (medium)
                            *(char**)&this->middleHigh->currentIdle = cands.blk[pick];
                            this->middleHigh->packageIdleNumber = pick;
                            mid = (Struct_140704750_mid*)this->middleHigh;
                        }
                    } else {
                        unsigned pick = (unsigned)rand() % count;  // src: GUESS (medium)
                        *(char**)&this->middleHigh->currentIdle = cands.blk[pick];
                        this->middleHigh->packageIdleNumber = pick;
                        mid = (Struct_140704750_mid*)this->middleHigh;
                    }
                    if ((long long)pkg->onBegin.idle == mid->currentIdle) {
                        mid->currentIdle = 0;
                        mid = (Struct_140704750_mid*)this->middleHigh;
                    }
                    if (mid->currentIdle) {
                        mid->packageIdleTimer = 0x3f4ccccd;
                        if (block->idleFlags & 4) AIProcess_SetPackageIdleDone(this, 1);
                    }
                } else if (selMode == 1) {
                    Struct_140704750_mid* mid = (Struct_140704750_mid*)this->middleHigh;  // src: GUESS (medium)
                    int curIdx = mid->packageIdleNumber;  // src: GUESS (medium)
                    int nextIdx;  // src: GUESS (medium)
                    if (curIdx == -1 || (nextIdx = curIdx + 1) >= (int)count)
                        mid->packageIdleNumber = 0;
                    else
                        mid->packageIdleNumber = nextIdx;
                    mid = (Struct_140704750_mid*)this->middleHigh;
                    *(char**)&mid->currentIdle = cands.blk[mid->packageIdleNumber];
                    mid = (Struct_140704750_mid*)this->middleHigh;
                    if ((long long)pkg->onBegin.idle == mid->currentIdle) {
                        mid->currentIdle = 0;
                        mid = (Struct_140704750_mid*)this->middleHigh;
                    }
                    if ((int)(mid->packageIdleNumber + 1) >= (int)count && (block->idleFlags & 4)) {
                        AIProcess_SetPackageIdleDone(this, 1);
                        mid = (Struct_140704750_mid*)this->middleHigh;
                    }
                    mid->packageIdleTimer = 0xbf800000;
                }
                TESForm* target = (TESForm*)this->middleHigh->currentIdle;
                if (target) this->SetupSpecialIdle(actor, 0x40, target, 1, 0, 0);
                if (cands.blk) {
                    BSScrapArrayAllocator_Deallocate((ScrapArray_1406f5820*)&cands);
                    cands.size = 0;
                }
            } else if (cands.blk) {
                BSScrapArrayAllocator_Deallocate((ScrapArray_1406f5820*)&cands);
                cands.size = count;
            }
            BSTArrayBase_dtor_e0ca0();
        }
    }
    if (holder) {
        BSHandleRefObject* refBase = &static_cast<BSHandleRefObject&>(*holder);  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)refBase)->DeleteThis();
    }
}

// sub_140709000  name: AIProcess::ProcessFollowOneHour_High  // src: FO4_PDB (AIProcess::ProcessFollowOneHour_High, Diaphora partial match (Local affinity, ratio 0.723), agrees with candidate rank 1)
// sub_140709000: AI process package target/location evaluation and movement dispatch
char AIProcess::ProcessFollowOneHour_High(TESObjectREFR* target /* src: GUESS (medium) */, bool sendEvent /* src: GUESS (low) */) {
    SKD_FN(140709000);
    TESPackage* package = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (!package)
        return 0;

    // Package flag bit 1 at 0x22: forced re-check against the global list.
    if ((((char*)package)[0x22] & 1) != 0) {
        if (PlayerCharacter_IsPlayerFollower(g_pPlayer, target))
            return 0;
        int limit = iNumberActorsAllowedToFollowPlayer;
        if ((int)PlayerCharacter_GetNumberOfFollowers(g_pPlayer) >= limit)
            return 0;
        TESPackage_SetWaiting((char*)package, 0);
    }

    RefGuard_140709000 handleGuard((unsigned*)&this->target);  // src: GUESS (medium)
    TESObjectREFR* targetRef = (TESObjectREFR*)handleGuard.p;  // src: GUESS (medium) [retyped targetRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    if (!targetRef) {
        this->SetTargetForPackage((Actor*)target);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&handleGuard.p);
        targetRef = (TESObjectREFR*)handleGuard.p;
        if (!targetRef) {
            if (sendEvent)
                this->AddToProcedureIndexRunning((Actor*)target, 1);
            return 0;
        }
    }

    unsigned int flags = targetRef->formFlags;
    unsigned char bit5 = (unsigned char)(flags >> 5) & 1;
    if (bit5 || ((flags >> 11) & 1) != 0) {
        if (bit5)
            package->SetNeverRun((long long)targetRef, 1);
        if (sendEvent)
            this->AddToProcedureIndexRunning((Actor*)target, 1);
        return 0;
    }

    if (targetRef->IsDead(true)) {
        package->SetNeverRun((long long)targetRef, 1);
        return 0;
    }

    PackageLocation* packLoc = package->packLoc;
    if (packLoc && PackageLocation_GetLocType((char*)packLoc) < 2 &&
        ((bool (*)(char*, char*, int, float, bool))(*(const TESPackage_vtbl**)(package))->IsActorAtLocation)((char*)package, (char*)target, 0, kFloat_Neg1, false)) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (sendEvent)
            this->AddToProcedureIndexRunning((Actor*)target, 1);
        if (((bool (*)(char* a))TESPackage_GetIsCreated)((char*)package)) {
            AIProcess_ClearCurrentPackage((char*)this, (char*)target);
            AIProcess_CheckforNewPackage((Struct_1406e8240*)this, (Actor*)target, 0);
            return 0;
        }
    }

    Actor* candidateRef = (Actor*)((targetRef->formType == 0x3E) ? targetRef : nullptr);  // src: GUESS (low)
    if (((bool (*)(char* a))TESPackage_GetIsCreated)((char*)package)) {
        Struct_140709000_packageSlot* packageSlot = (Struct_140709000_packageSlot*)((this->currentPackage.package != nullptr) ? ((char*)&this->currentPackage) : nullptr);  // src: GUESS (low)
        if (packageSlot) {
            TESObjectCELL* parentCell = target->parentCell;
            if ((packageSlot->packageFlags & 0x201) == 0x201 && parentCell && parentCell->IsActorCellOwner(target) && candidateRef &&
                Actor_RequestLOS((char*)target, candidateRef, 3)) {
                return 0;
            }
        }
    }

    float radius = TESPackage_GetPackageRadiusActorToRefTarget(package, (long long*)target, 0);  // src: GUESS (medium)
    if (target->GetDistanceSqFromReference(targetRef, false, false) > (radius * radius) &&
        ((char*)targetRef != (char*)(*(void**)&g_pPlayer) || !((Actor*)target)->IsPathing())) {
        TESWorldSpace* locA = TESPackage_GetLocationWorld(package, (long long)target);  // src: GUESS (low)
        TESObjectCELL* locB = TESPackage_GetLocationCell(package, (long long)target);  // src: GUESS (low)
        unsigned pathData[6];  // src: GUESS (low)
        unsigned* pathBuf = TESPackage_GetLocationCoord(package, pathData, (long long*)target);  // src: GUESS (low)
        Actor_SetPathfindingGoal_a57e0((char*)target, pathBuf, locB, locA, radius, nullptr);
    }

    return 0;
}

// sub_14070abf0  name: AIProcess::ProcessResponse  // src: LE_MAP (?ProcessResponse@AIProcess@@AAEXPAVDialogueItem@@PAVActor@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14070abf0: updates active quest/objective state on a HUD/menu controller and releases the passed smart pointer
void AIProcess::ProcessResponse(Opaque_14070abf0_ptrArg__p* ptrArg__p, Actor* ref /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(14070abf0);
    RefObj** ptrArg /* src: GUESS (medium) */ = (RefObj**)ptrArg__p;
    SmartPtr smartPtr;  // src: GUESS (low)
    smartPtr.p = *ptrArg;
    HighProcessData* high = this->high;  // src: GUESS (medium)
    if (high) {
        RefObj* cur = (RefObj*)high->greetTopic;
        long long payloadKey = 0;  // src: GUESS (low)
        if (cur && cur != smartPtr.p) {
            ResetPtr((RefObj**)&high->greetTopic);
        }

        AssignPtr((RefObj**)&this->high->greetTopic, smartPtr.p);

        if (smartPtr.p) {
            if (DialogueItem_GetCurrentResponse((DialogueItem*)smartPtr.p)) {
                Struct_14068ddc0* topicName = DialogueItem_GetCurrentResponse((DialogueItem*)smartPtr.p);  // src: GUESS (low) [retyped topicName -> Struct_14068ddc0: GUESS (confidence: low), read off the code]
                const char* str = topicName->responseText ? (const char*)topicName->responseText : str_Empty_19;
                BSFixedString_write((u64*)&this->high->voiceSubtitle, str);
            }

            if (target && !TestBit32(target->formFlags, 11)) {
                AIProcess* targetProcess = target->currentProcess;  // src: GUESS (confidence: medium)
                if (targetProcess) {
                    unsigned tmp;
                    unsigned* greetHandle = ref->GetHandle(&tmp);
                    HighProcessData* highData = targetProcess->high;  // src: GUESS (confidence: medium)
                    if (highData) {
                        highData->greetActor = *greetHandle;
                    }
                }
            }

            Struct_14068ddc0* responseItem = DialogueItem_GetCurrentResponse((DialogueItem*)smartPtr.p);  // src: GUESS (low)
            if (responseItem) {
                if (responseItem->unk30 != nullptr) {
                    BSFaceGenAnimationData* faceAnim = this->middleHigh->faceAnimationData;
                    PlaySoundFile(this->high, (char*)responseItem, ref, faceAnim);
                } else if (TestBit32(ref->boolBits, 7)) {
                    TESTopicInfo* topicInfoPtr = (TESTopicInfo*)((Struct_14070abf0_p*)smartPtr.p)->info;
                    if (TestBit16(topicInfoPtr->data.flags, 13)) {
                        payloadKey = BSTHashMap_Find_f2930(topicInfoPtr);
                    }
                    Actor_SetEditorLocCoord((char*)this, ((Struct_14070abf0_p*)smartPtr.p)->topic);  // src: GUESS (low)
                    this->high->StartSpeech(responseItem, ref, target, payloadKey, flag);
                }

                HighProcessData* greetHigh = this->high;
                if (greetHigh->greetTopic) {
                    if (!this->GetWaitingforLipFile()) {
                        DialogueItem_RunResult(this->high->greetTopic, 0, false);
                        DialogueItem_NextResponse(this->high->greetTopic);
                    }
                }
            }

            if (target && !TestBit32(ref->boolBits, 12)) {
                HighProcessData* timerHigh = this->high;
                timerHigh->greetingTimer = fAIGreetingTimer;
            }
        }
    }
}

// sub_14070d2f0  name: AIProcess::ProcessFleeNonCombat_High  // src: FO4_PDB (?ProcessFleeNonCombat_High@AIProcess@@AEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14070d2f0: package / combat target distance evaluation and follow/backoff dispatch
void AIProcess::ProcessFleeNonCombat_High(Actor* actor) {
    SKD_FN(14070d2f0);
    TESPackage* pkg = this->GetPackageThatIsRunning();
    if (actor->IsOverEncumbered()) {
        this->AddToProcedureIndexRunning(actor, 1);
        return;
    }

    // First lookup: fall back to re-running the setup if no primary ref is found.
    RefGuard_14070d2f0 ref1;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref1.p);
    TESObjectREFR* primaryRef = (TESObjectREFR*)ref1.p;  // src: GUESS (medium) (handle lookup result)
    if (!primaryRef) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref1.p);
        primaryRef = (TESObjectREFR*)ref1.p;
    }

    AIProcess_SetLocationForPackage((char*)this, actor, 0);
    PackageTarget* packTarg = pkg->packTarg;
    if (!primaryRef && packTarg) {
        u64 tmpLoc;  // src: GUESS (low) (scratch buffer for target lookup)
        unsigned* loc = PackageTarget_GetTargReference((PackageTargetCriteria*)packTarg, (unsigned*)&tmpLoc);  // src: GUESS (low) (location handle)
        this->SetTarget(actor, loc);
    }

    unsigned handleTmp;  // src: GUESS (low) (scratch handle)
    Opaque_14070d2f0_hPtr* hPtr = (Opaque_14070d2f0_hPtr*)AIProcess_GetGenericLocation((char*)this, (char*)&handleTmp);  // src: GUESS (low) (handle pointer)
    RefGuard_14070d2f0 ref2;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)hPtr, &ref2.p);
    TESObjectREFR* secondaryRef = (TESObjectREFR*)(ref2.p);  // src: GUESS (medium) (handle lookup result)

    if (!primaryRef && !secondaryRef) {
        this->AddToProcedureIndexRunning(actor, 1);
    } else {
        // Outer radius from the package, inner radius from the target if present.
        float rOuter = (float)(unsigned int)pkg->GetLocationRadius(actor);  // src: GUESS (medium) (package radius)
        float rInner = packTarg ? (float)(int)((unsigned int (*)(char* a))PackageTarget_GetTargValue)((char*)packTarg) : -1.0f;  // src: GUESS (medium) (target radius)

        bool inRange;  // src: GUESS (medium) (distance within radius)
        if (secondaryRef) {
            float secondaryDistSq = actor->GetDistanceSqFromReference(secondaryRef, false, false);  // src: GUESS (medium) (distance to secondary ref)
            inRange = (rOuter * rOuter) > secondaryDistSq;
        } else {
            float primaryDistSq = actor->GetDistanceSqFromReference(primaryRef, false, false);  // src: GUESS (medium) (distance to primary ref)
            inRange = (rInner * rInner) > primaryDistSq;
        }

        if (inRange) {
            actor->EndInterruptPackage(0);
            (*(const Actor_vtbl**)actor)->InitiateFlee(actor, primaryRef, true, true, false, nullptr, secondaryRef, rInner, rOuter);
            TESPackage* curPkg = this->GetPackageThatIsRunning();  // src: GUESS (medium) (current package)
            if (curPkg && curPkg->packData.packType == 0x16 && primaryRef) {
                unsigned outHandle;  // src: GUESS (low) (scratch handle)
                unsigned* h = BSPointerHandleManagerInterface_GetHandle(&outHandle, (char*)primaryRef);  // src: GUESS (low) (handle of primary ref)
                Actor_AddUniqueToFormArray((char*)curPkg, (int*)h);
            }
        } else if (!Actor_IsPathingComplete(actor)) {
            this->SetupSpecialIdle(actor, 0x40u, 0, 1, 0, 0);
        } else if ((*(unsigned char*)((long long)pkg + 0x20) & 6) != 0) {
            AIProcess_SetCurrentActionComplete(this, true);
            this->AddToProcedureIndexRunning(actor, 1);
            AIProcess_CheckforNewPackage((Struct_1406e8240*)this, actor, 0);
        }
    }
}

// sub_140710480  name: AIProcess::ProcessUseWeapon_High  // src: LE_MAP (?ProcessUseWeapon_High@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.6, gap 5.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// self = AIProcess, a2 = the Actor. Resolves the package (sub_1406e9a80) target into a NiPointer, writes the
// package's object kind to middle-high+0x300, equips the requested weapon/object (sub_1406dc310 / sub_1406dcb00),
// counts volleys at high+0x448/+0x44a/+0x44c, checks line of fire against nearby actors and finally picks an attack
// action (weighted table for unarmed/other). Returns true when it equipped something this frame.
bool AIProcess::ProcessUseWeapon_High(Actor* actor /* src: GUESS (medium) (a2 in the high-process case) */) {
    SKD_FN(140710480);
    AIProcess* const self_ = this;
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium) (package record, was v107)
    char* weapon = nullptr;  // src: GUESS (medium) (equipped weapon, was v126 at [rbp+0x110])
    char* pkgForm = nullptr;  // src: GUESS (medium) (form from package object, was v106)
    PackageLocation* pkgTargetSrc = (PackageLocation*)(*(char**)&pkg->packLoc);  // src: GUESS (medium) (package target source)
    InventoryChanges* inv = actor->MakeInventoryChanges();  // src: GUESS (medium) (actor inventory changes, was v108)
    char* pkgObj = (char*)pkg->packTarg;  // src: GUESS (medium) (package object kind source, was v120)
    Struct_140710480_pkgData* pkgData = (Struct_140710480_pkgData*)TESPackage_GetUseWeaponPackageData(pkg);  // src: GUESS (medium) (package data block, was v102)
    char* tgtRef = nullptr;  // src: GUESS (medium) (package target ref, was v16 / [rsp+0x60])
    char* item = nullptr;  // src: GUESS (low) (was v61)
    char* found;  // src: GUESS (medium) (equip candidate)
    Struct_140710480_center* center;  // src: GUESS (medium) (package center ref, was v116)
    bool ok;  // src: GUESS (medium) (line-of-fire / aim check result)
    bool ret;  // src: GUESS (high) (return value)
    int kind;  // src: GUESS (medium) (package object kind)
    this->SetTargetForPackage(actor);
    Struct_140710480_ref114* ref114 = nullptr;  // src: GUESS (medium) (ref from this+0x114, was v103)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref114);
    Struct_140710480_ref118* ref118 = nullptr;  // src: GUESS (medium) (ref from this+0x118, was v109)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, (Struct_14017be10*)&ref118);

    center = nullptr;
    if (pkgTargetSrc && pkgTargetSrc->GetLocReference())
        center = (Struct_140710480_center*)pkgTargetSrc->GetLocReference();
    if (!center)
        center = (Struct_140710480_center*)ref118;

    if (!PackageCheck((char*)pkg, (char*)actor)) {
        ::AIProcess_CleanUpAfterProcessUseWeapon((char*)this, (char*)actor);
        this->AddToProcedureIndexRunning(actor, -1);
        ret = false;
        goto release_handles;
    }

    if (center && center->baseForm == pXMarkerHeading && !*(unsigned char*)&self_->middleHigh->aimingTarget) {
        float heading = center->heading;  // src: GUESS (medium) (package heading)
        float diff = NormAngle(heading - ((float (*)(char*, int))vt((char*)actor)[0x520 / 8])((char*)actor, 0));  // src: GUESS (medium) (angle to heading)
        float limit = fCombatAngleTolerance * kFloat_0p01745329;  // src: GUESS (medium) (max aim error in radians)
        if (fabsf(diff) > limit) {
            Actor_RequestRotate_a5cc0(actor, heading, limit);
            HighProcessData* hi = self_->high;  // src: GUESS (medium) (high-process data)
            if (hi) {
                (*(unsigned char*)&hi->headTracked[1]) = 0;
                unsigned h;  // src: GUESS (low) (handle)
                CreateRefHandle(&h, nullptr);
                hi->headTrackTarget[1] = h;
            }
            ret = false;
            goto release_handles;
        }
        Actor_StopMoving((char*)actor, (*(float*)&kFloat_1_copy10));
        if (self_->high)
            self_->high->ClearHeadtrackTarget(1, 1);
        actor->SetHeading(center->heading);
    } else if (actor->IsMoving()) {
        Actor_StopMoving((char*)actor, (*(float*)&kFloat_1_copy10));
    }

    // ---- package target -> tgtRef ----
    {
        unsigned none = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) (null handle)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&none, &tgtRef);
    }
    {
        Struct_140710480_tgtSlot* tgtSlot = (Struct_140710480_tgtSlot*)this->GetInstanceDataThatIsRunning();  // src: GUESS (medium) (target slot in high-process)
        if (tgtSlot) {
            unsigned h = tgtSlot->targetHandle;  // src: GUESS (low) (handle)
            char* tmp = nullptr;  // src: GUESS (low) (resolved ref)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &tmp);
            RefAssign(tgtRef, tmp);
            if (tmp)
                RefRelease(tmp);
        }
        if (!tgtRef) {
            if (center) {
                _InterlockedIncrement((volatile long*)&center->refCount);
                tgtRef = (char*)center;
            }
            PackageTargetCriteria* src = (PackageTargetCriteria*)pkgData->targetCriteria;  // src: GUESS (low) (package target data)
            if (src) {
                unsigned t = PackageTarget_GetTargType((char*)src);  // src: GUESS (low) (target kind)
                if (t == 0) {
                    unsigned tmpH;  // src: GUESS (low) (handle)
                    char* tmp = nullptr;  // src: GUESS (low) (resolved ref)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(PackageTarget_GetTargReference(src, &tmpH), &tmp);
                    RefAssign(tgtRef, tmp);
                    if (tmp)
                        RefRelease(tmp);
                } else if (t == 3) {
                    RefAssign(tgtRef, TESObjectREFR_GetLinkedRef((char*)actor, nullptr));
                }
            }
            if (tgtSlot) {
                unsigned h;  // src: GUESS (low) (handle)
                if (tgtRef && (((Struct_140710480_tgtRef*)tgtRef)->refCount & 0x3FF) == 0)
                    h = BSUntypedPointerHandle_16_10_hNull;
                else {
                    unsigned tmpH;  // src: GUESS (low) (handle)
                    CreateRefHandle(&tmpH, (TESObjectREFR*)tgtRef);
                    h = tmpH;
                }
                tgtSlot->targetHandle = h;
            }
        }
    }

    // ---- package object kind -> middle-high+0x300 ----
    if (!pkgObj) {
        self_->middleHigh->useItem = 0;
    } else {
        if (ref114 && (PackageTarget_GetTargType(pkgObj) == 0 || PackageTarget_GetTargType(pkgObj) == 3)) {
            pkgForm = (char*)ref114->pkgForm;
            self_->middleHigh->useItem = TESPackage_GetObjectTypeFromForm(pkgForm);
        } else if (PackageTarget_GetTargType(pkgObj) == 1) {
            pkgForm = PackageTarget_GetTargObject(pkgObj);
            self_->middleHigh->useItem = TESPackage_GetObjectTypeFromForm(pkgForm);
        } else if (PackageTarget_GetTargType(pkgObj) == 2) {
            self_->middleHigh->useItem = (int)PackageTarget_GetTargObjectType(pkgObj);
        }
        if (ref114 && !self_->middleHigh->useItem) {
            pkgForm = (char*)ref114->pkgForm;
            self_->middleHigh->useItem = TESPackage_GetObjectTypeFromForm(pkgForm);
            if (ref118) {
                unsigned h = self_->arrestTarget;  // src: GUESS (low) (handle)
                this->SetTarget(actor, &h);
                pkgForm = ref118->pkgForm;
                self_->middleHigh->useItem = TESPackage_GetObjectTypeFromForm(pkgForm);
            } else {
                self_->middleHigh->useItem = 0;
            }
        }
    }

    weapon = EquippedWeapon((char*)this);
    kind = self_->middleHigh->useItem;
    if (kind < 0xB || (kind > 0xC && (unsigned)(kind - 0x12) > 2))
        goto done_false;
    {
        char* obj = (char*)pkg->packTarg;  // src: GUESS (medium) (package object)
        if (!AIProcess_CheckIfHasObject_High(this, actor, 1) && (int)self_->middleHigh->useItem != 0x12) {
            ::AIProcess_CleanUpAfterProcessUseWeapon((char*)this, (char*)actor);
            this->AddToProcedureIndexRunning(actor, 2);
            goto done_false;
        }
        if (weapon) {
            unsigned t = PackageTarget_GetTargType(obj);  // src: GUESS (low) (object kind)
            if (t == 0 || t == 3) {
                unsigned h = *(unsigned*)(((char* (*)(char* a1))AIProcess_GetActorPackage)((char*)this) + 0x18);  // src: GUESS (low) (handle)
                Struct_1406edb80_targetRef* r = nullptr;  // src: GUESS (low) (resolved ref)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, (char**)&r);
                if (r && weapon != r->baseObject) {
                    Equip((char*)actor, r->baseObject);
                    RefRelease((char*)r);
                    ret = true;
                    goto release_target;
                }
                if (r)
                    RefRelease((char*)r);
            } else if (t == 1) {
                if (weapon != PackageTarget_GetTargObject(obj)) {
                    Struct_1406de5c0* mgr = (Struct_1406de5c0*)ActorEquipManager_pInstance;  // src: GUESS (medium) (equip manager)
                    ActorEquipManager_EquipObject_dc310(mgr, (long long)actor, (long long)PackageTarget_GetTargObject(obj), 0, 1, 0, 1, 0, 1, 0);
                    ret = true;
                    goto release_target;
                }
            } else if (t == 2) {
                if (!TESPackage_FormMatchesPackageObjectType(weapon, PackageTarget_GetTargObjectType(obj))) {
                    int cnt = 0;  // src: GUESS (low) (out count)
                    char* f = InventoryChanges_GetObjectbyPackObjType((char*)inv, self_->middleHigh->useItem, &cnt);  // src: GUESS (low) (ammo form)
                    if (f) {
                        Equip((char*)actor, f);
                        ret = true;
                        goto release_target;
                    }
                }
            }
        }
    }

    // ---- volley counters ----
    {
        char* hi = (char*)self_->high;  // src: GUESS (medium) (high-process data)
        Struct_140710480_pd* pd = (Struct_140710480_pd*)pkgData;  // src: GUESS (medium) (package data)
        if (!(((Struct_140710480_hi*)hi)->shotsToFire > 0) && weapon) {
            ((Struct_140710480_hi*)hi)->shotsToFire = 1;
            if (pd && pd->isRandomBurst) {
                unsigned hiCnt = pd->hiCount;  // src: GUESS (medium) (volley max)
                unsigned loCnt = pd->loCount;  // src: GUESS (medium) (volley min)
                int n = BSRandom_UnsignedInt(GetSharedRandomGenerator(), hiCnt - loCnt) + loCnt;  // src: GUESS (low) (rolled volley size)
                Struct_140710480_hi2* highState = (Struct_140710480_hi2*)self_->high;  // src: GUESS (low) (high-process data)
                if (!(n > 0))
                    n = highState->shotsToFire;
                highState->shotsToFire = n;
            }
        }
        hi = (char*)self_->high;
        short shots = ((Struct_140710480_hi*)hi)->shotsToFire;  // src: GUESS (medium) (shots left in volley)
        if (shots > 0 && ((Struct_140710480_hi*)hi)->shotsFired >= shots) {
            ++((Struct_140710480_hi*)hi)->volleyCount;
            ((Struct_140710480_high*)self_->high)->shotsToFire = -1;
            *(short*)&self_->high->procedureUseCount = 0;
            unsigned char wt;  // src: GUESS (low) (weapon type)
            if (weapon && (wt = ((Struct_140710480_weapon*)weapon)->weaponType, (unsigned char)(wt - 7) <= 2) &&
                ((unsigned char)(wt - 7) & 0xFD) != 0 && !pd->isRepeating &&
                ((Struct_140710480_high*)self_->high)->volleyCount >= (int)pd->volleyLimit) {
                ((void (*)(char*, bool))vt((char*)actor)[0x530 / 8])((char*)actor, false);
                ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, (long long)actor, (long long)weapon, 0, 1, 0, 1, 0, 1, 0, 0);
                *(int*)&self_->high->actionDelayTimer = 0;
            } else if (pd->isRandomBurst) {
                *(float*)&self_->high->actionDelayTimer =
                    BSRandom_Float(pd->minDelay, pd->maxDelay);
            }
        }
    }

    if (!PackageCheck((char*)pkg, (char*)actor)) {
        MiddleHighUtil_ClearShootingAction((char*)self_->middleHigh, actor);
        this->AddToProcedureIndexRunning(actor, -1);
        goto done_false;
    }

    {
        char* w;  // src: GUESS (medium) (weapon to equip)
        if (this->GetCurrentWeapon(0)) {
            w = nullptr;
            if (*(char**)this->GetCurrentWeapon(0) && *(unsigned char*)(*(char**)this->GetCurrentWeapon(0) + 0x1A) == 0x29)
                w = *(char**)this->GetCurrentWeapon(0);
        } else {
            w = weapon;
        }
        kind = self_->middleHigh->useItem;
        if (kind == 0x12) {
            if (w) {
                ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, (long long)actor, (long long)w, 0, 1, 0, 1, 0, 1, 0, 0);
                ret = true;
                goto release_target;
            }
        } else if (!w) {
            int cnt = 0;  // src: GUESS (low) (out count)
            TESBoundObject* key = nullptr;  // src: GUESS (medium) (lookup form)
            bool byForm = true;  // src: GUESS (medium) (lookup by form vs by kind)
            found = nullptr;
            if (ref114)
                key = (TESBoundObject*)ref114->pkgForm;
            else if (pkgForm)
                key = (TESBoundObject*)pkgForm;
            else
                byForm = false;
            if (byForm) {
                Struct_140710480* ent = (Struct_140710480*)inv->GetInventoryItem(key, 0);  // src: GUESS (low) (inventory entry)
                item = (char*)ent;
                if (ent && ent->item)
                    found = (char*)ent->item;
            } else {
                found = InventoryChanges_GetObjectbyPackObjType((char*)inv, kind, &cnt);
            }
            if (found) {
                Equip((char*)actor, found);
            } else {
                ::AIProcess_CleanUpAfterProcessUseWeapon((char*)this, (char*)actor);
                this->AddToProcedureIndexRunning(actor, 2);
            }
            if (item) {
                if (!ItemChange_GetWorn(item))
                    ActorEquipManager_EquipObject_dc220((Struct_1406de5c0*)ActorEquipManager_pInstance, actor, (Struct_1406c93b0*)item, 1, 0);
                InventoryEntryData_dtor(item);
                operator_delete_sized(item, 0x18);
            }
            ret = true;
            goto release_target;
        }
    }

    // ---- aim / line of fire ----
    {
        char* hi = (char*)self_->high;  // src: GUESS (medium) (high-process data)
        ok = 0.0f >= ((Struct_140710480_hi*)hi)->delayTimer;
        if (ok) {
            Struct_140710480_pd* pd = (Struct_140710480_pd*)pkgData;  // src: GUESS (medium) (package data)
            if (!pd->isRepeating && ((Struct_140710480_hi*)hi)->volleyCount >= (int)pd->volleyLimit) {
                ::AIProcess_CleanUpAfterProcessUseWeapon((char*)this, (char*)actor);
                this->AddToProcedureIndexRunning(actor, 2);
                ret = true;
                goto release_target;
            }
            if (tgtRef && (char*)center != tgtRef)
                ok = this->AimAtTarget(actor, (TESObjectREFR*)tgtRef, 0, SettingF(Setting_fAIUseWeaponToleranceDegrees) * kFloat_0p01745329) != 0;
            if (ok) {
                if (TESPackage_GetPackageSecondLocation((char*)pkg) && tgtRef) {
                    char* tActor = ((Struct_140710480_tgtRef*)tgtRef)->formType == 0x3E ? tgtRef : nullptr;  // src: GUESS (medium) (target as actor)
                    if (!tActor) {
                        ok = false;
                        goto check_alive;
                    }
                    ok = ((bool (*)(char*, char*, char*, void*, float, bool))vt((char*)pkg)[0x1E0 / 8])(
                        (char*)pkg, tActor, (char*)actor, nullptr, kFloat_Neg1, false);
                }
                if (ok && pd->hasFireCheck) {
                    float range = actor->GetDistanceSqFromReference((TESObjectREFR*)tgtRef, false, false);  // src: GUESS (medium) (line-of-fire range)
                    for (unsigned i = 0; i < ((ProcessLists*)ProcessLists_pInstance)->highActorHandles.size; ++i)  // src: GUESS (medium) (nearby actor index)
                    {
                        Struct_140710480_other* other = nullptr;  // src: GUESS (medium) (nearby actor)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)(((char*)((ProcessLists*)ProcessLists_pInstance)->highActorHandles.data) + 4ull * i), (char**)&other);
                        if (!other)
                            continue;
                        if ((char*)other == tgtRef || ((bool (*)(char*, int))vt((char*)other)[0x4C8 / 8])((char*)other, 0)) {
                            RefRelease((char*)other);
                            continue;
                        }
                        float d[3];  // src: GUESS (low) (offset to other actor)
                        d[0] = other->positionX - actor->data.location.x;
                        d[1] = other->positionY - actor->data.location.y;
                        d[2] = other->positionZ - actor->data.location.z;
                        float sq = d[1] * d[1] + d[0] * d[0] + d[2] * d[2];  // src: GUESS (low) (squared distance)
                        if (sq >= range) {
                            RefRelease((char*)other);
                            continue;
                        }
                        float ang = NormAngle(NiPoint3_GetZAngleFromVector(d) - ((float (*)(char*, int))vt((char*)actor)[0x520 / 8])((char*)actor, 0));  // src: GUESS (medium) (angle to other actor)
                        if (!(fabsf(ang) >= 0.52359879f)) {
                            ok = false;
                            RefRelease((char*)other);
                            break;
                        }
                        RefRelease((char*)other);
                    }
                }
            }
        }
    }

check_alive:
    if ((actor->actorState2.weaponState & 0xE0) < 0x60) {
        ((void (*)(char*, bool))vt((char*)actor)[0x530 / 8])((char*)actor, true);
        self_->high->detectAlert = 1;
        goto notify;
    }
    if (!ok) {
        AIProcess_SetAttackSpeedMultiplier((char*)this, 0);
        if (tgtRef)
            this->AimAtTarget(actor, (TESObjectREFR*)tgtRef, 0, SettingF(Setting_fAIUseWeaponToleranceDegrees) * kFloat_0p01745329);
        if (!PackageCheck((char*)pkg, (char*)actor) && Actor_GetAttackState((char*)actor) == 0xFFFFFFFF)
            this->AddToProcedureIndexRunning(actor, -1);
        *(float*)&self_->high->actionDelayTimer = *(float*)&self_->high->actionDelayTimer - appTimer_2;
        goto notify;
    }

    // ---- attack ----
    {
        unsigned roll = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) % 100;  // src: GUESS (medium) (percent roll for attack choice)
        int action = 0xFF;  // src: GUESS (medium) (attack action id, 0xFF = none)
        Struct_140710480_w* w = (Struct_140710480_w*)EquippedWeapon((char*)this);  // src: GUESS (medium) (equipped weapon)
        if (w && w->weaponType >= 7) {
            HighProcessData* hi = self_->high;  // src: GUESS (medium) (high-process data)
            if (hi && (*(short*)&hi->animAction) != -1 && (unsigned)((*(short*)&hi->animAction) - 2) > 5)
                goto notify;
            if (w->weaponFlags & 2) {
                unsigned char r = AIProcess_GetAutomaticShotsToFire((char*)this, actor);  // src: GUESS (low) (result flag)
                if (!r)
                    goto notify;
                sub_1407245a0((char*)this, (char*)(unsigned long long)r);
            } else if (hi && (*(short*)&hi->animAction) != -1 && (*(short*)&hi->animAction) != 4) {
                goto notify;
            }
            if (sub_1407216a0((char*)this))
                action = 0x6D;
            else if (sub_1407216c0((char*)this))
                action = 0x61;
            if (ReturnFalse_9fa30((char*)actor, action))
                sub_1407274a0((char*)this, (char*)(unsigned long long)((w->weaponFlags >> 1) & 1));
            goto notify;
        }
        if (!Actor_IsPathingComplete(actor))
            goto notify;
        {
            HighProcessData* hi = self_->high;  // src: GUESS (medium) (high-process data)
            if (hi && (*(short*)&hi->animAction) != -1) {
                if (sub_14069c160(actor))
                    ReturnFalse_9fa40((char*)actor, false);
                goto notify;
            }
            char* tActor = nullptr;  // src: GUESS (medium) (target as actor)
            if (tgtRef && ((Struct_140710480_tgtRef*)tgtRef)->formType == 0x3E)
                tActor = tgtRef;
            if (tActor && (int)roll >= 0x28 && (Actor_GetAttackState(tActor) == 2 || Actor_GetAttackState(tActor) == 4)) {
                ReturnFalse_9fa40((char*)actor, true);
                *(unsigned int*)&self_->high->actionDelayTimer = 0x3F99999A;  // 1.2f
                goto done_false;
            }
            int table[12] = {0x5E, 10, 0x60, 10, 0x5C, 10, 0x5F, 10, 0x1A, 0x1E, 0x20, 0x1E};  // src: GUESS (medium) (action/weight pairs)
            unsigned char enabled[6] = {1, 1, 1, 1, 1, 1};  // src: GUESS (low) (per-entry enabled flags)
            int r = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) % 100;  // src: GUESS (low) (weighted roll)
            if (r >= 0) {
                unsigned char* en = enabled;
                int* e = table;
                do {
                    if (*en) {
                        r -= e[1];
                        if (!(r > 0))
                            action = e[0];
                    }
                    ++en;
                    e += 2;
                } while (r >= 0);
            }
            if (actor->IsTargetable() && !sub_1407216e0((char*)this) && !ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*actor), 0x400))
                action = 0x5C;
            if (sub_14069c160(actor)) {
                *(unsigned int*)&self_->high->actionDelayTimer = 0x3F4CCCCD;  // 0.8f
            } else if (action != -1 && ReturnFalse_9fa30((char*)actor, action)) {
                *(unsigned int*)&self_->high->actionDelayTimer = 0x3F4CCCCD;
            }
        }
    }

notify:
    if (tgtRef && self_->high)
        self_->high->SetHeadtrackTarget(5, (TESObjectREFR*)tgtRef);
done_false:
    ret = false;
release_target:
    if (tgtRef)
        RefRelease(tgtRef);
release_handles:
    if (ref118)
        RefRelease((char*)ref118);
    if (ref114)
        RefRelease((char*)ref114);
    return ret;
}

// sub_140711780  name: AIProcess::ProcessAlarm_High  // src: FO4_PDB (order: between 14070dce0 and 140711cc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1383, here 1326)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140711780(proc, actor): proc = AIProcess (+0x10 high process, +0x20 running package). For a package of type
// 0x15: resolves the package target (param +0x40) to a raw ref (the smart pointer is dropped at once), lets the player
// target leave its state (sub_14075a890) and bails out through sub_140675680 when the target's process is busy
// (sub_1406eb4e0); nudges the actor (sub_1406a6050, 1.0) when the target is the player; forwards life state 7 to actor
// vfunc 0x6F0; a dialogue speaker (DAT_1431df408 +0x68 handle, +0xB1 flag) with flag 0x40000000 hands over through
// sub_14071fa50. Otherwise each participant entry {+4 kind, +8 handle, +0xC handle, +0x40 location, +0x4C done}
// of the package list is refreshed (sub_1406f5820) and checked: an unfinished entry clears "all done"; an entry of
// kind <= 1 naming the player sets "player near" (same cell, or the location-reach test sub_1401dd650 > -1);
// "started" comes from sub_14068c110 ((Actor*)(kind <= 2)) or from the entry's own actor being this one. Then: started ->
// sub_1406f5520; all done and player near -> sub_1406864b0 path or state 3; all done -> the target's scene start
// (flag 0x1000 at +0x204: actor vfunc 0x6B8) or state 2; not done -> for the player target (directly or through a
// package of type 4 accepting the actor via vfunc 0x1D8) with flag 0x1000 sub_1406e9cd0, else state 4.
// Retail: 0x140711780, 1326 bytes, 15 EH states (the smart pointers) -- only the releases on the normal paths are
// written.
void AIProcess::ProcessAlarm_High(Actor* actor) {
    SKD_FN(140711780);
    TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium)
    if (!pkg || pkg->packData.packType != 0x15)
        return;

    bool playerNear = false;  // rbp+0x7f  // src: GUESS (medium)
    Actor* target = nullptr;  // r14 (raw: the smart pointer is released right away)  // src: GUESS (medium)
    if (char* param = (char*)pkg->packTarg) {  // src: GUESS (medium)
        char tmp[8];  // src: GUESS (low)
        char* h = (char*)PackageTarget_GetTargReference((PackageTargetCriteria*)param, (unsigned*)tmp);  // src: GUESS (low)
        char* r = nullptr;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)h, &r);
        target = (Actor*)r;
        if (r)
            ReleaseRef(r);
    }
    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium)
    if ((char*)target == ((char*)player) && player->jailSentence != 0)
        player->SetEscaping(true, 0);
    if (target) {
        if (char* tproc = (char*)target->currentProcess) {  // src: GUESS (medium)
            if (AIProcess_GetEndAlarmOnActor(tproc)) {
                actor->StopAlarmOnActor();
                return;
            }
        }
    }
    if ((char*)target == g_pPlayer && ((((Struct_140711780_DAT_1431a5690*)ControlMap_pInstance)->enabledControls >> 6) & 1) == 0)
        ((void (*)(Actor* actor, float f))Actor_StopMoving)(actor, 1.0f);

    bool started = false;  // r13b  // src: GUESS (medium)
    if (Actor_IsInSittingSleepingState(actor, 0)) {
        actor->InitiateGetUpPackage();
        return;
    }

    unsigned speakerHandle = MenuTopicManager_pInstance->speaker;  // src: GUESS (medium)
    TESObjectREFR* speaker = nullptr;  // rbp-0x39  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&speakerHandle, (char**)&speaker);
    if (speaker) {
        Struct_140711780_sa* sa = (Struct_140711780_sa*)(speaker->formType == 0x3E ? (char*)speaker : nullptr);  // src: GUESS (medium)
        if ((*(unsigned char*)&MenuTopicManager_pInstance->menuOpen) && sa && ((sa->boolBits >> 0x1E) & 1)) {
            if (char* hi = (char*)this->high)  // src: GUESS (medium)
                HighProcessData_SetHeadtrackTarget(hi, 0, g_pPlayer);
            goto done;
        }
    }
    if ((actor->boolBits >> 0x1E) & 1) {
        this->AddToProcedureIndexRunning(actor, 1);
        goto done;
    }

    {
        bool allDone = true;  // rbp+0x77  // src: GUESS (medium)
        for (Entry_140711780* node = (Entry_140711780*)((Struct_140711780_pkg*)pkg)->crimeList; node;) {  // src: GUESS (medium)
            Struct_14068fb70* e = (Struct_14068fb70*)node->item;  // src: GUESS (medium)
            if (!e)
                break;
            unsigned witnessHandle = e->crimetargetHandle;  // src: GUESS (low)
            char* who = nullptr;  // rbp-0x11  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&witnessHandle, &who);
            bool finished = e->bguardrespond != 0;  // src: GUESS (medium)
            if (!finished) {
                this->CallforHelp(actor, e);
                finished = e->bguardrespond != 0;
            }
            if (finished) {
                allDone = false;
            } else {
                unsigned alarmSourceHandle = e->criminalHandle;  // src: GUESS (low)
                char* other = nullptr;  // rbp-0x19  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&alarmSourceHandle, &other);
                const unsigned kind = e->crimeType;  // src: GUESS (medium)
                if (kind <= 1 && other == g_pPlayer) {
                    TESObjectREFR* loc = (TESObjectREFR*)(e->unk40);  // src: GUESS (medium)
                    TESFaction* locForm = (TESFaction*)((loc && loc->formType == 0xB) ? (char*)loc : nullptr);  // src: GUESS (medium)
                    if (kind == 1) {
                        playerNear = true;
                    } else {
                        Struct_140711780_cell* cell = (Struct_140711780_cell*)*(char**)&actor->data.objectReference;  // src: GUESS (medium)
                        if ((char*)cell == (char*)loc) {
                            playerNear = true;
                        } else if (locForm) {
                            const char r = TESActorBaseData_GetFactionRank((char*)&cell->actorBaseData, locForm, ((char*)actor) == g_pPlayer);  // src: GUESS (low)
                            if ((float)(int)r > -1.0f)
                                playerNear = true;
                        }
                    }
                }
                if (other)
                    ReleaseRef(other);
            }
            if (!started) {
                if ((int)e->crimeType <= 2)
                    started = ((bool (*)(Actor* actor, char* target, unsigned char a3))Actor_IsHostileToActorWithThreshold)(actor, (char*)target, 0xFF);
                else if (who == (char*)actor)
                    started = true;
            }
            node = node->next;
            if (who)
                ReleaseRef(who);
        }

        if (started) {
            actor->EndInterruptPackage(0);
            AIProcess_EnterCombat(this, actor, target, nullptr);
            goto done;
        }
        if (allDone) {
            if (playerNear) {
                if (target && ((target->boolBits >> 0xF) & 1)) {
                    actor->EndInterruptPackage(0);
                    Actor_SetAngryAtPlayer(actor, true);
                    AIProcess_EnterCombat(this, actor, target, nullptr);
                } else {
                    this->AddToProcedureIndexRunning(actor, 3);
                }
                goto done;
            }
            if (target && ((target->boolFlags >> 0xC) & 1)) {
                actor->EndInterruptPackage(0);
                TrespassPackage* scene = (TrespassPackage*)ExtraDataList_GetTrespassPackage(&target->extraList);  // src: GUESS (medium)
                if (scene)
                    TrespassPackage_ModWarning((char*)scene, 0);
                actor->InitiateTresPassPackage(scene);
            } else {
                this->AddToProcedureIndexRunning(actor, 2);
            }
            goto done;
        }

        TESPackage* own = ExtraDataList_GetPackageExtra(&actor->extraList);  // src: GUESS (medium)
        bool viaPlayer = false;  // src: GUESS (medium)
        if ((char*)target == g_pPlayer) {
            viaPlayer = true;
        } else if (own && own->packData.packType == 4 &&
                   ((bool (*)(char*, char*, void*, float, bool))(*(const TESPackage_vtbl**)(own))->IsActorAtLocation)((char*)own, (char*)actor, nullptr,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                      -1.0f, false) &&
                   (char*)target == g_pPlayer) {
            viaPlayer = true;
        }
        if (viaPlayer && ((target->boolFlags >> 0xC) & 1)) {
            unsigned ph = hPlayer;  // src: GUESS (medium)
            this->SetTarget(actor, &ph);
            AIProcess_ProcessFollow(this, actor, false, -1, false);
        } else {
            this->AddToProcedureIndexRunning(actor, 4);
        }
    }

done:
    if (speaker)
        ReleaseRef((char*)speaker);
}

// sub_140711cc0  name: AIProcess::ProcessAmbushWait_High  // src: FO4_PDB (order: between 140709000 and 140714000; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1316, here 1289)
// sub_140711cc0: combat cover / target search and PathingRequestCover evaluation
void AIProcess::ProcessAmbushWait_High(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(140711cc0);
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium) current package of AI process
    float pos[4];
    pkg->GetSecondLocationCoord(pos, actor);
    float coverParam = pkg->GetPackageRadiusActorToLocation(actor, 0);  // src: GUESS (low)

    Actor* coverTarget = nullptr;  // src: GUESS (medium) cover candidate target
    HandleGuard hg;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&hg.ptr);

    if (actor->IsHostileToActorWithThreshold((Actor*)g_pPlayer, 0xFF)) {
        if ((int)actor->Actor::RequestDetectionLevel((Actor*)g_pPlayer, 3) > 0) {
            float searchRadius = fAmbushOverRideRadiusforPlayerDetection;  // src: GUESS (low)
            if (((TESObjectREFR*)g_pPlayer)->GetDistanceSqFromReference(actor, false, false) <= searchRadius * searchRadius) {
                actor->StartCombat((Actor*)g_pPlayer, nullptr);
                actor->actorState2.weaponState &= ~4u;
                this->high->hiding = 0;
            }
        }
    }

    TESObjectREFR* target = (TESObjectREFR*)hg.ptr;  // src: GUESS (medium) handle-resolved target
    if (pkg->packTarg) {
        unsigned int flags;
        if (!target || ((flags = target->formFlags), ((flags >> 11) & 1) != 0)) {
            Struct_140711cc0_state* state = (Struct_140711cc0_state*)this->high;
            float timer = state->timer;
            if (timer > 0.0f) {
                state->timer = timer - appTimer_2;
            } else {
                this->SetTargetForPackage(actor);
                if (!target) {
                    ((Struct_140711cc0_high*)this->high)->evaluateAcquireTimer = 0x41200000;
                }
            }
        } else {
            if (((flags >> 5) & 1) != 0) {
                pkg->SetNeverRun((long long)target, 1);
                actor->actorState2.weaponState &= ~4u;
                this->high->hiding = 0;
                this->AddToProcedureIndexRunning(actor, 2);
                return;
            }
            if (target->IsDead(true) && !this->acquireObject) {
                pkg->SetNeverRun((long long)target, 1);
                actor->actorState2.weaponState &= ~4u;
                this->high->hiding = 0;
                return;
            }
        }
    }

    unsigned int tmpPos[4];  // src: GUESS (low) scratch buffer for position query
    char* pPos = ((char* (*)(TESPackage* param_1, unsigned* param_2, char* param_3))TESPackage_GetLocationCoord)(pkg, tmpPos, (char*)actor);
    float distSq = TESObjectREFR_GetDistanceSqFromPoint((char*)actor, pPos);
    float radius = pkg->GetPackageRadiusActorToLocation(actor, 0) + kFloat_50;
    if (distSq > radius * radius) {
        actor->actorState2.weaponState &= ~4u;
        this->high->hiding = 0;
        this->AddToProcedureIndexRunning(actor, -1);
    } else if ((*(unsigned char*)&pkg->packData.packageSpecificFlags & 1) != 0) {
        if ((char)this->high->hiding == 0) {
            PathingRequestCoverTemp req;
            Pathing* mgr = Pathing_pInstance;
            char* arg = (char*)pkg->GetSecondLocationWorld(actor);
            TempRec tr((void*)mgr, pos, arg);
            BSPathingLocation_assign(&req.rec, &tr.r);
            req.fB4 = kFloat_1024;
            req.fAC = coverParam;
            req.iB8 = 0xC8;
            req.f64 = Actor_GetHeight(actor);
            req.fB0 = Actor_GetSneakHeight(actor, false);
            req.bBC = Actor_CanSneak(actor);

            CoverScrapArray results;
            int ok;
            {
                RequestPtr rp(&req);
                ok = Pathing_GetCoverPoints(Pathing_pInstance, &rp.p, &results.arr);
            }
            if (ok && results.arr.size) {
                Actor_SetPathfindingGoal_a55c0(actor, results.arr.data + 8, kFloat_Neg1, nullptr);
                this->high->hiding = 1;
            }
            target = (TESObjectREFR*)hg.ptr;
        } else {
            actor->actorState2.weaponState |= 4u;
        }
    } else {
        if (pkg->GetPackageRadiusActorToLocation(actor, 0) > kFloat_400) {
            float r = pkg->GetPackageRadiusActorToLocation(actor, 0);
            AIProcess_ProcessWander_High(this, actor, &actor->data.location, r);
        }
    }

    if (target) {
        bool ok = pkg->IsTargetAtSecondLocation(actor, kFloat_Neg1);
        if (target->formType == 0x3E) {
            coverTarget = (Actor*)target;
        }
        if (ok && coverTarget) {
            PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium) player reference
            if ((char*)target != ((char*)player) || (*(unsigned char*)&player->playerFlags.escaping & 2) == 0) {
                Actor_IsPathingComplete(actor);
                if (!actor->IsHostileToActorWithThreshold(coverTarget, 0xFF)) {
                    actor->StartCombat(coverTarget, nullptr);
                    this->high->hiding = 0;
                    actor->actorState2.weaponState &= ~4u;
                }
            }
        }
    }
}

// sub_1407121d0  name: AIProcess::ProcessEscort_High  // src: LE_MAP (?ProcessEscort_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 28.8, gap 12.2)
// locals: src: GUESS (confidence: low) (named from their use)
// Package procedure (id 7) for the AI process `a1` of actor `a2`. Validates the package target ref (+0x114
// handle), clears high-process look/head targets, checks the target actor's own process, then either hands
// items over from the pending item entry (sub_14068a980 / path slots at +0x60/+0x80) through sub_14068a6c0 or
// actor vfunc 0x658, or moves toward the target (sub_1406f59a0 / sub_1406f5b00) and pushes a new action
// object (sub_1404e3260) on the actor.
void AIProcess::ProcessEscort_High(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407121d0);
    TESPackage* pkg = this->GetPackageThatIsRunning();
    PackageProcedureNodeState* data = (PackageProcedureNodeState*)((char* (*)(AIProcess* proc))AIProcess_GetActorPackage)(this);
    Struct_140710480* entry = actor->ResolvePackageTargetForm();
    TESForm* target = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target);

    if (!entry) {
        bool ok = false;
        if (target) {
            char* asRef = (target->formType == 0x3E) ? (char*)target : nullptr;
            if (asRef || TESObjectREFR_HasObjectId(actor, target->formID))
                ok = true;
        }
        if (!ok) {
            this->SetTargetForPackage(actor);
            BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target);
            if (target) {
                char* asRef = (target->formType == 0x3E) ? (char*)target : nullptr;
                if (asRef || TESObjectREFR_HasObjectId(actor, target->formID))
                    ok = true;
            }
            if (!ok) {
                this->AddToProcedureIndexRunning(actor, 1);
                Actor_IsPathingComplete(actor);
                goto done;
            }
        }
        AIPackageProcedureSlot* slot = (AIPackageProcedureSlot*)this->acquireObject;
        if (slot) {
            char* r = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)slot, (Struct_14017be10*)&r);
            if (r == (char*)actor)
                entry = (Struct_140710480*)TESObjectREFR_GetInventoryItem(actor, ((Struct_1407121d0_acquireObject*)this->acquireObject)->itemForm, 0);
            if (r)
                ReleaseRef_1407121d0(r);
        }
    }

    {
        Actor* tgt = nullptr;
        if (target && target->formType == 0x3E)
            tgt = (Actor*)target;
        if (tgt && (char*)tgt != (char*)actor) {
            TESPackage* tp = (TESPackage*)(*(char**)&tgt->currentProcess->currentPackage.package);
            if ((char*)tgt != g_pPlayer &&
                (!tp || (tp->packData.packType != 1 && !((bool (*)(char* pkg))TESPackage_GetIsCreated)((char*)tp)))) {
                this->SetProcedureIndexRunning(0);
                if (entry)
                    FreeItemEntry((char**)entry);
                goto done;
            }
            Struct_1407121d0_hi* hi = (Struct_1407121d0_hi*)this->high;
            if (hi) {
                hi->firstHeadTarget = BSUntypedPointerHandle_16_10_hNull;
                hi->hasFirstHeadTarget = 0;
                HighProcessData_RefreshHeadTrackTarget((char*)hi);
                hi = (Struct_1407121d0_hi*)this->high;
                if (hi) {
                    Opaque_1407121d0_old* old = nullptr;
                    BSPointerHandleManagerInterface_GetSmartPointer(&hi->secondHeadTarget, (Struct_14017be10*)&old);
                    hi->secondHeadTarget = BSUntypedPointerHandle_16_10_hNull;
                    hi->hasSecondHeadTarget = 0;
                    HighProcessData_RefreshHeadTrackTarget((char*)hi);
                    if (old)
                        ReleaseRef_1407121d0((char*)old);
                }
            }
            Actor_ClearLookAtTarget(actor);
        }

        {
            char* loc = (char*)pkg->packTarg;
            if (loc) {
                unsigned kind = PackageTarget_GetTargType(loc);
                bool anyKind = kind == 0 || kind == 3;
                if (tgt && anyKind) {
                    unsigned fl = tgt->formFlags;
                    if ((fl >> 0xB) & 1) {
                        this->AddToProcedureIndexRunning(actor, 1);
                        goto done;
                    }
                    if ((fl >> 5) & 1) {
                        char tmp[8];
                        void* h = ExtraDataList_GetContainerReferenceHandle(&tgt->extraList, tmp);
                        Opaque_1407121d0_owner* owner = nullptr;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)h, (char**)&owner);
                        if (!owner) {
                            pkg->SetNeverRun((long long)tgt, true);
                            this->AddToProcedureIndexRunning(actor, 1);
                            goto done;
                        }
                        ReleaseRef_1407121d0((char*)owner);
                    }
                }
            }
        }

        bool reached = false;
        char moved = 0;
        if (tgt) {
            Pathing* mgr = Pathing_pInstance;
            TESWorldSpace* c = (TESWorldSpace*)((void* (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationWorld)(pkg, actor);
            TESObjectCELL* f = (TESObjectCELL*)((void* (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationCell)(pkg, actor);
            char buf[0x18];
            void* p = ((void* (*)(TESPackage* pkg, void* out, char* actor))TESPackage_GetLocationCoord)(pkg, buf, (char*)actor);
            char obj[0x30];
            mgr->MakePathingLocation(obj, p, f, c);
            reached = AIProcess_ShouldWaitForEscortTarget(this, actor, tgt, obj, 0.0f, &moved, nullptr, nullptr, nullptr);
            BSPathingLocation_dtor_b6ab0(obj);
        }

        if (pkg->packLoc &&
            ((bool (*)(char*, char*, void*, float, bool))(*(const TESPackage_vtbl**)(pkg))->IsActorAtLocation)((char*)pkg, (char*)actor, nullptr, kFloat_Neg1,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                               false)) {
            if (tgt) {
                if (reached) {
                    Actor_IsPathingComplete(actor);
                    goto done;
                }
                AIProcess* other = tgt->currentProcess;
                if (other && other->GetPackageThatIsRunning() &&
                    *(int*)((char*)tgt->currentProcess->AIProcess::GetPackageThatIsRunning() + 0xD8) == 6) {
                    tgt->currentProcess->AddToProcedureIndexRunning(tgt, 1);
                    if (((bool (*)(char* pkg))TESPackage_GetIsCreated)((char*)tgt->currentProcess->GetPackageThatIsRunning())) {
                        AIProcess_ClearCurrentPackage((char*)tgt->currentProcess, (char*)tgt);
                        AIProcess_SetCurrentActionComplete(this, true);
                        AIProcess_CheckforNewPackage((Struct_1406e8240*)this, actor, 0);
                        this->AddToProcedureIndexRunning(actor, 1);
                        goto done;
                    }
                }
                this->AddToProcedureIndexRunning(actor, 1);
                Actor_IsPathingComplete(actor);
                goto done;
            }

            PackageLocation* pkgTarget = pkg->packLoc;
            PackageTargetCriteria* pkgLoc = (PackageTargetCriteria*)(*(char**)&pkg->packTarg);
            char* other = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, (Struct_14017be10*)&other);
            if (entry) {
                BaseExtraList* extra = nullptr;
                if (entry->extraLists)
                    extra = (BaseExtraList*)*(void**)entry->extraLists;
                unsigned formId = 0;
                if (extra) {
                    char tmp[8];
                    void* h = ExtraDataList_GetContainerReferenceHandle(extra, tmp);
                    Struct_1407121d0_x* x = nullptr;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)h, (char**)&x);
                    if (x) {
                        formId = x->formId;
                        ReleaseRef_1407121d0((char*)x);
                    }
                }
                TESObjectREFR* src = (TESObjectREFR*)PackageLocation_GetLocReference((char*)pkg->packLoc);
                if (!src)
                    src = (TESObjectREFR*)other;
                if (src && src->GetContainer()) {
                    HighProcessData* hi = this->high;
                    if (!hi->stop) {
                        hi->stop = 1;
                        AIProcess_FindSpecialIdletoPlay(this, actor, 0x40, src->data.objectReference, src);
                        FreeItemEntry((char**)entry);
                        if (other)
                            ReleaseRef_1407121d0(other);
                        goto done;
                    }
                    TESBoundObject* item = (TESBoundObject*)(entry->item);
                    Actor_PutItemInReference(actor, item, extra, src, pkg->GetInitialTargetCount(), formId);
                } else {
                    if (entry->extraLists)
                        extra = (BaseExtraList*)*(void**)entry->extraLists;
                    Opaque_1407121d0_cd* cd = (Opaque_1407121d0_cd*)(pkgTarget ? PickContainerData((char*)pkgTarget, other) : nullptr);
                    int count = pkg->GetInitialTargetCount();
                    HighProcessData* hi = this->high;
                    if (!hi->stop) {
                        hi->stop = 1;
                        AIProcess_FindSpecialIdletoPlay(this, actor, 0x40, entry->item, nullptr);
                        FreeItemEntry((char**)entry);
                        if (other)
                            ReleaseRef_1407121d0(other);
                        goto done;
                    }
                    char out[4];
                    actor->DropObject((unsigned int*)out, (TESForm*)(entry->item), (char*)extra, count, (long long)cd, (long long)nullptr);
                }
                this->high->stop = 0;
                FreeItemEntry((char**)entry);

                if (((int (*)(PackageTargetCriteria* p))PackageTarget_GetTargObjectType)(pkgLoc) == 0xB ||
                    (((int (*)(PackageTargetCriteria* p))PackageTarget_GetTargObjectType)(pkgLoc) >= 0x10 && ((int (*)(PackageTargetCriteria* p))PackageTarget_GetTargObjectType)(pkgLoc) <= 0x14)) {
                    for (;;) {
                        Struct_1407121d0_list* list = (Struct_1407121d0_list*)&this->objects;
                        if (!list->next && !list->headItem)
                            break;
                        void** cur = (void**)&this->acquireObject;
                        *cur = list->headItem;
                        HighProcessData_RemoveNodeByKey(list, (s64*)cur, nullptr, nullptr);
                        unsigned h = *(unsigned int*)*cur;
                        this->SetTarget(actor, &h);
                        Struct_140710480* e = (Struct_140710480*)TESObjectREFR_GetInventoryItem(actor, *(void**)((char*)*cur + 8), 0);
                        if ((*cur))
                            operator_delete_sized(*cur, 0x28);
                        *cur = nullptr;
                        if (src && src->GetContainer()) {
                            Actor_PutItemInReference(actor, (TESBoundObject*)(e->item), extra, src, pkg->GetInitialTargetCount(), formId);
                        } else {
                            if (e->extraLists)
                                extra = (BaseExtraList*)*(void**)e->extraLists;
                            Opaque_1407121d0_cd2* containerDataTwo = (Opaque_1407121d0_cd2*)(pkgTarget ? PickContainerData((char*)pkgTarget, other) : nullptr);
                            char out2[4];
                            actor->DropObject((unsigned int*)out2, (TESForm*)(e->item), (char*)extra, pkg->GetInitialTargetCount(), (long long)containerDataTwo, (long long)nullptr);
                        }
                        FreeItemEntry((char**)e);
                    }
                    Struct_1407121d0_base* base = (Struct_1407121d0_base*)(this->currentPackage.package ? (char*)&this->currentPackage : nullptr);
                    bool notFlag = true;
                    if (base && ((base->packageFlags >> 0x15) & 1))
                        notFlag = false;
                    TESNPC_InitDefaultWorn(actor->data.objectReference, actor, true, notFlag, false, true);
                }
                AIProcess_SetCurrentActionComplete(this, true);
            }
            this->AddToProcedureIndexRunning(actor, 1);
            if (other)
                ReleaseRef_1407121d0(other);
            Actor_IsPathingComplete(actor);
            goto done;
        }

        if (tgt) {
            if (reached || ((char*)tgt != g_pPlayer && Actor_GetCurrentPackage_a15c0((char*)tgt) && TESPackage_IsInterruptPackage(Actor_GetCurrentPackage_a15c0((char*)tgt)))) {
                if (!Actor_IsPathingComplete(actor)) {
                    this->AddToProcedureIndexRunning(actor, -1);
                    goto done;
                }
            }
            float r = pkg->GetPackageRadiusActorToLocation(actor, 0);
            unsigned fl = AIProcess_CalculateMoveMode(this, (char*)actor, 0.0f, r, r * kFloat_2_copy2, 0, 0);
            if (moved)
                fl = (fl & ~0x80u) | 0x40;
            else if (((actor->actorState2.weaponState >> 1) & 1) || ((data->stateId >> 0xD) & 1))
                fl = (fl & ~0x40u) | 0x80;
            this->SetActorsAnimation(actor, fl, 0);
        }

        if (actor->IsPathing())
            goto done;
        if (Actor_IsInSittingSleepingState(actor, 0)) {
            actor->InitiateGetUpPackage();
            goto done;
        }
        if (tgt && reached)
            goto done;
        {
            float r = pkg->GetPackageRadiusActorToLocation(actor, 0);
            PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
            PathingRequest* act = (PathingRequest*)(mem ? (char*)mem->Construct_1404e3260() : nullptr);
            PathingRequest* keep = act;  // rbp-0x30
            if (act)
                _InterlockedIncrement((volatile long*)&act->_refCount);
            BSPathingRequest* arg = act;  // rbp-0x68
            if (act)
                _InterlockedIncrement((volatile long*)&act->_refCount);
            TESForm* c = (TESForm*)((void* (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationWorld)(pkg, actor);
            TESObjectCELL* f = (TESObjectCELL*)((void* (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationCell)(pkg, actor);
            char buf[0x18];
            void* p = ((void* (*)(TESPackage* pkg, void* out, char* actor))TESPackage_GetLocationCoord)(pkg, buf, (char*)actor);
            actor->BuildRequest(&arg, p, f, c, r, nullptr);
            if (arg)
                ReleaseObj((char*)arg);
            if ((char*)tgt == g_pPlayer)
                keep->actorAttributes.data |= 0x80;
            else
                keep->actorAttributes.data &= ~0x80u;
            BSPathingRequest* pathRequestTwo = keep;
            _InterlockedIncrement((volatile long*)&keep->_refCount);
            Actor_SetPathfindingGoal_a56b0(actor, (char**)&pathRequestTwo);
            if (pathRequestTwo)
                ReleaseObj((char*)pathRequestTwo);
            ReleaseObj((char*)keep);
        }
    }

done:
    if (target)
        ReleaseRef_1407121d0((char*)target);
}

// sub_1407135d0  name: AIProcess::ProcessEat_High  // src: FO4_PDB (order: between 140711cc0 and 140714000; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2545, here 2599)
// locals: src: GUESS (confidence: low) (named from their use)
// Package procedure (id 5) for an actor's AI process `a1` (+8 middle-high, +0x10 high, +0x60/+0x68/+0x80 path
// slots, +0x100 target object, +0x114 target handle). Life state 7 forwards to actor vfunc 0x6F0. Otherwise
// resolves the package target (leveled lists resolved with a random pick), searches for references through the
// package location (sub_1401ba6c0 with callback sub_1406ef320), keeps or replaces the current target handle at
// middle-high +0x208 by a random pick from its candidate list, and clears the list once done.
void AIProcess::ProcessEat_High(Actor* actor /* src: GUESS (high) (a2, actor the process drives) */, Actor* refArg /* src: GUESS (low) (a3, optional ref passed through to sub_14072b070) */) {
    SKD_FN(1407135d0);
    TESPackage* pkg = this->GetPackageThatIsRunning();
    int lifeState = (actor->actorState1.lifeState >> 14) & 0xF;
    if (lifeState == 7) {
        // life state 7: the actor's own vfunc handles the procedure
        actor->InitiateGetUpPackage();
        return;
    }

    if (AIProcess_GetCurrentActionComplete((char*)this)) {
        if (this->itemBeingUsed)
            return;
        TESObjectREFR* f = (TESObjectREFR*)PackageTargetForm((char*)pkg);
        if (!f)
            return;
        f = (TESObjectREFR*)ResolveTarget((char*)f);
        if (((unsigned char)(f->formType - 0x1E) & 0xEF) == 0)
            this->itemBeingUsed = f;
        return;
    }

    Struct_140464650* found = (Struct_140464650*)Actor_GetBestFood(actor);
    if (found)
        this->itemBeingUsed = found->item;
    Struct_1407135d0_target* target = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target);

    if (!found && !this->itemBeingUsed) {
        if (target && !((target->formFlags >> 5) & 1) && !((target->formFlags >> 0xB) & 1)) {
            ::AIProcess_ProcessAcquire_High(this, actor);
        } else if (!this->objects.next && !this->objects.item) {
            if (pkg->GetPackageSearchLocation()) {
                unsigned count = pkg->GetSearchLocationRadius(actor);
                TESObjectCELL* loc = pkg->GetSearchLocationCell(actor);
                char pos[0x18];
                pkg->GetSearchLocationCoord((unsigned*)pos, actor);
                float radius;
                if (count)
                    radius = (float)(long long)count;  // cvtsi2ss from the zero-extended 64-bit reg
                else if (*(unsigned char*)&loc->cellFlags & 1)
                    radius = kFloat_Max;
                else
                    radius = fAIAcquireObjectDistance;
                SearchCtx ctx;
                ctx.actor = nullptr;
                ctx.q08 = 0;
                ctx.i10 = 0;
                ctx.q18 = 0;
                ctx.q20 = 0;
                ctx.arr28 = 0;
                ctx.q30 = 0;
                ctx.i38 = 0;
                BSTArrayBase_ctor((char*)ctx.obj40);
                ctx.actor = (char*)actor;
                ctx.i10 = 0xF;
                TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, (char*)loc, pos, radius, pos, radius, AIProcessPriv_EvaluateReferenceforAcquire, &ctx);
                AIProcess_EvaluateOrderAcquireList_High((char*)this, &ctx);
                if (ctx.q30) {
                    BSScrapArrayAllocator_Deallocate((ScrapArray_1406f5820*)&ctx.arr28);
                    ctx.obj40[0] = 0;
                }
                ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(ctx.obj40);
            }
            if (!this->objects.next && !this->objects.item) {
                TESObjectREFR* f = (TESObjectREFR*)PackageTargetForm((char*)pkg);
                if (f) {
                    f = (TESObjectREFR*)ResolveTarget((char*)f);
                    if (((unsigned char)(f->formType - 0x1E) & 0xEF) == 0) {
                        this->itemBeingUsed = f;
                        goto done;
                    }
                }
                ((Struct_140711cc0_high*)this->high)->evaluateAcquireTimer = 0x41A00000;  // 20.0f
                this->AddToProcedureIndexRunning(actor, 1);
            }
        } else {
            Struct_1407135d0_slot* slot = (Struct_1407135d0_slot*)this->objects.item;
            *(char**)&this->acquireObject = (char*)slot;
            slot->useState = 1;
            HighProcessData_RemoveNodeByKey(&this->objects, (s64*)&this->acquireObject, nullptr, nullptr);
            TESObjectREFR* ref = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)this->acquireObject, (Struct_14017be10*)&ref);
            if (ref && ((Struct_1407135d0_acquireObject*)this->acquireObject)->type == 3) {
                char* asRef = (ref->formType == 0x3E) ? (char*)ref : nullptr;
                if (asRef) {
                    unsigned h = *(unsigned*)this->acquireObject;
                    this->SetTarget(actor, &h);
                } else {
                    TESForm* base = (TESForm*)TESObjectREFR_GetOwner((char*)ref);
                    if (base && base->formType == 0x2B) {
                        unsigned tmp;
                        unsigned h = *ProcessLists_GetActorRefInHigh_7fb90(((char*)ProcessLists_pInstance), &tmp, (char*)base, 0);
                        unsigned idx = h & 0xFFFFF;
                        Struct_1407135d0_e* e = (Struct_1407135d0_e*)(BSPointerHandleManager_5_HandleEntries + (unsigned long long)idx * 0x10);
                        unsigned ef = e->handleBits;
                        if ((ef & 0x4000000) && (ef & 0x3F00000) == (h & 0x3F00000) &&
                            (e->reference->unk08 >> 0xB) == idx) {
                            unsigned hh = h;
                            this->SetTarget(actor, &hh);
                        }
                    }
                }
                ReleaseRef_1407135d0((char*)ref);
            } else {
                unsigned h = *(unsigned*)this->acquireObject;
                this->SetTarget(actor, &h);
                if (ref)
                    ReleaseRef_1407135d0((char*)ref);
            }
        }
        goto done;
    }

    {
        char* cur = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (Struct_14017be10*)&cur);
        bool keep = ((bool (*)(char*, char*, void*, float, bool))(*(const TESPackage_vtbl**)(pkg))->IsActorAtLocation)((char*)pkg, (char*)actor, nullptr,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                       kFloat_Neg1, false);
        if (!keep && !cur) {
            this->SetProcedureIndexRunning(0);
            goto done;
        }
        if (!refArg)
            refArg = pkg->GetLocationReference(actor);
        if (lifeState == 0 && !cur) {
            MiddleHighProcessData* mh = this->middleHigh;
            if (!mh->refListChairBed.next && !mh->refListChairBed.item)
                this->FindBedChairs(actor, true, (char*)refArg);
        }

        if (lifeState == 3) {
            ExtraDataList* extra = nullptr;
            if (found) {
                this->itemBeingUsed = found->item;
                Struct_14072c6b0* p = found->extraLists;
                if (p)
                    extra = (ExtraDataList*)p->extraList;
            }
            Actor_Eat(actor, (char*)this->itemBeingUsed, (char*)extra);
            AIProcess_SetCurrentActionComplete(this, true);
            ClearCandidates((char*)this);
        } else {
            BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (Struct_14017be10*)&cur);
            if (!cur) {
                MiddleHighProcessData* mh = this->middleHigh;
                if (BSSimpleList_CountNonNullItems(&mh->refListChairBed)) {
                    unsigned tmp;
                    mh->occupiedFurniture = HandleOf(((char*)mh->refListChairBed.item), &tmp);
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (Struct_14017be10*)&cur);
                    while (cur) {
                        if (TESObjectREFR_HasFreeMarker(cur, 0)) {
                            if (!TESObjectREFR_GetOwner(cur)) {
                                unsigned n = BSSimpleList_CountNonNullItems(&this->middleHigh->refListChairBed);
                                unsigned r = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF);
                                int k = r % n;
                                if (k >= (int)n)
                                    k = n;
                                ListNode* node = (ListNode*)&this->middleHigh->refListChairBed;
                                if (k > 0) {
                                    for (u64 c = (unsigned)k; c; --c)
                                        node = node->next;
                                }
                                unsigned tmp2;
                                this->middleHigh->occupiedFurniture = HandleOf(node->item, &tmp2);
                                BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (Struct_14017be10*)&cur);
                            }
                            break;
                        }
                        // drop the unusable candidate from the list
                        MiddleHighProcessData* chairListOwner = this->middleHigh;
                        ListNode* head = (ListNode*)&chairListOwner->refListChairBed;
                        ListNode* second = head->next;
                        if (second || head->item) {
                            ListNode* nodeCursor = head;
                            ListNode* prev = head;
                            if (head) {
                                while (nodeCursor->item != cur) {
                                    prev = nodeCursor;
                                    nodeCursor = nodeCursor->next;
                                    if (!nodeCursor)
                                        goto removed;
                                }
                                if (nodeCursor == head) {
                                    if (!second) {
                                        head->item = nullptr;
                                        goto removed;
                                    }
                                    head->next = second->next;
                                    head->item = second->item;
                                    second->next = nullptr;
                                    second->item = nullptr;
                                    nodeCursor = second;
                                } else {
                                    prev->next = nodeCursor->next;
                                    nodeCursor->next = nullptr;
                                    nodeCursor->item = nullptr;
                                }
                                operator_delete_sized(nodeCursor, 0x10);
                            }
                        }
                    removed: {
                        unsigned tmp3;
                        TESObjectREFR* first = this->middleHigh->refListChairBed.item;
                        unsigned h = HandleOf((char*)first, &tmp3);
                        this->middleHigh->occupiedFurniture = h;
                    }
                        BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (Struct_14017be10*)&cur);
                    }
                }
            }

            unsigned h = this->middleHigh->occupiedFurniture;
            this->SetTarget(actor, &h);
            if (cur) {
                if (pkg->procedureType == 0x23)
                    this->ProcessActivate_High(actor, false);
            } else {
                MiddleHighProcessData* mh = this->middleHigh;
                if (!mh->refListChairBed.next && !mh->refListChairBed.item) {
                    if (found) {
                        this->itemBeingUsed = found->item;
                        ActorEquipManager_EquipObject_dc220((Struct_1406de5c0*)ActorEquipManager_pInstance, actor, (Struct_1406c93b0*)found, 1, (long long)nullptr);
                    }
                    AIProcess_SetCurrentActionComplete(this, true);
                    ClearCandidates((char*)this);
                    Struct_1407135d0_hi* hi = (Struct_1407135d0_hi*)this->high;
                    if (hi)
                        hi->idleTimer = 0;
                }
            }
            if (!Actor_DidPathingFail((Character*)actor))
                goto flags;
            this->ClearFurniture(actor);
            unsigned inv = BSUntypedPointerHandle_16_10_hNull;
            SitSleepIdleHandlerHelper_SetActorSitSleepState(this, actor, 0, &inv, -1);
        }
        {
            Struct_1407135d0_hi* hi = (Struct_1407135d0_hi*)this->high;
            if (hi)
                hi->idleTimer = 0;
        }
    flags:
        if (((unsigned (*)(void* flags))ActorState_DoGetMoveMode)(&static_cast<ActorState&>(*actor)) & 0x200) {
            actor->ResetAIProcessFlags();
            ActorState_DoClearMoveModeBits(&static_cast<ActorState&>(*actor), 0x200);
        }
        if (cur)
            ReleaseRef_1407135d0(cur);
    }

done:
    if (target)
        ReleaseRef_1407135d0((char*)target);
}

// sub_1407146e0  name: AIProcess::ProcessDialogueActivate_High  // src: FO4_PDB (order: between 140714000 and 140715100; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1475, here 1393)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407146e0: AIProcess package step -- look up the package target (handle at proc+0x114), then either hand the
// actor to its furniture/target, or (dialogue-type package 0x1c) compare the actor/target distance against the
// package radius and either path towards the target (new 0x100-byte path request) or face each other and finish.
// Written from the retail binary (SkyrimSE.exe 1.7.104.0).
bool AIProcess::ProcessDialogueActivate_High(char* actor) {
    SKD_FN(1407146e0);
    TESPackage* const pkg = this->GetPackageThatIsRunning();  // src: GUESS (confidence: medium) (read off the code: pkg -> TESPackage)

    RefrPtr target;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target.p);
    if (!target.p) {
        this->SetTargetForPackage((Actor*)actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target.p);
        if (!target.p) {
            ((Actor*)actor)->EndDialogue();  // class: GUESS (confidence: medium) (read, not recorded)
            return true;
        }
    }
    Character* const tgt = (Character*)target.p;  // src: GUESS (confidence: medium) (read off the code: tgt -> Character)

    if (tgt->IsDead(false)) {
        TESPackage* furn = Actor_GetPackageSetAsPcurrent(actor);
        if (furn) {
            ((Actor*)actor)->EndDialogue();  // class: GUESS (confidence: medium) (read, not recorded)
            furn->SetNeverRun((long long)tgt, 1);
            return false;
        }
    }

    if (pkg->packData.packType != 0x1C) {
        char* arg = nullptr;
        if (tgt->formType == 0x3E)
            arg = (char*)tgt;
        ((Actor*)actor)->InitiateDialogue((Actor*)arg, nullptr, nullptr);  // class: GUESS (confidence: medium) (read, not recorded)
        return true;
    }

    char* const pkg2 = (char*)this->GetPackageThatIsRunning();
    if (!((TESObjectREFR*)actor)->GetCurrentScene()) {
        ((Actor*)actor)->EndDialogue();  // class: GUESS (confidence: medium) (read, not recorded)
        return false;
    }

    if (!((Struct_1407146e0_pkg2*)pkg2)->sceneGenerated)
        DialoguePackage_SetSceneGenerated(pkg2, 1);

    unsigned speakerHandle;
    unsigned* speakerHandlePtr = DialoguePackage_GetTargetOfConversation(pkg2, &speakerHandle);
    RefrPtr speaker;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(speakerHandlePtr, &speaker.p);

    unsigned listenerHandle;
    unsigned* listenerHandlePtr = DialoguePackage_GetActorStartedConversation(pkg2, &listenerHandle);
    RefrPtr listener;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(listenerHandlePtr, &listener.p);

    Actor* const lis = (Actor*)listener.p;  // src: GUESS (confidence: medium) (read off the code: lis -> Actor)
    if (actor == (char*)lis) {
        char* dlg = (char*)pkg->packTarg;
        float radius;
        if (!dlg || (radius = (float)(int)((unsigned int (*)(char* a))PackageTarget_GetTargValue)(dlg), !(radius > 0.0f)))
            radius = fAIDialogueDistance;

        Character* spk = (Character*)speaker.p;
        float zSpk = ((Struct_1407146e0_GetLocationOnActor*)(spk->GetLocationOnActor()))->z;
        float dz = fabsf(((Struct_1407146e0_ret*)(Actor_GetLocationOnActor(actor)))->z - zSpk);
        float c = kFloat_20;
        if (dz > c)
            radius = radius + c;

        float radiusSq;
        bool tooFar;
        if (((Actor*)actor)->IsPathing() && !Actor_DidPathingFail((Character*)actor)) {
            NiPoint3 pt;
            pt.x = NiPoint3_INFINITY_POINT3;
            pt.y = g_ConstructElem34Range_float;
            pt.z = g_ConstructElem34Range_float_2;
            Actor_GetCurrentPathfindingGoal_a6ff0(actor, &pt);
            pt.x = pt.x - spk->data.location.x;
            pt.y = pt.y - spk->data.location.y;
            float ddz = pt.z - spk->data.location.z;
            float pathDistSq = (pt.y * pt.y + pt.x * pt.x) + ddz * ddz;
            tooFar = pathDistSq > kFloat_10000;
            radiusSq = radius * radius;
        } else {
            radiusSq = radius * radius;
            float d = ((TESObjectREFR*)actor)->GetDistanceSqFromReference(spk, false, false);
            tooFar = d > radiusSq;
        }

        if (tooFar) {
            if ((((Actor*)actor)->actorState1.lifeState & 0x3C000) != 0) {  // src: GUESS (confidence: medium) (read off the code: member Actor)
                ((Actor*)actor)->InitiateGetUpPackage();
            } else {
                PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
                PathingRequest* req = (PathingRequest*)(mem ? (char*)mem->Construct_1404e3260() : nullptr);
                NiPtrNoNullRelease reqRef((char*)req);
                PathLocation loc(Pathing_pInstance, speaker.p);
                {
                    NiPtr arg((char*)req);
                    Actor_BuildRequest_a6250(actor, &arg.p, loc.raw, radius, nullptr);
                }
                spk = (Character*)speaker.p;
                req->goal.location.clientData = (req->goal.location.clientData & 0xFE) | 2;
                BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(req, spk->formID);
                {
                    NiPtr arg((char*)req);
                    Actor_SetPathfindingGoal_a56b0((Actor*)actor, &arg.p);
                }
            }
        } else {
            float d = ((TESObjectREFR*)actor)->GetDistanceSqFromReference(spk, false, false);
            // retail: comiss d, r^2 ; jae skip -- an unordered compare falls through.
            if (!(d >= radiusSq) && spk && lis) {
                float speed = kFloat_Neg1;
                if ((spk->actorState1.lifeState & 0x3C000) == 0 && (char*)spk != actor) {
                    NiPoint3 p;
                    p.x = lis->data.location.x;
                    p.y = lis->data.location.y;
                    p.z = lis->data.location.z;
                    Actor_RequestRotate_a5bf0(spk, &p.x, speed);
                }
                if ((lis->actorState1.lifeState & 0x3C000) == 0 && (char*)lis != (char*)spk) {
                    NiPoint3 p;
                    p.x = spk->data.location.x;
                    p.y = spk->data.location.y;
                    p.z = spk->data.location.z;
                    Actor_RequestRotate_a5bf0(lis, &p.x, speed);
                }
                if (((TESObjectREFR*)actor)->GetCurrentScene()) {
                    BGSScene* mid = ((TESObjectREFR*)actor)->GetCurrentScene();
                    mid->isPaused = 0;
                }
                this->AddToProcedureIndexRunning((Actor*)actor, 1);
            }
        }
    }
    return true;
}

// sub_140717750  name: AIProcess::ProcessAcquire_High  // src: LE_MAP (?ProcessAcquire_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retail 0x140717750 (1828 B). self = AIProcess, actor = the Actor. Every branch ends in one of the package
// procedure helpers (sub_1406e9b70 = set procedure state, sub_14070dce0 = move to the target, ...).
void AIProcess::ProcessAcquire_High(TESObjectREFR* actor) {
    SKD_FN(140717750);
    unsigned locHandle = 0;
    TESPackage* pkg = this->GetPackageThatIsRunning();
    if (!pkg) return;
    if (Actor_IsInSittingSleepingState((Actor*)actor, 0)) ((VoidFn)(*(void***)actor)[0x6f0 / 8])((char*)actor);
    int n = pkg->GetInitialTargetCount();
    if (n <= 0) n = 1;
    char* ref = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref);
    PackageTargetCriteria* loc = (PackageTargetCriteria*)*(char**)&pkg->packTarg;
    if (AIProcess_CheckIfHasObject_High(this, (Actor*)actor, n)) {
        this->AddToProcedureIndexRunning((Actor*)actor, (int)this->currentPackage.package->procedureType == 0x18 ? 2 : 1);
        RefRelease_140717750(ref);
        return;
    }
    if (!ref || RefGone(ref) || !this->acquireObject) {
        this->SetTargetForPackage((Actor*)actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&ref);
    }
    if (!pkg->packData.packType &&
        (((int (*)(char* loc))PackageTarget_GetTargObjectType)((char*)loc) == 0xb || (((int (*)(char* loc))PackageTarget_GetTargObjectType)((char*)loc) >= 0x10 && ((int (*)(char* loc))PackageTarget_GetTargObjectType)((char*)loc) <= 0x14))) {
        this->ProcessActivate_High((Actor*)actor, true);
        if ((int)this->AIProcess::GetProcedureIndexRunning() > 1) {
            if (this->objects.next || this->objects.item) {
                this->AddToProcedureIndexRunning((Actor*)actor, -1);
                this->acquireObject = this->objects.item;
                HighProcessData_RemoveNodeByKey(&this->objects, (s64*)&this->acquireObject, nullptr, 0);
                locHandle = *(unsigned*)this->acquireObject;
                this->SetTarget((Actor*)actor, &locHandle);
            } else {
                this->AddToProcedureIndexRunning((Actor*)actor, 1);
                if (((int (*)(char* loc))PackageTarget_GetTargObjectType)((char*)loc) == 0x10 || ((int (*)(char* loc))PackageTarget_GetTargObjectType)((char*)loc) == 0x11) {
                    bool walk = true;
                    Struct_140717750_subData* subData = (Struct_140717750_subData*)(this->currentPackage.package ? (char*)&this->currentPackage : nullptr);  // src: GUESS (low) (sub-record of the actor's process data)
                    if (subData && ((subData->flags >> 0x15) & 1)) walk = false;
                    ((void (*)(char* base, char* actor, bool a3, bool a4, bool a5, bool a6))TESNPC_InitDefaultWorn)((char*)actor->data.objectReference, (char*)actor, true, walk, false, true);
                }
            }
        }
        RefRelease_140717750(ref);
        return;
    }
    if (AIProcess_CheckIfHasObject_High(this, (Actor*)actor, n)) {
        int state;
        if (AIProcess_GetRunOncePackage((Struct_1406e8240*)this)) {
            state = 1;
        } else if (!((bool (*)(char*, char*, long long, float, bool))(*(const TESPackage_vtbl**)pkg)->IsActorAtLocation)((char*)pkg, (char*)actor, 0, -1.0f, false) &&
                   pkg->packData.packType == 3) {
            this->SetProcedureIndexRunning(0);
            state = 0;
        } else if (pkg->procedureType == 0x18 && pkg->packSched.psData.duration == 0) {
            state = 2;
        } else {
            state = 1;
        }
        if (state) this->AddToProcedureIndexRunning((Actor*)actor, state);
        if (((unsigned short (*)(char* flags))ActorState_DoGetMoveMode)((char*)((Struct_140717750_actor*)actor)->actorState) == 0x200) {
            Actor_ResetAIProcessFlags((char*)actor);
            ((void (*)(char* flags, int bits))ActorState_DoClearMoveModeBits)((char*)((Struct_140717750_actor*)actor)->actorState, 0x200);
        }
        RefRelease_140717750(ref);
        return;
    }
    if (!ref || RefGone(ref)) this->SetTargetForPackage((Actor*)actor);
    bool toDefault = true;  // fall through to LABEL_61
    if ((((unsigned char)(pkg->packData.packType - 8)) & 0xf7) == 0) {
        PackageTargetCriteria* l = (PackageTargetCriteria*)*(char**)&pkg->packTarg;  // src: GUESS (confidence: medium) (read off the code: l -> PackageTargetCriteria)
        if (l && ((int (*)(char* loc))PackageTarget_GetTargType)((char*)l) && ((int (*)(char* loc))PackageTarget_GetTargType)((char*)pkg->packTarg) != 3 && !pkg->GetPackageSearchLocation()) {
            AIProcess_ClearTarget((char*)this);
            this->AddToProcedureIndexRunning((Actor*)actor, 1);
            RefRelease_140717750(ref);
            return;
        }
        int kind = ref ? TESPackage_GetObjectTypeFromForm(((Struct_140717750_ref*)ref)->baseObject) : ((int (*)(char* loc))PackageTarget_GetTargObjectType)((char*)pkg->packTarg);
        switch (kind) {
        case 1:
        case 4:
        case 5:
        case 9:
        case 0xa:
        case 0x12:
        case 0x15:
        case 0x19:
        case 0x1a:
        case 0x1b:
            this->middleHigh->useItem = kind;
            this->AddToProcedureIndexRunning((Actor*)actor, 1);
            RefRelease_140717750(ref);
            return;
        case 7: {
            Struct_140717750_f* f = (Struct_140717750_f*)((Struct_140717750_ref*)ref)->baseObject;
            if (f->formType == 0x1f && f && !((f->flags >> 1) & 1))
                this->AddToProcedureIndexRunning((Actor*)actor, 1);
            this->middleHigh->useItem = kind;
            RefRelease_140717750(ref);
            return;
        }
        default:
            break;
        }
    }
    (void)toDefault;
    // LABEL_61
    if (!ref) {
        this->AddToProcedureIndexRunning((Actor*)actor, 1);
        RefRelease_140717750(ref);
        return;
    }
    char* refActor = ((Struct_140717750_ref*)ref)->formType == 0x3e ? ref : nullptr;
    if (refActor) {
        Struct_1407135d0_acquireObject* lh = (Struct_1407135d0_acquireObject*)this->acquireObject;
        if (!lh) {
            this->AddToProcedureIndexRunning((Actor*)actor, 1);
            RefRelease_140717750(ref);
            return;
        }
        int t = lh->type;
        if (t == 5) {
            WaitAndMove((char*)this, (char*)actor);
        } else if (t == 6) {
            TESObjectREFR* tgt = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&tgt);
            if (tgt) {
                if (((IsDeadFn)(*(void***)tgt)[0x4c8 / 8])((char*)tgt, false)) {
                    this->ProcessActivate_High((Actor*)actor, false);
                } else {
                    Actor* ta = (Actor*)(tgt->formType == 0x3e ? (char*)tgt : nullptr);
                    AIProcess_EnterCombat(this, (Actor*)actor, ta, 0);
                }
            }
            RefRelease_140717750((char*)tgt);
        } else if (t == 3) {
            AIProcess_ProcessBuyObject_High(this, (char*)actor);
        } else {
            AIProcess_ProcessActivate_High(this, (Actor*)actor, false);
        }
        RefRelease_140717750(ref);
        return;
    }
    char* lh = (char*)this->acquireObject;
    if (lh) {
        TESObjectREFR* obj = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)lh, (Struct_14017be10*)&obj);
        HighProcessData* q = this->high;
        if (q) q->SetHeadTrackTarget(1, obj);
        if (((Struct_1407135d0_acquireObject*)this->acquireObject)->type == 4) {
            WaitAndMove((char*)this, (char*)actor);
        } else {
            this->ProcessActivate_High((Actor*)actor, (int)this->currentPackage.package->procedureType != 5);
        }
        RefRelease_140717750((char*)obj);
        RefRelease_140717750(ref);
        return;
    }
    bool same = false;
    PackageTargetCriteria* l = (PackageTargetCriteria*)(*(char**)&pkg->packTarg);
    if (l) {
        unsigned long long tmp;
        unsigned* h = PackageTarget_GetTargReference(l, (unsigned*)&tmp);
        char* other = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &other);
        same = other == ref;
        RefRelease_140717750(other);
    }
    if (same)
        AIProcess_ProcessActivate_High(this, (Actor*)actor, true);
    else
        this->AddToProcedureIndexRunning((Actor*)actor, 1);
    RefRelease_140717750(ref);
}

// sub_1407182a0  name: AIProcess::ProcessTakeBackItem_High  // src: LE_MAP (?ProcessTakeBackItem_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407182a0: updates combat threat/detection state and processes crime/alarm list for an actor
void AIProcess::ProcessTakeBackItem_High(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407182a0);
    AIProcess* const self_ = this;
    TESPackage* activePackage = self_->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (Actor_IsInSittingSleepingState(actor, 1)) {
        actor->InitiateGetUpPackage();
    }

    HandleGuard_1407182a0 guard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&guard.p);
    if (!guard.p) {
        unsigned playerHandle = hPlayer;
        self_->SetTarget(actor, &playerHandle);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&guard.p);
    }

    HighProcessData* highData = self_->high;  // src: GUESS (medium)
    float takeBackTimer = highData->takeBackTimer;
    float newTimer;  // src: GUESS (medium)
    if (takeBackTimer == -1.0f) {
        newTimer = fTakeBackTimerSetting;
    } else {
        newTimer = takeBackTimer - appTimer_2;
    }
    highData->takeBackTimer = newTimer;

    if (self_->high->takeBackTimer <= 0.0f) {
        for (ListNode_1407182a0* node = (ListNode_1407182a0*)ExtraDataList_GetPlayerCrimeList(&actor->extraList); node; node = node->next) {
            Struct_1407182a0_item* item = (Struct_1407182a0_item*)node->val;
            if (!item) {
                break;
            }
            if (item->crimeType <= 1u) {
                unsigned id = item->crimeTargetHandle;
                unsigned tmp;
                if (id == *actor->GetHandle(&tmp)) {
                    actor->InitiateAlarm((long long)item, 0, 1, nullptr);
                    break;
                }
            }
        }
        return;
    }

    if (activePackage && !((unsigned char (*)(long long, char*, void*))(*(const TESPackage_vtbl**)(activePackage))->IsActorAtRefTarget)((long long)activePackage, (char*)actor, nullptr)) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (self_->high->distanceSqFromPlayer > 250000.0f) {
            AIProcess_ProcessTravel(self_, actor, nullptr, nullptr, 0x81, 0);
        } else {
            AIProcess_ProcessTravel(self_, actor, nullptr, nullptr, 0x41, 0);
        }
        return;
    }

    if (!AIProcess_GetCurrentActionComplete((char*)this) && !Actor_CalculateIsFacingActor(actor, (char*)(*(long long*)&g_pPlayer))) {
        TESObjectREFR* player = (TESObjectREFR*)(*(long long*)&g_pPlayer);
        PointCopy pos = player->data.location;
        Actor_RequestRotate_a5bf0(actor, &pos.x, -1.0f);
        return;
    }

    if (AIProcess_GetCurrentActionComplete((char*)this)) {
        TESPackage* listEntry = ExtraDataList_GetPackageExtra(&actor->extraList);  // src: GUESS (low)
        if (listEntry && listEntry->packData.packType == 4) {
            unsigned followHandle = hPlayer;
            self_->SetTarget(actor, &followHandle);
            ((void (*)(AIProcess* self, Actor* actor, void* a3, unsigned a4, char a5))AIProcess_ProcessFollow)(self_, actor, nullptr, 0xFFFFFFFFu, 0);
        } else {
            self_->AddToProcedureIndexRunning(actor, 1);
        }
        return;
    }

    AIProcess_SetCurrentActionComplete(self_, true);
    TESObjectREFR* pPlayer = (TESObjectREFR*)(*(long long*)&g_pPlayer);
    unsigned hVal;
    if (!pPlayer || (pPlayer->_refCount & 0x3FF) != 0) {
        unsigned playerHandleOut;
        BSPointerHandleManager_GetHandle(&playerHandleOut, pPlayer);
        hVal = playerHandleOut;
    } else {
        hVal = BSUntypedPointerHandle_16_10_hNull;
    }
    actor->dialogueItemTarget = hVal;

    AIProcess_ProcessGreet_f45c0((AIProcess*)(*(long long*)&actor->currentProcess), actor, 3, 0x26, ((long long)g_pPlayer), nullptr, 0, 0, 1, 0);
    self_->high->stop = 1;
    TESObjectREFR* pPlayer2 = (TESObjectREFR*)(*(long long*)&g_pPlayer);
    AIProcess_FindSpecialIdletoPlay(self_, actor, 0x37, pPlayer2->data.objectReference, pPlayer2);

    ListNode_1407182a0* list = (ListNode_1407182a0*)ExtraDataList_GetPlayerCrimeList(&actor->extraList);
    while (list) {
        Struct_1407182a0_item* item = (Struct_1407182a0_item*)list->val;
        if (!item) {
            break;
        }
        if (item->crimeType > 1u) {
            list = list->next;
        } else {
            TESFaction* merchantFaction = actor->vendorFaction;
            long long* stolenContainer = merchantFaction ? (long long*)merchantFaction->vendorData.merchantContainer : (long long*)actor;
            long long stolenFormId = item->stolenFormId;
            PlayerCharacter* playerChar = (PlayerCharacter*)(*(long long*)&g_pPlayer);
            Opaque_1407182a0_v22* seedIndexPtr = (Opaque_1407182a0_v22*)ExtraDataList_GetInventoryChanges((char*)playerChar + 0x70);
            InventoryChanges_RemoveStolenItems((long long*)seedIndexPtr, playerChar, stolenContainer, stolenFormId, 0, 1);

            ListNode_1407182a0* next = list->next;
            if (next || list->val) {
                ListNode_1407182a0* cur = list;
                ListNode_1407182a0* prev = list;
                while (cur->val != (long long)item) {
                    prev = cur;
                    cur = cur->next;
                    if (!cur) {
                        goto after_remove;
                    }
                }
                if (cur != list) {
                    prev->next = cur->next;
                    cur->next = nullptr;
                    BSSimpleList_delete_7bfd0((char*)cur, 1);
                } else if (next) {
                    list->next = next->next;
                    list->val = next->val;
                    next->next = nullptr;
                    BSSimpleList_delete_7bfd0((char*)next, 1);
                } else {
                    list->val = 0;
                }
            }
        after_remove:
            ProcessLists_RemoveCrime(((long long)ProcessLists_pInstance), (long long)item);
            Crime_dtor((Tracker*)item);
            operator_delete_sized(item, 0x78);
            list = (ListNode_1407182a0*)ExtraDataList_GetPlayerCrimeList(&actor->extraList);
        }
    }

    actor->boolBits &= ~0x8000u;
}

// sub_140720660  name: AIProcess::GetCurrentWeapon  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140720660 -- picks slot (self->+8)+(which ? 0x220 : 0x260); returns the slot pointer when its first entry's type byte (+0x1a) is 0x29, else 0.
InventoryEntryData* AIProcess::GetCurrentWeapon(char which /* src: GUESS (medium) */) {
    SKD_FN(140720660);
    char* middleHigh = (char*)this->middleHigh;
    if (!middleHigh) return nullptr;
    // which selects the 0x220 or 0x260 slot table entry
    char* slot = *(char**)(middleHigh + (which ? 0x220 : 0x260));  // src: GUESS (medium)
    if (!slot) return nullptr;
    TESForm* object = (TESForm*)*(char**)slot;  // src: GUESS (medium)
    if (!object) return nullptr;
    return (InventoryEntryData*)(object->formType == 0x29 ? slot : 0);  // src: GUESS (low)
}

// sub_1407206c0  name: AIProcess::GetEquippedSlotIfType0x1f  // src: GUESS (confidence: medium) (reads middleHigh hand slot at 0x220/0x260 by flag, returns it only when first entry type byte is 0x1)
// sub_1407206c0 -- picks slot (self->+8)+(which ? 0x220 : 0x260); returns the slot pointer when its first entry's type byte (+0x1a) is 0x1f, else 0.
InventoryEntryData* AIProcess::GetEquippedSlotIfType0x1f(char which /* src: GUESS (medium) */) {
    SKD_FN(1407206c0);
    MiddleHighProcessData* middleHighData = this->middleHigh;  // src: COMMONLIB (AIProcess::middleHigh)
    if (!middleHighData) return nullptr;
    InventoryEntryData* itemSlot = *(which ? &middleHighData->leftHand : &middleHighData->rightHand);  // src: COMMONLIB (MiddleHighProcessData::leftHand +0x220 / rightHand +0x260)
    if (!itemSlot) return nullptr;
    // first 8 bytes of the slot are the object pointer (InventoryEntryData::object at 00)
    TESBoundObject* firstEntry = itemSlot->object;  // src: GUESS (medium)
    if (!firstEntry) return nullptr;
    // type byte at +0x1a of the first entry; 0x1f selects this slot
    return (char)firstEntry->formType == 0x1f ? itemSlot : 0;
}

// sub_140722000  name: AIProcess::ClearRunOncePackage  // src: FO4_PDB (AIProcess::ClearRunOncePackage, Diaphora partial match (Local affinity, ratio 0.798), agrees with candidate rank 1)
// sub_140722000: if self->+8 is non-null, release its +0x58 sub-object and, if the cached
// +0x60 pointer was non-null, tail-call sub_1406f3ef0(self).
void AIProcess::ClearRunOncePackage(Actor* arActor /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140722000);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (middleHigh) {
        // Cached first word of the run-once package; decides whether to tail-call the cleanup.
        TESPackage* cachedPackage = middleHigh->runOncePackage.package;  // src: GUESS (medium)
        ActorPackage_Clear(&middleHigh->runOncePackage, arActor);
        if (cachedPackage)
            AIProcess_SetupNewPackage(this);
    }
}

// sub_140722070  name: AIProcess::GetRunOnceProcedureIndex  // src: FO4_PDB (AIProcess::GetRunOnceProcedureIndex, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// sub_140722070 -- dword at (self->+8)+0x74, 0 when null.
unsigned AIProcess::GetRunOnceProcedureIndex() {
    SKD_FN(140722070);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    return middleHigh ? middleHigh->runOncePackage.currentProcedureIndex : 0;
}

// sub_1407220b0  name: AIProcess::GetRunOncePackageInstanceData  // src: FO4_PDB (AIProcess::GetRunOncePackageInstanceData, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1407220b0 -- qword at (self->+8)+0x68, 0 when null.
ActorPackageData* AIProcess::GetRunOncePackageData() {
    SKD_FN(1407220b0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    return (ActorPackageData*)(middleHigh ? (long long)middleHigh->runOncePackage.data : 0);
}

// sub_140722130  name: AIProcess::SetCharController  // src: FO4_PDB (order: between 140722070 and 140722210; position, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 132)
void AIProcess::SetCharController(volatile long** newRef /* src: GUESS (medium) */) {
    SKD_FN(140722130);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (middleHigh) {
        bhkCharacterController* oldController = middleHigh->charController;  // src: GUESS (medium)
        volatile long* newController = *newRef;  // src: GUESS (medium)
        if (((volatile long*)oldController) != newController) {
            if (newController)
                _InterlockedIncrement(newController + 2);
            *(volatile long**)&middleHigh->charController = newController;
            if (oldController && _InterlockedExchangeAdd((volatile long*)oldController + 2, -1) == 1)
                oldController->DeleteThis();
        }
    }
    // Release the caller's reference after the swap.
    NiRefObject* pendingRef = (NiRefObject*)*newRef;  // src: GUESS (low)
    if (pendingRef && _InterlockedExchangeAdd((volatile long*)&pendingRef->_refCount, -1) == 1)
        pendingRef->DeleteThis();
}

// sub_1407221c0  name: AIProcess::SetRagdollPenetrationUtil  // src: FO4_PDB (order: between 140722070 and 140722210; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 64, here 72)
// Replace the refcounted object at +0x258 of the holder's target (a1+8) with *a2.
void AIProcess::SetRagdollPenetrationUtil(long long* newRef /* src: GUESS (medium) */) {
    SKD_FN(1407221c0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (middleHigh) {
        long long newObj = *newRef;  // src: GUESS (medium)
        long long oldObj = (long long)middleHigh->penetrationDetectUtil;  // src: GUESS (medium)
        if (newObj != oldObj) {
            // Take a reference on the new object before dropping the old one.
            if (newObj) _InterlockedIncrement((volatile long*)&((Struct_1407221c0_newRef*)newObj)->refCount[0]);
            *(long long*)&middleHigh->penetrationDetectUtil = newObj;
            if (oldObj) {
                if (_InterlockedExchangeAdd((volatile long*)&((bhkRagdollPenetrationUtil*)oldObj)->_refCount, -1) == 1)
                    ((PolymorphicObject*)oldObj)->DeletingDtor(1);
            }
        }
    }
}

// sub_140727440  name: AIProcess::GetHeadNode  // src: FO4_PDB (AIProcess::GetHeadNode, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
NiAVObject* AIProcess::GetHeadNode() {
    SKD_FN(140727440);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (middleHigh) return middleHigh->headNode;
    return (NiAVObject*)middleHigh;
}
