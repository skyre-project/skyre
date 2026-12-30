// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "polymorphic_object.h"
#include "slot_call.h"
#include "types/bhkWorldObject.h"
#include "types/NiBinaryStream.h"
#include "types/BSHandleRefObject.h"
#include "ref_release.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSLoadFormBuffer.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/ProcessLists.h"
#include "types/LinkedRefListNode.h"
#include "types/LOADED_REF_DATA.h"
#include "types/Struct_1402ddd00.h"
#include "types/Struct_140179260.h"
#include "types/Struct_1402e1430.h"
#include "types/NiTimeController.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/TESBoundObject.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <math.h>
#include <float.h>
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/NiControllerSequence.h"
#include "types/NiObjectNET.h"
#include "types/BGSArtObject.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/InventoryChanges.h"
#include "types/REFR_LOCK.h"
#include "skd_ints.h"
#include "types/BaseExtraList.h"
#include "types/BSExtraData.h"
#include "types/Actor.h"
#include "types/NiAVObject.h"
#include "types/Projectile.h"
#include "types/BGSKeyword.h"
#include "types/AIProcess.h"
#include "types/MiddleHighProcessData.h"
#include "types/FixedStrings.h"
#include "types/bhkCharacterController.h"
#include "types/bhkRefObject.h"
#include "types/NiCollisionObject.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "types/Struct_1402e6e50.h"
#include "types/BSValueNode.h"
#include "types/NiObject.h"
#include "types/BGSAddonNode.h"
#include "types/LightAttachParentNode.h"
#include "global_names.h"  // global names
#include "types/bhkCollisionObject.h"
#include "types/bhkNiCollisionObject.h"
#include <stddef.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSLargeRefData.h"
#include "types/BGSOpenCloseForm.h"
#include <xmmintrin.h>
#include "types/MemoryManager.h"
#include "types/BSMultiBoundOBB.h"
#include "types/TESWorldSpace.h"

namespace {
// Struct_badVec_off: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_badVec_off {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_OwnedCtrl_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_OwnedCtrl_a3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1402dec90_actor_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402dec90_actor_b {
    unsigned char _pad_0[0x38];
    unsigned int actorFlags;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_1402fd930_recs_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402fd930_recs_el {
    unsigned char _pad_0[0x10];
    unsigned char bipObject[0x68];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1402dec90_abase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dec90_abase {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dec90_abase) == 0x38, "Struct_1402dec90_abase layout");
}

namespace {
// Struct_1402dd930_DAT_143223e18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dd930_DAT_143223e18 {
    unsigned char _pad_0[0x340];
    unsigned int globalFlags;  // 340  src: GUESS (low) (field of BGSSaveLoadGame)
};
static_assert(sizeof(Struct_1402dd930_DAT_143223e18) == 0x344, "Struct_1402dd930_DAT_143223e18 layout");
}

namespace {
// Struct_1402dec90_oc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dec90_oc {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    char* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402dec90_oc) == 0x130, "Struct_1402dec90_oc layout");
}

namespace {
// Struct_1402dec90_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dec90_actor {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dec90_actor) == 0x48, "Struct_1402dec90_actor layout");
}

namespace {
// Struct_1402e1430_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e1430_this {
    unsigned char _pad_0[0x13];
    unsigned char formFlagsHigh;  // 13  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e1430_this) == 0x14, "Struct_1402e1430_this layout");
}

namespace {
// Struct_1402fd930_pkt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fd930_pkt {
    float deltaTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int updateFlags;                 // 28  src: GUESS (low)
    unsigned short unk2C;               // 2C
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_1402fd930_pkt) == 0x30, "Struct_1402fd930_pkt layout");
}

namespace {
// Struct_1402dec90_lb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dec90_lb {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402dec90_lb) == 0x1B, "Struct_1402dec90_lb layout");
}

namespace {
// Struct_1402fd930_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fd930_list {
    unsigned char _pad_0[0x10];
    unsigned short flags;  // 10  src: GUESS (medium)
    unsigned char _pad_12[0x3E];
    void* sequences;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2];
    unsigned short sequenceCount;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1402fd930_list) == 0x60, "Struct_1402fd930_list layout");
}
struct ShadowSceneNode;

namespace {
struct Struct_1402ddd00_p;
}

// Opaque_1402dec90_ex: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dec90_ex;

// Opaque_1402dec90_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dec90_x;

namespace {
// Struct_1402ddd00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ddd00_p {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402ddd00_p) == 0x8, "Struct_1402ddd00_p layout");
}

namespace {
// Struct_1402ddd00_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ddd00_r {
    unsigned char _pad_0[0x40];
    Struct_1402ddd00_p* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ddd00_r) == 0x48, "Struct_1402ddd00_r layout");
}

namespace {
// Struct_1402dec90_act: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dec90_act {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402dec90_act) == 0x18, "Struct_1402dec90_act layout");
}

extern "C" {
extern unsigned DAT_14369a278;  // module TLS index
extern char* DAT_14219ded8;  // TESDataHandler
extern char* DAT_14219e570;  // ProcessLists
extern char* DAT_143230778;
extern char* DAT_143223e18;  // save/load manager
extern char* DAT_1421a05a8;
void BSDoorHavokController_ReleaseDoor(char* ref);
char TESDataHandler_GetClearingData(char* handler);
void Script_RemoveDelayedScriptActionReference(char* ref);
void ProcessLists_ReferDestructorNullOut(char* lists, char* ref);
void PlayerCharacter_RemoveAllActionsForObject(char* mgr, char* ref);
void ProcessLists_NullOutTargetRef(char* lists, char* ref, bool b);
void ProcessLists_NullOutActorInCrimeList(char* lists, char* ref);
void ProcessLists_RemoveReferenceMuzzleFlash(char* lists, char* ref);
void BaseExtraList_NotifyLinkedRefsOnDestroy(char* holder, char* ref, bool b);
char** ExtraDataList_GetActivateParentList(char* holder);
char** ExtraDataList_GetActivateRefChildren(char* holder);
void BSPointerHandleManagerInterface_GetSmartPointer(void* key, char** out);
void ExtraDataList_RemoveActivateRefChild(char* holder, char* ref);
void ExtraDataList_RemoveActivateRecord(char* holder, char* ref);
void RefrInteraction_ClearInteraction(char* ref);
char TESDataHandler_IsFormIDCreated(char* handler, unsigned id);
void BGSSaveLoadGame_RemoveChanges(char* mgr, char* ref);
void TESForm_SetDelete(char* ref, bool b);
void NavMeshObstacleManager_RemoveObstacleForReference(char* p, char* ref);
void NavMeshObstacleManager_OnDoorRemove(char* p, char* ref);
}
namespace {
typedef void (*VFn)(char*);
typedef char (*VBool)(char*);
// Drop one reference of a form held by id lookup: count at +0x28, last release calls vfunc 1 of the +0x20 sub-object.
__forceinline void relForm(TESObjectREFR* f) {
    if (f && (_InterlockedDecrement((volatile long*)&f->_refCount) & 0x3ff) == 0)
        ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)((char*)&static_cast<BSHandleRefObject&>(*f)))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*f));  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" {
