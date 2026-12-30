// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/AIProcess.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/Actor.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/InventoryChanges.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/MiddleHighProcessData.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/RefrInteraction.h"
#include "types/TES.h"
#include "types/Struct_1401d3420.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectREFR.h"
#include "types/ImageSpaceManager.h"
#include "types/ActorValueOwner.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESPackage.h"
#include "types/PlayerCharacter.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include "types/Struct_140772620.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_14077c280.h"
#include "types/IPostAnimationChannelUpdateFunctor.h"
#include "types/BSTEventSource.h"
#include "types/Struct_140547a50.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSProjectile.h"
#include "types/TESAmmo.h"
#include "types/bhkCollisionFilter.h"
#include "types/CombatController.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140563540.h"
#include "types/MiddleHighUtil.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/HighProcessData.h"
#include "types/BipedAnim.h"
#include "types/BSAudioManager.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESNPC.h"
#include "types/Struct_14072ef10.h"
#include "types/NiAVObject.h"

namespace {
// Struct_140721270_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140721270_node {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    void* extraList;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1407214c0_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407214c0_ref {
    unsigned char _pad_0[0x8];
    void* rootNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140726250_sky: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140726250_sky {
    unsigned char _pad_0[0xA0];
    unsigned char flags;  // A0  src: GUESS (low) (field of TESWorldSpace)
};
}

namespace {
// Struct_140726250_unk178: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140726250_unk178 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
}

namespace {
// Struct_1406f1190_x1b8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406f1190_x1b8 {
    unsigned char _pad_0[0x60];
    void* animationRequest;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_14070d050_P: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14070d050_P {
    unsigned char _pad_0[0x28];
    long long sandBoxLocation;  // 28  // src: FO4_PDB (confidence: medium) (HighProcessData::pSandBoxLocation)
    unsigned char _pad_30[0x274];
    float packageEvalTimer;  // 2A4  // src: FO4_PDB (confidence: medium) (HighProcessData::fPackageEvalTimer)
    unsigned char _pad_2A8[0x4];
    float greetTimer;  // 2AC  src: GUESS (low)
    unsigned char _pad_2B0[0x1A9];
    signed char inCommandState;  // 459  src: GUESS (low) (field of HighProcessData)
};
}

namespace {
// Struct_14070d050_cachedEntry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14070d050_cachedEntry {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_140721c50_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140721c50_a3 {
    unsigned char _pad_0[0x8];
    void* root;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140720580_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140720580_entry {
    unsigned char _pad_0[0x18];
    unsigned int targetHandle;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140720580_entry) == 0x1C, "Struct_140720580_entry layout");
}

namespace {
// Struct_140720580_inner: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140720580_inner {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];           // 58
    void* subPackage;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140720580_inner) == 0x68, "Struct_140720580_inner layout");
}

// Opaque_140721270_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140721270_extra;
extern "C" char str_1419228a0[];
extern "C" void crt_sprintf_s_18990(void* buf, unsigned long long, const void* fmt, ...);  // 140118990
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(void*, void*, bool);  // 140fddac0
extern "C" char vtbl_141922880[];
extern "C" void* TESObjectREFR_GetInventoryChanges(void*);  // 14022b2c0
namespace {
struct UpdateArmorWornVisitor {
    void* vt;
    unsigned char result;
    UpdateArmorWornVisitor() : vt(vtbl_141922880), result(0) {}
    ~UpdateArmorWornVisitor() {}
};
}
// Opaque_140720440_subPackage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140720440_subPackage;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned DAT_14219e55c;
struct Actor;
namespace {
// Struct_140726250_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140726250_array {
    unsigned char _pad_0[0x178];
    void* lightingProperty;  // 178  src: GUESS (low) (field of MiddleHighProcessData)
    unsigned char _pad_180[0x1A8];
    unsigned char calcLight;  // 328  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::bCalcLight)
    unsigned char _pad_329[0x7];
};
}
// Opaque_140726250_cellData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140726250_cellData;
namespace {
// Struct_140726250_ptrSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140726250_ptrSlot {
    void* ptrValue;  // 00  src: GUESS (low)
};
}
// Opaque_140726250_ptrCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140726250_ptrCopy;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void sub_1402e7560(char* a);
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void Actor_InitLightingPropertyPtr(char* self, char* node);  // 140672750
extern "C" unsigned* Actor_CalculateLOSLocation(char* self, unsigned* out, int mode);  // 1406a30c0
extern "C" float* sub_1406f71d0(char* self, float* out);
extern "C" void AIProcess_SetHigh_PCapVoiceFailsafeTimer(char* a, char* b);  // 1406f7220
extern "C" void AIProcess_SetHigh_LightLevel(char* a, float b);  // 1406ff490
extern "C" bool DetectionManager_CheckLightVisibility(void* mgr, BSLight* light, TESObjectREFR* actor, void* pos);  // 1407c5b90
extern "C" float ShadowSceneNode_GetLuminanceAtPoint(ShadowSceneNode* self, __int64 a2, int* hitCount, float* outAvg, float* outTotal, __int64 a6, int shadowMask);  // 14150f930
extern "C" float sub_141569070(char* self, void* a2, void* a3, unsigned int startIndex);
extern "C" float DAT_141895364;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_14209ed08;
extern "C" float DAT_14209ed20;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1431df300;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" float DAT_14324430c;
extern "C" void* DAT_143250828;
extern "C" ImageSpaceManager* DAT_1433d40a0;
namespace {
struct DummyGuard {
    void* p;
    __forceinline DummyGuard() : p(nullptr) {}
    __forceinline ~DummyGuard() { _ReadWriteBarrier(); }
};
}
struct TES;
namespace {
// Struct_140727b20_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140727b20_p {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (medium)
};
}
extern "C" unsigned char ExtraDataList_GetGhost(void* self);  // 140164790
// Opaque_1406f1190_pendingItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f1190_pendingItem;
extern "C" void* DAT_1431e0b30;
extern "C" void AnimationFileManagerSingleton_CancelRequest(void*, void*);  // 140be7920
namespace {
struct SubObj {
    char pad[0x130];
    int state;
    float val;
    void* target;
};

struct Obj {
    char pad[0x10];
    SubObj* sub;
};
}
extern "C" char DAT_14331c458[];
namespace {
// Struct_14070d050_subAfter: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14070d050_subAfter {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14070d050_subAfter) == 0x28, "Struct_14070d050_subAfter layout");
}

