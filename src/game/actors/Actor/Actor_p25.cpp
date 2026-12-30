// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 25: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/BGSEquipSlot.h"
#include "types/IMovementParameters.h"
#include "types/BSPathingRequest.h"
#include "types/NiObject.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "slot_call.h"
#include "types/IMovementQueryPathFollowing.h"
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/Character.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/PlayerControls.h"
#include "types/BGSKeyword.h"
#include "types/bhkCharacterController.h"
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/ActorValueOwner.h"
#include "types/BGSLocation.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include <stddef.h>
#include <new>
#include "types/Struct_140195980.h"
#include "types/PlayerCharacter.h"
#include "types/BGSBodyPartData.h"
#include "types/ActorMover.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <xmmintrin.h>
#include "types/FixedStrings.h"
#include "types/TESNPC.h"
#include "types/TES.h"
#include "types/TESBoundObject.h"
#include "types/VATS.h"
#include "types/TESRace.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/ActorState.h"
#include "types/TESObjectWEAP.h"
#include "types/NiObjectNET.h"
#include "types/_enums.h"
#include "types/PlayerCamera.h"
#include "types/TESFaction.h"
#include "skd_ints.h"
#include "types/NiNode.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESPackage.h"
#include "types/PackageProcedureContext.h"
#include "mem_ref_release_array_helpers.h"
#include "types/BGSPackageDataLocation.h"
#include "types/TESCustomPackageData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSTEventSource.h"
#include "types/Struct_14022af40.h"
#include "types/Struct_140228200.h"
#include "types/InventoryEntryData.h"
#include "types/bhkCollisionFilter.h"
#include "types/Struct_1401bb0c0.h"
#include "types/CombatController.h"
#include "types/BGSStoryTeller.h"
#include <math.h>
#include "types/BSAudio.h"
#include "types/DialogueResponse.h"
#include "types/DialogueSpeakerRecord.h"
#include "types/MenuTopicManager.h"
#include "types/MovementControllerNPC.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/HighProcessData.h"
#include "types/bhkWorldObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/MovementMessageFreezeDirection.h"
#include "types/CombatUtilities.h"
#include "types/BGSAttackData.h"
#include "types/BSTEventSink.h"
#include "types/HitData.h"
#include "types/Projectile.h"
#include "types/TESObjectARMO.h"
#include "types/MagicItem.h"
#include "types/BGSStoryEventManager.h"
#include "types/Struct_1406d4650.h"
#include <string.h>
#include "types/MagicCaster.h"
#include "types/BGSProjectile.h"
#include "types/EffectSetting.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/MiddleHighProcessData.h"
#include "types/BSAudioManager.h"
#include "types/BipedAnim.h"

namespace {
// Struct_p_a0_6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_6 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140680db0_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140680db0_target {
    unsigned char _pad_0[0x24];
    signed char packType;  // 24  src: GUESS (medium)
};
}

namespace {
// Struct_BGSImpactManager_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BGSImpactManager_pInstance {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BGSEquipSlot;
extern "C" long long MagicSystem_GetMagicCastingSource(BGSEquipSlot* equipSlot /* src: GUESS (low) */);  // 1401536e0
extern "C" uint32_t DAT_1420b6ec8;
extern "C" int8_t DAT_143244178;
extern "C" uint32_t DAT_14324417c;
struct BGSKeyword;
struct TESActionData;
struct PlayerControls;
namespace {
// Struct_140675110_objMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140675110_objMgr {
    unsigned char _pad_0[0x1E0];
    long long jumpAction;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0xA10];
    char isInitialized;  // BF8  src: GUESS (low)
    unsigned char _pad_BF9[0x7];
};
static_assert(sizeof(Struct_140675110_objMgr) == 0xC00, "Struct_140675110_objMgr layout");
}
struct ActionInput;
struct Obj;
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" void TESActionData_Process(TESActionData* a);  // 14078db80
// 14078db80
struct BSStringPool__Entry;
extern "C" unsigned int hkpCharacterContext_getState(void* a);  // 140b97880
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* p);  // 140722110
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int, void* a, BGSKeyword* b, void* c);  // 1401f3a20
extern "C" void bhkCharacterController_Jump(bhkCharacterController* self, float f);  // 1410645e0
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" void* DAT_1431df300;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char DAT_1420b6898;
extern "C" float DAT_1420a8960;
extern "C" float DAT_1420a8978;
namespace {
// Struct_140675930_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140675930_mgr {
    unsigned char _pad_0[0x238];
    void* drawAction;                       // 238  src: GUESS (medium)
    void* sheatheAction;                       // 240  src: GUESS (medium)
    unsigned char _pad_248[0x9BB];
    unsigned char hasDrawAction;               // C03  src: GUESS (medium)
    unsigned char hasSheatheAction;               // C04  src: GUESS (medium)
    unsigned char _pad_C05[0x3];
};
static_assert(sizeof(Struct_140675930_mgr) == 0xC08, "Struct_140675930_mgr layout");
}
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" bool sub_1406f30f0(void* self);
extern "C" void AIProcess_SetMiddleHigh32E(void* a, bool b);  // 140725bc0
// 140eb1100
namespace {

struct ActionInput_140675930 {
    void* vftable;
    char pad08[0x20];

    __forceinline ActionInput_140675930(unsigned int a2, void* a3, void* a4, void* a5) {
        ((void* (*)(void* self, unsigned int a2, void* a3, void* a4, void* a5))ActionInput_ctor)(this, a2, a3, a4, a5);
    }

    __forceinline ~ActionInput_140675930() {
        ((void (*)(void* self))ActionInput_dtor_f3900)(this);
    }
};

struct BGSActionData : ActionInput_140675930 {
    void* unk28;
    void* unk30;
    char pad38[0x20];
    unsigned int unk58;
    unsigned int pad5C;

    __forceinline BGSActionData(unsigned int a2, void* a3, void* a4, void* a5)
        : ActionInput_140675930(a2, a3, a4, a5) {
        ((void* (*)(void* self))ActionOutput_ctor)(&unk28);
        unk58 = 0;
    }

    __forceinline ~BGSActionData() {
        vftable = vtbl_1418058c0;
        BSFixedString_Release(&unk30);
        BSFixedString_Release(&unk28);
    }
};

struct TESActionData_140675930 : BGSActionData {
    __forceinline TESActionData_140675930(unsigned int a2, void* a3, void* a4, void* a5)
        : BGSActionData(a2, a3, a4, a5) {
        vftable = vtbl_1418058f8;
    }
};

}
namespace {
// Struct_140678560_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140678560_baseForm {
    unsigned char _pad_0[0x38];
    unsigned int actorFlags;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140678560_baseForm) == 0x3C, "Struct_140678560_baseForm layout");
}
struct ProcessLists;
// Opaque_140678560_playerRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140678560_playerRef;
// Opaque_140678560_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140678560_target;
namespace {
// Struct_140678560_g: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140678560_g {
    unsigned char _pad_0[0x370];
    void* resurrectAction;  // 370  src: GUESS (low)
    unsigned char _pad_378[0x8B2];
    char hasResurrectAction;  // C2A  src: GUESS (low)
    unsigned char _pad_C2B[0x5];
};
static_assert(sizeof(Struct_140678560_g) == 0xC30, "Struct_140678560_g layout");
}
namespace {
// Struct_140678560_g2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140678560_g2 {
    unsigned char _pad_0[0x130];
    void* bossRefType;  // 130  src: GUESS (low)
    unsigned char _pad_138[0xAAA];
    char hasBossRefType;  // BE2  src: GUESS (low)
    unsigned char _pad_BE3[0x5];
};
static_assert(sizeof(Struct_140678560_g2) == 0xBE8, "Struct_140678560_g2 layout");
}
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_14219e5e8;
extern "C" char* DAT_1432303b8;
extern "C" void* DAT_143242650;
extern "C" bool TESObjectREFR_GetEditorDead(TESForm* self);  // 1402e3c90
extern "C" void ExtraDataList_RemoveSavedHavokData(char* a);  // 1401701b0
extern "C" void sub_140171380(char* self);
extern "C" __int64 MagicTarget_DispelAllSpells(void* self, char flag);  // 1405d1400
extern "C" unsigned int sub_1406e1ab0(char* a, unsigned int b);
extern "C" void ProcessLists_RemoveAllCrimesforAnActor(void* mgr, char* actor);  // 140782350
extern "C" void ExtraDataList_RemovePlayerCrimeListExtra(void* self, Actor* actor);  // 14016eaf0
extern "C" void TaskQueueInterface_QueueHavokMotionChange(void* a, char* obj, unsigned v, unsigned char b);  // 1406684c0
extern "C" void* AIProcess_ctor(void* self);  // 1406e66a0
extern "C" unsigned char TES_IsCellLoaded(char* mgr, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" int TES_GetCellPriority(char* a, TESObjectCELL* b, float* c);  // 1401a3b50
extern "C" void ModelLoader_QueueReference(Struct_140195980* self, TESObjectREFR* ref, unsigned lodLevel, char param_4);  // 140195c90
extern "C" void* TESObjectREFR_GetLocationRefType(char* a);  // 140301f50
extern "C" void BGSLocation_SetRefMetaDataFlag(unsigned key, unsigned bit, bool set);  // 14029b1f0
extern "C" unsigned char BGSLocation_CheckLocationCleared(char* self, unsigned int checkKey, bool forceRecheck);  // 14029a9c0
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void TES_AddDeadCount(char* self, uint64_t key, uint64_t delta);  // 1401a4a30
extern "C" void sub_1406f4800(char* a);
namespace {

struct ActionInput_140678560 {
    void* vtbl;
    char pad[0x20];
    __forceinline ActionInput_140678560(char* actor, void* target) {
        ((void (*)(void* self, unsigned int a2, char* a3, void* a4, void* a5))ActionInput_ctor)(this, 0, actor, target, nullptr);
    }
    __forceinline ~ActionInput_140678560() {
        ((void (*)(void* self))ActionInput_dtor_f3900)(this);
    }
};

struct FixedStr {
    void* data;
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct BGSActionData_140678560 : ActionInput_140678560 {
    FixedStr s1;
    FixedStr s2;
    char pad2[0x20];
    int field_58;
    int pad3;

    __forceinline BGSActionData_140678560(char* actor, void* target) : ActionInput_140678560(actor, target) {
        ActionOutput_ctor(&s1);
        field_58 = 0;
    }
    __forceinline ~BGSActionData_140678560() {
        vtbl = ((void**)vtbl_1418058c0);
    }
};

struct TESActionData_140678560 : BGSActionData_140678560 {
    __forceinline TESActionData_140678560(char* actor, void* target) : BGSActionData_140678560(actor, target) {
        vtbl = ((void**)vtbl_1418058f8);
    }
};

struct ProcessObj {
    char data[0x140];
    static void* operator new(size_t sz) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ProcessObj() {
        AIProcess_ctor(this);
    }
};

}
namespace {
// Struct_14067c380_animGraphRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067c380_animGraphRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067c380_animGraphRef) == 0xC, "Struct_14067c380_animGraphRef layout");
}
namespace {
// Struct_14067c380_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067c380_r {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (low) (field of bhkCharacterController)
};
static_assert(sizeof(Struct_14067c380_r) == 0x21C, "Struct_14067c380_r layout");
}
namespace {
// Struct_14067c380_r14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067c380_r14 {
    unsigned char _pad_0[0x110];
    float tweenSpeed;  // 110  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067c380_r14) == 0x114, "Struct_14067c380_r14 layout");
}
namespace {
// Struct_14067c380_rsi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067c380_rsi {
    unsigned char _pad_0[0x1F8];
    char* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14067c380_rsi) == 0x200, "Struct_14067c380_rsi layout");
}
namespace {
// Struct_14067c380_mountedBy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067c380_mountedBy {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0xAC];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int moveFlags;                 // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_14067c380_mountedBy) == 0xD0, "Struct_14067c380_mountedBy layout");
}
namespace {
// Struct_14067c380_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067c380_rbx {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x5];
    unsigned char handleRefObject[0x34];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067c380_rbx) == 0x60, "Struct_14067c380_rbx layout");
}
namespace {
// Struct_14067c380_riderRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067c380_riderRec {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0xF0];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* defaultParameters;                        // F8  src: GUESS (low) (field of BSPathingRequest)
    unsigned char _pad_100[0x2C];
    unsigned char targetHandle[0x4];  // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14067c380_riderRec) == 0x130, "Struct_14067c380_riderRec layout");
}
// Opaque_14067c380_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067c380_h;
namespace {
// Struct_14067c380_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14067c380_t {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_14067c380_t) == 0xB0, "Struct_14067c380_t layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_143350950[];
extern "C" char DAT_1420b6808[];
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431e0180;
extern "C" char* DAT_1431e0178;
extern "C" unsigned char DAT_1420d19f8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be30;
extern "C" float DAT_14181ab90;
extern "C" float DAT_1420a0460;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1420ba3c0;
extern "C" float DAT_141868894;
extern "C" float DAT_1420a0478;
extern "C" float DAT_1420b3ed0;
extern "C" float DAT_1420a0490;
extern "C" float AIProcess_GetPitch(AIProcess* rec);  // 1407233d0
extern "C" float AIProcess_GetCurrentMovementSpeed(AIProcess* rec);  // 140723330
extern "C" void AIProcess_SetMiddleHigh_CurrentMovementSpeed(void* rec, float v);  // 140723350
extern "C" void sub_1407233f0(void* rec, float v);
extern "C" void AIProcess_SetPitch(void* rec, float v);  // 140723430
extern "C" void AIProcess_SetMiddleHigh_RotationSpeed(void* rec, float v);  // 1407234f0
extern "C" void sub_140723470(void* rec, float v);
extern "C" void sub_1407234b0(void* rec, float v);
extern "C" void sub_140723390(void* rec, float v);
extern "C" char Actor_ShouldBeRagdolled(Actor* self);  // 140687c20
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" bool NiPoint3_IsOk(float* v);  // 140edbd10
extern "C" float TESObjectREFR_GetScale(TESObjectREFR* self);  // 1402e6f30
extern "C" bool Actor_IsBeingRidden(Actor* self);  // 1406be200
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2, float a3);  // 14120e310
extern "C" float* sub_1407023c0(AIProcess* rec);
extern "C" float* sub_1407024d0(AIProcess* rec);
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" float MovementUtils_ComputeHeadingOffsetBetweenVectors(float* a, void* b);  // 14120e4f0
extern "C" float MovementUtils_ComputePitchOffsetBetweenVectors(float* a, void* b);  // 14120e560
extern "C" float MovementUtils_ComputeHeadingFromVector(float* v);  // 14120e4a0
extern "C" bool ActorMover_GetCurrentRequest(ActorMover* self, void** out);  // 140792040
extern "C" float IMovementState_DenormalizeSpeed(void* obj, float scale);  // 1411d6ac0
extern "C" float IMovementState_GetMaxSpeed(void* obj);  // 1411d67b0
extern "C" float Actor_BlendMountedMovementDelta(void* self, Actor* mount, float a3);  // 14075da50
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" int PathingRequestFlyHover_GetClassType(void);  // 1404f63c0
extern "C" int PathingRequestFlyAction_GetClassType(void);  // 1404f5b00
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(IAnimationGraphManagerHolder* self, void* graphVariableName, float value);  // 1405535a0
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableBool(IAnimationGraphManagerHolder* self, void* variableName, unsigned char value);  // 140553560
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* TESRace_GetBodyPartData(char* a);  // 1403e6250
extern "C" char* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
extern "C" unsigned long long BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void Actor_SetupGraphTweener(TESObjectREFR* self, void* pos, float* rot);  // 1406b6920
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void Actor_SetHeading_740b0(Actor* self, float angle);  // 1406740b0
extern "C" char Actor_GetMountedBy(Actor* s, void* p);  // 1406d33d0
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" void NiMatrix3_FromEulerAnglesZXY(float* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
// 1402f0ef0
namespace {
inline void* vf(void* obj, unsigned byteOfs) { return *(void**)(*(char**)obj + byteOfs); }
}
struct AIProcess;
struct PlayerCharacter;
namespace {
// Struct_14067d590_npc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14067d590_npc {
    unsigned char _pad_0[0x1BA];
    unsigned short farAwayDistance;  // 1BA  src: GUESS (low)
    unsigned char _pad_1BC[0x54];
    void* farSkin;  // 210  src: GUESS (low) (field of TESNPC)
};
static_assert(sizeof(Struct_14067d590_npc) == 0x218, "Struct_14067d590_npc layout");
}
struct TES;
struct TESObjectREFR;
struct TESNPC;
struct Biped;
struct Actor;
extern "C" void* PlayerCharacter_GetItemCount(void* self, TESBoundObject* a2);  // 1402e8630
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void Actor_RemoveFarSkinObject(Actor* self);  // 140676030
extern "C" unsigned char Actor_UpdateHavokTransforms(Actor* self);  // 14067da60
extern "C" void* Actor_UpdateSceneGraph(Actor* self);  // 1406afef0
extern "C" void AIProcess_SetFarGeometry(void* a, void* b);  // 140701e20
extern "C" unsigned char AIProcess_QFarGeometry(AIProcess* a);  // 140701e40
extern "C" void AIProcess_UpdateKnockState(AIProcess* self, Actor* actor);  // 140723b60
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* a, void* b);  // 140724600
extern "C" float DAT_14209ff08;
extern "C" float DAT_14209ff50;
extern "C" char* DAT_1431a5720;
extern "C" float DAT_143275608;
namespace {
struct Struct_14067e250_owner;
}
namespace {
// Struct_14067e250_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067e250_owner {
    unsigned char _pad_0[0x38];
    unsigned int actorBaseFlags;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14067e250_owner) == 0x40, "Struct_14067e250_owner layout");
}
namespace {
// Struct_14067e250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067e250_self {
    unsigned char _pad_0[0x40];
    Struct_14067e250_owner* actorBase;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067e250_self) == 0x48, "Struct_14067e250_self layout");
}
extern "C" float ExtraDataList_GetFavorCost(void* self);  // 140171e60
extern "C" float AiFormulas_ApplySpeechCraftFavorModifier(float, float);  // 14041dce0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" int BGSEquipType_GetEquipTypeID(TESBoundObject* p);  // 1401d74a0
extern "C" bool Actor_CanMove(Actor* self);  // 1406878c0
extern "C" void Actor_UpdateAnimGraphHandVariables(Actor* self);  // 1406afca0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" bool AIProcess_IsWeaponAnimationChangeNecessary(AIProcess* self, bool a2);  // 1406f2b20
extern "C" void AIProcess_ClearUnusedWeaponAnimationSet(AIProcess* self, bool resetSlots);  // 1406f2ed0
extern "C" void sub_1406ffef0(AIProcess* self);
extern "C" unsigned char sub_140700d60(char* a);
extern "C" void AIProcess_MiddleHigh_Forward(char* a, void* b);  // 140728500
extern "C" void SendHUDMessage_PopHUDMode(const char* a);  // 1409350a0
extern "C" unsigned int DAT_14219e55c;
extern "C" PlayerCamera* DAT_1431a5478;
namespace {

struct BSFixedString {
    void* data;
    __forceinline ~BSFixedString() {
        BSFixedString_Release(this);
    }
};

struct ActionInput_14067e360 {
    void* vftable;
    char pad[0x20];
    __forceinline ActionInput_14067e360(unsigned int a2, char* a3, void* a4, void* a5) {
        ((void* (*)(void* self, unsigned int a2, char* a3, void* a4, void* a5))ActionInput_ctor)(this, a2, a3, a4, a5);
    }
    __forceinline ~ActionInput_14067e360() {
        ((void (*)(void* self))ActionInput_dtor_f3900)(this);
    }
};

struct BGSActionData_14067e360 : ActionInput_14067e360 {
    BSFixedString s1;
    BSFixedString s2;
    char pad2[0x20];
    int unk58;