extern unsigned DAT_14369a278;  // module TLS index
extern char* DAT_143223e18;  // save/load manager
extern char* DAT_14219ded8;  // TESDataHandler
extern ShadowSceneNode* DAT_1420d68b0;
char TESDataHandler_IsFormIDCreated(char* handler, unsigned id);
void* ExtraDataList_GetLevCreaOriginalBase(char* holder);
char** ExtraDataList_GetLight(char* holder);
void BaseExtraList_RemoveExtraByType_0x29(char* holder);
void* ExtraDataList_GetPersistentCell(char* holder);
char* BaseExtraList_GetExtraByType(char* holder, int type);
void ExtraDataList_RemoveExtra(char* holder, char* extra, bool b);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, bool b);  // 14017fcd0
void BSReadWriteLock_LockForWrite(void* lock);
void BSReadWriteLock_UnlockForWrite(void* lock);
void BaseExtraList_RemoveAllDefault(char* holder, bool b);
void BaseExtraList_RemoveAll(char* holder, bool b);
void ExtraDataList_Add(char* holder, char* extra);
void ExtraDataList_SetPersistentCell(char* holder, void* p);
}
namespace {
typedef char* (*VPtr)(char*);
typedef void (*VDel)(char*, int);
typedef void (*VFn)(char*);
typedef char (*VBool)(char*);
}
extern "C" {
extern unsigned DAT_14369a278;  // module TLS index
extern long DAT_14332dedc;  // guarded counter
extern unsigned DAT_14219e55c;  // fallback id
extern float DAT_14331c458[3];  // default vector
extern char* DAT_1431df240;
extern char* DAT_1431df250;
extern char* DAT_1431df280;
extern char* DAT_1431df300;
extern char* DAT_143230778;  // player reference
extern char* DAT_143223e18;  // save/load manager
extern char* DAT_14219e570;  // ProcessLists
extern float DAT_1420d1990;

float sub_140170c50(char* holder);
void ExtraDataList_InitItem(char* holder, char* ref);
unsigned ReturnZero_e8560(char* form);
void ExtraDataList_SetHealth(char* holder, float scale);
char* TESObjectREFR_GetSpawnContainer(char* ref, void* tmp);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* src, void* out);
void InventoryChanges_AddItem_2b990(void* p, char* ref, int a, bool b, bool c);
unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);
void ExtraDataList_SetReferenceHandle(char* holder, unsigned* id);
char* ExtraDataList_GetItemDropper(char* holder);
void ExtraDataList_RemoveDroppedItem(char* holder, unsigned* id);
void BSReadWriteLock_LockForWrite(void* lock);
void BSReadWriteLock_UnlockForWrite(void* lock);
void BaseExtraList_RemoveExtra(char* holder, int type);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, bool b);  // 14017fcd0
float TESNPC_GetScaledHeight(void* base);
float* TESObjectREFR_GetMultiBoundData(char* ref);
void MultiBoundMarkerData_ctor(void* buf);
void ExtraDataList_SetMultiBoundData(char* holder, void* buf);
void TESWorldSpace_AddMultiBoundRef(char* ws, char* ref);
char TESObjectDOOR_TestFlagsBit1(char* form);
void TESObjectREFR_RemoveLock(char* ref);
char Actor_HasEditorLocation(char* actor);
void Actor_SetLifeState(char* actor, int a);
void* Actor_GetActorHandle(char* actor, void* tmp);
void Actor_CalculateGuard(char* actor);
void Actor_CalculateMount(char* actor);
char* Actor_GetActorBase(char* actor);
void Actor_SetNotShowOnStealthMeter(char* actor, bool b);
char TESActorBaseData_IsLeveledBase(char* p);
char TESObjectREFR_HasLeveledCreatureCalced(char* ref);
char BGSSaveLoadGame_IsFormUnloaded(char* mgr, unsigned id);
void TESActorBaseData_CalcTemplateForRef(char* p, char* ref, bool b);
float GamePlayFormulas_GetMovementSpeedBase(char* p, float f, int a, int b);
char* TESForm_GetFile(char* form, int n);
char TESFile_GetMaster(char* file);
void* TESObjectREFR_GetLocationRefType(char* ref);
unsigned sub_14029b4c0(char* p);
char* TESForm_GetFormByNumericID(unsigned id);
void BGSLocation_AddSpecialRef(char* form, char* ref);
char TESObjectREFR_GetEnableStateInverse(char* ref);
char BGSDestructibleObjectForm_IsDestructible(char* form);
void TESForm_SetDestructible(char* ref, char b);
void TESForm_SetInitialized(char* ref, bool b);
void TESObjectREFR_GetMapMarkerData(char* ref);
void TESObjectREFR_RefreshInventoryScripts(char* ref);
char* TESWorldSpace_GetTerrainManager(char* ws);
void BGSTerrainManager_RegisterReferenceCell(char* p, char* ref);
void sub_140290ae0(char* p, unsigned id);
void BGSLargeRefData_AddOverlapDataForRef(char* p, char* ref);
char TESObjectCELL_GetHasLockList(char* cell);
void REFR_LOCK_SetLocked(void* p, bool b);
}
namespace {
typedef void (*VFn)(char*);
typedef void (*VFnB)(char*, bool);
typedef void (*VFnU)(char*, unsigned);
typedef char* (*VPtr)(char*);
typedef char (*VBool)(char*);

// Smart-pointer release for a form reference: count at +0x28, last release calls vfunc 1 of the +0x20 sub-object.
__forceinline void relForm_1402dec90(TESObjectREFR* f) {
    if (f && (_InterlockedDecrement((volatile long*)&f->_refCount) & 0x3ff) == 0)
        ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)((char*)&static_cast<BSHandleRefObject&>(*f)))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*f));  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline bool badVec(char* off) {
    float x = *(float*)(off), y = ((Struct_badVec_off*)off)->unk04, z = ((Struct_badVec_off*)off)->unk08;
    return !_finite(x) || !_finite(y) || !_finite(z) || _isnan(x) ||
           _isnan(y) || _isnan(z);
}
// Form-id of an object: from its owner when it holds references, else the fallback id.
__forceinline void idOf(TESObjectREFR* obj, unsigned* out) {
    if (obj->_refCount & 0x3ff)
        CreateRefHandle(out, (TESObjectREFR*)obj);
    else
        *out = BSUntypedPointerHandle_16_10_hNull;
}
// Owning cell (+0x60) or, when unset, the virtual resolver at vtbl+0x4b8.
__forceinline char* ownerCell(TESObjectREFR* a1) {
    char* c = (char*)a1->parentCell;
    if (!c)
        c = ((char* (*)(char*))(*(const TESObjectREFR_vtbl**)((char*)a1))->GetSaveParentCell)((char*)a1);  // class: GUESS (confidence: medium) (read, not recorded)
    return c;
}
}
extern "C" {
extern char* DAT_143223e18;  // save/load manager
extern char* DAT_1421a05a8;
extern char* DAT_14219e5e8;
extern char* DAT_1432303b8;
extern unsigned DAT_14219e55c;  // fallback id
void TESForm_FinishLoadGame(char* ref);
void ExtraDataList_FinishLoadGame(char* holder, char* buf);
char BGSSaveLoadGame_GetChange(char* mgr, char* ref, unsigned bits);
char ExtraDataList_GetAction(char* holder, int flag);
void ExtraDataList_ClearAction(char* holder, int flag);
void TESObjectREFR_SetAction(char* ref, int flag);
void NavMeshObstacleManager_OnDoorClose(char* p, char* ref);
void NavMeshObstacleManager_OnDoorOpen(char* p, char* ref);
void* TESObjectREFR_GetTeleport(char* ref);
void BGSOpenCloseForm_SetOpenState(char* ref, int a, bool b);
void ExtraDataList_SetLastFinishedSequence(char* holder, void* x);
void BaseExtraList_RemoveExtraByType_0x41(char* holder);
void ExtraDataList_RemoveSavedHavokData(char* holder);
unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, bool b);  // 14017fcd0
extern "C" int TES_GetCellPriority(char* a, TESObjectCELL* b, float* c);  // 1401a3b50
void ModelLoader_QueueReference(char* p, char* ref, unsigned a, bool b);
char IAnimationGraphManagerHolder_HasAnimationGraphManager(char* p);
void TESForm_ForceChange(char* ref, unsigned bits);
void IAnimationGraphManagerHolder_RevertAnimationGraphManager(char* p);
}
namespace {
typedef char* (*VPtr)(char*);
typedef char (*VBool)(char*);
}
extern "C" {
extern unsigned DAT_14219e55c;  // fallback id
void TESForm_Revert(char* ref);
void TESForm_SetEmpty(char* ref, bool b);
void TESProduceForm_UpdateProduce3D(char* ref, char* x);
float ExtraDataList_GetObjectHealth(char* holder);
void ExtraDataList_Revert(char* holder, char* buf);
char BGSDestructibleObjectForm_UpdateCurrentDamageStage(char* p, char* ref, bool b);
void ExtraDataList_RevertUnsavedExtra(char* holder, char* buf);
char ExtraDataList_GetAction(char* holder, int flag);
void ExtraDataList_ClearAction(char* holder, int flag);
void ExtraDataList_SetExtraFlags(char* holder, int flag);
void BGSOpenCloseForm_SetOpenState(char* ref, int a, bool b);
char TESHavokUtilities_Should3DRagDoll(char* ref, char* x);
unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);
void TESObjectCELL_RemoveActivatingRef(char* owner, unsigned* id);
void LOADED_REF_DATA_ClearReplayDelayA(char* p);
char IAnimationGraphManagerHolder_HasAnimationGraphManager(char* p);
void TESForm_ForceChange(char* ref, unsigned bits);
void IAnimationGraphManagerHolder_RevertAnimationGraphManager(char* p);
}
namespace {
typedef char* (*VPtr)(char*);
typedef void (*VFnI)(char*, int);
typedef char (*VBool)(char*);
}
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" char BSAnimGroupSequence_PlaySounds(NiControllerSequence* entry, void* self);  // 1402205f0
extern "C" void TESObjectREFR_EndSequence(TESObjectREFR* self, NiControllerSequence* entry);  // 1402ef4f0
extern "C" void BGSOpenCloseForm_HandleAnimEnd(TESObjectREFR* self, NiControllerSequence* entry);  // 1401d99b0
extern "C" void IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* p, void* packet);  // 140553fc0
extern "C" void UpdateAnimationBIPObjectVisitor_ctor(void* t, void* packet);  // 140217bd0
extern "C" char UpdateAnimationBIPObjectVisitor_call(void* t, void* rec);  // 140217be0
// src: GUESS (low)
namespace {
template <int off, class R, class... A>
__forceinline R VC(void* o, A... a) {  // src: GUESS (medium)
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
}
extern "C" void* OwnedCameraEffectController_ctor(void*, void*, bool);  // 1405dc3b0
extern "C" void OwnedController_SetTargetReference(void*, void*);  // 1405dc360
extern "C" void* ModelReferenceEffect_ctor_d6890(void*, void*);  // 1405d6890
extern "C" void ReferenceEffect_InitializeTransientHitEffect(void*, float, bool);  // 1405db480
extern "C" u32 DAT_14219e55c;
extern "C" char vtbl_141828b08[];
// OwnedController
namespace {
struct SimpleCtrl {
    char raw[0x38];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline SimpleCtrl(void* t /* src: GUESS (medium) */, bool f /* src: GUESS (medium) */) { OwnedCameraEffectController_ctor(this, t, f); }
};

struct OwnedCtrl {
    void* vtbl;
    u32 refCount;
    void* p10;
    void* target;
    u32 handle;
    char* extra;
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline OwnedCtrl(void* owner /* src: GUESS (medium) */, void* t /* src: GUESS (medium) */,
                            char* ref /* src: GUESS (medium) */, char* x /* src: GUESS (medium) */) {
        vtbl = vtbl_141828b08;
        refCount = 0;
        p10 = 0;
        target = t;
        handle = BSUntypedPointerHandle_16_10_hNull;
        extra = x;
        if (x) _InterlockedIncrement((volatile long*)&((Struct_OwnedCtrl_a3*)x)->unk08[0]);
        u32 h;  // src: GUESS (low)
        if (ref && ((u32)((TESObjectREFR*)ref)->_refCount & 0x3ff) == 0)
            h = BSUntypedPointerHandle_16_10_hNull;
        else {
            u32 tmp;  // src: GUESS (low)
            CreateRefHandle(&tmp, (TESObjectREFR*)ref);
            h = tmp;
        }
        handle = h;
        OwnedController_SetTargetReference(this, owner);
    }
};

struct Task {
    char raw[0xd8];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Task(void* c /* src: GUESS (medium) */) { ModelReferenceEffect_ctor_d6890(this, c); }
};
}
extern "C" void BSTDeque_Clear(void*);  // 14021eab0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void operator_delete_sized(void*, u64);  // 1415a743c
namespace {
static __forceinline void Dec(char* p) {
    refs::Release((NiRefObject*)p);
}

struct SmallArr {
    int cap;
    int pad;
    void* data;
    u32 size;
    __forceinline void* Data() { return cap < 0 ? (void*)&data : data; }
    __forceinline ~SmallArr() {
        if (Data()) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Sub30 {
    char raw[0x38];
    __forceinline ~Sub30() { BSTDeque_Clear(this); }
};

struct NiPtr {
    char* p;
    __forceinline ~NiPtr() {
        if (p) Dec(p);
    }
};

struct Job {
    SmallArr arr;  // +0
    char pad[0x18];
    Sub30 sub30;                        // +0x30
    NiPtr p68;                          // +0x68
    NiPtr p70;                          // +0x70
    __forceinline ~Job() { ((void (*)(void*))LOADED_REF_DATA_ClearReplayDelayA)(this); }
    static __forceinline void operator delete(void* p) { operator_delete_sized(p, 0x78); }
};
}
namespace {
// Struct_140345c50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140345c50_node {
    void* reference;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140345c50_node) == 0x10, "Struct_140345c50_node layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" char DAT_1431dfb90[];
extern "C" char DAT_1431dfbc8[];
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* self, Actor* targetRef, char param_3);  // 1402ff700
extern "C" bool TESObjectREFR_SetMarkerUsed(TESObjectREFR* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" float ExtraDataList_GetCurrentCharge(void* list);  // 140164950
extern "C" unsigned TESEnchantableForm_GetFormBaseCharge(void* form, void* b);  // 1401e2040
extern "C" float ExtraDataList_GetHealthPerc(void* a);  // 1401648c0
extern "C" float DAT_141b5be28;
namespace {
struct Struct_140301890_manager;
}
namespace {
// Struct_140301890_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140301890_ctx {
    unsigned char _pad_0[0x18];
    Struct_140301890_manager* manager;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140301890_ctx) == 0x20, "Struct_140301890_ctx layout");
}
namespace {
// Struct_140301890_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140301890_manager {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140301890_manager) == 0x8, "Struct_140301890_manager layout");
}
namespace {
// Struct_14071f720_entryA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071f720_entryA {
    unsigned char _pad_0[0x8];
    int tagValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14071f720_entryA) == 0x10, "Struct_14071f720_entryA layout");
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long BGSAnimationSystemUtils_RequestAnimationSet_d9f90(TESObjectREFR* self, int* id, void* a3, unsigned a4, unsigned a5, long long a6, long long a7, long long a8, bool a9);  // 1407d9f90
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct Buf16 {
    unsigned long long lo;
    char* hi;
};
struct Guard {
    unsigned* p;
    ~Guard() { BSTArrayBase_dtor_e0ca0(p); }
};
__forceinline void rel(void* p) { BSFixedString_Release((clib::BSFixedString*)p); }
}
namespace {
// Struct_140755b40_holderObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140755b40_holderObj {
    unsigned char _pad_0[0x10];
    char* worldObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140755b40_holderObj) == 0x18, "Struct_140755b40_holderObj layout");
}
typedef void* P;
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" NiCollisionObject* bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" bhkRefObject* bhkCharacterController_GetSupportBody(bhkCharacterController* a);  // 141066160
extern "C" char* sub_1410661d0(bhkCharacterController* a);
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            // Drop the reference taken in the body; destroy when the count hits zero.
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14078aad0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078aad0_obj_2 {
    unsigned char _pad_0[0x28];
    unsigned char handleRefCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078aad0_obj_2) == 0x30, "Struct_14078aad0_obj_2 layout");
}
namespace {
// Struct_14078aad0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078aad0_obj {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078aad0_obj) == 0x60, "Struct_14078aad0_obj layout");
}
struct PlayerCharacter;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
namespace {
struct ScrapAllocFunctorLoop {
    void* vtbl;
    void* arr;
    __forceinline ScrapAllocFunctorLoop(void* a) : vtbl(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapAllocFunctorLoop() { vtbl = vtbl_1417e1408; }
};

struct ScrapAllocFunctorTail {
    void* vtbl;
    void* arr;
    __forceinline ScrapAllocFunctorTail(void* a) : vtbl(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapAllocFunctorTail() {}
};

// Holds a reference-counted object for the duration of a scope.
struct RefGuard_14078aad0 {
    char* p;
    __forceinline RefGuard_14078aad0() : p(nullptr) {}
    __forceinline RefGuard_14078aad0(char* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)(obj + 0x28));
    }
    __forceinline ~RefGuard_14078aad0() {
        char* obj = p;
        if (obj) {
            char* base = obj + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(base + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct ScrapArr {
    void* unk0;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
namespace {
// Struct_1402e0270_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e0270_found {
    unsigned char _pad_0[0x18];
    unsigned char isVoicePaused[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float fSubtitleSpeechDelay;                        // 1C  src: GUESS (low)
    unsigned char _pad_20[0x50];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e0270_found) == 0x78, "Struct_1402e0270_found layout");
}
extern "C" Struct_1402e6e50* ExtraDataList_GetExtraDataByType(char* self);  // 1401692e0
extern "C" float DAT_1420adbe0;
namespace {
// Struct_1402e5c00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e5c00_unk00 {
    unsigned char _pad_0[0x1D0];
    unsigned char unk1D0[0x8];  // 1D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e5c00_unk00) == 0x1D8, "Struct_1402e5c00_unk00 layout");
}
struct TESDataHandler;
namespace {
struct Struct_1402e5c00_rtti;
}
// Opaque_1402e5c00_clock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e5c00_clock;
namespace {
// Struct_1402e5c00_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5c00_rtti {
    unsigned char _pad_0[0x8];
    Struct_1402e5c00_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e5c00_rtti) == 0x10, "Struct_1402e5c00_rtti layout");
}
namespace {
// Struct_1402e5c00_childObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e5c00_childObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1402e5c00_childObj) == 0x18, "Struct_1402e5c00_childObj layout");
}
namespace {
// Struct_1402e5c00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e5c00_self {
    void* unk00;  // 00
    unsigned char _pad_8[0xEC];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x20];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x8];
    unsigned int unk12C;  // 12C
};
static_assert(sizeof(Struct_1402e5c00_self) == 0x130, "Struct_1402e5c00_self layout");
}
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(void* mgr, unsigned int id);  // 1401ba9d0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* p, int v);  // 140ce44e0
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned long long);
extern "C" char DAT_143327880[];
extern "C" char str_141829360[];
namespace {
// Struct_1402e6300_cls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e6300_cls {
    unsigned char _pad_0[0x8];
    char* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e6300_cls) == 0x10, "Struct_1402e6300_cls layout");
}
namespace {
// Struct_1402e6300_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e6300_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402e6300_child) == 0x8, "Struct_1402e6300_child layout");
}
extern "C" char DAT_143337678[];
namespace {
// Struct_1402e2520_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2520_r {
    unsigned char _pad_0[0x8];
    Struct_1402e2520_r* baseRtti;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1402e2520_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2520_root {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x2D];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
}
namespace {
// Struct_1402e2520_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2520_p {
    unsigned char _pad_0[0x19];
    unsigned char flags;  // 19  src: GUESS (low)
};
}
namespace {
struct Struct_1402e2520_e;
}
namespace {
// Struct_1402e2520_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2520_arr {
    unsigned char _pad_0[0x8];
    Struct_1402e2520_e* entries;          // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
struct Struct_1402e2520_st;
}
namespace {
// Struct_1402e2520_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2520_ctx {
    unsigned char _pad_0[0x10];
    Struct_1402e2520_st* recordInfo;         // 10  src: GUESS (low)
    Struct_1402e2520_arr* savedBodies;        // 18  src: GUESS (low)
    int mismatchCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
}
namespace {
// Struct_1402e2520_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2520_e {
    float startX;                        // 00  src: GUESS (low)
    float startY;                        // 04  src: GUESS (low)
    float startZ;                        // 08  src: GUESS (low)
    float endX;                        // 0C  src: GUESS (low)
    float endY;                        // 10  src: GUESS (medium)
    float endZ;                        // 14  src: GUESS (medium)
    void* rigidBody;                        // 18  src: GUESS (medium)
    void* sceneObject;                        // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1402e2520_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2520_st {
    unsigned char flags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    Struct_1402e2520_root* ref;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* buffer;  // 28  src: GUESS (low)
};
}
extern "C" float DAT_1418215d4;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
namespace {
struct M3 {
    float m[9];
};
}
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int newState);  // 1410586b0
extern "C" void NiQuaternion_ToRotation(float* q, float* dst);  // 1402fbdf0
extern "C" void bhkNiCollisionObject_ForceNoSync(bhkNiCollisionObject* self);  // 14106b580
namespace {
struct Vec3 {
    float x, y, z;
};
}
namespace {
inline void rd(char* buf, void* dst, unsigned n) {
    if (((char (*)(char*))(*(const NiBinaryStream_vtbl**)buf)->good)(buf) == 0x37)
        ((BGSLoadGameBuffer*)buf)->ReadHalfFloats((float*)dst, n);  // class: GUESS (confidence: medium) (read, not recorded)
    else
        ((BGSLoadGameBuffer*)buf)->LoadDataEndian(dst, n);
}
}
namespace {
// Struct_1402f5cd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f5cd0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x160];         // 18  src: SHAPE (embedded object: address only)
    unsigned char unk178[0x8];          // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402f5cd0_unk00) == 0x180, "Struct_1402f5cd0_unk00 layout");
}
namespace {
// Struct_1402f5cd0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f5cd0_child {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f5cd0_child) == 0xF0, "Struct_1402f5cd0_child layout");
}
namespace {
// Struct_1402f5cd0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f5cd0_shape {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    bool isAxisAligned;                         // 64  src: GUESS (medium)
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_1402f5cd0_shape) == 0x68, "Struct_1402f5cd0_shape layout");
}
namespace {
struct Struct_1402f5cd0_rtti;
}
// Opaque_1402f5cd0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f5cd0_ctx;
namespace {
// Struct_1402f5cd0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f5cd0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1402f5cd0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f5cd0_rtti) == 0x10, "Struct_1402f5cd0_rtti layout");
}
namespace {
struct Struct_1402f5cd0_multiBound;
}
namespace {
// Struct_1402f5cd0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f5cd0_obj {
    Struct_1402f5cd0_unk00* unk00;  // 00
    unsigned char _pad_8[0x74];
    float worldRotation;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0xC];
    float unk8C;  // 8C
    unsigned char _pad_90[0xC];
    unsigned int unk9C;                 // 9C
    float worldPositionX;                        // A0  src: GUESS (medium)
    float worldPositionY;                        // A4  src: GUESS (medium)
    float worldPositionZ;                        // A8  src: GUESS (medium)
    float scale;                        // AC  src: GUESS (low)
    unsigned char _pad_B0[0x68];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;              // 122  src: GUESS (low)
    unsigned short unk124;              // 124
    unsigned char _pad_126[0x2];
    Struct_1402f5cd0_multiBound* multiBound;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f5cd0_obj) == 0x130, "Struct_1402f5cd0_obj layout");
}
namespace {
// Struct_1402f5cd0_multiBound: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f5cd0_multiBound {
    unsigned char _pad_0[0x18];
    Struct_1402f5cd0_shape* shape;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f5cd0_multiBound) == 0x20, "Struct_1402f5cd0_multiBound layout");
}
namespace {
// Struct_1402f5cd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f5cd0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402f5cd0_node) == 0x128, "Struct_1402f5cd0_node layout");
}
extern "C" BSMultiBoundOBB* BSMultiBoundOBB_ctor(void* self);  // 140fcf800
extern "C" bool BSMultiBoundOBB_IsRotationAxisAligned(const float* a);  // 140fd0af0
extern "C" void NiMatrix3_ExtractAngleAndAxis(const void* mat, float* outZ, float* outY, float* outX, float* outW);  // 140edd980
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" char desc_1420e1078[];
extern "C" char desc_1420e10a0[];
extern "C" char desc_1420e10c8[];
extern "C" char DAT_14332e3c0[];
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141829404;
extern "C" double DAT_141829410;
extern "C" double DAT_141829418;
extern "C" float DAT_141829420;
extern "C" float DAT_141b5be30;
namespace {

struct OBBAlloc {
    char pad[0x68];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline OBBAlloc() {
        BSMultiBoundOBB_ctor(this);
    }
};

}
extern "C" bool TESObjectREFR_UpdateMultiboundShapeTransformsRecursive(Opaque_1402f5cd0_ctx* ctx, Struct_1402f5cd0_obj* obj);