struct AIProcess;
struct InventoryEntryData;
struct TESPackage;
namespace {
// Struct_14070d050_stateObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14070d050_stateObj {
    unsigned char _pad_0[0x2A4];
    float packageEvalTimer;  // 2A4  // src: FO4_PDB (confidence: medium) (HighProcessData::fPackageEvalTimer)
};
static_assert(sizeof(Struct_14070d050_stateObj) == 0x2A8, "Struct_14070d050_stateObj layout");
}
extern "C" void* DAT_1421a05d0;
extern "C" void* DAT_1431a42f8;
extern "C" float DAT_1420a0eb0;
extern "C" float DAT_143275608;
extern "C" TESPackage* AIProcess_GetRunOncePackage(void*);  // 140721f50
extern "C" unsigned char sub_140727080(void*);
extern "C" void AIProcess_ClearRunOncePackage(AIProcess*, Actor*);  // 140722000
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" char AIProcess_CheckforNewPackage_Priv(void*, Actor*, char);  // 1406ece20
extern "C" void MiddleHighUtil_ClearShootingAction(void*, Actor*);  // 140733e10
extern "C" void* Actor_GetBestWeapon(Actor*, int);  // 14068ab80
extern "C" char ItemChange_GetWorn(InventoryEntryData*);  // 140228d30
extern "C" void ActorEquipManager_EquipObject_dc220(void*, Actor*, void*, unsigned int, long long);  // 1406dc220
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
#define KMASK 0x28004000000ULL
namespace {
// Struct_140721c50_carriedItem: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140721c50_carriedItem {
    unsigned char _pad_0[0x1E0];
    long long idleSound;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140721c50_carriedItem) == 0x1E8, "Struct_140721c50_carriedItem layout");
}

struct BaseExtraList;
struct NiAVObject;
namespace {
// Struct_140721c50_comp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721c50_comp {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // +F4  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_F8[0x128];
    unsigned char quiverNodeName[0x20];         // 220  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char arrowNodeName[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140721c50_comp) == 0x248, "Struct_140721c50_comp layout");
}
namespace {
// Struct_140721c50_itemData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721c50_itemData {
    unsigned char _pad_0[0x20];
    unsigned char descriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140721c50_itemData) == 0x28, "Struct_140721c50_itemData layout");
}
namespace {
// Struct_140721c50_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721c50_ref {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140721c50_ref) == 0x8, "Struct_140721c50_ref layout");
}
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* obj);  // 140228e80
extern "C" unsigned long long Actor_SetHavokWeapon_c7cb0(Actor*, unsigned int);  // 1406c7cb0
extern "C" void ExtraDataList_GetWeaponIdleSound(BaseExtraList*, void*);  // 140164b30
extern "C" bool BSSoundHandle_IsValid(void*);  // 140cc9730
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandle(BSAudioManager*, void*, void*, long long);  // 140ccb320
extern "C" void BSSoundHandle_SetObjectToFollow(void*, NiAVObject*);  // 140cc9bb0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void*, float, float, float);  // 140cc99c0
extern "C" bool BSSoundHandle_IsPlaying(void*);  // 140cc96e0
extern "C" bool BSSoundHandle_Stop(void*);  // 140cc96a0
extern "C" bool BSSoundHandle_Play(void*);  // 140cc95d0
extern "C" void ExtraDataList_SetWeaponIdleSound(void*, void*);  // 140161160
namespace {
}
namespace {
// Struct_140728ae0_physics: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of bhkCharacterController at the same offsets
struct Struct_140728ae0_physics {
    void* unk00;  // 00
    unsigned char _pad_8[0x88];
    unsigned char outVelocity[0x10];          // 90  src: GUESS (low) (field of bhkCharacterController)
    unsigned char initialVelocity[0x70];          // A0  src: GUESS (low) (field of bhkCharacterController)
    long long supportNorm;                   // 110  src: GUESS (low) (field of bhkCharacterController)
    long long unk118;                   // 118
    unsigned char _pad_120[0x60];
    unsigned char cachedLinearVelocityX[0x80];         // 180  src: GUESS (low) (field of bhkCharacterController)
    unsigned int stateByte;                // 200  src: GUESS (low)
    unsigned char _pad_204[0x14];
    unsigned int flags;                // 218
    unsigned int wantState;                // 21C
    unsigned char _pad_220[0x1C];
    unsigned int jumpHeight;                // 23C
    unsigned int fallStartHeight;                // 240
    unsigned int fallTime;                // 244
    unsigned int gravity;                // 248
    unsigned int pitchAngle;                // 24C
    unsigned int rollAngle;                // 250
    unsigned int pitchMult;                // 254
};
static_assert(sizeof(Struct_140728ae0_physics) == 0x258, "Struct_140728ae0_physics layout");
}
extern "C" char DAT_1419ba670[];
extern "C" Actor* BGSLoadFormData_GetActor(void*);  // 140637520
extern "C" void bhkCharacterController_SetBumperEnabled(bhkCharacterController*, unsigned char);  // 141064810
namespace {
// Struct_14072ef10_P: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14072ef10_P {
    unsigned char _pad_0[0x68];
    long long nextObject;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072ef10_P) == 0x70, "Struct_14072ef10_P layout");
}

namespace {
// Struct_14072ef10_ownerList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072ef10_ownerList {
    unsigned char _pad_0[0x58];
    unsigned char runOncePackage[0x8];  // 58  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::RunOncePackage)
    long long runOncePackageForm;                    // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_14072ef10_ownerList) == 0x68, "Struct_14072ef10_ownerList layout");
}
namespace {
// Struct_14072ef10_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072ef10_head {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072ef10_head) == 0x10, "Struct_14072ef10_head layout");
}
extern "C" bool Actor_IsinDialogue(Actor*);  // 1406a15e0
extern "C" unsigned char Actor_IsAlarmed(Actor*);  // 140681d60
extern "C" bool Actor_IsRunningRunOnce(void*);  // 140696a40
extern "C" void ActorPackage_Clear(void*, Actor*);  // 1406e0210
extern "C" void AIProcess_SetupNewPackage(AIProcess*);  // 1406f3ef0
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor*);  // 1406a15c0
extern "C" void sub_1406f71b0(void*, void*);
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess*, char);  // 1406e96b0
extern "C" void AIProcess_SetPackageIdleDone(AIProcess*, char);  // 1406eb840
extern "C" void AIProcess_SetTargetActivated(void*, char);  // 1406ea920
extern "C" void* BSSimpleList_delete_35990(void*, unsigned int);  // 140735990
extern "C" void TESNPC_InitDefaultWorn(void*, Actor*, int, unsigned char, int, int);  // 1403c4440

