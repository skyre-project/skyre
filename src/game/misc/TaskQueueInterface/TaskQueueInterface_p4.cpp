// TaskQueueInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaskQueueInterface.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TaskQueueInterface.cpp.
#include "types/TaskQueueInterface.h"
#include "types/bhkCharacterController.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/NiSourceTexture.h"
#include "types/IAIWorldLocation.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "slot_call.h"
#include "types/hkpEntity.h"
#include "types/NiRefObject.h"
#include "types/BSTempEffect.h"
#include "types/BSTMessageQueue.h"
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "types/PlayerCharacter.h"
#include "types/TESWaterSystem.h"
#include "types/_nested.h"
#include "types/UIMessageQueue.h"
#include "types/NiTexture.h"
#include "types/bhkWorld.h"
#include "types/TESWorldSpace.h"
#include "types/NiNode.h"
#include "types/Effect.h"
#include "types/BSStringPool__Entry.h"
#include "types/ShaderReferenceEffect.h"
#include "types/Struct_140228200.h"
#include "types/ProcessLists.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/BSShaderResourceManager.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/Actor.h"
#include "types/BaseExtraList.h"
#include "types/ShadowSceneNode.h"
#include "types/BSFadeNode.h"
#include "types/NiObjectNET.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <string.h>
#include "types/AIProcess.h"
#include "types/ActiveEffect.h"
#include "types/SpellItem.h"
#include "types/TESObjectCELL.h"
#include "types/PackageProcedureContext.h"
#include "types/InterfaceStrings.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_140669920_a1_el.h"
#include "types/NiPointLight.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESWeather.h"
#include "types/InventoryEntryData.h"

namespace {
// Struct_DtorRelease_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DtorRelease_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_140669920_ref_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_ref_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140669920_ref_2) == 0x30, "Struct_140669920_ref_2 layout");
}
namespace {
// Struct_140669920_g_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_g_2 {
    unsigned char _pad_0[0xA0];
    unsigned char lock[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140669920_g_2) == 0xA8, "Struct_140669920_g_2 layout");
}
namespace {
// Struct_140669920_nodeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669920_nodeB {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669920_nodeB) == 0xC, "Struct_140669920_nodeB layout");
}
namespace {
// Struct_140669920_tex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669920_tex {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669920_tex) == 0xC, "Struct_140669920_tex layout");
}
namespace {
// Struct_140669920_queue_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_queue_el {
    unsigned char poolEntry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140669920_queue_el) == 0x20, "Struct_140669920_queue_el layout");
}
namespace {
// Struct_140669920_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // +08  src: GUESS (medium)
    char* worldObject;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    char* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x165];
    signed char weaponType;  // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_140669920_obj) == 0x1A0, "Struct_140669920_obj layout");
}
namespace {
// Struct_140669920_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_msg {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    char* unk10;                        // 10
    unsigned int aggressorHandle;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int isOverBudget;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x2C];
    float damage;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140669920_msg) == 0x58, "Struct_140669920_msg layout");
}
namespace {
// Struct_140669920_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0xD];
    unsigned char refCount[0x2C];  // +28  src: GUESS (low)
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    char* parentCell;                        // 60  src: GUESS (low) (field of TESObjectREFR)
    char* loadedData;                        // 68  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_70[0x58];
    unsigned int stateFlags;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140669920_ref) == 0xD0, "Struct_140669920_ref layout");
}
namespace {
// Struct_140669920_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_actor {
    unsigned char _pad_0[0x68];
    char* loadedData;  // 68  src: GUESS (low) (field of Actor)
    unsigned char _pad_70[0x78];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
    unsigned char _pad_EC[0xC];
    char* proc;  // F8  src: GUESS (low)
    unsigned char _pad_100[0x8];
    unsigned int otherHandle;  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x54];
    char* combatController;  // 160  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140669920_actor) == 0x168, "Struct_140669920_actor layout");
}
namespace {
// Struct_140669920_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_e {
    unsigned char _pad_0[0x8];
    char* handler;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669920_e) == 0x18, "Struct_140669920_e layout");
}
namespace {
// Struct_140669920_y: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_y {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140669920_y) == 0x30, "Struct_140669920_y layout");
}
// bhkCharacterController in sub_140669920: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140669920_x: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_x {
    unsigned char _pad_0[0x20];
    float waterHeight;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140669920_x) == 0x24, "Struct_140669920_x layout");
}
namespace {
// Struct_140669920_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_t {
    unsigned char _pad_0[0x2B];
    unsigned char unk2B;  // 2B
};
static_assert(sizeof(Struct_140669920_t) == 0x2C, "Struct_140669920_t layout");
}
namespace {
// Struct_140669920_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_slot {
    unsigned char _pad_0[0x8];
    unsigned int messageType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* message;                        // 10  src: GUESS (low)
    unsigned char isPooled;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140669920_slot) == 0x20, "Struct_140669920_slot layout");
}
// bhkWorld in sub_140669920: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140669920_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_g {
    unsigned char _pad_0[0x40];
    int capacityFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140669920_g) == 0x58, "Struct_140669920_g layout");
}
namespace {
// Struct_140669920_mat: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140669920_mat {
    unsigned char _pad_0[0x30];
    unsigned int hashKey;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x44];
    char* tex;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140669920_mat) == 0x80, "Struct_140669920_mat layout");
}
// InventoryEntryData in sub_140669920: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140669920_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140669920_queue {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x370];         // 08  src: SHAPE (embedded object: address only)
    unsigned int unk378;                // 378
};
static_assert(sizeof(Struct_140669920_queue) == 0x37C, "Struct_140669920_queue layout");
}
struct PlayerCharacter;
struct TESWaterSystem;
struct UIMessageQueue;
// Opaque_140669920_hand: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_hand;
// Opaque_140669920_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_handler;
// Opaque_140669920_mem2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_mem2;
// Opaque_140669920_p38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_p38;
// Opaque_140669920_p40: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_p40;
// Opaque_140669920_ref2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_ref2;
// Opaque_140669920_x160: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140669920_x160;
namespace {
// Struct_140669920_m: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140669920_m {
    unsigned char _pad_0[0x8];
    unsigned int messageType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* message;                        // 10  src: GUESS (low)
    unsigned char isPooled;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140669920_m) == 0x20, "Struct_140669920_m layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1431df300[];