// sub_1402dd930  name: TESObjectREFR::Predestroy  // src: COMMONLIB (vtable slot 0x3b: virtual void Predestroy())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402dd930 -- TESObjectREFR teardown ("Unload/Release"): runs once per reference (guard byte +0x9b).
//   Under TLS tag 0x34 drops the loaded-3D holder at (+0x68)->+0x70 (vtbl+0x150 when the base form
//   passes sub_1402be9b0, then clears and releases it); unless the "deleted" flag (bit 14 of +0x10) is set it
//   unregisters the ref from the process lists / manager globals, walks the two linked lists reached through
//   +0x70 (sub_140168070 / sub_140168b00) detaching this ref from each referenced object (+0x70 sub-object),
//   then runs the manager hooks, vtbl+0x28, the extra-data bookkeeping (vtbl+0xe8, type 0x1d) and finally
//   clears +0x40/+0x60, calls sub_1402f65b0 and sets the done flag.
void TESObjectREFR::Predestroy() {
    SKD_FN(1402dd930);
    if (*(unsigned char*)&this->preDestroyed)
        return;

    if (this->loadedData) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (TLS slot block)
        unsigned* tag = &tls->memContext;  // src: GUESS (medium) (TLS tag word)
        unsigned saved = *tag;  // src: GUESS (medium) (old tag to restore)
        *tag = 0x34;
        TESObjectCELL* owner = this->parentCell;
        if (owner && owner->GetbhkWorld()) {
            char* h = ((char*)this->loadedData->triggerPhantom);  // src: GUESS (medium) (loaded-3D holder)
            if (h)
                ((void (*)(char*))(*(const bhkWorldObject_vtbl**)h)->RemoveFromCurrentWorld)(h);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        LOADED_REF_DATA* loadedBlock = this->loadedData;  // src: GUESS (low) (loaded data base pointer)
        char* h = (char*)loadedBlock->triggerPhantom;  // src: GUESS (medium) (loaded-3D holder)
        if (h) {
            loadedBlock->triggerPhantom = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) == 1)
                ((NiRefObject*)h)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
        }
        *tag = saved;
    }

    unsigned flags = this->formFlags;  // src: GUESS (medium) (cached form flags)
    if (((flags >> 14) & 1) == 0) {
        BSDoorHavokController_ReleaseDoor((char*)this);
        if (g_pTESDataHandler) {
            if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
                Script_RemoveDelayedScriptActionReference((char*)this);
                if ((this->formFlags & 0x40000) && this->formType != FormType::kActorCharacter) {
                    ProcessLists_ReferDestructorNullOut(ProcessLists_pInstance, (char*)this);
                    PlayerCharacter_RemoveAllActionsForObject(g_pPlayer, (char*)this);
                    ProcessLists_NullOutTargetRef(ProcessLists_pInstance, (char*)this, true);
                    ProcessLists_NullOutActorInCrimeList(ProcessLists_pInstance, (char*)this);
                    ProcessLists_RemoveReferenceMuzzleFlash(ProcessLists_pInstance, (char*)this);
                }
            }
        }
        flags = this->formFlags;
        if ((flags >> 0x18) & 1) {
            BGSDestructibleObjectForm::RemoveDestructibleObject(this);
            flags = this->formFlags;
        }
    }

    if ((flags >> 3) & 1) {
        BaseExtraList_NotifyLinkedRefsOnDestroy((char*)&this->extraList, (char*)this, true);
        LinkedRefListNode* n = (LinkedRefListNode*)ExtraDataList_GetActivateParentList((char*)&this->extraList);  // src: GUESS (medium) (linked-list cursor)
        while (n) {
            if (!n->next && !n->item)
                break;
            char* obj = 0;  // src: GUESS (medium) (referenced object out-param)
            BSPointerHandleManagerInterface_GetSmartPointer(n->item, &obj);
            if (obj)
                ExtraDataList_RemoveActivateRefChild((char*)&((TESObjectREFR*)obj)->extraList, (char*)this);
            n = n->next;
            relForm((TESObjectREFR*)obj);
        }
        n = (LinkedRefListNode*)ExtraDataList_GetActivateRefChildren((char*)&this->extraList);
        while (n) {
            if (!n->next && !n->item)
                break;
            char* obj = 0;  // src: GUESS (medium) (referenced object out-param)
            BSPointerHandleManagerInterface_GetSmartPointer(n->item, &obj);
            if (obj)
                ExtraDataList_RemoveActivateRecord((char*)&((TESObjectREFR*)obj)->extraList, (char*)this);
            n = n->next;
            relForm((TESObjectREFR*)obj);
        }
    }

    RefrInteraction_ClearInteraction((char*)this);
    if (g_pTESDataHandler && (this->formFlags & 0x400) == 0 && !TESDataHandler_GetClearingData(g_pTESDataHandler) &&
        TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID) && (this->formFlags & 0x4000) == 0 &&
        (((Struct_1402dd930_DAT_143223e18*)pSaveLoadGame)->globalFlags & 2) == 0) {
        BGSSaveLoadGame_RemoveChanges(pSaveLoadGame, (char*)this);
    }
    TESForm_SetDelete((char*)this, true);
    this->ClearData();
    if (NavMeshObstacleManager_pInstance && this->data.objectReference) {
        // vtbl slot 0x1D (named GetObstacle in header); used here as a predicate
        if (this->GetObstacle())
            NavMeshObstacleManager_RemoveObstacleForReference(NavMeshObstacleManager_pInstance, (char*)this);
        if (this->data.objectReference->formType == 0x1d)
            NavMeshObstacleManager_OnDoorRemove(NavMeshObstacleManager_pInstance, (char*)this);
    }
    this->data.objectReference = nullptr;
    this->parentCell = nullptr;
    this->ReleaseLoadedData();
    *(unsigned char*)&this->preDestroyed = 1;
}

// sub_1402ddd00  name: TESObjectREFR::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1402ddd00 -- TESObjectREFR extra-data holder (at +0x70) reset/rebuild.
//   Unless the manager is present and the per-thread "loading" bit (TLS +0x670 bit 2) is set: when the ref has a
//   base form (+0x40) known to the data handler and sub_140301630 accepts it, destroys the base-form wrapper and
//   replaces it with sub_140169670(holder).  Then (loading bit clear) releases the holder's cached object.
//   Rebuilds the two special extras (types 0x58 / 0x6d) around the holder update under the lock at +0x88, and
//   re-applies/cleans them up afterwards.
void TESObjectREFR::ClearData() {
    SKD_FN(1402ddd00);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) (module TLS index)
    if (!pSaveLoadGame ||
        ((*(unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8) + 0x670) >> 2) & 1) == 0) {
        TESBoundObject* base = this->data.objectReference;  // src: GUESS (high) (name from field)
        if (base && g_pTESDataHandler && TESDataHandler_IsFormIDCreated(g_pTESDataHandler, base->formID) &&
            this->IsLeveledCreature()) {
            TESBoundObject* old = this->data.objectReference;  // src: GUESS (medium) (old base-form wrapper)
            if (old)
                ((PolymorphicObject*)old)->DeletingDtor(1);
            *(void**)&this->data.objectReference = ExtraDataList_GetLevCreaOriginalBase((char*)&this->extraList);
        }
    }

    // Per-thread flags word from TLS; bit 2 means "loading".
    unsigned* threadFlags = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8) + 0x670);  // src: GUESS (medium)
    char* specialExtra58 = 0;  // src: GUESS (medium) (extra type 0x58)
    if (((*threadFlags >> 2) & 1) == 0) {
        Struct_1402ddd00* cache = (Struct_1402ddd00*)ExtraDataList_GetLight((char*)&this->extraList);  // src: GUESS (medium) (cached object slot)
        if (cache) {
            if (cache->light) {
                g_pMainShadowSceneNode->RemoveLight((NiPointLight*)cache->light);
                NiRefObject* o = (NiRefObject*)cache->light;  // src: GUESS (low)
                if (o) {
                    cache->light = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
                        o->DeleteThis();
                }
            }
            BaseExtraList_RemoveExtraByType_0x29((char*)&this->extraList);
        }
    }

    TESObjectCELL* savedHolder = (TESObjectCELL*)ExtraDataList_GetPersistentCell((char*)&this->extraList);  // src: GUESS (low)
    bool loading = ((*threadFlags >> 2) & 1) != 0;  // src: GUESS (high) (TLS loading bit)
    char* specialExtra6d = 0;  // src: GUESS (medium) (extra type 0x6d)
    if ((char*)this->Get3D2()) {
        specialExtra58 = BaseExtraList_GetExtraByType((char*)&this->extraList, 0x58);
        if (specialExtra58)
            ExtraDataList_RemoveExtra((char*)&this->extraList, specialExtra58, false);
        specialExtra6d = BaseExtraList_GetExtraByType((char*)&this->extraList, 0x6d);
        if (specialExtra6d)
            ExtraDataList_RemoveExtra((char*)&this->extraList, specialExtra6d, false);
        if ((*threadFlags >> 2) & 1) {
            Struct_1402ddd00_r* r = (Struct_1402ddd00_r*)(char*)this->Get3D2();  // src: GUESS (low)
            Struct_1402ddd00_p* p = r->collisionObject;  // src: GUESS (low) (base form of r)
            if (p && ((char* (*)(char*))(*(const NiObject_vtbl**)((char*)p))->AsBhkAttachmentCollisionObject)((char*)p))  // class: GUESS (confidence: medium) (read, not recorded)
                TESObjectREFR_TrySet3D(this, 0, true);
        }
    }

    // Lock guarding the holder update (BSReadWriteLock at +0x88).
    if (loading) {
        BSReadWriteLock_LockForWrite(&this->extraList._lock);
        BaseExtraList_RemoveAllDefault((char*)&this->extraList, true);
        BSReadWriteLock_UnlockForWrite(&this->extraList._lock);
    } else {
        BSReadWriteLock_LockForWrite(&this->extraList._lock);
        BaseExtraList_RemoveAll((char*)&this->extraList, true);
        BSReadWriteLock_UnlockForWrite(&this->extraList._lock);
    }

    if (specialExtra58)
        ExtraDataList_Add((char*)&this->extraList, specialExtra58);
    if (specialExtra6d)
        ExtraDataList_Add((char*)&this->extraList, specialExtra6d);
    if (savedHolder)
        ExtraDataList_SetPersistentCell((char*)&this->extraList, savedHolder);
    if (((*threadFlags >> 2) & 1) == 0)
        TESObjectREFR_TrySet3D(this, 0, true);
    if (specialExtra58)
        ExtraDataList_RemoveExtra((char*)&this->extraList, specialExtra58, true);
}

