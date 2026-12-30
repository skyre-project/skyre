// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/BGSEntryPointFunctionData.h"
#include "polymorphic_object.h"
#include "types/NiCamera.h"
#include "types/MenuTopicManager.h"
#include "types/ShadowSceneNode.h"
#include "types/Setting.h"
#include "types/BGSSaveLoadManager.h"
#include "types/TESDataHandler.h"
#include "types/PlayerCharacter.h"
#include "types/_nested.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "types/Actor.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include <intrin.h>
#include "types/Struct_140ebb1b0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiAVObject.h"
#include "types/TESObjectWEAP.h"
#include "types/InterfaceStrings.h"
#include "types/ProcessLists.h"
#include "types/BGSLocation.h"
#include "types/TESObjectCELL.h"
#include "skd_ints.h"
#include "types/AIProcess.h"
#include "types/Struct_1406e8240.h"
#include "types/TESGlobal.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/PathingLockData.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include "types/VATS.h"
#include "types/Struct_1405574f0.h"
#include "types/BGSCameraShot.h"
#include "types/BSAudioManager.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "types/Struct_14021f3b0.h"
#include "types/TESBoundObject.h"
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/InventoryEntryData.h"
#include "types/BGSStoryEventManager.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include <new>
#include "types/Struct_1407705e0.h"
#include "types/TESNPC.h"
#include "types/Struct_140772620.h"
#include "types/Struct_1403d17c0.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESQuest.h"
#include "types/BSHandleRefObject.h"
#include "types/BSFadeNode.h"
#include "types/TESObjectDOOR.h"
#include "ref_handle.h"
#include "types/TESPackage.h"
#include "types/_enums.h"
#include "types/TESActorBase.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_140645ef0.h"
#include "types/TES.h"
#include "types/BGSEncounterZone.h"
#include "types/NiNode.h"
#include "types/BGSOutfit.h"
#include "types/InventoryChanges.h"
#include "types/BGSPerk.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BSTEventSource.h"
#include "types/Struct_140231280.h"
#include "types/Struct_1406de5c0.h"
#include "types/TESAmmo.h"
#include "global_names.h"  // global names
#include "ni_point_copy.h"
#include "types/FootIKUtils.h"
#include "types/ItemChange.h"
#include "types/DoorTeleportData.h"
#include "array_element.h"

namespace {
// Struct_140743c10_slot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140743c10_slot {
    long long heldWeapon;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14074afa0_rec_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14074afa0_rec_b {
    unsigned char _pad_0[0x8];
    void* quest;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14074afa0_objective: the fields this code uses; src: SHAPE (class not known)
struct Struct_14074afa0_objective {
    void* objective;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14074afa0_objective) == 0x10, "Struct_14074afa0_objective layout");
}

namespace {
// Struct_14074c380_holder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14074c380_holder {
    unsigned char _pad_0[0xE0];
    signed char preventsForceGreet;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_14074c380_holder) == 0xE1, "Struct_14074c380_holder layout");
}

namespace {
// Struct_14038d2c0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038d2c0_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038d2c0_data) == 0x10, "Struct_14038d2c0_data layout");
}
extern "C" unsigned int DAT_14209a1f0;
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" unsigned short BSAudioUtil_ClampFadeTimeMS(char* a);  // 140cd4840
extern "C" unsigned int DAT_1420a86f0;
extern "C" char DAT_1420b4bd0[];
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index) throw(...);  // 140154440
extern "C" int MiscStatManager_ModVal(void* self, int n);  // 14024a230
extern "C" void ScriptEventSourceHolder_DispatchNamedEvent(void* self);  // 14024a380
extern "C" char DAT_1431a5048[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void TESFaction_SetPCAnEnemy(TESFaction*, int);  // 1403b4b40
extern "C" void AIProcess_SetEndAlarm(void*, int);  // 1406eb4f0
extern "C" void AIProcess_SetArrested(void*, int);  // 1406fdd60
extern "C" void TESFaction_RemoveResistArrestTimeStamp(void*);  // 1403b5570
extern "C" char Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" char TESObjectREFR_GetInteraction(Actor* self, void* out);  // 1402e6710
extern "C" unsigned char RefrInteraction_EndInteraction(void* holder, unsigned n);  // 14078cce0
namespace {
struct Holder {
    char* p;  // src: GUESS (low)
    // release the ref-counted object (refcount at +8) when the last reference drops
    __forceinline ~Holder() {
        char* q = p;  // src: GUESS (medium)
        if (q) {
            if (_InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((void (*)(void*))((const PolymorphicObject_vtbl*)(*(void***)q))->DeletingDtor)(q);
        }
    }
};
}
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
extern "C" char* JobListManager_GetJobList(char* a);  // 14060e940
extern "C" void BSJobs_JobList_Submit(void** a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c*);
extern "C" void TaskGroupHandle_Wait(char* a);  // 140ebb1d0
extern "C" void sub_140ebb260(char* a);
extern "C" char* sub_140ebb430(char* a);
extern "C" void sub_140ebb440();
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30
extern "C" void sub_140783f20(char* a, unsigned char b);
extern "C" void sub_140783f40(char* a, char* b);
extern "C" void ProcessLists_UpdateReferenceMuzzleFlashes(char* a, float b);  // 140784770
extern "C" void PlayerCharacter_UpdateScenegraph(Actor* a);  // 14074c080
extern "C" void AIProcess_ResolveEquipmentQueue(char* a, Actor* b);  // 140720d90
extern "C" long long TaskQueueInterface_SetThreadBit(unsigned char a);  // 1406e4a90
extern "C" void Main_UpdateNonRenderSafeAITasks(char* a);  // 14065b1f0
extern "C" long DAT_1420b6ec0;
extern "C" long DAT_143244170;
extern "C" unsigned DAT_14369a278;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_143230530;
extern "C" float DAT_143275608;
namespace {
struct Guard {
    char b[8];
    Guard() { sub_140ebb430(b); }
    ~Guard() { sub_140ebb440(); }
};
}
struct ShadowSceneNode;
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" void* DAT_14219e5c0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
struct PlayerCharacter;
extern "C" char Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" char TESObjectCELL_GetCantWaitHere(TESObjectCELL* p);  // 1402bf750
extern "C" char ActorState_DoGetMoveModeBits(void* p, unsigned mask);  // 1406e1530
extern "C" char ProcessLists_IsActorTargetingREFinPackage(void* g, void* actor, int n, int z);  // 14077e960
extern "C" char MagicTarget_IsTakingHealthDamageFromActiveEffect(void* p);  // 1405d18b0
extern "C" char Actor_IsKnockedDown(void* a1);  // 140687a20
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(void* a, void* b);  // 1405503f0
extern "C" char TESObjectREFR_HasFreeMarker(TESObjectREFR* self, bool b);  // 1402ff6d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, long long* out);  // 1402676c0
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(void* g, void* out, void* form, int z);  // 14077fb90
extern "C" void SendHUDMessage_ShowHUDMessage(const char* msg, const char* ctx, bool b);  // 140991a30
extern "C" void* DAT_1431df410;
extern "C" unsigned DAT_14219e55c;
extern "C" const char* DAT_1420af320;
extern "C" const char* DAT_1420af3e0;
extern "C" const char* DAT_1420af338;
extern "C" const char* DAT_1420af3f8;
extern "C" const char* DAT_1420af2d8;
extern "C" const char* DAT_1420af398;
extern "C" const char* DAT_1420af2f0;
extern "C" const char* DAT_1420af3b0;
extern "C" const char* DAT_1420af368;
extern "C" const char* DAT_1420af428;
extern "C" const char* DAT_1420af308;
extern "C" const char* DAT_1420af3c8;
extern "C" const char* DAT_1420af350;
extern "C" const char* DAT_1420af410;
extern "C" const char* DAT_1420af2c0;
extern "C" const char* DAT_1420af380;
extern "C" const char* DAT_1420aca58;
extern "C" const char* DAT_1420af440;
namespace {
__forceinline void RelRef(char* p) {
    if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}
// intrusive smart pointer (refcount dword at +0x28, release via the +0x20 sub-object's vtable slot 1)
struct Ref {
    char* p;
    __forceinline Ref() : p(0) {}
    __forceinline ~Ref() {
        if (p) RelRef(p);
    }
    __forceinline void Assign(char* n) {
        char* old = p;
        if (old != n) {
            if (n) _InterlockedIncrement((volatile long*)(n + 0x28));
            p = n;
            if (old) RelRef(old);
        }
    }
};
}
namespace {
// Struct_140744600_stateMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140744600_stateMgr {
    unsigned char _pad_0[0x1238];
    unsigned char unk1238[0x8];  // 1238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140744600_stateMgr) == 0x1240, "Struct_140744600_stateMgr layout");
}
namespace {
// Struct_140744600_mount: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140744600_mount {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140744600_mount) == 0x68, "Struct_140744600_mount layout");
}
namespace {
// Struct_140744600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140744600_self {
    unsigned char _pad_0[0x390];
    unsigned char unk390[0x8];  // 390  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140744600_self) == 0x398, "Struct_140744600_self layout");
}
namespace {
// Struct_140744600_mountNow: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140744600_mountNow {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x60];
    unsigned int lifeState;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140744600_mountNow) == 0xD0, "Struct_140744600_mountNow layout");
}
namespace {
// Struct_140744600_travelTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140744600_travelTarget {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140744600_travelTarget) == 0xCC, "Struct_140744600_travelTarget layout");
}
struct BGSSaveLoadManager;
struct Pathing;
// Opaque_140744600_actionCtx3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140744600_actionCtx3;
// Opaque_140744600_actionCtx4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140744600_actionCtx4;
// Opaque_140744600_horseRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140744600_horseRef;
typedef uint64_t u64;
typedef uint8_t u8;
typedef void Self;
typedef void T;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14185c194;
extern "C" float DAT_141b5be44;
extern "C" unsigned char DAT_1420776c0;
extern "C" float DAT_1420aa2c8;
extern "C" float DAT_1420b7168;
extern "C" float DAT_1420b75c8;
extern "C" float DAT_1420b75e0;
extern "C" unsigned char DAT_1420bc7c0;
extern "C" unsigned int DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" unsigned int DAT_1420cc2f8;
extern "C" long long DAT_1421a05d0;
extern "C" Pathing* DAT_1431df208;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" char* DAT_1432303b8;
extern "C" unsigned int DAT_143230774;
extern "C" float DAT_143244c90;
extern "C" float DAT_143244c94;
extern "C" float DAT_143244c98;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" u64 TES_ShowLoadingMenu(char freeze, BGSLocation* arg, u8 arg3, char flag4);  // 1401a6540
extern "C" void TES_SetAllowUnusedPurge(char* a, unsigned char b);  // 1401a9280
extern "C" void TESObjectREFR_MoveRefToNewSpace(long long* self, long long* a_interior, long long* a_worldSpace);  // 1402f1e50
extern "C" unsigned char TESObjectREFR_IsAnOwner(long long self, long long* candidate, char checkOwnership, unsigned char defaultResult);  // 140300cf0
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation(void* a, void* b, TESObjectREFR* c);  // 1404d7280
extern "C" float Pathing_BuildTeleportDoorPath(void* self, void* start, void* goal, float cost, void* a5, unsigned int a6);  // 1404d9a50
extern "C" PathingLockData* PathingLockData_ctor_e2480(char* self, unsigned* idp, unsigned char flag);  // 1404e2480
extern "C" void PathingLockData_dtor(char** s);  // 1404e2550
extern "C" TESGlobal* Calendar_Update(long long self, float timeDelta);  // 140645d60
extern "C" float Calendar_GetDaysPassedExact(long long self);  // 140646020
extern "C" char sub_14066fe00(Actor* self);
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" unsigned Actor_WarpTo(long long* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" void Actor_EvaluatePackage(long long* self, char immediate, char resetAI);  // 14067f7b0
extern "C" void Actor_EndInterruptPackage(char* self, char quick);  // 140687080
extern "C" void Actor_StartFlight(long long self, int param_2);  // 1406a4530
extern "C" void Actor_ClearPath(void* self);  // 1406a61f0
extern "C" unsigned char Actor_PlaceMountAtClosestMountMarker(TESObjectREFR* self, long long* a2);  // 1406ac8e0
extern "C" char Actor_SetSwimming(Actor* self, char enable);  // 1406ae890
extern "C" void sub_1406af5f0(char* a);
extern "C" void Actor_RestoreHealth_c45b0(Actor* self, float p2);  // 1406c45b0
extern "C" bool Actor_CanInteractionTeleport(Actor* self);  // 1406d2f90
extern "C" unsigned char Actor_Dismount(PlayerCharacter* self, unsigned n);  // 1406d3660
extern "C" void Actor_UpdateMagic(Actor* param_1, float param_2);  // 1406d7850
extern "C" bool AIProcess_CheckforNewPackage(long long* self, void* a, unsigned char force);  // 1406e8240
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(PlayerCharacter* self);  // 14075adf0
extern "C" void BSTEventSource_PositionPlayerEvent_Notify(char* self, char* a2);  // 14076d890
extern "C" void BSTEventSource_Event_SendEvent_6db30(char* src, void* evt);  // 14076db30
extern "C" void PlayerCharacter_StopPlayerCombat(PlayerCharacter* self);  // 140776a40
extern "C" void ProcessLists_ChangeProcessLevelTempList(char* self);  // 14077abd0
extern "C" void ProcessLists_UpdateNonHighActors(char* self, float a2, unsigned char a3, unsigned int runLowHelpers);  // 14077bbc0
extern "C" void ProcessLists_UpdateMiddleLowList(char* self, void* budget, void* stop, float delta, bool forceReset);  // 14077c280
extern "C" void ProcessLists_UpdateMiddleHighList(char* self, void* budget, void* abortFlag, float deltaTime, bool forceReset);  // 14077c5f0
extern "C" void ProcessLists_RunActorUpdates(char* self, float a2, void* visitor);  // 14077c950
extern "C" void ProcessLists_Update3DAfterResting(char* self);  // 14077cd80
extern "C" unsigned char ProcessLists_UpdateLowProcessStaticGameTimeValues(char* self);  // 14077d080
extern "C" void ProcessLists_MoveActorsToReference(char* self, TESObjectREFR* a2, char a3, long long a4);  // 140781980
extern "C" void ProcessLists_UpdateHighActors(char* self, float a2, bool a3, void* queue);  // 140783130
extern "C" void sub_140783390(void* a1);
extern "C" char ProcessLists_ProcessHighActorsForFastTravel(char* self);  // 140785fe0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
namespace {
struct ScopedObj89 {
    char data[80];
    __forceinline ScopedObj89(unsigned* idp, unsigned char flag) {
        PathingLockData_ctor_e2480(data, idp, flag);
    }
    __forceinline ~ScopedObj89() {
        PathingLockData_dtor((char**)data);
    }
};

struct NiPoint3_140744600 {
    float x, y, z;
};

__forceinline void ReleaseRef(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* obj = p + 0x20;
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}
}
extern "C" __int64 AIProcess_ClearDetection(char* self);  // 1406ffbe0
namespace {
// Struct_1407466e0_currentState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407466e0_currentState {
    unsigned char _pad_0[0x18];
    unsigned int id;  // 18  src: GUESS (low) (field of TESCameraState)
};
static_assert(sizeof(Struct_1407466e0_currentState) == 0x1C, "Struct_1407466e0_currentState layout");
}
extern "C" char* DAT_1431a5720;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" unsigned char DAT_1420b763c;
extern "C" float DAT_1420b7634;
extern "C" float DAT_1420b7638;
extern "C" float DAT_1420b762c;
extern "C" float DAT_1420b7624;
extern "C" float DAT_1420b7630;
extern "C" float DAT_1420b7628;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" int DAT_143275610;
extern "C" void VATS_Update(void* self);  // 140806f80
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void PlayerCamera_SetSittingRotation(char* a, float b);  // 1408f8eb0
extern "C" void PlayerCamera_ModFreeRotation(TESCamera* a, float* b);  // 1408f9070
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" SceneGraph* DAT_143230740;
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_PositionListener(BSAudioManager* self, int* a2);  // 140ccce50
extern "C" void BSAudioManager_OrientListener(BSAudioManager* self, long long msgA, long long msgB);  // 140cccea0
namespace {
struct Vec3 {
    float x, y, z;
};
}
namespace {
struct Obj;
}
extern "C" unsigned int DAT_1420b3a80;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void TESForm_SetFireOff(TESObjectREFR* self, bool isDynamic);  // 1401e6230
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a) throw(...);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b) throw(...);  // 14022a560
extern "C" void* TESObjectCELL_GetOwner(char* self);  // 1402be530
extern "C" long long TESObjectCELL_GetLootBag(TESObjectCELL* self);  // 1402c4f50
extern "C" void* TESObjectCELL_CreateLootBagAtRef(TESObjectCELL* self, TESObjectREFR* ref);  // 1402c4fe0
extern "C" bool TESObjectCELL_CheckNeedLootBag();  // 1402c51d0
extern "C" void sub_1402e3b30(TESForm* self, bool set);
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_GetExtraOwnerForm_ExtraList(char* a);  // 140300730
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSRemoveFromPlayerEvent_ctor(char* self, TESObjectREFR* a2, TESObjectREFR* a3, long long a4, long long a5, int a6);  // 140530680
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void Actor_AdjustArrowsInQuiver(Actor* actor, char** root3D, char* quiver);  // 1406c8690
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess* a);  // 1407206a0
extern "C" void VATS_QuitVATSPlayback(char* self, bool forceUpdate, bool compact, bool a4);  // 140806b40
extern "C" char bhkWorld_Enable(NiAVObject* a1, unsigned char a2, char a3, char a4);  // 14104ccb0
extern "C" bool bhkWorld_Activate(NiAVObject* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550

// Opaque_1407472e0_data2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407472e0_data2;
struct Opaque_140747490_sink;
extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4e00(TESNPC* a, TESNPC* b);  // 1403a4e00
extern "C" void BGSRelationshipChangeRankEvent_ctor(char* buf, char* apActor1, TESObjectREFR* apActor2, unsigned int x, unsigned int y);  // 140530990
extern "C" Struct_1407705e0* RelationshipChange_GetEventSource();  // 14076f150
extern "C" unsigned long long BSTEventSource_SendEvent_6cb10(void* a, void* b);  // 14076cb10
extern "C" unsigned int DAT_14209a548[];
extern "C" unsigned int DAT_1420b3aa4;
struct Obj_140749300;
extern "C" char DAT_14192a620[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420df648[];
extern "C" long long DAT_14219e588;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj_140749300* obj, ...);  // 14038cff0
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_DecrementRef(long long owner, long long* form);  // 14063f650
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, TESBoundObject* b);  // 14098dea0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" Struct_140772620* PoisonedWeapon_GetEventSource();  // 14076f060
extern "C" void BSTEventSource_Event_SendEvent_6c8d0(void* a, void* b);  // 14076c8d0
extern "C" int* AIProcess_GetFollowTarget(void*, void*);  // 1406e9720
namespace {
// Struct_14074aeb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074aeb0_data_el {
    unsigned char objective[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14074aeb0_data_el) == 0x10, "Struct_14074aeb0_data_el layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_14074afa0_ents: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074afa0_ents {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14074afa0_ents) == 0x10, "Struct_14074afa0_ents layout");
}
namespace {
// Struct_14074afa0_DAT_1420b7738: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074afa0_DAT_1420b7738 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFree;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    char* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074afa0_DAT_1420b7738) == 0x28, "Struct_14074afa0_DAT_1420b7738 layout");
}
namespace {
// Struct_14074afa0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074afa0_e {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074afa0_e) == 0x10, "Struct_14074afa0_e layout");
}
namespace {
// Struct_14074afa0_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14074afa0_rec {
    unsigned char _pad_0[0x8];
    unsigned int instanceID;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14074afa0_rec) == 0x10, "Struct_14074afa0_rec layout");
}
// Opaque_14074afa0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074afa0_guard;
// Opaque_14074afa0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074afa0_value;
namespace {
// Struct_14074afa0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074afa0_tbl {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFree;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074afa0_tbl) == 0x28, "Struct_14074afa0_tbl layout");
}
extern "C" {
void _mm_lfence(void);
void _mm_sfence(void);
void _mm_mfence(void);
long _InterlockedCompareExchange(long volatile*, long, long);
long _InterlockedDecrement(long volatile*);
}
#pragma intrinsic(_mm_lfence, _mm_sfence, _mm_mfence, _InterlockedCompareExchange, _InterlockedDecrement)
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void BSTHashMap_Clear_On_9c940();  // 14179c940
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void EmptyFunction_4fd80(void* a, void* b);  // 14014fd80
extern "C" char BSTScatterTable_Insert_4f8c0(void* set, void* key);  // 14014f8c0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char sub_1403d17c0(char* self, Struct_1403d17c0* record, char* a3, char flag);
extern "C" char sub_1403d1900(char* self, char* out, char* map, char a4);
extern "C" bool BSTScatterTable_Insert_66310(void* map, const unsigned long long* key, const void* val);  // 140766310
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_1420b7738[];
extern "C" char DAT_1420b7730[];
extern "C" int DAT_1432452f4;
namespace {
struct Scrap {  // BSScrapArray: {allocator +0, data +8, capacity +0x10, size +0x18}
    void* alloc;
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Ent {
    unsigned long long key;
    unsigned long long val;
    unsigned long long next;
};
}
namespace {
// Struct_14074b6a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074b6a0_owner {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074b6a0_owner) == 0x8, "Struct_14074b6a0_owner layout");
}
extern "C" unsigned long BSTHashMap_Erase_72010(clib::BSTScatterTable* table, void* key);  // 140772010
extern "C" void Actor_GetMountHandle(Actor* self, int* out);  // 1406d3120
extern "C" void ProcessLists_UpdateActorAnimScenegraph(int* p, bool b);  // 140784240
extern "C" void BSThreadStagesManager_WaitOnThreadStage(char* a, char* b);  // 140ec1dd0
extern "C" void** Actor_UpdateMovementType(Actor* self);  // 1406b5240
extern "C" float DAT_14219e5f0;
namespace {
// Struct_14074c380_smartObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074c380_smartObject {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* baseForm;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074c380_smartObject) == 0x48, "Struct_14074c380_smartObject layout");
}
extern "C" unsigned char Actor_IsAlarmed(char* a);  // 140681d60
extern "C" int* AIProcess_GetOccupiedFurniture(AIProcess* a, int* b);  // 140725300
extern "C" char* DAT_1431df408;
namespace {
// Struct_14074cbb0_classData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14074cbb0_classData {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int entryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14074cbb0_classData) == 0x30, "Struct_14074cbb0_classData layout");
}
namespace {
// Struct_14074cd90_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074cd90_v3 {
    int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* handleRefObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074cd90_v3) == 0x10, "Struct_14074cd90_v3 layout");
}
extern "C" char DAT_1421a4280[];
extern "C" void BSPointerHandleManagerInterface_Destroy(void* self);  // 1403df5c0
extern "C" void TESFileCollection_Clear(char* self);  // 1404e6c70
struct Obj_140751810;
extern "C" float DAT_1420ab378;
extern "C" float DAT_1420aac88;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(long long self, float param_2, BSFadeNode* param_3);  // 1402a3940
extern "C" float GamePlayFormulas_CalcImpactShaderAmount(float);  // 140421440
extern "C" char DAT_14207b7e1;
extern "C" long long DAT_1431a5818;
extern "C" char DAT_1420dc138[];
extern "C" char DAT_1420db9f8[];
namespace {
// Struct_140755560_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140755560_list {
    unsigned char _pad_0[0x10];
    void* followers;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140755560_list) == 0x28, "Struct_140755560_list layout");
}
extern "C" void* ExtraDataList_GetFollowerExtra(void* p);  // 140162d00
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
struct LockG {
    char* l;  // src: GUESS (medium)
    __forceinline LockG(char* x /* src: GUESS (medium) */) : l(x) { BSReadWriteLock_LockForRead(x); }
    __forceinline ~LockG() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}