// sub_1406eb430  name: AIProcess::ClearEquippedHandItems  // src: LE_MAP (?ClearEquippedHandItems@AIProcess@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 5.8 above the next one)
// sub_1406eb430 -- reset: if the array header at +0xa0 holds storage, release it (sub_140ce0ed0) and zero its
// count (+0xb0); always zero the two pointers at +0xf0/+0xf8.
void AIProcess::ClearEquippedHandItems() {
    SKD_FN(1406eb430);
    if (this->equippedForms.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&this->equippedForms);
        this->equippedForms.size = 0;
        this->equippedObjects[0] = nullptr;
        this->equippedObjects[1] = nullptr;
        return;
    }
    this->equippedObjects[0] = nullptr;
    this->equippedObjects[1] = nullptr;
}

// sub_140721270  name: AIProcess::RemoveQueuedItemWithDeletedExtra  // src: LE_MAP (?RemoveQueuedItemWithDeletedExtra@AIProcess@@QAEXPBVActor@@PBVExtraDataList@@@Z, matched by unique string "Deleting an extra that is currently queued to be...")
// sub_140721270 -- (self, actor, extra): walk the queued-equip list at self->+8->+0x188; for each node whose
// pending extra (node+0x10) is `extra`, clear it and emit the warning "Deleting an extra that is currently queued to
// be equipped!  Actor: %s, Item: %s" via sprintf_s into a 0x104-wchar local using the two forms' name vfuncs (+0x190).
void AIProcess::RemoveQueuedItemWithDeletedExtra(Actor* actor, void* extra__p) {
    SKD_FN(140721270);
    Opaque_140721270_extra* extra = (Opaque_140721270_extra*)extra__p;
    wchar_t buf[0x88];  // src: GUESS (medium)
    if (this->middleHigh == nullptr || actor == 0) return;
    // Each queued node holds a pending extra at +0x10; clear matches and warn.
    for (void** node = *(void***)&this->middleHigh->itemstoEquipUnequip; node != 0; node = (void**)*node) {  // src: GUESS (medium)
        if (((Struct_140721270_node*)node)->extraList == extra) {
            ((Struct_140721270_node*)node)->extraList = 0;
            void* itemName = ((void* (*)(void*))(*(const TESForm_vtbl**)(((Struct_140721270_node*)node)->item))->GetFormEditorID)(((Struct_140721270_node*)node)->item);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            void* actorName = (void*)actor->GetFormEditorID();  // src: GUESS (medium)
            crt_sprintf_s_18990(buf, 0x104, str_DeletingAnExtraThatIsCurrentlyQueuedToBe, actorName, itemName);
        }
    }
}

// sub_1407214c0  name: AIProcess::GetShieldBone  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::GetShieldBone: behind GetWeaponBone in the exe as in the .obj; gives the node of a given biped by another fixed string; used for what the left arm holds)
// sub_1407214c0 -- if self->+8 and *ref are set, tail-call sub_140fddac0(ref_obj->+8, singleton(sub_1401544f0)+0xd8, 1)
// (RTTI-checked lookup), else return 0.
NiNode* AIProcess::GetHeldItemNode(char** ref) {
    SKD_FN(1407214c0);
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings singleton, per known-name list)
    if (this->middleHigh != nullptr && *ref != 0) return BSUtilities_GetObjectByName(((Struct_1407214c0_ref*)(*ref))->rootNode, &fixedStrings->shield, true);
    return nullptr;
}

// sub_1407274c0  name: AIProcess::UpdateArmorWorn  // src: LE_MAP (?UpdateArmorWorn@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 9.1)
// sub_1407274c0 -- if self->+8: resolve a worn-armor holder from `source` (sub_14022b2c0); when found run the
// UpdateArmorWornVisitor over it (sub_140237300(holder, &visitor)) and publish the visitor's result byte to
// self->+8->+0x319, else clear that byte.
void AIProcess::UpdateArmorWorn(Actor* source /* src: GUESS (low) */) {
    SKD_FN(1407274c0);
    if (this->middleHigh == nullptr) return;
    InventoryChanges* holder = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(source);  // src: GUESS (medium) -- worn-armor holder resolved from source
    if (holder) {
        UpdateArmorWornVisitor visitor;  // src: GUESS (high) -- passed to sub_140237300 as the visitor
        GUARD(holder->VisitWornItems(&visitor));
        *(unsigned char*)&this->middleHigh->doneOnce = visitor.result;
        return;
    }
    *(unsigned char*)&this->middleHigh->doneOnce = 0;
}

// sub_140720580  name: AIProcess::ClearTarget_MiddleHigh  // src: FO4_PDB (order: between 1407200b0 and 140721f70; position, no other candidate close, 1 direct neighbour paired; FO4 size 160, here 186)
void AIProcess::ClearTarget_MiddleHigh() {
    SKD_FN(140720580);
    Actor* self = (Actor*)this;
    RefP got;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&self->underWaterTimer, &got.p);
    if (got.p) MiddleHighUtil::ClearReservation(self, (MiddleHighProcessData*)self->sourceFiles.array);
    Struct_140720580_inner* inner = (Struct_140720580_inner*)((char*)self->sourceFiles.array);  // src: GUESS (low)
    Opaque_140720440_subPackage* sub = 0;  // src: GUESS (low)
    if (inner) sub = (Opaque_140720440_subPackage*)(inner->subPackage);
    Struct_140720580_entry* entry = (Struct_140720580_entry*)inner->unk58;  // src: GUESS (low)
    if (!sub) entry = (Struct_140720580_entry*)(char*)&self->inGameFormFlags;
    entry->targetHandle = BSUntypedPointerHandle_16_10_hNull;
    *(unsigned int*)&self->underWaterTimer = BSUntypedPointerHandle_16_10_hNull;  // same store as the original double-deref form
}