    __forceinline BGSActionData_14067e360(unsigned int a2, char* a3, void* a4, void* a5)
        : ActionInput_14067e360(a2, a3, a4, a5) {
        ActionOutput_ctor(&s1);
        unk58 = 0;
    }
    __forceinline ~BGSActionData_14067e360() {
        vftable = vtbl_1418058c0;
    }
};

struct TESActionData_14067e360 : BGSActionData_14067e360 {
    __forceinline TESActionData_14067e360(unsigned int a2, char* a3, void* a4, void* a5)
        : BGSActionData_14067e360(a2, a3, a4, a5) {
        vftable = vtbl_1418058f8;
    }
};

struct EventPair {
    unsigned int val;
    char flag;
};

}
// namespace
namespace item_equipped {

// What a hand holds, in the variables of the animations; src: COMMONLIB (WEAPON_TYPE) up to 9, GUESS (high) for the others
enum HandType { kNothing = 0,
                kStaff = 8,
                kSpell = 9,
                kShield = 10,
                kTorch = 11,
                kLastHandType = 12 };
// Numbers of default objects, both actions
const unsigned int kEquipAction = 81, kShieldAction = 82;  // src: GUESS (medium)

__forceinline unsigned int HandTypeOf(Actor* actor, clib::BSFixedString* variable) {
    unsigned int type = 0xFFFFFFFF;
    static_cast<IAnimationGraphManagerHolder&>(*actor).GetGraphVariableImpl2((long long*)variable, (int*)&type);
    return type;
}
__forceinline unsigned int LeftHandType(Actor* actor) { return HandTypeOf(actor, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->iLeftHandType); }
__forceinline unsigned int RightHandType(Actor* actor) { return HandTypeOf(actor, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->iRightHandType); }

__forceinline bool IsUselessOnHorse(unsigned int type) { return type == kNothing || type == kStaff || type == kSpell || type == kTorch; }

__forceinline void SetWeaponState(Actor* actor, unsigned int state) {
    const unsigned int kMask = 7 << 5;
    actor->actorState2.weaponState = (actor->actorState2.weaponState & ~kMask) | state << 5;
}
enum { kDrawing = 2,
       kWantToSheathe = 4 };  // src: COMMONLIB (WEAPON_STATE)

__forceinline TESObjectWEAP* AsWeapon(unsigned long long object) {
    return object && ((TESForm*)object)->formType == FormType::kWeapon ? (TESObjectWEAP*)object : nullptr;
}

__forceinline bool IsCameraTarget(Actor* actor, const PlayerCamera* camera) {
    unsigned int handle = BSUntypedPointerHandle_16_10_hNull;  // none
    if (actor->_refCount & 0x3FF)
        BSPointerHandleManager_GetHandle(&handle, actor);
    return handle == camera->cameraTarget;
}

__forceinline void PutWeaponsAway(Actor* actor) {
    typedef void (*Reparent)(Actor*, TESObjectWEAP*, void*, bool isLeft);
    SetWeaponState(actor, kWantToSheathe);
    actor->DrawWeaponMagicHands(false);
    TESObjectWEAP* const right = actor->currentProcess ? AsWeapon(AIProcess_GetEquippedRightHand((char*)actor->currentProcess)) : nullptr;
    TESObjectWEAP* const left = actor->currentProcess ? AsWeapon(AIProcess_GetEquippedLeftHand((char*)actor->currentProcess)) : nullptr;
    ((Reparent)(*(const Actor_vtbl**)actor)->ReparentWeapon)(actor, right, nullptr, false);
    if (left)
        ((Reparent)(*(const Actor_vtbl**)actor)->ReparentWeapon)(actor, left, nullptr, true);
    ActorState* const state = static_cast<ActorState*>(actor);
    ((void (*)(ActorState*, bool))(*(const ActorState_vtbl**)state)->SetWeaponMagicDrawn)(state, false);
    if (AIProcess* const process = actor->currentProcess) {
        EventPair unk = {2, 1};
        AIProcess_MiddleHigh_Forward((char*)process, &unk);
        unk.val = 2;
        unk.flag = 0;
        AIProcess_MiddleHigh_Forward((char*)process, &unk);
    }
    if (IsCameraTarget(actor, PlayerCamera_pInstance) || Actor_IsOnHorse(actor))
        PlayerCamera_pInstance->UpdateThirdPerson(0);
    if ((char*)actor == (*(char**)&TESObjectREFR_pPlayerRefr) && Actor_IsOnHorse((Actor*)(*(PlayerCharacter**)&g_pPlayer)))
        SendHUDMessage_PopHUDMode("WarHorseMode");
}

__forceinline void* DefaultAction(unsigned int number) {
    const BGSDefaultObjectManager* const defaults = ((BGSDefaultObjectManager * (*)()) BGSDefaultObjectManager_func)();
    return defaults->objectInit[number] ? (void*)defaults->objects[number] : nullptr;
}

__forceinline void DrawOther(Actor* actor, unsigned int leftBefore, unsigned int rightBefore, unsigned int right) {
    const unsigned int left = LeftHandType(actor);
    TESActionData_14067e360 action(1, (char*)actor, DefaultAction(kEquipAction), nullptr);
    if (((bool (*)(void* a))TESActionData_Process)(&action) && (char*)actor == (*(char**)&TESObjectREFR_pPlayerRefr) && (right || leftBefore != left) && (left || rightBefore != right))
        SetWeaponState(actor, kDrawing);
    sub_1406ffef0(actor->currentProcess);
}

// A shield or a torch is taken up or put down
__forceinline void ChangeLeftHand(Actor* actor, unsigned int before, int now) {
    void* object = nullptr;
    if (now == kShield || (now != kTorch && before == kShield))
        object = DefaultAction(kShieldAction);
    else if (now == kTorch || before == kTorch)
        object = Actor_CanMove(actor) ? DefaultAction(kEquipAction) : nullptr;
    if (!object)
        return;
    TESActionData_14067e360 action(1, (char*)actor, object, nullptr);
    ((bool (*)(void* a))TESActionData_Process)(&action);
}

}
struct Opaque_14067ea00_unused;
extern "C" char* Actor_GetBodyPartData(Actor* obj);  // 140671af0
extern "C" void sub_1402f7090(NiAVObject* r, NiAVObject* k, float* out, bool b);
extern "C" char AIProcess_IsRunningRunOnce(void*);  // 1407231e0
extern "C" void AIProcess_GetTarget(void*, void*);  // 1406e9700
struct BGSPackageDataLocation;
struct PackageLocation;
struct TESPackage;
struct TESUseWeaponPackageData;
namespace {
// Struct_14067fd10_pkgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067fd10_pkgData {
    unsigned char _pad_0[0x1C];
    unsigned int volleyFire;                 // 1C  src: GUESS (low) (field of TESUseWeaponPackageData)
    short volleyShotsMin;                        // 20  src: GUESS (low) (field of TESUseWeaponPackageData)
    short volleyShotsMax;                        // 22  src: GUESS (low) (field of TESUseWeaponPackageData)
};
static_assert(sizeof(Struct_14067fd10_pkgData) == 0x24, "Struct_14067fd10_pkgData layout");
}
extern "C" char DAT_14369a278[];
extern "C" TESPackage* TESPackage_CreatePackage(TESPackage*, unsigned int, void*, BGSPackageDataLocation*, BGSPackageDataLocation*);  // 140496a80
extern "C" void TESPackage_SetPackageSecondLocation(TESPackage* self, void* item);  // 140497e90
extern "C" PackageLocation* PackageLocation_ctor_a3370(void* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(void* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(PackageLocation* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(void* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(void* self, unsigned int v);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(void* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargObject(void* a, void* b);  // 1404a5cb0
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(AIProcess* a);  // 1406e8370
extern "C" void* TESUseWeaponPackageData_SetAttackTarget(TESUseWeaponPackageData* self, void* obj);  // 1404a1c40
// 1404a1c40
namespace {
struct TagScope_14067fd10 {
    unsigned* slot;
    unsigned old;
    TagScope_14067fd10(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14067fd10() { *slot = old; }
};
}
namespace {
// Struct_140680db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140680db0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0xC0];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x2C];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_140680db0_self) == 0x100, "Struct_140680db0_self layout");
}
extern "C" unsigned char AIProcess_GetCommandState(void*);  // 1406f5120
extern "C" void Actor_StopMoving(void*, float);  // 1406a6050
// 140496a80
namespace {
struct Actor_140680db0 {
    virtual void v0();
};
typedef void (*PushFn)(void*, void*, bool, bool);
}
struct TESCustomPackageData;
struct TESQuest;
extern "C" void TESPackage_SetOwnerQuest(TESPackage* a, TESQuest* b);  // 140498830
extern "C" long long TESCustomPackageData_BuildKeepAnEyeOnProcedureTree(TESCustomPackageData* self);  // 14049f360
extern "C" long long TESCustomPackageData_InitKeepAnEyeOnPackageData(TESCustomPackageData* self, TESObjectREFR* a2, void* a3, void* a4);  // 14049f440
extern "C" void AIProcess_SetActionHeadtrackTarget(AIProcess* a, Actor* b);  // 1406fe6b0
// 1406fe6b0
namespace {
struct TagScope_140681560 {
    unsigned old;
    __forceinline TagScope_140681560(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_140681560() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1406816a0_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406816a0_threadCtx {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1406816a0_threadCtx) == 0x76C, "Struct_1406816a0_threadCtx layout");
}
namespace {
// Struct_1406816a0_targetForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406816a0_targetForm {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1406816a0_targetForm) == 0x78, "Struct_1406816a0_targetForm layout");
}
extern "C" void ExtraDataList_AddFollower(void* list, const void* key, float value);  // 1401628a0
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" void TESCustomPackageData_CreateEscortFollowerPackage(TESCustomPackageData* a, void* b, void* c, float d, float e, unsigned char f, unsigned char g);  // 14049f9a0
extern "C" float DAT_141b5be14;
namespace {
struct TagScope_1406816a0 {
    unsigned* slot;
    unsigned old;
    TagScope_1406816a0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1406816a0() { *slot = old; }
};
}
namespace {
}
namespace {
// Struct_140687450_HasDisabledBit9_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140687450_HasDisabledBit9_p {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140687450_HasDisabledBit9_p) == 0x30, "Struct_140687450_HasDisabledBit9_p layout");
}

struct PlayerCamera;
namespace {
// Struct_140687450_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140687450_p2 {
    unsigned char _pad_0[0x14];
    float cachedEyeLevel;  // 14  src: GUESS (low) (field of CachedValues)
};
static_assert(sizeof(Struct_140687450_p2) == 0x18, "Struct_140687450_p2 layout");
}
extern "C" float sub_1408f8c70(PlayerCamera* a);
namespace {
__forceinline bool HasDisabledBit9(Struct_140687450_HasDisabledBit9_p* p) {
    uint32_t flags = p->flags;
    return (~(uint8_t)(flags >> 9)) & 1;
}
}
// Opaque_14068b750_v8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068b750_v8;
extern "C" void TESObjectREFR_DropAddOn3DReplacement(TESObjectREFR* self, long long* source);  // 1402e87e0
extern "C" void TESObjectREFR_SetDroppedItemData(TESObjectREFR* a, TESObjectREFR* b);  // 140303a80
extern "C" void sub_1406bf4b0(void* a, void* b);
extern "C" BSTEventSource* DisarmedEvent_GetEventSource(void);  // 1406c0db0
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, Actor* actor, long long item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" unsigned long long AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, unsigned char isLeftHand, long long param_4);  // 140720740
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* self, long long* p);  // 140721400
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" void bhkUtilFunctions_SetLayerAndGroup(void* p1, unsigned int p2, unsigned int p3);  // 1410532a0
extern "C" const char* DAT_1420aee70;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void* DAT_1431a42f8;
namespace {

struct NiRefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    NiRefObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline explicit RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct EventPair_14068b750 {
    void* a2;
    char* a1;
};

}
struct BGSStoryTeller;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" char DAT_143350af0[];
extern "C" const bool DAT_1420b6868;
extern "C" const float DAT_1420a0310;
extern "C" const float DAT_1420a0010;
extern "C" const float DAT_1420a9f80;
extern "C" const float DAT_1420a9f50;
extern "C" const float DAT_1420a9f68;
extern "C" const int DAT_1420a9f08;
extern "C" const int DAT_1420a9ef0;
extern "C" const float DAT_1420a9f20;
extern "C" const float DAT_1420a9f38;
extern "C" unsigned long long BSString_GetLength_49ae0(const clib::BSString* text);  // 140149ae0
extern "C" float BSRandom_Float(float from, float to);  // 1401d6e40
extern "C" unsigned int* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(unsigned int* generator, unsigned int limit);  // 140ce44e0
extern "C" void SendDialogueMenuUpdate();  // 14098e5a0
extern "C" DialogueResponse* MenuTopic_GetCurrentResponse(DialogueSpeakerRecord* dialogue);  // 1405edf10
extern "C" void MenuTopicManager_SpeakerShutMenu(MenuTopicManager* manager, TESForm* speaker, bool shutMenu);  // 1405f0ad0
extern "C" void* BSTHashMap_Find_f2930(TESTopicInfo* info);  // 1403f2930
extern "C" TESTopic* TESPackage_GetDialogueTopic(const TESPackage* package);  // 140497680
extern "C" ActorPackageData* ExtraDataList_GetActorPackageData(clib::ExtraDataList* extraList);  // 14016db10
extern "C" TESTopicInfo* BGSTopicSubtypeUnion_GetTopicInfo(int* topicData, Actor* speaker, TESObjectREFR* listener, bool* result);  // 1403ae570
extern "C" float AIProcess_GetAwarePlayerTimer(AIProcess* process);  // 1406f35b0
extern "C" void AIProcess_ModDialogueTime(AIProcess* process, float change);  // 1406f35d0
extern "C" void AIProcess_PlayQueuedGreeting(AIProcess* process, Actor* actor);  // 1406f49f0
extern "C" bool AIProcess_GetGreetingsQueued(AIProcess* process);  // 1406f4bc0
extern "C" bool AIProcess_GetGreetingFlag(AIProcess* process);  // 1406f5250
extern "C" void AIProcess_SetGreetingFlag(AIProcess* process, void* greeting);  // 1406f5270
extern "C" bool AIProcess_GetLipFileFailed(AIProcess* process);  // 1406f6030
extern "C" void* AIProcess_GetLipAnim(AIProcess* process);  // 1406f6070
extern "C" void AIProcess_ClearLipAnim(AIProcess* process, Actor* actor);  // 1406f6130
extern "C" const clib::BSSoundHandle* AIProcess_GetSoundHandle(AIProcess* process, int index);  // 1406f6ba0
extern "C" float AIProcess_GetGreetingTimer(AIProcess* process);  // 1406f6fa0
extern "C" void AIProcess_SetGreetingTimer(AIProcess* process, float seconds);  // 1406f6fc0
extern "C" void sub_1406fe710(AIProcess* process, Actor* target);
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* process);  // 1407220d0
extern "C" bool BSSoundHandle_Play(clib::BSSoundHandle* sound);  // 140cc95d0
extern "C" bool BSSoundHandle_IsValid(clib::BSSoundHandle* sound);  // 140cc9730
extern "C" unsigned int BSSoundHandle_GetDuration(clib::BSSoundHandle* sound);  // 140cc9990
extern "C" bool BSSoundHandle_SetPosition_c99c0(clib::BSSoundHandle* sound, float x, float y, float z);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(clib::BSSoundHandle* sound, NiAVObject* object);  // 140cc9bb0
extern "C" BSAudio* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(BSAudio* audio, clib::BSSoundHandle* sound, unsigned int formID, unsigned int flags);  // 140ccb0e0
// 140ccb0e0
namespace {
enum BoolBits : uint32_t {  // Actor::boolBits
    kSoundFileDone = 1 << 7,
    kVoiceFileDone = 1 << 8,
    kForceGreetingPlayer = 1 << 12,
    kDoNotPadVoice = 1 << 24,
    kUseEmotion = 1 << 29,
};

// The interface DAT_143350af0.
struct MovementState {
    virtual void Unk_00() = 0;
    virtual float GetSpeed() = 0;
    virtual void Unk_02() = 0;
    virtual const clib::NiPoint3* GetRotationSpeed() = 0;
};

__forceinline MovementState* GetMovementState(const Actor* actor) {
    struct InterfaceOwner {
        virtual void Unk_00() = 0;
        virtual void Unk_01() = 0;
        virtual void Unk_02() = 0;
        virtual MovementState* GetInterface(const void* name) = 0;
    };
    auto* controller = reinterpret_cast<InterfaceOwner*>(actor->movementController);
    return controller ? controller->GetInterface(IMovementQueryDeltas_TypeString) : nullptr;
}

// Who walks straight ahead stops to speak; who is turning goes on.
__forceinline void StopWalking(Actor* actor) {
    const float kWalkingSpeed = 5.0f;
    const float kOneDegree = 0.017453292f;
    MovementState* state = GetMovementState(actor);
    if (!state || !(state->GetSpeed() >= kWalkingSpeed))
        return;
    state = GetMovementState(actor);
    if (!state || !(fabsf(state->GetRotationSpeed()->z) >= kOneDegree))
        actor->StopMoving(1.0f, nullptr, nullptr);
}

__forceinline bool IsSpeaking(const Actor* actor) {
    return AIProcess_GetLipAnim(actor->currentProcess) || AIProcess_GetLipFileFailed(actor->currentProcess);
}

__forceinline float RandomEmotionTime() { return BSRandom_Float(fGameplaySpeakingEmotionMinChangeValue, fGameplaySpeakingEmotionMaxChangeValue); }

// A sound that is no voice file: it can be played at once.
__forceinline void PlayVoiceSound(Actor* actor, const BGSSoundDescriptorForm* descriptor) {
    const unsigned int kSoundFlags = 0x11;
    const float kSecondsPerMillisecond = 0.001f;
    const uint32_t formID = reinterpret_cast<const TESForm*>(descriptor)->formID;
    clib::BSSoundHandle sound;
    sound.soundID = 0xFFFFFFFF;
    sound.assumeSuccess = false;
    sound.state = 0;
    BSAudioManager_GetSoundHandleByNumericID(BSAudioManager_GetSingleton_ca610(), &sound, formID, kSoundFlags);
    if (actor->Get3D1(false)) {
        BSSoundHandle_SetPosition_c99c0(&sound, actor->data.location.x, actor->data.location.y, actor->data.location.z);
        BSSoundHandle_SetObjectToFollow(&sound, actor->Get3D2());
    }
    BSSoundHandle_Play(&sound);
    actor->voiceTimer = static_cast<int>(BSSoundHandle_GetDuration(&sound)) * kSecondsPerMillisecond;
    actor->voiceTimer = static_cast<int>(BSSoundHandle_GetDuration(&sound)) * kSecondsPerMillisecond;
    if (!(actor->boolBits & kDoNotPadVoice))
        actor->voiceTimer += fGameplayVoiceFilePadding;
    actor->boolBits &= ~kSoundFileDone;
    actor->SetSpeakingDone(false);
}

// Starts the voice file. While it is still being loaded this is tried again each frame.
__forceinline bool SpeakVoiceFile(Actor* actor, const DialogueResponse* response, TESTopicInfo* info) {
    const bool loadInBackground = bBackgroundLoadLipFiles_BackgroundLoad;
    void* soundOutput = info ? BSTHashMap_Find_f2930(info) : nullptr;
    clib::BSSoundHandle newSound;
    newSound.soundID = 0xFFFFFFFF;
    newSound.assumeSuccess = false;
    newSound.state = 0;
    const float duration = actor->SpeakSoundFunction(
        response->voice.data, reinterpret_cast<int*>(&newSound), response->animFaceArchType,
        reinterpret_cast<const uint32_t&>(response->percent), BSString_GetLength_49ae0(&response->text),
        reinterpret_cast<TESForm*>(response->speakerIdle), reinterpret_cast<long long>(response->listenIdle),
        reinterpret_cast<char*>((*(PlayerCharacter**)&g_pPlayer)), true, static_cast<char*>(soundOutput), loadInBackground, true, true);
    const clib::BSSoundHandle* current = AIProcess_GetSoundHandle(actor->currentProcess, 0);
    clib::BSSoundHandle sound;
    sound.soundID = current->soundID;
    sound.assumeSuccess = current->assumeSuccess;
    sound.state = current->state;

    const float kNoVoiceFile = -1.0f;
    if (loadInBackground && !IsSpeaking(actor) && duration != kNoVoiceFile && !(BSSoundHandle_IsValid(&sound) && BSSoundHandle_GetDuration(&sound) != 0))
        return false;
    actor->boolBits &= ~kVoiceFileDone;
    MenuTopicManager_pInstance->canSkip = true;
    SendDialogueMenuUpdate();
    actor->emotionTimer = RandomEmotionTime();
    return true;
}

__forceinline bool Say(Actor* actor, const DialogueResponse* response, TESTopicInfo* info) {
    AIProcess* process = actor->currentProcess;
    sub_1406fe710(process, (*(PlayerCharacter**)&g_pPlayer));
    if (!IsSpeaking(actor)) {
        const bool hasTimeLeft = AIProcess_GetAwarePlayerTimer(actor->currentProcess) > 1.0f;
        AIProcess_ModDialogueTime(actor->currentProcess, hasTimeLeft ? fAIInDialogueModewithPlayerTimer - AIProcess_GetAwarePlayerTimer(actor->currentProcess) : fAIInDialogueModewithPlayerTimer);
        MenuTopicManager_pInstance->canSkip = false;
        const bool hasSound = response->voiceSound != nullptr;
        if (hasSound)
            PlayVoiceSound(actor, response->voiceSound);
        if (response->useEmotion)
            actor->boolBits |= kUseEmotion;
        else
            actor->boolBits &= ~kUseEmotion;
        if (hasSound)
            return false;
    }
    if (!(actor->boolBits & kSoundFileDone) || !(actor->boolBits & kVoiceFileDone))
        return false;
    return SpeakVoiceFile(actor, response, info);
}

// What the actor's package says about the topic to greet with.
__forceinline TESTopicInfo* GreetingOfProcedure(Actor* actor) {
    struct PackageDialogue {
        virtual void Unk_00() = 0;
        virtual void Unk_01() = 0;
        virtual void Unk_02() = 0;
        virtual int* GetTopicData() = 0;
    };
    struct PackageData {
        virtual void Unk_00() = 0;
        virtual void Unk_01() = 0;
        virtual PackageDialogue* GetDialogue() = 0;
    };
    if (!actor->currentProcess)
        return nullptr;
    const PackageProcedureNodeState* state = AIProcess_GetActorPackage(actor->currentProcess);
    ActorPackageData* data = state ? state->ownerNode : nullptr;
    if (ActorPackageData* sceneData = ExtraDataList_GetActorPackageData(&actor->extraList))
        data = sceneData;
    PackageDialogue* dialogue = data ? reinterpret_cast<PackageData*>(data)->GetDialogue() : nullptr;
    int* topicData = dialogue ? dialogue->GetTopicData() : nullptr;
    if (!topicData)
        return nullptr;
    bool result = false;
    return BGSTopicSubtypeUnion_GetTopicInfo(topicData, actor, (*(PlayerCharacter**)&g_pPlayer), &result);
}

__forceinline TESTopicInfo* ChooseGreeting(Actor* actor) {
    if (TESTopicInfo* info = GreetingOfProcedure(actor))
        return info;
    const TESPackage* package = actor->GetCurrentEditorPackage();
    if (package && TESPackage_GetDialogueTopic(package)) {
        PlayerCharacter* player = (*(PlayerCharacter**)&g_pPlayer);
        bool result = false;
        return TESPackage_GetDialogueTopic(package)->GetBestTopicInfo((uint8_t*)&result, actor, player, false, nullptr, nullptr);
    }
    return BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(0, 1, actor, (*(PlayerCharacter**)&g_pPlayer), 0, 0);
}

__forceinline void CountDownDialogueTime(Actor* actor) { AIProcess_ModDialogueTime(actor->currentProcess, appTimer_2 * -1.0f); }

// The actor wants to talk to the player: greets him every few seconds until the menu opens.
__forceinline void GreetPlayer(Actor* actor) {
    if (AIProcess_GetGreetingFlag(actor->currentProcess)) {
        actor->currentProcess->ProcessGreet(actor, nullptr, nullptr, false, false, false, false);
        return;
    }
    const float timer = AIProcess_GetGreetingTimer(actor->currentProcess);
    AIProcess_SetGreetingTimer(actor->currentProcess, timer - appTimer_2);
    if (timer <= 0.0f) {
        if (TESTopicInfo* info = ChooseGreeting(actor)) {
            actor->StopCurrentDialogue();
            actor->currentProcess->ProcessGreet(actor, info->parentTopic, info, false, false, bBackgroundLoadLipFiles_BackgroundLoad, false);
        }
        AIProcess_SetGreetingTimer(actor->currentProcess, fAIForceGreetingTimer);
        actor->boolBits |= kForceGreetingPlayer;
    }
    CountDownDialogueTime(actor);
}

// Emotions are stronger while he speaks; after that they fall to the value for listeners, and from time to time
// they rise again to about the value of the response.
__forceinline void UpdateEmotion(Actor* actor) {
    const int kMaxEmotion = 100;
    const int listenValue = iGameplayiSpeakingEmotionListenValue;
    int& emotion = reinterpret_cast<int&>(actor->emotionValue);
    if (actor->voiceTimer <= 0.0f && (actor->boolBits & kVoiceFileDone) && emotion != listenValue) {
        if (emotion > listenValue) {
            const int lower = emotion - iGameplayiSpeakingEmotionDeltaChange;
            emotion = lower > listenValue ? lower : listenValue;
        }
        CountDownDialogueTime(actor);
        return;
    }
    if (emotion != listenValue)
        return;
    if (actor->emotionTimer > 0.0f) {
        actor->emotionTimer -= appTimer_2;
        return;
    }
    const int full = static_cast<int>(actor->speakingEmotionValue);
    emotion = full;
    int low = full - static_cast<int>(fGameplayiSpeakingEmotionMinDeltaChange * 0.01f * static_cast<float>(full));
    int high = full - static_cast<int>(fGameplayiSpeakingEmotionMaxDeltaChange * -0.01f * static_cast<float>(full));
    if (low < 0)
        low = 0;
    else if (high > kMaxEmotion)
        high = kMaxEmotion;
    emotion = low + static_cast<int>(BSRandom_UnsignedInt(GetSharedRandomGenerator(), high - low));
    actor->emotionTimer = RandomEmotionTime();
}

__forceinline bool MustShutMenu(const Actor* actor) {
    AIProcess* process = actor->currentProcess;
    return !process || process->processLevel != 0 || MenuTopicManager_pInstance->shutMenu ||
           (AIProcess_GetAwarePlayerTimer(process) < 0.0f && !MenuTopicManager_pInstance->waitingToAdvance);
}
}
namespace {
// Struct_140692da0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140692da0_a2 {
    unsigned long long unk00;           // 00
    unsigned int z;                 // 08  src: GUESS (low) (field of NiPoint3)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140692da0_a2) == 0x10, "Struct_140692da0_a2 layout");
}
namespace {
// Struct_14069c330_elem1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c330_elem1 {
    unsigned char _pad_0[0x30];
    unsigned char reactions[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c330_elem1) == 0x38, "Struct_14069c330_elem1 layout");
}
namespace {
// Struct_14069c330_refData1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c330_refData1 {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c330_refData1) == 0x78, "Struct_14069c330_refData1 layout");
}
namespace {
// Struct_14069c330_refData2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c330_refData2 {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c330_refData2) == 0x78, "Struct_14069c330_refData2 layout");
}
namespace {
// Struct_14069c330_actor1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c330_actor1 {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069c330_actor1) == 0x78, "Struct_14069c330_actor1 layout");
}
namespace {
// Struct_14069c330_actor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c330_actor2 {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069c330_actor2) == 0x78, "Struct_14069c330_actor2 layout");
}
namespace {
// Struct_14069c330_outBest1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c330_outBest1 {
    void* faction;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14069c330_outBest1) == 0x8, "Struct_14069c330_outBest1 layout");
}
extern "C" void ExtraDataList_GetFactionChangesExtra(char* a);  // 140171100
extern "C" void FactionUtil_IntegrateFactionArrays(unsigned* param_1, long long* param_2, long long* param_3);  // 1401dc190
extern "C" void FactionUtil_CopyFactionArray(unsigned* self, char* src);  // 1401dc3e0
extern "C" int TESReactionForm_GetReaction(char* a, char* b);  // 1401f00f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
// 140ce2900
namespace {

typedef void* (*Fn171100)(char*);
typedef void (*FnCe0ca0)(void*);

struct SizePart {
    unsigned int size;
    unsigned int pad;
    __forceinline SizePart() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~SizePart() {
        ((FnCe0ca0)(void*)&BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct InlineArray {
    int cap;
    int pad0;
    union {
        char** heap;
        char* inline_buf[128];
    };
    SizePart sp;

    __forceinline InlineArray() : cap((int)0x80000000), sp() {}

    __forceinline ~InlineArray() {
        if (cap < 0 || heap != nullptr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            sp.size = 0;
        }
    }

    __forceinline char** begin() {
        if (!sp.size)
            return nullptr;
        return (cap >= 0) ? heap : inline_buf;
    }

    __forceinline char** end() {
        if (!sp.size)
            return nullptr;
        char** b = (cap >= 0) ? heap : inline_buf;  // src: GUESS (low)
        return b + sp.size;
    }
};

}
struct BGSBodyPartData;
struct NiNode;
struct TESRace;
extern "C" char DAT_1419ba670[];
extern "C" float DAT_1417f7590;
extern "C" float DAT_14191c7a8;
extern "C" float sub_1406bdec0(bhkNiCollisionObject* self);
extern "C" long long NiNode_FindCollisionObject(void* self);  // 141052030
namespace {
struct HandleListOwner {
    unsigned char _pad_0[0x70];
    char handles[1];  // 70
};
const uint32_t kRefCountMask = 0x3FF;
}
extern "C" bool ExtraDataList_HasFollower(void* list, const uint32_t* handle);  // 140162c40
struct TESForm;
namespace {
// Struct_1406a1d70_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a1d70_actor {
    unsigned char _pad_0[0xE8];
    unsigned int flags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x18C];
    char unk278;  // 278
    unsigned char _pad_279[0x3];
};
static_assert(sizeof(Struct_1406a1d70_actor) == 0x27C, "Struct_1406a1d70_actor layout");
}
// Opaque_1406a1d70_apContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1d70_apContext;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
namespace {
// Struct_1406a1e50_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a1e50_target {
    unsigned char _pad_0[0xE8];
    unsigned char flags[0x10];  // +E8  src: GUESS (medium)
    long long currentProcess;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x10];
    float fSubtitleSpeechDelay;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x164];
    unsigned char stateValue;  // 278  src: GUESS (low)
    unsigned char _pad_279[0x7];
};
static_assert(sizeof(Struct_1406a1e50_target) == 0x280, "Struct_1406a1e50_target layout");
}
namespace {
// Struct_1406a1e50_lookup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a1e50_lookup {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_1406a1e50_lookup) == 0x1B, "Struct_1406a1e50_lookup layout");
}
extern "C" unsigned char AIProcess_QTalkingtoPC(AIProcess* obj);  // 1406f5180
extern "C" float DAT_1420adbe0;
namespace {
// Struct_1406a1ef0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a1ef0_self {
    unsigned char _pad_0[0xE8];
    unsigned int flags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0xC];
    long long linked;  // F8  src: GUESS (low)
    unsigned char _pad_100[0x178];
    unsigned char soundCallBackSet;  // 278  src: GUESS (low) (field of Actor)
    unsigned char _pad_279[0x7];
};
static_assert(sizeof(Struct_1406a1ef0_self) == 0x280, "Struct_1406a1ef0_self layout");
}
namespace {
// Struct_1406a1ef0_rel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a1ef0_rel {
    unsigned char _pad_0[0x24];
    unsigned char packageType;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0xD3];
    unsigned int waitTime;  // F8  src: GUESS (low)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_1406a1ef0_rel) == 0x100, "Struct_1406a1ef0_rel layout");
}
extern "C" bool sub_140791750(ActorMover* a);
struct IMovementInterface;
extern "C" bool ActorMover_IsPathing(ActorMover* self);  // 140791c00
extern "C" bool IMovementState_CanStrafe(IMovementInterface* self);  // 1411d69f0
extern "C" void* ActorMovementMessageMap_ctor(void* p);  // 1406b8fa0
extern "C" void* DAT_143243328;
extern "C" char DAT_143243340[];
// sub_1406a7f30: tear down the BSTStaticFreeList singleton at DAT_143243328 and return its BSTFreeList vtable.
namespace {
// Struct_1406a7f30_freeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7f30_freeList {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char messageHandlers[0x208];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char handlerTable[0x8];          // 220  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406a7f30_freeList) == 0x228, "Struct_1406a7f30_freeList layout");
}
extern "C" void sub_1406ba8f0(void* p);
extern "C" void EmptyFunction_ba8c0(void* p);  // 1406ba8c0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char DAT_14191c5e0[];
extern "C" char DAT_14191c5b8[];
namespace {
// Struct_1406a92a0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a92a0_mgr {
    unsigned char _pad_0[0x220];
    void* cyclicFreezeAction;  // 220  src: GUESS (low)
    unsigned char _pad_228[0x100];
    void* directionAction;                       // 328  src: GUESS (low)
    void* stopAction;                       // 330  src: GUESS (low)
    unsigned char _pad_338[0x8C8];
    signed char hasCyclicAction;  // C00  src: GUESS (low)
    unsigned char _pad_C01[0x20];
    signed char hasDirectionAction;                 // C21  src: GUESS (low)
    signed char hasStopAction;                 // C22  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a92a0_mgr) == 0xC28, "Struct_1406a92a0_mgr layout");
}
namespace {
struct ActionInput_1406a92a0;
struct Obj_1406a92a0;
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432432f8;
extern "C" int DAT_143243300;
extern "C" char* DAT_143243308;
extern "C" int DAT_143243310;
extern "C" void AIProcess_FreezeGraphLocomotionEvents(void* a, void* b);  // 1407013c0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_98880();  // 141798880
extern "C" void BSFixedString_Release_On_994c0();  // 1417994c0
// 1417994c0
namespace {

struct ActionInput_1406a92a0 {
    void* vftable;
    char pad[0x20];
    __forceinline ActionInput_1406a92a0(unsigned int a2, void* a3, void* a4) {
        ((ActionInput_1406a92a0 * (*)(ActionInput_1406a92a0 * self, int a2, void* a3, BGSKeyword* a4, void* a5)) ActionInput_ctor)(this, a2, a3, (BGSKeyword*)a4, 0);
    }
    __forceinline ~ActionInput_1406a92a0() {
        ((void (*)(ActionInput_1406a92a0* self))ActionInput_dtor_f3900)(this);
    }
};

struct FixedStr_1406a92a0 {
    char* data;
    __forceinline ~FixedStr_1406a92a0() {
        BSFixedString_Release(this);
    }
};

struct Obj_1406a92a0 {
    FixedStr_1406a92a0 s1;
    FixedStr_1406a92a0 s2;
};

struct BGSActionData_1406a92a0 : ActionInput_1406a92a0 {
    Obj_1406a92a0 obj;
    char pad2[0x20];
    int v20;