namespace {
// Struct_1407557c0_bucketTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407557c0_bucketTable {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407557c0_bucketTable) == 0x18, "Struct_1407557c0_bucketTable layout");
}
namespace {
// Struct_1407557c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407557c0_node {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int formId;                 // 08  src: GUESS (medium)
    char lastSpace;                         // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_1407557c0_node) == 0x10, "Struct_1407557c0_node layout");
}
namespace {
// Struct_140755860_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140755860_self {
    unsigned char _pad_0[0x630];
    unsigned int entryCount;  // 630  src: GUESS (medium)
};
static_assert(sizeof(Struct_140755860_self) == 0x634, "Struct_140755860_self layout");
}
namespace {
// Struct_140755860_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140755860_newNode {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140755860_newNode) == 0x8, "Struct_140755860_newNode layout");
}
namespace {
// Struct_140755860_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140755860_node {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int formId;                 // 08  src: GUESS (medium)
    unsigned char lastSpace;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140755860_node) == 0x10, "Struct_140755860_node layout");
}
struct CombatGroup;
struct CombatManager;
struct SpeechManager;
struct TESFaction;
namespace {
struct CombatTarget {  // src: SHAPE (CommonLib's CombatTarget is 0xA8 bytes; only its first field is used)
    unsigned int handle;  // 00
    unsigned char _pad_04[0xA4];
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget layout");

struct CombatMember {  // src: SHAPE (CombatMemberData)
    unsigned int handle;  // 00
    unsigned char _pad_04[0x8];
};
static_assert(sizeof(CombatMember) == 0xC, "CombatMember layout");

struct CombatGroupView {  // the fields of CombatGroup used here; src: SHAPE (names: COMMONLIB)
    unsigned char _pad_0[0x8];
    clib::BSTArray<CombatTarget> targets;  // 08
    clib::BSTArray<CombatMember> members;  // 20
};
static_assert(sizeof(CombatGroupView) == 0x38, "CombatGroupView layout");

struct CombatManagerView {  // src: SHAPE
    unsigned char _pad_0[0x8];
    CombatGroup** groups;  // 08
    unsigned short _unk10;
    unsigned short groupCount;  // 12
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(CombatManagerView) == 0x18, "CombatManagerView layout");

struct AlarmEntry {  // an alarm raised against an actor; src: SHAPE (name src: GUESS (confidence: low))
    unsigned char _pad_0[0x8];
    unsigned int targetHandle;  // 08
    unsigned char _pad_0C[0x54];
    void* unk60;  // 60
    unsigned char _pad_68[0x10];
};
static_assert(sizeof(AlarmEntry) == 0x78, "AlarmEntry layout");

struct PlayerFlagBytes {  // PlayerCharacter::playerFlags as the bytes retail tests; src: SHAPE
    unsigned char byte0;
    unsigned char byte1;
    unsigned char byte2;
    unsigned char byte3;
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(PlayerFlagBytes) == 0x8, "PlayerFlagBytes layout");
}
extern "C" CombatManager* DAT_143254a78;
extern "C" SpeechManager* DAT_1432543f0;
extern "C" const float DAT_1420a5150;
extern "C" const float DAT_1420a5168;
extern "C" Actor* Actor_IsInCombatWithGuard(PlayerCharacter* player);  // 1406c9040
extern "C" bool Actor_IsPlayerResistingArrest(Actor* guard);  // 140684450
extern "C" void ProcessLists_StopCombatandAlarmonPlayerTeammates(ProcessLists* lists);  // 140781090
extern "C" void AIProcess_SetHigh_NumberGuardsPursuing(AIProcess* process, int value);  // 1406fd9e0
extern "C" void Actor_SetPlayerResistingArrest(Actor* guard, bool on, TESFaction* faction);  // 1406844b0
extern "C" void CombatGroup_ChangeGuardCombatToAlarm(CombatGroup* group);  // 14081ce60
extern "C" clib::BSSimpleList<AlarmEntry*>* ProcessLists_RemoveCrimesForYieldCheck(ProcessLists* lists, float maxAge);  // 140781d60
extern "C" CombatGroup* CombatManager_CreateCombatGroup(CombatManager* manager);  // 140854230
extern "C" void CombatGroup_CopyTargets(CombatGroup* group, CombatGroup* from);  // 140818e80
extern "C" bool CombatGroup_IsTarget_18c50(CombatGroup* group, PlayerCharacter* target);  // 140818c50
extern "C" void CombatGroup_RemoveTarget_18bd0(CombatGroup* group, Actor* target);  // 140818bd0
extern "C" void CombatGroup_AddMember(CombatGroup* group, Actor* target);  // 140818f00
extern "C" bool Actor_IsAngryWithPlayer(Actor* actor);  // 140690eb0
extern "C" void Crime_dtor(AlarmEntry* alarm);  // 1407b6e80
extern "C" void BSSimpleList_delete_7bfd0(clib::BSSimpleList<AlarmEntry*>* node, unsigned int flags);  // 14017bfd0
extern "C" void CombatDialogueManager_StartDialogue_17110(SpeechManager* manager, Actor* speaker, PlayerCharacter* target, int type, int subtype, bool interrupts, void* combat);  // 140817110
extern "C" clib::BSSimpleList<unsigned int>* ProcessLists_GetAliveActorList(ProcessLists* lists);  // 14077e400
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* actor);  // 1406a15c0
extern "C" void SpectatorPackage_RemoveActorAsThreatSourceOrTarget(TESPackage* package, PlayerCharacter* player);  // 1407c1890
extern "C" void FleePackage_RemoveAvoidedRef(TESPackage* package, unsigned int* handle);  // 1407bab80
extern "C" void Actor_AddBackCrime(Actor* actor, AlarmEntry* alarm);  // 14069dbd0
extern "C" void CombatGroup_RemoveMember(CombatGroup* group, Actor* member);  // 140819190
// src: GUESS (confidence: medium) (CombatGroup::RemoveMember)
namespace {

const unsigned char kInPrison = 0x40;  // playerFlags byte 0; src: GUESS (confidence: low)
const unsigned char kAttemptedYield = 0x40;  // byte 3, attemptedYieldInCurrentCombat as the project names it; src: GUESS (confidence: medium)
const unsigned char kYieldRequested = 0x20;  // byte 3; src: GUESS (confidence: low)
const unsigned int kPlayerTeammate = 1u << 26;  // Actor::BOOL_BITS::kPlayerTeammate; src: GUESS (confidence: medium) (CommonLib, from memory)
const unsigned char kFleeNotCombat = 0xA;  // PACKAGE_PROCEDURE_TYPE; src: COMMONLIB
const unsigned char kFlee = 0x16;
const unsigned char kSpectator = 0x18;
const int kCombatTopic = 3;  // DIALOGUE_TYPE::kCombat; src: COMMONLIB
const int kAcceptYield = 0x28;  // DIALOGUE_SUBTYPE::kAcceptYield; src: COMMONLIB

__forceinline PlayerFlagBytes& FlagsOf(PlayerCharacter* player) { return *reinterpret_cast<PlayerFlagBytes*>(&player->playerFlags); }
__forceinline CombatGroupView* ViewOf(CombatGroup* group) { return reinterpret_cast<CombatGroupView*>(group); }
__forceinline CombatManagerView* ViewOf(CombatManager* manager) { return reinterpret_cast<CombatManagerView*>(manager); }
__forceinline Actor* ActorOf(const refhandle::ReferencePointer& reference) { return static_cast<Actor*>(reference.object); }
__forceinline bool IsTeammate(const Actor* actor) { return (actor->boolBits & kPlayerTeammate) != 0; }

// A guard fights the player and can arrest: the guard comes to talk instead.
__forceinline void StartArrest(PlayerCharacter* player, Actor* guard) {
    ProcessLists_StopCombatandAlarmonPlayerTeammates(((ProcessLists*)ProcessLists_pInstance));
    FlagsOf(player).byte3 |= kAttemptedYield;
    AIProcess_SetHigh_NumberGuardsPursuing(player->currentProcess, 0);
    ((void (*)(AIProcess* process, bool on))AIProcess_SetArrested)(player->currentProcess, true);
    Actor_SetPlayerResistingArrest(guard, false, guard->GetCrimeTrackingFaction());
    CombatGroup_ChangeGuardCombatToAlarm(reinterpret_cast<CombatGroup*>(player->GetCombatGroup()));  // the slot is declared with an integer result
}

// How many members of the player's old group are neither the player nor followers.
__forceinline unsigned int CountOthers(CombatGroup* group, unsigned int memberCount, PlayerCharacter* player) {
    unsigned int others = 0;  // src: GUESS (high)
    for (unsigned int i = 0; i < memberCount; ++i) {
        unsigned int handle = ViewOf(group)->members.items[i].handle;  // src: GUESS (high)
        refhandle::ReferencePointer member;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &member);
        if (member.object && member.object != player && !IsTeammate(ActorOf(member)))
            ++others;
    }
    return others;
}

// Whether an enemy is hostile to one of the player's old group (not the player or a follower).
__forceinline bool HostileToOthers(Actor* enemy, CombatGroup* group, unsigned int memberCount, PlayerCharacter* player) {
    for (unsigned int i = 0; i < memberCount; ++i) {
        unsigned int handle = ViewOf(group)->members.items[i].handle;  // src: GUESS (high)
        alignas(16) refhandle::ReferencePointer member;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &member);
        if (!member.object || member.object == player || IsTeammate(ActorOf(member)))
            continue;
        if (enemy->IsHostileToActorWithThreshold(ActorOf(member), false) || ActorOf(member)->IsHostileToActorWithThreshold(enemy, false))
            return true;
    }
    return false;
}

__forceinline void DeleteAlarm(AlarmEntry* alarm) {
    if (alarm->unk60)
        TESFaction_RemoveResistArrestTimeStamp(alarm->unk60);
    Crime_dtor(alarm);
    operator_delete_sized(alarm, sizeof(AlarmEntry));
}

// BSSimpleList::Remove on the part of the list that starts at `from`.
__forceinline void RemoveFrom(clib::BSSimpleList<AlarmEntry*>* from, AlarmEntry* item) {
    if (!item)
        return;
    clib::BSSimpleList<AlarmEntry*>* const second = from->next;  // src: GUESS (high)
    if (!second && !from->item)
        return;
    clib::BSSimpleList<AlarmEntry*>* before = from;  // src: GUESS (high)
    for (clib::BSSimpleList<AlarmEntry*>* at = from; at; before = at, at = at->next) {
        if (at->item != item)
            continue;
        if (at == from) {
            if (second) {
                from->next = second->next;
                from->item = second->item;
                second->next = nullptr;
                BSSimpleList_delete_7bfd0(second, 1);
            } else {
                from->item = nullptr;
            }
        } else {
            before->next = at->next;
            at->next = nullptr;
            at->item = nullptr;
            operator_delete_sized(at, sizeof(*at));
        }
        return;
    }
}

// The first node takes over the second one's item, or becomes empty.
__forceinline void RemoveFirst(clib::BSSimpleList<AlarmEntry*>* node) {
    clib::BSSimpleList<AlarmEntry*>* const second = node->next;  // src: GUESS (high)
    if (second) {
        node->next = second->next;
        node->item = second->item;
        second->next = nullptr;
        second->item = nullptr;
        operator_delete_sized(second, sizeof(*second));
    } else {
        node->item = nullptr;
    }
}

// Ends the alarms raised against an enemy that stopped (empty nodes go too).
__forceinline void EndAlarmsAgainst(clib::BSSimpleList<AlarmEntry*>* alarms, Actor* enemy) {
    clib::BSSimpleList<AlarmEntry*>* previous = nullptr;  // src: GUESS (high)
    for (clib::BSSimpleList<AlarmEntry*>* node = alarms; node;) {
        if (!node->next && !node->item)
            break;
        bool remove = true;  // src: GUESS (high)
        if (AlarmEntry* const alarm = node->item) {
            remove = false;
            unsigned int handle = alarm->targetHandle;  // src: GUESS (high)
            refhandle::ReferencePointer target;  // src: GUESS (high)
            ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &target);
            if (target.object == enemy) {
                DeleteAlarm(alarm);
                remove = true;
            }
        }
        if (!remove) {
            previous = node;
            node = node->next;
        } else if (previous) {
            RemoveFrom(previous, node->item);
            node = previous->next;
        } else {
            RemoveFirst(node);
        }
    }
}

// The enemy group stops: its members let go of the player and the followers; the nearest accepts the yield.
__forceinline void CalmGroup(CombatGroup* group, unsigned int enemyCount, bool allCalm, PlayerCharacter* player, CombatGroup* oldGroup,
                             unsigned int memberCount, CombatGroup* newGroup, clib::BSSimpleList<AlarmEntry*>* alarms, bool fromGuardDialogue,
                             unsigned int& calmed) {
    Actor* nearest = nullptr;  // src: GUESS (high)
    float nearestDistance = (*(const float*)&kFloat_Max);  // src: GUESS (high) (squared)
    const float x = player->data.location.x;  // src: GUESS (high)
    const float y = player->data.location.y;  // src: GUESS (high)
    const float z = player->data.location.z;  // src: GUESS (high)
    if (oldGroup) {
        for (unsigned int i = 0; i < memberCount; ++i) {
            unsigned int handle = ViewOf(oldGroup)->members.items[i].handle;  // src: GUESS (high)
            refhandle::ReferencePointer member;  // src: GUESS (high)
            ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &member);
            if (!member.object)
                continue;
            if (allCalm || IsTeammate(ActorOf(member)) || member.object == g_pPlayer)
                CombatGroup_RemoveTarget_18bd0(group, ActorOf(member));
            else if (newGroup)
                CombatGroup_AddMember(newGroup, ActorOf(member));
        }
    } else {
        CombatGroup_RemoveTarget_18bd0(group, player);
    }

    // Followers it fights that are not angry with the player are let go.
    for (unsigned int i = 0; i < ViewOf(group)->targets.size; ++i) {
        unsigned int handle = ViewOf(group)->targets.items[i].handle;  // src: GUESS (high)
        alignas(16) refhandle::ReferencePointer target;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &target);
        if (target.object && IsTeammate(ActorOf(target)) && !Actor_IsAngryWithPlayer(ActorOf(target))) {
            CombatGroup_RemoveTarget_18bd0(group, ActorOf(target));
            --i;
            ActorOf(target)->StopCombat();
        }
    }

    if (!enemyCount)
        return;
    for (unsigned int i = 0; i < enemyCount; ++i) {
        unsigned int handle = ViewOf(group)->members.items[i].handle;  // src: GUESS (high)
        alignas(16) refhandle::ReferencePointer enemy;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &enemy);
        if (!enemy.object)
            continue;
        ++calmed;
        if (oldGroup)
            CombatGroup_RemoveTarget_18bd0(oldGroup, ActorOf(enemy));
        if (allCalm && newGroup)
            CombatGroup_RemoveTarget_18bd0(newGroup, ActorOf(enemy));
        const float dx = x - enemy.object->data.location.x;  // src: GUESS (high)
        const float dy = y - enemy.object->data.location.y;  // src: GUESS (high)
        const float dz = z - enemy.object->data.location.z;  // src: GUESS (high)
        const float distance = dx * dx + dy * dy + dz * dz;  // src: GUESS (high)
        if (nearestDistance > distance)
            nearest = ActorOf(enemy);
        nearestDistance = distance < nearestDistance ? distance : nearestDistance;
        if (fromGuardDialogue) {
            for (clib::BSSimpleList<AlarmEntry*>* node = alarms; node; node = node->next) {
                if (node->item)
                    ActorOf(enemy)->InitiateAlarm((long long)node->item, 0, false, nullptr);
            }
        } else if (alarms) {
            EndAlarmsAgainst(alarms, ActorOf(enemy));
        }
    }
    if (nearest && !fromGuardDialogue)
        CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, nearest, player, kCombatTopic, kAcceptYield, true, nullptr);
}

// One enemy group that fights the player: unless one of it is still hostile, it stops.
__forceinline void TryCalmGroup(CombatGroup* group, PlayerCharacter* player, CombatGroup* oldGroup, unsigned int memberCount, unsigned int others,
                                CombatGroup* newGroup, clib::BSSimpleList<AlarmEntry*>* alarms, bool fromGuardDialogue, unsigned int& calmed) {
    bool allCalm = true;  // src: GUESS (medium) (no enemy is hostile to the player's old group)
    const unsigned int enemyCount = ViewOf(group)->members.size;  // src: GUESS (high)
    for (unsigned int i = 0; i < enemyCount; ++i) {
        unsigned int handle = ViewOf(group)->members.items[i].handle;  // src: GUESS (high)
        refhandle::ReferencePointer enemy;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &enemy);
        if (!enemy.object)
            continue;
        if (ActorOf(enemy)->IsHostileToActorWithThreshold(player, false))
            return;
        if (allCalm && others && HostileToOthers(ActorOf(enemy), oldGroup, memberCount, player))
            allCalm = false;
    }
    CalmGroup(group, enemyCount, allCalm, player, oldGroup, memberCount, newGroup, alarms, fromGuardDialogue, calmed);
}