// sub_140726250  name: AIProcess::CalculateLightValue  // src: FO4_PDB (order: between 140725330 and 140727420; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1168, here 831)
void AIProcess::CalculateLightValue(TESObjectREFR* actor /* src: GUESS (high) */, bool getPtr /* src: GUESS (low) */) {
    SKD_FN(140726250);
    Actor* self_140726250 = (Actor*)this;
    TESForm* self /* src: GUESS (medium) */ = self_140726250;
    MiddleHighProcessData* lightData = (MiddleHighProcessData*)self->sourceFiles.array;  // src: GUESS (medium)
    if (!lightData)
        return;

    TESObjectCELL* cell = actor->parentCell;  // src: GUESS (low)
    bool cellFlagSet = cell && ((*(uint32_t*)&cell->cellFlags & 1) != 0);  // src: GUESS (low)
    if (!lightData->calcLight && !cellFlagSet)
        return;

    float lightLevel = 0.0f;  // src: GUESS (medium)
    float threshold = ((char*)actor == TESObjectREFR_pPlayerRefr) ? fLightRecalcTimerPlayer : fLightRecalcTimer;  // src: GUESS (low)
    float timeOut;  // src: GUESS (low)
    float* prevTime = sub_1406f71d0((char*)self, &timeOut);
    if ((AITimer_fTimer - *prevTime) <= threshold)
        return;

    if (((Struct_140726250_array*)self->sourceFiles.array)->lightingProperty) {
        DummyGuard guard;
        timeOut = 0.0f;
        float extraTerm = 0.0f;  // src: GUESS (low)
        Opaque_140726250_ptrCopy* ptrValue = nullptr;  // src: GUESS (low)
        Opaque_140726250_ptrCopy* ptrCopy = nullptr;  // src: GUESS (low)
        if (getPtr) {
            typedef void** (*GetPtrFn)(char*);
            Struct_140726250_ptrSlot* ptrSlot = (Struct_140726250_ptrSlot*)((GetPtrFn)&sub_1402e7560)((char*)actor);  // src: GUESS (low)
            if (ptrSlot) {
                ptrValue = (Opaque_140726250_ptrCopy*)ptrSlot->ptrValue;
                ptrCopy = ptrValue;
            }
        }

        ShadowSceneNode* shadowNode = g_pMainShadowSceneNode;  // src: GUESS (medium)
        if (!shadowNode) {
            NiNode* loc = (NiNode*)TESObjectREFR_Get3D2(actor);  // src: GUESS (low)
            Actor_InitLightingPropertyPtr((char*)actor, (char*)loc);
        } else {
            BSLight* sunLight = shadowNode->sunLight;
            int outCount = 0;  // src: GUESS (low)
            float pos[4];  // src: GUESS (medium)
            Actor_CalculateLOSLocation((char*)actor, (unsigned*)pos, 3);

            float baseLight;  // src: GUESS (low)
            float sunTerm;  // src: GUESS (low)
            if ((char*)actor == g_pPlayer) {
                unsigned int litMask = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned int lightIndex = 0;  // src: GUESS (medium)
                if (*(uint16_t*)&shadowNode->activeShadowLights.size > 0) {
                    do {
                        BSLight* light = (BSLight*)shadowNode->GetShadowLight(lightIndex);  // src: GUESS (low) [retyped light -> BSLight: GUESS (confidence: low), read off the code]
                        if (!DetectionManager_CheckLightVisibility(pDetectionManager, light, actor, pos))
                            litMask &= ~(1u << lightIndex);
                        ++lightIndex;
                    } while (lightIndex < *(uint16_t*)&shadowNode->activeShadowLights.size);
                }

                float posCopy[4];  // src: GUESS (low)
                posCopy[0] = pos[0];
                posCopy[1] = pos[1];
                posCopy[2] = pos[2];
                typedef float (*CalcLightFn)(__int64, __int64, int*, float*, float*, __int64, int);
                baseLight = ((CalcLightFn)&ShadowSceneNode_GetLuminanceAtPoint)(
                    (__int64)shadowNode,
                    (__int64)posCopy,
                    &outCount,
                    &timeOut,
                    &extraTerm,
                    (__int64)ptrCopy,
                    litMask);

                long long shadowDirLight = (long long)shadowNode->sunShadowDirLight;
                TES* sky = g_tes;  // src: GUESS (low)
                if (!sky->interiorCell && (((Struct_140726250_sky*)(TES_GetWorldSpace((char*)sky)))->flags & 0x40) == 0 && shadowDirLight && !DetectionManager_CheckLightVisibility(pDetectionManager, (BSLight*)shadowDirLight, actor, pos)) {
                    sunLight = nullptr;
                }
                sunTerm = timeOut;
            } else {
                Opaque_140726250_cellData* cellData = (Opaque_140726250_cellData*)((Struct_140726250_unk178*)(((Struct_140726250_array*)self->sourceFiles.array)->lightingProperty))->unk70;
                baseLight = sub_141569070((char*)cellData, pos, ptrValue, 0);
                if (sunLight) {
                    NiLight* nodeA = sunLight->light;  // src: GUESS (low)
                    __m128 vA = _mm_castpd_ps(_mm_load_sd((const double*)&nodeA->ambient));  // src: GUESS (low)
                    float extA = nodeA->ambient.blue;  // src: GUESS (low)
                    __m128 shufA = _mm_shuffle_ps(vA, vA, 0x55);  // src: GUESS (low)
                    sunTerm = (_mm_cvtss_f32(_mm_add_ss(shufA, vA)) + extA) * kFloat_0p3333333;
                    timeOut = sunTerm;

                    NiLight* nodeB = sunLight->light;  // src: GUESS (low)
                    __m128 vB = _mm_castpd_ps(_mm_load_sd((const double*)&nodeB->diffuse));  // src: GUESS (low)
                    float extB = nodeB->diffuse.blue;  // src: GUESS (low)
                    __m128 shufB = _mm_shuffle_ps(vB, vB, 0x55);  // src: GUESS (low)
                    extraTerm = (_mm_cvtss_f32(_mm_add_ss(shufB, vB)) + extB) * kFloat_0p3333333;
                } else {
                    sunTerm = timeOut;
                }
            }

            float total;  // src: GUESS (low)
            if (cellFlagSet || sunLight) {
                // Extra term applies when the cell flag or a sun light is present.
                total = baseLight + (ImageSpaceManager_pInstance->data.baseData.hdr.sunlightScale * extraTerm + sunTerm);
            } else {
                total = baseLight + sunTerm;
            }
            lightLevel = total * kFloat_100;
        }
    }

    AIProcess_SetHigh_LightLevel((char*)self, lightLevel);
    typedef void (*SetTimeFn)(char*, uint32_t);
    ((SetTimeFn)&AIProcess_SetHigh_PCapVoiceFailsafeTimer)((char*)self, *(uint32_t*)&AITimer_fTimer);
    ((Struct_140726250_array*)self->sourceFiles.array)->calcLight = 0;
}

// sub_140727b20  name: AIProcess::CheckCachedValueFlags  // src: LE_MAP (?CheckCachedValueFlags@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::CheckCachedValueFlags(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140727b20);
    Actor* self = (Actor*)this;
    TESObjectREFR* refr /* src: GUESS (high) */ = self;
    Actor* o = actor;  // src: GUESS (medium) raw view of the Actor for vtable-slot calls at +0xb8 and +0x70
    if (refr->sourceFiles.array) {
        float upper = (&static_cast<ActorValueOwner&>(*o))->GetActorValue(0x18);  // src: GUESS (low)
        float lower = (&static_cast<ActorValueOwner&>(*o))->GetPermanentActorValue(0x18);  // src: GUESS (low)
        Struct_140727b20_p* p = (Struct_140727b20_p*)*(char**)&refr->data.angle.z;  // src: GUESS (low)
        if (p) {
            unsigned flags = p->flags;  // src: GUESS (low)
            if (lower <= upper)
                flags &= 0xFFDFFFFF;
            else
                flags |= 0x200000;
            p->flags = flags;
        }
        unsigned char r = ExtraDataList_GetGhost(&o->extraList);  // src: GUESS (low)
        p = (Struct_140727b20_p*)*(char**)&refr->data.angle.z;
        if (p) {
            unsigned flags = p->flags;  // src: GUESS (low)
            if (r)
                flags |= 0x100000;
            else
                flags &= 0xFFEFFFFF;
            p->flags = flags;
        }
    }
}