extern "C" char DAT_1421a05a8[];
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" char DAT_1431e0d80[];
extern "C" char DAT_1421a3df8[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_14331d880[];
extern "C" char DAT_14331d7c0[];
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1431e7948[];
extern "C" char DAT_1431e77a8[];
extern "C" char DAT_1431e77ac[];
extern "C" char DAT_1431e77b4[];
extern "C" char DAT_1431e77b8[];
extern "C" char DAT_1431e7940[];
extern "C" char DAT_1420b0f08[];
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14207b1b0[];
extern "C" char DAT_141915648[];
extern "C" void BSShaderManager_SetEmittanceRecurse(void* self, float* v);  // 1414ebfa0
extern "C" void TESObjectWEAP_Fire(char* weap, char* ref, char* ammo, void* arg4, void* arg5);  // 14028c450
extern "C" void Script_MoveToFunctionBase(char* a1, char* a2, float a3, float a4, float a5);  // 1403595b0
extern "C" void Script_SetAngleBase(char* node, char axis, float deg);  // 140350a40
extern "C" void Script_SetAngleBase_508d0(char* self, char axis, float val);  // 1403508d0
extern "C" void Script_SetScaleBase(char* self, float a2);  // 140350ae0
extern "C" void sub_140350b60(char* self, float amount);
extern "C" void Script_SetRigidBodyMassBase(char* self, float val);  // 140350b10
extern "C" void EmptyFunction_c03a0(char* a);  // 1402c03a0
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" char* BSFadeNode_FindParentFadeNode(char* p);  // 1414e70b0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(BSFadeNode* p1, BSFadeNode* p2);  // 1414e7f80
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(char** slotRef);  // 140eec430
extern "C" void BSVisit_TraverseScenegraphAVObjects_057a0(char* self, void* fn);  // 1403057a0
extern "C" int sub_14066c310(long long a1);
extern "C" void NiNode_DetachAllChildren(char* self);  // 140ee2030
extern "C" void BipedAnim_RunBiped3DDetach(unsigned* id, char* obj);  // 140217f70
extern "C" void BipedAnim_AttachBipedAmmo(char* mgr, char* form);  // 14021ad80
extern "C" void BipedAnim_AttachBipedTorch(char* self, char* apTorch, bool aEquipIndex);  // 14021b110
extern "C" void Actor_CreateBlood(char* actor, float a2, char* msg);  // 14069e1e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void Actor_CreateBloodOnWeapon(char* self, float a2, char* a3, char* a4);  // 14069f4e0
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void Actor_RemovePickedUpObjectFromWorld(char* self, char p2);  // 14068b620
extern "C" void AIProcess_SetDeathForce(char* a, float b);  // 1406ff210
extern "C" void AIProcess_SetDeathForceDirection(char* a, float* b);  // 1406ff270
extern "C" void sub_140677c70(char* a, int b);
extern "C" bool KillHighProcessActor(int* p);  // 14066c100
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(char* self, void* p2, char forceCommit);  // 1402dfbd0
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned Actor_WarpTo(char* self, char* pos, float heading, float p4, void* destCell, void* destWorldspace, char p7);  // 140677370
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void TESForm_KeyedHandlerMap_AtExit();  // 14178af70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void Actor_MeleeAttack(char* self, unsigned char isLeftHand, unsigned char canHit);  // 1406cbee0
extern "C" void AIProcess_ClearKnockState(AIProcess* self, char* knockedActor);  // 140723ff0
extern "C" void AIProcess_GetUpFromKnock(PackageProcedureContext* a, char* obj);  // 140724330
extern "C" void Actor_HitMe(char* self, char* hd);  // 1406ca640
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" char* TESObjectCELL_GetbhkWorld(char* self);  // 1402be9b0
extern "C" bool bhkWorld_Activate(char* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" char bhkWorld_RemoveObjects(char* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" void BSThreadStagesManager_WaitOnThreadStage(long long a, int b);  // 140ec1dd0
extern "C" void TESObjectREFR_AttachWeapon(char* ref, char* arg, bool flag);  // 1402ef830
extern "C" char* AIProcess_GetCurrentWeapon(char* self, char which);  // 140720660
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* ExtraDataList_ctor(void* self);  // 140157420
extern "C" void ExtraDataList_SetWorn(BaseExtraList* list, bool worn, bool leftHand);  // 1401600d0
extern "C" unsigned char AIProcess_SetCurrentWeapon(char* proc, void* entry, bool isLeftHand, void* p4);  // 140720740
extern "C" char* InventoryEntryData_ctor(void* self, char* a, unsigned b);  // 140227ef0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void InventoryEntryData_dtor(char* self);  // 140228110
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" void Actor_DismemberHead(char* self, bool staysThere);  // 140697d10
extern "C" void NavMeshObstacleManager_OnDoorOpen(char* self, char* form);  // 1404c9920
extern "C" void NavMeshObstacleManager_OnDoorClose(char* self, char* ref);  // 1404c9af0
extern "C" void Actor_DoReset3D(char* actor, bool update);  // 140739a40
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void PlayerCharacter_InterruptSleep(char* a);  // 140741580
extern "C" void AIProcess_SetIsAggressor(char* self, char flag);  // 1406e9860
extern "C" unsigned char Actor_IsInCombatantFaction(char* self);  // 1406c8d10
extern "C" void* Actor_GetCrimeTrackingFaction(char* self);  // 14067ea40
extern "C" void Actor_SetPlayerResistingArrest(char* actor, char on, void* obj);  // 1406844b0
extern "C" unsigned char CombatController_IsTarget(char* a, char* b);  // 1405610d0
extern "C" unsigned long long AIProcess_EnterCombat(char* self, char* actor, char* target, long long p4);  // 1406f5520
extern "C" void CombatController_SetInactive(Actor* self, char v);  // 140562740
extern "C" char* AIProcess_GetCurrentPackageSpell(char* proc);  // 14071fe20
extern "C" void TESObjectREFR_Disable_Thunk(char* a);  // 140675510
extern "C" void TESObjectREFR_MoveRefToNewSpace(char* self, char* a_interior, char* a_worldSpace);  // 1402f1e50
extern "C" bool BGSOpenCloseForm_SetOpenState(char* self, char a, char b);  // 1401d9eb0
extern "C" void Actor_SetHeading_740b0(char* self, float angle);  // 1406740b0
extern "C" void Actor_ForceUpdateCCPitchAndRollUsingNavmesh(char* self);  // 1406776e0
extern "C" bool bhkWorld_SetMotion(char* obj, int value, unsigned char b, char force, unsigned char extra);  // 14104cb90
extern "C" void bhkUtilFunctions_SetLayer(char* p1, unsigned int p2);  // 141053280
extern "C" void bhkWorldObject_SetCollisionFilter(char* a, int v);  // 14066cea0
extern "C" void bhkUtilFunctions_SetLayerAndGroup(char* p1, unsigned int p2, unsigned int p3);  // 1410532a0
extern "C" void bhkUtilFunctions_ScaleDynamicMass(char* p1, float p2);  // 141053300
extern "C" long long Actor_SetHavokWeapon_c7e50(char* self, bool flag, int slotIndex);  // 1406c7e50
extern "C" void BGSWaterCollisionManager_PlaySplashEffects_249c0(float size, float* pos);  // 1405249c0
extern "C" void Actor_TriggerPain(char* self, bool p2, bool p3);  // 14069bc90
extern "C" void Actor_ApplyCriticalStage(char* self);  // 140693a00
extern "C" void sub_14067de40(char* p);
extern "C" bool sub_14104d080(char* p, unsigned char a, unsigned char b, char flag);
extern "C" void TESObjectREFR_AttachEnchantmentVisuals(char* self, void* a2, void* targetRef, void* keyOverride);  // 1402f6180
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" void bhkCharacterController_SetWorld(char* self, char* x);  // 141064570
extern "C" float TESObjectREFR_GetRelevantWaterHeight(char* self);  // 1402f5860
extern "C" void bhkCharacterController_SetBumperEnabled(char* self, unsigned char enable);  // 141064810
extern "C" void ActiveEffect_ClearTarget(char* self);  // 1405bcbc0
extern "C" void Actor_RemoveSpell(char* actor, MagicItem* spell);  // 1406d3f70
extern "C" bool MagicTarget_Dispel_d0ed0(char* self, SpellItem* key, unsigned* id, char* other);  // 1405d0ed0
extern "C" void Actor_HandleCastingAudioVisuals(char* t, int idx, unsigned char a, unsigned char b);  // 1406d7770
extern "C" void ShaderReferenceEffect_QueuedClear(char* self);  // 1405dfd80
extern "C" char* Sky_ctor(void* self);  // 140410cd0
extern "C" void Sky_ForceWeather(char* self, char* x, bool flag);  // 140415540
extern "C" void Hazard_QueuedClear(char* self);  // 1407ee940
extern "C" long long Actor_SetFlyState(char* p1, unsigned p2);  // 1406ae9c0
extern "C" unsigned char BGSDecalManager_RemoveDecal(char* a, unsigned b, char c);  // 1401ff8e0
extern "C" void BGSDecalManager_RemoveAllDecals(char* self, bool keepLive);  // 1401ff9d0
extern "C" void BSGraphics_Renderer_Lock(char* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(char* a);  // 141009d10
extern "C" char** BSFixedString_assign_b11e0(char* self, char* other);  // 140eb11e0
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(char* str);  // 140eb1100
extern "C" void** BSAutoLock_BSSpinLock_ctor(char** guard, char* lock);  // 140199fa0
extern "C" unsigned long long RagdollSystemUtils_SetPhysicsWorldFunctor_call(char* ctx, char* pobj);  // 140556020
extern "C" long long RagdollSystemUtils_AddRagdollToWorldFunctor_operator(char* flag, char* pp);  // 140555fd0
extern "C" void PlayerCharacter_Show1stPerson(char* self, unsigned char b);  // 140748d10
extern "C" void Actor_ConfigureFlightActionCollision(char* self, bool refreshCache);  // 1406a4a10
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" bool bhkUtilFunctions_CreateOrRemoveConstraint(int a1, char* a2, char* a3, char* a4, char* a5, float* a6, float* a7, char* a8, char a9);  // 141053d20
extern "C" void ExtraDataList_AddGroupConstraint(char* self, unsigned p2, unsigned* p3, char* p4, char* p5, float* vecA, float* vecB, unsigned p8, float p9);  // 140174800
extern "C" void BSReadWriteLock_LockForWrite(char* lock);  // 140ce32d0
extern "C" void BaseExtraList_RemoveExtra(char* list, int type);  // 140157020
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void ProcessLists_AddTempEffectNow(char* self, char* effect);  // 140788830
extern "C" void ProcessLists_RemoveTempEffect_88a30(char* self, char* obj);  // 140788a30
extern "C" void AIProcess_Update3DModel_Impl(char* self, char* actor);  // 1406f6720
extern "C" void TutorialMenu_OpenTutorialMenu(int a1);  // 140987240
extern "C" void PlayerCharacter_DoRemovePerk(char* self, char* form, char remove);  // 14075bd70
extern "C" void BGSPerk_ApplyPerk(char* self, char* arg, unsigned char p3, unsigned char p4);  // 140397640
extern "C" void MagicUtilities_SendSwitchRaceComplete(char* self);  // 1405d56c0
extern "C" void TESWaterSystem_UpdateActorInWater(char* self, unsigned* id, unsigned char flag);  // 14052d5b0
extern "C" bool Actor_Disarm(char* self, char* cell);  // 14068b750
extern "C" void Actor_DoWeaponKillForce_ceb40(char* a1, char* a2, bool a3);  // 1406ceb40
extern "C" char* BGSTextureSet_CreateShaderTextureSet(char* src);  // 14032d720
extern "C" long long BSLightingShaderProperty_LoadTextureSet(BSShaderProperty* self, long long a2);  // 141519980
extern "C" void BSLightingShaderProperty_MakeValidForRendering(BSShaderProperty* self, BSGeometry* geom);  // 141519430
extern "C" void BSLightingShaderProperty_UpdateMaterialFromShaderFlags(BSShaderProperty* self, NiObjectNET* node);  // 1415195d0
extern "C" void Actor_AttackedBy(char* self, char* attacker, void* effect, unsigned int crimeValue);  // 1406ccc50
extern "C" bool bhkWorld_KillHavok(char* p1, unsigned char p2, char p3);  // 14104cdf0
// 14104cdf0
namespace {

__forceinline void* VF(char* obj, unsigned off) {
    return *(void**)(*(char**)obj + off);
}

// BSHandleRefObject release (refcount +0x28, DeleteThis = vslot 1 of the +0x20 sub-object)
__forceinline void HRelease(char* r) {
    char* h = r + 0x20;
    if ((_InterlockedDecrement((volatile long*)&((BSHandleRefObject*)h)->_refCount) & 0x3ff) == 0)
        ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)h)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
}

// NiRefObject release (refcount +8, DeleteThis = vslot 1)
__forceinline void NiRelease(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)p)->_refCount, -1) == 1)
        ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
}