// The actors that react to the fight pick new packages; then the alarms and the followers' new group are updated.
__forceinline void UpdateBystanders(PlayerCharacter* player, CombatGroup* oldGroup, CombatGroup* newGroup, clib::BSSimpleList<AlarmEntry*>* alarms) {
    for (clib::BSSimpleList<unsigned int>* node = ProcessLists_GetAliveActorList(((ProcessLists*)ProcessLists_pInstance)); node; node = node->next) {
        refhandle::ReferencePointer reference;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&node->item, &reference);
        if (reference.object) {
            if (TESPackage* const package = Actor_GetCurrentPackage_a15c0(ActorOf(reference))) {
                const unsigned char type = package->packData.packType;  // src: GUESS (high)
                if (type == kSpectator) {
                    SpectatorPackage_RemoveActorAsThreatSourceOrTarget(package, g_pPlayer);
                    ActorOf(reference)->EvaluatePackage(false, false);
                } else if (type == kFlee) {
                    unsigned int playerHandle = hPlayer;  // src: GUESS (high)
                    FleePackage_RemoveAvoidedRef(package, &playerHandle);
                    ActorOf(reference)->EvaluatePackage(false, false);
                } else if (type == kFleeNotCombat) {
                    ActorOf(reference)->EvaluatePackage(false, false);
                }
            }
        }
        for (clib::BSSimpleList<AlarmEntry*>* each = alarms; each; each = each->next) {
            if (AlarmEntry* const alarm = each->item) {
                unsigned int handle = alarm->targetHandle;  // src: GUESS (high)
                alignas(16) refhandle::ReferencePointer target;  // src: GUESS (high)
                ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &target);
                if (target.object && target.object->formType == FormType::kActorCharacter)
                    Actor_AddBackCrime(ActorOf(target), alarm);
            }
        }
        if (newGroup) {
            const unsigned int count = ViewOf(newGroup)->members.size;  // src: GUESS (high)
            for (unsigned int i = 0; i < count; ++i) {
                unsigned int handle = ViewOf(newGroup)->members.items[i].handle;  // src: GUESS (high)
                refhandle::ReferencePointer member;  // src: GUESS (high)
                ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &member);
                if (member.object) {
                    ActorOf(member)->SetCombatGroup(newGroup);
                    CombatGroup_RemoveMember(oldGroup, ActorOf(member));
                }
            }
        }
    }
}

}
extern "C" float DAT_1420aaa18;
extern "C" char Actor_GetIntimidatedbyPlayer(void*);  // 140674f90
extern "C" unsigned long long BGSRelationship_GetRelationshipValue(int);  // 1403a4ef0
extern "C" unsigned long long BGSRelationship_GetRelationshipLevelValue(void*, void*);  // 1403a4e30
namespace {
// Struct_140758740_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140758740_object {
    unsigned char _pad_0[0x34];
    float settingValue;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140758740_object) == 0x38, "Struct_140758740_object layout");
}
extern "C" char DAT_141b5be68[];
extern "C" int Calendar_GetYear(void* p);  // 140645ef0
extern "C" int Calendar_GetMonth(void* p);  // 140645fa0
extern "C" char Calendar_GetDay(void* p);  // 140645fc0
extern "C" float Calendar_GetHour(void* p);  // 140645fe0
extern "C" float sub_140758740(void* self);
namespace {
// Struct_140759490_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140759490_entry {
    unsigned char _pad_0[0x8];
    unsigned char crimeGoldValues[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140759490_entry) == 0x10, "Struct_140759490_entry layout");
}
struct Node {
    unsigned long long key;
    __m128i val;
    unsigned long long next;
};
namespace {
// Struct_1407595e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407595e0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long itemValue;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407595e0_entry) == 0x18, "Struct_1407595e0_entry layout");
}
namespace {
// Struct_140759680_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140759680_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long itemValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759680_entry) == 0x18, "Struct_140759680_entry layout");
}
namespace {
// Struct_140759720_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140759720_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long itemValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759720_node) == 0x18, "Struct_140759720_node layout");
}
extern "C" void BSTScatterTable_Insert_66860(void* map, unsigned long long* k, unsigned long long* v, unsigned* h);  // 140766860
namespace {
// Struct_14075a180_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075a180_smartPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075a180_smartPtr) == 0x2C, "Struct_14075a180_smartPtr layout");
}
struct ProcessLists;
struct TES;
// Opaque_14075a180_stateObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075a180_stateObj;
// DoorTeleportData in sub_14075a180: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" char* DoorTeleportData_GetTeleportRotation(char* a);  // 140191890
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" TESWorldSpace* DoorTeleportData_GetTeleportWorldSpace(unsigned* idp);  // 140191a00
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" unsigned int TESObjectCELL_GetDetachTime(char* a);  // 1402be600
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void ProcessLists_MoveActorsToJailMarker(void* g, void* obj, int, unsigned char);  // 140781620
extern "C" void sub_140772a10(void* self);
extern "C" void TESObjectCELL_HandleExpiredReferences_c3dc0(TESObjectCELL* obj);  // 1402c3dc0
extern "C" unsigned int DAT_1420a8e88;
extern "C" int DAT_1420a8ea0;
namespace {
// Struct_14075aec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075aec0_node {
    unsigned long long faction;           // 00  src: GUESS (medium)
    unsigned long long friendshipCounts;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075aec0_node) == 0x18, "Struct_14075aec0_node layout");
}
extern "C" void BSTScatterTable_u64_u16_4_insert(void* tbl, void* keyp, void* valp, void* hashp);  // 140766670
namespace {
// Struct_14075af80_key_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075af80_key_2 {
    unsigned char _pad_0[0x58];
    unsigned int flags;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075af80_key_2) == 0x5C, "Struct_14075af80_key_2 layout");
}
namespace {
// Struct_14075af80_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075af80_key {
    unsigned char _pad_0[0x58];
    unsigned int flags;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14075af80_key) == 0x60, "Struct_14075af80_key layout");
}
namespace {
// Struct_14075af80_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075af80_bucket {
    unsigned long long faction;           // 00  src: GUESS (low)
    unsigned long long friendCounts;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075af80_bucket) == 0x18, "Struct_14075af80_bucket layout");
}
namespace {
// Struct_14075b630_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075b630_p {
    unsigned char _pad_0[0x19C];
    float livingTime;  // 19C  src: GUESS (low) (field of Projectile)
};
static_assert(sizeof(Struct_14075b630_p) == 0x1A0, "Struct_14075b630_p layout");
}
namespace {
// Struct_14075b630_slotArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075b630_slotArr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14075b630_slotArr) == 0x18, "Struct_14075b630_slotArr layout");
}
// Opaque_14075b630_unusedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075b630_unusedPtr;
struct IAllocatorFunctor;
namespace {
struct RefGuard_14075b630 {
    long long p;
    RefGuard_14075b630() : p(0) {}
    ~RefGuard_14075b630() {
        if (p) {
            char* o = (char*)p + 0x20;
            // drop the reference taken by the handle resolve; destroy when the low refcount bits hit zero
            if (((_InterlockedExchangeAdd((volatile long*)((char*)p + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" float DAT_1417e2820;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int MagicFormulas_CalcMaxPlayerRunes();  // 140422220
extern "C" bool Projectile_Manager_Find(unsigned int* handle, long long* slot);  // 1405d0510
extern "C" unsigned* BSPointerHandleManagerInterface_CreateHandle(unsigned* out, TESObjectREFR* obj);  // 14064c930
extern "C" void Projectile_Kill(char* self);  // 1407f9d70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(unsigned* h, char** out);  // 1405d03f0
extern "C" char PlayerCharacter_ClearAssumedIdentity(PlayerCharacter* self, char* a2);  // 14075b8a0
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* self, char updateActors, long long param_3, long long param_4);  // 14069cf00
extern "C" InventoryEntryData* sub_140720700(AIProcess*);
extern "C" InventoryEntryData* sub_140720720(AIProcess*);
extern "C" long long sub_1409381c0(float, float, unsigned char, bool);
extern "C" unsigned char DAT_143244a95;
extern "C" float DAT_1420b7380;
struct TESDataHandler;
namespace {
// Struct_14075f510_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075f510_entry {
    unsigned int cellKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cell;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075f510_entry) == 0x18, "Struct_14075f510_entry layout");
}
extern "C" void TES_ResumeMasterFileLoads();  // 1401a46a0
extern "C" void BGSEncounterZone_SetDetachTime(char* a, char* b);  // 14028f900
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" BGSEncounterZone* TESObjectCELL_CalculateEncounterZone(char* self);  // 1402be700
extern "C" long long Calendar_GetHoursPassed(char* self);  // 140646040
extern "C" int* MemoryLevelManager_ctor(int* rec);  // 140664910
extern "C" char MemoryLevelManager_FreeReleasedObjects();  // 1406649c0
extern "C" void MemoryLevelManager_BeginMemoryFree(char* self, char* out, char a3, char a4);  // 140664d80
extern "C" void MemoryLevelManager_EndMemoryFree(void* a1, char* g);  // 140664e00
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void dtor_14173e920(void);
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_14219e5a0[];
extern "C" int DAT_14219e5b4;
extern "C" unsigned DAT_1431df4d0;
extern "C" __declspec(thread) char tls_saveLoad;
namespace {
struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};
}
extern "C" long long DAT_1431df2b0;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void InventoryChanges_WearOutfit(InventoryChanges* self, BGSOutfit* keyOwner, Actor* ctx);  // 140233fd0
extern "C" void InventoryChanges_MarkCurrentlyWornItems(InventoryChanges* self);  // 1402381a0
extern "C" void InventoryChanges_AddOwnershipToAllItems(InventoryChanges* self, TESForm* p2);  // 14023b5c0
extern "C" void sub_14023b540(InventoryChanges* self, long long sourceRef, void* destRef);
extern "C" unsigned short TESActorBaseData_func(void* p);  // 1401dd3b0
// Opaque_1407619f0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407619f0_base;
// Opaque_1407619f0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407619f0_found;
extern "C" void* vtbl_141922848[];
extern "C" void BGSPerk_RemovePerk(char* self, PlayerCharacter* arg);  // 140397810
extern "C" void sub_14023e450(char* a);
namespace {
struct FindPerkVisitor {
    void** vtbl;
    char* perk;
    void* found;
};

struct PerkArray {
    void** data;
    uint64_t unk4c8;
    uint32_t size;
};
}
namespace {
// Struct_1407620c0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407620c0_record {
    unsigned char _pad_0[0x8];
    unsigned long long timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407620c0_record) == 0x10, "Struct_1407620c0_record layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
extern "C" BSTEventSource* Jailing_GetEventSource(void);  // 14076ed90
extern "C" long long BSTEventSource_Event_SendEvent_6c210(BSTEventSource*, char*);  // 14076c210
// sub_140762400: calls sub_14076eca0 for an object, then sub_14076bfd0(obj, &local).
struct Obj_140762400;
extern "C" void BSTEventSource_SendEvent_6bfd0(Obj_140762400* set, void* a2);  // 14076bfd0
extern "C" void* JailEscape_GetEventSource(void);  // 14076eca0
extern "C" void* Bounty_GetEventSource(void* a1, int a2);  // 14076e8e0
extern "C" long long BSTEventSource_Dispatch_6b6d0(BSTEventSource* self, void* a2);  // 14076b6d0
extern "C" unsigned DAT_1420a0418;
extern "C" char DAT_1420de278[];
namespace {
// Struct_140762b20_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140762b20_refObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140762b20_refObj) == 0x2C, "Struct_140762b20_refObj layout");
}
extern "C" unsigned char DAT_1420b7508;
extern "C" char DAT_143244a82;
extern "C" void PlayerCharacter_MoveDragonPatrolMarker(int p1);  // 140762950
extern "C" void PlayerCharacter_SetPlayerRefPosition(void* p);  // 140762ac0
extern "C" long long sub_140762a20(void* self);
extern "C" void sub_14075e250(PlayerCharacter* self);
// sub_14076f420 -- getter for retail's thread-safe static DAT_143245010 (guard DAT_143245068): three {A,B} pairs
// (A = sub_140ce0cb0 at +0/+0x18/+0x30, B = sub_140ce0970 at +0x10/+0x28/+0x40), then qword +0x48 = 0 and byte +0x50 = 0,
// atexit sub_14179ba20. Uses retail's own object and guard (a private function-local static split the singleton).
namespace {
// Struct_14076f420_statics_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14076f420_statics_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14076f420_statics_2) == 0x8, "Struct_14076f420_statics_2 layout");
}
namespace {
// Struct_14076f420_statics: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076f420_statics {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    long long unk48;                    // 48
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_14076f420_statics) == 0x58, "Struct_14076f420_statics layout");
}
extern "C" void sub_14179ba20();
extern "C" char DAT_143245010[];
extern "C" int DAT_143245068;
extern "C" long long Actor_GetCurrentWeapon(long long, int) throw(...);  // 1406ca140
extern "C" long long TESObjectREFR_GetInventoryChanges(long long) throw(...);  // 14022b2c0
extern "C" long long InventoryChanges_GetWeakestAmmo(InventoryChanges*, bool) throw(...);  // 1402351b0
extern "C" void ActorEquipManager_EquipObject_dc310(Struct_1406de5c0*, long long, TESBoundObject*, BaseExtraList*, int, long long, char, char, char, char) throw(...);  // 1406dc310
extern "C" void ActorEquipManager_UnequipObject(long long, long long, TESBoundObject*, long long, int, long long, char, char, char, char, long long) throw(...);  // 1406dcb00
extern "C" void HUDMenu_ShowArrowCount(const char*, int, int) throw(...);  // 140935800
extern "C" void InventoryEntryData_dtor(long long*);  // 140228110
extern "C" void ActionInput_ctor(void*, int, long long, long long, long long) throw(...);  // 1401f3a20
extern "C" void ActionOutput_ctor(void*) throw(...);  // 14023fea0
extern "C" void TESActionData_Process(void*) throw(...);  // 14078db80
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900
extern "C" long long DAT_1431a42f8;
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
namespace {
struct ActionData {
    void* vt;
    char b[0x28 - 8];
    char m1[8];
    char m2[0x28];
    unsigned f58;
    char pad[0x60 - 0x5c];
    ActionData(long long owner /* src: GUESS (medium) */) {
        ActionInput_ctor(this, 2, owner, ((long long (*)(int))BGSDefaultObjectManager_GetDefaultObject)(0x70), 0);
        ActionOutput_ctor(m1);
        f58 = 0;
        vt = vtbl_1418058f8;
        TESActionData_Process(this);
    }
    ~ActionData() {
        vt = vtbl_1418058c0;
        BSFixedString_Release(m2);
        BSFixedString_Release(m1);
        ActionInput_dtor_f3900(this);
    }
};
}
struct RefObj;
extern "C" void ImageSpaceModifierInstance_Stop(RefObj* obj);  // 1402a33f0
// sub_140778b70: if this->[+0x6f8] is non-null, release it via sub_1402a33f0 and null the slot.
struct RefObj_140778b70;
namespace {
// Struct_1407b07f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b07f0_self {
    unsigned char _pad_0[0x24];
    float directionX;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b07f0_self) == 0x28, "Struct_1407b07f0_self layout");
}
extern "C" void sub_1407233f0(char* a, float b);
extern "C" float atan2f_a996c(float a, float b);  // 1415a996c
extern "C" char DAT_14331c658[];
extern "C" char DAT_14331c65c[];

// sub_14038d2c0  name: BGSEntryPointPerkEntry::SetValue  // src: COMMUNITY (CrashLogger; the code agrees: stores entry point data float into the value)
// sub_14038d2c0: if (!a2 && DAT_14209a1f0 == a3) scan a4[] for a3 non-null entries; if all non-null (or none) and (!a5 || a5->vf8()==1), store a5->+8 dword into **a4.
void PlayerCharacter::SetValue(int flag /* src: GUESS (medium) zero means active */, unsigned char key /* src: GUESS (medium) compared to DAT_14209a1f0 */, unsigned int** slots /* src: GUESS (medium) null-terminated array of pointers */, clib::BSTArray<void>* obj /* src: GUESS (medium) virtual-call target */) {
    SKD_FN(14038d2c0);
    unsigned int count;  // src: GUESS (medium) number of non-null slots seen
    if (!flag && BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount == key) {
        count = 0;
        if (key) {
            unsigned int** cur = slots;  // src: GUESS (medium) scan cursor
            while (*cur) {
                ++count;
                ++cur;
                if (count >= key)
                    goto L7;
            }
        } else {
        L7:
            // obj may be null; when non-null its vfunc slot 1 must return 1
            if (!obj || ((int (*)(void*))(*(const BGSEntryPointFunctionData_vtbl**)obj)->GetType)(obj) == 1)  // class: GUESS (confidence: medium) (read, not recorded)
                **slots = obj->capacity;
        }
    }
}

// sub_1405e9ca0  name: TESAudio::StopPlayerHeartbeatSound  // src: FO4_PDB (?StopPlayerHeartbeatSound@TESAudio@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 9.5 above the next one)
// sub_1405e9ca0: load dword global, call sub_140cd4840, tail-call sub_140cc9ee0(&DAT_1420b4bd0, result)
// static
bool PlayerCharacter::StopRevertSound() {
    SKD_FN(1405e9ca0);
    unsigned short soundId = BSAudioUtil_ClampFadeTimeMS((char*)(unsigned long long)iPlayerHealthHeartbeatFadeMS);  // src: GUESS (low)
    return BSSoundHandle_FadeOutAndRelease((int*)hPlayerStatusSoundHandle, soundId);
}

// sub_14066f5f0  name: PlayerCharacter::SyncItemCounterToInventory  // src: GUESS (confidence: low) (fetches inventory count via GetItemCount, adds the shortfall to a counter, then refreshes it)
// sub_14066f5f0: reserve/update a counter at g_1431a5048 up to the value from sub_1402e8630 (tail-calls sub_14024a380).
// static
void PlayerCharacter::SyncItemCounterToInventory() {
    SKD_FN(14066f5f0);
    int currentCount = MiscStatManager_ModVal(TESTrackedEvents_strMostGoldCarried, 0);  // src: GUESS (medium)
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(3);  // src: GUESS (low)
    int targetCount = (int)g_pPlayer->GetItemCount((TESBoundObject*)form);  // src: GUESS (medium)
    if (targetCount > currentCount) {
        MiscStatManager_ModVal(TESTrackedEvents_strMostGoldCarried, targetCount - currentCount);
        ScriptEventSourceHolder_DispatchNamedEvent(TESTrackedEvents_strMostGoldCarried);
    }
}

// sub_1406e5db0  name: JobListManager::NonRendersafeAI  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::NonRendersafeAI: the exe's job table gives this function the text "Non render-safe AI")
// Acquire two per-thread bit tags on global mask, then run the init/teardown call sequence.
// static
long long PlayerCharacter::RefreshAfterCellChange() {
    SKD_FN(1406e5db0);
    // Per-thread block; tag bits live at +0x688.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    unsigned tlsBits = tlsBlock->taskQueueThreadBit;  // src: GUESS (medium)
    long casValue;  // src: GUESS (low)
    unsigned char bitSetFlagA;  // src: GUESS (low)
    unsigned char bitSetFlagB;  // src: GUESS (low)
    unsigned tlsBits2;  // src: GUESS (low)
    char* tagA;  // src: GUESS (medium)

    if (!tlsBits) {
        tlsBits = 1u << _InterlockedIncrement(&g_JobListManager_data);
        tlsBlock->taskQueueThreadBit = tlsBits;
    }
    casValue = g_JobListManager_index;
    bitSetFlagB = (g_JobListManager_index & tlsBits) != 0;
    if (tlsBits)
        goto cas1;
    tlsBits = 1u << _InterlockedIncrement(&g_JobListManager_data);
    tlsBlock->taskQueueThreadBit = tlsBits;
    do {
        casValue = g_JobListManager_index;
    cas1:;
    } while (_InterlockedCompareExchange(&g_JobListManager_index, casValue | tlsBits, casValue) != casValue);

    tagA = JobListManager_GetJobList((char*)9);
    tlsBits2 = tlsBlock->taskQueueThreadBit;
    if (!tlsBits2) {
        tlsBits2 = 1u << _InterlockedIncrement(&g_JobListManager_data);
        tlsBlock->taskQueueThreadBit = tlsBits2;
    }
    casValue = g_JobListManager_index;
    bitSetFlagA = (g_JobListManager_index & tlsBits2) != 0;
    if (tlsBits2)
        goto cas2;
    tlsBits2 = 1u << _InterlockedIncrement(&g_JobListManager_data);
    tlsBlock->taskQueueThreadBit = tlsBits2;
    do {
        casValue = g_JobListManager_index;
    cas2:;
    } while (_InterlockedCompareExchange(&g_JobListManager_index, casValue | tlsBits2, casValue) != casValue);

    BSThreadStagesManager_SetThreadStage(0x13);
    sub_140783f20(ProcessLists_pInstance, 1);
    {
        Guard g;
        sub_140783f40(ProcessLists_pInstance, tagA);
    }
    BSJobs_JobList_Submit((void**)tagA, 0, 0);
    TaskGroupHandle_Wait(tagA);
    sub_140ebb260(tagA);
    ProcessLists_UpdateReferenceMuzzleFlashes(ProcessLists_pInstance, appTimer_2);
    PlayerCharacter_UpdateScenegraph(g_pPlayer);
    AIProcess_ResolveEquipmentQueue((char*)g_pPlayer->currentProcess, g_pPlayer);
    sub_140783f20(ProcessLists_pInstance, 0);
    BSThreadStagesManager_SetThreadStage(0x17);
    TaskQueueInterface_SetThreadBit(bitSetFlagA);
    Main_UpdateNonRenderSafeAITasks(appMain);
    BSThreadStagesManager_SetThreadStage(0x14);
    return TaskQueueInterface_SetThreadBit(bitSetFlagB);
}

// sub_140742970  name: PlayerCharacter::GetInventoryEncumbrance  // src: FO4_PDB (order: between 1407427f0 and 140742b90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 71)
// sub_140742970: *maxCarryWeight = sub_140685f70(this); *encumbrance = this->[+0xB8]->vfn[1](this+0xB8, 0x1F)
void PlayerCharacter::GetInventoryEncumbrance(float* encumbrance /* src: GUESS (medium) */, float* maxCarryWeight /* src: GUESS (medium) */) {
    SKD_FN(140742970);
    Actor* self = this;
    *maxCarryWeight = self->GetMaxCarryWeight();
    *encumbrance = static_cast<ActorValueOwner&>(*self).GetActorValue(0x1F);
}

// sub_140743c10  name: PlayerCharacter::AttachQueuedWeapon  // src: LE_MAP (?AttachQueuedWeapon@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 20.6, gap 7.2)
// sub_140743c10: release 10 paired slots at +0x740/+0x748, then gated virtual-dispatch flush loop; returns low byte of last result.
char PlayerCharacter::ReleaseHeldObjects() {
    SKD_FN(140743c10);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    __int64 result = 0;  // src: GUESS (medium) (set when any slot was released)
    char* slot = (char*)&static_cast<PlayerCharacter*>(self)->queuedWeaponAttachs[0].leftHandWeapon;  // src: GUESS (medium) (walks the 16-byte slot pairs)
    int slotsLeft = 10;  // src: GUESS (high) (loop count of 10 slot pairs)
    do {
        // each pair holds a primary (+0x0) and secondary (+0x8) held object; both are detached
        TESObjectWEAP* heldPrimary = (TESObjectWEAP*)*(__int64*)&((Struct_140743c10_slot*)slot)[-1].heldWeapon;  // src: GUESS (medium)
        if (heldPrimary) {
            self->AttachWeapon(heldPrimary, false);
            result = 1;
            *(__int64*)&((Struct_140743c10_slot*)slot)[-1].heldWeapon = 0;
        }
        if (*(__int64*)slot) {
            TESObjectWEAP* heldSecondary = (TESObjectWEAP*)(*(__int64*)slot);  // src: GUESS (medium)
            self->AttachWeapon(heldSecondary, true);
            result = 1;
            *(__int64*)slot = 0;
        }
        slot += 16;
        --slotsLeft;
    } while (slotsLeft);
    if ((char)result) {
        if (UI_GetMenuOpen_69530((char*)UI_pInstance, &g_pInterfaceStrings->inventoryMenu) || (result = UI_GetMenuOpen_69530((char*)UI_pInstance, &g_pInterfaceStrings->favoritesMenu), (char)result)) {
            NiAVObject* obj3D = self->Get3D1(0);  // src: GUESS (medium) (3D node from Get3D1)
            result = (__int64)obj3D;
            int flushesLeft = 2;  // src: GUESS (medium) (two flush passes)
            do {
                if (obj3D) {
                    obj3D->UpdateWorldBound();
                    // splitlocal_fix: retail stack record rsp+0x38..0x40 {flagsOut +0x0, flagsIn +0x4} as ONE object (were separate locals)
                    alignas(16) unsigned char slf_v12[0x8 + 0x10];
                    using slf_v12_t0 = int;
                    slf_v12_t0& flagsOut = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);  // src: GUESS (low) (out flags word)
                    static_assert(sizeof(slf_v12_t0) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
                    using slf_v12_t1 = int;
                    slf_v12_t1& flagsIn = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x4);  // src: GUESS (low) (in flags word, 0x2000)
                    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
                    flagsOut = 0;
                    flagsIn = 0x2000;
                    NiAVObject_Update((void**)obj3D, &flagsOut);
                    g_pMainShadowSceneNode->UpdateObjectLighting(obj3D, 0);
                }
                result = (__int64)self->Get3D1(true);
                obj3D = (NiAVObject*)result;
                --flushesLeft;
            } while (flushesLeft);
        }
    }
    return result;
}

// sub_140743ef0  name: PlayerCharacter::CanPassTime  // src: LE_MAP (?CanPassTime@PlayerCharacter@@QAE_NPAVTESObjectREFR@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_140743ef0 -- can the actor `a1` (optionally talking to `partner`) open the "cancel" UI menu / accept dialogue?
//   Runs a chain of blocking-condition checks; each failing check logs a (target-present ? "partner variant" : "no target")
//   message through sub_140991a30(msg, "UIMenuCancel", true) and returns 0. Then, with a target: validates it
//   (sub_1402ff6d0 / sub_140300440 / sub_140300cf0), otherwise resolves the speaker handle (via sub_14077fc80 for
//   form type 0xb, sub_14077fb90 for the rest) and asks it (vf 0x4c8). Returns 1 on success, 0 after logging.
//   Compile -EHs (smart-pointer RAII gives retail's -2 frame).
unsigned char PlayerCharacter::CanPassTime(TESObjectREFR* partner /* src: GUESS (medium) */) {
    SKD_FN(140743ef0);
    unsigned char result = 0;  // src: GUESS (medium) -- set when the speaker check passes
    const char* msg;
    if (Actor_IsOnFlyingMount(this)) {
        msg = partner ? sNoSleepInAir : sNoWaitInAir;
        goto L77;
    }
    if (TESObjectCELL_GetCantWaitHere(((Actor*)this)->parentCell) || ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*((Actor*)this)), 0x400) || (((char*)this)[0xb12] & 2)) {
        msg = partner ? sNoSleepInCell : sNoWaitInCell;
        goto L77;
    }
    if ((((Actor*)this)->boolFlags >> 12) & 1) {
        msg = partner ? sNoSleepTrespass : sNoWaitTrespass;
        goto L77;
    }
    if ((((Actor*)this)->parentCell->cellFlags >> 9) & 1) {
        msg = partner ? sNoSleepWarnToLeave : sNoWaitWarnToLeave;
        goto L77;
    }
    if (((Actor*)this)->IsInMidair()) {
        msg = partner ? sNoSleepInAir : sNoWaitInAir;
        goto L77;
    }
    if (ProcessLists_IsActorTargetingREFinPackage(ProcessLists_pInstance, g_pPlayer, 0x15, 0)) {
        msg = partner ? sNoSleepWhileAlarm : sNoWaitWhileAlarm;
        goto L77;
    }
    if (((ProcessLists*)ProcessLists_pInstance)->AreHostileActorsNear(0)) {
        msg = partner ? sNoSleepHostileActorsNear : sNoWaitHostileActorsNear;
        goto L77;
    }
    if (MagicTarget_IsTakingHealthDamageFromActiveEffect(&static_cast<MagicTarget&>(*((Actor*)this)))) {
        msg = partner ? sNoSleepTakingHealthDamage : sNoWaitTakingHealthDamage;
        goto L77;
    }
    {
        char ownerBuf[8];  // src: GUESS (medium) -- out buffer for sub_1402f60c0
        if (Actor_IsKnockedDown(this) || ((((Actor*)this)->boolFlags >> 3) & 1) ||
            BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, this->GetHandle((unsigned*)ownerBuf))) {
            msg = partner ? sNoSleepDefault : sNoWaitDefault;
            goto L77;
        }
    }
    if (!partner) return 1;
    if (!TESObjectREFR_HasFreeMarker(partner, true)) {
        msg = sObjectInUse;
        goto L77;
    }
    if (!partner->GetOwner()) return 1;
    if (partner->IsAnOwner((long long*)this, true, 0)) return 1;
    {
        BGSLocation* loc = ((Actor*)this)->GetCurrentLocation();  // src: GUESS (medium) -- current location of ((Actor*)this)
        if (loc) {
            result = *(unsigned char*)&loc->cleared;
        } else {
            TESFaction* speakerForm = (TESFaction*)partner->GetOwner();  // src: GUESS (medium) -- form of the dialogue target
            unsigned formHandle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) -- handle used to resolve the speaker
            Ref speakerRef;  // src: GUESS (medium) -- smart pointer to the speaker
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&formHandle, (long long*)&speakerRef.p);
            if (((char*)speakerForm)[0x1a] == 0xb) {
                {
                    u64 outA;
                    unsigned* hp = ((ProcessLists*)ProcessLists_pInstance)->GetActorRefInHigh((unsigned*)&outA, speakerForm, 0, 0);  // src: GUESS (low)
                    Ref tmpRef;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(hp, (long long*)&tmpRef.p);
                    speakerRef.Assign(tmpRef.p);
                }
                if (!speakerRef.p) result = 1;
            } else {
                {
                    u64 outB;
                    unsigned* hp = ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, &outB, speakerForm, 0);  // src: GUESS (low)
                    Ref tmpRef;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(hp, (long long*)&tmpRef.p);
                    speakerRef.Assign(tmpRef.p);
                }
                if (speakerRef.p) {
                    if (((TESObjectREFR*)speakerRef.p)->IsDead(true)) result = 1;
                }
            }
        }
    }
    if (result) return 1;
    msg = sNoSleepInOwnedBed;