// sub_1406f1190  name: AIProcess::ClearPendingIdleAnimationData  // src: LE_MAP (?ClearPendingIdleAnimationData@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.8)
// sub_1406f1190 -- if self->+8 (owner) is set: under owner+0x1e8's recursive lock, release the pending item at
// owner->+0x1b8->+0x60 through sub_140be7920(DAT_1431e0b30, item) and clear it; then drop the ref held in the
// object at self->+0x10 (+0x430), destroying it (vfunc[0](p,1)) on the last reference.
void AIProcess::ClearPendingIdleAnimationData() {
    SKD_FN(1406f1190);
    if (this->middleHigh == nullptr) return;  // no owner, nothing to clear
    SpinG guard;  // src: GUESS (high)
    BSAutoLock_BSSpinLock_ctor(&guard.l, (char*)&this->middleHigh->lock.owningThread);
    Opaque_1406f1190_pendingItem* pendingItem = (Opaque_1406f1190_pendingItem*)(((Struct_1406f1190_x1b8*)(*(char**)&this->middleHigh->subGraphHandles.data))->animationRequest);  // src: GUESS (medium)
    if (pendingItem) {
        AnimationFileManagerSingleton_CancelRequest(g_pAnimationFileManagerSingleton, pendingItem);
        ((Struct_1406f1190_x1b8*)(*(char**)&this->middleHigh->subGraphHandles.data))->animationRequest = 0;
    }
    HighProcessData* highData = this->high;  // src: GUESS (medium)
    if (highData) {
        IAnimationSetCallbackFunctor* heldRef = highData->animationSetCallbackFunctor;  // src: GUESS (low)
        if (heldRef) {
            highData->animationSetCallbackFunctor = 0;
            RelNi(heldRef);
        }
    }
}

// sub_1406fe0b0  name: AIProcess::FadeOut  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 91, here 83)
// sub_1406fe0b0: updates state and target pointer on child object at +0x10
void AIProcess::FadeOut(Actor* actor, TESObjectREFR* reference, bool open /* src: GUESS (medium) */) {
    SKD_FN(1406fe0b0);
    Obj* object /* src: GUESS (low) */ = (Obj*)this;
    (void)((void*)actor);
    SubObj* sub = object->sub;
    if (sub && (unsigned int)(sub->state - 5) > 1) {
        sub->state = open ? 4 : 2;
        if (reference) {
            object->sub->target = reference;
        }
        SubObj* sub2 = object->sub;
        if (sub2->val <= 0.0f) {
            sub2->val = 1.0f;
        }
    }
}

// sub_1406ff250  name: AIProcess::GetDeathForceDirection  // src: FO4_PDB (order: between 1406ff1b0 and 1406ff380; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// sub_1406ff250: returns pointer to offset +0x27C of child at +0x10, or fallback global DAT_14331c458
void* AIProcess::GetDeathForceDirection() {
    SKD_FN(1406ff250);
    HighProcessData* p = this->high;
    if (p)
        return &p->deathForceDirection;
    return NiPoint3_ZERO;
}

// sub_14070d050  name: AIProcess::CheckforNewPackage_High  // src: LE_MAP (?CheckforNewPackage_High@AIProcess@@AAE_NPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14070d050 -- per-frame "refresh combat/pathing state" step for P (this) on target actor:
// bail when the state object (P[2]) is disabled (+0x459) or the target's +0xc8&0x3c000 mode is not one of
// {0,0xc000,0x1c000}, or the extra gates trip; otherwise poll sub_140645fe0(DAT_1421a05d0) as a time key and,
// unless it is unchanged and the cooldown at +0x2a4 is still positive, recompute via sub_1406ece20 and
// reset the cooldown (DAT_1420a0eb0).  Both timers (+0x2a4/+0x2ac) are decremented by the frame delta
// DAT_143275608.  If recomputed, notify and (when bit 21 of the sub-object flags turned off) tear down the
// target's cached extra-data entry (type 5) via sub_14068ab80.
bool AIProcess::CheckforNewPackage_High(Actor* actor /* src: GUESS (medium) */, char force /* src: GUESS (medium) */) {
    SKD_FN(14070d050);
    long long* P = (long long*)this;
    Struct_14070d050_subAfter* subObj = (Struct_14070d050_subAfter*)&((AIProcess*)P)->currentPackage.packageLock.owningThread;  // src: GUESS (medium)
    if (*(long long*)&((AIProcess*)P)->currentPackage.package == 0) subObj = 0;
    unsigned char subFlagBit21 = 0;  // src: GUESS (medium) (bit 21 of sub-object flags)
    if (subObj != 0) subFlagBit21 = (subObj->flags >> 0x15) & 1;
    unsigned char recomputed = 0;  // src: GUESS (high) (returned from sub_1406ece20)
    if ((*(long long*)&((AIProcess*)P)->high == 0 || ((Struct_14070d050_P*)*(long long*)&((AIProcess*)P)->high)->inCommandState == 0) && actor != 0) {
        unsigned targetFlags = actor->actorState1.lifeState;  // src: GUESS (high) (target +0xc8 mode bits)
        if (((targetFlags & 0x3c000) != 0 && (targetFlags & 0x3c000) != 0xc000 && (targetFlags & 0x3c000) != 0x1c000) ||
            (AIProcess_GetRunOncePackage(P) != 0 && force == 0) || sub_140727080(P) != 0)
            return false;
        if (AIProcess_GetRunOncePackage(P) != 0) {
            TESPackage* pkgSub = AIProcess_GetRunOncePackage(P);  // src: GUESS (low) [retyped pkgSub -> TESPackage: GUESS (confidence: medium), read off the code]
            unsigned char subType = pkgSub->packData.packType;  // src: GUESS (medium)
            if (subType > 0x29 || ((KMASK >> (((long long)(char)subType) & 0x3f)) & 1) == 0)
                AIProcess_ClearRunOncePackage((AIProcess*)P, actor);
        }
        float timeKey = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
        Struct_14070d050_stateObj* stateObj;  // src: GUESS (medium)
        if (force != 0 || *(long long*)&((AIProcess*)P)->currentPackage.package == 0 || (stateObj = (Struct_14070d050_stateObj*)*(long long*)&((AIProcess*)P)->high, stateObj->packageEvalTimer <= 0.0f) ||
            *(int*)P[0] != (int)timeKey) {
            recomputed = AIProcess_CheckforNewPackage_Priv(P, actor, force);
            *(int*)P[0] = timeKey;
            ((Struct_14070d050_P*)*(long long*)&((AIProcess*)P)->high)->packageEvalTimer = fEvaluatePackageTimer;
            stateObj = (Struct_14070d050_stateObj*)*(long long*)&((AIProcess*)P)->high;
        }
        stateObj->packageEvalTimer = stateObj->packageEvalTimer - appTimer_2;
        ((Struct_14070d050_P*)*(long long*)&((AIProcess*)P)->high)->greetTimer = ((Struct_14070d050_P*)*(long long*)&((AIProcess*)P)->high)->greetTimer - appTimer_2;
        if (recomputed != 0) {
            TESPackage* pkgSub = AIProcess_GetRunOncePackage(P);  // src: GUESS (low)
            if (pkgSub != 0) {
                unsigned char subType = pkgSub->packData.packType;  // src: GUESS (medium)
                if (subType > 0x29 || ((KMASK >> (((long long)(char)subType) & 0x3f)) & 1) == 0)
                    AIProcess_ClearRunOncePackage((AIProcess*)P, actor);
            }
            MiddleHighUtil_ClearShootingAction((void*)*(long long*)&((AIProcess*)P)->middleHigh, actor);
            actor->RememberPackageStartLocation();
            ((Struct_14070d050_P*)*(long long*)&((AIProcess*)P)->high)->sandBoxLocation = 0;
            Struct_14070d050_subAfter* subAfter = (Struct_14070d050_subAfter*)&((AIProcess*)P)->currentPackage.packageLock.owningThread;  // src: GUESS (low)
            if (*(long long*)&((AIProcess*)P)->currentPackage.package == 0) subAfter = 0;
            if (subFlagBit21 != 0 && subAfter != 0 && ((subAfter->flags >> 0x15) & 1) == 0) {
                long long* cachedEntry = (long long*)Actor_GetBestWeapon(actor, 5);  // src: GUESS (medium)
                if (cachedEntry != 0) {
                    if (*cachedEntry != 0 && ((Struct_14070d050_cachedEntry*)(*cachedEntry))->formType == 0x29 && ItemChange_GetWorn((InventoryEntryData*)cachedEntry) == 0)
                        ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, actor, cachedEntry, 1, 0);
                    InventoryEntryData_dtor(cachedEntry);
                    operator_delete_sized(cachedEntry, 0x18);
                }
            }
        }
    }
    return recomputed != 0;
}