// sub_1402dec90  name: TESObjectREFR::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402dec90 -- TESObjectREFR::InitItemImpl-style post-load fix-up of a placed reference (a1).
// Skipped when form flag 8 is set.  Otherwise, under the guarded counter (DAT_14332dedc) and with the per-thread
// TLS word +0x774 cleared:
//   * deleted base form -> vtbl+0x118(true); sanitise position (+0x54..+0x5c) / rotation (+0x48..+0x50) against
//     non-finite/NaN by copying the default vector at DAT_14331c458;
//   * extra-data holder (+0x70): rescale by sub_140170c50, handle the linked/enable-parent object, multibound data;
//   * the special static markers (DAT_1431df240/250): apply the ref scale (+0x98 / 100 [* sub_1403c65c0 for type 0x2b])
//     to the multibound bounds or the extra-data transform, notify the parent worldspace;
//   * actor (type byte +0x1a == 0x3e) bookkeeping; owning cell lists;
//   * normalise rotation Z into [0, 2*pi]; sub_1401e60b0(true); a few type-specific hooks; restore TLS/counter.
void TESObjectREFR::InitItemImpl() {
    SKD_FN(1402dec90);
    if ((this->formFlags >> 3) & 1)
        return;

    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread TLS block)
    unsigned savedCnt = tls->currentWarningContext;  // src: GUESS (medium) (TLS word saved across the call)
    {
        long v = _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
        long w = g_TESDataHandler_CompileFiles_int;
        if (v < 0) w = 0;
        g_TESDataHandler_CompileFiles_int = w;
    }
    tls->currentWarningContext = 0;

    TESBoundObject* base = this->data.objectReference;
    if (base && ((base->formFlags >> 5) & 1))
        this->SetDelete(true);

    if (badVec((char*)&this->data.location.x)) {
        this->data.location.x = NiPoint3_ZERO[0];
        this->data.location.y = NiPoint3_ZERO[1];
        this->data.location.z = NiPoint3_ZERO[2];
    }
    if (badVec((char*)&this->data.angle.x)) {
        this->data.angle.x = NiPoint3_ZERO[0];
        this->data.angle.y = NiPoint3_ZERO[1];
        this->data.angle.z = NiPoint3_ZERO[2];
    }

    ExtraDataList_InitItem((char*)&this->extraList, (char*)this);
    float holderScale = sub_140170c50((char*)&this->extraList);  // src: GUESS (medium) (extra-data holder scale)
    if (holderScale != 1.0f) {
        unsigned n = ReturnZero_e8560((char*)this->data.objectReference);
        ExtraDataList_SetHealth((char*)&this->extraList, (float)(unsigned long long)n * holderScale);
    }

    char tmpA[8];
    TESObjectREFR* link = 0;  // src: GUESS (low) (linked/enable-parent object out-param)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(TESObjectREFR_GetSpawnContainer((char*)this, tmpA), &link);
    if (link) {
        TESBoundObject* lb = link->data.objectReference;
        if (lb) {
            unsigned char t = lb->formType;
            if (t == 0x1c || t == 0x2b) {
                InventoryChanges* p = link->MakeInventoryChanges();
                InventoryChanges_AddItem_2b990(p, (char*)this, 1, true, false);
                if ((this->formFlags >> 10) & 1) {
                    unsigned id;
                    idOf(link, &id);
                    ExtraDataList_SetReferenceHandle((char*)&this->extraList, &id);
                    this->AddChange(0x400);
                }
            }
        }
        char* parentHolder = ExtraDataList_GetItemDropper((char*)&this->extraList);
        if (parentHolder) {
            unsigned id;
            idOf(this, &id);
            ExtraDataList_RemoveDroppedItem(parentHolder + 0x70, &id);
        }
        {
            char* lock = (char*)&this->extraList._lock;
            BSReadWriteLock_LockForWrite(lock);
            BaseExtraList_RemoveExtra((char*)&this->extraList, 0x90);
            BSReadWriteLock_UnlockForWrite(lock);
        }
        this->SetDelete(true);
        this->SetAltered(true);
        TESObjectREFR_TrySet3D(this, 0, false);
    }

    base = this->data.objectReference;
    if ((char*)base == pBoundMarker || (char*)base == pRoomMarker) {
        float s = (float)this->refScale * 0.01f;
        if (base && base->formType == 0x2b)
            s = s * TESNPC_GetScaledHeight(base);  // retail 0x1402defe2: rcx = base object
        if (s != 1.0f) {
            float* xf = TESObjectREFR_GetMultiBoundData((char*)this);
            if (xf) {
                float boundScale = (float)this->refScale * 0.01f;
                TESBoundObject* boundBase = this->data.objectReference;
                if (boundBase && boundBase->formType == FormType::kNPC)
                    boundScale = boundScale * TESNPC_GetScaledHeight(boundBase);  // retail 0x1402df059: rcx = base object
                xf[4] = boundScale * xf[4];
                xf[5] = boundScale * xf[5];
                xf[6] = boundScale * xf[6];
            } else {
                // one 0x1c-byte MultiBoundMarkerData-shaped stack object
                float md[8];
                MultiBoundMarkerData_ctor(md);
                float k = this->GetScale();
                md[4] = md[4] * k;
                md[5] = md[5] * k;
                md[6] = md[6] * k;
                ExtraDataList_SetMultiBoundData((char*)&this->extraList, md);
            }
            this->SetScale(1.0f);
        }
        Struct_1402dec90_oc* oc = (Struct_1402dec90_oc*)ownerCell(this);
        if (oc && (oc->cellFlags & 1) == 0) {
            char* ws = oc->worldSpace;
            if (ws)
                TESWorldSpace_AddMultiBoundRef(ws, (char*)this);
        }
    }

    base = this->data.objectReference;
    if (base && base->formType == 0x1d && TESObjectDOOR_TestFlagsBit1((char*)base) && this->GetLock())
        TESObjectREFR_RemoveLock((char*)this);

    char* actor = (this->formType == FormType::kActorCharacter) ? (char*)this : 0;  // src: GUESS (high) (actor type check)
    if (actor) {
        if (!Actor_HasEditorLocation(actor))
            ((Actor*)actor)->SetActorStartingPosition();  // class: RECORDED (receiver seen in the original game)
        if (actor != TESObjectREFR_pPlayerRefr) {
            TESObjectREFR* actorRef = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);
            bool hit;
            if (!actorRef || this->formID == 7)
                hit = ((this->formFlags >> 0x17) & 1) != 0;
            else
                hit = ((this->formFlags >> 9) & 1) != 0;
            if (hit) {
                Actor_SetLifeState(actor, 2);
                ProcessLists* lists = (ProcessLists*)ProcessLists_pInstance;
                char tmpB[4];
                Opaque_1402dec90_x* x = (Opaque_1402dec90_x*)Actor_GetActorHandle(actor, tmpB);
                lists->RemoveReference(x, 3);
            }
        }
        Actor_CalculateGuard(actor);
        Actor_CalculateMount(actor);
        bool dl = false;
        if (Actor_GetActorBase(actor) && ((((Struct_1402dec90_actor_b*)(Actor_GetActorBase(actor)))->actorFlags >> 6) & 1))
            dl = true;
        Actor_SetNotShowOnStealthMeter(actor, dl);
        Struct_1402dec90_abase* abase = (Struct_1402dec90_abase*)((Struct_1402dec90_actor*)actor)->baseForm;
        if (TESActorBaseData_IsLeveledBase((char*)&abase->actorBaseData) && !TESObjectREFR_HasLeveledCreatureCalced((char*)this) &&
            !BGSSaveLoadGame_IsFormUnloaded(pSaveLoadGame, this->formID))
            TESActorBaseData_CalcTemplateForRef((char*)&abase->actorBaseData, (char*)this, true);
        if (actor == g_pPlayer) {
            char* p = g_pPlayer ? g_pPlayer + 0xb8 : 0;
            float v = GamePlayFormulas_GetMovementSpeedBase(p, 0.0f, 0, 0);
            if (v > 0.0f)
                bhkCharacterController_fGravFrictionDampSpeed = v;
        }
    }

    TESFile* encl = (TESFile*)TESForm_GetFile((char*)this, -1);  // src: GUESS (low) (enclosing holder lookup)
    if (encl && !TESFile_GetMaster((char*)encl) && ((*(unsigned char*)&this->formFlags & 1) || TESObjectREFR_GetLocationRefType((char*)this))) {
        char tmpC[4];
        Opaque_1402dec90_ex* ex = (Opaque_1402dec90_ex*)this->GetHandle((unsigned*)tmpC);
        unsigned id = sub_14029b4c0((char*)ex);
        TESForm* f = (TESForm*)TESForm_GetFormByNumericID(id);
        if (f && f->formType == FormType::kLocation)
            BGSLocation_AddSpecialRef((char*)f, (char*)this);
    }

    bool tlsWasClear = (*(unsigned char*)&tls->threadSpecificFlags & 1) == 0;
    tls->threadSpecificFlags &= ~1u;
    char tmpD[4];
    Struct_1402dec90_act* act = 0;  // src: GUESS (low) (out-param of the form lookup)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(this->GetEnableStateParent((int*)tmpD), &act);
    if (act) {
        char flag = TESObjectREFR_GetEnableStateInverse((char*)this);
        unsigned dl = act->formFlags >> 0xb;
        if (flag)
            dl = ~dl;
        this->SetDisabled((dl & 1) != 0);
    }
    this->PropagateFlag800ToChildren();
    if (tlsWasClear)
        tls->threadSpecificFlags &= ~1u;
    else
        tls->threadSpecificFlags |= 1u;

    base = this->data.objectReference;
    if (!base || !base->IsMarker()) {
        char r = BGSDestructibleObjectForm_IsDestructible((char*)this->data.objectReference);
        TESForm_SetDestructible((char*)this, r);
    }

    float rz = this->data.angle.z;  // src: GUESS (medium) (rotation Z being normalised)
    while (rz < 0.0f)
        rz = rz + 6.2831855f;
    while (rz > 6.2831855f)
        rz = rz + -6.2831855f;
    this->data.angle.z = rz;

    TESForm_SetInitialized((char*)this, true);
    if ((char*)this->data.objectReference == pMapMarker)
        TESObjectREFR_GetMapMarkerData((char*)this);
    {
        long v = _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);
        long w = g_TESDataHandler_CompileFiles_int;
        if (v < 0) w = 0;
        g_TESDataHandler_CompileFiles_int = w;
    }
    tls->currentWarningContext = savedCnt;
    this->InitInventoryIfRequired(0);
    TESObjectREFR_RefreshInventoryScripts((char*)this);
    if ((char*)this == g_pPlayer)
        this->formFlags &= ~0x200000u;

    base = this->data.objectReference;
    if (base && ((base->formFlags & 0x40) || base->formType == 0x26)) {
        Struct_1402dec90_oc* oc = (Struct_1402dec90_oc*)ownerCell(this);
        if (oc && (oc->cellFlags & 1) == 0) {
            char* ws = (char*)((TESObjectCELL*)oc)->worldSpace;
            if (ws)
                BGSTerrainManager_RegisterReferenceCell(TESWorldSpace_GetTerrainManager(ws), (char*)this);
        }
    }

    if (BGSLargeRefData::IsLargeRef(this)) {
        if (TESForm_GetFile((char*)this, -1)) {
            if (!TESFile_GetMaster(TESForm_GetFile((char*)this, -1))) {
                Struct_1402dec90_oc* oc = (Struct_1402dec90_oc*)ownerCell(this);
                if (oc && (oc->cellFlags & 1) == 0) {
                    char* ws = oc->worldSpace;
                    if (ws) {
                        sub_140290ae0((char*)&((TESWorldSpace*)ws)->largeRefData, this->formID);
                        BGSLargeRefData_AddOverlapDataForRef((char*)&((TESWorldSpace*)ws)->largeRefData, (char*)this);
                    }
                }
            }
        }
    }

    REFR_LOCK* marker = (REFR_LOCK*)(this->GetLock());  // src: GUESS (low) (marker object for the parent cell check)
    if (marker) {
        TESObjectCELL* c = this->parentCell;
        if (c && (*(unsigned char*)&c->cellFlags & 1) && TESObjectCELL_GetHasLockList((char*)c))
            REFR_LOCK_SetLocked(marker, true);
    }

    relForm_1402dec90((TESObjectREFR*)act);
    relForm_1402dec90(link);
}