L77:
    SendHUDMessage_ShowHUDMessage(msg, "UIMenuCancel", true);
    return result;
}

// sub_140744600  name: PlayerCharacter::FastTravel  // src: LE_MAP (?FastTravel@PlayerCharacter@@QAEXPAVTESObjectREFR@@_N@Z, matched by unique string "FastTravel: Could not compute path length to Cel..."; was: TravelRef::PlayerCharacter_FastTravel (src: FNV_XBOX_PDB))
// PlayerCharacter::FastTravelToMarker (sub_140744600)
void PlayerCharacter::FastTravel(TESObjectREFR* apRef /* name src: FO4_PDB */, bool playFx /* src: GUESS (low) */) {
    SKD_FN(140744600);
    if (this->IsOverEncumbered())
        return;

    if (playFx && bSaveOnTravel) {
        pSaveLoadManager->Autosave();
    }

    ((char*)g_pPlayer)[0xBE8] |= 2;

    Actor* ctrlState = PlayerCharacter_GetActorDoingPlayerCommand(this);  // src: GUESS (low)
    if (ctrlState) {
        ctrlState->SetCommandState(0);
    }

    Actor_SetSwimming(this, 0);
    *(unsigned int*)(Actor_GetCharController((char*)this) + 0x21C) = 0;

    if ((this->actorState1.lifeState & 0x3C000) != 0 && !Actor_CanInteractionTeleport(this)) {
        this->StopInteractingQuick(1);
    }

    unsigned int lockKey = hPlayer;  // src: GUESS (low)
    ScopedObj89 pathScope(&lockKey, 1);  // src: GUESS (low)

    char pathA[48];  // src: GUESS (low)
    char pathB[48];  // src: GUESS (low)
    void* pathAObj = Pathing_MakePathingLocation(Pathing_pInstance, pathA, apRef);  // src: GUESS (low)
    void* pathBObj = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, pathB, g_pPlayer);  // src: GUESS (low)
    float pathLen = Pathing_BuildTeleportDoorPath(Pathing_pInstance, pathBObj, pathAObj, 0.0f, pathScope.data, 0);  // src: GUESS (medium)
    BSPathingLocation_dtor_b6ab0(pathB);
    BSPathingLocation_dtor_b6ab0(pathA);

    if (pathLen == kFloat_Max) {
        char msgBuf[1088];  // src: GUESS (medium)
        crt_sprintf_s_18990(msgBuf, 0x400, "FastTravel: Could not compute path length to Cell ");
        TESObjectCELL* parentCell = apRef->parentCell;
        if (parentCell) {
            size_t msgLen = 0;  // src: GUESS (medium)
            while (msgBuf[msgLen] != 0) {
                ++msgLen;
            }
            parentCell->GetFormDetailedString(msgBuf + (unsigned int)msgLen, 0x400 - (unsigned int)msgLen);
        }
        pathLen = 0.0f;
    }

    float speedScale = this->GetCachedWalkSpeed();  // src: GUESS (medium)
    char* mount = nullptr;  // src: GUESS (medium)
    bool onMount = ((bool (*)(void* self))Actor_IsOnFlyingMount)(this);  // src: GUESS (high)
    bool wasOnMount = onMount;  // src: GUESS (medium)
    TESObjectCELL* mountAnim = nullptr;  // src: GUESS (low)

    if (this->GetMount(&mount) && onMount) {
        speedScale = fFlyingMountFastTravelDragonSpeed_GENERAL;
        mountAnim = (TESObjectCELL*)((Struct_140744600_mount*)mount)->parentCell;
    }

    float travelTime = pathLen / (fFastTravelSpeedMult * speedScale);  // src: GUESS (medium)
    *(char*)&this->playerFlags.greetingPlayer &= ~4;
    this->sleepSeconds = (int)(long long)travelTime;

    int stateFlag1 = 1;  // src: GUESS (low)
    BSTEventSource_PositionPlayerEvent_Notify((char*)((Struct_140744600_self*)this)->unk390, (char*)&stateFlag1);

    float timeBefore = Calendar_GetDaysPassedExact(Calendar_pInstance) * kFloat_24;  // src: GUESS (low)
    Calendar_Update(Calendar_pInstance, travelTime);
    float timeDelta = (Calendar_GetDaysPassedExact(Calendar_pInstance) * kFloat_24) - timeBefore;  // src: GUESS (medium)

    char unusedFlag = 0;  // src: GUESS (low)
    Actor_UpdateMagic(g_pPlayer, travelTime);
    ProcessLists_UpdateLowProcessStaticGameTimeValues(ProcessLists_pInstance);

    Opaque_140744600_actionCtx3* actionCtx3 = (Opaque_140744600_actionCtx3*)JobListManager_GetJobList((char*)3);  // src: GUESS (low)
    char guard3;  // src: GUESS (low)
    ((char* (*)(char* a, void* b))sub_140ebb430)(&guard3, actionCtx3);
    ProcessLists_UpdateHighActors(ProcessLists_pInstance, travelTime, true, actionCtx3);
    ((void (*)(char* a))sub_140ebb440)(&guard3);
    ((void (*)(void* a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c))BSJobs_JobList_Submit)(actionCtx3, nullptr, nullptr);
    TaskGroupHandle_Wait((char*)actionCtx3);
    sub_140ebb260((char*)actionCtx3);

    if (ProcessLists_pInstance[0x1E4] != 0) {
        sub_140783390(ProcessLists_pInstance);
    }

    Opaque_140744600_actionCtx4* actionCtx4 = (Opaque_140744600_actionCtx4*)JobListManager_GetJobList((char*)4);  // src: GUESS (low)
    char guard4;  // src: GUESS (low)
    ((char* (*)(char* a, void* b))sub_140ebb430)(&guard4, actionCtx4);
    ProcessLists_RunActorUpdates(ProcessLists_pInstance, travelTime, actionCtx4);
    ((void (*)(char* a))sub_140ebb440)(&guard4);
    ((void (*)(void* a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c))BSJobs_JobList_Submit)(actionCtx4, nullptr, nullptr);
    TaskGroupHandle_Wait((char*)actionCtx4);
    sub_140ebb260((char*)actionCtx4);

    ProcessLists_UpdateMiddleHighList(ProcessLists_pInstance, nullptr, &unusedFlag, travelTime, true);
    ProcessLists_UpdateMiddleLowList(ProcessLists_pInstance, nullptr, &unusedFlag, travelTime, true);
    ProcessLists_UpdateNonHighActors(ProcessLists_pInstance, travelTime, 1, 1);
    ProcessLists_ChangeProcessLevelTempList(ProcessLists_pInstance);
    Actor_RestoreHealth_c45b0(g_pPlayer, kFloat_2_copy2);

    this->sleepSeconds = 0;

    BGSLocation* refLocPtr = apRef->GetCurrentLocation();  // src: GUESS (medium)
    TES_ShowLoadingMenu(1, refLocPtr, 0, 1);

    int stateFlag2 = 2;  // src: GUESS (low)
    BSTEventSource_PositionPlayerEvent_Notify((char*)((Struct_140744600_self*)this)->unk390, (char*)&stateFlag2);

    TESWorldSpace* selfKey = this->GetWorldSpace();  // src: GUESS (low)
    TESWorldSpace* selfKeyCopy = selfKey;  // src: GUESS (low)
    TESWorldSpace* targetKey = apRef->GetWorldSpace();  // src: GUESS (low)

    char* handleRef = nullptr;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->lastRiddenMount, &handleRef);
    char* handleObj = handleRef;  // src: GUESS (low)
    if (handleObj) {
        if (!TESObjectREFR_IsAnOwner((long long)handleObj, (long long*)(g_pPlayer), 1, 0) ||
            (*(bool (**)(char*, void*))(*(char**)handleObj + 0x4C8))(handleObj, nullptr)) {
            this->lastRiddenMount = (BSUntypedPointerHandle_16_10_hNull);
            TESObjectREFR* oldHandleObj = (TESObjectREFR*)handleObj;  // src: GUESS (low)
            handleObj = nullptr;
            handleRef = nullptr;
            if (oldHandleObj) {
                ReleaseRef((char*)oldHandleObj);
                handleObj = handleRef;
            }
        }
    }

    BGSLocation* refLoc = apRef->GetCurrentLocation();  // src: GUESS (medium)
    unsigned int horseKey = refLoc ? refLoc->horseLocMarker : (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium)
    Opaque_140744600_horseRef* horseRef = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&horseKey, (char**)&horseRef);

    TESWorldSpace* ownerKey = handleObj ? ((TESObjectREFR*)handleObj)->GetWorldSpace() : nullptr;  // src: GUESS (low)
    bool sameOwner = (selfKey && targetKey && selfKey == targetKey && !ownerKey) || (ownerKey == targetKey);  // src: GUESS (low)

    Struct_140744600_mountNow* mountNow = (Struct_140744600_mountNow*)mount;  // src: GUESS (low)
    if (mountNow) {
        TESObjectCELL* mountNode;  // src: GUESS (low)
        if ((sameOwner || onMount) && (mountNode = (TESObjectCELL*)mountNow->parentCell) != nullptr) {
            mountNode->RemoveReference((TESObjectREFR*)mountNow);
        } else {
            Actor_Dismount(this, 2);
            sub_14066fe00(this);
        }
        mountNow = (Struct_140744600_mountNow*)mount;
    }

    NiPoint3_140744600 pos;
    pos.x = apRef->data.location.x;
    pos.y = apRef->data.location.y;
    pos.z = apRef->data.location.z;
    if (mountNow) {
        unsigned int flags = mountNow->lifeState & 0x1C0000;
        if (flags != 0 && flags != 0x140000) {
            pos.z += fFlyingMountFastTravelArrivalHeight_GENERAL;
        }
    }

    float rot[4];  // src: GUESS (low)
    float posArr[4];  // src: GUESS (low)
    rot[0] = apRef->data.angle.x;
    rot[1] = apRef->data.angle.y;
    rot[2] = apRef->data.angle.z;
    posArr[0] = pos.x;
    posArr[1] = pos.y;
    posArr[2] = pos.z;
    this->PositionPlayerExterior(posArr, rot, targetKey, true);

    if (apRef->GetCurrentLocation()) {
        BGSLocation* cell = apRef->GetCurrentLocation();
        unsigned int horseKey2 = cell->horseLocMarker;  // src: GUESS (low)
        char* horseRef2 = nullptr;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&horseKey2, &horseRef2);
        char* horseRefOut = horseRef2;  // src: GUESS (low)
        ProcessLists_MoveActorsToReference(ProcessLists_pInstance, apRef, 1, (long long)horseRefOut);
        if (horseRefOut) {
            ReleaseRef(horseRefOut);
            handleObj = handleRef;
        }
    } else {
        ProcessLists_MoveActorsToReference(ProcessLists_pInstance, apRef, 0, 0);
    }

    if (bSelectivePurgeUnusedOnFastTravel_BackgroundLoad) {
        TES_SetAllowUnusedPurge(g_tes, 0);
    }

    Opaque_140744600_horseRef* horseRefSaved = horseRef;  // src: GUESS (low)
    Struct_140744600_travelTarget* travelTarget = (Struct_140744600_travelTarget*)mount;  // src: GUESS (low)
    if ((travelTarget || handleObj) && selfKeyCopy && targetKey) {
        if (sameOwner || wasOnMount) {
            if (handleObj && handleObj != (char*)travelTarget) {
                if (horseRefSaved || !sameOwner) {
                    this->PlaceMountAtClosestMountMarker((Actor*)handleObj);
                } else {
                    NiPoint3_140744600 offsetPos;
                    offsetPos.x = fHorseFastTravelOffsetC;
                    *(uint64_t*)&offsetPos.y = (uint64_t)horseRefSaved;
                    float xform[9];  // src: GUESS (low)
                    NiMatrix3_FromEulerAnglesZYX((unsigned int*)xform, apRef->data.angle.z, 0.0f, 0.0f);
                    float ox = offsetPos.x;
                    float oy = offsetPos.y;
                    float oz = offsetPos.z;
                    float nx = (xform[1] * oy + xform[0] * ox + xform[2] * oz) + pos.x;
                    float ny = pos.y + (xform[4] * oy + xform[3] * ox + xform[5] * oz);
                    float nz = (xform[7] * oy + xform[6] * ox + xform[8] * oz) + pos.z;
                    offsetPos.x = nx;
                    offsetPos.y = ny;
                    offsetPos.z = nz;
                    Actor_WarpTo(
                        (long long*)handleObj,
                        (long long)&offsetPos,
                        apRef->data.angle.z,
                        0.0f,
                        (long long)apRef->parentCell,
                        (long long)targetKey,
                        1);
                }
                travelTarget = (Struct_140744600_travelTarget*)mount;
            }
            if (travelTarget) {
                unsigned int flags = travelTarget->lifeState & 0x1C0000;
                if (flags == 0 || flags == 0x140000) {
                    Actor_WarpTo(
                        (long long*)travelTarget,
                        (long long)&pos,
                        apRef->data.angle.z,
                        0.0f,
                        (long long)apRef->parentCell,
                        (long long)targetKey,
                        1);
                } else {
                    g_PlayerCharacter_FastTravel_float = g_pPlayer->data.location.x;
                    g_PlayerCharacter_FastTravel_float_2 = g_pPlayer->data.location.y;
                    g_PlayerCharacter_FastTravel_float_3 = g_pPlayer->data.location.z;
                    ((Actor*)travelTarget)->SetPosition((unsigned*)&pos, true);
                    ((TESObjectREFR*)mount)->SetParentCell(mountAnim);
                    TESObjectREFR_MoveRefToNewSpace((long long*)mount, nullptr, (long long*)targetKey);
                    Actor_StartFlight((long long)mount, 2);
                    Actor_EvaluatePackage((long long*)mount, 0, 1);
                    Actor* refAfter = (Actor*)mount;  // src: GUESS (low)
                    AIProcess* procState = refAfter->currentProcess;  // src: GUESS (low)
                    if (procState) {
                        Actor_ClearPath(refAfter);
                        ((Actor*)mount)->StopCombat();
                        Actor_EndInterruptPackage(mount, 0);
                        AIProcess_ComputeLastTimeProcessed((char*)procState);
                        AIProcess_CheckforNewPackage((long long*)procState, mount, 1);
                        refAfter = (Actor*)mount;
                    }
                    sub_1406af5f0((char*)refAfter);
                }
            }
        } else {
            if (handleObj) {
                travelTarget = (Struct_140744600_travelTarget*)handleObj;
            }
            this->PlaceMountAtClosestMountMarker((Actor*)travelTarget);
        }
    }

    ProcessLists_ChangeProcessLevelTempList(ProcessLists_pInstance);
    if (horseRefSaved) {
        ReleaseRef((char*)horseRefSaved);
        handleObj = handleRef;
    }
    if (handleObj) {
        ReleaseRef(handleObj);
    }

    this->sleepSeconds = 0;
    if (bSelectivePurgeUnusedOnFastTravel_BackgroundLoad) {
        TES_SetAllowUnusedPurge(g_tes, 1);
    }

    ProcessLists_ProcessHighActorsForFastTravel(ProcessLists_pInstance);
    ((char*)g_pPlayer)[0xBE8] &= ~2;
    ProcessLists_Update3DAfterResting(ProcessLists_pInstance);

    if (BSSoundHandle_IsValid((int*)&this->unusedSound)) {
        this->unusedSound.soundID = BSSoundHandle_NullHandle;
        *(unsigned char*)&this->unusedSound.assumeSuccess = g_PlayerCharacter_flag_3;
        this->unusedSound.state = g_PlayerCharacter_int;
        this->cachedSoundID = 0;
    }

    PlayerCharacter_StopPlayerCombat(this);
    AIProcess_ClearDetection((char*)this->currentProcess);
    ((char*)g_pPlayer)[0xBE8] &= ~1;

    Struct_140744600_stateMgr* stateMgr = (Struct_140744600_stateMgr*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low)
    float delta = timeDelta;  // src: GUESS (low)
    BSTEventSource_Event_SendEvent_6db30((char*)&stateMgr->unk1238, &delta);

    ReleaseRef(mount);
}

// sub_1407466e0  name: PlayerCharacter::UpdateHeadingBlend  // src: GUESS (confidence: medium) (cos-eased blend factor drives yaw/pitch targets applied via SetHeading and SetLooking)
// sub_1407466e0: per-frame blend update (cos-eased factor, flag-gated apply paths).
void PlayerCharacter::UpdateHeadingBlend() {
    SKD_FN(1407466e0);
    Actor* self /* src: GUESS (high) */ = this;
    float prevYaw = 0.0f;  // src: GUESS (medium)
    float blendFactor;  // src: GUESS (medium)
    float yawTarget;  // src: GUESS (low)
    float pitchTarget;  // src: GUESS (low)
    if ((int)((VATS*)VATS_pInstance)->mode == 4)
        VATS_Update(VATS_pInstance);  // retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)
    if (!g_PlayerCharacter_flag_2) {
        prevYaw = PlayerCamera_pInstance->yaw;
        Actor_GetAngleX((char*)self);
        if (g_PlayerCharacter_flag_2) {
            blendFactor = kFloat_1_copy10;
        } else {
            float easeIn = kFloat_1_copy10;  // src: GUESS (low)
            float elapsed = appTimer;  // src: GUESS (low)
            float rangeEnd = g_PlayerCharacter_float_5 + g_PlayerCharacter_float_6;  // src: GUESS (low)
            if (elapsed < rangeEnd)
                easeIn = (elapsed - g_PlayerCharacter_float_6) / (rangeEnd - g_PlayerCharacter_float_6);
            g_PlayerCharacter_flag_2 = elapsed > rangeEnd;
            float cosEase = crt_cosf(kFloat_1p570796 - easeIn * kFloat_1p570796);  // src: GUESS (low)
            cosEase = cosEase > 0.0f ? cosEase : 0.0f;
            blendFactor = cosEase < kFloat_1_copy10 ? cosEase : kFloat_1_copy10;
        }
        yawTarget = (g_PlayerCharacter_float_3 - g_PlayerCharacter_float) * blendFactor + g_PlayerCharacter_float;
        pitchTarget = (g_PlayerCharacter_float_4 - g_PlayerCharacter_float_2) * blendFactor + g_PlayerCharacter_float_2;
        if ((self->actorState1.lifeState & 0x3c000) != 0) {
            PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium)
            Struct_1407466e0_currentState* currentState = (Struct_1407466e0_currentState*)*(char**)&PlayerCamera_pInstance->currentState;  // src: GUESS (medium)
            if ((char*)currentState == (char*)PlayerCamera_pInstance->cameraStates[0]) {
                float headingDelta = self->GetHeading(false);  // src: GUESS (low)
                PlayerCamera_SetSittingRotation((char*)camera, yawTarget - headingDelta);
                self->SetLooking(pitchTarget, 0, 0);
            } else {
                bool stateTypeOk = false;  // src: GUESS (low)
                if (currentState)
                    stateTypeOk = currentState->id >= 9u;
                if (stateTypeOk) {
                    struct {
                        float f;
                        int i;
                    } pr;
                    pr.i = 0;
                    pr.f = yawTarget - prevYaw;
                    PlayerCamera_ModFreeRotation(camera, &pr.f);
                }
            }
        } else {
            self->SetHeading(yawTarget);
            self->SetLooking(pitchTarget, 0, 0);
        }
    }
}

// sub_1407468b0  name: PlayerCharacter::UpdateCamera  // src: LE_MAP (?UpdateCamera@PlayerCharacter@@QAEX_N@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407468b0: checks camera state array and updates audio listener position/orientation
// static
void PlayerCharacter::UpdateCamera() {
    SKD_FN(1407468b0);
    PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium)
    TESCameraState* curState = camera->cameraStates[2];  // src: GUESS (medium)
    if (camera->currentState != curState) {
        unsigned int stateCount = camera->tempReturnStatesSize;  // src: GUESS (low)
        unsigned int i = 0;  // src: GUESS (medium)
        unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
        if (stateCount == 0) {
            goto do_update;
        }
        do {
            if (idx != 0xFFFFFFFF) break;
            TESCameraState** stateArray = camera->tempReturnStates.unk00 < 0 ? (TESCameraState**)(&camera->tempReturnStates.unk08) : *(TESCameraState***)((char*)camera + offsetof(PlayerCamera, tempReturnStates.unk08));  // src: COMMONLIB (tempReturnStates: BSTSmallArray<BSTSmartPointer<TESCameraState>>)
            idx = i;
            if (stateArray[i] != curState) {
                idx = 0xFFFFFFFF;
            }
            ++i;
        } while (i < stateCount);
        if (idx == 0xFFFFFFFF) {
            goto do_update;
        }
    }
    {
        Struct_1405574f0* mgr = (Struct_1405574f0*)VATS_pInstance;  // src: GUESS (low)
        BGSCameraShot* sub = (BGSCameraShot*)mgr->cameraShot;  // src: GUESS (low)
        if (!sub || !sub->IsInitialized()) {
            return;
        }
    }
do_update:
    BSThreadStagesManager_SetThreadStage(2);
    float* cameraMatrix = (float*)Main_spWorldRoot->camera;  // src: GUESS (low)
    Vec3 listenerPos;  // src: GUESS (medium)
    *(long long*)&listenerPos.x = 0;
    *(int*)&listenerPos.z = 0;
    PlayerCamera_pInstance->PlayerCamera::Update();
    PlayerCamera_pInstance->GetCameraPosition(&listenerPos.x, 0, 0);
    BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
    BSAudioManager_PositionListener(audioManager, (int*)&listenerPos);
    Vec3 orientA;  // src: GUESS (low)
    Vec3 orientB;  // src: GUESS (low)
    // matrix elements are read by index; grouping per output vector is inferred
    float upX = ((NiCamera*)cameraMatrix)->world.rotate.entry[0][1];  // src: GUESS (low)
    float upY = ((NiCamera*)cameraMatrix)->world.rotate.entry[1][1];  // src: GUESS (low)
    orientA.x = upX;
    float upZ = ((NiCamera*)cameraMatrix)->world.rotate.entry[2][1];  // src: GUESS (low)
    orientA.y = upY;
    float m1F = ((NiCamera*)cameraMatrix)->world.rotate.entry[0][0];  // src: GUESS (low)
    orientA.z = upZ;
    float rightY = ((NiCamera*)cameraMatrix)->world.rotate.entry[1][0];  // src: GUESS (low)
    orientB.x = m1F;
    float rightZ = ((NiCamera*)cameraMatrix)->world.rotate.entry[2][0];  // src: GUESS (low)
    orientB.y = rightY;
    orientB.z = rightZ;
    BSAudioManager* audioManagerCopy = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
    BSAudioManager_OrientListener(audioManagerCopy, (long long)&orientB, (long long)&orientA);
}