// sub_140721c50  name: AIProcess::ForceWeaponDrawnSheathed  // src: LE_MAP (?ForceWeaponDrawnSheathed@AIProcess@@QAEX_NABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@PAVActor@@W4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140721c50 -- (this, flag, ref*, actor*, arg): toggle the "owned/hidden" bits on the actor's two component
// instances (cast via sub_140fddac0 with the type descriptors at sub_1401544f0()+0xb0/0x240/0x220), update
// the flag byte at owner+0x316, forward to sub_1406c7cb0, and when actor has a valid carried-item
// (owner+0x260 -> form type 0x29 with +0x1e0 set) maintain a sound/effect handle record local {id=-1,...}
// via the sub_140cc* routines, finishing with sub_140692580(actor).
void AIProcess::ForceWeaponDrawnSheathed(char flag, void* ref__p, Actor* actor, unsigned arg) {
    SKD_FN(140721c50);
    Struct_140721c50_ref* ref = (Struct_140721c50_ref*)ref__p;
    if (this->middleHigh == nullptr) return;
    NiNode* component;  // src: GUESS (medium)
    long long refTarget;  // src: GUESS (low)
    if (ref->refTarget == nullptr) {
        component = (NiNode*)(*(char**)&this->middleHigh->weaponNode);
        refTarget = 0;
    } else {
        component = (NiNode*)((char* (*)())FixedStrings_GetSingleton)();
        component = (NiNode*)((char* (*)(void*, void*, int))BSUtilities_GetObjectByName)(((Struct_140721c50_a3*)ref->refTarget)->root, &component->previousWorld, 1);
        refTarget = (long long)ref->refTarget;
    }
    if (refTarget == 0 || (refTarget = (long long)((BipedAnim*)refTarget)->root, refTarget == 0))
        refTarget = (long long)actor->Get3D2();
    if (component != 0) {
        // retail: rax = [[node+0x118]] (children[0]), and [rax+0xf4] -- one load fewer than the old **(long long**)
        if ((short)component->children.freeIdx != 0 && *(long long*)component->children.data != 0 && flag != 0) {
            unsigned* flagWord = (unsigned*)&((NiAVObject*)(*(long long*)component->children.data))->flags;  // src: GUESS (medium)
            *flagWord = *flagWord & 0xfffffffe;
        }
        MiddleHighProcessData* owner = this->middleHigh;  // src: GUESS (medium)
        if ((owner != 0 && ((owner->rightHand != nullptr && (*(long long*)*(void**)&owner->rightHand) != 0 &&
                             ((TESForm*)(*(long long*)owner->rightHand))->formType == 0x29) ||
                            (owner->leftHand != nullptr && (*(long long*)*(void**)&owner->leftHand) != 0 &&
                             ((TESForm*)(*(long long*)owner->leftHand))->formType == 0x29))) ||
            0x5f < (actor->actorState2.weaponState & 0xe0)) {
            *(char*)&owner->forceWeaponDrawn = flag;
        }
        if (refTarget != 0) {
            Struct_140721c50_comp* comp = (Struct_140721c50_comp*)((char* (*)())FixedStrings_GetSingleton)();  // src: GUESS (medium)
            comp = (Struct_140721c50_comp*)((char* (*)(void*, void*, int))BSUtilities_GetObjectByName)((void*)refTarget, &comp->arrowNodeName, 1);
            if (comp != 0) {
                if (*(long long*)&this->middleHigh->bothHands == 0 || InventoryEntryData_GetCountDelta(*(void**)&this->middleHigh->bothHands) == 0)  // retail 0x140721d7e: rcx = (this+8)->+0x268
                    comp->flags |= 1;
                else
                    comp->flags &= 0xfffffffe;
            }
            comp = (Struct_140721c50_comp*)((char* (*)())FixedStrings_GetSingleton)();
            comp = (Struct_140721c50_comp*)((char* (*)(void*, void*, int))BSUtilities_GetObjectByName)((void*)refTarget, &comp->quiverNodeName, 1);
            if (comp != 0)
                comp->flags |= 1;
        }
    }
    Actor_SetHavokWeapon_c7cb0(actor, arg);
    refTarget = 0;
    long long* carriedRef = *(long long**)&this->middleHigh->rightHand;  // src: GUESS (medium)
    TESBoundObject* carriedItem = 0;  // src: GUESS (medium)
    if (carriedRef != 0) {
        TESBoundObject* carried = (TESBoundObject*)*carriedRef;  // src: GUESS (medium)
        carriedItem = 0;
        if ((char)carried->formType == 0x29) carriedItem = carried;
    }
    if (actor != 0 && actor->IsDead(false) == 0 && carriedItem != 0 &&
        ((Struct_140721c50_carriedItem*)carriedItem)->idleSound != 0) {
        // sound/effect handle record: id = -1 (invalid) until BSSoundHandle setup
        struct {
            unsigned id;
            char b;
            unsigned c;
        } soundHandle;  // src: GUESS (low)
        soundHandle.id = 0xffffffffu;
        soundHandle.b = 0;
        soundHandle.c = 0;
        ExtraDataList_GetWeaponIdleSound((BaseExtraList*)&actor->extraList, &soundHandle);
        if (BSSoundHandle_IsValid(&soundHandle) == 0) {
            if ((long long*)actor == (*(long long**)&g_pPlayer) && ((long long)PlayerCamera_pInstance->currentState) == ((long long)PlayerCamera_pInstance->cameraStates[0]))
                refTarget = 0x400;
            Struct_140721c50_itemData* itemData = (Struct_140721c50_itemData*)((char*)((Struct_140721c50_carriedItem*)carriedItem)->idleSound);  // src: GUESS (medium)
            BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
            BSAudioManager_GetSoundHandle(audioMgr, &soundHandle, &itemData->descriptor, refTarget);
            soundHandle.b = 1;
            NiNode* followObj = (NiNode*)(actor->Get3D2());  // src: GUESS (medium)
            BSSoundHandle_SetObjectToFollow(&soundHandle, followObj);
            BSSoundHandle_SetPosition_c99c0(&soundHandle, actor->data.location.x, actor->data.location.y, actor->data.location.z);
        }
        char isPlaying = BSSoundHandle_IsPlaying(&soundHandle);  // src: GUESS (medium)
        if (flag == 0) {
            if (isPlaying != 0) BSSoundHandle_Stop(&soundHandle);
        } else if (isPlaying == 0) {
            BSSoundHandle_Play(&soundHandle);
        }
        ExtraDataList_SetWeaponIdleSound(&actor->extraList, &soundHandle);
    }
    actor->ResetAIProcessFlags();
}