// sub_1402e1180  name: TESObjectREFR::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1402e1180 -- TESObjectREFR::InitItem/Revert-style post-LoadGame fix-up of a reference (a1) from the
// change-record buffer a2 (change flags at a2+0x40).
//   * extra-data list reload (sub_140179260) for the actor / non-actor change masks;
//   * non-actors with change bit 0x800000: sync the 0x400000 / 0x800000 form flags with the manager state
//     (sub_140616dc0) and the extra flag 8 (sub_140170940); notifies the type-0x1d registry (DAT_1421a05a8);
//   * sub_140301090 -> reset the extra list;  owner (+0x60) id registration when change bit 0x4000000;
//   * outside "loading" (manager +0x340 bit1 clear) either refresh via sub_14017fcd0 ((TESObjectREFR*)(flags 0x820)) or post the
//     cell-attach request sub_140195c90;  while loading, clear the pending bit 0x10000000 hook (vtbl+0x3e0).
void TESObjectREFR::FinishLoadGame(BGSLoadFormBuffer* changeBuf__p /* src: GUESS (high) */) {
    SKD_FN(1402e1180);
    BGSLoadFormBuffer* changeBuf = changeBuf__p;
    TESForm_FinishLoadGame((char*)this);

    TESObjectREFR* actor = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);
    unsigned mask = actor ? 0xa6061840u : 0xa6021c40u;
    if (changeBuf->changeFlags & mask)
        ExtraDataList_FinishLoadGame((char*)&this->extraList, (char*)changeBuf);

    TESObjectREFR* actor2 = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);
    if (!actor2) {
        if ((changeBuf->changeFlags >> 0x17) & 1) {
            char mgrBit = BGSSaveLoadGame_GetChange(pSaveLoadGame, (char*)this, 0x400000);  // src: GUESS (low)
            char extraFlag = ExtraDataList_GetAction((char*)&this->extraList, 8);  // src: GUESS (low)
            if (mgrBit)
                extraFlag = (extraFlag == 0);
            if (extraFlag) {
                char mgrBit2 = BGSSaveLoadGame_GetChange(pSaveLoadGame, (char*)this, 0x400000);  // src: GUESS (low)
                char extraFlag2 = ExtraDataList_GetAction((char*)&this->extraList, 8);  // src: GUESS (low)
                if (mgrBit2)
                    extraFlag2 = (extraFlag2 == 0);
                if (extraFlag2)
                    this->AddChange(0x800000);
                else
                    this->RemoveChange(0x800000);
                ExtraDataList_ClearAction((char*)&this->extraList, 4);
                BGSOpenCloseForm::SnapHavokTo3D(this);
                TESBoundObject* base = this->data.objectReference;
                if (base && base->formType == 0x1d)
                    NavMeshObstacleManager_OnDoorClose(NavMeshObstacleManager_pInstance, (char*)this);
            } else {
                TESObjectREFR_SetAction((char*)this, 4);
                BGSOpenCloseForm::SnapHavokTo3D(this);
                TESBoundObject* base = this->data.objectReference;
                if (base && base->formType == 0x1d)
                    NavMeshObstacleManager_OnDoorOpen(NavMeshObstacleManager_pInstance, (char*)this);
            }
        }
        if (TESObjectREFR_GetTeleport((char*)this)) {
            BGSOpenCloseForm_SetOpenState((char*)this, 0, true);
            ExtraDataList_SetLastFinishedSequence((char*)&this->extraList, 0);
            BaseExtraList_RemoveExtraByType_0x41((char*)&this->extraList);
            ExtraDataList_RemoveSavedHavokData((char*)&this->extraList);
        }
    }

    TESObjectCELL* owner /* src: GUESS (medium) */ = this->parentCell;
    if (owner && ((changeBuf->changeFlags >> 0x1a) & 1)) {
        unsigned id;
        if (this->_refCount & 0x3ff) {
            CreateRefHandle(&id, this);
            owner = this->parentCell;
        } else {
            id = BSUntypedPointerHandle_16_10_hNull;
        }
        owner->AddActivatingRef(&id);
    }

    if (((((Struct_1402dd930_DAT_143223e18*)pSaveLoadGame)->globalFlags >> 1) & 1) == 0) {
        if (this->formFlags & 0x820) {
            TESObjectREFR_TrySet3D(this, 0, false);
        } else if (!(char*)this->Get3D2()) {
            TESObjectCELL* attachCell = this->parentCell;  // src: GUESS (medium)
            if (attachCell && attachCell->cellState == 7) {
                char* registry = ModelLoader_pInstance;  // src: GUESS (medium)
                unsigned loadedId = TES_GetCellPriority(g_tes, attachCell, 0);  // src: GUESS (low)
                ModelLoader_QueueReference(registry, (char*)this, loadedId, true);
            }
        }
    }

    if ((((Struct_1402dd930_DAT_143223e18*)pSaveLoadGame)->globalFlags >> 1) & 1) {
        if (IAnimationGraphManagerHolder_HasAnimationGraphManager((char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)))) {
            if (((changeBuf->changeFlags >> 0x1c) & 1) == 0) {
                TESForm_ForceChange((char*)this, 0x10000000u);
                if (this->ShouldPerformRevert())
                    IAnimationGraphManagerHolder_RevertAnimationGraphManager((char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)));
            }
        }
    }
}

// sub_1402e1430  name: TESObjectREFR::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1402e1430 -- TESObjectREFR post-load finalisation (companion of sub_1402e1180) using the second change-flag
// dword at a2+0x44 (and byte a2+0x48).
//   * resets the +0x68 cell-info cache (+0x24 = -1.0f, clear bit 4 of the word at +0x28);
//   * non-actors with change bit 0x200000: sub_1401e64c0(false), re-apply the base form via vtbl+0x380 unless the
//     first flag dword (a2+0x40) has 0x200000;
//   * extra-data reload (sub_1401793e0 / sub_140179a70), cell-attach check (sub_1401d4cb0) when the ref has a
//     cell-info block and a valid extra value (sub_140170dc0 != -1.0f);
//   * 0x8000020 -> vtbl+0x450(0) or sub_1402f3330(!(flags & 0x20)); extra flag 8 sync (sub_140170940/ad0/a50);
//   * owner (+0x60) id registration via sub_1402d9dd0 when change bit 0x4000000; final hooks for byte +0x48 bit 2.
void TESObjectREFR::Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1402e1430);
    BGSLoadFormBuffer* loadBuf = apLoadGameBuffer;
    TESForm_Revert((char*)this);

    // reset the cell-info cache: float -1.0 at +0x24, clear bit 4 at +0x28
    LOADED_REF_DATA* cellInfo = this->loadedData;  // src: GUESS (medium)
    if (cellInfo) {
        *(unsigned int*)&cellInfo->cachedRadius = 0xbf800000u;
        this->loadedData->flags &= 0xffef;
    }

    TESObjectREFR* isActor = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);  // src: GUESS (medium)
    if (!isActor && ((loadBuf->oldChangeFlags >> 0x15) & 1)) {
        TESForm_SetEmpty((char*)this, false);
        if ((char*)this->Get3D2()) {
            if (((loadBuf->changeFlags >> 0x15) & 1) == 0)
                TESProduceForm_UpdateProduce3D((char*)this, (char*)this->Get3D2());
        }
    }

    bool haveExtra = ExtraDataList_GetObjectHealth((char*)&this->extraList) != -1.0f;  // src: GUESS (medium)
    unsigned mask = isActor ? 0xa6061840u : 0xa6021c40u;  // src: GUESS (low)
    if (loadBuf->oldChangeFlags & mask)
        ExtraDataList_Revert((char*)&this->extraList, (char*)loadBuf);

    if (haveExtra && (((Struct_1402e1430_this*)this)->formFlagsHigh & 1)) {
        LOADED_REF_DATA* ci = this->loadedData;  // src: GUESS (medium)
        if (ci && ci->data3D) {
            char* owner = (char*)this->data.objectReference->GetModelComponent();  // src: GUESS (medium)
            if (owner && BGSDestructibleObjectForm_UpdateCurrentDamageStage(owner, (char*)this, true))
                this->UpdateAddonNodeSounds(0);
        }
    }

    if ((loadBuf->oldChangeFlags >> 0x1c) & 1) {
        TESObjectREFR* isActorA = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);  // src: GUESS (medium)
        if (!isActorA)
            this->ResetAnimation();
    }

    ExtraDataList_RevertUnsavedExtra((char*)&this->extraList, (char*)loadBuf);

    unsigned flags2 = loadBuf->oldChangeFlags;  // src: GUESS (medium)
    if (flags2 & 0x8000020) {
        if ((*(uint8_t*)&loadBuf->flags >> 2) & 1)
            this->ResetInventory(0);
        else
            this->TESObjectREFR::ResetInventory(((flags2 >> 5) & 1) == 0);
    }

    TESObjectREFR* isActorB = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);  // src: GUESS (medium)
    if (!isActorB) {
        if ((loadBuf->oldChangeFlags >> 0x16) & 1) {
            if (ExtraDataList_GetAction((char*)&this->extraList, 8))
                ExtraDataList_ClearAction((char*)&this->extraList, 8);
            else
                ExtraDataList_SetExtraFlags((char*)&this->extraList, 8);
        }
        char v = ExtraDataList_GetAction((char*)&this->extraList, 8);  // src: GUESS (medium)
        BGSOpenCloseForm_SetOpenState((char*)this, (unsigned char)v, true);
    }

    if ((char*)this->Get3D2()) {
        BSFadeNode* extraRef = (BSFadeNode*)((char*)this->Get3D2());  // src: GUESS (low)
        if (TESHavokUtilities_Should3DRagDoll((char*)this, (char*)extraRef)) {
            TESObjectREFR* isActorC = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? (char*)this : 0);  // src: GUESS (medium)
            if (!isActorC)
                this->RestoreRagDollData(0);
        }
    }

    char* owner = (char*)this->parentCell;  // src: GUESS (medium)
    if (owner && ((loadBuf->oldChangeFlags >> 0x1a) & 1)) {
        unsigned formId;  // src: GUESS (medium)
        if (this->_refCount & 0x3ff) {
            CreateRefHandle(&formId, this);
            owner = (char*)this->parentCell;
        } else {
            formId = BSUntypedPointerHandle_16_10_hNull;
        }
        TESObjectCELL_RemoveActivatingRef(owner, &formId);
    }

    TESObjectREFR* loadedInfo = (TESObjectREFR*)(this->loadedData);  // src: GUESS (medium)
    if (loadedInfo)
        LOADED_REF_DATA_ClearReplayDelayA((char*)loadedInfo);

    if ((*(uint8_t*)&loadBuf->flags >> 2) & 1) {
        if (IAnimationGraphManagerHolder_HasAnimationGraphManager((char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)))) {
            TESForm_ForceChange((char*)this, 0x10000000u);
            if (this->ShouldPerformRevert())
                IAnimationGraphManagerHolder_RevertAnimationGraphManager((char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)));
        }
    }
}

// sub_1402fd930  name: TESObjectREFR::UpdateAnimation  // src: COMMONLIB (vtable slot 0x7d: virtual void UpdateAnimation(float a_delta))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402fd930 -- TESObjectREFR per-frame update (this, float dt): unless flag 0x20 or 0x800 is set (then it
// returns flags>>5):
//   * with a loaded-data owner (sub_1402ebce0): door-type bases (0x1f) get vslot 0x2a8; the owner is pinned
//     (refcount at +8) while its pending-entry list (vslot 0x120 of its +0x18 member) is walked: for each entry
//     with +0x68 set, sub_1402205f0(entry, this) decides apply (sub_1402ef4f0, entry vslot 0x128(0.0f, 0),
//     sub_1402dfa00((TESObjectREFR*)this, entry+0x10), sub_1401d99b0) or keep (counted); when nothing is kept the list's
//     flag (+0x10 bit 3) is cleared;
//   * sub_1402fdd30((TESObjectREFR*)this) (timer list tick);
//   * under alloc-tag 0x3a: build a 0x30-byte update packet {dt, ..., kind dword 0x01000000 | owner-flag<<16,
//     word 1, byte 1}, send it through vslot 0x3c8 and sub_140553fc0(this+0x38, packet), then feed it to the
//     (*vslot 0x3f8) record table: sub_140217bd0 once, sub_140217be0 for each of up to 0x2a 0x78-byte records
//     (stopping at the first false).
char TESObjectREFR::UpdateAnimation(float dt /* src: GUESS (high) */) {
    SKD_FN(1402fd930);
    unsigned fl = this->formFlags;  // src: GUESS (medium)
    bool isDisabled = ((fl >> 11) & 1) != 0;  // src: GUESS (medium)
    if (((fl >> 5) & 1) || isDisabled)
        return fl >> 5;

    unsigned i = 0;  // src: GUESS (medium) record index
    if (TESObjectREFR_Get3D2(this)) {
        if (this->data.objectReference->formType == 0x1f)  // src: GUESS (medium) door base type
            CallSlot<void>(&TESObjectREFR_vtbl::UpdateRefLight, this);  // class: GUESS (confidence: medium) (read, not recorded)
        NiNode* owner = TESObjectREFR_Get3D2(this);  // src: GUESS (medium) loaded-data owner
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        NiTimeController* member = owner->controllers;  // src: GUESS (low) pending-entry holder
        if (member) {
            Struct_1402fd930_list* list = (Struct_1402fd930_list*)CallSlot<char*>(&NiTimeController_vtbl::AsNiControllerManager, member);  // src: GUESS (medium) pending-entry list; class: GUESS (confidence: medium) (read, not recorded)
            if (list && ((*(unsigned char*)&list->flags >> 3) & 1)) {
                int kept = 0;  // src: GUESS (high) count of entries kept
                unsigned k = 0;  // src: GUESS (high) loop index
                if (list->sequenceCount != 0) {
                    do {
                        NiControllerSequence* entry = (NiControllerSequence*)(((char**)list->sequences)[k]);  // src: GUESS (medium) pending entry
                        if (entry && entry->state) {
                            if (BSAnimGroupSequence_PlaySounds(entry, this)) {
                                TESObjectREFR_EndSequence(this, entry);
                                CallSlot<void>(&NiControllerSequence_vtbl::Deactivate, entry, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                                this->SetLastFinishedSequence((Opaque_140162670_sequence*)*(void**)&entry->name.data);
                                BGSOpenCloseForm_HandleAnimEnd(this, entry);
                            } else {
                                ++kept;
                            }
                        }
                        ++k;
                    } while (k < list->sequenceCount);
                    if (kept == 0)
                        list->flags &= 0xfff7;
                } else {
                    list->flags &= 0xfff7;
                }
            }
        }
        if (_InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1) == 1)
            CallSlot<void>(&NiNode_vtbl::DeleteThis, owner);
    }

    this->UpdateAnimation_RootDelays();

    unsigned old = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc-tag to restore
    core1_tlsAllocTag = 0x3a;

    unsigned char pkt[0x30];  // src: GUESS (medium) update packet
    ((Struct_1402fd930_pkt*)pkt)->deltaTime = dt;
    ((Struct_1402fd930_pkt*)pkt)->unk08 = 0;
    ((Struct_1402fd930_pkt*)pkt)->unk10 = 0;
    ((Struct_1402fd930_pkt*)pkt)->unk18 = 0;
    ((Struct_1402fd930_pkt*)pkt)->unk20 = 0;
    ((Struct_1402fd930_pkt*)pkt)->updateFlags = 0x1000000;
    ((Struct_1402fd930_pkt*)pkt)->unk2C = 1;
    pkt[0x2e] = 1;
    pkt[0x2a] = this->GetHasMandatoryAnimUpdate();
    CallSlot<void>(&TESObjectREFR_vtbl::ModifyAnimationUpdateData, this, pkt);  // class: GUESS (confidence: medium) (read, not recorded)
    IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), pkt);
    ((Struct_1402fd930_pkt*)pkt)->unk20 = 0;
    ((Struct_1402fd930_pkt*)pkt)->unk08 = 0;

    u64* tbl = CallSlot<unsigned long long*>(&TESObjectREFR_vtbl::GetBiped2, this);  // src: GUESS (medium) record table; class: GUESS (confidence: medium) (read, not recorded)
    char res = (char)(unsigned long long)tbl;  // src: GUESS (low) return value
    if (*tbl) {
        unsigned long long t[2];  // src: GUESS (low) record-walk state
        UpdateAnimationBIPObjectVisitor_ctor(t, pkt);
        char* recs = (char*)(*tbl);  // src: GUESS (medium) record array
        res = 1;
        do {
            if (!res)
                break;
            res = UpdateAnimationBIPObjectVisitor_call(t, (char*)&((Struct_1402fd930_recs_el*)recs)[(unsigned long long)i].bipObject[0]);
            ++i;
        } while (i < 0x2a);
    }
    core1_tlsAllocTag = old;
    return res;
}