// sub_1407472e0  name: PlayerCharacter::AddPlayerRemoveItemEvent  // src: FO4_PDB (PlayerCharacter::AddPlayerRemoveItemEvent, obj order: same position between paired neighbours, sim 0.72)
// Chains sub_1402f3b70 -> sub_140530680 (fills 40-byte stack buffer) -> sub_1405339b0 with sub_14036dc90 as the receiver.
unsigned PlayerCharacter::AddPlayerRemoveItemEvent(void* pObject__p, TESObjectREFR* apRef /* name src: FO4_PDB */, TESObjectREFR* apOwner /* name src: FO4_PDB */, int aeType /* name src: FO4_PDB */) {
    SKD_FN(1407472e0);
    TESObjectREFR* ref /* src: GUESS (medium) */ = this;
    Opaque_1407472e0_data2* pObject /* name src: FO4_PDB */ = (Opaque_1407472e0_data2*)pObject__p;
    BGSLocation* location = ref->GetCurrentLocation();  // src: GUESS (medium) result is the current location
    char outBuf[40];  // src: GUESS (medium) 40-byte out struct filled by sub_140530680
    ((void (*)(void* out, TESObjectREFR* a4, TESObjectREFR* a3, void* v8, void* a2, int a5))BGSRemoveFromPlayerEvent_ctor)(outBuf, apOwner, apRef, location, pObject, aeType);
    BGSStoryEventManager* eventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) BGSStoryEventManager receiver
    return eventManager->AddEvent_Impl((BGSRemoveFromPlayerEvent_uiIndex), outBuf);
}

// sub_140747490  name: PlayerCharacter::CheckedAddRelationshipRankChangeEvent  // src: FO4_PDB (PlayerCharacter::CheckedAddRelationshipRankChangeEvent, Diaphora partial match (Local affinity, ratio 0.755), agrees with candidate rank 1)
// sub_140747490: resolve two ids, and on index mismatch emit a record via sub_14076cb10
unsigned long long PlayerCharacter::CheckedAddRelationshipRankChangeEvent(TESObjectREFR* apActor /* name src: FO4_PDB */, unsigned int aiOldLevel /* name src: FO4_PDB */) {
    SKD_FN(140747490);
    TESObjectREFR* first /* src: GUESS (low) */ = this;
    TESNPC* secondKey = (TESNPC*)Actor_GetActorBase((char*)apActor);  // src: GUESS (medium)
    TESNPC* firstKey = (TESNPC*)Actor_GetActorBase((char*)first);  // src: GUESS (medium)
    unsigned int index = BGSRelationship_GetRelationshipLevel_a4e00(firstKey, secondKey);  // src: GUESS (medium)
    unsigned int resolved = index;  // src: GUESS (medium)
    if (index != aiOldLevel) {
        // mismatch: log both descriptions, then emit a record for the second key
        char desc[24];  // src: GUESS (medium)
        BGSRelationshipChangeRankEvent_ctor(desc, (char*)first, apActor, BGSRelationship_iNumericValueForRelationShip[aiOldLevel], BGSRelationship_iNumericValueForRelationShip[index]);  // src: GUESS (low)
        BGSStoryEventManager* manager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
        manager->AddEvent_Impl(BGSRelationshipChangeRankEvent_uiIndex, desc);
        struct {
            unsigned long long a;
            unsigned int b;
            unsigned int c;
        } record = {((unsigned long long)secondKey), aiOldLevel, resolved};  // src: GUESS (medium)
        Opaque_140747490_sink* sink = (Opaque_140747490_sink*)(RelationshipChange_GetEventSource());  // src: GUESS (low)
        return BSTEventSource_SendEvent_6cb10(sink, &record);
    }
    return index;  // src: GUESS (low)
}

// sub_140749300  name: PlayerCharacter::PoisonWeapon  // src: LE_MAP (?PoisonWeapon@PlayerCharacter@@SAXD@Z, matched by unique string "ITMPoisonUse")
// sub_140749300: apply ITMPoisonUse poison to the held weapon (a1==2 path), clear cached ref at +0x978.
PlayerCharacter* PlayerCharacter::PoisonWeapon() {
    SKD_FN(140749300);
    char useType /* src: GUESS (medium) */ = (char)this;
    // Poison is only applied for useType == 2 while the cached ref at +0x978 is set.
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
    if (player->pendingPoison && useType == 2) {
        InventoryEntryData* weapon = player->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium)
        InventoryEntryData* weaponObj = weapon;  // src: GUESS (medium)
        if (weapon) {
            TESObjectWEAP* poisonable = (TESObjectWEAP*)RTDynamicCast_a97da(*(void**)weapon, 0, (void*)TESBoundObject_TypeDescriptor, (void*)TESObjectWEAP_TypeDescriptor, 0);  // src: GUESS (low)
            if (poisonable) {
                if (poisonable->weaponData.animationType != 8) {
                    float fcount /* name src: FO4_PDB */ = 1.0f;  // name was: poisonCountRaw (GUESS low)
                    BGSEntryPoint_HandleEntryPoint(0x53, (Obj_140749300*)player, (char*)poisonable, (void*)player->pendingPoison, &fcount);  // src: GUESS (low)
                    float poisonCount = fcount;  // src: GUESS (low)
                    // Round-toward-negative-infinity fixup for the float-to-int conversion below.
                    int truncated = fcount;  // src: GUESS (low)
                    if (truncated != (int)0x80000000 && (float)truncated != fcount)
                        poisonCount = truncated - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(fcount), _mm_set_ss(fcount))) & 1);
                    float clampedCount = poisonCount > 1.0f ? poisonCount : 1.0f;  // src: GUESS (low)
                    weaponObj->PoisonObject(player->pendingPoison, (int)(long long)clampedCount);  // src: GUESS (low)
                    char eventData;  // src: GUESS (low)
                    player->RemoveItem((unsigned int*)&eventData, (TESForm*)player->pendingPoison, 1, 0, 0, 0, 0, 0);
                    SendUIMessage_SendInventoryUpdateMessage(player, 0);  // src: GUESS (low)
                    Struct_140772620* queue = PoisonedWeapon_GetEventSource();  // src: GUESS (low)
                    BSTEventSource_Event_SendEvent_6c8d0(queue, &eventData);
                    UIUtils_PlayMenuSound_920a0(str_ITMPoisonUse);
                    if (TESForm_IsCreated((char*)player->pendingPoison))
                        BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, (long long*)player->pendingPoison);  // src: GUESS (low)
                }
            }
        }
        player = g_pPlayer;
        player->pendingPoison = 0;
    } else {
        player->pendingPoison = 0;
    }
    return player;  // src: GUESS (low)
}

// sub_140749de0  name: PlayerCharacter::IsActorFollowingPlayer  // src: FO4_PDB (PlayerCharacter::IsActorFollowingPlayer, Diaphora partial match (Same rare KOKA hash, ratio 0.803), agrees with candidate rank 1)
// sub_140749de0 -- true when `obj` passes all gates: sub_1406746d0 false, virtual +0x4c8(false) false, flag bit 11 of +0x10
// clear, sign bit of +0xe8 clear, class (+0xc8 & 0x1e00000) != 0xc00000, the cell record from its +0xf8 handle equals
// DAT_143230774, and sub_1406746d0 still false.
bool PlayerCharacter::IsActorFollowingPlayer(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(140749de0);
    Actor* self /* src: GUESS (high) */ = this;
    // vtbl slot 0x99 (+0x4c8) is IsDead(notEssential)
    if (apActor->IsWaiting() == 0 && apActor->IsDead(false) == 0 &&
        ((apActor->formFlags >> 0xb) & 1) == 0 && ((apActor->boolBits >> 0x1f) & 0xff) == 0 &&
        (apActor->actorState1.lifeState & 0x1e00000) != 0xc00000) {
        char tmp[16];  // src: GUESS (low) scratch buffer passed to the lookup
        // lookup keyed by the current process; result is compared against the global
        int* cellRecord = AIProcess_GetFollowTarget(apActor->currentProcess, tmp);  // src: GUESS (medium)
        if (*cellRecord == (hPlayer)) return apActor->IsWaiting() == 0;
    }
    return false;
}

// sub_14074aeb0  name: PlayerCharacter::RemoveQuestObjectives  // src: FO4_PDB (?RemoveQuestObjectives@PlayerCharacter@@QEAAXPEAVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 13.1)
// sub_14074aeb0: find element whose object at +8 equals key in array (a1+0x590, count a1+0x5A0), erase it.
__int64 PlayerCharacter::RemoveQuestObjectives(__int64 key /* src: GUESS (medium) */) {
    SKD_FN(14074aeb0);
    unsigned int* elemCount = &this->objectives.size;  // src: GUESS (high) (count field at +0x5A0)
    unsigned __int64 liveCount = *elemCount;  // src: GUESS (medium) (cached copy of count)
    char* cursor = 0;  // src: GUESS (medium) (iterator into element array)
    if ((unsigned int)liveCount)
        cursor = (char*)this->objectives.data;
    for (;;) {
        char* arrayEnd;  // src: GUESS (medium) (one past last element)
        if ((unsigned int)liveCount) {
            arrayEnd = (char*)((Struct_14074aeb0_data_el*)this->objectives.data)[(unsigned __int64)(unsigned int)liveCount].objective;
        } else {
            arrayEnd = 0;
            liveCount = 0;
        }
        if (cursor == arrayEnd)
            break;
        if (*(__int64*)(*(char**)cursor + 8) == key) {
            char* elements = (char*)this->objectives.data;  // src: GUESS (medium) (element array base)
            __int64 eraseIdx = (cursor - elements) >> 4;  // src: GUESS (medium) (element index)
            if ((unsigned int)liveCount == 1) {
                if (elements) {
                    *elemCount = 0;
                    liveCount = 0;
                }
            } else {
                // shift the tail down over the erased element
                BSTArrayBase_MoveItems(elemCount, elements, eraseIdx, (int)eraseIdx + 1,
                                       (int)this->objectives.size - (int)eraseIdx - 1, 0x10);
                liveCount = (unsigned int)--*elemCount;
            }
            if ((unsigned int)liveCount) {
                cursor = (char*)((Struct_14074aeb0_data_el*)this->objectives.data)[(unsigned __int64)(unsigned int)eraseIdx].objective;
            } else {
                liveCount = 0;
                cursor = 0;
            }
        } else {
            liveCount = *elemCount;
            cursor += 0x10;
        }
    }
    return liveCount;
}

// sub_14074afa0  name: PlayerCharacter::RefreshQuestTargets  // src: LE_MAP (?RefreshQuestTargets@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14074afa0: rebuilds the per-object lookup table at a1+0x5b0 from the list at a1+0x590. Under the alloc tag 0x69 and
// the recursive lock at a1+0x3e8 it
//  1. (first call) creates the global 256-entry set at DAT_1420b7738 (magic static, atexit sub_14179c940), then clears it;
//  2. walks the 16-byte records of a1+0x590: collects the distinct non-null values *(rec.ptr+8) into a local scrap array
//     and inserts {rec.ptr | rec.dword8 << 32} into the global set (sub_14014f8c0);
//  3. for every collected key: when the table at a1+0x5b0 already maps it, refreshes the entry (sub_1403d17c0) and
//     drops it when its list is empty; otherwise gathers its values (sub_1403d1900) into a fresh heap array
//     (0x18 bytes: data/cap/size) and inserts key -> array (sub_140766310);
//  4. clears bit 7 of a1[+0xBE8], frees the scrap array, releases the lock and restores the tag.
// The scatter-table layout is {+4 cap, +8 free, +0xC cursor, +0x10 sentinel, +0x20 entries of 0x18 {key, value, next}}.
unsigned PlayerCharacter::RefreshQuestTargets() {
    SKD_FN(14074afa0);
    unsigned oldTag = tls_memContext;
    tls_memContext = 0x69;
    Opaque_14074afa0_guard* guard = 0;
    ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&guard, (volatile unsigned long*)&this->questTargetsLock);

    // magic-static creation of the global set
    if (PlayerCharacter_RefreshQuestTargets_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayerCharacter_RefreshQuestTargets_guard);
        if (PlayerCharacter_RefreshQuestTargets_guard == -1) {
            unsigned n = 0x100;
            ((Struct_14074afa0_DAT_1420b7738*)g_PlayerCharacter_RefreshQuestTargets_data_2)->capacity = n;
            ((Struct_14074afa0_DAT_1420b7738*)g_PlayerCharacter_RefreshQuestTargets_data_2)->freeCount = n;
            ((Struct_14074afa0_DAT_1420b7738*)g_PlayerCharacter_RefreshQuestTargets_data_2)->lastFree = n;
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            Struct_14074afa0_ents* ents = (Struct_14074afa0_ents*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)n << 4, 0, 0);
            ((Struct_14074afa0_DAT_1420b7738*)g_PlayerCharacter_RefreshQuestTargets_data_2)->entries = (char*)ents;
            if (ents) {
                unsigned c = ((Struct_14074afa0_DAT_1420b7738*)g_PlayerCharacter_RefreshQuestTargets_data_2)->capacity;
                if (c) {
                    char* p = (char*)&ents->next;
                    do {
                        *(unsigned long long*)p = 0;
                        p += 0x10;
                        --c;
                    } while (c);
                }
            }
            crt_atexit(BSTHashMap_Clear_On_9c940);
            crt_Init_thread_footer(&PlayerCharacter_RefreshQuestTargets_guard);
        }
    }

    Scrap keys;  // src: GUESS (medium) distinct values collected from the records
    keys.alloc = 0;
    keys.data = 0;
    keys.cap = 0;
    BSTArrayBase_ctor((char*)&keys.size);
    void* fn[2];
    fn[0] = vtbl_1417efb40;
    fn[1] = &keys;
    BSTArrayBase_InitialReserve(&keys.size, fn, 0x80, 8);

    // clear the global set
    {
        Struct_14074afa0_tbl* tbl = (Struct_14074afa0_tbl*)g_PlayerCharacter_RefreshQuestTargets_data_2;
        Struct_14074afa0_e* e = (Struct_14074afa0_e*)tbl->entries;
        unsigned n;
        if (e) {
            n = tbl->capacity;
            if (n) {
                do {
                    --n;
                    if (e->next) {
                        EmptyFunction_4fd80(e, e);
                        e->next = 0;
                    }
                    ++e;
                } while (n);
                n = tbl->capacity;
            }
        } else {
            n = 0;
            tbl->capacity = 0;
        }
        tbl->freeCount = n;
        tbl->lastFree = n;
    }

    // collect distinct values and fill the global set
    Struct_14074afa0_rec* rec = 0;
    if (this->objectives.size) rec = (Struct_14074afa0_rec*)*(char**)&this->objectives.data;
    for (;;) {
        unsigned cnt = this->objectives.size;
        char* end = cnt ? (char*)((Struct_14074afa0_objective*)this->objectives.data + cnt) : 0;
        if ((char*)rec == end) break;
        Opaque_14074afa0_value* value = (Opaque_14074afa0_value*)((Struct_14074afa0_rec_b*)(*(char**)rec))->quest;  // src: GUESS (medium) record payload pointer
        if (value) {
            bool found = false;
            for (unsigned i = 0; i < keys.size; ++i) {
                if (keys.data[i] == value) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                void* keyFunctor[2];
                keyFunctor[0] = vtbl_1417efb40;
                keyFunctor[1] = &keys;
                unsigned idx = BSTArrayBase_AddUninitialized(&keys.size, keyFunctor, keys.cap, 8);
                if (idx != 0xFFFFFFFFu) keys.data[idx] = value;
            }
        }
        unsigned long long recKey = *(unsigned long long*)rec | ((unsigned long long)rec->instanceID << 32);  // src: GUESS (medium) packed record key
        BSTScatterTable_Insert_4f8c0(g_PlayerCharacter_RefreshQuestTargets_data_2, &recKey);
        ++rec;
    }

    // update the per-key table
    if (keys.size) {
        char* const table = (char*)SCATTER_BODY(&this->questTargets);
        unsigned i = 0;
        do {
            unsigned long long key = (unsigned long long)keys.data[i];  // src: GUESS (medium) current collected key
            unsigned keyHash;
            BSCRC32_CRC_8Bytes(&keyHash, key);
            char* tb = (char*)this->questTargets.entries;
            bool haveEntry = false;
            if (tb) {
                Ent* e = &((Ent*)tb)[((unsigned long long)(this->questTargets.capacity - 1) & keyHash)];
                for (bool empty = (e->next == 0); !empty; empty = (e == (Ent*)this->questTargets.sentinel)) {
                    if (e->key == key) {
                        haveEntry = true;
                        Struct_1403d17c0* entryArr = (Struct_1403d17c0*)e->val;  // src: GUESS (medium) per-key value array
                        sub_1403d17c0((char*)key, entryArr, g_PlayerCharacter_RefreshQuestTargets_data, *(unsigned char*)&this->playerFlags.escaping >> 7);
                        if (entryArr->entryCount == 0) {
                            unsigned entryHash;
                            BSCRC32_CRC_8Bytes(&entryHash, key);
                            char* chainEntries = (char*)this->questTargets.entries;
                            if (chainEntries) {
                                Ent* c = &((Ent*)chainEntries)[((unsigned long long)(this->questTargets.capacity - 1) & entryHash)];
                                if (c->next) {
                                    Ent* prev = 0;
                                    bool hit = false;
                                    for (;;) {
                                        if (c->key == key) {
                                            hit = true;
                                            break;
                                        }
                                        prev = c;
                                        c = (Ent*)c->next;
                                        if (c == (Ent*)this->questTargets.sentinel) break;
                                    }
                                    if (hit) {
                                        Ent* nx = (Ent*)c->next;
                                        Ent* sent = (Ent*)this->questTargets.sentinel;
                                        if (nx == sent) {
                                            if (prev) prev->next = (unsigned long long)sent;
                                            c->next = 0;
                                        } else {
                                            c->next = 0;
                                            if (nx) {
                                                c->key = nx->key;
                                                c->val = nx->val;
                                                c->next = nx->next;
                                            } else {
                                                c->key = 0;
                                                c->val = 0;
                                                c->next = 0;
                                                *_errno() = 0x16;
                                                _invalid_parameter_noinfo();
                                            }
                                            nx->next = 0;
                                        }
                                        ++this->questTargets.free;
                                    }
                                }
                            }
                            if (entryArr->unk00) {
                                BSTArrayHeapAllocator_Deallocate((void**)entryArr);
                                entryArr->entryCount = 0;
                            }
                            BSTArrayBase_dtor_e0ca0(&entryArr->entryCount);
                            BSTArrayHeapAllocator_dtor(entryArr);
                            operator_delete_sized(entryArr, 0x18);
                        }
                        break;
                    }
                    e = (Ent*)e->next;
                }
            }
            if (!haveEntry) {
                Scrap valList;  // src: GUESS (medium) values gathered for this key
                valList.alloc = 0;
                valList.data = 0;
                valList.cap = 0;
                BSTArrayBase_ctor((char*)&valList.size);
                void* valFunctor[2];
                valFunctor[0] = vtbl_1417efb40;
                valFunctor[1] = &valList;
                BSTArrayBase_InitialReserve(&valList.size, valFunctor, 0x10, 8);
                sub_1403d1900((char*)key, (char*)&valList, g_PlayerCharacter_RefreshQuestTargets_data, 0);
                if (valList.size) {
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    clib::BSTArray<void>* newArr = (clib::BSTArray<void>*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) fresh 0x18-byte array
                    if (newArr) {
                        BSTArrayHeapAllocator_ctor((char*)newArr);
                        BSTArrayBase_ctor((char*)&newArr->size);
                        void* arrFunctor[2];
                        arrFunctor[0] = vtbl_1417e16e8;
                        arrFunctor[1] = newArr;
                        BSTArrayBase_InitialReserve(&newArr->size, arrFunctor, valList.size, 8);
                        if (valList.size) {
                            void** p = valList.data;
                            void** pe = p + valList.size;
                            if (p != pe) {
                                do {
                                    void* elemFunctor[2];
                                    elemFunctor[0] = vtbl_1417e16e8;
                                    elemFunctor[1] = newArr;
                                    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&newArr->size, elemFunctor, newArr->capacity, 8);
                                    if (idx != 0xFFFFFFFFu) ((void**)newArr->data)[idx] = *p;
                                    ++p;
                                } while (p != pe);
                            }
                        }
                    } else {
                        newArr = 0;
                    }
                    BSTScatterTable_Insert_66310(table, &key, &newArr);
                }
                if (valList.data) {
                    BSScrapArrayAllocator_Deallocate(&valList);
                    valList.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&valList.size);
            }
            ++i;
        } while (i < keys.size);
    }

    *(unsigned char*)&this->playerFlags.escaping &= 0x7F;
    if (keys.data) {
        BSScrapArrayAllocator_Deallocate(&keys);
        keys.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&keys.size);

    // release the recursive lock
    volatile long* lock = (volatile long*)guard;
    if (lock) {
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
    tls_memContext = oldTag;
    return oldTag;
}