// sub_140728ae0  name: AIProcess::LoadCharController  // src: LE_MAP (?LoadCharController@AIProcess@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140728ae0 -- load-game deserialiser for the physics/state block of this->+8->+0x250 (call it S) from
// the stream p2 (reader sub_140637e70(stream, dst, size)): two bytes widened to dwords at S+0x200/+0x21c, a
// flag dword at S+0x218 (when bit 11 is set a position vector scaled by 0.0142875 is applied through
// S->vtbl[0x18]), two 16-byte blocks, a 12-byte block, a second scaled vector through S->vtbl[0x38], then a run
// of dword fields (+0x23c/+0x240/+0x248/+0x244/+0x24c/+0x254/+0x250) and a final byte handed to
// sub_141064810.  For ref-types 0xc000 / 0x1c000 it resets the velocity and default vector.
void AIProcess::LoadCharController(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(140728ae0);
    AIProcess* self = this;
    Actor* refObj = BGSLoadFormData_GetActor(&static_cast<BGSLoadFormBuffer*>(stream)->formID);  // src: GUESS (medium) (reader result used as ref)
    if (self->middleHigh == nullptr) return;
    Struct_140728ae0_physics* physics = (Struct_140728ae0_physics*)(F_(char*, F_(char*, self, 8), 0x250));  // src: GUESS (medium) (block at +0x250)
    if (physics == 0) return;
    unsigned char stateByte = 0;  // src: GUESS (low) (first widened byte)
    stream->LoadDataEndian(&stateByte, 1);
    physics->stateByte = stateByte;
    unsigned char modeByte = 0;  // src: GUESS (low) (second widened byte)
    stream->LoadDataEndian(&modeByte, 1);
    physics->wantState = modeByte;
    unsigned fl = 0;  // src: GUESS (medium) (flag dword, bit 11 tested)
    stream->LoadDataEndian(&fl, 4);
    physics->flags = fl;
    float scaledVec[4];  // src: GUESS (medium) (scaled position vector, w = 0)
    if (((fl >> 0xb) & 1) != 0) {
        float rawVec[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) (raw vector from stream)
        stream->LoadDataEndian(rawVec, 0xc);
        scaledVec[0] = rawVec[0] * 0.0142875f;
        scaledVec[3] = 0.0f;
        scaledVec[1] = rawVec[1] * 0.0142875f;
        scaledVec[2] = rawVec[2] * 0.0142875f;
        VF_(void (*)(void*, void*, int, int), physics, 0x18)(physics, scaledVec, 1, 0);
    }
    if (refObj != 0 && (refObj->actorState1.lifeState & 0x3c000) == 0)
        refObj->SetChaseBip(0);
    stream->LoadDataEndian(&physics->outVelocity, 0x10);
    stream->LoadDataEndian(&physics->initialVelocity, 0x10);
    stream->LoadDataEndian(&physics->cachedLinearVelocityX, 0xc);
    float rawVec2[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) (second raw vector from stream)
    stream->LoadDataEndian(rawVec2, 0xc);
    scaledVec[0] = rawVec2[0] * 0.0142875f;
    scaledVec[3] = 0.0f;
    scaledVec[1] = rawVec2[1] * 0.0142875f;
    scaledVec[2] = rawVec2[2] * 0.0142875f;
    VF_(void (*)(void*, void*), physics, 0x38)(physics, scaledVec);
    unsigned t;  // src: GUESS (low) (scratch dword reused for each field)
    stream->LoadDataEndian(&t, 4);
    if (refObj == 0) {
        physics->gravity = t;
    } else {
        physics->jumpHeight = t;
        stream->LoadDataEndian(&t, 4);
        physics->fallStartHeight = t;
    }
    stream->LoadDataEndian(&t, 4);
    physics->fallTime = t;
    stream->LoadDataEndian(&t, 4);
    physics->pitchAngle = t;
    stream->LoadDataEndian(&t, 4);
    physics->pitchMult = t;
    stream->LoadDataEndian(&t, 4);
    physics->rollAngle = t;
    unsigned char last;  // src: GUESS (low) (trailing flag byte)
    stream->LoadDataEndian(&last, 1);
    bhkCharacterController_SetBumperEnabled((bhkCharacterController*)physics, last);
    if (refObj != 0 && ((refObj->actorState1.lifeState & 0x3c000) == 0xc000 || (refObj->actorState1.lifeState & 0x3c000) == 0x1c000)) {
        physics->stateByte = 0;
        VF_(void (*)(void*, void*), physics, 0x38)(physics, kVec4_Zero_copy2);
        physics->supportNorm = 0;
        physics->unk118 = 0x3f800000;
    }
}