// BSIntrusiveRefCounted with a scalar-deleting dtor in vslot 0
__forceinline void DtorRelease(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_DtorRelease_a0*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

// BSSpinLock-style recursive unlock: {owner thread id, count}
__forceinline void SpinUnlock(char* g) {
    _mm_lfence();
    if (((volatile clib::BSSpinLock*)g)->owningThread == GetCurrentThreadId()) {
        if (((volatile clib::BSSpinLock*)g)->lockCount == 1) {
            ((volatile clib::BSSpinLock*)g)->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)g)->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)g)->lockCount);
        }
    }
}

__forceinline void HeapInit() {
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
}

struct Vec3 {
    float x, y, z;
};

}
#define P(o) (*(char**)(a1 + (o)))
#define U8(o) (*(unsigned char*)(a1 + (o)))
#define U32(o) (*(unsigned*)(a1 + (o)))
#define F32(o) (*(float*)(a1 + (o)))
struct NiAVObject;
struct NiUpdateData;
struct Opaque_140667c60_self;
struct IAllocatorFunctor;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned char DAT_1420b64a0;
extern "C" char DAT_143242680[];
extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_143242668;
extern "C" unsigned int DAT_143242670;
extern "C" char DAT_143242678[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
// 140ee0930
namespace {

struct AllocF {
    void* vt;
    void** data;
};

struct PairF {
    float f;
    unsigned i;
};

struct Guard {
    void* p;
    explicit Guard(volatile unsigned long* l) { ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&p, (void*)l); }
    ~Guard() {
        if (p) {
            _mm_lfence();
            unsigned* w = (unsigned*)p;
            if (w[0] == GetCurrentThreadId()) {
                if (w[1] == 1) {
                    w[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&w[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&w[1]);
                }
            }
        }
    }
};

}
extern "C" void TaskQueueInterface_TryQueueTask(char* self, void* arg);  // 14066bfc0
// 14066bfc0
namespace {
struct Rec {
    int kind;  // src: GUESS (low) constant 0x40 tag written before the payload
    long long value;  // src: GUESS (medium) forwarded from the second argument
    char flag;  // src: GUESS (medium) forwarded from the third argument
};
}

// sub_140669920  name: TaskQueueInterface::TaskUnpackFunc  // src: LE_MAP (?TaskUnpackFunc@TaskQueueInterface@@SAXABUBSPackedTask@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140669920: TaskQueueInterface -- run one queued main-thread task (switch on the task type at a1+0).
//   a1 = task record {u32 type; payload at +8, +0x10, +0x18, ...}. Runs under alloc tag 0x59 (restored at the end;
//   the saved tag is what retail leaves in eax).
// Payload refs are pre-addref'd by the queueing side and released here:
//   TESObjectREFR-like (BSHandleRefObject): refcount at +0x28, DeleteThis = vslot 1 of the sub-object at +0x20;
//   NiRefObject: refcount at +8, DeleteThis = vslot 1.
// static
unsigned TaskQueueInterface::TaskUnpackFunc(ShaderReferenceEffect* a1) {
    SKD_FN(140669920);
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x59;
    switch (*(int*)a1) {
    case 2: {
        Vec3 v = {a1->lifetime, (*(float*)&a1->cell), a1->age};
        BSShaderManager_SetEmittanceRecurse((*(char**)&a1->_refCount), &v.x);
        break;
    }
    case 0x1f: {
        char* ref = (*(char**)&a1->lifetime);
        TESObjectWEAP_Fire((*(char**)&a1->_refCount), ref, (char*)a1->cell, 0, 0);
        if (ref)
            HRelease(ref);
        break;
    }
    case 0x1e: {
        char* obj = (*(char**)&a1->lifetime);
        if (!obj)
            break;
        int id = a1->_refCount;
        if (id > 0x113c) {
            if (id == 0x1156)
                Script_SetRigidBodyMassBase(obj, (*(float*)&a1->cell));
            else if (id == 0x116c)
                sub_140350b60(obj, (*(float*)&a1->cell));
        } else if (id == 0x113c) {
            Script_SetScaleBase(obj, (*(float*)&a1->cell));
        } else if (id == 0x1007) {
            Script_SetAngleBase_508d0(obj, *(unsigned char*)&a1->cell, a1->age);
        } else if (id == 0x1009) {
            Script_SetAngleBase(obj, *(unsigned char*)&a1->cell, a1->age);
        } else if (id == 0x109e) {
            TESObjectCELL* other = a1->cell;
            Script_MoveToFunctionBase(obj, (char*)other, a1->age, ((*(float*)&a1->effectID)), (*(float*)&a1->controller));
            if (other)
                HRelease((char*)other);
        }
        HRelease(obj);
        break;
    }
    case 3: {
        char* obj = (*(char**)&a1->_refCount);
        EmptyFunction_c03a0(obj);
        NiRelease(obj);
        break;
    }
    case 4: {
        BSFadeNode* child = (BSFadeNode*)(*(char**)&a1->_refCount);
        char* parent = (*(char**)&a1->lifetime);
        ((void (*)(char*, char*, unsigned int))(*(const NiNode_vtbl**)parent)->AttachChild)(parent, (char*)child, (*(unsigned char*)&a1->cell));  // class: GUESS (confidence: medium) (read, not recorded)
        struct {
            float f;
            int i;
        } upd = {0.0f, 0};
        NiAVObject_Update(child, &upd);
        BSFadeNode* fade = (BSFadeNode*)BSFadeNode_FindParentFadeNode(parent);
        if (fade)
            BSShaderProperty_SetFadeNodeRecurse(child, fade);
        NiRelease((char*)child);
        NiRelease(parent);
        break;
    }
    case 5: {
        char* obj = (*(char**)&a1->_refCount);
        g_pMainShadowSceneNode->RemoveObject((NiNode*)obj, true, true);
        char* sp = obj;
        volatile long* rc = (volatile long*)(obj ? (char*)&((Struct_140669920_obj*)obj)->refCount[0] : (char*)8);
        if (obj)
            _InterlockedIncrement(rc);
        QueueNiRefObjectForDeferredRelease(&sp);
        if (sp)
            NiRelease(sp);
        char* owner = ((Struct_140669920_obj*)obj)->parent;
        if (owner)
            ((void (*)(char*, char*))(*(const NiNode_vtbl**)owner)->DetachChild2)(owner, obj);  // class: GUESS (confidence: medium) (read, not recorded)
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            ((void (*)(char*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
        break;
    }
    case 0x3e: {
        char* obj = (*(char**)&a1->_refCount);
        if (obj) {
            BSVisit_TraverseScenegraphAVObjects_057a0(obj, (void*)sub_14066c310);
            g_pMainShadowSceneNode->RemoveObject((NiNode*)obj, false, true);
            NiNode_DetachAllChildren(obj);
        }
        NiRelease(obj);
        break;
    }
    case 0x38: {
        unsigned id = a1->_refCount;
        char* obj = (*(char**)&a1->lifetime);
        BipedAnim_RunBiped3DDetach(&id, obj);
        NiRelease(obj);
        break;
    }
    case 0x39: {
        char* cnt = (*(char**)&a1->lifetime);
        BipedAnim_AttachBipedAmmo(cnt, (*(char**)&a1->_refCount));
        _InterlockedDecrement((volatile long*)cnt);
        break;
    }
    case 0x3a: {
        char* cnt = (*(char**)&a1->lifetime);
        BipedAnim_AttachBipedTorch(cnt, (*(char**)&a1->_refCount), (*(unsigned char*)&a1->cell) != 0);
        _InterlockedDecrement((volatile long*)cnt);
        break;
    }
    case 6: {
        char* obj = (*(char**)&a1->_refCount);
        ShadowSceneNode* ssn = (ShadowSceneNode*)(((char**)&g_pMainShadowSceneNode)[(*(int*)&a1->lifetime)]);
        char* sp = obj;
        volatile long* rc = (volatile long*)(obj ? (char*)&((Struct_140669920_obj*)obj)->refCount[0] : (char*)8);
        if (obj)
            _InterlockedIncrement(rc);
        QueueNiRefObjectForDeferredRelease(&sp);
        if (sp)
            NiRelease(sp);
        if (ssn)
            ssn->RemoveObject((NiNode*)obj, true, true);
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            ((void (*)(char*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
        break;
    }
    case 7: {
        char* obj = (*(char**)&a1->_refCount);
        struct {
            float f;
            int i;
        } upd = {0.0f, 0};
        NiAVObject_Update((NiAVObject*)obj, &upd);
        NiRelease(obj);
        break;
    }
    case 8: {
        char* actor = (*(char**)&a1->_refCount);
        Struct_140669920_msg* msg = (Struct_140669920_msg*)(*(char**)&a1->lifetime);
        Actor_CreateBlood(actor, msg->damage, (char*)msg);
        unsigned h = msg->aggressorHandle;
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &ref);
        if (ref)
            Actor_CreateBloodOnWeapon(ref, msg->damage, (char*)msg, actor);
        HitData_ctor_ef9e0((char*)msg);
        operator_delete_sized(msg, 0x90);
        HRelease(actor);
        if (ref)
            HRelease(ref);
        break;
    }
    case 9: {
        Struct_140669920_ref* ref = (Struct_140669920_ref*)(*(char**)&a1->_refCount);
        float amount = a1->lifetime;
        unsigned char flag = (*(unsigned char*)&a1->cell);
        char* src = (*(char**)&a1->age);
        Actor* actor = (Actor*)(ref->formType == 0x3e ? (char*)ref : 0);
        if (actor) {
            actor->DoDamage(amount, 0, 0);
        } else {
            ((void (*)(char*, float, unsigned char))(*(const TESObjectREFR_vtbl**)((char*)ref))->DamageObject)((char*)ref, amount, flag);  // class: GUESS (confidence: medium) (read, not recorded)
            if ((ref->formFlags & 0x800000) && src == (char*)g_pPlayer)
                g_pPlayer->AddPlayerAction(9, (TESObjectREFR*)ref);
        }
        HRelease((char*)ref);
        if (src)
            HRelease(src);
        break;
    }
    case 0x3b: {
        char* actor = (*(char**)&a1->_refCount);
        if (!(*(unsigned char*)&a1->lifetime) || TESObjectREFR_GetRefPersists(actor))
            Actor_RemovePickedUpObjectFromWorld(actor, 0);
        else
            Actor_RemovePickedUpObjectFromWorld(actor, 1);
        if (actor)
            HRelease(actor);
        break;
    }
    case 0xa: {
        unsigned h = a1->_refCount;
        Struct_140669920_actor* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, (char**)&actor);
        if (actor) {
            float f10 = a1->lifetime;
            float deathForce = a1->age;
            if (deathForce != *(float*)kFloat_1_copy10) {
                Vec3 v = {((*(float*)&a1->effectID)), (*(float*)&a1->controller), ((*(float*)&a1->target))};
                char* proc = actor->proc;
                if (proc) {
                    AIProcess_SetDeathForce(proc, deathForce);
                    AIProcess_SetDeathForceDirection(actor->proc, &v.x);
                }
            }
            sub_140677c70((char*)actor, 0);
            unsigned otherHandle = actor->otherHandle;
            Opaque_140669920_ref2* ref2 = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherHandle, (char**)&ref2);
            ((void (*)(char*, char*, float, unsigned char, unsigned char))(*(const Actor_vtbl**)((char*)actor))->KillImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
                (char*)actor, (char*)ref2, f10, a1->finished, (*(unsigned char*)&a1->textureRequests.data));
            if (ref2)
                HRelease((char*)ref2);
        }
        if (actor)
            HRelease((char*)actor);
        break;
    }
    case 0x51: {
        ProcessLists* pl = ProcessLists_pInstance;
        bool go = true;
        for (unsigned i = 0; i < pl->highActorHandles.size; ++i) {
            if (!go)
                break;
            go = KillHighProcessActor((int*)(&((unsigned int*)pl->highActorHandles.data)[(unsigned long long)i]));
        }
        break;
    }
    case 0x52: {
        char* ref = (*(char**)&a1->_refCount);
        if (ref)
            _InterlockedIncrement((volatile long*)&((Struct_140669920_ref*)ref)->refCount[0]);
        if (!(((Struct_140669920_ref*)ref)->stateFlags & 0x3c000))
            TESObjectREFR_MoveToEditorLocation(ref, 0, 1);
        HRelease(ref);
        HRelease(ref);
        break;
    }
    case 0x53: {
        char* actor = (char*)TESForm_GetFormByNumericID(a1->_refCount);
        char* src = (*(char**)&a1->lifetime);
        if (actor) {
            _InterlockedIncrement((volatile long*)&((TESObjectREFR*)actor)->_refCount);
            if (src) {
                float amt;
                if (((bool (*)(char*))VF(src, SlotOf(IAIWorldLocation, GetPathingShouldOrientAtEnd)))(src))  // class: GUESS (confidence: medium) (read, not recorded)
                    amt = ((float (*)(char*))VF(src, SlotOf(IAIWorldLocation, GetOrientation)))(src);  // class: GUESS (confidence: medium) (read, not recorded)
                else
                    amt = ((float (*)(char*, int))VF(actor, SlotOf(Actor, GetHeading)))(actor, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                TESWorldSpace* worldSpace = (TESWorldSpace*)((void* (*)(char*))VF(src, SlotOf(IAIWorldLocation, GetWorldSpace)))(src);  // class: GUESS (confidence: medium) (read, not recorded)
                Opaque_140669920_p40* placementCell = (Opaque_140669920_p40*)((void* (*)(char*))VF(src, SlotOf(IAIWorldLocation, GetParentCell)))(src);  // class: GUESS (confidence: medium) (read, not recorded)
                Opaque_140669920_p38* locationCoord = (Opaque_140669920_p38*)((char* (*)(char*))VF(src, SlotOf(IAIWorldLocation, GetLocationCoord)))(src);  // class: GUESS (confidence: medium) (read, not recorded)
                Actor_WarpTo(actor, (char*)locationCoord, amt, 0.0f, placementCell, worldSpace, 0);
                HRelease(actor);
            }
        }
        if (src) {
            unsigned long long* key = ((unsigned long long* (*)(char*))VF(src, SlotOf(IAIWorldLocation, QType)))(src);  // class: GUESS (confidence: medium) (read, not recorded)
            if (*(int*)AIProcess_ProcessLand_High_guard > boot_tls2a08) {
                crt_Init_thread_header((int*)AIProcess_ProcessLand_High_guard);
                if (*(int*)AIProcess_ProcessLand_High_guard == -1) {
                    memset(AIProcess_ProcessLand_High_static_data_2, 0, 0x1a0);
                    *(unsigned long long*)AIProcess_ProcessLand_High_static_qword = 0;
                    *(unsigned*)AIProcess_ProcessLand_High_static_int = 0;
                    *(char**)AIProcess_ProcessLand_High_static_ptr = AIProcess_ProcessLand_High_static_data;
                    *(char**)AIProcess_ProcessLand_High_static_ptr_2 = 0;
                    crt_atexit(TESForm_KeyedHandlerMap_AtExit);
                    crt_Init_thread_footer((int*)AIProcess_ProcessLand_High_guard);
                }
            }
            unsigned h;
            BSCRC32_CRC_8Bytes(&h, *key);
            char* entries = *(char**)AIProcess_ProcessLand_High_static_ptr_2;
            if (entries) {
                Struct_140669920_e* e = &((Struct_140669920_e*)entries)[(unsigned long long)(h & (*(unsigned*)AIProcess_ProcessLand_High_static_qword - 1))];
                if (e->next) {
                    unsigned long long k = *key;
                    char* sentinel = *(char**)AIProcess_ProcessLand_High_static_ptr;
                    for (;;) {
                        if (*(unsigned long long*)e == k) {
                            Opaque_140669920_handler* handler = (Opaque_140669920_handler*)e->handler;
                            if (handler)
                                ((void (*)(char*, char*))(*(const FollowTarget_vtbl**)((char*)handler))->Slot_02)((char*)handler, src);  // class: GUESS (confidence: low) (placeholder: class not known)
                            break;
                        }
                        e = (Struct_140669920_e*)e->next;
                        if ((char*)e == sentinel)
                            break;
                    }
                }
            }
        }
        if (actor)
            HRelease(actor);
        break;
    }
    case 0xb: {
        char* actor = (*(char**)&a1->_refCount);
        Actor_MeleeAttack(actor, (*(unsigned char*)&a1->lifetime), (*(unsigned char*)&a1->cell));
        HRelease(actor);
        break;
    }
    case 0xc: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        float z = a1->age, y = (*(float*)&a1->cell), x = a1->lifetime;
        if (!actor)
            break;
        AIProcess* proc = (AIProcess*)(actor->proc);
        if (proc) {
            Vec3 v = {x, y, z};
            proc->KnockExplosion((long long*)actor, &v.x, ((*(float*)&a1->effectID)));
        }
        HRelease((char*)actor);
        break;
    }
    case 0xd: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        if (!actor)
            break;
        AIProcess* proc = (AIProcess*)(actor->proc);
        if (proc)
            proc->KnockParalyze((Actor*)actor);
        HRelease((char*)actor);
        break;
    }
    case 0xe: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        if (!actor)
            break;
        AIProcess* proc = (AIProcess*)(actor->proc);
        if (proc)
            AIProcess_ClearKnockState(proc, (char*)actor);
        HRelease((char*)actor);
        break;
    }
    case 0xf: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        if (!actor)
            break;
        PackageProcedureContext* proc = (PackageProcedureContext*)(actor->proc);
        if (proc)
            AIProcess_GetUpFromKnock(proc, (char*)actor);
        HRelease((char*)actor);
        break;
    }
    case 0x10: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        char* msg = (*(char**)&a1->lifetime);
        if (actor) {
            if (actor->loadedData)
                Actor_HitMe((char*)actor, msg);
            HRelease((char*)actor);
        }
        if (msg) {
            HitData_ctor_ef9e0(msg);
            operator_delete_sized(msg, 0x90);
        }
        break;
    }
    case 0x11: {
        ActiveEffect* eff = (ActiveEffect*)(*(char**)&a1->_refCount);
        if (eff)
            eff->InstantiateHitEffects();
        break;
    }
    case 0x12: {
        char* node = (*(char**)&a1->_refCount);
        if (!node)
            break;
        char* given = (*(char**)&a1->lifetime);
        char* parent = given;
        if (!given) {
            Struct_140669920_ref* ref = (Struct_140669920_ref*)TESObjectREFR_FindReferenceFor3D(node);
            if (ref)
                _InterlockedIncrement((volatile long*)((Struct_140669920_ref_2*)ref)->refCount);
            parent = 0;
            char* cell = ref ? ref->parentCell : 0;
            if (cell)
                parent = TESObjectCELL_GetbhkWorld(cell);
            if (ref)
                HRelease((char*)ref);
        }
        if (parent)
            ((void (*)(char*, char*, unsigned int, unsigned char, unsigned, unsigned char))(*(const NiNode_vtbl**)parent)->AttachChild)(  // class: GUESS (confidence: medium) (read, not recorded)
                parent, node, 1, 1, (*(unsigned int*)&a1->cell), 0);
        NiRelease(node);
        if (given)
            NiRelease(parent);
        break;
    }
    case 0x13: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkWorld_Activate(obj, 1, 1, 0);
        bhkWorld_RemoveObjects(obj, 1, 0);
        NiRelease(obj);
        break;
    }
    case 0x14: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        g_pMainShadowSceneNode->UpdateObjectLighting((NiAVObject*)obj, 0);
        NiRelease(obj);
        break;
    }
    case 0x15: {
        BSThreadStagesManager_WaitOnThreadStage(0, 0x17);
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        char* item = (*(char**)&a1->lifetime);
        TESObjectREFR_AttachWeapon((char*)actor, item, (*(unsigned char*)&a1->cell) != 0);
        if ((*(unsigned char*)&a1->age) && actor->proc) {
            char* cur = AIProcess_GetCurrentWeapon(actor->proc, 0);
            void* mem = MemoryManager_Allocate_0b9f0(0x20);
            BaseExtraList* xlist = (BaseExtraList*)(mem ? ExtraDataList_ctor(mem) : 0);
            ExtraDataList_SetWorn(xlist, true, (*(unsigned char*)&a1->cell) != 0);
            if (cur)
                AIProcess_SetCurrentWeapon(actor->proc, 0, false, 0);
            Opaque_140669920_mem2* mem2 = (Opaque_140669920_mem2*)MemoryManager_Allocate_0b9f0(0x18);
            InventoryEntryData* entry = (InventoryEntryData*)(mem2 ? InventoryEntryData_ctor(mem2, item, 1) : 0);
            Struct_140228200* list = (Struct_140228200*)entry->extraLists;
            if (xlist) {
                if (list->extraList) {
                    HeapInit();
                    char** node = (char**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
                    if (node) {
                        node[0] = (char*)list->extraList;
                        node[1] = 0;
                    } else {
                        node = 0;
                    }
                    node[1] = (char*)list->next;
                    *(char**)&list->next = (char*)node;
                }
                list->extraList = xlist;
            }
            char* proc = actor->proc;
            Opaque_140669920_hand* hand = (Opaque_140669920_hand*)((void* (*)(char*))VF((char*)actor, SlotOf(Actor, Get3D2)))((char*)actor);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!AIProcess_SetCurrentWeapon(proc, entry, false, hand)) {
                InventoryEntryData_dtor((char*)entry);
                operator_delete_sized(entry, 0x18);
            }
        }
        HRelease((char*)actor);
        break;
    }
    case 0x16: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        Struct_140669920_obj* obj = (Struct_140669920_obj*)(*(char**)&a1->lifetime);
        unsigned slot = obj ? ((unsigned*)weaponToBipedObject)[obj->weaponType] : 0x20;
        if ((*(unsigned char*)&a1->cell))
            slot = TESObjectREFR_GetRaceShieldBipedObject((char*)actor);
        ((void (*)(char*, unsigned))(*(const Actor_vtbl**)((char*)actor))->RemoveWeapon)((char*)actor, slot);  // class: GUESS (confidence: medium) (read, not recorded)
        char* proc = actor->proc;
        if (proc) {
            char** e = (char**)AIProcess_GetCurrentWeapon(proc, *(unsigned char*)&a1->cell);
            if (e && (char*)obj == *e)
                AIProcess_SetCurrentWeapon(actor->proc, 0, (*(unsigned char*)&a1->cell) != 0, 0);
        }
        HRelease((char*)actor);
        break;
    }
    case 0x17: {
        char* actor = (*(char**)&a1->_refCount);
        ((void (*)(char*, char*, unsigned char, unsigned char))(*(const Actor_vtbl**)actor)->ReparentWeapon)(actor, (*(char**)&a1->lifetime), (*(unsigned char*)&a1->cell), (*(unsigned char*)&a1->age));  // class: GUESS (confidence: medium) (read, not recorded)
        HRelease(actor);
        break;
    }
    case 0x19: {
        char* actor = (*(char**)&a1->_refCount);
        Actor_DismemberHead(actor, false);
        HRelease(actor);
        break;
    }
    case 0x18: {
        char* actor = (*(char**)&a1->_refCount);
        unsigned long tid = GetCurrentThreadId();
        _mm_lfence();
        volatile unsigned* owner = (volatile unsigned*)(actor + 0x90);
        volatile long* count = (volatile long*)(actor + 0x94);
        if (*owner == tid) {
            _InterlockedIncrement(count);
        } else {
            if (_InterlockedCompareExchange(count, 1, 0) != 0) {
                HRelease(actor);
                break;
            }
            *owner = tid;
            _mm_sfence();
        }
        ((void (*)(char*, int, int))(*(const Actor_vtbl**)actor)->Set3D)(actor, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        _mm_lfence();
        if (*owner == GetCurrentThreadId()) {
            if (*count == 1) {
                *owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(count, 0, 1);
            } else {
                _InterlockedDecrement(count);
            }
        }
        HRelease(actor);
        break;
    }
    case 0x1a: {
        char* ref = (*(char**)&a1->_refCount);
        NavMeshObstacleManager_OnDoorOpen(*(char**)NavMeshObstacleManager_pInstance, ref);
        if (ref)
            HRelease(ref);
        break;
    }
    case 0x1b: {
        char* ref = (*(char**)&a1->_refCount);
        NavMeshObstacleManager_OnDoorClose(*(char**)NavMeshObstacleManager_pInstance, ref);
        if (ref)
            HRelease(ref);
        break;
    }
    case 0x1c: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        Actor_DoReset3D(actor, false);
        HRelease(actor);
        break;
    }
    case 0x2a: {
        unsigned actorHandle = a1->_refCount;
        Struct_140669920_actor* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorHandle, (char**)&actor);
        unsigned otherHandle = *(unsigned int*)&a1->lifetime;
        char* target = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherHandle, &target);
        if (actor && target) {
            if (target == *(char**)TESObjectREFR_pPlayerRefr && PlayerCharacter_IsSleepingorResting((char*)g_pPlayer)) {
                PlayerCharacter_InterruptSleep((char*)g_pPlayer);
                ProcessLists_pInstance->RemoveActorFromTempChangeList((Actor*)actor);
            }
            char flag = 0;
            if (!(actor->boolBits & 0x40000000)) {
                flag = 1;
                char* proc = actor->proc;
                if (proc)
                    AIProcess_SetIsAggressor(proc, flag);
            }
            if (target == *(char**)TESObjectREFR_pPlayerRefr && !Actor_IsInCombatantFaction((char*)actor) && !flag)
                Actor_SetPlayerResistingArrest((char*)actor, 1, Actor_GetCrimeTrackingFaction((char*)actor));
            Opaque_140669920_x160* combatController = (Opaque_140669920_x160*)actor->combatController;
            if (!combatController || !CombatController_IsTarget((char*)combatController, target)) {
                char* proc = actor->proc;
                if (proc) {
                    AIProcess_EnterCombat(proc, (char*)actor, target, 0);
                    AIProcess_SetIsAggressor(actor->proc, flag);
                    Actor* combatTarget = (Actor*)actor->combatController;
                    if (combatTarget)
                        CombatController_SetInactive(combatTarget, 0);
                }
            }
            if (actor->combatController && AIProcess_GetCurrentPackageSpell(actor->proc)) {
                MagicCaster* caster = (MagicCaster*)(((char* (*)(char*, int))VF((char*)actor, SlotOf(Actor, GetMagicCaster)))((char*)actor, 4));  // class: GUESS (confidence: medium) (read, not recorded)
                if (caster)
                    caster->CastSpell((MagicItem*)AIProcess_GetCurrentPackageSpell(actor->proc), (Actor*)actor, 0);
            }
        }
        if (target)
            HRelease(target);
        if (actor)
            HRelease((char*)actor);
        break;
    }
    case 0x2b: {
        unsigned h = a1->_refCount;
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &ref);
        if (ref)
            ((void (*)(char*))(*(const Actor_vtbl**)ref)->StopCombat)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
        if (ref)
            HRelease(ref);
        break;
    }
    case 0x50: {
        char* ref = (*(char**)&a1->_refCount);
        if (!ref)
            break;
        TESObjectREFR_Disable_Thunk(ref);
        HRelease(ref);
        break;
    }
    case 0x54: {
        char* ref = (*(char**)&a1->_refCount);
        if (!ref)
            break;
        TESObjectREFR_MoveRefToNewSpace(ref, (*(char**)&a1->lifetime), (char*)a1->cell);
        HRelease(ref);
        break;
    }
    case 0x1d: {
        char* ref = (*(char**)&a1->_refCount);
        if (!ref)
            break;
        BGSOpenCloseForm_SetOpenState(ref, *(unsigned char*)&a1->lifetime, *(unsigned char*)&a1->cell);
        HRelease(ref);
        break;
    }
    case 0x20: {
        char* actor = (*(char**)&a1->_refCount);
        Vec3 v = {a1->lifetime, (*(float*)&a1->cell), a1->age};
        if (!actor)
            break;
        ((void (*)(char*, float*, bool))(*(const Actor_vtbl**)actor)->SetPosition)(actor, &v.x, true);  // class: GUESS (confidence: medium) (read, not recorded)
        Actor_SetHeading_740b0(actor, ((*(float*)&a1->effectID)));
        if ((*(unsigned char*)&a1->controller))
            Actor_ForceUpdateCCPitchAndRollUsingNavmesh(actor);
        HRelease(actor);
        break;
    }
    case 0x21: {
        unsigned h = a1->_refCount;
        float f = a1->lifetime;
        char* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, &actor);
        if (actor)
            ((void (*)(char*, float))(*(const Actor_vtbl**)actor)->SetSize)(actor, f);  // class: GUESS (confidence: medium) (read, not recorded)
        if (actor)
            HRelease(actor);
        break;
    }
    case 0x22: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkWorld_SetMotion(obj, (*(int*)&a1->lifetime), 1, *(unsigned char*)&a1->cell, 1);
        NiRelease(obj);
        break;
    }
    case 0x23: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkUtilFunctions_SetLayer(obj, ((*(unsigned int*)&a1->lifetime)));
        NiRelease(obj);
        break;
    }
    case 0x24: {
        Struct_140669920_obj* obj = (Struct_140669920_obj*)(*(char**)&a1->_refCount);
        if (!obj)
            break;
        Struct_140669920_x* x = (Struct_140669920_x*)obj->worldObject;
        Struct_140669920_y* y = (Struct_140669920_y*)(x ? (char*)&x->waterHeight : 0);
        unsigned cur = 0;
        if (x && y)
            cur = y->filterInfo;
        bhkWorldObject_SetCollisionFilter((char*)obj, ((cur ^ ((*(unsigned int*)&a1->lifetime))) & 0x7f) ^ cur);
        NiRelease((char*)obj);
        break;
    }
    case 0x25: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkWorldObject_SetCollisionFilter(obj, (*(int*)&a1->lifetime));
        NiRelease(obj);
        break;
    }
    case 0x26: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkUtilFunctions_SetLayerAndGroup(obj, ((*(unsigned int*)&a1->lifetime)), (*(unsigned int*)&a1->cell));
        NiRelease(obj);
        break;
    }
    case 0x27: {
        Struct_140669920_obj* obj = (Struct_140669920_obj*)(*(char**)&a1->_refCount);
        if (!obj)
            break;
        unsigned lo = *(unsigned int*)&a1->lifetime;
        unsigned hi = (*(unsigned int*)&a1->cell);
        Struct_140669920_x* x = (Struct_140669920_x*)obj->worldObject;
        Struct_140669920_y* y = (Struct_140669920_y*)(x ? (char*)&x->waterHeight : 0);
        unsigned cur = 0;
        if (x && y)
            cur = y->filterInfo;
        if (lo)
            cur ^= (cur ^ lo) & 0x7f;
        if (hi)
            cur = (hi << 16) | (unsigned short)cur;
        bhkWorldObject_SetCollisionFilter((char*)obj, cur);
        NiRelease((char*)obj);
        break;
    }
    case 0x28: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkUtilFunctions_ScaleDynamicMass(obj, a1->lifetime);
        NiRelease(obj);
        break;
    }
    case 0x29: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        Actor_SetHavokWeapon_c7e50(actor, (*(unsigned char*)&a1->lifetime) != 0, 0x20);
        HRelease(actor);
        break;
    }
    case 0x2c: {
        Vec3 v = {a1->lifetime, (*(float*)&a1->cell), a1->age};
        BGSWaterCollisionManager_PlaySplashEffects_249c0(((*(float*)&a1->_refCount)), &v.x);
        break;
    }
    case 0x2d: {
        Vec3 v = {a1->lifetime, (*(float*)&a1->cell), a1->age};
        TESWaterSystem_pInstance->AddRipple((clib::NiPoint2*)&v.x, ((*(float*)&a1->_refCount)));
        break;
    }
    case 0x2e: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        Actor_TriggerPain(actor, (*(unsigned char*)&a1->lifetime) != 0, (*(unsigned char*)&a1->cell) != 0);
        HRelease(actor);
        break;
    }
    case 0x2f: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        Actor_ApplyCriticalStage(actor);
        HRelease(actor);
        break;
    }
    case 0x30: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        sub_14067de40(actor);
        HRelease(actor);
        break;
    }
    case 0x31: {
        char* ref = (*(char**)&a1->_refCount);
        ((void (*)(char*, int))(*(const TESObjectREFR_vtbl**)ref)->MoveHavok)(ref, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        HRelease(ref);
        break;
    }
    case 0x36: {
        char* ref = (*(char**)&a1->_refCount);
        ((void (*)(char*))(*(const TESObjectREFR_vtbl**)ref)->InitHavok)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
        HRelease(ref);
        break;
    }
    case 0x32: {
        char* ref = (*(char**)&a1->_refCount);
        char* node = (*(char**)&a1->lifetime);
        if (node) {
            if (!((void* (*)(char*))VF(ref, SlotOf(TESObjectREFR, Get3D2)))(ref))  // class: GUESS (confidence: medium) (read, not recorded)
                bhkWorld_RemoveObjects(node, 1, 0);
            NiRelease(node);
        }
        if (!ref)
            break;
        ((void (*)(char*))(*(const TESObjectREFR_vtbl**)ref)->DetachHavok)(ref);  // class: GUESS (confidence: medium) (read, not recorded)
        HRelease(ref);
        break;
    }
    case 0x3c: {
        char* obj = (*(char**)&a1->_refCount);
        sub_14104d080(obj, (*(unsigned char*)&a1->lifetime), (*(unsigned char*)&a1->cell), *(unsigned char*)&a1->age);
        NiRelease(obj);
        break;
    }
    case 0x46: {
        char* ref = (*(char**)&a1->_refCount);
        if (!ref)
            break;
        TESObjectREFR_AttachEnchantmentVisuals(ref, 0, 0, 0);
        HRelease(ref);
        break;
    }
    case 0x34: {
        Struct_140669920_ref* ref = (Struct_140669920_ref*)(*(char**)&a1->_refCount);
        bhkCharacterController* body = (bhkCharacterController*)Actor_GetCharController((char*)ref);
        if (body) {
            float k = *(float*)kFloat_0p0142875;
            float v[4];
            v[0] = ref->positionX * k;
            v[1] = ref->positionY * k;
            v[2] = ref->positionZ * k;
            v[3] = 0.0f;
            ((void (*)(char*, float*, bool, int))(*(const bhkCharacterController_vtbl**)((char*)body))->SetPositionImpl)((char*)body, v, true, 0);  //  class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(char*, char*))VF((char*)body, SlotOf(bhkCharacterController, SetLinearVelocityImpl)))((char*)body, kVec4_Zero_copy2);  // class: GUESS (confidence: medium) (read, not recorded)
            body->fallStartHeight = 0;
            body->flags &= 0xffffff7f;
        }
        HRelease((char*)ref);
        break;
    }
    case 0x35: {
        char* ref = (*(char**)&a1->_refCount);
        char* obj = (*(char**)&a1->lifetime);
        char* body = Actor_GetCharController(ref);
        if (body)
            bhkCharacterController_SetWorld(body, obj);
        HRelease(ref);
        if (obj)
            NiRelease(obj);
        break;
    }
    case 0x4a: {
        Struct_140669920_ref* ref = (Struct_140669920_ref*)(*(char**)&a1->_refCount);
        char* body = Actor_GetCharController((char*)ref);
        if (body) {
            float r = TESObjectREFR_GetRelevantWaterHeight((char*)ref);
            bhkCharacterController_SetBumperEnabled(body, (*(unsigned char*)&a1->lifetime));
            Struct_140669920_x* x = (Struct_140669920_x*)ref->loadedData;
            if (x && r > x->waterHeight)
                x->waterHeight = r;
        }
        HRelease((char*)ref);
        break;
    }
    case 0x37: {
        char* eff = (*(char**)&a1->_refCount);
        ActiveEffect_ClearTarget(eff);
        if (eff)
            ((void (*)(char*, int))(*(const ActiveEffect_vtbl**)eff)->__vecDelDtor)(eff, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        break;
    }
    case 0x5d: {
        unsigned h = a1->_refCount;
        MagicItem* arg = (MagicItem*)(*(char**)&a1->lifetime);
        char* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, &actor);
        if (actor)
            Actor_RemoveSpell(actor, arg);
        if (actor)
            HRelease(actor);
        break;
    }
    case 0x5e: {
        unsigned h = a1->_refCount;
        SpellItem* key = (SpellItem*)(*(char**)&a1->lifetime);
        char* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, &actor);
        if (actor) {
            unsigned inv = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
            MagicTarget_Dispel_d0ed0(actor + 0xa0, key, &inv, 0);
        }
        if (actor)
            HRelease(actor);
        break;
    }
    case 0x3d: {
        char* actor = (*(char**)&a1->_refCount);
        Actor_HandleCastingAudioVisuals(actor, (*(int*)&a1->lifetime), (*(unsigned char*)&a1->cell), (*(unsigned char*)&a1->age));
        HRelease(actor);
        break;
    }
    case 0x3f: {
        ShaderReferenceEffect_QueuedClear((char*)a1);
        char* obj = (*(char**)&a1->age);
        if (!obj)
            break;
        NiRelease(obj);
        break;
    }
    case 0x40: {
        char* sky = *(char**)g_pSky;
        if (!sky) {
            core1_tlsAllocTag = 0x5d;
            HeapInit();
            void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2c8, 0, false);
            sky = mem ? Sky_ctor(mem) : 0;
            *(char**)g_pSky = sky;
            core1_tlsAllocTag = 0x59;
        }
        Sky_ForceWeather(sky, (*(char**)&a1->_refCount), (*(unsigned char*)&a1->lifetime) != 0);
        break;
    }
    case 0x41:
        Hazard_QueuedClear((char*)a1);
        break;
    case 0x42: {
        char* obj = (*(char**)&a1->_refCount);
        if (obj)
            ((void (*)(char*))(*(const ActiveEffect_vtbl**)obj)->HandleQueuedStart)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
        break;
    }
    case 0x43: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        Actor_SetFlyState(actor, ((*(unsigned int*)&a1->lifetime)));
        HRelease(actor);
        break;
    }
    case 0x44:
        BGSDecalManager_RemoveDecal(*(char**)BGSDecalManager_pInstance, a1->_refCount, *(unsigned char*)&a1->lifetime);
        break;
    case 0x45:
        BGSDecalManager_RemoveAllDecals(*(char**)BGSDecalManager_pInstance, *(unsigned char*)&a1->_refCount != 0);
        break;
    case 0x47: {
        BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
        int minLevel = a1->_refCount;
        unsigned budget = *(unsigned int*)&a1->lifetime;
        unsigned used = 0;
        for (NiTexture* t = (NiTexture*)*(char**)g_pNiTexture; t; t = t->next) {
            if (used >= budget)
                break;
            if ((int)((Struct_140669920_t*)t)->unk2B > minLevel && (t->unk2C & 0x100)) {
                struct {
                    int w;
                    int h;
                } dim;
                BSShaderResourceManager* rm = (BSShaderResourceManager*)(*(char**)IRendererResourceManager_pInstance);
                ((void (*)(char*, char*, int*, int*))(*(const BSShaderResourceManager_vtbl**)((char*)rm))->GetTextureWidthHeight)((char*)rm, (char*)t, &dim.w, &dim.h);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned px = dim.w * dim.h;
                ((void (*)(char*))(*(const NiSourceTexture_vtbl**)((char*)t))->Unk_2A)((char*)t);  // class: GUESS (confidence: medium) (read, not recorded)
                used += 4 * (px - (px >> 2));
            }
        }
        BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
        Struct_140669920_msg* msg = (Struct_140669920_msg*)MemoryManager_Allocate_0b9f0(0x28);
        if (msg) {
            msg->unk08 = 0;
            *(char**)msg = BSUIMessageData_vftable;
            msg->unk10 = 0;
            *(char**)&msg->aggressorHandle = 0;
            msg->isOverBudget = 0;
        } else {
            msg = 0;
        }
        BSFixedString_assign_b11e0((char*)&msg->aggressorHandle, (char*)&g_pInterfaceStrings->menuTextureDegradeEvent);
        *(unsigned char*)&msg->isOverBudget = used >= budget;
        InterfaceStrings* strs = g_pInterfaceStrings;
        UIMessageQueue* queue = g_pUIMessageQueue;
        unsigned n = queue->poolUsed;
        if (n < 0x40) {
            Struct_140669920_slot* slot = (Struct_140669920_slot*)((Struct_140669920_queue_el*)queue)[((unsigned long long)n + 0x1c)].poolEntry;
            BSFixedString_assign_b11e0((char*)slot, (char*)&strs->topMenu);
            slot->messageType = 7;
            slot->message = (char*)msg;
            slot->isPooled = 1;
            char* item = (char*)((Struct_140669920_queue_el*)queue)[((unsigned long long)queue->poolUsed + 0x1c)].poolEntry;
            char* messageQueue = (char*)&(*(unsigned char(*)[880])(&queue->messages));
            ((bool (*)(char*, char**))(*(const BSTMessageQueue_vtbl**)messageQueue)->Push)(messageQueue, &item);  // class: GUESS (confidence: medium) (read, not recorded)
            ++queue->poolUsed;
        } else {
            HeapInit();
            Struct_140669920_m* m = (Struct_140669920_m*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
            if (m) {
                BSFixedString_ctor_b1040(m, InputEvent_QUserEvent_7eed0());
                m->messageType = 0xe;
                m->message = 0;
                m->isPooled = 1;
            } else {
                m = 0;
            }
            char* item = (char*)m;
            BSFixedString_assign_b11e0((char*)m, (char*)&strs->topMenu);
            m->messageType = 7;
            m->message = msg;
            m->isPooled = 0;
            char* messageQueue = (char*)&(*(unsigned char(*)[880])(&queue->messages));
            if (!((bool (*)(char*, char**))VF(messageQueue, SlotOf(BSTMessageQueue, Push)))(messageQueue, &item)) {  // class: GUESS (confidence: medium) (read, not recorded)
                BSStringPool__Entry* it = (BSStringPool__Entry*)item;
                if (it) {
                    BSFixedString_Release((char*)it);
                    operator_delete_sized(it, 0x20);
                }
            }
        }
        break;
    }
    case 0x48: {
        char* ref = (*(char**)&a1->_refCount);
        bhkWorld* node = (bhkWorld*)(*(char**)&a1->lifetime);
        if (ref) {
            if (!node || node->_refCount > 1) {
                struct {
                    char* node;
                    unsigned char found;
                    unsigned char pad[7];
                } ctx;
                ctx.node = (char*)node;
                ctx.found = 0;
                char* graph = 0;
                char* holder = (char*)&((Struct_140669920_ref*)ref)->refCount[16];
                if (((bool (*)(char*, char**))VF(holder, SlotOf(IAnimationGraphManagerHolder, GetAnimationGraphManagerImpl)))(holder, &graph)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    Struct_140669920_g* g = (Struct_140669920_g*)graph;
                    unsigned tag = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x3a;
                    char* guard;
                    BSAutoLock_BSSpinLock_ctor(&guard, (char*)((Struct_140669920_g_2*)g)->lock);
                    unsigned rc = 1;
                    for (unsigned i = 0; i < g->graphCount; ++i) {
                        if (rc != 1)
                            break;
                        char* arr = g->capacityFlags < 0 ? (char*)&g->graphs : g->graphs;
                        rc = RagdollSystemUtils_SetPhysicsWorldFunctor_call((char*)&ctx, (char*)&((Struct_140669920_a1_el*)arr)[(unsigned long long)i]);
                    }
                    if (guard)
                        SpinUnlock(guard);
                    core1_tlsAllocTag = tag;
                }
                if (graph)
                    DtorRelease(graph);
            }
            HRelease(ref);
        }
        if (node)
            NiRelease((char*)node);
        break;
    }
    case 0x49: {
        char* ref = (*(char**)&a1->_refCount);
        if (!ref)
            break;
        unsigned char flag = 0;
        char* graph = 0;
        char* holder = (char*)&((Struct_140669920_ref*)ref)->refCount[16];
        if (((bool (*)(char*, char**))VF(holder, SlotOf(IAnimationGraphManagerHolder, GetAnimationGraphManagerImpl)))(holder, &graph)) {  // class: GUESS (confidence: medium) (read, not recorded)
            Struct_140669920_g* g = (Struct_140669920_g*)graph;
            unsigned tag = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x3a;
            char* guard;
            BSAutoLock_BSSpinLock_ctor(&guard, (char*)((Struct_140669920_g_2*)g)->lock);
            unsigned rc = 1;
            for (unsigned i = 0; i < g->graphCount; ++i) {
                if (rc != 1)
                    break;
                char* arr = g->capacityFlags < 0 ? (char*)&g->graphs : g->graphs;
                rc = RagdollSystemUtils_AddRagdollToWorldFunctor_operator((char*)&flag, (char*)&((Struct_140669920_a1_el*)arr)[(unsigned long long)i]);
            }
            if (guard)
                SpinUnlock(guard);
            core1_tlsAllocTag = tag;
        }
        if (graph)
            DtorRelease(graph);
        HRelease(ref);
        break;
    }
    case 0x4b:
        PlayerCharacter_Show1stPerson((char*)g_pPlayer, *(unsigned char*)&a1->_refCount);
        break;
    case 0x4c: {
        char* actor = (*(char**)&a1->_refCount);
        if (!actor)
            break;
        Actor_ConfigureFlightActionCollision(actor, (*(unsigned char*)&a1->lifetime) != 0);
        HRelease(actor);
        break;
    }
    case 0x4d: {
        int id = a1->_refCount;
        TESObjectREFR* refA = (TESObjectREFR*)(*(char**)&a1->lifetime);
        TESObjectREFR* refB = (TESObjectREFR*)a1->cell;
        NiAVObject* objA = (NiAVObject*)((*(char**)&a1->age));
        NiAVObject* objB = (NiAVObject*)((*(char**)&a1->effectID));
        Vec3 pivotInA = {(*(float*)&a1->controller), ((*(float*)&a1->target)), (*(float*)&a1->finished)};  // src: GUESS (confidence: low)
        Vec3 pivotInB = {(*(float*)&a1->textureRequests.data), ((*(float*)&a1->textureRequests.capacity)), ((*(float*)&a1->textureRequests.size))};  // src: GUESS (confidence: low)
        unsigned constraintFlags = (*(unsigned int*)&a1->addonObjects.data);
        float massScale = *(float*)&a1->addonObjects.capacity;
        unsigned char flag = *(unsigned char*)&a1->addonObjects.size;
        NiNode* nodeA = (NiNode*)(refA ? TESObjectREFR_Get3D2(refA) : 0);
        if (nodeA)
            _InterlockedIncrement((volatile long*)&nodeA->_refCount);
        Struct_140669920_nodeB* nodeB = (Struct_140669920_nodeB*)(refB ? TESObjectREFR_Get3D2(refB) : 0);
        if (nodeB)
            _InterlockedIncrement((volatile long*)&nodeB->refCount);
        char* cell = refA ? (char*)refA->parentCell : 0;
        bhkWorld* world = (bhkWorld*)(cell ? TESObjectCELL_GetbhkWorld(cell) : 0);
        if (nodeA && nodeB && objA && objB && world &&
            bhkUtilFunctions_CreateOrRemoveConstraint(id, (char*)nodeA, (char*)nodeB, (char*)objA, (char*)objB, &pivotInA.x, &pivotInB.x, (char*)world, flag)) {
            bhkUtilFunctions_ScaleDynamicMass((char*)nodeB, massScale);
            if (flag) {
                unsigned out;
                unsigned* hB = refB->GetHandle(&out);
                ExtraDataList_AddGroupConstraint((char*)&refA->extraList, id, hB, (char*)&objA->name, (char*)&objB->name, &pivotInA.x, &pivotInB.x, constraintFlags, massScale);
            } else {
                clib::BSReadWriteLock* lock = &refA->extraList._lock;
                BSReadWriteLock_LockForWrite((char*)lock);
                BaseExtraList_RemoveExtra((char*)&refA->extraList, 0xae);
                if (lock)
                    BSReadWriteLock_UnlockForWrite((char*)lock);
            }
            ((void (*)(char*, unsigned))(*(const TESObjectREFR_vtbl**)((char*)refA))->AddChange)((char*)refA, 0x80000000u);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (refA)
            HRelease((char*)refA);
        if (refB)
            HRelease((char*)refB);
        if (objA)
            NiRelease((char*)objA);
        if (objB)
            NiRelease((char*)objB);
        if (nodeB)
            NiRelease((char*)nodeB);
        if (nodeA)
            NiRelease((char*)nodeA);
        break;
    }
    case 0x4e: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        ProcessLists_AddTempEffectNow((char*)ProcessLists_pInstance, obj);
        NiRelease(obj);
        break;
    }
    case 0x4f: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        ProcessLists_RemoveTempEffect_88a30((char*)ProcessLists_pInstance, obj);
        NiRelease(obj);
        break;
    }
    case 0x56: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        ProcessLists_RemoveTempEffect_88a30((char*)ProcessLists_pInstance, obj);
        ((void (*)(char*))(*(const BSTempEffect_vtbl**)obj)->Detach)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
        NiRelease(obj);
        break;
    }
    case 0x55: {
        Struct_140669920_actor* actor = (Struct_140669920_actor*)(*(char**)&a1->_refCount);
        char* proc = actor->proc;
        if (proc)
            AIProcess_Update3DModel_Impl(proc, (char*)actor);
        HRelease((char*)actor);
        break;
    }
    case 0x57:
        TutorialMenu_OpenTutorialMenu(a1->_refCount);
        break;
    case 0x58:
        PlayerCharacter_DoRemovePerk((char*)g_pPlayer, (*(char**)&a1->_refCount), *(unsigned char*)&a1->lifetime);
        break;
    case 0x5f: {
        unsigned h = a1->_refCount;
        char* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, &actor);
        if (actor) {
            char* obj = (*(char**)&a1->lifetime);
            if (obj)
                BGSPerk_ApplyPerk(obj, actor, (*(unsigned char*)&a1->cell), (*(unsigned char*)&a1->age));
        }
        if (actor)
            HRelease(actor);
        break;
    }
    case 0x59: {
        char* eff = (*(char**)&a1->_refCount);
        if (eff)
            MagicUtilities_SendSwitchRaceComplete(eff);
        HRelease(eff);
        break;
    }
    case 0x5a: {
        unsigned id = a1->_refCount;
        TESWaterSystem_UpdateActorInWater((char*)TESWaterSystem_pInstance, &id, (*(unsigned char*)&a1->lifetime));
        break;
    }
    case 0x5b: {
        struct {
            unsigned a;
            unsigned b;
        } hs = {a1->_refCount, ((*(unsigned int*)&a1->lifetime))};
        char* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&hs.a, &actor);
        if (actor) {
            char* other = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&hs.b, &other);
            Actor_Disarm(actor, other);
            if (other)
                HRelease(other);
        }
        if (actor)
            HRelease(actor);
        break;
    }
    case 0x5c: {
        Struct_140669920_msg* msg = (Struct_140669920_msg*)(*(char**)&a1->_refCount);
        unsigned h = msg->aggressorHandle;
        char* actor = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &actor);
        if (actor)
            Actor_DoWeaponKillForce_ceb40(actor, (char*)msg, (*(unsigned char*)&a1->lifetime) != 0);
        HitData_ctor_ef9e0((char*)msg);
        operator_delete_sized(msg, 0x90);
        if (actor)
            HRelease(actor);
        break;
    }
    case 0x61: {
        BSGeometry* geom = (BSGeometry*)(*(char**)&a1->_refCount);
        char* src = (*(char**)&a1->lifetime);
        BSShaderProperty* prop = (BSShaderProperty*)(*(char**)&geom->shaderProperty);
        if (prop && (((char* (*)(char*))VF((char*)prop, SlotOf(BSShaderProperty, GetRTTI)))((char*)prop) == BSLightingShaderProperty_ms_RTTI ||
                     ((char* (*)(char*))VF((char*)prop, SlotOf(BSShaderProperty, GetRTTI)))((char*)prop) == BSGrassShaderProperty_ms_RTTI)) {
            Struct_140669920_tex* tex = (Struct_140669920_tex*)BGSTextureSet_CreateShaderTextureSet(src);
            Struct_140669920_mat* mat = (Struct_140669920_mat*)*(char**)&prop->material;
            if (!mat->hashKey) {
                prop->SetMaterial((BSShaderMaterial*)mat, true);
                mat = (Struct_140669920_mat*)*(char**)&prop->material;
            }
            char* old = mat->tex;
            if (old != (char*)tex) {
                if (tex)
                    _InterlockedIncrement((volatile long*)&tex->refCount);
                mat->tex = (char*)tex;
                if (old)
                    NiRelease(old);
            }
            ((void (*)(char*))(*(const BSLightingShaderMaterialBase_vtbl**)((char*)mat))->ClearTextures)((char*)mat);  // class: GUESS (confidence: medium) (read, not recorded)
            BSLightingShaderProperty_LoadTextureSet(prop, 0);
            BSLightingShaderProperty_MakeValidForRendering(prop, geom);
            BSLightingShaderProperty_UpdateMaterialFromShaderFlags(prop, geom);
        }
        NiRelease((char*)geom);
        break;
    }
    case 0x62: {
        char* actor = (*(char**)&a1->_refCount);
        char* target = (*(char**)&a1->lifetime);
        Effect* effect;
        unsigned effectFlags;
        if (a1->cell) {
            effect = (Effect*)(*(char**)&a1->age);
            effectFlags = (unsigned)(unsigned long long)effect;
        } else {
            effect = 0;
            effectFlags = *(unsigned int*)&a1->age;
        }
        Actor_AttackedBy(actor, target, effect, effectFlags);
        HRelease(actor);
        HRelease(target);
        break;
    }
    case 0x60: {
        char* obj = (*(char**)&a1->_refCount);
        if (!obj)
            break;
        bhkWorld_KillHavok(obj, 1, 1);
        NiRelease(obj);
        break;
    }
    default:
        break;
    }
    core1_tlsAllocTag = saved;
    return saved;
}