// sub_14074b6a0  name: PlayerCharacter::RemoveQuestTargets  // src: LE_MAP (?RemoveQuestTargets@PlayerCharacter@@QAEXPAVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Releases a recursive thread-owned lock (owner TID at +0, recursion count at +4) found via two lookups.
unsigned long PlayerCharacter::RemoveQuestTargets(TESQuest* keyValue /* src: GUESS (medium) */) {
    SKD_FN(14074b6a0);
    unsigned long lockResult;  // src: GUESS (medium)
    Struct_14074b6a0_owner* ownerEntry;  // src: GUESS (medium)
    TESQuest* key = keyValue;  // src: GUESS (medium)
    Struct_14074b6a0_owner* owner;  // src: GUESS (medium)
    // Lock at +0x3e8 guards the lookup table at +0x5a8.
    ((void** (*)(void** guard /* src: GUESS (medium) */, volatile unsigned long* lock /* src: GUESS (medium) */))BSAutoLock_BSSpinLock_ctor)((void**)&ownerEntry, (volatile unsigned long*)&this->questTargetsLock);
    lockResult = BSTHashMap_Erase_72010(&this->questTargets, &key);  // src: GUESS (low)
    owner = ownerEntry;
    if (owner) {
        _mm_lfence();
        lockResult = GetCurrentThreadId();
        if ((long)owner->owningThread == (long)lockResult) {
            if ((long)owner->lockCount == 1) {
                // Last recursion level: clear owner, then drop the count to zero.
                owner->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    return lockResult;  // src: GUESS (low)
}

// sub_14074c080  name: PlayerCharacter::UpdateScenegraph  // src: LE_MAP (?UpdateScenegraph@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14074c080: conditional init sequence on object (flags at +0xC8), then tail-jumps to sub_1406b5240.
void** PlayerCharacter::Update3DModel() {
    SKD_FN(14074c080);
    Actor* self = this;
    // splitlocal_fix: retail stack record rsp+0x30..0x38 {v7 +0x0, v8 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = int;
    slf_v7_t0& info = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t0) <= 0x4, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = int;
    slf_v7_t1& tag = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
    if ((self->actorState1.lifeState & 0x3c000) == 0 && !self->ShouldBeRagdolled())
        ((FootIKUtils*)self)->ApplyFootIKErrorFeedback();
    self->UpdateActor3DPosition();
    if (((bool (*)(Actor* self))Actor_IsOnHorse)(self)) {
        Actor_GetMountHandle(self, &info);
        if (info != (BSUntypedPointerHandle_16_10_hNull)) {
            ProcessLists_UpdateActorAnimScenegraph(&info, true);
        }
    }
    NiAVObject* thirdPerson3D = self->Get3D1(false);  // src: GUESS (medium)
    if (thirdPerson3D) {
        *(float*)&info = fCellAppTime;
        tag = 0x2001;
        ((void (*)(NiAVObject* self, void* arg))NiAVObject_Update)(thirdPerson3D, &info);
    }
    BSThreadStagesManager_WaitOnThreadStage((char*)1, (char*)7);
    NiAVObject* firstPerson3D = self->Get3D1(true);  // src: GUESS (medium)
    if (firstPerson3D) {
        *(float*)&info = fCellAppTime;
        tag = 0x2001;
        ((void (*)(NiAVObject* self, void* arg))NiAVObject_Update)(firstPerson3D, &info);
    }
    self->UpdateRefLight();
    return Actor_UpdateMovementType(self);
}

// sub_14074c380  name: PlayerCharacter::GetCanForceGreet  // src: FO4_PDB (?GetCanForceGreet@PlayerCharacter@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 9.4)
bool PlayerCharacter::GetCanForceGreet() {
    SKD_FN(14074c380);
    Actor* self /* src: GUESS (high) */ = this;
    if (((unsigned char (*)(void*))Actor_IsOnFlyingMount)(self))
        return 0;
    if (self->GetVampireFeed())
        return 0;
    if (self->GetCannibal())
        return 0;
    if (((MenuTopicManager*)MenuTopicManager_pInstance)->menuOpen && ((self->boolBits & 0x40000000u) == 0 || !Actor_IsAlarmed((char*)self)))
        return 0;

    int handleBits;  // src: GUESS (low)
    Struct_14074c380_smartObject* smartObject;  // src: GUESS (low)
    int* handle = AIProcess_GetOccupiedFurniture(self->currentProcess, &handleBits);  // src: GUESS (medium)
    smartObject = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, (char**)&smartObject);
    bool allowed = true;  // src: GUESS (low)
    if (smartObject) {
        Struct_14074c380_holder* holder = (Struct_14074c380_holder*)smartObject->baseForm;  // src: GUESS (low)
        if (holder) {
            if (holder->preventsForceGreet)
                allowed = false;
        }
    }
    if (smartObject) {
        NiRefObject* refHolder = (NiRefObject*)&smartObject->handleRefObject;  // src: GUESS (low)
        if ((_InterlockedDecrement((volatile long*)&smartObject->refCount) & 0x3FF) == 0)
            ((NiRefObject*)refHolder)->DeleteThis();
    }
    return allowed;  // src: GUESS (low)
}

// sub_14074cbb0  name: PlayerCharacter::QPlayerMarkerTrackingRef  // src: FO4_PDB (order: between 14074c560 and 14074cec0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 112, here 107)
// sub_14074cbb0: conditional lookup via a1+0x938 chain, stores a dword into *a2 and returns a2
unsigned* PlayerCharacter::QPlayerMarkerTrackingRef(unsigned* outValue /* src: GUESS (high) */) {
    SKD_FN(14074cbb0);
    Struct_14074cbb0_classData* classData = (Struct_14074cbb0_classData*)(*(TESClass**)&this->playerMarkerPath);  // src: GUESS (low)
    if (classData && classData->entryCount) {
        s64* slot = (s64*)classData->entries;  // src: GUESS (low)
        TESObjectREFR* ref = (TESObjectREFR*)(*slot);  // src: GUESS (medium)
        if (!ref || (ref->_refCount & 0x3ff) != 0) {
            unsigned handle;  // src: GUESS (medium)
            ((unsigned* (*)(unsigned* outHandle /* src: GUESS (medium) */, TESObjectREFR* param_2))CreateRefHandle)(&handle, ref);
            *outValue = handle;
            return outValue;  // src: GUESS (low)
        }
        *outValue = (BSUntypedPointerHandle_16_10_hNull);
        return outValue;  // src: GUESS (low)
    }
    *outValue = this->playerMapMarker;
    return outValue;  // src: GUESS (low)
}

// sub_14074cd90  name: PlayerCharacter::RemovePlayerMapMarker  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PlayerCharacter::RemovePlayerMapMarker: resolves the handle playerMapMarker, removes that reference and clears the handle; the placing of a new marker starts with it)
void PlayerCharacter::RemovePlayerMapMarker() {
    SKD_FN(14074cd90);
    PlayerCharacter* const self_ = this;
    unsigned int markerHandle = self_->playerMapMarker;  // src: GUESS (confidence: high)
    unsigned int idx = markerHandle & 0xFFFFF;
    Struct_14074cd90_v3* handleEntry = ARRAY_ELEMENT(Struct_14074cd90_v3, BSPointerHandleManager_5_HandleEntries, idx);  // src: GUESS (confidence: medium)
    if (((unsigned int)handleEntry->flags & 0x4000000) != 0 && (((unsigned int)handleEntry->flags ^ markerHandle) & 0x3F00000) == 0
        // FIX. The handle table entry is 16 bytes {u32 flags; pad; ptr +8}.
        // Retail 0x14074cdcf: mov rax,[rdx+8]; mov ecx,[rax+8]; shr ecx,0xb. The old code read (handleEntry + 4) on an
        // unsigned*, i.e. +0x10 = the NEXT entry's flags as a pointer (play-test crash 2, fault at +0x43).
        && (((BSHandleRefObject*)handleEntry->handleRefObject)->_refCount >> 11) == idx) {  // the handle index lives in refcount bits 11+
        BSPointerHandleManagerInterface_Destroy(&this->playerMapMarker);
    }
    self_->playerMapMarker = (BSUntypedPointerHandle_16_10_hNull);
    return TESFileCollection_Clear((char*)(*(TESClass**)&self_->playerMarkerPath));
}

// sub_140751810  name: PlayerCharacter::SetTelekinesis  // src: FO4_PDB (order: between 140751580 and 140751870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 83)
// sub_140751810: clamp/seed float at this+0xAE4, call sub_14038cff0(0x17,...), scale by global.
void PlayerCharacter::SetTelekinesis(float distance /* src: GUESS (high) */) {
    SKD_FN(140751810);
    float* telekinesisPtr = &this->telekinesisDistance;  // src: GUESS (confidence: medium)
    if (distance > 0.0f) {
        *telekinesisPtr = fMagicTelekinesisBaseDistance;
        ((void (*)(int id_, Obj_140751810* obj, ...))BGSEntryPoint_HandleEntryPoint)(0x17, (Obj_140751810*)this, telekinesisPtr);
        *telekinesisPtr = fMagicUnitsPerFoot * *telekinesisPtr;
    } else {
        *telekinesisPtr = 0.0f;
    }
}

// sub_140754870  name: PlayerCharacter::PlayImpactBasedHitShader  // src: LE_MAP (?PlayImpactBasedHitShader@PlayerCharacter@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140754870: distance-gated dispatch on two objects; lazily caches an RTTI-cast TESForm pointer and calls sub_1402a3940.
void PlayerCharacter::PlayImpactBasedHitShader(float* refB /* src: GUESS (low) */) {
    SKD_FN(140754870);
    if (refB) {
        if (((TESObjectREFR*)refB)->Get3D2()) {
            float dy = refB[0x16] - this->data.location.y;  // src: GUESS (medium)
            float dx = refB[0x15] - this->data.location.x;  // src: GUESS (medium)
            float dz = refB[0x17] - this->data.location.z;  // src: GUESS (medium)
            float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
            float dist = GamePlayFormulas_CalcImpactShaderAmount(_mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))));  // src: GUESS (medium)
            if (dist > 0.0f && (int)((VATS*)VATS_pInstance)->mode == 0) {
                long long cachedForm;  // src: GUESS (medium) lazily cached TESForm handle
                if (TESImageSpaceModifier_bAllowGetHit) {
                    // RTTI cast is done once and cached in DAT_1431a5818; later calls reuse it.
                    cachedForm = TESImageSpaceModifier_pGetHit;
                    if (!cachedForm) {
                        TESForm* lookupForm = TESForm_GetFormByNumericID(0x162u);  // src: GUESS (low) form lookup by key
                        cachedForm = (long long)RTDynamicCast_a97da(lookupForm, 0, TESForm_TypeDescriptor, TESImageSpaceModifier_TypeDescriptor, 0);
                        TESImageSpaceModifier_pGetHit = cachedForm;
                    }
                } else {
                    cachedForm = 0;
                }
                BSFadeNode* refBResult = (BSFadeNode*)((TESObjectREFR*)refB)->Get3D2();  // src: GUESS (low) object returned by refB slot 0x380
                // ImageSpaceModifierInstanceForm::Trigger (per name list)
                ImageSpaceModifierInstanceForm_Trigger_a3940(cachedForm, dist, refBResult);
            }
        }
    }
}

// sub_140755560  name: PlayerCharacter::IsPlayerFollower  // src: FO4_PDB (order: between 140754de0 and 1407568c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 190, here 171)
// sub_140755560 -- under global lock (+0x88), check whether the form's id appears in the global list
bool PlayerCharacter::IsPlayerFollower(TESObjectREFR* form /* src: GUESS (medium) */) {
    SKD_FN(140755560);
    bool found = false;  // src: GUESS (medium)
    if (form != 0) {
        LockG globalLock((char*)&g_pPlayer->extraList._lock);  // src: GUESS (medium) (RAII lock on +0x88)
        Struct_140755560_list* list = (Struct_140755560_list*)ExtraDataList_GetFollowerExtra(&(g_pPlayer)->extraList);  // src: GUESS (medium)
        if (list != 0) {
            int formId;  // src: GUESS (medium)
            ((Actor*)form)->GetActorHandle((unsigned*)&formId);
            unsigned count = list->count;  // src: GUESS (medium)
            int target = formId;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            for (;;) {
                if (i >= count) break;
                char* arr = (char*)list->followers;  // src: GUESS (medium)
                found = *(int*)(arr + (unsigned long long)i * 8) == target;
                unsigned long long j = i;  // src: GUESS (low)
                i++;
                if (*(int*)(arr + j * 8) == target) break;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1407557c0  name: PlayerCharacter::GetLastSpaceForDoor  // src: LE_MAP (?GetLastSpaceForDoor@PlayerCharacter@@QAEEPAVTESObjectDOOR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407557c0: bucket-chain lookup on this+0x618 (hash vfunc +8, match vfunc +0x10); returns node+0xC byte or 0xFF.
char PlayerCharacter::GetLastSpaceForDoor(TESObjectDOOR* key /* src: GUESS (medium) */) {
    SKD_FN(1407557c0);
    if (!key) return 0xFF;
    unsigned hash = key->formID;  // src: GUESS (medium)
    Struct_1407557c0_bucketTable* bucketTable = (Struct_1407557c0_bucketTable*)&this->randomDoorSpaceMap;  // src: GUESS (medium)
    unsigned bucketIndex = (*(unsigned (**)(char*, unsigned))(*(char**)bucketTable + 8))((char*)bucketTable, hash);  // src: GUESS (medium)
    Struct_1407557c0_node* node = (Struct_1407557c0_node*)((char**)bucketTable->buckets)[bucketIndex];  // src: GUESS (medium)
    if (!node) return 0xFF;
    for (;;) {
        // vfunc +0x10 compares the stored key at node+8 against our hash
        if ((*(unsigned char (**)(char*, unsigned, unsigned))(*(char**)bucketTable + 0x10))((char*)bucketTable, hash, node->formId))
            break;
        node = (Struct_1407557c0_node*)node->next;  // next node in chain
        if (!node) return 0xFF;
    }
    return node->lastSpace;
}

// sub_140755860  name: PlayerCharacter::Actor_InsertOrSetFlagInHashTable  // src: GUESS (confidence: low) (hashes item+0x14 into bucket table, sets flag byte on match, else allocates and pushes a node)
// sub_140755860: hashed-bucket lookup; update flag byte if key found, else allocate+insert node and bump count
void PlayerCharacter::Actor_InsertOrSetFlagInHashTable(TESObjectDOOR* item /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140755860);
    if (!item) return;
    unsigned int hash = item->formID;  // src: GUESS (medium)
    char* table = (char*)&this->randomDoorSpaceMap;  // src: GUESS (medium)
    unsigned long long bucketOffset = 8ULL * (*(unsigned int (**)(void*, unsigned int))(*(char**)table + 8))(table, hash);  // src: GUESS (medium)
    Struct_140755860_node* node = (Struct_140755860_node*)*(void***)((char*)this->randomDoorSpaceMap.unk10 + bucketOffset);  // src: GUESS (medium)
    if (node) {
        // walk the bucket chain looking for a matching key
        while (!(*(bool (**)(void*, unsigned int, unsigned int))(*(char**)table + 0x10))(table, hash, node->formId)) {
            node = (Struct_140755860_node*)node->next;
            if (!node)
                goto LABEL_5;
        }
        node->lastSpace = flag;
    } else {
    LABEL_5:
        // key not present: allocate a new node and push it onto the bucket
        Struct_140755860_newNode* newNode = (Struct_140755860_newNode*)(*(void* (**)(void*))(*(char**)table + 0x28))(table);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int, unsigned int))(*(char**)table + 0x18))(table, newNode, hash, flag);
        newNode->next = *(void**)((char*)this->randomDoorSpaceMap.unk10 + bucketOffset);
        *(void**)((char*)this->randomDoorSpaceMap.unk10 + bucketOffset) = newNode;
        ++((Struct_140755860_self*)this)->entryCount;  // src: GUESS (medium)
    }
}

// sub_140755cb0  name: PlayerCharacter::AttemptYield  // src: FO4_PDB (order: between 1407559d0 and 1407568c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 3479, here 3075)
// sub_140755cb0: the player yields. A guard who fights the player and can arrest starts the arrest instead. Otherwise the
// player leaves its combat group; every group that fights the player and has no member still hostile to it stops: its
// members drop the player (and the player's followers) as targets, followers the group fought are let go, alarms raised
// against its members end, and the nearest one accepts the yield. Then actors that watch or flee from the fight pick new
// packages and the followers that keep fighting form a new group. Returns how many enemies stopped.
unsigned int PlayerCharacter::AttemptYield(bool fromGuardDialogue /* src: GUESS (medium) */) {
    SKD_FN(140755cb0);
    unsigned int calmed = 0;  // src: GUESS (high)
    PlayerCharacter* const thePlayer = g_pPlayer;  // src: GUESS (high)
    if ((FlagsOf(thePlayer).byte0 & kInPrison) || thePlayer->jailSentence != 0)
        return 0;
    Actor* const guard = Actor_IsInCombatWithGuard(this);  // src: GUESS (high)
    if (guard && Actor_IsPlayerResistingArrest(guard) && !fromGuardDialogue) {
        if (!(FlagsOf(this).byte3 & kAttemptedYield))
            StartArrest(this, guard);
        return 0;
    }
    if (!(this->yieldTimer <= 0.0f))  // a NaN timer waits too
        return 0;

    clib::BSSimpleList<AlarmEntry*>* const alarms = ProcessLists_RemoveCrimesForYieldCheck(((ProcessLists*)ProcessLists_pInstance), fCombatYieldTime);  // src: GUESS (high)
    CombatGroup* const oldGroup = this->combatGroup;  // src: GUESS (high)
    CombatGroup* newGroup = nullptr;  // src: GUESS (high) (for the followers that keep fighting)
    this->combatGroup = nullptr;
    FlagsOf(this).byte3 &= ~kYieldRequested;
    const unsigned int memberCount = oldGroup ? ViewOf(oldGroup)->members.size : 0;  // src: GUESS (high)
    unsigned int others = 0;  // src: GUESS (high)
    if (memberCount) {
        others = CountOthers(oldGroup, memberCount, this);
        if (others) {
            newGroup = CombatManager_CreateCombatGroup(pCombatManager);
            CombatGroup_CopyTargets(newGroup, oldGroup);
        }
    }

    const unsigned int groupCount = ViewOf(pCombatManager)->groupCount;  // src: GUESS (high)
    for (unsigned int i = 0; i < groupCount; ++i) {
        CombatGroup* const group = ViewOf(pCombatManager)->groups[i];  // src: GUESS (high)
        if (group && group != oldGroup && group != newGroup && CombatGroup_IsTarget_18c50(group, this))
            TryCalmGroup(group, this, oldGroup, memberCount, others, newGroup, alarms, fromGuardDialogue, calmed);
    }

    UpdateBystanders(this, oldGroup, newGroup, alarms);
    if (calmed)
        this->yieldTimer = fCombatYieldRetryTime;
    this->combatGroup = oldGroup;
    return calmed;
}

// sub_140756ab0  name: PlayerCharacter::StealthMeterChanged  // src: FO4_PDB (PlayerCharacter::StealthMeterChanged, Diaphora partial match (Local affinity, ratio 0.813), agrees with candidate rank 1)
// sub_140756ab0: if vcall+0x718 returns true and a2 is set, vcall+0x7b8(self, 0xF, const float, 0, 0); returns first call's result.
__int64 PlayerCharacter::StealthMeterChanged(char abHidden /* name src: FO4_PDB */) {
    SKD_FN(140756ab0);
    Actor* self /* src: GUESS (high) */ = this;
    s64 inCombat = ((__int64 (*)(void*))(*(const Actor_vtbl**)(self))->IsInCombat)(self);  // src: GUESS (medium)
    if ((unsigned char)inCombat) {
        if (abHidden)
            return ((__int64 (*)(void*, unsigned, float, int, int))(*(const Actor_vtbl**)(self))->UseSkill)(self, 0xF, fSkillUsageSneakHidden, 0, 0);
    }
    return inCombat;  // src: GUESS (low)
}

// sub_140758610  name: PlayerCharacter::GetRelationshipValue  // src: LE_MAP (?GetRelationshipValue@PlayerCharacter@@QAEHPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140758610 -- (this, obj): if sub_140674f90(obj) return sub_1403a4ef0(3); else when obj's base form
// (obj->+0x40) has bit 5 of +0x38 set return sub_1403a4e30(this->+0x40, base); else 0.
unsigned long long PlayerCharacter::GetRelationshipValue(TESObjectREFR* obj /* src: GUESS (medium) reference being checked */) {
    SKD_FN(140758610);
    TESObjectREFR* self = this;
    TESActorBase* base = (TESActorBase*)((*(char**)&obj->data.objectReference));  // src: GUESS (low) base form pointer, flags read at +0x38
    if (Actor_GetIntimidatedbyPlayer(obj) != 0)
        return BGSRelationship_GetRelationshipValue(3);
    // bit 5 of the base form's flags gates the reaction lookup
    if (base != 0 && ((base->actorData.actorBaseFlags >> 5) & 1) != 0)
        return BGSRelationship_GetRelationshipLevelValue(self->data.objectReference, base);
    return 0;
}

// sub_140758740  name: PlayerCharacter::GetCachedFloatSetting  // src: GUESS (confidence: low) (fetches object by fixed index 0x2A, returns float at +0x34 or a default constant)
// sub_140758740: returns float at +0x34 of sub_140154440(0x2A), else the float constant at DAT_141b5be68.
// static
float PlayerCharacter::GetCachedFloatSetting() {
    SKD_FN(140758740);
    Struct_140758740_object* object = (Struct_140758740_object*)BGSDefaultObjectManager_GetDefaultObject(0x2A);  // src: GUESS (low) raw byte view; +0x34 has no header member
    if (object)
        return object->settingValue;
    return *(float*)kFloat_4;
}

// sub_140758770  name: PlayerCharacter::GetHeadingAdjustedValue  // src: GUESS (confidence: low) (packed-key grid match gates a heading-delta penalty subtracted from baseValue; exact purpose unclear)
// sub_140758770: packed-key match test; returns a4 minus a scaled float correction (ushort), or 0 on mismatch
unsigned short PlayerCharacter::GetHeadingAdjustedValue(float heading /* src: GUESS (low) */, int packedKey /* src: GUESS (medium) */, short baseValue /* src: GUESS (low) */) {
    SKD_FN(140758770);
    TESObjectREFR* ref /* src: GUESS (low) */ = this;
    Struct_140645ef0* keyObj = (Struct_140645ef0*)(*(void**)&Calendar_pInstance);  // global lookup object for the sub_140645xxx accessors (src: GUESS (low))
    int hiPart = 0x10 * Calendar_GetYear(keyObj);  // src: GUESS (low)
    unsigned int packed = (unsigned int)(hiPart | Calendar_GetMonth(keyObj)) << 9;  // src: GUESS (low)
    int key = packed | (int)Calendar_GetDay(keyObj);  // src: GUESS (medium)
    float angleDelta;  // src: GUESS (low)
    if (heading <= Calendar_GetHour(((void*)Calendar_pInstance)))
        angleDelta = Calendar_GetHour(((void*)Calendar_pInstance)) - heading;
    else
        angleDelta = Calendar_GetHour(((void*)Calendar_pInstance)) + heading;
    if (key == packedKey) {
        TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x2A);  // src: GUESS (medium)
        float scale;  // src: GUESS (low)
        if (form)
            scale = static_cast<TESGlobal*>(form)->value;  // src: COMMONLIB (TESGlobal::value at +0x34)
        else
            scale = (*(float*)&kFloat_4);
        return baseValue - (int)((angleDelta * 0.041666668f) * scale);
    }
    if (((packedKey >> 0xD) & 0x3FFF) != (unsigned int)Calendar_GetYear(((void*)Calendar_pInstance)) || ((packedKey >> 9) & 0xF) != (unsigned int)Calendar_GetMonth(((void*)Calendar_pInstance)) || key - packedKey > 1)
        return 0;
    return baseValue - (int)(sub_140758740(ref) * (angleDelta * 0.041666668f));
}

// sub_140758e40  name: PlayerCharacter::SetLightTarget  // src: FO4_PDB (PlayerCharacter::SetLightTarget, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
unsigned* PlayerCharacter::SetLightTarget(TESObjectREFR* apTarget /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140758e40);
    unsigned scratch;  // src: GUESS (low)
    unsigned* value = BSPointerHandleManager_GetHandle(&scratch, apTarget);  // src: GUESS (medium)
    // 0x928 offset is not in the shown header part; kept as a raw offset
    this->lightTarget = *value;
    return value;  // src: GUESS (low)
}