// sub_14036d190  name: ReferenceEffect::InstantiateTransientHitEffect<BGSArtObject,ModelReferenceEffect>  // src: LE_MAP (??$InstantiateTransientHitEffect@VBGSArtObject@@VModelReferenceEffect@@@ReferenceEffect@@SAXPAVTESObjectREFR@@PAVBGSArtObject@@M0_N2PAVNiAVObject@@2@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESObjectREFR::ApplyArtObject)
// sub_14036d190 -- create and queue a controller task.
// Args: owner, target, float delay (xmm2), ref, bool simple, bool simpleFlag, NiRefObject* extra,
// bool queueFlag.  `simple` -> 0x38-byte controller (ctor sub_1405dc3b0(target, simpleFlag));
// otherwise an OwnedController (0x30: vtbl 141828b08, +0x18 target, +0x20 ref handle, +0x28 NiPointer
// extra; finished by sub_1405dc360(ctrl, owner)).  Both come from the MemoryManager.  A 0x d8-byte task
// wrapping the controller (sub_1405d6890) is then queued: sub_1405db480(task, delay, queueFlag) (tail).
void TESObjectREFR::ApplyArtObject(BGSArtObject* target /* src: GUESS (medium) */, float delay /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, bool simple /* src: GUESS (high) */, bool simpleFlag /* src: GUESS (medium) */, char* extra /* src: GUESS (medium) */, bool queueFlag /* src: GUESS (medium) */) {
    SKD_FN(14036d190);
    void* ctrl;  // src: GUESS (medium)
    if (simple)
        ctrl = new SimpleCtrl((void*)target, simpleFlag);
    else
        ctrl = new OwnedCtrl((void*)this, (void*)target, (char*)ref, extra);
    ReferenceEffect_InitializeTransientHitEffect(new Task(ctrl), delay, queueFlag);
}

// sub_1402f65b0  name: TESObjectREFR::ReleaseLoadedData  // src: GUESS (confidence: medium) (atomically swaps out self->loadedData via compare-exchange, then releases its NiPointers and deletes)
// sub_1402f65b0 -- atomically detach and destroy the pending 0x78-byte job record at self+0x68.
// The pointer is swapped out with a full-fence compare-exchange (only the winner continues); the job's
// two NiPointers (+0x68 and, under alloc-tag scope 0x34, +0x70) are reset, then the job is destroyed:
// sub_1402dd640, member NiPointers, sub_14021eab0(+0x30), the small inline-or-heap array at +0
// (capacity sign bit = inline; data +8; size +0x10: free sub_140ce2900 + size reset, base dtor
// sub_140ce0ca0) and finally the sized delete (0x78).
void TESObjectREFR::ReleaseLoadedData() {
    SKD_FN(1402f65b0);
    _mm_mfence();
    LOADED_REF_DATA* j = this->loadedData;
    // loadedData sits at +0x68, the slot the job pointer is swapped out of
    Job* prev = (Job*)_InterlockedCompareExchangePointer((void* volatile*)&this->loadedData, 0, j);
    if (!prev || prev != (Job*)j) return;
    if (char* p = (char*)j->data3D) {
        j->data3D = 0;
        Dec(p);
    }
    {
        TagScopeP tag(0x34);
        if (char* p = (char*)j->triggerPhantom) {
            j->triggerPhantom = 0;
            Dec(p);
        }
    }
    delete (Job*)j;
    static_assert(sizeof(Job) == 0x78, "layout");
}

// sub_140345c50  name: TESObjectREFR::Script_IsRegistered  // src: GUESS (confidence: low) (locks a global CS, walks a linked list via node[1], returns whether target was found)
// sub_140345c50: lock-guarded lookup of a pointer in global linked list (returns found flag)
bool TESObjectREFR::Script_IsRegistered() {
    SKD_FN(140345c50);
    bool found = false;  // src: GUESS (high)
    EnterCriticalSection(g_Script_AddPendingDisabledReference_data);  // guards the global list
    if (this) {
        Struct_140345c50_node* node = (Struct_140345c50_node*)g_Script_data_2;  // src: GUESS (medium)
        while (node->reference != (void*)this) {
            node = (Struct_140345c50_node*)node->next;
            if (!node)
                goto done;
        }
        found = true;
    }
done:
    LeaveCriticalSection(g_Script_AddPendingDisabledReference_data);
    return found;  // src: GUESS (low)
}

// sub_1402f4060  name: TESObjectREFR::IsDead  // src: COMMONLIB (vtable slot 0x99: virtual bool IsDead(bool a_notEssential = true) const)
// sub_1402f4060 -- form type 0x3e (+0x1a) with +0x14 != 7 -> flag bit 9, otherwise flag bit 0x17.
unsigned int TESObjectREFR::IsDead() {
    SKD_FN(1402f4060);
    TESForm* self = this;
    if (self->formType == FormType::kActorCharacter && self->formID != 7)
        return (unsigned int)(bool)((self->formFlags >> 9) & 1);
    return (unsigned int)(bool)(((self->formFlags >> 0x17) & 1) != 0);
}

// sub_1402f68c0  name: `anonymous namespace'::GetActorValueStorage  // src: FO4_PDB (?GetActorValueStorage@?A0x2e00eb8f@@YAPEAVActorValueStorage@@AEBVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.0 above the next one)
// sub_1402f68c0: if (sub_14017e840(this+0x70, 0xB4)) sub_14017fa30(this+0x70, r, true)
void TESObjectREFR::RemoveSubObjectByKey() {
    SKD_FN(1402f68c0);
    // Sub-object at +0x70, looked up by key 0xB4 (BaseExtraList::GetExtraByType)
    BaseExtraList* subobj = (BaseExtraList*)&this->extraList;  // src: GUESS (medium)
    BSExtraData* found = subobj->GetExtraByType(0xB4);  // src: GUESS (medium)
    // Remove only when the lookup succeeded (ExtraDataList::RemoveExtraLocked)
    if (found)
        ((void (*)(BaseExtraList* self, BSExtraData* a, bool b))ExtraDataList_RemoveExtra)(subobj, found, true);
}

// sub_1402ff890  name: TESObjectREFR::SetFirstFreeMarkerReserved  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::SetFirstFreeMarkerReserved: finds a free marker for an actor and reserves it under the lock, and gives its number; the activation and patrol procedures choose their marker with it)
// sub_1402ff890: lock this+0x88, vcall +0x50(0x80000000), dispatch via sub_1402ff700/sub_1402ff270 if idx != -1, unlock.
unsigned int TESObjectREFR::SetFirstFreeMarkerReserved(Actor* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(1402ff890);
    LockGuard g;
    g.p = (char*)&this->extraList._lock._writerThread;
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)&this->extraList._lock._writerThread);
    // vcall slot +0x50 with 0x80000000: lock-related state update on the object
    this->AddChange(0x80000000u);
    unsigned int index = TESObjectREFR_GetFirstFreeMarkerIndex(this, ctx, flags);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        TESObjectREFR_SetMarkerUsed(this, index, (void**)ctx, 1, 1);  // src: GUESS (low)
    }
    return index;  // src: GUESS (low)
}

// sub_1402ffa90  name: TESObjectREFR::GetCurrentCharge  // src: LE_MAP (?GetCurrentCharge@TESObjectREFR@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ffa90: returns sub_140164950(a1+0x70); if that is -1.0f, returns (float)(u16)sub_1401e2040(*(a1+0x40), a1+0x70)
float TESObjectREFR::GetCurrentCharge() {
    SKD_FN(1402ffa90);
    // -1.0f appears to be a "no cached value" sentinel; fall back to the enchantment charge lookup
    float charge = ExtraDataList_GetCurrentCharge(&this->extraList);  // src: GUESS (medium)
    if (charge == -1.0f)
        return (float)(unsigned short)TESEnchantableForm_GetFormBaseCharge(this->data.objectReference, &this->extraList);
    return charge;  // src: GUESS (low)
}

// sub_1402ffd40  name: TESObjectREFR::GetFloatClampedMin1  // src: GUESS (confidence: low) (returns max of a float getter on self+0x70 and 1.0f)
// sub_1402ffd40: returns max(sub_1401648c0(this+0x70), *(float*)DAT_141b5be28) (clamp to >= 1.0f)
float TESObjectREFR::GetFloatClampedMin1() {
    SKD_FN(1402ffd40);
    // Floor the value at the global 1.0f minimum.
    float value = ExtraDataList_GetHealthPerc(&this->extraList);  // src: GUESS (low)
    if (value > kFloat_1_copy10)
        return value;  // src: GUESS (low)
    return kFloat_1_copy10;
}

// sub_140301890  name: TESObjectREFR::QBoundInsideMultibound  // src: FO4_PDB (order: between 1403016e0 and 140302bf0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 73, here 70)
// sub_140301890 -- false if the object from virtual(+0x380) has +0xf0 == 0, else whether
// arg->+0x18 virtual(+0x140)(&obj->+0xe4) returns 2.
bool TESObjectREFR::QBoundInsideMultibound(void* ctx__p) {
    SKD_FN(140301890);
    Struct_140301890_ctx* ctx /* src: GUESS (low) */ = (Struct_140301890_ctx*)ctx__p;
    NiAVObject* obj = this->Get3D2();  // src: GUESS (medium) (vtbl slot 0x70 = Get3D2)
    if ((*(int*)&obj->worldBound.radius) == 0) return false;
    Struct_140301890_manager* manager = ctx->manager;  // src: GUESS (low)
    return ((int (*)(void*, void*))((void**)manager->unk00)[0x140 / 8])(manager, &obj->worldBound) == 2;
}

// sub_140407af0  name: TESTrapListener::CheckKeyword  // src: LE_MAP (?CheckKeyword@TESTrapListener@@SA_NPAVTESObjectREFR@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 5.0 above the next one)
// sub_140407af0 -- if the object at +0x40 has type byte 0x18 and resolves, dispatch vtbl[0x240](arg, resolved); else return true.
char TESObjectREFR::VisitRef(Projectile* obj /* src: GUESS (low) (callback context passed through to vtbl slot 0x240) */) {
    SKD_FN(140407af0);
    TESBoundObject* target = (TESBoundObject*)(*(char**)&this->data.objectReference);  // src: GUESS (medium) (object referenced from this+0x40)
    if (((char*)target)[0x1a] == 0x18) {  // type byte at +0x1A, 0x18 = accepted form type
        BGSKeyword* resolved = target->LookupByID();  // src: GUESS (medium) (result of TESForm::LookupByID)
        if (resolved) return ((TESObjectREFR*)obj)->HasKeywordHelper(resolved);
    }
    return 1;
}