    __forceinline BGSActionData_1406a92a0(unsigned int a2, void* a3, void* a4)
        : ActionInput_1406a92a0(a2, a3, a4) {
        ActionOutput_ctor(&obj);
        v20 = 0;
    }
    __forceinline ~BGSActionData_1406a92a0() {
        vftable = vtbl_1418058c0;
    }
};

struct TESActionData_1406a92a0 : BGSActionData_1406a92a0 {
    __forceinline TESActionData_1406a92a0(unsigned int a2, void* a3, void* a4)
        : BGSActionData_1406a92a0(a2, a3, a4) {
        vftable = vtbl_1418058f8;
    }
    __forceinline ~TESActionData_1406a92a0() = default;
};

struct StaticStrGuard {
    int* g;
    __forceinline StaticStrGuard(int* guard) : g(guard) {
        crt_Init_thread_header(g);
    }
    __forceinline ~StaticStrGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};

}
namespace {
// Struct_1406acad0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406acad0_v1 {
    unsigned char _pad_0[0x50];
    char* cachedValues;  // 50  src: GUESS (low) (field of AIProcess)
};
static_assert(sizeof(Struct_1406acad0_v1) == 0x58, "Struct_1406acad0_v1 layout");
}
namespace {
__forceinline bool TestBit25(const char* p) {
    return (unsigned char)(*(const uint32_t*)(p + 0x2c) >> 25) & 1;
}
__forceinline bool TestBit1(const char* p) {
    return (unsigned char)(*(const uint32_t*)(p + 0x28) >> 1) & 1;
}
}
struct IMovementState;
namespace {
__forceinline int get_val(void* self) {
    unsigned char* p = *(unsigned char**)((char*)self + 0xF8);
    if (p)
        return p[0x137];
    return -1;
}
}
extern "C" unsigned char sub_140725db0(void*);
namespace {
struct ActionInput_1406ca540;
struct Obj_1406ca540;
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
namespace {
struct Obj_1406ca540 {
    char* data;
};

struct ActionInput_1406ca540 {
    void* vftable;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;

    __forceinline ActionInput_1406ca540(unsigned int a2, char* a3, void* a4, uint64_t a5) {
        ((ActionInput_1406ca540 * (*)(ActionInput_1406ca540 * self, int a2, void* a3, BGSKeyword* a4, void* a5)) ActionInput_ctor)(this, a2, a3, (BGSKeyword*)a4, (void*)a5);
    }
    __forceinline ~ActionInput_1406ca540() {
        ((void (*)(ActionInput_1406ca540* self))ActionInput_dtor_f3900)(this);
    }
};

struct TESActionData_1406ca540 : ActionInput_1406ca540 {
    Obj_1406ca540 s28;
    char* s30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    int f58;

    __forceinline TESActionData_1406ca540(unsigned int a2, char* a3, void* a4)
        : ActionInput_1406ca540(a2, a3, a4, 0) {
        ActionOutput_ctor(&s28);
        f58 = 0;
        vftable = vtbl_1418058f8;
    }
    __forceinline ~TESActionData_1406ca540() {
        vftable = vtbl_1418058c0;
        BSFixedString_Release(&s30);
        BSFixedString_Release(&s28.data);
    }
};
}
extern "C" long long* BipedAnim_GetShieldObject(char* self);  // 14021b950
extern "C" char* BipedAnim_GetBodyObject(char* self);  // 14021ba00
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float CombatFormulas_CalcBashSkillUse(float val, bool flag);  // 14041f410
extern "C" unsigned char CombatController_IsTarget(char* a, void* b);  // 1405610d0
extern "C" bool Actor_DoDamage(Actor* self, float amount, Actor* src, unsigned char flag);  // 1406797c0
extern "C" void Actor_CheckCastWhenStrikesEnchantment(long long* self, void** handle, unsigned char param_3, Actor* param_4);  // 1406d5ab0
extern "C" void Actor_ApplySpell(Actor* self, void** obj, void* aggr, void* weap);  // 1406d6c50
extern "C" void** AIProcess_GetAttackData(AIProcess* a);  // 140700c60
extern "C" unsigned char AIProcess_GetMiddleHigh_DoNoDamage(char* a);  // 140727d30
extern "C" void AIProcess_SetMiddleHigh_DoNoDamage(char* a, char* b);  // 140727d50
extern "C" void HitData_ctor_ef7d0(char* self);  // 1407ef7d0
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void HitData_InitializeHitData_efca0(char* hd, char* aggr, Actor* tgt, char** weapon, bool dual);  // 1407efca0
extern "C" void HitData_InitializeHitData_f0030(char* self, Actor* attacker, Actor* target, Projectile* a4);  // 1407f0030
extern "C" unsigned int sub_1407f04c0(char* a);
extern "C" float DAT_1420a7df0;
extern "C" float DAT_1420a7e08;
extern "C" char* DAT_1431dfd70;
extern "C" void* DAT_1431e7950;
namespace {

struct Hit : HitData {
    __forceinline Hit() { HitData_ctor_ef7d0((char*)this); }
    __forceinline ~Hit() { HitData_ctor_ef9e0((char*)this); }
    __forceinline float Reflected() const { return reflectedDamage; }
};
enum HitFlags : unsigned { kBlocked = 1 << 0,
                           kBash = 1 << 14,
                           kPowerAttack = 1 << 16 };  // src: COMMONLIB (HitData::Flag)
enum Skill : int { kBlock = 9,
                   kHeavyArmor = 11,
                   kLightArmor = 12 };  // src: COMMONLIB (ActorValue)

typedef void (*UseSkill)(Actor*, unsigned skill, float points, TESForm* with, int how);
__forceinline void Practise(Actor* actor, unsigned skill, float points, TESForm* with, int how) {
    ((void (*)(Actor*, unsigned int, float, TESForm*, int))(*(const Actor_vtbl**)actor)->UseSkill)(actor, skill, points, with, how);  // class: GUESS (confidence: low) (read, not recorded)
}

__forceinline bool IsBashing(const Actor* actor) {
    const unsigned kAttackState = 0xF0000000, kBashing = 6u << 28;  // src: COMMONLIB (ATTACK_STATE_ENUM)
    return (*(const volatile unsigned*)&actor->actorState1 & kAttackState) == kBashing;
}
__forceinline TESForm* ItemOf(const InventoryEntryData* entry) { return entry ? (TESForm*)entry->object : nullptr; }

// Which hand hits: as wished, or as the attack says. Without a weapon in the left hand it may be one for both hands in the right one.
__forceinline InventoryEntryData* FindWeapon(Actor* self, bool wantsLeft, bool* isLeft) {
    AIProcess* const process = self->currentProcess;
    void** const attackPlace = process ? AIProcess_GetAttackData(process) : &g_Actor_pNiRefObject;
    BGSAttackData* const attack = (BGSAttackData*)*attackPlace;  // BGSAttackData
    const unsigned kLeftAttack = 1 << 3;
    *isLeft = wantsLeft || (attack && (attack->data.flags & kLeftAttack));
    InventoryEntryData* const weapon = (InventoryEntryData*)self->currentProcess->GetCurrentWeapon(*isLeft);
    if (!wantsLeft || weapon) return weapon;
    InventoryEntryData* const right = (InventoryEntryData*)self->currentProcess->GetCurrentWeapon(0);
    const TESObjectWEAP* const form = (const TESObjectWEAP*)ItemOf(right);
    if (!form) return nullptr;
    const unsigned char type = *(const unsigned char*)&form->weaponData.animationType;
    const bool isForBothHands = (unsigned char)(type - 5) <= 2 || type == 9;  // two-handed swords, axes, bows, crossbows; src: COMMONLIB (WEAPON_TYPE)
    if (!isForBothHands) return nullptr;
    *isLeft = false;
    return right;
}

__forceinline void PractiseAttack(Actor* self, Actor* target, const Hit& hit, TESForm* weapon, TESForm* shield) {
    if (target->IsDead(false) || target->IsChild() || !(hit.totalDamage > 0.0f)) return;
    int how = (hit.flags & kPowerAttack) ? 1 : 0;
    float points = 0.0f;
    if (hit.flags & kBash) {
        if (shield) weapon = shield;
        how = 2;
        points = CombatFormulas_CalcBashSkillUse(hit.totalDamage, self->GetEquippedShieldObject() != nullptr);
    } else if (hit.weapon) {
        points = (float)static_cast<TESAttackDamageForm*>(hit.weapon)->GetAttackDamage();
    }
    Practise(self, hit.skill, points, weapon, how);
}

// Blocking is learnt from what was kept away; otherwise one of the pieces of armour that are worn, by chance, the one on the body twice as often.
__forceinline void PractiseDefence(Actor* target, const Hit& hit) {
    if (hit.flags & kBlocked) {
        TESForm* with = target->GetEquippedShieldObject();
        if (!with && target->currentProcess) with = ItemOf((InventoryEntryData*)target->currentProcess->GetCurrentWeapon(0));
        Practise(target, kBlock, (hit.physicalDamage - hit.totalDamage) * fWeaponBlockSkillUseMult + fWeaponBlockSkillUseBase, with, 0);
        return;
    }
    char* const& worn = *(char* const*)target->GetBiped1(false);  // BipedAnim
    if (!worn) return;
    struct Part {  // BIPOBJECT
        TESForm* item;
        unsigned char _pad_8[0x70];
    };
    const Part* const shield = (const Part*)BipedAnim_GetShieldObject(worn);
    const Part* const body = (const Part*)BipedAnim_GetBodyObject(worn);
    const Part* const parts = (const Part*)&((BipedAnim*)worn)->objects[0].item;
    const int kParts = 42;
    unsigned light = 0, heavy = 0;
    for (int i = 0; i < kParts; ++i) {
        const Part* const part = &parts[i];
        if (part == shield || !part->item || part->item->formType != FormType::kArmor) continue;
        TESObjectARMO* const armor = (TESObjectARMO*)part->item;
        const unsigned kClothing = 2;
        if (armor->bipedModelData.armorType == kClothing || !((float)*(const uint16_t*)&armor->armorRating * 0.01f > 0.0f)) continue;
        const unsigned weight = part == body ? 2 : 1;
        const int skill = armor->GetArmorSkillActorValue();
        if (skill == kHeavyArmor)
            heavy += weight;
        else if (skill == kLightArmor)
            light += weight;
    }
    if (heavy + light == 0) return;
    const unsigned chance = ((unsigned (*)(unsigned* rng, unsigned n))BSRandom_UnsignedInt)((unsigned*)((void* (*)())GetSharedRandomGenerator)(), 0xFFFFFFFF) % 6;
    if (chance < light)
        Practise(target, kLightArmor, hit.physicalDamage, nullptr, 0);
    else if (chance < heavy + light)
        Practise(target, kHeavyArmor, hit.physicalDamage, nullptr, 0);
}

}
struct ActiveEffect;
struct MagicCaster;
struct MagicItem;
struct MagicTarget;
struct SpellItem;
namespace {
// Struct_1406d3f70_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d3f70_v23 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1406d3f70_v23) == 0x1B, "Struct_1406d3f70_v23 layout");
}
namespace {
struct Struct_1406d3f70_base;
}
// Opaque_1406d3f70_v22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d3f70_v22;
namespace {
// Struct_1406d3f70_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d3f70_base {
    Struct_1406d3f70_base* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d3f70_base) == 0x8, "Struct_1406d3f70_base layout");
}
extern "C" void MagicItem_Unload(MagicItem* self);  // 140150df0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSCureEvent_ctor(void* a, TESForm* b);  // 140530870
extern "C" char* CombatController_SetInventoryDirty(void* a, void* b);  // 140561c00
extern "C" void MagicCaster_DeselectSpell(MagicCaster* self);  // 1405cd2f0
extern "C" bool MagicTarget_Dispel_d0ed0(MagicTarget* self, SpellItem* key, void* id, ActiveEffect* other);  // 1405d0ed0
extern "C" void sub_14067e340(void* a, void* b);
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" unsigned int DAT_1420b3a90;
namespace {
struct ListNode {
    void* item;
    void* pad;
    ListNode* next;
};
}
namespace {
// Struct_1406d4650_p40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d4650_p40 {
    unsigned char _pad_0[0xA8];
    char* spellList;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4650_p40) == 0xB0, "Struct_1406d4650_p40 layout");
}
namespace {
// Struct_1406d4650_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d4650_p {
    unsigned char _pad_0[0x18];
    unsigned int spellCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4650_p) == 0x1C, "Struct_1406d4650_p layout");
}
namespace {
// Struct_1406d4650_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d4650_arr1 {
    unsigned char _pad_0[0x18];
    unsigned int spellCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406d4650_arr1) == 0x20, "Struct_1406d4650_arr1 layout");
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
namespace {
struct ScrapArray {
    void* unk0;
    void** data;
    unsigned cap;
};

struct IAllocatorFunctor {
    void* vtbl;
    ScrapArray* alloc;
    __forceinline IAllocatorFunctor(ScrapArray* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};
}
extern "C" char* AIProcess_GetLeveledSpells(AIProcess* self, TESObjectREFR* ref, bool a3);  // 1406fdae0
extern "C" void AIProcess_SetIdleDoneOnce(char* a, char* b);  // 14071fe40
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
// 140ce44e0
namespace {
struct TagScope_1406d4650 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_1406d4650(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1406d4650() {
        *ptr = old;
    }
};

struct ArrayBase {
    unsigned size;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct ScrapVec {
    ScrapArray alloc;
    ArrayBase base;

    __forceinline ScrapVec() {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
    }
    __forceinline void reserve(unsigned n) {
        IAllocatorFunctor fn(&alloc);
        BSTArrayBase_InitialReserve(&base, (void***)&fn, n, 8);
    }
    __forceinline void push_back(void* item) {
        IAllocatorFunctor fn(&alloc);
        unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&base.size, &fn, alloc.cap, 8);
        if (idx != 0xFFFFFFFFu) {
            alloc.data[idx] = item;
        }
    }
    __forceinline ~ScrapVec() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};
}
namespace {
struct Node {
    uint64_t val;
    uint64_t pad;
    Node* next;
};
}
struct BGSSaveGameBuffer;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
// 140639f00
namespace {
struct ListNode_1406d5380 {
    unsigned long long form;
    unsigned int val;
    unsigned int pad0C;
    ListNode_1406d5380* next;
};

typedef unsigned long long (*SaveFormFn)(BGSSaveGameBuffer*, unsigned long long, unsigned int);
typedef void (*SaveDataFn)(BGSSaveGameBuffer*, const void*, unsigned int, unsigned int, unsigned int);
}
// Opaque_1406d7f70_proc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d7f70_proc;
namespace {
// Struct_1406d7f70_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7f70_v16 {
    unsigned char _pad_0[0xF4];
    float unkF4;  // F4
};
static_assert(sizeof(Struct_1406d7f70_v16) == 0xF8, "Struct_1406d7f70_v16 layout");
}
namespace {
struct ActionInput_1406d7f70 {
    void* vtbl;
    char pad[0x20];
};
struct Obj_1406d7f70 {
    char pad[8];
};
}
extern "C" float EffectItem_GetMagnitude(char* a);  // 1401488a0
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" unsigned* Actor_PlayASound(char* self, unsigned* rec, unsigned a, void* unused, unsigned flags);  // 1406a1be0
extern "C" unsigned int Actor_GetProcessLevel_af250(char* a);  // 1406af250
extern "C" void BSTEventSource_Event_SendEvent_db320(char* a, void* b);  // 1406db320
extern "C" void AIProcess_SetMiddleHigh_WardState(char* a, char* b);  // 140727f60
extern "C" void* vtbl_14191df60[];
namespace {

struct BSFixedString_1406d7f70 {
    char pad[8];
    __forceinline BSFixedString_1406d7f70() {
        ((Obj_1406d7f70 * (*)(Obj_1406d7f70 * self)) ActionOutput_ctor)(reinterpret_cast<Obj_1406d7f70*>(this));
    }
    __forceinline ~BSFixedString_1406d7f70() {
        ((float (*)(void* self))BSFixedString_Release)(this);
    }
};

struct BSFixedStringRaw {
    char pad[8];
    __forceinline ~BSFixedStringRaw() {
        ((float (*)(void* self))BSFixedString_Release)(this);
    }
};

struct ActionInputWrap {
    ActionInput_1406d7f70 base;
    __forceinline ActionInputWrap(unsigned int a2, char* a3, void* a4) {
        ((void (*)(ActionInput_1406d7f70* self, unsigned int a2, char* a3, void* a4, void* a5))ActionInput_ctor)(&base, a2, a3, a4, nullptr);
    }
    __forceinline ~ActionInputWrap() {
        ((void (*)(ActionInput_1406d7f70* self))ActionInput_dtor_f3900)(&base);
    }
};

struct BGSActionData_1406d7f70 : ActionInputWrap {
    BSFixedString_1406d7f70 s1;
    BSFixedStringRaw s2;
    char pad[0x20];
    int v48;

    __forceinline BGSActionData_1406d7f70(unsigned int a2, char* a3, void* a4)
        : ActionInputWrap(a2, a3, a4), s1() {
        v48 = 0;
    }
    __forceinline ~BGSActionData_1406d7f70() {
        base.vtbl = ((void**)vtbl_1418058c0);
    }
};

struct TESActionData_1406d7f70 : BGSActionData_1406d7f70 {
    __forceinline TESActionData_1406d7f70(unsigned int a2, char* a3, void* a4)
        : BGSActionData_1406d7f70(a2, a3, a4) {
        base.vtbl = ((void**)vtbl_1418058f8);
    }
};

struct NiPointer {
    char* p;
    __forceinline NiPointer() : p(nullptr) {}
    __forceinline NiPointer(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>((volatile long*)&((Struct_p_a0_6*)ptr)->unk28[0]));
        }
    }
    __forceinline ~NiPointer() {
        char* c = p;
        if (c) {
            char* rc = c + 0x20;
            if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((BSHandleRefObject*)rc)->_refCount), -1) - 1) & 0x3FF) == 0) {
                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)rc)->DeleteThis)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct EventData {
    NiPointer p1;
    NiPointer p2;
    int f1;
    int f2;

    __forceinline EventData(char* a, char* b, int x, int y)
        : p1(a), p2(b), f1(x), f2(y) {}
};

struct SumHostileEffectsFunctor {
    void* vtbl;
    uint64_t val;
    char* a1;
    char* a2;
};

}
namespace {
}
namespace {
// Struct_1406d95d0_dobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d95d0_dobj {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d95d0_dobj) == 0x28, "Struct_1406d95d0_dobj layout");
}
// Opaque_1406d95d0_changes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d95d0_changes;
namespace {
// Struct_1406d95d0_gem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d95d0_gem {
    unsigned char _pad_0[0x100];
    void* filledGem;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x1];
    unsigned char gemSize;  // 109  src: GUESS (low)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_1406d95d0_gem) == 0x110, "Struct_1406d95d0_gem layout");
}
using _DWORD = unsigned int;
using _QWORD = unsigned long long;
struct Changes;
struct Entry;
struct Obj140ccb320;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" InventoryEntryData* InventoryEntryData_ctor(char* self, void* a, unsigned b);  // 140227ef0
extern "C" long long ItemChange_SetSoul(long long* self, unsigned int a2);  // 14022a010
extern "C" void InventoryChanges_AddItem_2c310(void** self, char* baseForm, void** extraList, int count, long long a5);  // 14022c310
extern "C" void InventoryChanges_AddChangeItem(Changes* self, Entry* entry, bool deleteEntry);  // 14022cd20
extern "C" _DWORD* InventoryChanges_RemoveItem(_QWORD* self, _DWORD* outHandle, long long ref, long long item, int count, int reason, _QWORD* extraList, long long moveToRef, long long dropLoc, long long rotate);  // 14022da70
extern "C" long long InventoryChanges_GetObjectInList(void** self, long long key, unsigned long long param_3, int refKey);  // 140234120
extern "C" void InventoryChanges_VisitInventory(void** self, void* visitor);  // 1402372c0
extern "C" unsigned int TESSoulGem_GetSoulLevelValue(unsigned int a1);  // 14028ef80
extern "C" unsigned int MagicFormulas_GetActorSoulLevel(unsigned int a1, unsigned char a2);  // 1404221e0
extern "C" void Actor_GetLevel(char* a);  // 1406797a0
extern "C" unsigned char Actor_IsNPC(Actor* a);  // 1406acad0
extern "C" void BSTEventSource_SoulsTrapped_Event_Notify(void* self, void* ev);  // 1406daea0
extern "C" void* SoulsTrapped_GetEventSource();  // 1406db5e0
extern "C" void sub_140728560(char* a);
extern "C" unsigned char AIProcess_GetSoulTrapped(char* a);  // 140728580
extern "C" void* vtbl_14191dec0[];
extern "C" const char* DAT_1420ac0b0;
extern "C" const char* DAT_1420acbd8;
namespace {

struct SoulGemVisitor {
    void** vftable;
    void* target;
    char* bestGem;