// sub_140759490  name: PlayerCharacter::GetViolentAccumulatedCrimeGoldValue  // src: FO4_PDB (PlayerCharacter::GetViolentAccumulatedCrimeGoldValue, obj order: same position between paired neighbours, sim 0.70)
unsigned PlayerCharacter::GetViolentAccumulatedCrimeGoldValue(unsigned long long apFaction /* name src: FO4_PDB */) {
    SKD_FN(140759490);
    if (!apFaction) return 0;
    union {
        __m128i v;
        unsigned d[4];
    } result;  // src: GUESS (medium)
    result.d[3] = 0;
    unsigned hash;  // src: GUESS (medium)
    // hash of the 64-bit key selects the bucket
    BSCRC32_CRC_8Bytes(&hash, apFaction);
    Node* entry = (Node*)*(char**)&this->crimeGoldMap.entries;  // src: GUESS (medium)
    if (entry) {
        unsigned long long bucketIdx = (unsigned long long)(this->crimeGoldMap.capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        entry = (Node*)((char*)entry + (bucketIdx << 5));
        if (entry->next) {
            // walk the chain until the key matches or we reach the sentinel
            while (entry->key != apFaction) {
                entry = (Node*)entry->next;
                if ((unsigned long long)entry == (unsigned long long)this->crimeGoldMap.sentinel) return result.d[3];
            }
            result.v = _mm_loadu_si128((__m128i*)((Struct_140759490_entry*)entry)->crimeGoldValues);
        }
    }
    return result.d[3];
}

// sub_1407595e0  name: PlayerCharacter::GetStolenItemValueNoCrime  // src: FO4_PDB (PlayerCharacter::GetStolenItemValueNoCrime, obj order: same position between paired neighbours, sim 0.90)
// Hash-bucket lookup: returns 32-bit value for key in this's chained table, or 0.
unsigned int PlayerCharacter::GetStolenItemValueNoCrime(unsigned long long key) {
    SKD_FN(1407595e0);
    unsigned int result = 0;  // src: GUESS (medium) (returned value, 0 when key not found)
    if (key) {
        unsigned int hash;  // src: GUESS (medium) (hash of key from CRC32Calculator::SizeOf64)
        BSCRC32_CRC_8Bytes(&hash, key);
        char* bucketBase = (char*)this->stolenItemValueMap.entries;  // src: GUESS (medium) (start of bucket array)
        if (bucketBase) {
            unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(this->stolenItemValueMap.capacity - 1);  // src: GUESS (medium) (hash masked to bucket count)
            Struct_1407595e0_entry* entry = (Struct_1407595e0_entry*)(bucketBase + bucketIndex * 0x18);  // src: GUESS (medium) (bucket slot, 0x18 bytes each)
            if (entry->next) {
                // Walk the chain until the key matches or we hit the table's sentinel node.
                while (entry->key != key) {
                    entry = (Struct_1407595e0_entry*)entry->next;
                    if ((char*)entry == (char*)this->stolenItemValueMap.sentinel)
                        return 0;
                }
                return entry->itemValue;
            }
        }
    }
    return result;
}

// sub_140759680  name: PlayerCharacter::GetStolenItemValueCrime  // src: FO4_PDB (PlayerCharacter::GetStolenItemValueCrime, obj order: same position between paired neighbours, sim 0.87)
// sub_140759680: hash-table lookup by key (a2); returns high dword of entry value, 0 if not found.
unsigned long long PlayerCharacter::GetStolenItemValueCrime(unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(140759680);
    struct {
        unsigned lo;
        unsigned hi;
    } result;  // src: GUESS (medium) result.hi is the return value
    unsigned hash;  // src: GUESS (medium) filled by CRC32 SizeOf64 of key
    if (!key)
        return 0;
    result.hi = 0;
    BSCRC32_CRC_8Bytes(&hash, key);
    unsigned long long* buckets = (unsigned long long*)this->stolenItemValueMap.entries;  // src: GUESS (medium)
    if (!buckets)
        return result.hi;
    unsigned long long bucketIndex = (unsigned long long)(unsigned)(this->stolenItemValueMap.capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_140759680_entry* entry = (Struct_140759680_entry*)(buckets + bucketIndex * 3);  // src: GUESS (medium) chain node {key, value, next}
    if (!entry->next)
        return result.hi;
    while (entry->key != key) {
        entry = (Struct_140759680_entry*)entry->next;
        if ((unsigned long long*)entry == (unsigned long long*)this->stolenItemValueMap.sentinel)
            return result.hi;
    }
    return entry->itemValue >> 32;
}

// sub_140759720  name: PlayerCharacter::SetStolenItemValueNoCrime  // src: FO4_PDB (PlayerCharacter::SetStolenItemValueNoCrime, obj order: same position between paired neighbours, sim 0.80)
// sub_140759720: if key nonzero, hash it, walk bucket chain for value (default 0), then call sub_140766860(map+0x428, &key, &val, &hash) with val low dword = a3.
void PlayerCharacter::SetStolenItemValueNoCrime(unsigned long long key /* src: GUESS (medium) */, int lowDword /* src: GUESS (low) */) {
    SKD_FN(140759720);
    if (key) {
        unsigned long long value;  // src: GUESS (medium)
        unsigned keyHash;  // src: GUESS (medium)
        Struct_140759720_node* node;  // src: GUESS (medium)
        ((unsigned*)&value)[1] = 0;
        BSCRC32_CRC_8Bytes(&keyHash, key);
        unsigned long long* buckets = (unsigned long long*)this->stolenItemValueMap.entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned long long bucketIdx = keyHash & (this->stolenItemValueMap.capacity - 1);  // src: GUESS (medium)
            node = (Struct_140759720_node*)(buckets + 3 * bucketIdx);
            if (node->next) {
                while (node->key != key) {
                    node = (Struct_140759720_node*)node->next;
                    if ((unsigned long long*)node == (unsigned long long*)this->stolenItemValueMap.sentinel)
                        goto L8;
                }
                value = node->itemValue;
            }
        }
    L8:
        ((unsigned*)&value)[0] = lowDword;
        // map+0x428 is the BSTScatterTable (sub_140766860 = BSTScatterTable::Insert)
        BSTScatterTable_Insert_66860((char*)SCATTER_BODY(&this->stolenItemValueMap), &key, &value, &keyHash);
    }
}

// sub_14075a180  name: PlayerCharacter::GoToInteriorPrison  // src: FO4_PDB (order: between 140759e50 and 14075a390; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 495, here 512)
// sub_14075a180: refcount-guarded state update on self (+0xBE8/+0x650..+0x692), calls into sub-object helpers.
char PlayerCharacter::GoToInteriorPrison() {
    SKD_FN(14075a180);
    char flags = *(unsigned char*)&this->playerFlags.escaping | 2;  // src: GUESS (medium)
    *(unsigned char*)&this->playerFlags.escaping = flags;
    TESFaction* subObj = this->currentPrisonFaction;  // src: GUESS (low)
    if (subObj) {
        TESObjectREFR* subRef = subObj->crimeData.factionJailMarker;  // src: GUESS (low)
        if (subRef) {
            DoorTeleportData* refData = (DoorTeleportData*)TESObjectREFR_GetTeleport((char*)subRef);  // src: GUESS (medium)
            unsigned handle = refData->linkedDoor;  // src: GUESS (medium)
            Struct_14075a180_smartPtr* smartPtr = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00:
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&smartPtr);
            ProcessLists_MoveActorsToJailMarker(ProcessLists_pInstance, subRef, 0, 1);
            if (((bool (*)(Actor* self))Actor_IsOnHorse)(this))
                Actor_Dismount(this, 2);
            Actor* smartPtr2 = 0;  // src: GUESS (low)
            char outBuf;  // src: GUESS (low)
            Opaque_14075a180_stateObj* stateObj = (Opaque_14075a180_stateObj*)this->QLastRiddenMount(&outBuf);  // src: GUESS (low)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)stateObj, (char**)&smartPtr2);
            Actor* loadedPtr = smartPtr2;  // src: GUESS (low)
            if (loadedPtr)
                ((void (*)(TESObjectREFR* self, void* obj))Actor_PlaceMountAtClosestMountMarker)(this, loadedPtr);
            sub_140772a10(&this->queuedTargetLoc);
            unsigned* pos = (unsigned*)DoorTeleportData_GetTeleportPosition((char*)refData);  // src: GUESS (medium)
            *(unsigned int*)&this->queuedTargetLoc.location.x = pos[0];
            *(unsigned int*)&this->queuedTargetLoc.location.y = pos[1];
            *(unsigned int*)&this->queuedTargetLoc.location.z = pos[2];
            *(unsigned int*)&this->queuedTargetLoc.angle.z = *(unsigned*)(DoorTeleportData_GetTeleportRotation((char*)refData) + 8);
            *(unsigned int*)&this->queuedTargetLoc.angle.x = *(unsigned*)DoorTeleportData_GetTeleportRotation((char*)refData);
            *(unsigned char*)&this->queuedTargetLoc.resetWeather = 1;
            this->queuedTargetLoc.world = DoorTeleportData_GetTeleportWorldSpace((unsigned*)refData);
            TESObjectCELL* ownerPtr = (TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)refData);  // src: GUESS (medium)
            TESObjectCELL* cell = ownerPtr;  // src: GUESS (medium)
            if (ownerPtr && (*(unsigned char*)&ownerPtr->cellFlags & 1) != 0) {
                if (TESObjectCELL_GetDetachTime((char*)ownerPtr) != 0 || cell->cellState == 7) {
                    cell->SetDetachTime(-1, 0);
                    if (TES_IsCellLoaded((long long)(*(TES**)&g_tes), cell, 0))
                        TESObjectCELL_HandleExpiredReferences_c3dc0(cell);
                }
                this->queuedTargetLoc.interior = cell;
            }
            *(unsigned char*)&this->queuedTargetLoc.isValid = 1;
            if (loadedPtr) {
                volatile long* loadedRefCount = (volatile long*)&loadedPtr->_refCount;  // src: GUESS (low)
                if ((((_InterlockedExchangeAdd(loadedRefCount, -1))-1) & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*loadedPtr).DeleteThis();
            }
            if (smartPtr) {
                NiRefObject* smartPtrInner = (NiRefObject*)&smartPtr->handleRefObject;  // src: GUESS (low)
                volatile long* smartPtrRefCount = (volatile long*)&smartPtr->refCount;  // src: GUESS (low)
                if ((((_InterlockedExchangeAdd(smartPtrRefCount, -1))-1) & 0x3FF) == 0)
                    ((NiRefObject*)smartPtrInner)->DeleteThis();
            }
            flags = *(char*)&this->playerFlags.escaping;
        }
    }
    char result = flags & 0xFD;  // src: GUESS (medium)
    *(unsigned char*)&this->playerFlags.escaping = result;
    *(unsigned char*)&this->playerFlags.goToJailQueued &= 0xBF;
    return result;
}

// sub_14075ac10  name: PlayerCharacter::CalculateDaysInJail  // src: FO4_PDB (PlayerCharacter::CalculateDaysInJail, Diaphora partial match (Same MD Index and constants, ratio 0.879), agrees with candidate rank 1)
// Computes clamped quotient: vcall(+0x5c0)/DAT_1420a8e88, clamped to [1, DAT_1420a8ea0].
int PlayerCharacter::CalculateDaysInJail(TESFaction* faction) {
    SKD_FN(14075ac10);
    unsigned int divisor = iCrimeDaysInPrisonMod;  // src: GUESS (medium) (global read first, before the vcall)
    unsigned int quotient = ((unsigned int (*)(void*, TESFaction*))(*(const PlayerCharacter_vtbl**)(this))->GetCrimeGoldValue)(this, faction) / divisor;  // src: GUESS (medium) (vcall result divided by global)
    int upper = iCrimeMaxNumberofDaysinJail;  // src: GUESS (medium) (upper clamp bound global)
    if ((int)quotient > upper)
        return upper;  // src: GUESS (low)
    if ((int)quotient < 1)
        return 1;
    return quotient;
}

// sub_14075aec0  name: PlayerCharacter::IncrementKeyedCounter  // src: GUESS (confidence: low) (hashes key via CRC32, looks it up in a self-owned table, bumps a 16-bit counter, inserts into a scat)
// sub_14075aec0: if a2 has flag 0x8000, look up a2 in a hash table, bump a 16-bit counter at index a3, and call sub_140766670.
void PlayerCharacter::IncrementKeyedCounter(TESFaction* key /* src: GUESS (medium) */, int counterIndex /* src: GUESS (low) */) {
    SKD_FN(14075aec0);
    if (key) {
        TESFaction* keyBits = key;  // src: GUESS (medium)
        if (key->data.flags & 0x8000) {
            unsigned long long valueSlot[5];  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (medium)
            valueSlot[0] = 0;
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
            unsigned long long table = (unsigned long long)this->factionOwnerFriendsMap.entries;  // src: GUESS (low)
            if (table) {
                Struct_14075aec0_node* node = (Struct_14075aec0_node*)(table + 0x18 * (unsigned long long)(hash & (this->factionOwnerFriendsMap.capacity - 1)));  // src: GUESS (low)
                if (node->next) {
                    while (node->faction != (unsigned long long)key) {
                        node = (Struct_14075aec0_node*)node->next;
                        if ((unsigned long long*)node == (unsigned long long*)this->factionOwnerFriendsMap.sentinel)
                            goto LABEL_9;
                    }
                    valueSlot[0] = node->friendshipCounts;
                }
            }
        LABEL_9:
            // bump the 16-bit counter for this slot, then record it in the table
            ++*((short*)valueSlot + counterIndex);
            BSTScatterTable_u64_u16_4_insert((char*)SCATTER_BODY(&this->factionOwnerFriendsMap), &keyBits, valueSlot, &hash);
        }
    }
}

// sub_14075af80  name: PlayerCharacter::DecrementFormCount  // src: GUESS (confidence: low) (hashes key into self+0x480 table, decrements a u16 slot count, reinserts via scatter-table insert)
void PlayerCharacter::DecrementFormCount(void* key__p, int slot /* src: GUESS (low) */) {
    SKD_FN(14075af80);
    Struct_14075af80_key_2* key /* src: GUESS (medium) */ = (Struct_14075af80_key_2*)key__p;
    Struct_14075af80_key* keyCopy;  // src: GUESS (medium)
    unsigned long long counts[5];  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    if (!key) return;
    keyCopy = (Struct_14075af80_key*)key;
    s64 slotIndex = slot;  // src: GUESS (low)
    if ((key->flags) & 0x8000) {
        counts[0] = 0;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
        unsigned long long table = (unsigned long long)this->factionOwnerFriendsMap.entries;  // src: GUESS (medium)
        if (table) {
            Struct_14075af80_bucket* bucket = (Struct_14075af80_bucket*)(table + 0x18ULL * (hash & (unsigned)(this->factionOwnerFriendsMap.capacity - 1)));  // src: GUESS (medium)
            if (bucket->next) {
                while (bucket->faction != (unsigned long long)key) {
                    bucket = (Struct_14075af80_bucket*)bucket->next;
                    if ((unsigned long long*)bucket == (unsigned long long*)this->factionOwnerFriendsMap.sentinel)
                        goto LABEL_9;
                }
                counts[0] = bucket->friendCounts;
            }
        }
    LABEL_9:
        unsigned short count = *((unsigned short*)counts + slotIndex);  // src: GUESS (low)
        if (count) {
            *((unsigned short*)counts + slotIndex) = count - 1;
            ((void (*)(void* table /* src: GUESS (low) */, void* keyRef /* src: GUESS (low) */, void* counts /* src: GUESS (low) */, void* hashRef /* src: GUESS (low) */))BSTScatterTable_u64_u16_4_insert)((char*)SCATTER_BODY(&this->factionOwnerFriendsMap), &keyCopy, counts, &hash);
        }
    }
}

// sub_14075b630  name: PlayerCharacter::TrackRune  // src: FO4_PDB (order: between 14075ad40 and 14075b820; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 344, here 481)
// sub_14075b630: array slot update with max-score scan and refcounted entry release.
void PlayerCharacter::TrackRune(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14075b630);
    unsigned int refKey;  // src: GUESS (medium)
    long long allocCtx[3];  // src: GUESS (low)
    unsigned int key;  // src: GUESS (medium)
    unsigned int capacity;  // src: GUESS (high)
    Struct_14075b630_slotArr* slotArr;  // src: GUESS (medium)
    unsigned int newIdx;  // src: GUESS (medium)
    long long bestSlot;  // src: GUESS (medium)
    float bestScore;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    Opaque_14075b630_unusedPtr* unusedPtr;  // src: GUESS (low)
    int hasEntry;  // src: GUESS (medium)
    unsigned int newKey;  // src: GUESS (medium)
    unsigned* slotPtr;  // src: GUESS (medium)

    if (!ref)
        return;
    if ((ref->_refCount & 0x3ff) != 0) {
        BSPointerHandleManagerInterface_CreateHandle(&refKey, ref);
        key = refKey;
    } else {
        key = (BSUntypedPointerHandle_16_10_hNull);
        refKey = key;
    }
    capacity = (*(clib::BSTArray<void*>*)(&this->runesCast.capacity)).capacity;
    if (capacity < MagicFormulas_CalcMaxPlayerRunes()) {
        // array not full yet: grow it through the allocator, then append the key
        slotArr = (Struct_14075b630_slotArr*)&this->runesCast;
        allocCtx[0] = (long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocCtx[1] = (long long)slotArr;
        newIdx = BSTArrayBase_AddUninitialized((unsigned*)&slotArr->count, allocCtx,
                                               slotArr->capacity, 4);
        if (newIdx != 0xFFFFFFFF)
            *(unsigned int*)(*(char**)slotArr + 4LL * newIdx) = key;
        return;
    }
    if (!(*(clib::BSTArray<void*>*)(&this->runesCast.capacity)).capacity)
        return;
    bestSlot = 0xFFFFFFFFLL;
    bestScore = kFloat_Neg1;
    i = 0;
    do {
        hasEntry = 1;
        {
            RefGuard_14075b630 g;
            Projectile_Manager_Find((unsigned int*)((char*)this->runesCast.data + 4LL * i), &g.p);
            if (!g.p) {
                // empty slot: use it immediately
                hasEntry = 0;
                bestSlot = i;
            } else if (((Struct_14075b630_p*)g.p)->livingTime > bestScore) {
                // track the entry with the highest score as the eviction candidate
                bestScore = ((Struct_14075b630_p*)g.p)->livingTime;
                bestSlot = i;
            }
        }
        if (!hasEntry)
            break;
        ++i;
    } while (i < (*(clib::BSTArray<void*>*)(&this->runesCast.capacity)).capacity);

    newKey = refKey;
    slotPtr = (unsigned*)((char*)this->runesCast.data + 4 * bestSlot);
    if (newKey != *slotPtr) {
        RefGuard_14075b630 h;
        BSPointerHandleManagerInterface_GetSmartPointer_d03f0(slotPtr, (char**)&h.p);
        if (h.p)
            Projectile_Kill((char*)h.p);
        *(unsigned int*)((char*)this->runesCast.data + 4 * bestSlot) = newKey;
    }
}

// sub_14075b820  name: PlayerCharacter::SetAssumedIdentity  // src: LE_MAP (?SetAssumedIdentity@PlayerCharacter@@QAEXPAVActor@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14075b820: sets a1->0xb0c from a2 (or a global default); calls sub_14069cf00 when sub_14075b8a0 returns false.
unsigned* PlayerCharacter::SetAssumedIdentity(TESObjectREFR* apAssumedIdentity /* name src: FO4_PDB */) {
    SKD_FN(14075b820);
    long long ret = ((long long (*)(long long, long long))PlayerCharacter_ClearAssumedIdentity)((long long)this, 0);  // src: GUESS (low)
    char ok = ret;  // src: GUESS (low)
    unsigned refId;  // src: GUESS (low)
    unsigned value;  // src: GUESS (low)
    unsigned* out = (unsigned*)ret;  // src: GUESS (low)
    if (apAssumedIdentity) {
        // refs with a nonzero low-10-bit refcount get their id looked up
        if (apAssumedIdentity->_refCount & 0x3FF) {
            out = ((unsigned* (*)(unsigned* handleOut /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (low) */))BSPointerHandleManager_GetHandle)(&refId, apAssumedIdentity);  // src: GUESS (low)
            value = refId;
        } else {
            value = (BSUntypedPointerHandle_16_10_hNull);
        }
        // store the chosen id at the disguise target slot (this+0xB0C)
        *(unsigned*)((long long)this + 0xB0C) = value;
        if (!ok) {
            // failed lookup: invalidate actor path caches
            return (unsigned*)((long long (*)(long long, char))Actor_ClearCachedFactionFightReaction_9cf00)((long long)this, 1);
        }
    }
    return out;  // src: GUESS (low)
}

// sub_14075b9d0  name: PlayerCharacter::UpdateEquippedItemState  // src: GUESS (confidence: low) (returns InventoryEntryData caches from currentProcess; ratio helper on both; clears PlayerCharacter flag)
// sub_14075b9d0: resolves two cached pointers from self+0xf8, updates state via sub_1406d9d50, then calls sub_1409381c0 and clears DAT_143244a95.
long long PlayerCharacter::UpdateEquippedItemState() {
    SKD_FN(14075b9d0);
    InventoryEntryData* cacheA = sub_140720700(this->currentProcess);  // src: GUESS (medium)
    InventoryEntryData* cacheB = sub_140720720(this->currentProcess);  // src: GUESS (medium)
    bool differ = cacheA != cacheB;  // src: GUESS (medium)
    float resultB = this->CalculateEquippedEnchantedItemCharge(cacheB, 1);  // src: GUESS (low)
    float resultA = this->CalculateEquippedEnchantedItemCharge(cacheA, 0);  // src: GUESS (low)
    s64 result = sub_1409381c0(resultA, resultB, g_PlayerCharacter_flag_5, differ);  // retail: xmm0 = 2nd result, xmm1 = 1st; src: GUESS (medium)
    g_PlayerCharacter_flag_5 = 0;
    return result;
}

// sub_14075d3c0  name: PlayerCharacter::CanSaveOnPause  // src: FO4_PDB (?CanSaveOnPause@PlayerCharacter@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 7.3)
// Virtual gate (+0x718); if clear, returns whether sub_140679b50(self) > DAT_1420b7380.
bool PlayerCharacter::CanSaveOnPause() {
    SKD_FN(14075d3c0);
    bool result = false;
    if (!this->IsInCombat()) {
        float threshold = fPlayerHealthSaveOnPauseLimit_GamePlay;  // src: GUESS (low)
        if (this->GetHealthPercentage() > threshold)
            return true;
    }
    return result;
}