// sub_140667c60  name: TaskQueueInterface::QueueUpdateNiObject  // src: COMMONLIB (CommonLibSSE-po3)
// Sets TLS tag 0x59 at +0x768, registers a2 into a global array under a guard lock (else calls sub_140ee0930), restores tag.
unsigned TaskQueueInterface::QueueUpdateNiObject(NiPointLight* niObject /* src: GUESS (medium) */) {
    SKD_FN(140667c60);
    // Per-thread slot; the tag at +0x768 is saved and restored around the call.
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8);  // src: GUESS (medium)
    unsigned prevTag = tls->memContext;  // src: GUESS (medium)
    tls->memContext = 0x59;
    if (niObject) {
        if (g_TESDataHandler_ClearData_flag) {
            Guard g((volatile unsigned long*)g_TaskQueueInterface_QueueUpdateNiObject_data);
            AllocF f;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.data = &g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator;
            unsigned allocIndex = BSTArrayBase_AddUninitialized(g_TaskQueueInterface_Shutdown_BSTArrayBase, &f, g_TaskQueueInterface_QueueUpdateNiObject_int, 8);  // src: GUESS (medium)
            if (allocIndex != 0xFFFFFFFFu) {
                ((void**)g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator)[allocIndex] = niObject;
                _InterlockedIncrement((volatile long*)&niObject->_refCount);
            }
        } else {
            PairF pr = {0.0f, 0u};
            ((void (*)(NiAVObject* self, NiUpdateData* arg))NiAVObject_Update)(niObject, (NiUpdateData*)&pr);
        }
    }
    tls->memContext = prevTag;
    return prevTag;  // src: GUESS (low)
}