// sub_14071f720  name: `anonymous namespace'::RequestWeaponAnimationChange  // src: LE_MAP (?RequestWeaponAnimationChange@?A0xd0b24259@@YAIAAVActor@@_NFFABW4RequestedAnimationSet@AIMHProcessDefs@@P6AXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@PAX@Z4AAUMiddleHighProcessData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 6.2 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14071f720: builds two scrap-array entries, calls sub_1407d9f90, then releases the scrap buffers.
long long TESObjectREFR::PlayIdleWithTags(char useAltTag /* src: GUESS (low) */, short tagA /* src: GUESS (low) */, short tagB /* src: GUESS (low) */, unsigned* flagsPtr /* src: GUESS (low) */, long long ctxA /* src: GUESS (low) */, AIProcess* ctxB /* src: GUESS (low) */, MiddleHighProcessData* ctxBase /* src: GUESS (low) */) {
    SKD_FN(14071f720);
    int tag3 = tagA;  // src: GUESS (medium)
    // one BSScrapArray (retail rsp+0x90): {lo, data}, cap at +0x10, size at +0x18
    struct {
        Buf16 h;
        unsigned cap;
        unsigned pad;
        unsigned n[4];
    } arrObj = {};
    Buf16& bufHdr = arrObj.h;  // src: GUESS (medium)
    unsigned& capacity = arrObj.cap;  // src: GUESS (medium)
    unsigned(&counts)[4] = arrObj.n;  // src: GUESS (medium)
    Guard g = {counts};
    BSTArrayBase_ctor((char*)counts);
    // splitlocal_fix: retail stack record rsp+0x80..0x90 {allocator +0x0, bufferRef +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v27[0x0 + 0x10];
    using slf_v27_t0 = void**;
    slf_v27_t0& allocator = *reinterpret_cast<slf_v27_t0*>(slf_v27 + 0x0 + 0x0);
    static_assert(sizeof(slf_v27_t0) <= 0x8, "splitlocal_fix: allocator overruns its retail slot");
    using slf_v27_t1 = Buf16*;
    slf_v27_t1& bufferRef = *reinterpret_cast<slf_v27_t1*>(slf_v27 + 0x0 + 0x8);
    static_assert(sizeof(slf_v27_t1) <= 0x8, "splitlocal_fix: bufferRef overruns its retail slot");
    allocator = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    bufferRef = &bufHdr;
    BSTArrayBase_InitialReserve(counts, &allocator, 2, 0x10);
    allocator = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    void* handleA;  // src: GUESS (medium)
    FixedStrings* strings = FixedStrings_GetSingleton();  // FixedStrings singleton (src: GUESS (low))
    BSFixedString_ctor_b1040(&handleA, (void* const*)(&strings->iLeftHandType));  // src: GUESS (low)
    int tagAVal = tag3;  // src: GUESS (medium)
    allocator = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    bufferRef = &bufHdr;
    unsigned idxA = BSTArrayBase_AddUninitialized(counts, (IAllocatorFunctor*)&allocator, capacity, 0x10);  // src: GUESS (low)
    allocator = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idxA != 0xFFFFFFFFu) {
        Struct_14071f720_entryA* entryA = (Struct_14071f720_entryA*)(bufHdr.hi + ((unsigned long long)idxA << 4));  // src: GUESS (low)
        BSFixedString_ctor_b1040((void**)entryA, (void* const*)&handleA);  // src: GUESS (low)
        entryA->tagValue = tagAVal;
    }
    void* handleB;  // src: GUESS (medium)
    FixedStrings* singletonB = FixedStrings_GetSingleton();  // FixedStrings singleton (src: GUESS (low))
    BSFixedString_ctor_b1040(&handleB, (void* const*)(&singletonB->iRightHandType));  // src: GUESS (low)
    short tagBShort = tagB;  // src: GUESS (medium)
    int tagBVal = tagBShort;  // src: GUESS (medium)
    allocator = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    bufferRef = &bufHdr;
    unsigned idxB = BSTArrayBase_AddUninitialized(counts, (IAllocatorFunctor*)&allocator, capacity, 0x10);  // src: GUESS (low)
    allocator = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idxB != 0xFFFFFFFFu) {
        Struct_14071f720_entryA* entryB = (Struct_14071f720_entryA*)(bufHdr.hi + ((unsigned long long)idxB << 4));  // src: GUESS (low)
        BSFixedString_ctor_b1040((void**)entryB, (void* const*)&handleB);  // src: GUESS (low)
        entryB->tagValue = tagBVal;
    }
    int flagVal = useAltTag ? 0x51 : 0x43;  // src: GUESS (medium)
    long long result = BGSAnimationSystemUtils_RequestAnimationSet_d9f90(this, &flagVal, &bufHdr, *flagsPtr, (unsigned)(((long long)this) == ((long long)TESObjectREFR_pPlayerRefr)) + 3, ctxA, (long long)ctxB, (long long)&ctxBase->lock, false);
    rel(&handleB);
    rel(&handleA);
    char* cur = bufHdr.hi;  // src: GUESS (medium)
    if (cur) {
        if (counts[0]) {
            unsigned remaining = counts[0];  // src: GUESS (medium)
            do {
                rel(cur);
                cur += 0x10;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&bufHdr);
        counts[0] = 0;
    }
    return result;
}

// sub_140755b40  name: PlayerCharacter::GetBumpedRef  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PlayerCharacter::GetBumpedRef: gives the reference that belongs to the body the player's controller bumped into; the update of the player asks it)
// Reconstructed sub_140755b40
TESObjectREFR* TESObjectREFR::GetRefNodeFromHandle() {
    SKD_FN(140755b40);
    RefGuard guard;
    TESObjectREFR* outRef = nullptr;  // src: GUESS (medium)

    bhkCharacterController* refHandleObj = (bhkCharacterController*)Actor_GetCharController((char*)this);  // src: GUESS (low)
    if (refHandleObj) {
        bhkRefObject* firstEntry = bhkCharacterController_GetSupportBody(refHandleObj);  // src: GUESS (low)
        if (((void*)firstEntry) != (void*)sub_1410661d0(refHandleObj)) {
            Struct_140755b40_holderObj* holderObj = (Struct_140755b40_holderObj*)sub_1410661d0(refHandleObj);  // src: GUESS (low)
            NiAVObject* sceneNode = nullptr;  // src: GUESS (medium)
            if (holderObj) {
                NiCollisionObject* colObj = bhkNiCollisionObject_Getbhk(holderObj->worldObject);  // src: GUESS (medium)
                if (colObj) {
                    sceneNode = colObj->sceneObject;
                }
            }
            if (sceneNode) {
                TESObjectREFR* refNode = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(sceneNode);  // src: GUESS (medium) [retyped refNode -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                if (refNode) {
                    // Take a reference on the found node; the guard releases it on return.
                    _InterlockedIncrement((volatile long*)&refNode->_refCount);
                    guard.p = (char*)refNode;
                    outRef = refNode;
                }
            }
        }
    }

    if (!guard.p)
        return nullptr;

    return outRef;  // src: GUESS (low)
}

// sub_14078aad0  name: ProcessLists::GetActorsWithinRangeOfPoint<`anonymous namespace'::GetActorsbyPtrFunctor<BSScrapArrayAllocator> >  // src: FO4_PDB (??$GetActorsWithinRangeOfPoint@U?$GetActorsbyPtrFunctor@VBSScrapArrayAllocator@@@?A0x7c4dd731@@@ProcessLists@@AEBAXAEBVNiPoint3@@MAEAU?$GetActorsbyPtrFunctor@VBSScrapArrayAllocator@@@?A0x7c4dd731@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 18.2, 4.7 above the next one)
// Collects objects from handle array (+0x30) and global DAT_143230778 within radius a3 of point a2 into scrap array *a4.
void TESObjectREFR::CollectNearbyRefs(float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* out__p, bool ignoreZ /* src: GUESS (low) */) {
    SKD_FN(14078aad0);
    ScrapArr** out /* src: GUESS (medium) */ = (ScrapArr**)out__p;
    unsigned count = *(unsigned*)&this->data;  // src: GUESS (medium)
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
        unsigned* handles = (unsigned int*)((*(void**)((char*)(this) + 0x30)));  // src: GUESS (medium)
        RefGuard_14078aad0 ref;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &ref.p);
        Struct_14078aad0_obj* obj = (Struct_14078aad0_obj*)ref.p;  // src: GUESS (high)
        if (obj) {
            float dz = obj->positionZ - pos[2];  // src: GUESS (medium)
            float dy = obj->positionY - pos[1];  // src: GUESS (medium)
            float dx = obj->positionX - pos[0];  // src: GUESS (medium)
            float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
            if (!ignoreZ)
                distSq += dz * dz;
            if (distSq < radius * radius) {
                ScrapArr* arr = *out;  // src: GUESS (medium)
                ScrapAllocFunctorLoop fn(arr);  // src: GUESS (medium)
                unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&fn, arr->cap, 8);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFF) {
                    char** data = arr->data;  // src: GUESS (high)
                    data[idx] = (char*)obj;
                    _InterlockedIncrement((volatile long*)((Struct_14078aad0_obj_2*)obj)->handleRefCount);
                    obj = (Struct_14078aad0_obj*)ref.p;
                    data[idx] = (char*)obj;
                }
            }
        }
    }

    PlayerCharacter* globalRef = ((PlayerCharacter*)g_pPlayer);  // src: GUESS (medium)
    float dz = globalRef->data.location.z - pos[2];  // src: GUESS (high)
    float dy = globalRef->data.location.y - pos[1];  // src: GUESS (high)
    float dx = globalRef->data.location.x - pos[0];  // src: GUESS (high)
    float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
    if (!ignoreZ)
        distSq += dz * dz;
    if (distSq < radius * radius) {
        RefGuard_14078aad0 ref((char*)globalRef);  // src: GUESS (medium)
        char* obj = ref.p;  // src: GUESS (medium)
        ScrapArr* arr = *out;  // src: GUESS (medium)
        ScrapAllocFunctorTail fn(arr);  // src: GUESS (medium)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&fn, arr->cap, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF) {
            char** data = arr->data;  // src: GUESS (high)
            data[idx] = obj;
            if (obj) {
                _InterlockedIncrement((volatile long*)(obj + 0x28));
                obj = ref.p;
            }
            data[idx] = obj;
        }
    }
}