// sub_14075f510  name: PlayerCharacter::PositionPlayerExterior  // src: LE_MAP (?PositionPlayerExterior@PlayerCharacter@@IAEXVNiPoint3@@0PAVTESWorldSpace@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructs sub_14075f510: resolves or loads a worldspace grid cell for a position and teleports/moves the actor into it.
void PlayerCharacter::PositionPlayerExterior(float* inPos /* src: GUESS (low) */, float* inRot /* src: GUESS (low) */, TESWorldSpace* worldSpace /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(14075f510);
    if (!worldSpace)
        return;

    float* pos = inPos;
    TES::CancelMasterFileLoads();

    float fx = (float)(int)pos[0];
    if (pos[0] - fx < 0.0f)
        fx -= 1.0f;
    int cellX = (int)fx >> 12;

    float fy = (float)(int)pos[1];
    if (pos[1] - fy < 0.0f)
        fy -= 1.0f;
    int cellY = (int)fy >> 12;

    unsigned int key = ((unsigned int)cellX << 16) | (unsigned short)cellY;
    TESObjectCELL* cell = nullptr;

    {
        ReadLockGuard guard(&CellMapLock);
        unsigned int hash = 0;
        BSCRC32_CRC_4Bytes(&hash, key);
        char* table = (char*)worldSpace->cellMap.entries;
        if (table) {
            Struct_14075f510_entry* entry = &((Struct_14075f510_entry*)table)[(hash & (worldSpace->cellMap.capacity - 1))];
            if (entry->next != nullptr) {
                char* sentinel = (char*)worldSpace->cellMap.sentinel;
                do {
                    if (entry->cellKey == key) {
                        cell = (TESObjectCELL*)entry->cell;
                        break;
                    }
                    entry = (Struct_14075f510_entry*)entry->next;
                } while ((char*)entry != sentinel);
            }
        }
    }

    BGSLocation* landOrWater = nullptr;
    if (cell) {
        if (((cell->formFlags >> 3) & 1) == 0 && !tls_saveLoad)
            cell = nullptr;
        if (cell)
            landOrWater = cell->GetLocation();
        else
            landOrWater = (BGSLocation*)worldSpace->GetLocationForWorldCoord(pos);
    } else {
        landOrWater = (BGSLocation*)worldSpace->GetLocationForWorldCoord(pos);
    }

    if (landOrWater && landOrWater->loadedCount > 0)
        landOrWater->LoadLocation();
    else
        landOrWater = nullptr;

    BGSEncounterZone* newWeather = (BGSEncounterZone*)(*(char**)&worldSpace->encounterZone);
    char* oldWeather = nullptr;
    PlayerCharacter* player = g_pPlayer;
    if (player->parentCell) {
        oldWeather = (char*)TESObjectCELL_CalculateEncounterZone((char*)player->parentCell);
    } else if (player->GetWorldSpace()) {
        TESWorldSpace* ws = g_pPlayer->GetWorldSpace();
        oldWeather = (char*)ws->encounterZone;
    }

    if (oldWeather != (char*)newWeather) {
        unsigned int skyFlag = Calendar_GetHoursPassed(((char*)Calendar_pInstance));
        if (oldWeather)
            BGSEncounterZone_SetDetachTime(oldWeather, (char*)(uintptr_t)skyFlag);
        if (newWeather)
            newWeather->SetAttachTime(skyFlag);
        pos = inPos;
    }

    if (!cell || !TESObjectCELL_Get3D(cell)) {
        TESObjectCELL* prevCell = ((TESObjectREFR*)this)->parentCell;  // src: GUESS (confidence: low) (read off the code: prevCell -> TESObjectCELL)
        if (prevCell) {
            prevCell->RemoveReference(g_pPlayer);
            ((TESObjectREFR*)this)->parentCell = prevCell;
            ((TES*)g_tes)->DetachCells(nullptr);
            ((TESObjectREFR*)this)->parentCell = nullptr;
        }

        NiAVObject* obj = ((TESObjectREFR*)this)->Get3D1(true);
        if (obj) {
            NiNode* ctrl = obj->AsNode();
            if (ctrl) {
                NiNode* mgr = ctrl->parent;
                if (mgr)
                    mgr->DetachChild2(obj);
            }
        }

        if (PlayerCharacter_PositionPlayerExterior_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&PlayerCharacter_PositionPlayerExterior_guard);
            if (PlayerCharacter_PositionPlayerExterior_guard == -1) {
                MemoryLevelManager_ctor(PlayerCharacter_PositionPlayerExterior_static_data);
                crt_atexit(dtor_14173e920);
                crt_Init_thread_footer(&PlayerCharacter_PositionPlayerExterior_guard);
            }
        }

        char lockToken[2];  // sub_140664d80 writes +0 and +1
        MemoryLevelManager_BeginMemoryFree((char*)PlayerCharacter_PositionPlayerExterior_static_data, lockToken, 0, 1);
        ((TES*)g_tes)->ClearAllCells(0, 1);
        MemoryLevelManager_FreeReleasedObjects();
        MemoryLevelManager_EndMemoryFree(PlayerCharacter_PositionPlayerExterior_static_data, lockToken);
    }

    if (!cell) {
        cell = worldSpace->LoadCell(cellX, cellY);
        if (!cell)
            cell = (TESObjectCELL*)g_pTESDataHandler->NewCell(nullptr, cellX, cellY, worldSpace);
    }

    if (landOrWater)
        landOrWater->UnloadLocation();

    TES_ResumeMasterFileLoads();

    if (cell) {
        float rotCopy[4];
        float posCopy[4];
        rotCopy[0] = inRot[0];
        rotCopy[1] = inRot[1];
        rotCopy[2] = inRot[2];
        posCopy[0] = pos[0];
        posCopy[1] = pos[1];
        posCopy[2] = pos[2];
        g_pPlayer->PositionPlayer(posCopy, rotCopy, cell, flag);
    }
}

// sub_14075f920  name: PlayerCharacter::RemoveItemsInJail  // src: LE_MAP (?RemoveItemsInJail@PlayerCharacter@@IAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 6.1)
// sub_14075f920: conditional teardown/attach of owner object at +0x70 and sub-object at +0x728 (a2==0 path).
void PlayerCharacter::RemoveItemsInJail(char skipAttach /* src: GUESS (low) */) {
    SKD_FN(14075f920);
    InventoryChanges* ownerRef = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (low)
    TESObjectREFR* oldObj = (TESObjectREFR*)(*(char**)((char*)this->currentPrisonFaction + 0x70));  // src: GUESS (low)
    // Detach the previously equipped outfit object first.
    if (oldObj)
        ownerRef->RemoveStolenItems((TESObjectREFR*)(*(long long*)&g_pPlayer), oldObj, 0, 1, 0);
    if (!skipAttach) {
        TESFaction* outfit = this->currentPrisonFaction;  // src: GUESS (low)
        TESObjectREFR* newObj = outfit->crimeData.factionPlayerInventoryContainer;  // src: GUESS (low)
        if (newObj) {
            InventoryChanges_MarkCurrentlyWornItems(ownerRef);
            sub_14023b540(ownerRef, ((long long)g_pPlayer), newObj);
            InventoryChanges* newObjRef = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&newObj->extraList);  // src: GUESS (low)
            if (newObjRef) {
                TESForm* handle = (TESForm*)Actor_GetActorBase((char*)(*(long long*)&g_pPlayer));  // src: GUESS (low)
                InventoryChanges_AddOwnershipToAllItems(newObjRef, handle);
            }
            ownerRef->AddItem((TESForm*)pLockpick, 0, 1, 0);
            outfit = this->currentPrisonFaction;
            BGSOutfit* obj88 = outfit->crimeData.jailOutfit;  // src: GUESS (low)
            // Re-run the item-init pass on the outfit object if it has one.
            if (obj88) {
                TESNPC* selfBase = (TESNPC*)Actor_GetActorBase((char*)this);  // src: GUESS (low) (the actor's base NPC)
                unsigned short tag = TESActorBaseData_func(&static_cast<TESActorBaseData&>(*selfBase));  // src: GUESS (low) (TESActorBaseData base at +0x30)
                ownerRef->InitOutfitItems(obj88, tag);
                InventoryChanges_WearOutfit(ownerRef, obj88, this);
            }
        }
    }
}

// sub_1407619f0  name: PlayerCharacter::RemovePerk  // src: GUESS (confidence: medium) (finds perk in list at +0x4C0, removes it by index, then calls MakeInventoryChanges on the player sin)
// Finds and removes a perk from the perk rank list at self + 0x4C0.
void PlayerCharacter::RemovePerk_1407619f0(BGSPerk* perk /* src: GUESS (high) */) {
    SKD_FN(1407619f0);  // src: GUESS (confidence: low) (read off the code: perk -> BGSPerk)
    if (!perk)
        return;

    PerkArray* arr = (PerkArray*)&this->addedPerks;
    uint32_t count = arr->size;

    FindPerkVisitor visitor;
    visitor.vtbl = vtbl_141922848;
    visitor.perk = (char*)perk;
    visitor.found = nullptr;

    if (!count)
        return;

    Opaque_1407619f0_found* found = nullptr;
    void** cur = arr->data;
    void** end = cur + count;
    if (cur != end) {
        void** vt = vtbl_141922848;
        for (;;) {
            unsigned int res = ((unsigned int(__fastcall*)(FindPerkVisitor*, void*))vt[0])(&visitor, *cur);
            if (res != 1)
                break;
            if (++cur == end)
                break;
            vt = visitor.vtbl;
        }
        found = (Opaque_1407619f0_found*)visitor.found;
    }

    if (!found)
        return;

    BGSPerk_RemovePerk((char*)perk, this);

    uint32_t n = arr->size;
    uint32_t i = 0;
    uint32_t idx = 0xFFFFFFFF;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != found)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            Opaque_1407619f0_base* base = (Opaque_1407619f0_base*)arr->data;
            if (n == 1) {
                if (base)
                    arr->size = 0;
            } else {
                BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, idx + 1, n - idx - 1, 8);
                arr->size -= 1;
            }
        }
    }

    PlayerCharacter* mgr = g_pPlayer;
    mgr->OnArmorActorValueChanged();
    InventoryChanges* unk = g_pPlayer->MakeInventoryChanges();
    if (unk)
        sub_14023e450((char*)unk);
}

// sub_1407620c0  name: PlayerCharacter::SaveTimedRecords  // src: GUESS (confidence: low) (writes a count, then 16-byte records with a GetTickCount-relative timestamp via the save buffer)
// sub_1407620c0: loop over v4 records at a1 (count +0x28), emit 4-byte header + 8-byte GetTickCount delta via sub_140639f00
void PlayerCharacter::SaveTimedRecords(BGSSaveGameBuffer* outBuf /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(1407620c0);
    TESObjectREFR* self = this;
    unsigned recordCount = self ? self->_refCount : 0u;  // src: GUESS (medium)
    outBuf->SaveVariableSizedValue(recordCount, arg3, arg4);
    if (recordCount) {
        unsigned long long offset = 0;  // src: GUESS (medium)
        unsigned remaining = recordCount;  // src: GUESS (medium)
        unsigned long long delta;  // src: GUESS (medium)
        do {
            // Records live in the array at sourceFiles when the first dword is non-negative, else at self+8.
            char* recordBase = (char*)&self->sourceFiles;  // src: GUESS (medium)
            if (*(int*)self >= 0)
                recordBase = (char*)self->sourceFiles.array;
            Struct_1407620c0_record* record = (Struct_1407620c0_record*)(recordBase + offset);  // src: GUESS (medium)
            ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)outBuf, record, 4u, 4u, 0u);
            delta = (unsigned long long)GetTickCount() - record->timestamp;
            ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)outBuf, &delta, 8u, 8u, 0u);
            offset += 0x10;
            --remaining;
        } while (remaining);
    }
}

// sub_140762370  name: PlayerCharacter::DispatchIndexedValueEvent  // src: GUESS (confidence: low) (packs obj,index,value into a stack record, resolves via first callee, then dispatches the record)
long long PlayerCharacter::DispatchIndexedValueEvent(int index /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(140762370);
    struct Args {
        void* p /* src: GUESS (low) */;
        int x /* src: GUESS (low) */;
        int y /* src: GUESS (low) */;
    } rec;  // src: GUESS (medium) stack record
    rec.p = this;
    rec.x = index;
    rec.y = value;
    Struct_1407705e0* resolved = ((Struct_1407705e0 * (*)(void*, int)) RelationshipChange_GetEventSource)(this, index);  // src: GUESS (medium) result of first callee
    return ((long long (*)(void*, void*))BSTEventSource_SendEvent_6cb10)(resolved, &rec);
}

// sub_1407623d0  name: Jailing::NotifyOfJailing  // src: LE_MAP (matched by reading the code, confidence: high: sends the jailing event to its source; order of the event classes)
// static
long long PlayerCharacter::NotifyOfJailing() {
    SKD_FN(1407623d0);
    char outByte;  // src: GUESS (low)
    BSTEventSource* playerData = Jailing_GetEventSource();  // src: GUESS (low)
    return BSTEventSource_Event_SendEvent_6c210(playerData, &outByte);
}

// sub_140762400  name: JailEscape::NotifyOfJailEscape  // src: LE_MAP (matched by reading the code, confidence: high: sends the jail escape event to its source; order of the event classes)
// sub_140762400: calls sub_14076eca0 for an object, then sub_14076bfd0(obj, &local).
// static
void PlayerCharacter::NotifyOfJailEscape() {
    SKD_FN(140762400);
    char outValue;  // src: GUESS (low) -- out-parameter written by sub_14076bfd0
    BSTEventSource_SendEvent_6bfd0(static_cast<Obj_140762400*>(JailEscape_GetEventSource()), &outValue);
}

// sub_140762430  name: Bounty::NotifyOfBountyChange  // src: LE_MAP (matched by reading the code, confidence: high: packs faction and both amounts into a bounty event; this is the faction)
// sub_140762430: pack (self,key,arg) into a local record, call sub_14076e8e0(self,key), then sub_14076b6d0(result,&rec).
long long PlayerCharacter::SendEvent(int formKey /* src: GUESS (low) */, int eventArg /* src: GUESS (low) */) {
    SKD_FN(140762430);
    struct Rec {
        PlayerCharacter* owner;  // src: GUESS (medium)
        int key;  // src: GUESS (low)
        int arg;  // src: GUESS (low)
    };
    Rec rec;  // src: GUESS (medium)
    rec.owner = this;
    rec.key = formKey;
    rec.arg = eventArg;
    BSTEventSource* dispatchTarget = (BSTEventSource*)Bounty_GetEventSource(this, formKey);  // src: GUESS (medium)
    return BSTEventSource_Dispatch_6b6d0(dispatchTarget, &rec);
}

// sub_140762ac0  name: PlayerCharacter::SetPlayerRefPosition  // src: GUESS (confidence: medium) (looks up a global form key, casts to TESObjectREFR, forwards pos to SetPosition; called from HandleC)
// sub_140762ac0: look up form by key, dynamic_cast to TESObjectREFR, forward to sub_1402f0ef0 if non-null.
// body: MUDCRAB (unmapped/support/Obj762ac0.cpp)
void PlayerCharacter::SetPlayerRefPosition() {
    SKD_FN(140762ac0);
    TESObjectREFR* const refr = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(iDragonOrbitMarkerReference), 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
    if (refr)
        TESObjectREFR_SetLocationOnReference(refr, (const float*)this);
}

// sub_140762b20  name: PlayerCharacter::SetFlyingMountPatrolLocation  // src: GUESS (confidence: medium) (first argument is a point stored as patrol position; if far, moves the dragon patrol marker and reevaluates the mount)
long long PlayerCharacter::SetFlyingMountPatrolLocation(char flag /* src: GUESS (low) */) {
    SKD_FN(140762b20);
    Actor* actor /* src: GUESS (low) */ = this;
    long long result = g_pPlayer->IsOnMount();  // src: GUESS (low)
    if ((unsigned char)result) {
        unsigned char cachedFlag = bFlyingMountFastTravelCruiseEnabled_GENERAL;  // src: GUESS (low)
        g_PlayerCharacter_LoadGame_flag_3 = flag;
        if (cachedFlag)
            PlayerCharacter_SetPlayerRefPosition(actor);
        float dy = g_pPlayer->data.location.y - g_PlayerCharacter_FastTravel_float_2;  // src: GUESS (medium)
        float dx = g_pPlayer->data.location.x - g_PlayerCharacter_FastTravel_float;  // src: GUESS (medium)
        if (dx * dx + dy * dy >= 4096.0f) {
            Struct_140762b20_refObj* refObj = 0;  // src: GUESS (low)
            if (g_pPlayer->GetMount((char**)&refObj)) {
                if (cachedFlag)
                    sub_14075e250(g_pPlayer);
                PlayerCharacter_MoveDragonPatrolMarker(1);
            }
            result = (long long)refObj;
            if (refObj) {
                NiRefObject* releaseTarget = (NiRefObject*)&refObj->handleRefObject;  // src: GUESS (low)
                // drop one reference; release the object when the count reaches a multiple of 0x400
                unsigned int remaining = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1;  // src: GUESS (low)
                result = remaining;
                if ((remaining & 0x3FF) == 0)
                    return ((long long (*)(void*))(*(const NiRefObject_vtbl**)releaseTarget)->DeleteThis)(releaseTarget);
            }
        } else {
            return sub_140762a20(g_pPlayer);
        }
    }
    return result;
}

// sub_14076f420  name: WeaponAttack::GetEventSource  // src: GUESS (confidence: medium) (static event source notified with the attacking weapon; FavoriteWeaponHandler registers itself on it)
// sub_14076f420 -- getter for retail's thread-safe static DAT_143245010 (guard DAT_143245068): three {A,B} pairs
// (A = sub_140ce0cb0 at +0/+0x18/+0x30, B = sub_140ce0970 at +0x10/+0x28/+0x40), then qword +0x48 = 0 and byte +0x50 = 0,
// atexit sub_14179ba20. Uses retail's own object and guard (a private function-local static split the singleton).
// static
void* PlayerCharacter::GetEventSource() {
    SKD_FN(14076f420);
    if (PlayerCharacter_GetSwingTrackerStatics_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayerCharacter_GetSwingTrackerStatics_guard);
        if (PlayerCharacter_GetSwingTrackerStatics_guard == -1) {
            Struct_14076f420_statics* statics = (Struct_14076f420_statics*)PlayerCharacter_GetSwingTrackerStatics_static_data;  // src: GUESS (medium) base of the static block
            ((void (*)(void*))BSTArrayHeapAllocator_ctor)(((Struct_14076f420_statics_2*)statics)->unk00);
            ((void (*)(void*))BSTArrayBase_ctor)(&statics->unk10);
            ((void (*)(void*))BSTArrayHeapAllocator_ctor)(&statics->unk18);
            ((void (*)(void*))BSTArrayBase_ctor)(&statics->unk28);
            ((void (*)(void*))BSTArrayHeapAllocator_ctor)(&statics->unk30);
            ((void (*)(void*))BSTArrayBase_ctor)(&statics->unk40);
            statics->unk48 = 0;
            statics->unk50 = 0;
            crt_atexit(sub_14179ba20);
            crt_Init_thread_footer(&PlayerCharacter_GetSwingTrackerStatics_guard);
        }
    }
    return PlayerCharacter_GetSwingTrackerStatics_static_data;
}

namespace {
// the flag bit is clear on a bolt
inline bool IsBolt(const TESAmmo* ammo) { return ((ammo->data_110.flags >> 2) & 1) == 0; }
// the request to reload a crossbow: what goes into it and what comes back
struct ReloadInput {
    void* vt;
    char unk08[0x20];
    ReloadInput(long long owner) { Start(owner, (long long)BGSDefaultObjectManager_GetDefaultObject(0x70)); }
    void Start(long long owner, long long action) { ActionInput_ctor(this, 2, owner, action, 0); }
    ~ReloadInput() { ActionInput_dtor_f3900(this); }
};
struct ReloadData : ReloadInput {
    char event[8];
    char target[0x28];
    char unk58_status[8];
    ReloadData(long long owner) : ReloadInput(owner) {
        ActionOutput_ctor(event);
        *(unsigned int*)unk58_status = 0;
        vt = vtbl_1418058f8;
    }
    ~ReloadData() {
        vt = vtbl_1418058c0;
        BSFixedString_Release(target);
        BSFixedString_Release(event);
    }
};
// an inventory entry the caller owns
struct OwnedEntry {
    ~OwnedEntry() { InventoryEntryData_dtor((long long*)this); }
    static void operator delete(void* block) { operator_delete_sized(block, 0x18); }
    char unk00[0x18];
};
}

// sub_140776d10  name: PlayerCharacter::AutoAmmo  // src: LE_MAP (?AutoAmmo@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 9.4)
// sub_140776d10 - run the queued action for an actor-like object (self).
// Looks up the ref's current process (sub_1406ca140) and checks whether its state byte (+0x19d) is
// 7 or 9; depending on a flag in the vfunc-0x4f0 result, resolves the queued action list
// (sub_14022b2c0 / sub_1402351b0), dispatches it through the manager (sub_1406dc310) and frees it,
// and for state 9 additionally builds+destroys a TESActionData. If nothing was queued it issues the
// fallback dispatch (sub_1406dcb00).
// body: MUDCRAB (unmapped/support/Actor_776d10.cpp)
void PlayerCharacter::AutoAmmo() throw(...) {
    SKD_FN(140776d10);
    TESObjectREFR* self = this;
    TESObjectWEAP* weapon = (TESObjectWEAP*)Actor_GetCurrentWeapon((long long)self, 0);  // src: GUESS (medium)
    const bool bow = weapon && weapon->weaponData.animationType == 7;  // src: GUESS (high)
    const bool crossbow = weapon && weapon->weaponData.animationType == 9;  // src: GUESS (high)
    TESAmmo* ammo = self->GetCurrentAmmo();  // src: GUESS (medium)
    if ((bow || crossbow) && (!ammo || (IsBolt(ammo) && !crossbow) || (!IsBolt(ammo) && crossbow))) {
        InventoryChanges* inventory = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((long long)self);  // src: GUESS (low)
        InventoryEntryData* entry = inventory ? (InventoryEntryData*)InventoryChanges_GetWeakestAmmo(inventory, crossbow) : nullptr;  // src: GUESS (medium)
        if (entry && (int)InventoryEntryData_GetCountDelta((char*)entry) <= 0) {
            InventoryEntryData_SetCountDelta((char*)entry, inventory->GetObjectCount(entry->object));
        }
        if (entry && (int)InventoryEntryData_GetCountDelta((char*)entry) > 0) {
            Struct_140231280* firstItem = (Struct_140231280*)entry->extraLists;  // src: GUESS (low)
            BaseExtraList* extra = (BaseExtraList*)(firstItem ? (long long)firstItem->extraList : 0);  // src: GUESS (low)
            TESBoundObject* object = entry->object;  // src: GUESS (low)
            Struct_1406de5c0* manager = (Struct_1406de5c0*)ActorEquipManager_pInstance;  // src: GUESS (medium)
            ActorEquipManager_EquipObject_dc310(manager, (long long)self, object, extra, (int)InventoryEntryData_GetCountDelta((char*)entry), 0, 0, 0, 1, 0);
            const int count = (int)InventoryEntryData_GetCountDelta((char*)entry);  // src: GUESS (medium)
            HUDMenu_ShowArrowCount(((ItemChange*)entry)->GetDisplayFullName(), count, 0);
            delete (OwnedEntry*)entry;
            if (crossbow) {
                ReloadData reload((long long)self);
                TESActionData_Process(&reload);
            }
        } else if (ammo && !entry) {
            ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, (long long)self, ammo, 0, 1, 0, 0, 0, 1, 0, 0);
        }
    }
}

// sub_140778b30  name: PlayerCharacter::ReleaseIronsightsDOFInstance  // src: GUESS (confidence: low) (self is PlayerCharacter; the slot is released via callee and nulled; member name comes only from source guess)
// sub_140778b30: if this+0x6f0 is non-null, release it via sub_1402a33f0 and null the slot.
void PlayerCharacter::ReleaseIronsightsDOFInstance() {
    SKD_FN(140778b30);
    // +0x6f0 has no typed member in the flattened header, so it stays an offset access.
    RefObj* refObj = (RefObj*)this->ironsightsDOFInstance;  // src: GUESS (medium)
    if (refObj) {
        ImageSpaceModifierInstance_Stop(refObj);
        this->ironsightsDOFInstance = nullptr;
    }
}

// sub_140778b70  name: PlayerCharacter::ReleaseCachedRef  // src: GUESS (confidence: low) (null-checks slot +0x6f8, releases the ref via sub_1402a33f0, then nulls it)
void PlayerCharacter::ReleaseCachedRef() {
    SKD_FN(140778b70);
    if (this->vatsDOFInstance) {
        ((void (*)(RefObj_140778b70* obj /* src: GUESS (medium) */))ImageSpaceModifierInstance_Stop)((RefObj_140778b70*)this->vatsDOFInstance);
        this->vatsDOFInstance = nullptr;
    }
}

// sub_1407b07f0  name: PlayerCharacter::UpdateMovementHeading  // src: GUESS (confidence: medium) (computes atan2 of a 2D pair vs cached globals, forwards heading to player process subobject)
// sub_1407b07f0: if (a1->+0x24, a1->+0x28) differs from the global pair, call atan2f and forward the angle to sub_1407233f0 on the global object's +0xf8 subobject.
void PlayerCharacter::UpdateMovementHeading() {
    SKD_FN(1407b07f0);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    float x = ((Struct_1407b07f0_self*)self)->directionX;  // src: GUESS (medium)
    // Only recompute the heading when the pair differs from the cached global pair.
    if (x != *(float*)NiPoint2_ZERO || *(float*)g_PlayerControls_Ctor_float != (*(float*)&self->_refCount)) {
        float heading = atan2f_a996c(x, (*(float*)&self->_refCount));  // src: GUESS (medium)
        sub_1407233f0((char*)g_pPlayer->currentProcess, heading);
    }
}