    __forceinline SoulGemVisitor(void* t) : vftable(vtbl_14191dec0), target(t), bestGem(nullptr) {}
    __forceinline ~SoulGemVisitor() {}
};

struct EntryAlloc {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline EntryAlloc(void* form, unsigned int count) {
        InventoryEntryData_ctor((char*)this, form, count);
    }
};

struct SoundHandle {
    int id;
    unsigned char valid;
    char pad[3];
    unsigned int flags;
};

struct SoulTrapEvent {
    void* trapper;
    void* target;
};

}

// sub_140491230  name: Actor::GetMagicCaster  // src: FO4_PDB (order: between 140491190 and 140491270; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 49)
// sub_140491230: forwards arg through sub_1401536e0, then tail-calls vtable slot +0x2E0 on self.
__int64 Actor::GetMagicCaster_140491230(BGSEquipSlot* arg /* src: GUESS (medium) */) {
    SKD_FN(140491230);
    __int64* self /* src: GUESS (high) */ = (__int64*)this;
    __int64 vtable = *self;  // src: GUESS (medium) first qword of self is the vtable pointer
    unsigned int handedness = MagicSystem_GetMagicCastingSource(arg);  // src: GUESS (medium) truncated to 32 bits, as in the original
    return (*(__int64 (**)(__int64*, unsigned int))(vtable + 0x2E0))(self, handedness);
}

// sub_140674000  name: Actor::GetEssential  // src: FO4_PDB (order: between 140673f30 and 140674030; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 30)
// sub_140674000 -- flag query on the dword at +0x204: returns bit 18; when that bit is clear and `alt` is set,
// returns bit 19 instead.
bool Actor::GetEssential(bool alt /* src: GUESS (medium) */) {
    SKD_FN(140674000);
    unsigned flags = this->boolFlags;  // src: GUESS (medium)
    bool bit18Set = (flags >> 18) & 1;  // src: GUESS (medium)
    if (!bit18Set && alt)
        return (flags >> 19) & 1;
    return bit18Set;  // src: GUESS (low)
}

// sub_140675040  name: Actor::GetBribedbyPlayer  // src: FO4_PDB (?GetBribedbyPlayer@Actor@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 5.0 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks and updates expiration timestamp and bit 10 flag on object (+0x184, +0x204).
bool Actor::GetBribedbyPlayer() {
    SKD_FN(140675040);
    Character* actor = (Character*)this;
    uint32_t bribeDayStamp = actor->intimidateBribeDayStamp;  // src: GUESS (confidence: high)
    if (bribeDayStamp != 0x7FFFFFFFu) {
        uint32_t actorFlags = actor->boolFlags;  // src: GUESS (confidence: high)
        if ((uint8_t)(actorFlags >> 10) & 1) {
            uint32_t cur = (((g_ProcessLists_UpdateProcessLists_int_2 << 4) | g_ProcessLists_UpdateProcessLists_int) << 9) | (int32_t)g_ProcessLists_UpdateProcessLists_flag;
            if (cur <= bribeDayStamp)
                return true;
            actor->intimidateBribeDayStamp = 0x7FFFFFFFu;
            actor->boolFlags = actorFlags & ~(1u << 10);
        }
    }
    return false;
}

// sub_140675110  name: Actor::Jump  // src: FO4_PDB (order: between 140674b90 and 140675680; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 641, here 505)
// sub_140675110: action-data dispatch on the actor's process; releases a refcounted result at exit.
__int64 Actor::Jump() {
    SKD_FN(140675110);  // src: GUESS (confidence: low) (read off the code: this -> Actor)
    Actor* const self_ = this;
    bhkCharacterController* process;  // src: GUESS (medium)
    Struct_140675110_objMgr* objMgr;  // src: GUESS (low)
    BGSKeyword* ownerPtr;  // src: GUESS (low)
    NiRefObject* refBase;  // src: GUESS (low)
    char actionOk;  // src: GUESS (medium)
    // ONE 0x60 request object (retail: base v8 with ctor sub_1401f3a20, v9 = +0x28 (sub_14023fea0 inits to
    // +0x54), v10 = +0x30, v11 = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
    struct {
        void* base[5];
        char s28[8];
        char s30[0x28];
        int f58;
        int pad;
    } req;
    static_assert(sizeof(req) == 0x60, "retail size");
    void*(&reqBase)[5] = req.base;  // src: GUESS (low)
    char(&reqSub28)[8] = req.s28;  // src: GUESS (low)
    char(&reqSub30)[0x28] = req.s30;  // src: GUESS (low)
    int& reqFlag = req.f58;  // src: GUESS (low)
    Actor* formOut;  // src: GUESS (medium)
    __int64 resultRef;  // src: GUESS (low) (object returned by the controlling-actor lookup, refcounted)
    float scaled;  // src: GUESS (medium)

    if (self_->currentProcess)
        process = AIProcess_GetCharController(self_->currentProcess);
    else
        process = 0;
    resultRef = 0;
    formOut = 0;
    if (process) {
        if (self_->GetControllingActor(&formOut)) {
            resultRef = (__int64)formOut;
            if ((formOut->boolFlags & 8) != 0)
                goto LABEL_19;
            if ((void*)formOut == TESObjectREFR_pPlayerRefr) {
                actionOk = PlayerControls_pInstance->DoAction(0x38, 2);
                if (!actionOk)
                    actionOk = (hkpCharacterContext_getState(&process->context) == 5);
            } else {
                objMgr = (Struct_140675110_objMgr*)BGSDefaultObjectManager_func();
                ownerPtr = (BGSKeyword*)(objMgr->isInitialized ? objMgr->jumpAction : 0);
                ActionInput_ctor((ActionInput*)&req, 2, formOut, ownerPtr, 0);
                ActionOutput_ctor(reqSub28);
                reqFlag = 0;
                reqBase[0] = TESActionData_vftable;
                actionOk = ((char (*)(char*))TESActionData_Process)((char*)&req);
                reqBase[0] = BGSActionData_vftable;
                BSFixedString_Release(reqSub30);
                BSFixedString_Release(reqSub28);
                ActionInput_dtor_f3900((ActionInput*)&req);
            }
            if (!bForceJumpingFromGraph_HAVOK && actionOk) {
                resultRef = (__int64)formOut;
                if (resultRef != (__int64)this)
                    goto LABEL_19;
                scaled = self_->GetScale() * fJumpHeightMin;
                if (hkpCharacterContext_getState(&process->context) == 5)
                    scaled = scaled * fJumpSwimmingMult;
                bhkCharacterController_Jump(process, scaled);
            }
        }
        resultRef = (__int64)formOut;
    }
LABEL_19:
    if (resultRef) {
        refBase = (NiRefObject*)(resultRef + 0x20);
        resultRef = (unsigned)(_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)resultRef)->_refCount, -1) - 1);
        if ((resultRef & 0x3FF) == 0)
            return ((long long (*)(long long))(*(const NiRefObject_vtbl**)refBase)->DeleteThis)((__int64)refBase);
    }
    return resultRef;  // src: GUESS (low)
}

// sub_140675930  name: Actor::DrawWeaponMagicHands  // src: COMMONLIB (vtable slot 0xa6: virtual void DrawWeaponMagicHands(bool a_draw))
// sub_140675930: updates actor state bits (+0xCC) and dispatches TESActionData for equip/draw state transitions.
void Actor::DrawWeaponMagicHands(bool isDrawing /* src: GUESS (high) */) {
    SKD_FN(140675930);
    unsigned int flags = this->actorState2.weaponState;  // src: GUESS (medium) (actor state bits at +0xCC)
    unsigned char state = flags & 0xE0;  // src: GUESS (medium) (masked state field, bits 5-7)
    if (isDrawing) {
        if (state == 0x80) {
            this->actorState2.weaponState = (flags & ~0x80u) | 0x60u;
        } else if ((flags & 0xE0) != 0x40 && (flags & 0xE0) != 0x60) {
            bool res = false;  // src: GUESS (medium) (result of equip/draw action)
            AIProcess* subObj = this->currentProcess;  // src: GUESS (medium) (current process of actor)
            if (!subObj || !sub_1406f30f0(subObj)) {
                Struct_140675930_mgr* mgr = (Struct_140675930_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (low) (default object manager)
                void* action = mgr->hasDrawAction ? mgr->drawAction : nullptr;  // src: GUESS (low) (action from manager slot)
                TESActionData_140675930 actionData(1, (char*)this, action, nullptr);  // src: GUESS (medium) (action data for equip)
                res = ((bool (*)(void* a))TESActionData_Process)(&actionData);
            }
            this->actorState2.weaponState &= ~0xE0u;
            this->actorState2.weaponState |= ((unsigned int)res << 5) + 0x20u;
            AIProcess* subObjAfter = this->currentProcess;  // src: GUESS (medium) (current process re-read after action)
            if (subObjAfter) {
                AIProcess_SetMiddleHigh32E(subObjAfter, true);
            }
        }
    } else {
        if (state == 0x20) {
            this->actorState2.weaponState = flags & ~0xE0u;
        } else if ((flags & 0xE0) != 0xA0 && (flags & 0xE0) != 0) {
            Struct_140675930_mgr* mgr = (Struct_140675930_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (low) (default object manager)
            void* action = mgr->hasSheatheAction ? mgr->sheatheAction : nullptr;  // src: GUESS (low) (action from manager slot)
            TESActionData_140675930 actionData(1, (char*)this, action, nullptr);  // src: GUESS (medium) (action data for draw-off)
            bool res = ((bool (*)(void* a))TESActionData_Process)(&actionData);  // src: GUESS (medium) (result of draw-off action)
            this->actorState2.weaponState &= ~0xE0u;
            this->actorState2.weaponState |= res ? 0xA0u : 0x80u;
            AIProcess* subObj = this->currentProcess;  // src: GUESS (medium) (current process of actor)
            if (subObj) {
                AIProcess_SetMiddleHigh32E(subObj, false);
            }
        }
    }
}

// sub_140675b90  name: Actor::TryMoveToMiddleLow  // src: FO4_PDB (?TryMoveToMiddleLow@Actor@@UEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.2 above the next one)
// sub_140675b90: vfunc 0x530 with (state == 0x20) when the weapon state is 0x20 or 0x80
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
void Actor::TryMoveToMiddleLow_140675b90() {
    SKD_FN(140675b90);
    unsigned state = this->actorState2.weaponState & 0xe0;  // src: GUESS (medium) weapon state
    if (state == 0x20 || state == 0x80)
        this->DrawWeaponMagicHands(state == 0x20);
}

// sub_1406767b0  name: Actor::ForceEditorLocation  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3e of TESObjectREFR; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void Actor::ForceEditorLocation_1406767b0(unsigned long long b) {
    SKD_FN(1406767b0);
    *(unsigned long long*)&this->editorLocation = b;
}

// sub_1406767e0  name: Actor::GetEditorLocationInteriorCell  // src: FO4_PDB (order: between 140676140 and 1406768e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 33, here 33)
// sub_1406767e0: returns *(this + 0x138) if non-null, formType == 0x3C, and (+0x40 & 1) != 0
void* Actor::GetEditorLocationInteriorCell() {
    SKD_FN(1406767e0);
    TESForm* ptr = this->editorLocForm;
    if (!ptr || ptr->formType != 0x3C)
        return nullptr;
    if ((((uint8_t*)ptr)[0x40] & 1) == 0)
        return nullptr;
    return ptr;
}

// sub_1406768c0  name: Actor::HasEditorLocation  // src: FO4_PDB (order: between 140676140 and 1406768e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
bool Actor::HasEditorLocation() {
    SKD_FN(1406768c0);
    return this->editorLocForm != nullptr;
}

// sub_140678560  name: Actor::Resurrect  // src: COMMONLIB (vtable slot 0xab: virtual void Resurrect(bool a_resetInventory, bool a_attach3D))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140678560: actor resurrection / reset state routine
void Actor::Resurrect_140678560(bool resetInventory /* src: GUESS (high) */) {
    SKD_FN(140678560);
    if (TESObjectREFR_GetEditorDead(this)) {
        return;
    }

    this->SetDelete(false);
    ExtraDataList_RemoveSavedHavokData((char*)&this->extraList);
    this->ClearDismemberedLimbs();
    sub_140171380((char*)&this->extraList);
    this->RemoveChange(0x20000);
    MagicTarget_DispelAllSpells(&static_cast<MagicTarget&>(*this), 1);

    if ((int)this->criticalStage != 0) {
        this->criticalStage = 0;
        this->ApplyCriticalStage();
    }

    Struct_140678560_g* g = (Struct_140678560_g*)BGSDefaultObjectManager_func();  // src: GUESS (low) game-state block
    Opaque_140678560_target* target = (Opaque_140678560_target*)(g->hasResurrectAction ? g->resurrectAction : nullptr);  // src: GUESS (low) action target

    TESActionData_140678560 actionData((char*)this, (void*)target);  // src: GUESS (medium) action data wrapper
    ((void (*)(void* a))TESActionData_Process)(&actionData);

    sub_1406e1ab0((char*)&static_cast<ActorState&>(*this), 0);
    this->boolBits &= ~0x800000u;
    this->ResetAIProcessFlags();
    ProcessLists_RemoveAllCrimesforAnActor(ProcessLists_pInstance, (char*)this);
    ExtraDataList_RemovePlayerCrimeListExtra(&this->extraList, this);

    ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) attribute-owner object
    float curVal = avOwner->GetActorValue(0x18);  // src: GUESS (medium) current value
    float maxVal = avOwner->GetBaseActorValue(0x18);  // src: GUESS (medium) max value
    avOwner->ModActorValue(2, 0x18, maxVal - curVal);

    this->RemoveChange(4);
    this->boolBits &= ~0x800u;

    if (((char*)this) != (*(char**)&TESObjectREFR_pPlayerRefr)) {
        NiAVObject* cell = this->Get3D2();  // src: GUESS (low) 3D root
        if (cell) {
            TaskQueueInterface_QueueHavokMotionChange(TaskQueueInterface_pInstance, (char*)cell, 4, 0);
            this->currentProcess->FadeIn(this, true);
        }
    }

    if (resetInventory) {
        this->ResetInventory(false);
    }

    this->SetLifeState(0);

    if (((this->formFlags >> 11) & 1) == 0 && this->currentProcess == nullptr) {
        *(void**)&this->currentProcess = new ProcessObj();
    }

    if (((char*)this) == (*(char**)&TESObjectREFR_pPlayerRefr) ||
        this->Get3D2() != nullptr ||
        ((this->formFlags >> 11) & 1) != 0) {
        this->ClearDeathState();
        AIProcess* proc = this->currentProcess;  // src: GUESS (medium) AI process
        if (proc) {
            bhkCharacterController* highProc = (bhkCharacterController*)((char* (*)(void* proc))AIProcess_GetCharController)(proc);  // src: GUESS (medium) high process data [retyped highProc -> bhkCharacterController: GUESS (confidence: medium), read off the code]
            if (highProc) {
                highProc->SetHavokPosition((float*)&this->data.location);
                *(int*)&highProc->fallStartHeight = 0;
                *(long long*)&highProc->pitchAngle = 0;
            }
        }
    } else {
        TESObjectCELL* parentCell = this->parentCell;  // src: GUESS (high) from parentCell field
        if (parentCell && TES_IsCellLoaded(g_tes, parentCell, 0)) {
            Struct_140195980* mgr = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low) cell manager
            int idx = TES_GetCellPriority(g_tes, parentCell, nullptr);  // src: GUESS (low) cell index
            ModelLoader_QueueReference(mgr, this, idx, 0);
        }
    }

    if (TESObjectREFR_GetLocationRefType((char*)this)) {
        BGSLocation_SetRefMetaDataFlag(this->formID, 0, false);
        BGSLocation* mover = this->editorLocation;  // src: GUESS (medium) ActorMover at +0x140
        if (mover && (char)mover->cleared != 0) {
            Struct_140678560_g2* defaults = (Struct_140678560_g2*)BGSDefaultObjectManager_func();  // src: GUESS (low) game-state block
            Opaque_140678560_playerRef* playerRef = (Opaque_140678560_playerRef*)(defaults->hasBossRefType ? defaults->bossRefType : nullptr);  // src: GUESS (low) player reference
            if (TESObjectREFR_GetLocationRefType((char*)this) == playerRef) {
                BGSLocation_CheckLocationCleared((char*)this->editorLocation, 0, true);
            }
        }
    }

    Struct_140678560_baseForm* baseForm = (Struct_140678560_baseForm*)this->data.objectReference;  // src: GUESS (medium) base form from data.objectReference
    if (((baseForm->actorFlags >> 5) & 1) != 0) {
        TESForm* extra = ExtraDataList_GetLevCreaOriginalBase(&this->extraList);  // src: GUESS (low) extra object [retyped extra -> TESForm: GUESS (confidence: medium), read off the code]
        if (!extra) {
            extra = (TESForm*)this->data.objectReference;
        }
        TES_AddDeadCount(g_tes, (uint64_t)extra, 0xFFFFFFFFu);
    }

    AIProcess* proc = this->currentProcess;  // src: GUESS (medium) AI process [retyped proc -> AIProcess: GUESS (confidence: medium), read off the code]
    if (proc) {
        sub_1406f4800((char*)proc);
    }
}

// sub_14067c380  name: Actor::UpdateMovement_Primary  // src: LE_MAP (?UpdateMovement_Primary@Actor@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14067c380 -- (self, float dt): per-frame movement-delta application for a moving actor.  Builds two
// 3-vectors A (translation delta) and B (rotation/extra delta) from one of three sources:
//   * the actor is in a scripted/synchronised state (sub_140687c20, flag 0x10 at +0xcc, or (+0xc8 & 0xe000000) ==
//     0xc000000): rotate A by the facing at +0x50 (sub_1415a8050 sin/cos) and mark the process record (+0x218 |= 0x1000);
//   * the animation graph at self+0x38 provides motion: either the "root motion" variable (vfunc +0x90 / name at
//     sub_1401544f0()+0x578) path, which reads the delta vectors C/D from the object at self+0x150 (vfunc +0x38, under the
//     0x50 alloc tag) and feeds the speed/angle setters sub_140723350 / 7233f0 / 723430 / 7234f0 / 723470 / 7234b0 on the
//     process record, or the ragdoll path using sub_1407023c0 / sub_1407024d0 deltas;
//   * otherwise A/B stay at the default direction DAT_14331c458.
// Then dispatch the delta through self vfunc +0x8d0 (self, dt, &A, &B), pick up the controller's riding-actor handling
// (sub_140792040 / sub_1411d6ac0 / sub_14075da50 ...), and finally either integrate the pose (vfunc +0x548 / +0x640 /
// +0x8e8 / +0x8f0 paths, with a clamp of the +0x48 angle into [lo, hi] through sub_1402f0d20) or, when the process record
// is not in state 7, move the actor by A rotated by the facing via sub_1402f0ef0.
void Actor::UpdateMovement_Primary(float dt) {
    SKD_FN(14067c380);
    float A[3], B[3], C[4], D[4], E[3], F[3], G[3], P[3], Q[9], R3[3], M[16], rot[3];
    float graphSpeed, sk, bl, bh;
    unsigned char isSynced, b150, tweenReady;
    Struct_14067c380_animGraphRef* animGraphRef;  // [rbp-0x48]: counted ref (+8) filled by the animation graph vfunc +0x10  // src: GUESS (medium)
    Struct_14067c380_riderRec* riderRec;  // [rsp+0x40]  // src: GUESS (medium)
    Struct_14067c380_mountedBy* mountedBy;  // [rbp-0x78]  // src: GUESS (medium)
    Struct_14067c380_rsi* rsi;
    Struct_14067c380_rbx* rbx;
    __m128 sc;
    float sinAngle, cosAngle, xs, tmp, xmm6, xmm7, xmm8, xmm9, xmm11, xmm12;
    unsigned fl;
    IAnimationGraphManagerHolder* animGraph = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (medium) (this+0x38 is the animation graph holder)
    AIProcess* processRec;  // src: GUESS (medium) (AIProcess record of this)
    animGraphRef = 0;
    riderRec = 0;

    A[0] = NiPoint3_ZERO;
    A[1] = g_HighProcessData_ctor_float;
    A[2] = g_HighProcessData_ctor_float_2;
    B[0] = NiPoint3_ZERO;
    B[1] = g_HighProcessData_ctor_float;
    B[2] = g_HighProcessData_ctor_float_2;
    xmm11 = AIProcess_GetPitch(this->currentProcess);
    xmm12 = AIProcess_GetCurrentMovementSpeed(this->currentProcess);
    C[0] = NiPoint3_ZERO;
    C[1] = g_HighProcessData_ctor_float;
    C[2] = g_HighProcessData_ctor_float_2;
    C[3] = 0.0f;
    D[0] = NiPoint3_ZERO;
    D[1] = g_HighProcessData_ctor_float;
    D[2] = g_HighProcessData_ctor_float_2;
    D[3] = 0.0f;

    if (this->currentProcess == nullptr) goto L1c5;
    if (this->ShouldBeRagdolled()) goto L149;
    if ((this->actorState2.weaponState >> 4) & 1) goto L149;
    if ((this->actorState1.lifeState & 0xe000000) != 0xc000000) goto L1c5;
L149:
    processRec = this->currentProcess;
    if (processRec) {
        Struct_14067c380_r* r = (Struct_14067c380_r*)AIProcess_GetCharController(processRec);
        if (r) r->flags |= 0x1000;
    }
    sc = sincosf_a8050(this->data.angle.z);
    sinAngle = _mm_cvtss_f32(sc);
    cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    {
        float ax = A[0], ay = A[1], az = A[2];
        float nx = ((-sinAngle) * ay) + (ax * cosAngle);
        float ny = (ax * sinAngle) + (ay * cosAngle);
        A[0] = nx;
        A[1] = ny;
        A[2] = az;
    }
    goto La25;

L1c5:
    if (!Actor_IsOnHorse(this)) goto L1e7;
    if ((this->actorState1.lifeState & 0x3c000) == 0xc000) goto La25;
L1e7:
    animGraphRef = 0;
    isSynced = 0;
    ((void (*)(void*, void*, unsigned char*))vf(animGraph, SlotOf(IAnimationGraphManagerHolder, GetGraphVariableImpl3)))(animGraph, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->bIsSynced, &isSynced);
    if (isSynced) goto L476;
    if (((unsigned char (*)(void*, char**))vf(animGraph, SlotOf(IAnimationGraphManagerHolder, GetAnimationGraphManagerImpl)))(animGraph, (char**)&animGraphRef)) {
        b150 = 0;
        ((void (*)(void*, void*, unsigned char*))vf(animGraph, SlotOf(IAnimationGraphManagerHolder, GetGraphVariableImpl3)))(animGraph, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->bSpeedSynced, &b150);
        if (b150) {
            graphSpeed = 0.0f;
            ((void (*)(void*, void*, float*))vf(animGraph, SlotOf(IAnimationGraphManagerHolder, GetGraphVariableImpl1)))(animGraph, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->speed, &graphSpeed);
            graphSpeed = graphSpeed * this->GetScale();
            AIProcess_SetMiddleHigh_CurrentMovementSpeed(this->currentProcess, graphSpeed);
        }
        unsigned saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x50;
        {
            char* g = (char*)this->movementController;
            ((void (*)(char*, float, float*))(*(const MovementControllerNPC_vtbl**)g)->UpdateSmallDelta)(g, dt, C);  // class: GUESS (confidence: low) (read, not recorded)
        }
        if (!NiPoint3_IsOk(C)) {
            C[0] = NiPoint3_ZERO;
            C[1] = g_HighProcessData_ctor_float;
            C[2] = g_HighProcessData_ctor_float_2;
        }
        if (!NiPoint3_IsOk(D)) {
            D[0] = NiPoint3_ZERO;
            D[1] = g_HighProcessData_ctor_float;
            D[2] = g_HighProcessData_ctor_float_2;
        }
        core1_tlsAllocTag = saved;
        AIProcess_SetMiddleHigh_CurrentMovementSpeed(this->currentProcess, C[3]);
        sub_1407233f0(this->currentProcess, C[2]);
        if (Actor_IsBeingRidden(this) ||
            ((this->actorState1.lifeState & 0x1c0000) != 0 && (this->actorState1.lifeState & 0x1c0000) != 0x140000)) {
            AIProcess_SetPitch(this->currentProcess, C[0]);
            AIProcess_SetMiddleHigh_RotationSpeed(this->currentProcess, D[0]);
        }
        sub_140723470(this->currentProcess, C[1]);
        sub_1407234b0(this->currentProcess, D[2]);
    }
    MovementUtils_ComputeDirectionFromEulerAngles((long long)C, A, 0.0f);
    xs = C[3] * dt;
    A[0] = A[0] * xs;
    A[1] = A[1] * xs;
    A[2] = A[2] * xs;
    B[2] = D[2] * dt;
    B[1] = D[1] * dt;
    B[0] = D[0] * dt;
    goto L637;

L476:
    processRec = this->currentProcess;
    if (!processRec) goto L637;
    if (processRec->processLevel) goto L637;
    {
        float* p = sub_1407023c0(processRec);
        A[0] = p[0];
        A[1] = p[1];
        A[2] = p[2];
        p = sub_1407024d0(this->currentProcess);
        B[0] = p[0];
        B[1] = p[1];
        B[2] = p[2];
    }
    if (!NiPoint3_IsOk(A)) {
        A[0] = NiPoint3_ZERO;
        A[1] = g_HighProcessData_ctor_float;
        A[2] = g_HighProcessData_ctor_float_2;
    }
    if (!NiPoint3_IsOk(B)) {
        B[0] = NiPoint3_ZERO;
        B[1] = g_HighProcessData_ctor_float;
        B[2] = g_HighProcessData_ctor_float_2;
    }
    G[0] = A[0];
    G[1] = A[1];
    G[2] = A[2];
    xmm6 = kFloat_1_copy10 / dt;
    AIProcess_SetMiddleHigh_CurrentMovementSpeed(this->currentProcess, NiPoint3_Normalize_c2d40(G) * xmm6);
    sub_1407233f0(this->currentProcess, MovementUtils_ComputeHeadingOffsetBetweenVectors(G, g_Actor_UpdateMovement_Primary_data));
    if (!Actor_IsBeingRidden(this) ||
        ((this->actorState1.lifeState & 0x1c0000) != 0 && (this->actorState1.lifeState & 0x1c0000) != 0x140000)) {
        AIProcess_SetPitch(this->currentProcess, MovementUtils_ComputePitchOffsetBetweenVectors(G, g_Actor_UpdateMovement_Primary_data));
        AIProcess_SetMiddleHigh_RotationSpeed(this->currentProcess, B[0] * xmm6);
    }
    sub_140723470(this->currentProcess, 0.0f);
    sub_1407234b0(this->currentProcess, B[2] * xmm6);

L637:
    ((void (*)(char*, float, float*, float*))(*(const Actor_vtbl**)this)->ModifyMovementData)((char*)this, dt, A, B);  // class: GUESS (confidence: medium) (read, not recorded)
    fl = this->actorState1.lifeState & 0x1c0000;
    if (fl == 0 || fl == 0x140000) goto La05;
    riderRec = 0;
    ActorMover_GetCurrentRequest(this->GetCurrentActorMover(), (void**)&riderRec);
    if (!riderRec) goto L9e8;
    {
        Opaque_14067c380_h* h = (Opaque_14067c380_h*)riderRec->defaultParameters;
        if (h) {
            float r = ((float (*)(char*))vf(h, SlotOf(IMovementParameters, GetMaxSpeed)))((char*)h);  // class: GUESS (confidence: medium) (read, not recorded)
            xmm6 = IMovementState_DenormalizeSpeed(&static_cast<ActorState&>(*this), r);
        } else {
            xmm6 = IMovementState_GetMaxSpeed(&static_cast<ActorState&>(*this));
        }
    }
    if (this->IsMountedBy((Actor*)g_pPlayer)) xmm6 = Actor_BlendMountedMovementDelta(g_pPlayer, this, xmm6);
    sub_140723390(this->currentProcess, xmm6);
    if (((int (*)(char*))vf(riderRec, SlotOf(BSPathingRequest, GetType)))((char*)riderRec) == PathingRequestFlyLand_GetClassType()) goto L744;  // class: GUESS (confidence: medium) (read, not recorded)
    if (((int (*)(char*))vf(riderRec, SlotOf(BSPathingRequest, GetType)))((char*)riderRec) == PathingRequestFlyHover_GetClassType()) goto L744;  // class: GUESS (confidence: medium) (read, not recorded)
    if (((int (*)(char*))vf(riderRec, SlotOf(BSPathingRequest, GetType)))((char*)riderRec) != PathingRequestFlyAction_GetClassType()) goto L7e8;  // class: GUESS (confidence: medium) (read, not recorded)
L744: {
    Struct_14067c380_r14* pathRecord = (Struct_14067c380_r14*)riderRec;
    char* g = (char*)this->movementController;
    if (!g) goto L7e8;
    rbx = (Struct_14067c380_rbx*)((char* (*)(char*, void*))vf(g, SlotOf(IMovementControllerRegisterInterface, GetInterface_3)))(g, IMovementQueryPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!rbx) goto L7e8;
    if (!((unsigned char (*)(char*))vf(rbx, SlotOf(IMovementQueryPathFollowing, IsPathing)))((char*)rbx)) goto L7e8;  // class: RECORDED (receiver seen in the original game)
    int goalDistance = 0;
    ((void (*)(char*, int*))(*(const IMovementQueryPathFollowing_vtbl**)rbx)->GetDistanceToCurrentGoal)((char*)rbx, &goalDistance);  // class: RECORDED (receiver seen in the original game)
    animGraph->SetGraphVariable(&((FixedStrings * (*)()) FixedStrings_GetSingleton)()->distToGoal, *(float*)&goalDistance);
    animGraph->SetGraphVariableBool(&((FixedStrings * (*)()) FixedStrings_GetSingleton)()->hasTweenSpeed, 1);
    xmm6 = pathRecord->tweenSpeed;
    animGraph->SetGraphVariable(&((FixedStrings * (*)()) FixedStrings_GetSingleton)()->tweenSpeed, xmm6);
}
    goto L800;
L7e8:
    IAnimationGraphManagerHolder_SetGraphVariableBool(animGraph, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->hasTweenSpeed, 0);
L800:
    tweenReady = 0;
    ((void (*)(void*, void*, unsigned char*))vf(animGraph, SlotOf(IAnimationGraphManagerHolder, GetGraphVariableImpl3)))(animGraph, &((FixedStrings * (*)()) FixedStrings_GetSingleton)()->bTweenUpdate, &tweenReady);
    if (!tweenReady) goto L9e3;
    if (((int (*)(char*))vf(riderRec, SlotOf(BSPathingRequest, GetType)))((char*)riderRec) != PathingRequestFlyAction_GetClassType()) goto L9e3;  // class: GUESS (confidence: medium) (read, not recorded)
    {
        char* hnd = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&riderRec->targetHandle, &hnd);
        rbx = (Struct_14067c380_rbx*)hnd;
        if (!rbx) goto L9c2;
        E[0] = rbx->positionX;
        E[1] = rbx->positionY;
        E[2] = rbx->positionZ;
        rsi = 0;
        if (rbx->formType == 0x3e) rsi = (Struct_14067c380_rsi*)rbx;
        if (!rsi) goto L959;
        {
            BGSBodyPartData* rax = 0;
            char* rcx = BGSBodyPartData_pPlayerBodyPartData;
            if (rcx) {
                if ((char*)rsi == (*(char**)&TESObjectREFR_pPlayerRefr)) rax = (BGSBodyPartData*)rcx;
            }
            rcx = rsi->race;
            if (!rax) {
                if (rcx) {
                    rax = (BGSBodyPartData*)TESRace_GetBodyPartData(rcx);
                }
                if (!rax) {
                    rax = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
                    if (!rax) goto L959;
                }
            }
            char* pathRecord = (char*)rax->GetBodyPart(4);
            if (!pathRecord) goto L959;
            if (*(long long*)pathRecord == 0) goto L959;
            unsigned long long k = BSUtilities_GetObjectByName(TESObjectREFR_Get3D2((char*)rsi), pathRecord, true);
            if (!k) goto L959;
            Struct_14067c380_t* t = (Struct_14067c380_t*)((char* (*)(void*))vf((void*)k, SlotOf(NiObject, AsNode)))((void*)k);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!t) goto L959;
            E[0] = t->worldX;
            E[1] = t->worldY;
            E[2] = t->worldZ;
        }
    L959:
        xmm6 = this->data.angle.z;
        F[1] = E[1] - this->data.location.y;
        F[0] = E[0] - this->data.location.x;
        F[2] = 0.0f;
        if (NiPoint3_Normalize_c2d40(F) > kFloat_0p1) xmm6 = MovementUtils_ComputeHeadingFromVector(F);
        {
            float rr[3];
            rr[0] = 0.0f;
            rr[1] = 0.0f;
            rr[2] = xmm6;
            Actor_SetupGraphTweener(this, E, rr);
        }
    L9c2:
        if (rbx) {
            char* o = (char*)&rbx->handleRefObject;
            int old = _InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)o)->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0) ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