// sub_1402e0270  name: TESObjectREFR::SayToCallBack  // src: FO4_PDB (TESObjectREFR::SayToCallBack, Diaphora partial match (Same rare KOKA hash, ratio 0.852), agrees with candidate rank 1)
// sub_1402e0270: lookup via sub_1401e5860, vtbl+0x160 call, sub_1401692e0(+0x70); set flag byte or float default
// static
void* TESObjectREFR::SayToCallBack(unsigned formId /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1402e0270);
    Struct_1402e0270_found* found = (Struct_1402e0270_found*)((TESForm * (*)(unsigned key)) TESForm_GetFormByNumericID)(formId);  // src: GUESS (low)
    if (found) {
        // vtbl slot 0x2C (AsReference2) at offset 0x160
        found = (Struct_1402e0270_found*)(*(const TESForm_vtbl**)found)->AsReference2((TESForm*)found);
        if (found) {
            found = (Struct_1402e0270_found*)ExtraDataList_GetExtraDataByType((char*)&found->extraList);  // src: GUESS (low)
            if (found) {
                // flag set: mark byte at +0x18; otherwise store default float at +0x1C
                if (flag)
                    *(char*)&found->isVoicePaused = 1;
                else
                    found->fSubtitleSpeechDelay = fSubtitleSpeechDelay;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1402e5c00  name: TESObjectREFR::AddAddonNodes  // src: LE_MAP (?AddAddonNodes@TESObjectREFR@@SA_NPAVNiNode@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402e5c00 -- recursive node walk (sibling of sub_1402e5fe0): for a node whose RTTI chain contains
// DAT_143327880, removes every child whose +0x10 name starts with "BASE" (vfunc[0x1d0](child, idx)); then, if the
// owning entry (sub_1401ba9d0(DAT_14219ded8, this->0x12c)) is live and not flagged (+0x7a bit0), fetches its
// vfunc[0x250](0) sub-object, clears its vfunc[0x28]() target's +0xf8, seeds it with a clock-derived float
// (sub_140ce44e0(sub_1401ea850(), -1) % 1000 * 0.01f via sub_1402e63f0) and re-attaches it through this->vfunc[0x1a8](obj,1).
// Then recurses over all children; if anything changed, rewrites the flag bits at +0xf4 (&~0x10 | 2).
// static
char TESObjectREFR::AddAddonNodes(BSFadeNode* node /* src: GUESS (medium) */) {
    SKD_FN(1402e5c00);
    BSValueNode* self = (BSValueNode*)node;  // src: GUESS (medium) node object, offsets past the known header
    unsigned int childIdx = 0;  // src: GUESS (medium) loop index over children, reused by second loop
    char changed = 0;  // src: GUESS (medium) set when any child was removed or re-attached
    if (!self)
        return 0;
    Struct_1402e5c00_rtti* rtti = (Struct_1402e5c00_rtti*)((NiObject*)self)->GetRTTI();  // src: GUESS (medium) RTTI chain walk
    if (rtti) {
        while ((char*)rtti != BSValueNode_ms_RTTI) {
            rtti = rtti->next;
            if (!rtti)
                goto LABEL_21;
        }
        {
            unsigned int i = 0;  // src: GUESS (high) loop index over children
            if ((unsigned short)i < self->children.freeIdx) {
                do {
                    NiObject* child = (NiObject*)((void**)self->children.data)[i];  // src: GUESS (medium) child node
                    if (child) {
                        NiNode* childObj = child->AsNode();  // src: GUESS (medium)
                        if (childObj) {
                            const char* name = childObj->name.data;  // src: GUESS (high) name at +0x10
                            if (name) {
                                if (!strncmp(name, str_BASE, 4))
                                    ((void (*)(void*, unsigned int))(*(const NiNode_vtbl**)childObj)->DetachChildAt2)(childObj, i);
                            }
                        }
                    }
                    ++i;
                } while (i < self->children.freeIdx);
            }
        }
        BGSAddonNode* owner = TESDataHandler_GetAddonNode(g_pTESDataHandler, self->value);  // src: GUESS (medium) owning entry
        if (owner) {
            if ((int)BSFixedString_length((char* const*)&owner->model)) {
                if (!((char)owner->data.flags & 1)) {
                    NiAVObject* subObj = (NiAVObject*)(((void* (*)(void*, int))(*(BGSAddonNode_vtbl**)(owner))->Clone3D_4A)(owner, 0));  // src: GUESS (medium) sub-object
                    if (subObj) {
                        BSFadeNode* target = subObj->AsFadeNode();  // src: GUESS (medium)
                        if (target)
                            target->userData = 0;
                        Opaque_1402e5c00_clock* clock = (Opaque_1402e5c00_clock*)GetSharedRandomGenerator();  // src: GUESS (low) clock source
                        unsigned int seed = BSRandom_UnsignedInt(clock, -1);  // src: GUESS (low) random seed
                        TESObjectREFR::RandomizeAddons(subObj, (float)(seed % 1000u) * 0.01f);
                        ((NiNode*)self)->AttachChild(subObj, true);
                        changed = 1;
                    }
                }
            }
        }
    }
LABEL_21:
    if (self->children.freeIdx) {
        do {
            NiObject* child2 = (NiObject*)((void**)self->children.data)[childIdx];  // src: GUESS (medium)
            if (child2) {
                BSFadeNode* childNode = (BSFadeNode*)child2->AsNode();  // src: GUESS (medium)
                if (childNode)
                    changed |= TESObjectREFR::AddAddonNodes(childNode);  // src: GUESS (low)
            }
            ++childIdx;
        } while (childIdx < self->children.freeIdx);
    }
    if (changed)
        self->flags = (self->flags & 0xffffffefu) | 2u;
    return changed;  // src: GUESS (low)
}

// sub_1402e6300  name: TESObjectREFR::HasAddonNodes  // src: LE_MAP (?HasAddonNodes@TESObjectREFR@@SA_NPAVNiNode@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402e6300 -- recursive search: object class chain (vcall 0x10) contains DAT_143327880 with children count != 0, or any child (vcall 0x18) recursively does.
// static
bool TESObjectREFR::HasAddonNodes(BSFadeNode* apNode /* name src: FO4_PDB */) {
    SKD_FN(1402e6300);
    if (apNode) {
        // Walk the class chain looking for the light RTTI; a match only counts if the child count is nonzero.
        for (Struct_1402e6300_cls* cls = (Struct_1402e6300_cls*)(char*)apNode->GetRTTI();  // src: GUESS (medium)
             cls;
             cls = (Struct_1402e6300_cls*)cls->parent) {
            if ((char*)cls == BSValueNode_ms_RTTI) {
                if ((apNode->children.size) != 0) return true;
                break;
            }
        }
        unsigned idx = 0;  // src: GUESS (high)
        if ((apNode->children.freeIdx) != 0) {
            do {
                Struct_1402e6300_child* child = (Struct_1402e6300_child*)(((void**)(apNode->children.data)))[idx];  // src: GUESS (medium)
                if (child) {
                    BSFadeNode* grandchild = (BSFadeNode*)((char*)((NiObject*)child)->AsNode());  // src: GUESS (medium); class: GUESS (confidence: low) (read, not recorded)
                    if (grandchild && TESObjectREFR::HasAddonNodes(grandchild)) return true;
                }
                idx++;
            } while (idx < (apNode->children.freeIdx));
        }
    }
    return false;
}

// sub_1402e2520  name: TESObjectREFR::LoadHavokDataForCollisionObject  // src: LE_MAP (?LoadHavokDataForCollisionObject@TESObjectREFR@@SAXPAVbhkNiCollisionObject@@AAUObjectRecData@bhkWorldNS@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void TESObjectREFR::LoadHavokDataForCollisionObject(bhkCollisionObject* self, void* ctx__p) {
    SKD_FN(1402e2520);
    Struct_1402e2520_ctx* ctx /* src: GUESS (low) */ = (Struct_1402e2520_ctx*)ctx__p;
    bhkNiCollisionObject* const collObj = self;  // src: GUESS (high) same object viewed as collision object
    Struct_1402e2520_st* st = ctx->recordInfo;  // src: GUESS (medium) load-game state
    Struct_1402e2520_arr* arr = ctx->savedBodies;  // src: GUESS (medium) scrap array
    BGSLoadGameBuffer* buf = (BGSLoadGameBuffer*)st->buffer;  // src: GUESS (medium) BGSLoadGameBuffer
    char* obj = (char*)collObj->body;  // src: GUESS (high) physics body at +0x20
    *(unsigned short*)&self->flags &= 0xffbf;
    if (!obj) return;

    bool kind = false;
    for (Struct_1402e2520_r* r = (Struct_1402e2520_r*)(*(char* (***)(char*))obj)[0x10 / 8](obj); r; r = r->baseRtti) {
        if ((char*)r == bhkRigidBody_ms_RTTI) {
            kind = true;
            break;
        }
    }
    bhkRefObject* body = (bhkRefObject*)(kind ? obj : 0);
    if (!body) return;

    Struct_1402e2520_root* root = st->ref;  // src: GUESS (medium) 3D root
    Vec3 pos;
    pos.x = 0;
    pos.y = 0;
    pos.z = 0;
    float q[4];
    unsigned char stateFlags = st->flags;
    if (stateFlags & 2) {
        st->flags = stateFlags & 0xfd;
        pos.x = root->positionX;
        pos.y = root->positionY;
        pos.z = root->positionZ;
        char* rootRef = (root->formType == 0x3e) ? (char*)root : 0;
        float ex = root->angleX, ey = root->angleY, ez = root->angleZ;
        M3 m;
        if (rootRef)
            NiMatrix3_FromEulerAnglesXYZ(&m, 0.0f, 0.0f, ez);
        else
            NiMatrix3_FromEulerAnglesXYZ(&m, ex, ey, ez);
        NiQuaternion_FromRotation(q, m.m);
    } else {
        rd((char*)buf, &pos, 0xc);
        rd((char*)buf, q, 0x10);
    }

    unsigned char updateFlags = st->flags;
    unsigned char moved = updateFlags & 1;
    bool toRoot = false;
    if (updateFlags & 4) {
        unsigned char fb = 0;
        buf->LoadDataEndian(&fb, 1);
        moved = fb & 1;
        if (fb & 2) bhkRigidBody_SetMotionType(body, 4);
        toRoot = (fb & 4) != 0;
    }
    if (toRoot != (((*(unsigned short*)&self->flags) >> 10 & 1) != 0)) ++ctx->mismatchCount;
    if (toRoot) {
        Struct_1402e2520_p* p = (Struct_1402e2520_p*)(char*)self->AsBhkBlendCollisionObject();
        if (!p || (p->flags & 1) || !(*(char (***)(char*))p)[0x178 / 8]((char*)p)) {
            NiAVObject* t = collObj->sceneObject;
            t->local.translate.x = pos.x;
            t->local.translate.y = pos.y;
            t->local.translate.z = pos.z;
            NiQuaternion_ToRotation(q, (float*)&collObj->sceneObject->local);
        }
        bhkNiCollisionObject_ForceNoSync(collObj);
    } else {
        float dx = root->positionX - pos.x;
        float dy = root->positionY - pos.y;
        float dz = root->positionZ - pos.z;
        float lim = CELL_WIDTH_FLOAT;
        if (!((dx * dx + dy * dy) + dz * dz >= lim * lim)) {
            __m128 v = _mm_set_ps(q[0], q[3], q[2], q[1]);
            __m128 sq = _mm_mul_ps(v, v);
            sq = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 0x4e));
            __m128 s = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0xb1), sq);
            s = _mm_shuffle_ps(s, s, 0);
            __m128 mask = _mm_cmpeq_ss(s, _mm_setzero_ps());
            __m128 r = _mm_rsqrt_ss(s);
            __m128 t = _mm_mul_ss(_mm_mul_ss(s, r), r);
            __m128 five = _mm_sub_ss(_mm_load_ss(&kFloat_3_copy2), t);
            __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_load_ss(&kFloat_0p5_copy3), r), five);
            __m128 k = _mm_andnot_ps(mask, h);
            k = _mm_shuffle_ps(k, k, 0);
            __declspec(align(16)) float out[4];
            _mm_store_ps(out, _mm_mul_ps(v, k));
            (*(void (***)(char*, float*))body)[0x1b0 / 8]((char*)body, out);
            float sc = kFloat_0p0142875;
            __declspec(align(16)) float tr[4];
            tr[0] = pos.x * sc;
            tr[1] = pos.y * sc;
            tr[2] = pos.z * sc;
            tr[3] = 0.0f;
            (*(void (***)(char*, float*))body)[0x1a8 / 8]((char*)body, tr);
        }
        if (!((*(unsigned short*)&self->flags >> 10) & 1)) self->hktoNiTransform();
    }

    NiAVObject* root3d = (NiAVObject*)(((*(unsigned short*)&self->flags >> 10) & 1) ? (char*)collObj->sceneObject : 0);
    float startX = NiPoint3_ZERO[0], startY = NiPoint3_ZERO[1], startZ = NiPoint3_ZERO[2];
    float endX = startX, b1 = startY, b2 = startZ;
    bhkRefObject* stored = 0;
    if (moved) {
        Vec3 pa, pb;
        pa.x = pa.y = pa.z = 0;
        pb.x = pb.y = pb.z = 0;
        rd((char*)buf, &pa, 0xc);
        rd((char*)buf, &pb, 0xc);
        stored = body;
        startX = pa.x;
        startY = pa.y;
        startZ = pa.z;
        endX = pb.x;
        b1 = pb.y;
        b2 = pb.z;
    }
    void* functor[2];
    functor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor[1] = arr;
    unsigned idx = ((unsigned (*)(unsigned* size, void* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)((unsigned*)&arr->count, functor, arr->capacity, 0x28);
    if (idx == 0xffffffffu) return;
    Struct_1402e2520_e* e = &arr->entries[(unsigned long long)idx];
    e->startX = startX;
    e->startY = startY;
    e->startZ = startZ;
    e->endX = endX;
    e->endY = b1;
    e->endZ = b2;
    e->rigidBody = stored;
    e->sceneObject = root3d;
}

// sub_1402f5cd0  name: TESObjectREFR::UpdateMultiboundShapeTransformsRecursive  // src: FO4_PDB (order: between 1402f58a0 and 1402f60c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1089, here 989)
// sub_1402f5cd0: recursive BSMultiBoundNode multi-bound shape update / OBB conversion
bool TESObjectREFR::UpdateMultiboundShapeTransformsRecursive(void* obj__p) {
    SKD_FN(1402f5cd0);
    Opaque_1402f5cd0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1402f5cd0_ctx*)this;
    Struct_1402f5cd0_obj* obj /* src: GUESS (medium) */ = (Struct_1402f5cd0_obj*)obj__p;
    bool result = false;  // src: GUESS (low)
    if (!obj)
        return false;

    Struct_1402f5cd0_rtti* rtti = (Struct_1402f5cd0_rtti*)(*(void*(__fastcall**)(char*))(obj->unk00)->unk10)((char*)obj);  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (rtti) {
        while (rtti != (void*)BSMultiBoundNode_ms_RTTI) {
            rtti = rtti->next;
            if (!rtti)
                goto check_children;
        }

        float zAngle;  // src: GUESS (medium)
        float yAngle;  // src: GUESS (medium)
        float xAngle;  // src: GUESS (medium)
        float wAngle;  // src: GUESS (medium)
        NiMatrix3_ExtractAngleAndAxis(&obj->worldRotation, &zAngle, &yAngle, &xAngle, &wAngle);

        bool hasRot = fabs(zAngle) > kInt4_88e368f1_3ee4f8b5_eb1c432d_3f1a36e2;  // src: GUESS (medium)
        Struct_1402f5cd0_multiBound* multiBound = obj->multiBound;  // src: GUESS (medium)
        Struct_1402f5cd0_shape* shape = multiBound->shape;  // src: GUESS (medium)

        float* aabb = (float*)RTDynamicCast_a97da(shape, 0, desc_1420e10a0, desc_1420e1078, 0);  // src: GUESS (medium)
        float* obb = (float*)RTDynamicCast_a97da(shape, 0, desc_1420e10a0, desc_1420e10c8, 0);  // src: GUESS (medium)

        const float* extSrc;  // src: GUESS (medium)
        if (aabb) {
            extSrc = aabb + 0xB;
        } else if (obb) {
            extSrc = obb + 0xB;
        } else {
            extSrc = NiPoint3_ZERO;
        }

        float origX = extSrc[0];  // src: GUESS (low)
        float extX = origX;  // src: GUESS (low)
        float extY = extSrc[1];  // src: GUESS (low)
        float extZ = extSrc[2];  // src: GUESS (low)

        if (hasRot) {
            float angle = zAngle;  // src: GUESS (medium)
            if (angle < 0.0f) {
                angle += kFloat_6p283185;
                zAngle = angle;
            }
            if (fabs(angle - kFloat_1p570796) < kInt4_88e368f1_3ee4f8b5_eb1c432d_3f1a36e2 ||
                fabsf(angle - kFloat_4p712389) < kFloat_1em5) {
                extX = extY;
                extY = origX;
                hasRot = false;
            }
            if (fabs(angle - kFloat_6p283185) >= kVec4_Neg1p889097e26_0p6023999_4p712389_0 && hasRot) {
                aabb = nullptr;
                shape = (Struct_1402f5cd0_shape*)(new OBBAlloc());
                obb = (float*)shape;
                (*(__m128*)&shape->rotation) = _mm_loadu_ps(&obj->worldRotation);
                (*(__m128*)&shape->unk50) = _mm_loadu_ps(&obj->unk8C);
                shape->unk60 = obj->unk9C;
                shape->isAxisAligned = BSMultiBoundOBB_IsRotationAxisAligned((const float*)shape);

                NiRefObject* oldShape = (NiRefObject*)multiBound->shape;  // src: GUESS (medium)
                if (((char*)oldShape) != (char*)shape) {
                    _InterlockedIncrement((volatile long*)&shape->refCount);
                    multiBound->shape = shape;
                    if (oldShape) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1) {
                            oldShape->DeleteThis();
                        }
                    }
                }
            }
        }

        float center[3];  // src: GUESS (medium)
        center[0] = obj->worldPositionX;
        center[1] = obj->worldPositionY;
        center[2] = obj->worldPositionZ;

        if (obj->unk124 == 1) {
            unsigned int i = 0;  // src: GUESS (medium)
            unsigned int count = obj->count;  // src: GUESS (medium)
            if (count) {
                char** children = (char**)obj->children;  // src: GUESS (medium)
                while (true) {
                    Struct_1402f5cd0_child* child = (Struct_1402f5cd0_child*)children[i];  // src: GUESS (medium)
                    if (child) {
                        center[0] = child->centerX;
                        center[1] = child->centerY;
                        center[2] = child->centerZ;
                        break;
                    }
                    if (++i >= count)
                        break;
                }
            }
        }

        (*(void(__fastcall**)(char*, float*))(*(char**)shape + 0x168))((char*)shape, center);

        float scale = obj->scale;  // src: GUESS (medium)
        extX *= scale;
        extY *= scale;
        extZ *= scale;

        if (aabb) {
            aabb[0xB] = extX;
            aabb[0xC] = extY;
            aabb[0xD] = extZ;
        }
        if (obb) {
            obb[0xB] = extX;
            obb[0xC] = extY;
            obb[0xD] = extZ;
        }

        (*(void(__fastcall**)(char*))(obj->unk00)->unk178)((char*)obj);
        result = true;
    }

check_children:
    Struct_1402f5cd0_node* node = (Struct_1402f5cd0_node*)(*(char*(__fastcall**)(char*))(obj->unk00)->unk18)((char*)obj);  // src: GUESS (medium)
    if (!node || idx >= node->childCount)
        return result;

    do {
        char* child = ((char**)node->children)[idx];  // src: GUESS (medium)
        if (TESObjectREFR_UpdateMultiboundShapeTransformsRecursive(ctx, (Struct_1402f5cd0_obj*)child))
            return true;
        ++idx;
    } while (idx < node->childCount);

    return result;
}