// sub_14072ef10  name: AIProcess::CheckforNewPackage_MiddleHigh  // src: LE_MAP (?CheckforNewPackage_MiddleHigh@AIProcess@@AAE_NPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14072ef10 -- (P, obj, flag): "reset behaviour" step.  Rejects objects that fail the sub_1406a15e0 /
// sub_140681d60 / sub_140696a40 gates or whose +0xc8 mode is not one of {0,0xc000,0x1c000}.  Refreshes the
// owner's list (sub_1406e0210 / sub_1406f3ef0), stamps the time key, evaluates sub_1406ece20(P, obj, flag), and
// when it succeeds clears the state word (+0x308 := 2), runs the four resets, drains the pending singly-linked
// list at P+0x60 (deleting each 0x28-byte entry and unlinking its node), re-registers obj with the process
// controller (form type 0x2b) via sub_1403c4440 when the earlier condition held, and calls sub_1406a2150(obj).
bool AIProcess::CheckforNewPackage_MiddleHigh(Actor* obj, char flag) {
    SKD_FN(14072ef10);
    Struct_14072ef10_P* P = (Struct_14072ef10_P*)this;
    if (Actor_IsinDialogue(obj) != 0 || Actor_IsAlarmed(obj) != 0 || Actor_IsRunningRunOnce(obj) != 0)
        return false;
    unsigned modeBits = obj->actorState1.lifeState & 0x3c000;  // src: GUESS (medium) (+0xc8 mode field)
    if (modeBits != 0 && modeBits != 0xc000 && modeBits != 0x1c000)
        return false;
    Struct_14072ef10_ownerList* ownerList = (Struct_14072ef10_ownerList*)(long long)((AIProcess*)P)->middleHigh;  // src: GUESS (medium) (P+0x08 owner object)
    if (ownerList != 0 && ownerList->runOncePackageForm != 0) {
        ActorPackage_Clear(&ownerList->runOncePackage, obj);
        AIProcess_SetupNewPackage((AIProcess*)P);
    }
    float timeKey = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium) (stamped time key)
    TESPackage* curPackage = Actor_GetCurrentPackage_a15c0(obj);  // src: GUESS (medium) (current package of obj)
    Struct_14070d050_subAfter* subRecord = (Struct_14070d050_subAfter*)((long long*)P + 3);  // src: GUESS (low) (sub-record at P+0x18)
    if ((long long)((AIProcess*)P)->currentPackage.package == 0) subRecord = 0;
    bool wasPackageActive;  // src: GUESS (low) (package/sub-record gate result)
    if (curPackage == 0 || ((curPackage->packData.packType) != 4 && (subRecord == 0 || ((subRecord->flags >> 0x15) & 1) == 0)))
        wasPackageActive = false;
    else
        wasPackageActive = true;
    unsigned char ok = ((unsigned char (*)(void*, Actor*, char))AIProcess_CheckforNewPackage_Priv)(P, obj, flag);  // src: GUESS (medium) (evaluation result)
    *(int*)((long long*)P)[0] = timeKey;
    if (ok != 0) {
        // Success path: mark state word and run the four resets.
        *(unsigned short*)&((MiddleHighProcessData*)(((AIProcess*)P)->middleHigh))->animActionSuccess = 2;
        sub_1406f71b0(P, 0);
        AIProcess_SetCurrentActionComplete((AIProcess*)P, 0);
        AIProcess_SetPackageIdleDone((AIProcess*)P, 0);
        AIProcess_SetTargetActivated(P, 0);
        Struct_14072ef10_head* head = (Struct_14072ef10_head*)((long long*)P + 0xc);  // src: GUESS (low) (list head at P+0x60)
        // Drain the pending list at P+0x60.
        while (P->nextObject != 0 || head->item != 0) {
            long long v = head->item;  // src: GUESS (low) (current list entry)
            if (v != 0) {
                operator_delete_sized((void*)v, 0x28);
                Struct_14072ef10* nextEntry = (Struct_14072ef10*)(long long)((AIProcess*)P)->objects.next;  // src: GUESS (low) (next node)
                if (nextEntry != 0 || head->item != 0) {
                    Struct_14072ef10_head* prev = head;  // src: GUESS (low) (previous node while unlinking)
                    Struct_14072ef10_head* cur = head;  // src: GUESS (low) (node being compared)
                    while (cur != 0) {
                        if (cur->item == v) {
                            if (cur == head) {
                                if (nextEntry == 0) {
                                    head->item = 0;
                                } else {
                                    P->nextObject = nextEntry->unk08;
                                    head->item = nextEntry->unk00;
                                    nextEntry->unk08 = 0;
                                    BSSimpleList_delete_35990(nextEntry, 1);
                                }
                            } else {
                                prev->next = cur->next;
                                cur->next = 0;
                                BSSimpleList_delete_35990(cur, 1);
                            }
                            break;
                        }
                        prev = cur;
                        cur = (Struct_14072ef10_head*)cur->next;
                    }
                }
            }
        }
        if (wasPackageActive) {
            // Re-register obj with the process controller (form type 0x2b).
            TESNPC* controller = (TESNPC*)(*(char**)&obj->data.objectReference);  // src: GUESS (medium) (process controller)
            if (controller == 0 || (char)controller->formType != 0x2b) controller = 0;
            Struct_14070d050_subAfter* subobject = (Struct_14070d050_subAfter*)((long long*)P + 3);  // src: GUESS (low) (sub-record at P+0x18)
            if ((long long)((AIProcess*)P)->currentPackage.package == 0) subobject = 0;
            unsigned char reRegFlag = 1;  // src: GUESS (low) (registration flag)
            if (subobject != 0 && ((subobject->flags >> 0x15) & 1) != 0) reRegFlag = 0;
            if (controller != 0) TESNPC_InitDefaultWorn(controller, obj, 1, reRegFlag, 0, 1);
        }
        obj->RememberPackageStartLocation();
    }
    return ok != 0;
}