L9e3:
    // (fallthrough to the release of the riding record)
L9e8:
    if (riderRec) {
        if (_InterlockedExchangeAdd((volatile long*)&riderRec->refCount, -1) == 1)
            ((PolymorphicObject*)((char*)riderRec))->DeletingDtor(1);
    }
La05:
    if (animGraphRef) {
        if (_InterlockedExchangeAdd((volatile long*)&animGraphRef->refCount, -1) == 1)
            ((PolymorphicObject*)((char*)animGraphRef))->DeletingDtor(1);
    }
La25: {
    TESObjectCELL* rp = this->parentCell;
    if (!rp || rp->cellState != 7 || PlayerCharacter_IsSleepingorResting(g_pPlayer)) goto Lef8;
}
    if (((char*)this) == (*(char**)&TESObjectREFR_pPlayerRefr)) {
        if (((PlayerCharacter*)g_pPlayer)->playerFlags.dragonRideTargetLocked & 4) goto La8c;
    }
    xmm6 = B[2];
    this->SetHeading(((float (*)(char*, int))vf(this, SlotOf(Actor, GetHeading)))((char*)this, 0) + xmm6);
La8c:
    processRec = this->currentProcess;
    if (processRec) {
        bhkCharacterController* r = AIProcess_GetCharController(processRec);
        if (r) {
            unsigned edx = r->flags;
            if ((edx >> 6) & 1) {
                r->pitchAngle = B[0] + r->pitchAngle;
                r->rollAngle = B[1] + r->rollAngle;
                edx &= 0xffffffbfu;
                r->flags = edx;
                goto Lc65;
            }
        }
    }
    if (((char*)this) == (*(char**)&TESObjectREFR_pPlayerRefr)) {
        if (((PlayerCharacter*)g_pPlayer)->playerFlags.dragonRideTargetLocked & 4) goto Lc65;
    }
    xmm8 = this->data.angle.x + B[0];
    xmm6 = kFloat_1p570796;
    xmm7 = kFloat_Neg1p570796;
    mountedBy = 0;
    if (!this->GetMountedBy(&mountedBy)) goto Lb88;
    fl = this->actorState1.lifeState & 0x1c0000;
    if (fl == 0) goto Lb4e;
    if (fl != 0x140000) goto Lb88;
Lb4e:
    if ((unsigned)((mountedBy->moveFlags & 0xe0) - 0x60) <= 0x5f) xmm6 = fMountedMaxLookingDown * kFloat_0p01745329;
    xmm7 = fHorseMaxUpwardPitch * kFloat_Neg0p01745329;
    goto Lbd7;
Lb88:
    if (Actor_IsOnFlyingMount(this)) {
        xmm6 = fFlyingMountedMaxLookingDown;
        xmm7 = fDragonMaxUpwardPitch * kFloat_Neg0p01745329;
        xmm6 = xmm6 * kFloat_0p01745329;
        goto Lbd7;
    }
    fl = this->actorState1.lifeState;
    if ((fl & 0x3c000) == 0) goto Lbd7;
    if ((fl & 0x3c000) > 0x10000) goto Lbd7;
    xmm6 = fSittingMaxLookingDown * kFloat_0p01745329;
Lbd7:
    if (xmm8 >= xmm7) {
        if (xmm8 > xmm6)
            tmp = xmm6;
        else
            tmp = xmm8;
    } else {
        tmp = xmm7;
    }
    this->SetAngleOnReferenceX(tmp);
    if (((char*)this) == (*(char**)&TESObjectREFR_pPlayerRefr)) goto Lc2a;
    if (!mountedBy) goto Lc43;
    if ((char*)mountedBy != g_pPlayer) goto Lc43;
    fl = this->actorState1.lifeState & 0x1c0000;
    if (fl == 0) goto Lc2a;
    if (fl != 0x140000) goto Lc43;
Lc2a: {
    float nx = this->data.angle.x;
    unsigned bits = *(unsigned*)&nx ^ 0x80000000u;
    AIProcess_SetPitch(this->currentProcess, *(float*)&bits);
}
Lc43:
    if (mountedBy) {
        char* o = (char*)&mountedBy->handleRefObject;
        int old = _InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)o)->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0) ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
    }
Lc65:
    xmm7 = this->data.location.x;
    xmm8 = this->data.location.y;
    xmm9 = this->data.location.z;
    if (!((this->formFlags >> 4) & 1)) goto Ld48;
    {
        float facingPitch = this->data.angle.x;
        float r = ((float (*)(char*, int))vf(this, SlotOf(Actor, GetHeading)))((char*)this, 0);
        NiMatrix3_FromEulerAnglesZXY(M, r, facingPitch, 0.0f);
        P[0] = (((A[0] * M[0]) + (A[1] * M[1])) + (A[2] * M[2])) + this->data.location.x;
        P[1] = (((A[0] * M[3]) + (A[1] * M[4])) + (A[2] * M[5])) + this->data.location.y;
        P[2] = (((A[0] * M[6]) + (A[1] * M[7])) + (A[2] * M[8])) + this->data.location.z;
        ((void (*)(char*, float*, unsigned char))(*(const Actor_vtbl**)this)->SetPosition)((char*)this, P, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    goto Ldc8;
Ld48: {
    float* vecp;
    if (((char*)this) == (*(char**)&TESObjectREFR_pPlayerRefr) || (this->actorState1.lifeState & 0x3c000) == 0) {
        vecp = A;
    } else {
        sc = sincosf_a8050(this->data.angle.x);
        sinAngle = _mm_cvtss_f32(sc);
        cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        R3[0] = A[0];
        R3[1] = (A[2] * sinAngle) + (A[1] * cosAngle);
        R3[2] = (A[2] * cosAngle) - (A[1] * sinAngle);
        vecp = R3;
    }
    ((void (*)(char*, float, float*))(*(const Actor_vtbl**)this)->Move)((char*)this, dt, vecp);  // class: GUESS (confidence: medium) (read, not recorded)
}
Ldc8:
    fl = this->actorState1.lifeState & 0x1c0000;
    if (fl != 0 && fl != 0x140000) return;
    if (bUseCharacterRB_HAVOK) return;
    {
        char tmpbuf[0xa0];
        float* m = (float*)this->GetOrientation((Struct_1402da3d0*)tmpbuf);
        Q[0] = ((A[1] * m[1]) + (A[0] * m[0])) + (A[2] * m[2]);
        Q[1] = ((A[0] * m[3]) + (A[1] * m[4])) + (A[2] * m[5]);
        Q[2] = ((A[0] * m[6]) + (A[1] * m[7])) + (A[2] * m[8]);
        float out[2];
        float Q2[9];
        Q2[0] = Q[0];
        Q2[1] = Q[1];
        Q2[2] = Q[2];
        Q2[3] = this->data.location.x - xmm7;
        Q2[4] = this->data.location.y - xmm8;
        Q2[5] = this->data.location.z - xmm9;
        Q2[6] = xmm12;
        Q2[7] = xmm11;
        Q2[8] = ((float (*)(char*, int))vf(this, SlotOf(Actor, GetHeading)))((char*)this, 0);
        if (((unsigned char (*)(char*, float*, float, float*))vf(this, SlotOf(Actor, ComputeMotionFeedbackSpeedAndDirection)))((char*)this, Q2, dt, out))
            ((void (*)(char*, float*))(*(const Actor_vtbl**)this)->UpdateFeedbackGraphSpeedAndDirection)((char*)this, out);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return;

Lef8:
    sc = sincosf_a8050(this->data.angle.z);
    sinAngle = _mm_cvtss_f32(sc);
    cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    P[0] = ((sinAngle * A[1]) + (A[0] * cosAngle)) + this->data.location.x;
    P[1] = ((A[1] * cosAngle) - (A[0] * sinAngle)) + this->data.location.y;
    P[2] = A[2] + this->data.location.z;
    TESObjectREFR_SetLocationOnReference(this, P);
}

// sub_14067d590  name: Actor::UpdateAnimation  // src: COMMONLIB (vtable slot 0x7d: void UpdateAnimation(float a_delta) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Actor::sub_14067d590 - updates actor 3D, animations, and distance-based outfit equipping
void Actor::UpdateAnimation_14067d590(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(14067d590);
    Actor_UpdateHavokTransforms(this);

    char*(__fastcall * *vtbl)(void*) = *(char*(__fastcall***)(void*))this;
    if (!((char* (*)(void*))(*(const Actor_vtbl**)this)->Get3D2)(this))  // class: GUESS (confidence: medium) (read, not recorded)
        return;

    NiAVObject* rootNode = this->Get3D2();
    if (!rootNode->parent)
        return;

    if (!this->currentProcess)
        return;

    this->TESObjectREFR::UpdateAnimation(deltaTime);
    AIProcess_UpdateKnockState(this->currentProcess, this);

    bool isAnimating;
    uint32_t flags = this->actorState1.lifeState;
    if ((flags & 0x1E00000) == 0x600000 ||
        this->IsDead(true) ||
        (flags = this->actorState1.lifeState, (flags & 0x1E00000) == 0x200000) ||
        (flags & 0xE000000) != 0 ||
        (flags & 0x3C000) == 0x1C000) {
        isAnimating = false;
    } else {
        isAnimating = true;
    }

    VATS* vats = (VATS*)VATS_pInstance;
    float dt = appTimer_2;
    if (vats->mode == 4 && (void*)this == (void*)vats->target) {
        dt *= vats->GetTargetUpdateMult();
    }

    if (isAnimating) {
        AIProcess* proc = this->currentProcess;
        if (proc && !proc->processLevel) {
            bhkCharacterController* high = AIProcess_GetCharController(proc);
            if (high) {
                float val = high->lodDistance;
                if (val >= 0.0f) {
                    TESRace* p1F8 = this->race;
                    float limit = (p1F8->data.raceSize == 3) ? fAIMaxLargeCreatureHeadTrackDistance : fAIMaxHeadTrackDistanceFromPC;
                    if (val <= limit) {
                        this->ProcessTracking(dt);
                        ((void (*)(void*, float))(*(const Actor_vtbl**)(this))->ProcessEmotions)(this, dt);
                    }
                }
            }
        }
    }

    Actor_UpdateSceneGraph(this);

    AIProcess* proc = this->currentProcess;
    if (proc && !proc->processLevel) {
        TESObjectCELL* cell = this->parentCell;
        Struct_14067d590_npc* npc;
        TESBoundObject* outfit;
        float* camPos;
        float distLim;
        float dx, dy, dz;

        if (cell &&
            ((cell->formFlags >> 13) & 1) != 0 &&
            (npc = (Struct_14067d590_npc*)this->data.objectReference, (outfit = (TESBoundObject*)npc->farSkin) != nullptr) &&
            !this->IsMountedBy((Actor*)(*(PlayerCharacter**)&g_pPlayer)) &&
            (camPos = (float*)Main_WorldRootCamera(),
             dx = camPos[0x28] - this->data.location.x,
             dy = camPos[0x29] - this->data.location.y,
             dz = camPos[0x2A] - this->data.location.z,
             distLim = npc->farAwayDistance,
             distLim > 0.0f) &&
            (dx * dx + dy * dy + dz * dz) > (distLim * distLim)) {
            if (!AIProcess_QFarGeometry(this->currentProcess)) {
                AIProcess_SetFarGeometry(this->currentProcess, (char*)1);
                if (!(int)(intptr_t)PlayerCharacter_GetItemCount(this, outfit)) {
                    ((void (*)(void*, void*, uint32_t, uint32_t, void*))(*(const Actor_vtbl**)(this))->AddObjectToContainer)(
                        this, outfit, 0, 1, nullptr);
                }
                if (this->Get3D2()) {
                    TESNPC* npcPtr = (TESNPC*)this->data.objectReference;
                    Biped** biped = (Biped**)this->GetBiped2();
                    npcPtr->InitParts(this, (Opaque_1403c2ae0_biped__p*)biped, true);
                    Struct_140195980* mgr = (Struct_140195980*)(*(long long*)&ModelLoader_pInstance);
                    unsigned int cellPriority = (*(TES**)&g_tes)->GetCellPriority(this->parentCell, nullptr);
                    ((void (*)(void* param_1, TESObjectREFR* param_2, unsigned int param_3, char param_4))ModelLoader_QueueReference)(mgr, this, cellPriority, 1);
                    AIProcess_Set3DUpdateFlag(this->currentProcess, (char*)0x81);
                }
            }
        } else {
            Actor_RemoveFarSkinObject(this);
        }
    }
}

// sub_14067e250  name: Actor::CheckRelationshipValueforCrime  // src: FO4_PDB (order: between 14067d590 and 14067e830; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 117, here 155)
bool Actor::CheckRelationshipValueforCrime(int baseValue /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */) {
    SKD_FN(14067e250);
    Struct_14067e250_self* self /* src: GUESS (low) */ = (Struct_14067e250_self*)this;
    Struct_14067e250_owner* owner = self->actorBase;  // src: GUESS (low)
    int value = baseValue;  // src: GUESS (low)
    // Owner must exist and have flag bit 5 set; otherwise the challenge is not applicable.
    if (!owner || !((owner->actorBaseFlags >> 5) & 1))
        return false;
    if (target)
        value += (int)ExtraDataList_GetFavorCost(&target->extraList);
    PlayerCharacter* global = (*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (low)
    float scale = static_cast<ActorValueOwner&>(*global).GetActorValue(0x11);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
    float scaled = AiFormulas_ApplySpeechCraftFavorModifier(value, scale);  // src: GUESS (low)
    int level = scaled;  // src: GUESS (low)
    if (level < 1)
        level = 1;
    return (unsigned char)(*(PlayerCharacter**)&g_pPlayer)->CalculateRelationshipShouldIgnoreCrime((TESForm*)self, level) == 0;
}

// sub_14067e360  name: Actor::OnItemEquipped  // src: COMMONLIB (vtable slot 0xb2: virtual void OnItemEquipped(bool a_playAnim))
// Something else is in the actor's hands now: gives them the animations for it. A rider who can't use it on a horse puts it away.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::OnItemEquipped(bool playAnim /* src: COMMONLIB */) {
    SKD_FN(14067e360);
    using namespace item_equipped;
    if (!this->currentProcess) return;
    const bool needsOtherAnimations = AIProcess_IsWeaponAnimationChangeNecessary(this->currentProcess, false);
    if (!this->currentProcess) return;
    if (needsOtherAnimations && !this->currentProcess->RequestLoadAnimationsForWeaponChange(this, playAnim)) return;
    if (!((bool (*)(Actor*))(*(const Actor_vtbl**)this)->ShouldHandleEquipNow)(this)) return;  // ShouldHandleEquipNow

    const unsigned int leftBefore = LeftHandType(this);
    const unsigned int rightBefore = RightHandType(this);
    Actor_UpdateAnimGraphHandVariables(this);
    const unsigned int right = RightHandType(this);
    if (Actor_IsOnHorse(this) && rightBefore <= kLastHandType && right <= kLastHandType && !IsUselessOnHorse(rightBefore) && IsUselessOnHorse(right)) {
        PutWeaponsAway(this);
    } else if (playAnim && Actor_CanMove(this)) {
        if (sub_140700d60((char*)this->currentProcess)) DrawOther(this, leftBefore, rightBefore, right);
    } else {
        const short left = (short)BGSEquipType_GetEquipTypeID((TESBoundObject*)AIProcess_GetEquippedLeftHand((char*)this->currentProcess));
        if (leftBefore != (unsigned int)left) ChangeLeftHand(this, leftBefore, left);
        sub_1406ffef0(this->currentProcess);
    }
    AIProcess_ClearUnusedWeaponAnimationSet(this->currentProcess, playAnim);
}

// sub_14067e9b0  name: Actor::SetCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb5: virtual void SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount))
// sub_14067e9b0: null-checked forwarder to sub_1403b51a0 using key at [self + 0x40]
void Actor::SetCrimeGoldValue_14067e9b0(TESFaction* faction, s64 violent /* src: GUESS (medium) */, int amount /* src: GUESS (medium) */) {
    SKD_FN(14067e9b0);
    if (faction) {
        faction->SetCrimeGoldValue((long long)this->data.objectReference, amount);
    }
}

// sub_14067ea00  name: Actor::RemoveCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb7: virtual void RemoveCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount))
// Forwards the key at self+0x40 and delta to sub_1403b5360 when target is non-null.
void Actor::RemoveCrimeGoldValue_14067ea00(TESFaction* faction, void* unused__p, int delta) {
    SKD_FN(14067ea00);
    Opaque_14067ea00_unused* unused = (Opaque_14067ea00_unused*)unused__p;
    if (faction) {
        faction->ModCrimeGoldValue(this->data.objectReference, delta);
    }
}

// sub_14067f1d0  name: Actor::GetAnimationMoveDelta  // src: FO4_PDB (?GetAnimationMoveDelta@Actor@@QEAA_NAEAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 13.1)
// sub_14067f1d0: conditional vector/rotation update on a1 writing a 3-float result to a2
char Actor::GetAnimationMoveDelta(float* outVec /* src: GUESS (medium) */) {
    SKD_FN(14067f1d0);
    // Early out: no 3D, not fully loaded, or blocked -> return the default vector
    if (!this->Get3D2() || (this->visibilityFlags & 7) != 7 || PlayerCharacter_IsSleepingorResting(g_pPlayer)) {
        outVec[0] = NiPoint3_ZERO;
        outVec[1] = g_HighProcessData_ctor_float;
        outVec[2] = g_HighProcessData_ctor_float_2;
        return 0;
    }
    if ((this->actorState1.lifeState & 0xE000000) == 0 && !this->IsDead(false)) {
        outVec[0] = NiPoint3_ZERO;
        outVec[1] = g_HighProcessData_ctor_float;
        outVec[2] = g_HighProcessData_ctor_float_2;
        return 1;
    }
    NiAVObject* lookupResult = 0;  // src: GUESS (low) [retyped lookupResult -> NiAVObject: GUESS (confidence: low), read off the code]
    // GetRaceDefaultOverride
    BGSBodyPartData* ownerNode = (BGSBodyPartData*)Actor_GetBodyPartData(this);  // src: GUESS (low)
    if (ownerNode) {
        void* keyEntry = ownerNode->GetBodyPart(0);  // src: GUESS (low)
        if (*(unsigned long long*)keyEntry) {
            NiNode* refData = (NiNode*)((char* (*)(TESObjectREFR* ref))TESObjectREFR_Get3D2)(this);  // src: GUESS (low)
            // GetNodeByName
            lookupResult = (NiAVObject*)((unsigned long long (*)(Obj* obj, void* key, bool fallback))BSUtilities_GetObjectByName)((Obj*)refData, keyEntry, true);
        }
    }
    bool notDead = this->IsDead(false) == 0;  // src: GUESS (medium)
    NiNode* updateCtx = (NiNode*)((char* (*)(TESObjectREFR* ref))TESObjectREFR_Get3D2)(this);  // src: GUESS (low)
    // UpdateTransformStateFromNode
    sub_1402f7090(updateCtx, lookupResult, outVec, notDead);
    float angleZ = this->data.angle.z;  // src: GUESS (medium)
    __m128 sinCos = sincosf_a8050(angleZ);  // src: GUESS (medium)
    float cosVal = _mm_cvtss_f32(sinCos);  // src: GUESS (medium)
    float sinVal = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));  // src: GUESS (medium)
    float vx = outVec[0];  // src: GUESS (medium)
    float vy = outVec[1];  // src: GUESS (medium)
    // Rotate the (x, y) pair by the angle around Z
    outVec[0] = sinVal * vx - vy * cosVal;
    outVec[1] = sinVal * vy + vx * cosVal;
    return 1;
}