// sub_140668eb0  name: TaskQueueInterface::QueueActorStartCombat  // src: FO4_PDB (TaskQueueInterface::QueueActorStartCombat, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.41; callees same 1, other 1)
// sub_140668eb0: builds a 0x2a-tagged 3-dword record from two loaded values and calls sub_14066bfc0(self, rec).
void TaskQueueInterface::QueueActorStartCombat(TESObjectREFR* first /* src: GUESS (low) */, TESObjectREFR* second /* src: GUESS (low) */) {
    SKD_FN(140668eb0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    unsigned rec[34];  // src: GUESS (medium) record buffer, only slots 0, 2, 4 are written
    unsigned scratch;  // src: GUESS (low) out-param for sub_1402f60c0
    rec[0] = 0x2a;
    rec[2] = *first->GetHandle(&scratch);
    rec[4] = *second->GetHandle(&scratch);
    TaskQueueInterface_TryQueueTask(self, rec);
}

// sub_140668fd0  name: TaskQueueInterface::QueueRemoveSpell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140668fd0: packs {0x5d, *a2, a3} into a stack record and calls sub_14066bfc0(a1, rec).
void TaskQueueInterface::QueueRemoveSpell(int* spellId /* src: GUESS (low) */, SpellItem* extra /* src: GUESS (low) */) {
    SKD_FN(140668fd0);
    char* self /* src: GUESS (high) */ = (char*)this;
    struct Arg {
        int tag;
        int pad0;
        int val;
        int pad1;
        void* p;
    } rec;  // src: GUESS (medium) (stack record passed to queue)
    int value = *spellId;  // src: GUESS (medium) (value read from spellId)
    rec.tag = 0x5D;
    rec.val = value;
    rec.p = extra;
    TaskQueueInterface_TryQueueTask(self, &rec);
}

// sub_140669110  name: TaskQueueInterface::QueueForceWeather  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140669110: builds local {int 0x40; a2; a3} and forwards its address to sub_14066bfc0
void TaskQueueInterface::QueueForceWeather(TESWeather* value /* src: GUESS (medium) stored into Rec::value */, char flag /* src: GUESS (medium) stored into Rec::flag */) {
    SKD_FN(140669110);
    char* self /* src: GUESS (medium) passed through as the receiver */ = (char*)this;
    Rec r;
    r.value = (long long)value;
    r.kind = 0x40;  // fixed record kind, written before forwarding
    r.flag = flag;
    TaskQueueInterface_TryQueueTask(self, &r);  // forwards to TaskQueueInterface::TryQueueTask
}