// sub_14067f470  name: Actor::GetCurrentTarget  // src: FO4_PDB (Actor::GetCurrentTarget, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14067f470 -- resolve the linked object's id into *out: sentinel when no link (+0xf8); the cached id at +0x104 when vfunc[0x718]() holds and
// (sub_1407231e0(link) implies sub_140691aa0((Actor*)this)); else sub_1406e9700(link, out). Returns out.
unsigned* Actor::GetCurrentTarget(unsigned* outId /* src: GUESS (high) */) {
    SKD_FN(14067f470);
    // no linked process: write the sentinel id
    if (this->currentProcess == nullptr) {
        *outId = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
        return outId;  // src: GUESS (low)
    }
    if (((char (*)(void*))(*(const Actor_vtbl**)this)->IsInCombat)(this)) {
        if (!AIProcess_IsRunningRunOnce(this->currentProcess) || this->IsFleeing()) {
            *outId = this->currentCombatTarget;
            return outId;  // src: GUESS (low)
        }
    }
    AIProcess_GetTarget(this->currentProcess, outId);  // src: GUESS (low)
    return outId;  // src: GUESS (low)
}

// sub_14067fd10  name: Actor::InitiateUseWeaponPackage  // src: FO4_PDB (order: between 14067fc60 and 140681de0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 555, here 539)
// sub_14067fd10: TLS-tagged builder that creates and wires a node when a1[0x1F] is set.
unsigned long long* Actor::InitiateUseWeaponPackage(char* editorId /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* refObj /* src: GUESS (low) */, short timeWindow /* src: GUESS (low) */, TESObjectREFR* copySrc /* src: GUESS (low) */, char typeByte /* src: GUESS (low) */, char subType /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(14067fd10);
    char scratch0[24] /* src: GUESS (low) */, scratch1[24] /* src: GUESS (low) */;
    char scratch2[24] /* src: GUESS (low) */, scratch3[24] /* src: GUESS (low) */;
    unsigned long long* retVal /* src: GUESS (low) */;
    char** tls = (char**)__readgsqword(0x58);
    unsigned idx = *(unsigned*)g_tls_index;
    unsigned* slot = (unsigned*)(tls[idx] + 0x768);
    TagScope_14067fd10 tag(slot, 0x70);
    retVal = (unsigned long long*)tls;
    if (this->currentProcess) {
        // CreatePackage result is the new package node
        TESPackage* pkg /* src: GUESS (medium) */ = (TESPackage*)(((unsigned long long* (*)(unsigned))TESPackage_CreatePackage)(0x10));
        pkg->SetPackType(0x10);
        pkg->procedureType = 0x2A;
        pkg->packData.packFlags |= 2u;
        PackageLocation_ctor_a3370(scratch3);
        PackageLocation_SetLocReference((PackageLocation*)scratch3, owner);
        pkg->SetPackageLocation((PackageLocation*)scratch3);
        PackageTarget_ctor(scratch1);
        PackageTarget_SetTargType(scratch1, 1);
        PackageTarget_SetTargObject(scratch1, editorId);
        pkg->SetPackageTarget((Struct_1404a5840*)scratch1);
        PackageTarget_ctor(scratch0);
        PackageTarget_SetTargType(scratch0, 0);
        PackageTarget_SetTargReference(scratch0, refObj);
        TESPackage* linked /* src: GUESS (low) */ = this->GetCurrentEditorPackage();
        if (linked)
            pkg->CopyAllFlags(linked);
        if (copySrc) {
            PackageLocation_ctor_a3370(scratch2);
            PackageLocation_SetLocReference((PackageLocation*)scratch2, copySrc);
            TESPackage_SetPackageSecondLocation(pkg, scratch2);
            PackageLocation_dtor_a3460(scratch2);
        }
        Struct_14067fd10_pkgData* pkgData /* src: GUESS (low) */ = (Struct_14067fd10_pkgData*)pkg->GetOrCreateUseWeaponPackageData();
        ((char*)pkgData)[0x1A] = typeByte;
        ((char*)pkgData)[0x1B] = subType;
        ((char*)pkgData)[0x18] = flagA;
        ((char*)pkgData)[0x19] = flagB;
        pkgData->volleyFire = 0x10001;
        TESUseWeaponPackageData_SetAttackTarget((TESUseWeaponPackageData*)pkgData, scratch0);
        pkgData->volleyShotsMin = timeWindow;
        pkgData->volleyShotsMax = timeWindow;
        AIProcess_ComputeLastTimeProcessed(this->currentProcess);
        this->PutCreatedPackage(pkg, true, true);  // retail r8b = r9b = 1
        PackageTarget_dtor(scratch0);
        PackageTarget_dtor(scratch1);
        retVal = (unsigned long long*)PackageLocation_dtor_a3460(scratch3);  // src: GUESS (low)
    }
    return retVal;  // src: GUESS (low)
}

// sub_140680db0  name: Actor::InitiateMovementBlockedPackage  // src: FO4_PDB (order: between 14067fc60 and 140681de0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 553, here 350)
// sub_140680db0 -- under alloc-tag scope 0x70: unless the actor's process/target (+0xf8) is
// already in a blocking state ('$' kind on its +0x20 package, life-state bits of +0xc8 not
// 0 / 0x140000, sub_1406f5120 / sub_1407231e0 vetoes, current-package kind 0x18, or
// sub_1406c9870), reset via sub_1406a6050(self, 1.0f), build a 0x24-byte package
// (sub_140496a80 + init sub_14049c530), seed it from the target's package (sub_140496fb0),
// mark it (bit 2) when the target's level byte +0x137 >= 2, and push it via vfunc 0x6f8.
void Actor::InitiateMovementBlockedPackage() {
    SKD_FN(140680db0);
    Character* self = (Character*)this;
    TagScope tag(0x70);
    PackageProcedureContext* target = (PackageProcedureContext*)self->currentProcess;  // src: GUESS (medium)
    if (target && target->target && ((Struct_140680db0_target*)target->target)->packType == '$') return;
    unsigned lifeState = self->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (lifeState != 0 && lifeState != 0x140000) return;
    if (target && AIProcess_GetCommandState(target)) return;
    if (((bool (*)(AIProcess*))AIProcess_IsRunningRunOnce)(self->currentProcess)) return;
    if (self->currentProcess) {
        TESPackage* curPkg = self->currentProcess->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (curPkg && (char)curPkg->packData.packType == 0x18) return;
    }
    if (self->IsInActiveCombat()) return;
    Actor_StopMoving(self, 1.0f);
    TESPackage* newPkg = (TESPackage*)((char* (*)(int))TESPackage_CreatePackage)(0x24);  // src: GUESS (medium)
    newPkg->CalculateProcedureType(0);
    PackageProcedureContext* targetAgain = (PackageProcedureContext*)self->currentProcess;  // src: GUESS (low)
    if (targetAgain->target) {
        newPkg->CopyAllFlags((TESPackage*)targetAgain->target);
        targetAgain = (PackageProcedureContext*)self->currentProcess;
    }
    if (targetAgain && targetAgain->flags > 1) {
        newPkg->packData.packFlags |= 4;  // bit 2: target level >= 2
        // vfunc 0x6f8 (vtbl slot 0xDF): push package; flags true/true when target level < 2
        self->PutCreatedPackage(newPkg, false, false);
    } else {
        self->PutCreatedPackage(newPkg, true, true);
    }
}

// sub_140681560  name: Actor::InitiateKeepAnEyeOnPackage  // src: FO4_PDB (order: between 1406812a0 and 1406816a0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 313, here 302)
// sub_140681560: allocate/init type-0x12 object under TLS tag 0x70 and dispatch vfunc +0x6F8
void Actor::InitiateKeepAnEyeOnPackage(Actor* target /* src: GUESS (low) */, BGSPackageDataLocation* firstLocation /* src: GUESS (low) */, BGSPackageDataLocation* secondLocation /* src: GUESS (low) */) {
    SKD_FN(140681560);
    TagScope_140681560 tag(0x70);
    AIProcess* parentObj = this->currentProcess;  // src: GUESS (medium)
    TESPackage* parentData = (TESPackage*)(parentObj ? (char*)parentObj->currentPackage.package : nullptr);  // src: GUESS (medium)
    TESPackage* pkg = (TESPackage*)TESPackage::CreatePackage(0x12, target, firstLocation, secondLocation);  // src: GUESS (medium)
    pkg->SetPackType(0x12);
    uint32_t flags = pkg->packData.packFlags | 6u;  // src: GUESS (medium)
    pkg->packData.packFlags = flags;
    if (parentData) {
        // copy 8 bytes of parent's +0x68 block into the package's combat style slot
        pkg->combatStyle = parentData->combatStyle;
        if ((parentData->packData.packFlags >> 23) & 1)
            flags |= 0x800000u;
        else
            flags &= ~0x800000u;
        pkg->packData.packFlags = flags;
        TESPackage_SetOwnerQuest(pkg, parentData->ownerQuest);
    }
    pkg->procedureType = 0x30;
    TESCustomPackageData* loc = pkg->GetCustomPackageData();  // src: GUESS (low)
    TESCustomPackageData_BuildKeepAnEyeOnProcedureTree(loc);
    TESCustomPackageData* targ = pkg->GetCustomPackageData();  // src: GUESS (low)
    TESCustomPackageData_InitKeepAnEyeOnPackageData(targ, target, firstLocation, secondLocation);
    this->PutCreatedPackage(pkg, true, true);
    AIProcess_SetActionHeadtrackTarget(parentObj, target);
}

// sub_1406816a0  name: Actor::InitiateEscortFollowerPackage  // src: FO4_PDB (order: between 14067fc60 and 140681de0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 514, here 501)
// sub_1406816a0: builds a 0x12-type child object under a1's +0xF8 handle, links flags and callbacks, returns it (or 0 if no handle)
TESPackage* Actor::InitiateEscortFollowerPackage(TESForm* targetForm /* src: GUESS (medium) */, BGSPackageDataLocation* extraData /* src: GUESS (low) */, TESPackage* sourcePackage /* src: GUESS (medium) */, float distA /* src: GUESS (low) */, float distB /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */) {
    SKD_FN(1406816a0);
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high)
    Struct_1406816a0_threadCtx* threadCtx = (Struct_1406816a0_threadCtx*)tlsBlock[(*(unsigned int*)&g_tls_index)];  // src: GUESS (medium)
    TagScope_1406816a0 tag((unsigned*)&threadCtx->memContext, 0x70);  // src: GUESS (low)
    AIProcess* ownerProcess = this->currentProcess;  // src: GUESS (medium)
    TESPackage* childPackage = 0;  // src: GUESS (medium)
    if (ownerProcess) {
        childPackage = (TESPackage*)((unsigned long long* (*)(unsigned)) & TESPackage_CreatePackage)(0x12);
        childPackage->SetPackType(0x12);
        childPackage->procedureType = 0x2E;
        TESCustomPackageData* customData = childPackage->GetCustomPackageData();  // src: GUESS (medium)
        TESCustomPackageData_CreateEscortFollowerPackage(customData, targetForm, extraData, distA, distB, flagA, flagB);
        childPackage->packData.packFlags |= 6u;
        if (sourcePackage) {
            childPackage->CopyAllFlags(sourcePackage);
            childPackage->combatStyle = sourcePackage->combatStyle;
            if ((sourcePackage->packData.packFlags >> 23) & 1)
                childPackage->packData.packFlags |= 0x800000u;
            else
                childPackage->packData.packFlags &= ~0x800000u;
        }
        AIProcess_ComputeLastTimeProcessed(ownerProcess);
        ownerProcess->SavePackageToExtraData(this);
        int key;  // src: GUESS (low)
        if (this->_refCount & 0x3FF)
            ((unsigned int* (*)(void* param_1, TESObjectREFR* param_2))BSPointerHandleManager_GetHandle)(&key, this);
        else
            key = BSUntypedPointerHandle_16_10_hNull;
        ExtraDataList_AddFollower(((Struct_1406816a0_targetForm*)targetForm)->extraList, &key, (distA + distB) * kFloat_0p5_copy3);
        targetForm->AddChange(0x800);
        this->PutCreatedPackage(childPackage, 0, 1);
        unsigned* outKey = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)targetForm, &key);  // src: GUESS (low)
        ownerProcess->SetTarget(this, outKey);
        AIProcess_SetActionHeadtrackTarget(ownerProcess, (Actor*)targetForm);
    }
    return childPackage;
}

// sub_140681d20  name: Actor::IsinSpectator  // src: FO4_PDB (?IsinSpectator@Actor@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 11.2)
// Returns true when this->+0xF8 is non-null and sub_1406e9a80(...)->+0x24 == 0x18.
bool Actor::IsinSpectator() {
    SKD_FN(140681d20);
    Actor* self = this;
    AIProcess* child = (AIProcess*)self->currentProcess;  // src: GUESS (low)
    if (child) {
        TESPackage* info = child->GetPackageThatIsRunning();  // src: GUESS (low)
        if (info) {
            if (info->packData.packType == 0x18)
                return true;
        }
    }
    return false;
}

// sub_140687450  name: Actor::GetEyeLevel  // src: FO4_PDB (order: between 140687400 and 1406874c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 71, here 65)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140687450: returns float value from actor/process sub-struct (+0xF8 -> +0x50 -> +0x14) or falls back to getter
float Actor::GetEyeLevel() {
    SKD_FN(140687450);
    if (((void*)this) == TESObjectREFR_pPlayerRefr)
        return sub_1408f8c70((PlayerCamera*)(*(char**)&PlayerCamera_pInstance));

    AIProcess* process = this->currentProcess;
    if (process) {
        Struct_140687450_p2* cacheRecord = (Struct_140687450_p2*)*(char**)&process->cachedValues;
        if (cacheRecord && !HasDisabledBit9((Struct_140687450_HasDisabledBit9_p*)cacheRecord))
            return cacheRecord->cachedEyeLevel;
    }
    return this->CalculateCachedEyeLevel();
}

// sub_14068b750  name: Actor::Disarm  // src: FO4_PDB (order: between 14068b6b0 and 14068ba50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 743, here 755)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14068b750: spawns/attaches 3D and updates actor/object state
bool Actor::Disarm(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(14068b750);
    char* actor = (char*)this;
    Actor* const self_ = (Actor*)actor;
    bool result = false;
    if (!((bool (*)(char*, void*))(*(const Actor_vtbl**)(self_))->IsDead)(actor, nullptr)) {
        InventoryEntryData* disarmableWeapon = self_->GetDisarmableWeapon();  // src: GUESS (confidence: high)
        if (disarmableWeapon) {
            Struct_140228200* extraRecord = (Struct_140228200*)disarmableWeapon->extraLists;
            Opaque_14068b750_v8* bipedSlots = (Opaque_14068b750_v8*)((long long* (*)(char*, void*))(*(const Actor_vtbl**)(self_))->GetBiped1)(actor, nullptr);
            NiNode* weaponBone = AIProcess_GetWeaponBone_21400(self_->currentProcess, (long long*)bipedSlots);
            float* srcPos = weaponBone ? (float*)&weaponBone->world.translate : (float*)(actor + 0x54);

            Vec3 pos;
            pos.x = srcPos[0];
            pos.y = srcPos[1];
            pos.z = srcPos[2];

            Vec3 rot;
            *(uint64_t*)&rot.x = 0;
            rot.z = 0.0f;

            NiRefObj* rawObj = nullptr;
            NiPtr objGuard;

            if (weaponBone) {
                NiMatrix3_ToEulerAnglesXYZ((float*)&weaponBone->world, &rot.x, &rot.y, &rot.z);
                if (weaponBone->children.freeIdx > 0) {
                    NiRefObj* elem = *(NiRefObj**)weaponBone->children.data;
                    if (elem) {
                        _InterlockedIncrement(&elem->refCount);
                        rawObj = elem;
                        objGuard.p = elem;
                    }
                }
            } else {
                rot.x = NiPoint3_ZERO;
                rot.y = g_HighProcessData_ctor_float;
                rot.z = g_HighProcessData_ctor_float_2;
            }

            Struct_14022af40* entryExtra = (Struct_14022af40*)(extraRecord ? extraRecord->extraList : nullptr);
            char handleBuf[8];
            unsigned* handle = ((unsigned* (*)(char*, char*, void*, void*, int, Vec3*, Vec3*))(*(const Actor_vtbl**)(self_))->DropObject)(
                actor,
                handleBuf,
                disarmableWeapon->object,
                entryExtra,
                1,
                &pos,
                &rot);

            RefGuard refGuard(handle);
            TESObjectREFR* ref = (TESObjectREFR*)(refGuard.p);
            if (ref) {
                TESObjectREFR_SetDroppedItemData(self_, ref);
                TESObjectREFR_DropAddOn3DReplacement(ref, (long long*)rawObj);
                AIProcess_SetCurrentWeapon((long long)self_->currentProcess, nullptr, 0, 0);

                bhkCollisionFilter* mgr = bhkCollisionFilter_pInstance;
                unsigned int nextId = (uint16_t)(mgr->nextSystemGroup + 1);
                mgr->nextSystemGroup = nextId;
                if (!nextId) {
                    nextId = 0xA;
                    mgr->nextSystemGroup = 0xA;
                }
                bhkUtilFunctions_SetLayerAndGroup(rawObj, 5, nextId);

                CombatController* combat = self_->combatController;
                if (combat) {
                    combat->CallState();
                }

                TESForm* leftHandForm = (TESForm*)AIProcess_GetEquippedLeftHand((char*)self_->currentProcess);
                if (leftHandForm) {
                    uint8_t formType = leftHandForm->formType;
                    if (formType <= 0x29u) {
                        s64 mask = 0x20084000000LL;
                        if (_bittest64(&mask, formType)) {
                            ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, self_, (long long)leftHandForm, 0, 1, 0, 0, 0, 1, 0, 0);
                        }
                    }
                }

                result = true;
                if (actor == (char*)TESObjectREFR_pPlayerRefr) {
                    SendHUDMessage_ShowHUDMessage(sPlayerDisarmedMessage, nullptr, true);
                }

                if (cell) {
                    EventPair_14068b750 ev;
                    ev.a2 = cell;
                    ev.a1 = actor;
                    BSTEventSource* src = DisarmedEvent_GetEventSource();
                    sub_1406bf4b0(src, &ev);
                }
            }
        }
    }
    return result;
}

// sub_14068cc00  name: Actor::UpdateInDialogue  // src: COMMONLIB (vtable slot 0x4c: bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused) override)
// What an actor does each frame while he speaks: says the response he is given, plays greetings to the player on his
// own, lets the strength of his emotion go up and down, and shuts the dialogue menu when his turn took too long.
// Returns true once the response is really being spoken.
unsigned int Actor::UpdateInDialogue_14068cc00(DialogueResponse* response) {
    SKD_FN(14068cc00);
    EnterCriticalSection(reinterpret_cast<CRITICAL_SECTION*>(MenuTopicManager_pInstance->criticalSection));
    TESTopicInfo* info = MenuTopicManager_pInstance->currentTopicInfo;
    if (response) {
        AIProcess_SetGreetingFlag(this->currentProcess, nullptr);
        AIProcess_ClearLipAnim(this->currentProcess, this);
    } else if ((this->boolBits & kVoiceFileDone) && IsSpeaking(this) && MenuTopicManager_pInstance->lastSelectedDialogue) {
        response = MenuTopic_GetCurrentResponse(MenuTopicManager_pInstance->lastSelectedDialogue);
    }
    StopWalking(this);

    bool isSpoken = false;
    if (response && this->currentProcess)
        isSpoken = Say(this, response, info);
    else if ((this->boolBits & kForceGreetingPlayer) && !MenuTopicManager_pInstance->menuOpen)
        GreetPlayer(this);
    else
        UpdateEmotion(this);

    if (MustShutMenu(this)) {
        MenuTopicManager_SpeakerShutMenu(MenuTopicManager_pInstance, this, true);
        const float timeLeft = AIProcess_GetAwarePlayerTimer(this->currentProcess);
        AIProcess_ModDialogueTime(this->currentProcess, timeLeft - AIProcess_GetAwarePlayerTimer(this->currentProcess));
    }
    if (AIProcess_GetGreetingsQueued(this->currentProcess))
        AIProcess_PlayQueuedGreeting(this->currentProcess, this);
    LeaveCriticalSection(reinterpret_cast<CRITICAL_SECTION*>(MenuTopicManager_pInstance->criticalSection));
    return isSpoken;
}

// sub_140690e90  name: Actor::GetSequencer  // src: COMMONLIB (vtable slot 0x45: BGSAnimationSequencer* GetSequencer(void) const override)
// sub_140690e90 -- the +0x50 sub-object of (*(a1+0xf8))->+0x10, or 0 when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140702700).
char* Actor::GetSequencer_140690e90() {
    SKD_FN(140690e90);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return 0;
    HighProcessData* highData = process->high;  // src: GUESS (medium)
    return highData ? (char*)&highData->animSequencer : 0;
}

// sub_140692da0  name: Actor::GetStartingAngle  // src: COMMONLIB (vtable slot 0x52: NiPoint3 GetStartingAngle() const override)
// sub_140692da0: populates out-struct { u64=0, u32=*(this+0x134) } and returns it
void* Actor::GetStartingAngle_140692da0(void* out__p) {
    SKD_FN(140692da0);
    Struct_140692da0_a2* out /* src: GUESS (medium) */ = (Struct_140692da0_a2*)out__p;
    out->unk00 = 0;
    out->z = *(const uint32_t*)&this->editorLocRot;
    return out;
}

// sub_14069c330  name: Actor::GetFactionReaction  // src: FO4_PDB (order: between 14069c190 and 14069d0d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 801, here 689)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069c330: compares faction/group entries between two actors using scrap arrays
unsigned int Actor::GetFactionReaction(void* actor2__p, int* outFlag /* src: GUESS (low) */, void* outBest1__p, void* outBest2__p) {
    SKD_FN(14069c330);
    Struct_14069c330_actor1* actor1 /* src: GUESS (medium) */ = (Struct_14069c330_actor1*)this;
    Struct_14069c330_actor2* actor2 /* src: GUESS (medium) */ = (Struct_14069c330_actor2*)actor2__p;
    Struct_14069c330_outBest1* outBest1 /* src: GUESS (low) */ = (Struct_14069c330_outBest1*)outBest1__p;
    Struct_14069c330_outBest1* outBest2 /* src: GUESS (low) */ = (Struct_14069c330_outBest1*)outBest2__p;
    int bestSameScore = 0xFFFE7960;  // sentinel: no same-entry match yet (src: GUESS (low))
    int bestDiffScore = 0x186A0;  // sentinel: no different-entry match yet (src: GUESS (low))
    unsigned int bestScore = 0;  // src: GUESS (low)

    InlineArray list1;  // src: GUESS (low)
    Struct_14069c330_refData1* refData1 = (Struct_14069c330_refData1*)actor1->baseForm;  // src: GUESS (low)
    char* extra1 = (char*)((Fn171100)(void*)&ExtraDataList_GetFactionChangesExtra)((char*)&actor1->extraList);  // src: GUESS (low)
    char* entries1 = (char*)&refData1->factions;  // src: GUESS (low)
    if (extra1)
        FactionUtil_IntegrateFactionArrays((unsigned*)&list1.cap, (long long*)entries1, (long long*)(extra1 + 0x10));  // src: GUESS (low)
    else
        FactionUtil_CopyFactionArray((unsigned*)&list1.cap, entries1);  // src: GUESS (low)

    InlineArray list2;  // src: GUESS (low)
    Struct_14069c330_refData2* refData2 = (Struct_14069c330_refData2*)actor2->baseForm;  // src: GUESS (low)
    char* extra2 = (char*)((Fn171100)(void*)&ExtraDataList_GetFactionChangesExtra)((char*)&actor2->extraList);  // src: GUESS (low)
    char* entries2 = (char*)&refData2->factions;  // src: GUESS (low)
    if (extra2)
        FactionUtil_IntegrateFactionArrays((unsigned*)&list2.cap, (long long*)entries2, (long long*)(extra2 + 0x10));  // src: GUESS (low)
    else
        FactionUtil_CopyFactionArray((unsigned*)&list2.cap, entries2);  // src: GUESS (low)

    for (char** firstEntry = list1.begin(); firstEntry != list1.end(); ++firstEntry) {  // src: GUESS (low)
        if (!*firstEntry)
            continue;
        for (char** secondEntry = list2.begin(); secondEntry != list2.end(); ++secondEntry) {  // src: GUESS (low)
            char* elem2 = *secondEntry;  // src: GUESS (low)
            if (!elem2)
                continue;
            Struct_14069c330_elem1* elem1 = (Struct_14069c330_elem1*)*firstEntry;  // src: GUESS (low)
            if ((char*)elem1 == elem2) {
                int val = TESReactionForm_GetReaction((char*)&elem1->reactions, (char*)elem1);  // src: GUESS (low)
                if (val > bestSameScore) {
                    bestSameScore = val;
                    *outFlag = 1;
                    outBest1->faction = *firstEntry;
                    bestScore = val;
                    outBest2->faction = *firstEntry;
                }
            } else if (bestSameScore == (int)0xFFFE7960) {
                // no same-entry match found yet, so track the closest differing pair
                int val = TESReactionForm_GetReaction((char*)&elem1->reactions, elem2);  // src: GUESS (low)
                if (val < bestDiffScore) {
                    bestDiffScore = val;
                    *outFlag = 1;
                    outBest1->faction = *firstEntry;
                    bestScore = val;
                    outBest2->faction = *secondEntry;
                }
            }
        }
    }

    return bestScore;  // src: GUESS (low)
}

// sub_14069dcd0  name: Actor::GetActorBase  // src: FO4_PDB (data.objectReference (+0x40), used as TESNPC; FO4 has Actor::GetActorBase with the same size in the class)
TESBoundObject* Actor::GetActorBase() {
    SKD_FN(14069dcd0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    return self->data.objectReference;
}

// sub_14069e080  name: Actor::IsRagdollAtRest  // src: LE_MAP (?IsRagdollAtRest@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Computes a float threshold from the actor's node/bound data and returns whether it is below 0.85 (flag 0x40000) or 0.025.
char Actor::IsRagdollAtRest() {
    SKD_FN(14069e080);
    NiAVObject* node3D = this->Get3D2();  // src: GUESS (low)
    if (!node3D)
        return 1;
    float maxBound = 0.0f;  // src: GUESS (low)
    float fallbackValue = 0.0f;  // src: GUESS (low)
    BGSBodyPartData* lookupKey = (BGSBodyPartData*)(*(void**)&BGSBodyPartData_pPlayerBodyPartData);  // src: GUESS (low)
    bool hasKey = false;  // src: GUESS (medium)
    if (lookupKey && (char*)this == (char*)TESObjectREFR_pPlayerRefr) {
        hasKey = true;
    } else {
        TESRace* race = this->race;
        if (race) {
            lookupKey = ((BGSBodyPartData * (*)(TESRace * a)) TESRace_GetBodyPartData)(race);
            if (lookupKey)
                hasKey = true;
        }
    }
    if (!hasKey) {
        lookupKey = (BGSBodyPartData*)(*(void**)&BGSBodyPartData_pDefaultBodyPartData);
        if (lookupKey)
            hasKey = true;
    }
    if (hasKey) {
        long long* entry = (long long*)lookupKey->GetBodyPart(1u);  // src: GUESS (low)
        if (entry && *entry) {
            NiAVObject* found = ((NiNode * (*)(void* obj, void* key, bool fallback)) BSUtilities_GetObjectByName)(node3D, entry, false);  // src: GUESS (low)
            if (found) {
                bhkNiCollisionObject* shape = found->GetBhkCollisionObject();  // src: GUESS (low)
                fallbackValue = sub_1406bdec0(shape);
            }
        }
    }
    bhkNiCollisionObject* collision = (bhkNiCollisionObject*)NiNode_FindCollisionObject(node3D);  // src: GUESS (medium)
    if (collision) {
        bhkWorldObject* body = collision->body;  // src: GUESS (medium)
        if (body) {
            __m128* bodyData = (__m128*)body->referencedObject;  // src: GUESS (low)
            __m128* vec;  // src: GUESS (low)
            if (bodyData)
                vec = bodyData + 0x23;
            else
                vec = (__m128*)kVec4_Zero_copy2;
            __m128 sq = _mm_mul_ps(*vec, *vec);  // src: GUESS (low)
            float sumXY = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq);  // src: GUESS (low)
            __m128 sumZ = _mm_shuffle_ps(sq, sq, 0xAA);  // src: GUESS (low)
            sumZ = _mm_set_ss(_mm_cvtss_f32(sumZ) + sumXY);
            maxBound = _mm_cvtss_f32(_mm_shuffle_ps(sumZ, sumZ, 0));
        }
    }
    float threshold = maxBound > fallbackValue ? maxBound : fallbackValue;  // src: GUESS (low)
    if (((this->boolBits) >> 18) & 1)
        return threshold < kFloat_0p85;
    else
        return threshold < kFloat_0p025;
}

// sub_14069ff10  name: Actor::HasFollower  // src: FO4_PDB (order: between 14069f990 and 1406a0410; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 76, here 91)
// Tells whether a reference is in the object's handle list. A reference nobody holds has no handle, so the search is
// for the null handle then.
bool Actor::HasFollower(TESObjectREFR* ref) {
    SKD_FN(14069ff10);
    HandleListOwner* owner = (HandleListOwner*)this;
    if (!ref)
        return false;
    uint32_t handle;
    if (ref->_refCount & kRefCountMask)
        ((uint32_t* (*)(uint32_t* handle, TESObjectREFR* ref))BSPointerHandleManager_GetHandle)(&handle, ref);
    else
        handle = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    return ExtraDataList_HasFollower(owner->handles, &handle);
}

// sub_1406a1d70  name: Actor::SayToCallBack  // src: FO4_PDB (Actor::SayToCallBack, Diaphora partial match (Local affinity, ratio 0.701), agrees with candidate rank 1)
// sub_1406a1d70 -- set/clear flag bit 28 of the actor-type (0x3e) form behind `a` (sub_1401e5860), unless bit 10 is set
// (then only that bit is cleared); also zeroes the byte at +0x278 on the set/clear path.
// static
void Actor::SayToCallBack_1406a1d70(void* apContext__p, char abSucceeded /* name src: FO4_PDB */) {
    SKD_FN(1406a1d70);
    Opaque_1406a1d70_apContext* apContext /* name src: FO4_PDB */ = (Opaque_1406a1d70_apContext*)apContext__p;
    TESForm* form = TESForm_GetFormByNumericID((unsigned int)apContext);  // src: GUESS (medium)
    if (form != 0) {
        Struct_1406a1d70_actor* actor = 0;  // src: GUESS (medium) -- actor-type form, layout beyond TESForm not in headers
        if (form->formType == FormType::kActorCharacter) actor = (Struct_1406a1d70_actor*)form;
        if (actor != 0) {
            unsigned flags = actor->flags;  // src: GUESS (medium)
            if (((flags >> 10) & 1) == 0) {
                actor->unk278 = 0;
                unsigned newFlags = flags | 0x10000000u;  // src: GUESS (medium)
                if (abSucceeded == 0) newFlags = flags & 0xefffffffu;
                actor->flags = newFlags;
                return;
            }
            actor->flags = flags & 0xfffffbffu;
        }
    }
}

// sub_1406a1e50  name: Actor::DialogueConversationCallBack  // src: LE_MAP (?DialogueConversationCallBack@Actor@@SAXPAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.5 above the next one)
// sub_1406a1e50: set/clear the state flags on a lookup result of type tag '>'.
// flag != 0: stores state 2 (if obj+0xf8 is set and sub_1406f5180 accepts it)
// or 1 at +0x278 and sets bit 28 of +0xe8. flag == 0: resets +0x110 to the
// float default DAT_1420adbe0 and clears bit 28.
// static
void Actor::DialogueConversationCallBack(unsigned int formID /* src: GUESS (high) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406a1e50);
    Struct_1406a1e50_lookup* lookup = (Struct_1406a1e50_lookup*)((TESForm * (*)(unsigned int formID)) TESForm_GetFormByNumericID)(formID);  // src: GUESS (medium) // retail 0x1406a1e59: ecx = the incoming form id, untouched
    if (lookup == 0)
        return;

    Struct_1406a1e50_target* target = 0;  // src: GUESS (medium)
    if (lookup->formType == '>')
        target = (Struct_1406a1e50_target*)lookup;
    if (target == 0)
        return;

    if (flag == 0) {
        target->fSubtitleSpeechDelay = fSubtitleSpeechDelay;
    } else {
        unsigned char stateValue;  // src: GUESS (medium)
        if (target->currentProcess != 0 && AIProcess_QTalkingtoPC((AIProcess*)target->currentProcess))
            stateValue = 2;
        else
            stateValue = 1;
        target->stateValue = stateValue;
    }

    unsigned int* flags = (unsigned int*)&target->flags[0];  // src: GUESS (medium)
    if (flag == 0)
        *flags = *flags & 0xefffffffu;
    else
        *flags = *flags | 0x10000000u;
}

// sub_1406a1ef0  name: Actor::SoundFileCallBack  // src: FO4_PDB (Actor::SoundFileCallBack, Diaphora partial match (Same constants, ratio 0.710), agrees with candidate rank 1)
// sub_1406a1ef0: lookup by key, set/clear flag bit 28 (and related float/byte fields) on the object.
// static
int Actor::SoundFileCallBack(unsigned formKey /* src: GUESS (medium) */, char setFlag /* src: GUESS (medium) */) {
    SKD_FN(1406a1ef0);
    TESForm* obj = ((TESForm * (*)(unsigned int key)) TESForm_GetFormByNumericID)(formKey);  // src: GUESS (medium)
    if (!obj) return 0;
    // obj+0x1a holds a type byte; 0x3e selects the object we operate on
    Struct_1406a1ef0_self* self = 0;  // src: GUESS (medium)
    if (((char*)obj)[0x1a] == 0x3e) self = (Struct_1406a1ef0_self*)obj;
    if (!self) return (int)(long long)((char*)obj);
    if (((char*)self)[0xcc] & 1) {
        ((Actor*)self)->SetSpeakingDone(1);
    }
    AIProcess* linked = (AIProcess*)self->linked;  // src: GUESS (medium)
    if (linked) {
        Struct_1406a1ef0_rel* rel = (Struct_1406a1ef0_rel*)linked->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (rel && rel->packageType == 0x1c) {
            // flag bit 0x80 selects between two float values stored at rel+0xf8
            if (self->flags & 0x80)
                rel->waitTime = 0x3e99999a;
            else
                rel->waitTime = 0x41a00000;
        }
    }
    if (setFlag) self->soundCallBackSet = 1;
    unsigned flags = self->flags;  // src: GUESS (medium)
    if (setFlag)
        flags |= 0x10000000u;
    else
        flags &= 0xEFFFFFFFu;
    self->flags = flags;
    return flags;
}

// sub_1406a69e0  name: Actor::DidPathingFail  // src: FO4_PDB (Actor::DidPathingFail, obj order: same position between paired neighbours, sim 1.00)
// sub_1406a69e0: resolve via sub_1406a5540 (caller's RCX passes through), then tail-call sub_140791750.
bool Actor::DidPathingFail() {
    SKD_FN(1406a69e0);
    Character* self /* src: GUESS (medium) (file lives in AIProcess folder) */ = (Character*)this;
    ActorMover* resolved = self->GetCurrentActorMover();  // src: GUESS (low) (result is only passed through)
    return sub_140791750(resolved);
}

// sub_1406a6be0  name: Actor::CanLookAtTarget  // src: LE_MAP (?CanLookAtTarget@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406a6be0: resolves self's object via sub_1406a5540, checks sub_140791c00, then sub_1411d69f0 on self+0xC0; returns 1 on early success.
char Actor::CanLookAtTarget() {
    SKD_FN(1406a6be0);
    char queryResult;  // src: GUESS (low)
    ActorMover* mountRoot = this->GetCurrentActorMover();  // src: GUESS (high)
    if (!ActorMover_IsPathing(mountRoot))
        return 1;
    queryResult = IMovementState_CanStrafe(&static_cast<ActorState&>(*this));  // src: GUESS (low)
    if (queryResult)
        return 1;
    return queryResult;  // src: GUESS (low)
}

// sub_1406a7f00  name: Actor::MessageMapInitSDM  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 38)
// sub_1406a7f00: lazy-initialise DAT_143243328 via sub_1406b8fa0(&DAT_143243340) on first call
// static
void Actor::MessageMapInitSDM() {
    SKD_FN(1406a7f00);
    if (!g_pBSTStaticFreeList)
        g_pBSTStaticFreeList = ActorMovementMessageMap_ctor(g_BSTStaticFreeList);
}

// sub_1406a7f30  name: Actor::MessageMapKillSDM  // src: FO4_PDB (order: between 1406a6a00 and 1406a92a0; position, no other candidate close, 2 direct neighbours paired; FO4 size 68, here 113)
// sub_1406a7f30: tear down the BSTStaticFreeList singleton at DAT_143243328 and return its BSTFreeList vtable.
// static
void* Actor::MessageMapKillSDM() {
    SKD_FN(1406a7f30);
    void* vtbl;  // src: GUESS (medium) BSTFreeList vtable returned to caller
    Struct_1406a7f30_freeList* freeList = (Struct_1406a7f30_freeList*)g_pBSTStaticFreeList;  // src: GUESS (medium) BSTStaticFreeList singleton
    // vtbl is only assigned when the singleton exists; the null path returns it unset.
    if (freeList) {
        g_pBSTStaticFreeList = 0;
        sub_1406ba8f0(&freeList->handlerTable);
        freeList->vtbl = BSTStaticFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_16_vftable;
        CRT_EHVectorDestructorIterator(&freeList->messageHandlers, 0x20, 0x10, EmptyFunction_ba8c0);
        freeList->vtbl = BSTFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_vftable;
        g_pBSTStaticFreeList = 0;
        vtbl = BSTFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_vftable;
    }
    return vtbl;  // src: GUESS (low)
}

// sub_1406a92a0  name: Actor::OnFreezeDirection  // src: LE_MAP (?OnFreezeDirection@Actor@@QAE?AW4ForEachResult@BSContainer@@ABVMovementMessageFreezeDirection@@@Z, matched by unique string "CyclicCrossBlend")
// sub_1406a92a0: processes cyclic freeze / cross-blend / action data for an actor state transition
int Actor::OnFreezeDirection(MovementMessageFreezeDirection* arFreezeDirectionMessage /* name src: FO4_PDB */) {
    SKD_FN(1406a92a0);
    int* epoch = &boot_tls2a08;  // src: GUESS (medium) thread-local generation counter
    if (Actor_OnFreezeDirection_guard > *epoch) {
        StaticStrGuard guard(&Actor_OnFreezeDirection_guard);  // src: GUESS (medium) one-shot init guard
        if (Actor_OnFreezeDirection_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strCyclicFreeze, "CyclicFreeze");
            crt_atexit(BSFixedString_Release_On_994c0);
            crt_Init_thread_footer(&Actor_OnFreezeDirection_guard);
            guard.g = 0;
        }
    }
    if (Actor_OnFreezeDirection_guard_2 > *epoch) {
        StaticStrGuard guard(&Actor_OnFreezeDirection_guard_2);  // src: GUESS (medium) one-shot init guard
        if (Actor_OnFreezeDirection_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strCyclicCrossBlend, "CyclicCrossBlend");
            crt_atexit(BSFixedString_Release_On_98880);
            crt_Init_thread_footer(&Actor_OnFreezeDirection_guard_2);
            guard.g = 0;
        }
    }

    int state = arFreezeDirectionMessage->freeze;  // src: GUESS (medium) freeze state
    if (state == 2) {
        Struct_1406a92a0_mgr* mgr = (Struct_1406a92a0_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) manager singleton
        void* act = mgr->hasStopAction ? mgr->stopAction : 0;  // src: GUESS (low) action target
        TESActionData_1406a92a0 data(2, this, act);  // src: GUESS (medium) action data
        ((void (*)(char* a))TESActionData_Process)((char*)&data);
        AIProcess* target = this->currentProcess;  // src: GUESS (medium) current process
        if (target) {
            AIProcess_FreezeGraphLocomotionEvents(target, 0);
        }
    } else if (state == 4) {
        Struct_1406a92a0_mgr* mgr = (Struct_1406a92a0_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) manager singleton
        void* act = mgr->hasDirectionAction ? mgr->directionAction : 0;  // src: GUESS (low) action target
        TESActionData_1406a92a0 data(2, this, act);  // src: GUESS (medium) action data
        ((void (*)(char* a))TESActionData_Process)((char*)&data);
    } else if (state != -1) {
        Struct_1406a92a0_mgr* mgr = (Struct_1406a92a0_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) manager singleton
        void* act = mgr->hasCyclicAction ? mgr->cyclicFreezeAction : 0;  // src: GUESS (low) action target
        TESActionData_1406a92a0 data(2, this, act);  // src: GUESS (medium) action data
        int cur = arFreezeDirectionMessage->freeze;  // src: GUESS (medium) freeze state
        if (cur == 0 || cur == 3) {
            BSFixedString_assign_b11e0(&data.obj.s1.data, &g_strCyclicFreeze);
            ((void (*)(char* a))TESActionData_Process)((char*)&data);
            if (arFreezeDirectionMessage->freeze == 0) {
                AIProcess* target = this->currentProcess;  // src: GUESS (medium) current process
                if (target) {
                    AIProcess_FreezeGraphLocomotionEvents(target, (char*)1);
                }
            }
        } else {
            BSFixedString_assign_b11e0(&data.obj.s1.data, &g_strCyclicCrossBlend);
            ((void (*)(char* a))TESActionData_Process)((char*)&data);
            char* target = (char*)this->currentProcess;  // src: GUESS (medium) current process
            if (target) {
                AIProcess_FreezeGraphLocomotionEvents(target, 0);
            }
        }
    }
    return 1;
}

// sub_1406acad0  name: Actor::IsNPC  // src: FO4_PDB (order: between 1406ac260 and 1406acb10; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 51, here 51)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406acad0: queries flag bit 1 at +0x28 when bit 25 at +0x2c is set on [this+0xf8]+0x50, else calls vfunc +0x8b0.
bool Actor::IsNPC() {
    SKD_FN(1406acad0);
    const Struct_1406acad0_v1* process = (Struct_1406acad0_v1*)*(const char**)((const char*)this + 0xf8);
    if (process) {
        const char* unk50 = process->cachedValues;
        if (unk50 && TestBit25(unk50)) {
            return TestBit1(unk50);
        }
    }
    return this->CalculateCachedOwnerIsNPC();
}

// sub_1406aded0  name: Actor::FreezeGraphLocomotionChannel  // src: FO4_PDB (?FreezeGraphLocomotionChannel@Actor@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.6 above the next one)
// sub_1406aded0 -- store the byte flag a2 at +0x46d of (*(a1+0xf8))->+0x10 when both links are non-null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140701380).
void Actor::FreezeGraphLocomotionChannel(char flag /* src: GUESS (medium) */) {
    SKD_FN(1406aded0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return;
    HighProcessData* highData = process->high;  // src: GUESS (medium)
    if (highData) *(char*)&highData->freezeGraphLocomotionChannels = flag;  // 0x46d offset not in HighProcessData header
}

// sub_1406b5eb0  name: Actor::GetSpeedBaseFromMoveMode  // src: FO4_PDB (order: between 1406b5e60 and 1406b5ee0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 34)
// sub_1406b5eb0: forwards to sub_1406860d0, then tail-calls sub_1411d6ac0(this+0xC0, result)
float Actor::GetSpeedBaseFromMoveMode(unsigned char a, unsigned char b) {
    SKD_FN(1406b5eb0);
    float r = this->GetNormalizedSpeedFromMoveMode(a, b);
    return ((float (*)(IMovementState* self, float v))IMovementState_DenormalizeSpeed)(&static_cast<ActorState&>(*this), r);
}

// sub_1406b6590  name: Actor::ShouldSaveAnimationOnSaving  // src: COMMONLIB (vtable slot 0x7b: bool ShouldSaveAnimationOnSaving() const override)
// sub_1406b6590: returns true if *(uint8_t*)(*(void**)((char*)this + 0xF8) + 0x137) == 0
unsigned int Actor::ShouldSaveAnimationOnSaving_1406b6590() {
    SKD_FN(1406b6590);
    TESObjectREFR* self = (TESObjectREFR*)this;
    return (unsigned int)(bool)(get_val(self) == 0);
}

// sub_1406bde50  name: Actor::GetExclusiveBranch  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4d of TESObjectREFR; 1 of 1 other sourced functions in this slot have the name)
BGSDialogueBranch* Actor::GetExclusiveBranch_1406bde50() {
    SKD_FN(1406bde50);
    return this->exclusiveBranch;
}

// sub_1406bde70  name: Actor::GetEmotionType  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x10a of Actor; the name our header has for it from CommonLib; LE: GetSpeakingEmotion)
unsigned int Actor::GetEmotionType_1406bde70() {
    SKD_FN(1406bde70);
    return this->emotionType;
}

// sub_1406c2b90  name: Actor::SetExclusiveBranch  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4e of TESObjectREFR; 1 of 1 other sourced functions in this slot have the name)
void Actor::SetExclusiveBranch_1406c2b90(unsigned long long b) {
    SKD_FN(1406c2b90);
    *(unsigned long long*)&this->exclusiveBranch = b;
}

// sub_1406ca480  name: Actor::HasBeenAttacked  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xf5 of Actor; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
unsigned char Actor::HasBeenAttacked_1406ca480() {
    SKD_FN(1406ca480);
    return sub_140725db0(this->currentProcess);
}

// sub_1406ca540  name: Actor::AnticipateHit  // src: FO4_PDB (order: between 1406ca4a0 and 1406ca640; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 284, here 248)
// sub_1406ca540: build and execute TESActionData on target actor
void Actor::AnticipateHit(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(1406ca540);
    if (!target)
        return;
    // bail out if the actor is currently blocking
    if (!this->IsBlocking())
        return;
    if (!CombatUtilities::IsTargetWithinStrikeAngle(this, target, (float*)&this->data.location, (float*)&target->data.location, nullptr, kFloat_1_copy10, nullptr, 0))
        return;

    TESForm* actionForm = BGSDefaultObjectManager_GetDefaultObject(0x4A);  // src: GUESS (low) (default object lookup, index 0x4A)
    TESActionData_1406ca540 data(2, (char*)this, actionForm);  // src: GUESS (medium) (action payload built for the shield bash)
    ((void (*)(char* a))TESActionData_Process)((char*)&data);
}

// sub_1406cb920  name: Actor::IsAttacking  // src: COMMONLIB (CommonLibSSE: Actor::IsAttacking; attack state bits are not 0)
bool Actor::IsAttacking_1406cb920() {
    SKD_FN(1406cb920);
    return this->actorState1.lifeState >= 0x10000000u;
}

// sub_1406cc8f0  name: Actor::InKillMove  // src: FO4_PDB (order: between 1406cc840 and 1406cf420; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
bool Actor::InKillMove() {
    SKD_FN(1406cc8f0);
    return ((this->boolFlags >> 14) & 1) != 0;
}

// sub_1406cd2f0  name: Actor::CombatHit  // src: FO4_PDB (order: between 1406cc8f0 and 1406cf420; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1635, here 1356)
// sub_1406cd2f0: somebody hits somebody else, with a weapon, a shield, their fists or an arrow that is there now: works out the damage, does it, and both get
// better at what they did (only the player does).
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::CombatHit(Actor* target /* src: GUESS (high) */, Projectile* projectile /* src: GUESS (high) */, bool withLeft /* src: GUESS (high) */) {
    SKD_FN(1406cd2f0);
    const unsigned kDeleted = 1 << 5, kDisabled = 1 << 11;  // src: COMMONLIB (TESObjectREFR::RecordFlags)
    if (!target || target->IsGhost() || (target->formFlags & (kDeleted | kDisabled)) || !this->currentProcess) return;
    // Who fights somebody else does no harm to those who are in the way.
    const bool isHarmless = (char*)this != g_pPlayer && this->IsInCombat() && !CombatController_IsTarget((char*)this->combatController, target);
    bool isLeft;
    InventoryEntryData* const weapon = FindWeapon(this, withLeft, &isLeft);
    TESForm* const weaponForm = ItemOf(weapon);
    TESForm* const shield = this->GetEquippedShieldObject();
    InventoryEntryData* const hitsWith = IsBashing(this) ? nullptr : weapon;
    if (!projectile) Actor_CheckCastWhenStrikesEnchantment((long long*)this, (void**)hitsWith, isLeft, target);

    Hit hit;
    if (projectile)
        HitData_InitializeHitData_f0030((char*)&hit, this, target, projectile);
    else
        HitData_InitializeHitData_efca0((char*)&hit, (char*)this, target, (char**)hitsWith, isLeft);
    char* const process = (char*)this->currentProcess;
    if (process && AIProcess_GetMiddleHigh_DoNoDamage(process)) {
        AIProcess_SetMiddleHigh_DoNoDamage(process, nullptr);
        if (!this->IsInActiveCombat()) sub_1407f04c0((char*)&hit);
    }
    if ((char*)this == (*(char**)&TESObjectREFR_pPlayerRefr)) PractiseAttack(this, target, hit, weaponForm, shield);
    if ((char*)target == (*(char**)&TESObjectREFR_pPlayerRefr)) PractiseDefence(target, hit);

    const unsigned kUnk14 = 1 << 14;
    if (!(this->boolFlags & kUnk14)) {
        const Hit* const event = &hit;
        ((BSTEventSink*)&((Struct_BGSImpactManager_pInstance*)BGSImpactManager_pInstance)->unk08[0])->ProcessEvent(&event, nullptr);
    }
    if (!isHarmless) {
        target->HitMe((float*)&hit);
        if (hit.Reflected() > 0.0f) Actor_DoDamage(this, hit.Reflected(), target, 0);
    }
    if (IsBashing(this)) {
        const int kBashSpells = 0x34;  // what perks add to it
        TESForm* spell = nullptr;
        BGSEntryPoint_HandleEntryPoint(kBashSpells, (Obj*)this, (char*)target, &spell);
        if (spell) Actor_ApplySpell(target, (void**)spell, this, weaponForm);
    }
}

// sub_1406d3f70  name: Actor::RemoveSpell  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d3f70: remove an entry from the owner's map, list, slots, and small array
bool Actor::RemoveSpell(MagicItem* spell /* src: GUESS (medium) */) {
    SKD_FN(1406d3f70);
    Actor* const self_ = this;
    bool res = false;
    if (!spell)
        return false;

    if (spell->IsPermanent()) {
        int id = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
        res = MagicTarget_Dispel_d0ed0(&static_cast<MagicTarget&>(*this), (SpellItem*)spell, &id, nullptr);
        if (((unsigned int (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)((char*)spell) == 1) {
            union {
                int tmp;
                char tmp_room[0x10];
            };  // stackobj: retail rsp0+0x10 next 0x18 room 0x18; sub_140530870 touches 0x8 through it
            BGSCureEvent_ctor(&tmp, spell);
            BGSStoryEventManager* mgr = (BGSStoryEventManager*)BGSStoryEventManager_func();
            mgr->AddEvent_Impl(BGSCureEvent_uiIndex, &tmp);
        }
    }

    unsigned int count = this->addedSpells.size;
    unsigned int i = 0;
    unsigned int foundIdx = 0xFFFFFFFF;
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFF)
                break;
            char** data = (char**)&this->addedSpells.data;
            if ((*(int*)&this->addedSpells.capacity) >= 0)
                data = *(char***)((char*)this + offsetof(Actor, addedSpells.data));
            foundIdx = i;
            if (data[i] != (char*)spell)
                foundIdx = 0xFFFFFFFF;
            ++i;
        } while (i < count);
    }

    if (foundIdx >= count)
        return res;

    CombatController* subObj = self_->combatController;
    if (subObj)
        CombatController_SetInventoryDirty(subObj, (char*)1);

    if (((unsigned int (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)((char*)spell) == 2) {
        unsigned* tlsSlot = &core1_tlsAllocTag;
        ListNode* prev = nullptr;
        unsigned oldTag = *tlsSlot;
        *tlsSlot = 0x5F;
        ListNode* curr = (ListNode*)self_->castPowerItems;
        if (curr) {
            while (true) {
                ListNode* next = curr->next;
                if ((char*)curr->item == (char*)spell)
                    break;
                prev = curr;
                curr = next;
                if (!next)
                    goto restore_tls;
            }
            if (prev)
                prev->next = curr->next;
            else
                *(ListNode**)&self_->castPowerItems = curr->next;
            operator_delete_sized((__int64)curr);
        }
    restore_tls:
        *tlsSlot = oldTag;
    }

    bool clearedSlot = false;
    char** slot = (char**)(&this->selectedSpells[0]);
    for (unsigned int idx = 0; idx < 4; ++idx, ++slot) {
        if (*slot == (char*)spell) {
            *slot = nullptr;
            clearedSlot = true;
            sub_14067e340(this, spell);
            Opaque_1406d3f70_v22* magicCaster = (Opaque_1406d3f70_v22*)((long long* (*)(char*, unsigned int))(*(const Actor_vtbl**)(self_))->GetMagicCaster)((char*)this, idx);  // src: GUESS (confidence: medium)
            if (magicCaster)
                MagicCaster_DeselectSpell((MagicCaster*)magicCaster);
        }
    }

    TESForm* powerForm = self_->selectedPower;  // src: GUESS (confidence: medium)
    if (!powerForm || powerForm->formType != 0x16)
        powerForm = nullptr;

    if ((char*)powerForm == (char*)spell) {
        self_->selectedPower = nullptr;
        MagicItem_Unload(spell);
    } else if (clearedSlot) {
        MagicItem_Unload(spell);
    }

    unsigned int curSize = this->addedSpells.size;
    Struct_1406d3f70_base* base = (Struct_1406d3f70_base*)&this->addedSpells.data;
    unsigned int rem = curSize - foundIdx - 1;
    unsigned int moveCount = 1;
    if (rem < 1)
        moveCount = rem;
    if ((*(int*)&this->addedSpells.capacity) >= 0)
        base = base->next;
    BSTArrayBase_MoveItems(&this->addedSpells.size, base, foundIdx, curSize - moveCount, moveCount, 8);
    --this->addedSpells.size;
    return true;
}

// sub_1406d4650  name: Actor::FindASpellToUse  // src: LE_MAP (?FindASpellToUse@Actor@@QAEXW4PACKAGE_OBJECT_TYPE@@_NPAW4CannotCastReason@MagicSystem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406d4650: collects matching items from actor inventory/containers into a scrap array and equips a random candidate
void Actor::FindASpellToUse(int spellKind /* src: GUESS (low) */, bool a3, unsigned* minCost /* src: GUESS (low) */) {
    SKD_FN(1406d4650);
    TagScope_1406d4650 tag(0x5F);
    unsigned saved_tag = tag.old;
    ScrapVec vec;
    vec.reserve(0x20);

    unsigned cur_val = 0;
    unsigned min_val = 5;

    Struct_1406d4650_p40* baseRecord = (Struct_1406d4650_p40*)this->data.objectReference;
    Struct_1406d4650_arr1* arr1 = (Struct_1406d4650_arr1*)baseRecord->spellList;
    unsigned count1 = arr1 ? arr1->spellCount : 0;
    for (unsigned i = 0; i < count1; ++i) {
        Struct_1406d4650_p* p = (Struct_1406d4650_p*)((Struct_1406d4650_p40*)this->data.objectReference)->spellList;
        if (p && i < p->spellCount) {
            char* item = ((char**)(*(char**)p))[i];
            if (item) {
                typedef unsigned (*VFunc298)(void*);
                typedef unsigned (*VFunc2B8)(void*);
                typedef bool (*VFunc880)(void*, void*, bool, unsigned*);
                if ((*(VFunc298*)(*(char**)item + 0x298))(item) != 4 &&
                    (*(VFunc298*)(*(char**)item + 0x298))(item) != 1) {
                    bool match = false;
                    if (spellKind == 0x15) {
                        match = true;
                    } else if (spellKind == 0x16) {
                        if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 2)
                            match = true;
                    } else if (spellKind == 0x18) {
                        if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 0)
                            match = true;
                    } else if (spellKind == 0x17) {
                        if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 1)
                            match = true;
                    }
                    if (match) {
                        if (((VFunc880)(*(const Actor_vtbl**)this)->CheckCast)(this, item, a3, &cur_val)) {  // class: GUESS (confidence: medium) (read, not recorded)
                            vec.push_back(item);
                        }
                    }
                }
            }
        }
        if (cur_val < min_val)
            min_val = cur_val;
    }

    TESRace* p1f8 = this->race;
    if (p1f8) {
        Struct_1406d4650_p* arr2 = (Struct_1406d4650_p*)*(char**)&p1f8->actorEffects;
        unsigned count2 = arr2 ? arr2->spellCount : 0;
        for (unsigned i = 0; i < count2; ++i) {
            Struct_1406d4650_p* p = (Struct_1406d4650_p*)(*(char**)&this->race->actorEffects);
            if (p && i < p->spellCount) {
                char* item = ((char**)(*(char**)p))[i];
                if (item) {
                    typedef unsigned (*VFunc298)(void*);
                    typedef unsigned (*VFunc2B8)(void*);
                    typedef bool (*VFunc880)(void*, void*, bool, unsigned*);
                    if ((*(VFunc298*)(*(char**)item + 0x298))(item) != 4 &&
                        (*(VFunc298*)(*(char**)item + 0x298))(item) != 1) {
                        bool match = false;
                        if (spellKind == 0x15) {
                            match = true;
                        } else if (spellKind == 0x16) {
                            if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 2)
                                match = true;
                        } else if (spellKind == 0x18) {
                            if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 0)
                                match = true;
                        } else if (spellKind == 0x17) {
                            if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 1)
                                match = true;
                        }
                        if (match) {
                            if (((VFunc880)(*(const Actor_vtbl**)this)->CheckCast)(this, item, a3, &cur_val)) {  // class: GUESS (confidence: medium) (read, not recorded)
                                vec.push_back(item);
                            }
                        }
                    }
                }
            }
            if (cur_val < min_val)
                min_val = cur_val;
        }
    }

    Struct_1406d4650* node = (Struct_1406d4650*)AIProcess_GetLeveledSpells(this->currentProcess, this, false);
    if (node) {
        bool flag = a3;
        while (node->unk08 || node->unk00) {
            char* item = (char*)node->unk00;
            if (item) {
                typedef unsigned (*VFunc2B8)(void*);
                typedef bool (*VFunc880)(void*, void*, bool, unsigned*);
                bool match = false;
                if (spellKind == 0x15) {
                    match = true;
                } else if (spellKind == 0x16) {
                    if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 2)
                        match = true;
                } else if (spellKind == 0x18) {
                    if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 0)
                        match = true;
                } else if (spellKind == 0x17) {
                    if ((*(VFunc2B8*)(*(char**)item + 0x2B8))(item) == 1)
                        match = true;
                }
                if (match) {
                    if (((VFunc880)(*(const Actor_vtbl**)this)->CheckCast)(this, item, flag, &cur_val)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        vec.push_back(item);
                    }
                }
            }
            if (cur_val < min_val)
                min_val = cur_val;
            node = node->unk08;
            if (!node)
                break;
        }
    }

    if (minCost)
        *minCost = min_val;

    unsigned n = vec.base.size;
    if (n) {
        unsigned* rng = (unsigned*)((void* (*)())GetSharedRandomGenerator)();
        unsigned idx = ((unsigned (*)(unsigned* rng, unsigned n))BSRandom_UnsignedInt)(rng, n);
        AIProcess_SetIdleDoneOnce((char*)this->currentProcess, (char*)vec.alloc.data[idx]);
    }
    tag.old = saved_tag;
}

// sub_1406d4d20  name: Actor::GetMagicCasterAt  // src: FO4_PDB (Actor::GetMagicCasterAt, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_1406d4d20: indexed pointer getter at +0x1a8 (returns 0 if index == 4)
MagicCaster* Actor::GetMagicCasterAt(int idx) {
    SKD_FN(1406d4d20);
    if (idx == 4)
        return nullptr;
    return (MagicCaster*)(*(void**)((char*)&this->magicCasters[0] + (intptr_t)idx * 8));
}

// sub_1406d5350  name: Actor::IsInCastPowerList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406d5350: search intrusive list at +0x188 for key
bool Actor::IsInCastPowerList(uint64_t key /* src: GUESS (high) */) {
    SKD_FN(1406d5350);
    Node* cur = (Node*)this->castPowerItems;
    bool found = false;
    for (; cur; cur = cur->next) {
        if (found)
            break;
        found = (cur->val == key);
    }
    return found;
}

// sub_1406d5380  name: Actor::SaveCastPowers  // src: LE_MAP (?SaveCastPowers@Actor@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d5380: serializes the linked list at +0x188 into BGSSaveGameBuffer
void Actor::SaveCastPowers(BGSSaveGameBuffer* buf) {
    SKD_FN(1406d5380);
    ListNode_1406d5380* head = (ListNode_1406d5380*)this->castPowerItems;
    unsigned int count;
    if (head) {
        ListNode_1406d5380* cur = head->next;
        unsigned int n = 1;
        while (cur) {
            cur = cur->next;
            ++n;
        }
        count = n;
        ((SaveDataFn)BGSSaveGameBuffer_SaveDataEndian)(buf, &count, 4u, 4u, 0u);
        ListNode_1406d5380* node = (ListNode_1406d5380*)this->castPowerItems;
        for (ListNode_1406d5380* it = node; it; it = it->next) {
            ((SaveFormFn)BGSSaveGameBuffer_SaveFormID_39b00)(buf, node->form, 0u);
            ((SaveDataFn)BGSSaveGameBuffer_SaveDataEndian)(buf, &node->val, 4u, 4u, 0u);
        }
    } else {
        count = 0;
        ((SaveDataFn)BGSSaveGameBuffer_SaveDataEndian)(buf, &count, 4u, 4u, 0u);
    }
}

// sub_1406d6b30  name: Actor::GetIsDualCasting  // src: FO4_PDB (order: between 1406d6ad0 and 1406d6b50; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 19, here 19)
// sub_1406d6b30 -- true when (*(a1+0xf8))->+0x10 exists and its byte at +0x45f is non-zero.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x1406f63e0).
bool Actor::GetIsDualCasting() {
    SKD_FN(1406d6b30);
    AIProcess* aiProcess = this->currentProcess;  // src: GUESS (high)
    if (!aiProcess) return false;
    HighProcessData* highData = aiProcess->high;  // src: GUESS (medium)
    return highData && (char)highData->isDualCasting != 0;
}

// sub_1406d7f70  name: Actor::CheckWardPower  // src: LE_MAP (?CheckWardPower@Actor@@QAE_NPAV1@PAVMagicItem@@AAMPAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.7, gap 18.5)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406d7f70: processes hostile effect / ward damage on an actor and sends ward hit/break events
bool Actor::CheckWardPower(char* source /* src: GUESS (low) */, MagicItem* magicItem /* src: GUESS (high) */, float* outResidual /* src: GUESS (medium) */, char* effectArg /* src: GUESS (medium) */) {
    SKD_FN(1406d7f70);
    bool res = false;
    int status = 0;

    if (magicItem) {
        char* avOwner = (char*)&static_cast<ActorValueOwner&>(*this);
        float curWard = ((ActorValueOwner*)avOwner)->GetActorValue(0x3F);  // class: RECORDED (receiver seen in the original game)
        char* eff = effectArg;

        if (magicItem->hostileCount > 0) {
            if (curWard <= 0.0f) {
                if (curWard < 0.0f) {
                    ((ActorValueOwner*)avOwner)->ModActorValue(2, 0x3F, -curWard);  // class: GUESS (confidence: low) (read, not recorded)
                }
            } else {
                float mult = 0.0f;
                float dmg = 0.0f;
                if (eff) {
                    if (EffectItem_IsHostile(eff)) {
                        dmg = EffectItem_GetMagnitude(eff);
                    }
                } else {
                    SumHostileEffectsFunctor func;
                    func.val = 0;
                    func.vtbl = vtbl_14191df60;
                    func.a1 = (char*)this;
                    func.a2 = source;
                    magicItem->Traverse((MagicItemDataCollector*)(&func));
                    dmg = *reinterpret_cast<float*>(&func.val);

                    if (magicItem->GetCastingType() == 2 &&
                        magicItem->GetDelivery() == 2) {
                        EffectSetting* avEffect = (EffectSetting*)magicItem->GetAVEffect();  // src: GUESS (confidence: medium) (read off the code: avEffect -> EffectSetting)
                        if (avEffect) {
                            BGSProjectile* projectile = (avEffect->data).projectileBase;  // src: GUESS (confidence: high)
                            if (projectile) {
                                dmg = dmg * projectile->data_80.relaunchInterval;
                            }
                        }
                    }
                }

                // Debug/override path: when the global flag is set and this is not the player, ward damage is clamped to 2x current ward.
                if (((VATS*)VATS_pInstance)->mode != 0 && (char*)this != (*(char**)&TESObjectREFR_pPlayerRefr)) {
                    dmg = curWard * 2.0f;
                }

                unsigned int stateVal;
                int soundIdx;
                if (curWard < dmg) {
                    if (dmg > 0.0f) {
                        float ratio = curWard / dmg;
                        float one = 1.0f;
                        float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(ratio), _mm_set_ss(one)));
                        *outResidual = one - clamped;
                    }
                    stateVal = 2;
                    soundIdx = 0x7D;
                    status = 2;
                    dmg = curWard;
                } else {
                    res = true;
                    status = 1;
                    stateVal = 1;
                    soundIdx = 0x7E;
                }

                float negDmg = -dmg;
                ((ActorValueOwner*)avOwner)->ModActorValue(2, 0x3F, negDmg);  // class: GUESS (confidence: low) (read, not recorded)
                ((void (*)(int id_, Obj_1406d7f70* obj, ...))BGSEntryPoint_HandleEntryPoint)(0x47, reinterpret_cast<Obj_1406d7f70*>(this), (char*)magicItem, &mult);
                mult = -(negDmg * mult);
                ((ActorValueOwner*)avOwner)->ModActorValue(2, 0x19, mult);  // class: GUESS (confidence: low) (read, not recorded)

                Opaque_1406d7f70_proc* proc = (Opaque_1406d7f70_proc*)*reinterpret_cast<char**>(&this->currentProcess);
                if (proc) {
                    AIProcess_SetMiddleHigh_WardState((char*)proc, reinterpret_cast<char*>(static_cast<uintptr_t>(stateVal)));
                }

                TESForm* sndForm = BGSDefaultObjectManager_GetDefaultObject(soundIdx);  // src: GUESS (confidence: medium) (read off the code: sndForm -> TESForm)
                if (sndForm) {
                    unsigned int rec[16];
                    Actor_PlayASound((char*)this, rec, sndForm->formID, nullptr, 0x100000011ULL);
                }

                if (!Actor_GetProcessLevel_af250((char*)this)) {
                    if ((unsigned long long)this->Get3D2()) {
                        TESForm* act = BGSDefaultObjectManager_GetDefaultObject(0x50);
                        if (act) {
                            TESActionData_1406d7f70 actionData(2, (char*)this, (void*)act);
                            ((void (*)(char* a))TESActionData_Process)(reinterpret_cast<char*>(&actionData));
                        }
                    }
                }
            }
        }

        if (!eff || curWard > 0.0f) {
            int formId = magicItem->formID;
            unsigned int sourceHandle;
            unsigned int* sourceHandleRef = ((unsigned* (*)(char* src, unsigned* out))TESObjectREFR_GetHandle_f60c0)(source, &sourceHandle);
            NiPointer sourceGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(sourceHandleRef, &sourceGuard.p);

            unsigned int ownHandle;
            unsigned int* ownHandleRef = ((unsigned* (*)(char* src, unsigned* out))TESObjectREFR_GetHandle_f60c0)((char*)this, &ownHandle);
            NiPointer ownGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ownHandleRef, &ownGuard.p);

            char* evtSrc = static_cast<char*>(ScriptEventSourceHolder::GetSingleton());
            {
                EventData ev(ownGuard.p, sourceGuard.p, formId, status);
                BSTEventSource_Event_SendEvent_db320(evtSrc + 0x790, &ev);
            }
        }
    }

    return res;
}

// sub_1406d8510  name: Actor::GetMaxWardPower  // src: FO4_PDB (order: between 1406d7b90 and 1406d8550; same size, bytes alike, no other candidate close; FO4 size 25, here 25)
// sub_1406d8510 -- the float at +0x2bc of (*(a1+0xf8))->+0x8, -1.0f when either link is null (retail loads -1.0f from 0x1417e2820).
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727fa0).
float Actor::GetMaxWardPower() {
    SKD_FN(1406d8510);
    AIProcess* link1 = this->currentProcess;  // src: GUESS (low)
    if (!link1) return -1.0f;
    MiddleHighProcessData* link2 = link1->middleHigh;  // src: GUESS (low)
    if (!link2) return -1.0f;
    return link2->maximumWardPower;
}

// sub_1406d8530  name: Actor::SetMaxWardPower  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::SetMaxWardPower: writes maximumWardPower of the middle-high data; the ward effect sets it at its start and its end)
// sub_1406d8530 -- store the float a2 (xmm1) at +0x2bc of (*(a1+0xf8))->+0x8 when both links are non-null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727fd0).
void Actor::SetMaxWardPower(float value /* src: GUESS (low) */) {
    SKD_FN(1406d8530);
    AIProcess* owner = this->currentProcess;  // src: GUESS (low) -- link at +0xf8 of this
    if (!owner) return;
    MiddleHighProcessData* target = owner->middleHigh;  // src: GUESS (low) -- link at +0x8 of owner
    if (target) target->maximumWardPower = value;
}

// sub_1406d95d0  name: Actor::TrapSoul  // src: LE_MAP (?TrapSoul@Actor@@QAE_NPAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.2, gap 15.3)
// sub_1406d95d0: captures a target actor's soul into the best matching soul gem in inventory
bool Actor::TrapSoul(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1406d95d0);
    Actor* self /* src: GUESS (medium) */ = this;
    bool captured = false;
    typedef bool(__fastcall * VFunc4C8)(void*, void*);

    if (!(*(VFunc4C8*)(*(char**)self + 0x4c8))(self, nullptr) && target && ((VFunc4C8)(*(const Actor_vtbl**)target)->IsDead)(target, nullptr))  // class: GUESS (confidence: medium) (read, not recorded)
    {
        AIProcess* process = target->currentProcess;  // src: GUESS (medium)
        unsigned int soulLevel;  // src: GUESS (medium)
        if (!process || AIProcess_GetSoulTrapped((char*)process)) {
            soulLevel = 0;
        } else {
            unsigned char b = Actor_IsNPC(target);
            unsigned short actorLevel = ((unsigned short(__fastcall*)(char*))Actor_GetLevel)((char*)target);  // src: GUESS (medium)
            soulLevel = MagicFormulas_GetActorSoulLevel(actorLevel, b);
        }

        if (TESSoulGem_GetSoulLevelValue(soulLevel)) {
            bool isPlayer = ((char*)self == (char*)TESObjectREFR_pPlayerRefr);  // src: GUESS (high)
            Opaque_1406d95d0_changes* changes = (Opaque_1406d95d0_changes*)ExtraDataList_GetInventoryChanges(&self->extraList);  // src: GUESS (medium)
            if (changes) {
                SoulGemVisitor visitor((char*)target);  // src: GUESS (medium)
                InventoryChanges_VisitInventory((void**)changes, &visitor);
                Struct_1406d95d0_gem* gem = (Struct_1406d95d0_gem*)visitor.bestGem;  // src: GUESS (medium)
                if (gem) {
                    unsigned int gemSize = gem->gemSize;  // src: GUESS (medium)
                    unsigned int soulSize = target->GetSoulLevel();  // src: GUESS (medium)
                    TESForm* filledGem;  // src: GUESS (medium)
                    if (gemSize == soulSize && (filledGem = (TESForm*)gem->filledGem) != nullptr) {
                        InventoryChanges_AddItem_2c310((void**)changes, (char*)filledGem, nullptr, 1, 0);
                        _DWORD outHandle;  // src: GUESS (low)
                        InventoryChanges_RemoveItem((_QWORD*)changes, &outHandle, (long long)self, (long long)visitor.bestGem, 1, 0, nullptr, 0, 0, 0);
                    } else {
                        long long* entry = (long long*)InventoryChanges_GetObjectInList((void**)changes, (long long)visitor.bestGem, 1, 0);  // src: GUESS (medium)
                        if (!entry) {
                            entry = (long long*)(new EntryAlloc(visitor.bestGem, 0));
                            InventoryChanges_AddChangeItem((Changes*)changes, (Entry*)entry, true);
                        }
                        unsigned int s = target->GetSoulLevel();  // src: GUESS (low)
                        ItemChange_SetSoul(entry, s);
                    }
                    captured = true;
                    AIProcess* p = target->currentProcess;  // src: GUESS (low)
                    if (p) {
                        sub_140728560((char*)p);
                    }
                }
            }

            if (isPlayer) {
                if (captured) {
                    SendHUDMessage_ShowHUDMessage(sSoulCaptured, nullptr, true);
                    TESForm* dobj = BGSDefaultObjectManager_GetDefaultObject(0x85);  // src: GUESS (medium)
                    if (dobj && dobj->formType == FormType::kSoundRecord) {
                        SoundHandle sh;  // src: GUESS (medium)
                        sh.id = -1;
                        sh.valid = 0;
                        sh.flags = 0;
                        Obj140ccb320* soundDesc = (Obj140ccb320*)((Struct_1406d95d0_dobj*)dobj)->soundDescriptor;  // src: GUESS (medium)
                        BSAudioManager* audioMgr = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
                        audioMgr->GetSoundHandle(&sh.id, soundDesc, 0x1a);
                        ((bool (*)(int* self))BSSoundHandle_Play)(&sh.id);
                    }
                    SoulTrapEvent ev;  // src: GUESS (medium)
                    ev.trapper = self;
                    ev.target = target;
                    void* eventSrc = SoulsTrapped_GetEventSource();  // src: GUESS (medium)
                    BSTEventSource_SoulsTrapped_Event_Notify(eventSrc, &ev);
                } else {
                    SendHUDMessage_ShowHUDMessage(sSoulGemTooSmall, nullptr, true);
                }
            }
        }
    }
    return captured;
}
