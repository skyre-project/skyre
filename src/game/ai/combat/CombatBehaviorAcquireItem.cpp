// CombatBehaviorAcquireItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAcquireItem.h
#include "types/CombatBehaviorAcquireItem.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatPath.h"
#include "types/CombatBehaviorThreadLocalData.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_140877130_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140877130_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140877130_unk158) == 0x28, "Struct_140877130_unk158 layout");
}
namespace {
// Struct_140877130_pathObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140877130_pathObj {
    unsigned char _pad_0[0x104];
    unsigned int flags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_140877130_pathObj) == 0x108, "Struct_140877130_pathObj layout");
}
extern "C" __declspec(thread) void* tls_currentThread;
extern "C" float DAT_1420a4030;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Start(void* p);  // 1408d9000
extern "C" long long CombatPathUtilities_CreatePath_ecc80(Actor* a1, Actor* a2, float a3, int a4);  // 1408ecc80
// 1408ecc80
namespace {

struct RefGuard {
    char* p;  // src: GUESS (medium) (ref-counted object pointer)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium) (refcount block inside object)
            int prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);  // src: GUESS (medium) (refcount value before decrement)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct CachedActorRef {
    RefGuard ref;  // src: GUESS (medium) (guarded actor reference)
    char* ptr;  // src: GUESS (medium) (cached actor pointer)
};

struct CachedHandlePair {
    unsigned handle;  // src: GUESS (medium) (actor handle)
    char* ptr;  // src: GUESS (medium) (cached actor pointer)
};

}
namespace {
// Struct_140877320_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140877320_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140877320_unk6A0) == 0x160, "Struct_140877320_unk6A0 layout");
}
namespace {
// Struct_140877320_pathObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140877320_pathObj {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (low) (field of CombatPath)
};
static_assert(sizeof(Struct_140877320_pathObj) == 0x18, "Struct_140877320_pathObj layout");
}
namespace {
// Struct_140877320_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140877320_mgr {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    char* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140877320_mgr) == 0xD8, "Struct_140877320_mgr layout");
}
namespace {
// Struct_140877320_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140877320_actor {
    unsigned char _pad_0[0x5C];
    float locationZ;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x6C];
    unsigned int actorStateFlags;  // CC  src: GUESS (low)
    unsigned char _pad_D0[0x28];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140877320_actor) == 0x100, "Struct_140877320_actor layout");
}
namespace {
// Struct_140877320_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140877320_tls {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
    unsigned char _pad_6A8[0x2360];
    int initEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140877320_tls) == 0x2A10, "Struct_140877320_tls layout");
}
// Opaque_140877320_behaviorThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140877320_behaviorThread;
namespace {
// Struct_140877320_mgr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140877320_mgr2 {
    unsigned char _pad_0[0x10];
    void* inventory;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140877320_mgr2) == 0x18, "Struct_140877320_mgr2 layout");
}
namespace {
struct ActionInput {};
struct ScrapArray {};
}
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" void* PlayerCharacter_GetItemCount(void* self, TESBoundObject* a2);  // 1402e8630
extern "C" unsigned AnimationSystemUtils_UtilsClipData_dtor(long long* self);  // 140547760
extern "C" void AIProcess_SetHigh_ActivationHeight(char* a, float b);  // 1406f4580
extern "C" void* CombatAnimation_ctor(void* self, void* a2, void* a3, int actionIndex);  // 14080e020
extern "C" unsigned char CombatAnimation_Check(char* a);  // 14080e1a0
extern "C" void CombatAnimation_Execute(void*** a);  // 14080e1c0
extern "C" float sub_14080e3d0(char* self, void* a2);
extern "C" float CombatAnimation_GetLength(char* self);  // 14080e450
extern "C" void CombatInventory_ForceEquipmentUpdate(void* self);  // 140825180
extern "C" void CombatBehaviorAccessors_Fail();  // 1408728f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" void* vtbl_1418058c0[];
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420a4150;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e508[];
extern "C" int DAT_14219e520;
extern "C" float DAT_14324430c;
extern "C" unsigned int _tls_index;
namespace {

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            long prev = _InterlockedExchangeAdd(rc, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct PlayerRef {
    unsigned h;
    unsigned pad;
    char* p;
};

struct TESActionDataLocal {
    void* vftable;
    char pad08[0x20];
    char* str28;
    char* str30;
    char pad38[0x28];
    char alloc60[8];
    long long* data68;
    void* unk70;
    unsigned size78;
    unsigned pad7C;
    int state80;  // sub_14080e450 caches a flag here (+0x80)
    char pad84[0x1C];  // retail keeps the object at [rbp-0x60 .. rbp+0x40)

    __forceinline TESActionDataLocal(char* a2, char* a3, int a4) {
        CombatAnimation_ctor(this, a2, a3, a4);
    }

    __forceinline ~TESActionDataLocal() {
        long long* p = data68;
        if (p) {
            unsigned n = size78;
            if (n) {
                uintptr_t cnt = n;
                do {
                    AnimationSystemUtils_UtilsClipData_dtor(p);
                    p += 4;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)alloc60);
            size78 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size78);
        vftable = vtbl_1418058c0;
        BSFixedString_Release(&str30);
        BSFixedString_Release(&str28);
        ActionInput_dtor_f3900((ActionInput*)this);
    }
};

__forceinline char* get_tls_base() {
    return ((char**)__readgsqword(0x58))[_tls_index];
}

__forceinline char* get_tls_6a0() {
    return *(char**)(get_tls_base() + 0x6A0);
}

}
struct BGSLoadGameBuffer;
namespace {
// Struct_140877980_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140877980_base {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140877980_base) == 0x8, "Struct_140877980_base layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void CombatAcquireItem_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140875cb0
struct BGSSaveGameBuffer;
struct CombatTargetSaveRecord;
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void CombatBehaviorContextAcquireWeapon_SaveGame(CombatTargetSaveRecord* self, BGSSaveGameBuffer* stream);  // 140875bf0

// sub_140877130  name: CombatBehaviorAcquireItem::Enter  // src: LE_MAP (?Enter@CombatBehaviorAcquireItem@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_140877130: resolves actor and target handle refs, starts combat package or updates state.
void CombatBehaviorAcquireItem::Enter() {
    SKD_FN(140877130);
    CombatBehaviorAcquireItem* pathState /* src: GUESS (low) */ = this;
    CombatBehaviorThreadLocalData* threadCtx = (CombatBehaviorThreadLocalData*)tls_currentThread;  // src: GUESS (medium) (TLS context pointer)
    CombatController* combatState = (CombatController*)((Struct_140877130_unk158*)threadCtx->unk158)->combatController;  // src: GUESS (low) (sub-context of thread ctx)

    Actor* actor;  // src: GUESS (medium) (actor being driven) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handle;  // src: GUESS (medium) (actor handle)
    if (combatState->cacheCount != 0) {
        actor = (Actor*)combatState->cachedAttacker;
        handle = 0;
    } else {
        handle = combatState->attackerHandle;
        actor = nullptr;
    }

    CachedHandlePair handlePair;  // src: GUESS (medium) (handle plus cached pointer)
    handlePair.handle = handle;
    handlePair.ptr = (char*)actor;

    CachedActorRef actorRef;  // src: GUESS (medium) (ref-counted actor cache)
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &actorRef.ref.p);
        actor = (Actor*)actorRef.ref.p;
    }
    actorRef.ptr = (char*)actor;

    ((void (*)(char*, void*))(*(Actor_vtbl**)actor)->DrawWeaponMagicHands)((char*)actor, nullptr);

    unsigned targetHandle = pathState->itemRefHandle;  // src: GUESS (medium) (target handle from input block)
    RefGuard targetRef;  // src: GUESS (medium) (ref-counted target)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, &targetRef.p);

    Actor* target = (Actor*)(targetRef.p);  // src: GUESS (medium) (resolved target)
    if (target) {
        float extraOffset = pathState->itemRadius;  // src: GUESS (low) (input float added to radius)
        float globalOffset = fCombatAcquireWeaponReachDistance;  // src: GUESS (low) (global float constant)
        float boundRadius = actor->GetBoundRadius();  // src: GUESS (high) (Actor::GetBoundRadius)
        long long newPathRef = CombatPathUtilities_CreatePath_ecc80(actor, target, boundRadius + extraOffset + globalOffset, 3);  // src: GUESS (medium) (result of path start)

        long long oldPathRef = (long long)pathState->path;  // src: GUESS (medium) (previously stored ref)
        if (oldPathRef != newPathRef) {
            if (newPathRef) {
                _InterlockedIncrement((volatile long*)(newPathRef + 8));
            }
            *(long long*)&pathState->path = newPathRef;
            if (oldPathRef) {
                if (_InterlockedExchangeAdd((volatile long*)(oldPathRef + 8), -1) == 1) {
                    ((NiRefObject*)oldPathRef)->DeleteThis();
                }
            }
        }

        CombatPath* curPathRef = (CombatPath*)pathState->path;  // src: GUESS (medium) (current stored ref)
        Struct_140877130_pathObj* pathObj = (Struct_140877130_pathObj*)curPathRef->GetRequest();  // src: GUESS (low) (object behind path ref)
        pathObj->flags |= 0x20u;
        CombatPath_Start(pathState->path);  // src: GUESS (high) (CombatPath::Start)
    } else {
        CombatBehaviorThread* combatCtx = (CombatBehaviorThread*)tls_currentThread;  // src: GUESS (medium) (TLS context reloaded for the no-target path)
        CombatBehaviorThread_SetStatus(combatCtx, (char*)1);
        CombatBehaviorThread_Ascend(combatCtx);  // src: GUESS (high) (CombatBehaviorThread::Ascend)
    }
}

// sub_140877320  name: CombatBehaviorAcquireItem::Update  // src: FO4_PDB (?Update@CombatBehaviorAcquireItem@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140877320: CombatBehaviorFindWeapon / pick-up-weapon update (AcquireWeapon tree; attacknpc: the unarmed victim
// goes for a weapon). a1: +0 path, +8 weapon ref handle, +0x10 its base form, +0x18 state float, +0x20 / +0x24 pick-up
// timer (start, length), +0x28 / +0x2C action timer. With a path: update it; failed (5) -> abort the thread; done ->
// release it. Else: first wait (+0x2C == 0: start the timer unless the actor is busy); action timer over -> turn to
// the weapon, run the pick-up action (BGSAction 9 via TESActionData sub_14080e020) and take both timers from its
// event times; pick-up timer over -> sub_1402f11b0(weapon, actor, 1, base or 0, count, 0) and refresh the combat
// inventory (sub_140825180). Draft fk05, checked against Hex-Rays and the asm argument registers of every call
// (retail +0x1ae .. +0x1e0 pick-up, +0x360 .. +0x404 action). Changes: sub_14080e450 is read as a float (retail
// maxss xmm0), sub_1408728f0 takes no arguments.
void CombatBehaviorAcquireItem::Update() {
    SKD_FN(140877320);
    CombatBehaviorAcquireItem* thread /* src: GUESS (medium) */ = this;
    CombatPath* path = (CombatPath*)thread->path;  // src: GUESS (medium)
    if (path) {
        path->Update();
        NiRefObject* pathObj = (NiRefObject*)thread->path;  // src: GUESS (medium)
        int pathState = ((Struct_140877320_pathObj*)pathObj)->state;  // src: GUESS (medium)
        if (pathState == 5) {
            Opaque_140877320_behaviorThread* behaviorThread = (Opaque_140877320_behaviorThread*)get_tls_6a0();  // src: GUESS (medium)
            ((void (*)(char* a, char* b))CombatBehaviorThread_SetStatus)((char*)behaviorThread, (char*)1);
            ((void (*)(char* a))CombatBehaviorThread_Ascend)((char*)behaviorThread);
        } else if ((unsigned int)(pathState - 1) > 2 && pathObj) {
            thread->path = nullptr;
            if (pathObj) {
                if (_InterlockedExchangeAdd((volatile long*)&pathObj->_refCount, -1) == 1) {
                    pathObj->DeleteThis();
                }
            }
        }
        return;
    }

    if (thread->waitTimer.targetTime == 0.0f) {
        Struct_140877320_mgr* mgr = (Struct_140877320_mgr*)*(char**)(*(char**)(get_tls_6a0() + 0x158) + 0x20);  // src: GUESS (medium)
        HandleRef ref;
        Struct_140877320_actor* actor;  // src: GUESS (medium)
        unsigned h;  // src: GUESS (medium)
        if (mgr->cacheCount) {
            actor = (Struct_140877320_actor*)mgr->actor;
            h = 0;
        } else {
            h = mgr->attackerHandle;
            actor = nullptr;
        }
        PlayerRef pr;
        pr.h = h;
        pr.p = (char*)actor;
        char* out = nullptr;  // src: GUESS (medium)
        if (h) {
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&pr.h, &out);
            ref.p = out;
            actor = (Struct_140877320_actor*)out;
        }
        volatile char* keep = (char*)actor;  // src: GUESS (medium)
        (void)keep;
        if ((actor->actorStateFlags & 0xE0u) < 0x60u) {
            float actionDelay = fCombatAcquirePickupAnimationDelay;  // src: GUESS (medium)
            float now = AITimer_fTimer;  // src: GUESS (medium)
            thread->waitTimer.startTime = now;
            thread->waitTimer.targetTime = actionDelay;
        }
        return;
    }

    float now = AITimer_fTimer;  // src: GUESS (medium)
    if (thread->pickupTimer.targetTime != 0.0f && (now - thread->pickupTimer.startTime) > thread->pickupTimer.targetTime) {
        Struct_140877320_tls* tls = (Struct_140877320_tls*)get_tls_base();  // src: GUESS (medium)
        Struct_140877320_mgr* mgr = (Struct_140877320_mgr*)*(char**)(((Struct_140877320_unk6A0*)tls->currentThread)->behaviorController + 0x20);  // src: GUESS (medium)
        HandleRef ref1;
        char* actor;  // src: GUESS (medium)
        unsigned h;  // src: GUESS (medium)
        if (mgr->cacheCount) {
            actor = mgr->actor;
            h = 0;
        } else {
            h = mgr->attackerHandle;
            actor = nullptr;
        }
        PlayerRef pr;
        pr.h = h;
        pr.p = actor;
        char* out1 = nullptr;  // src: GUESS (medium)
        volatile char* keep;  // src: GUESS (medium)
        if (h) {
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&pr.h, &out1);
            ref1.p = out1;
            actor = out1;
            keep = out1;
        } else {
            keep = actor;
        }
        (void)keep;

        unsigned weaponHandle = thread->itemRefHandle;  // src: GUESS (medium)
        HandleRef weaponRef;  // src: GUESS (low)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&weaponHandle, &weaponRef.p);  // src: GUESS (low)
        TESObjectREFR* weaponRefPtr = (TESObjectREFR*)weaponRef.p;  // src: GUESS (medium) [retyped weaponRefPtr -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        if (!weaponRefPtr || (weaponRefPtr->formFlags & 0x820) != 0) {
            CombatBehaviorAccessors_Fail();
        } else {
            TESBoundObject* baseForm = (TESBoundObject*)thread->itemObject;  // src: GUESS (medium)
            int itemCount;  // src: GUESS (medium)
            long long baseFormArg;  // src: GUESS (medium)
            if ((void*)weaponRefPtr->data.objectReference == (void*)baseForm) {
                itemCount = 1;
                baseFormArg = 0;
            } else {
                int countDiff = (int)(intptr_t)PlayerCharacter_GetItemCount(weaponRefPtr, baseForm);  // src: GUESS (medium)
                itemCount = countDiff < 0 ? -countDiff : countDiff;
                baseFormArg = (long long)thread->itemObject;
            }
            weaponRefPtr->ActivateRef(actor, 1, baseFormArg, itemCount, false);
            Struct_140877320_mgr2* mgr2 = (Struct_140877320_mgr2*)*(char**)(((Struct_140877320_unk6A0*)tls->currentThread)->behaviorController + 0x20);  // src: GUESS (medium)
            CombatInventory_ForceEquipmentUpdate(mgr2->inventory);
        }
        *(unsigned int*)&thread->pickupTimer.targetTime = 0;
        thread->itemRadius = -1.0f;
        return;
    }

    if ((now - thread->waitTimer.startTime) > thread->waitTimer.targetTime) {
        if (thread->itemRadius < 0.0f) {
            ((void (*)(char* a))CombatBehaviorThread_Ascend)(get_tls_6a0());
        } else {
            unsigned h = thread->itemRefHandle;  // src: GUESS (medium)
            HandleRef ref_target;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&h, &ref_target.p);
            TESObjectREFR* weaponRefPtr = (TESObjectREFR*)ref_target.p;  // src: GUESS (medium)
            if (!weaponRefPtr || (weaponRefPtr->formFlags & 0x820) != 0) {
                CombatBehaviorAccessors_Fail();
            } else {
                Struct_140877320_tls* tls = (Struct_140877320_tls*)get_tls_base();  // src: GUESS (medium)
                Struct_140877320_mgr* mgr = (Struct_140877320_mgr*)*(char**)(((Struct_140877320_unk6A0*)tls->currentThread)->behaviorController + 0x20);  // src: GUESS (medium)
                HandleRef ref_player;
                Struct_140877320_actor* actor;  // src: GUESS (medium)
                unsigned hp;  // src: GUESS (medium)
                if (mgr->cacheCount) {
                    actor = (Struct_140877320_actor*)mgr->actor;
                    hp = 0;
                } else {
                    hp = mgr->attackerHandle;
                    actor = nullptr;
                }
                PlayerRef pr;
                pr.h = hp;
                pr.p = (char*)actor;
                char* out_p = nullptr;  // src: GUESS (medium)
                volatile char* keep;  // src: GUESS (medium)
                if (hp) {
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&pr.h, &out_p);
                    ref_player.p = out_p;
                    actor = (Struct_140877320_actor*)out_p;
                    keep = out_p;
                } else {
                    keep = (char*)actor;
                }
                (void)keep;

                AIProcess_SetHigh_ActivationHeight(actor->currentProcess, weaponRefPtr->data.location.z - actor->locationZ);
                {
                    TESActionDataLocal actionData(((char*)actor), (char*)weaponRefPtr, 9);
                    if (CombatAnimation_Check((char*)&actionData)) {
                        if (StatsMenu_InitSkills_guard > tls->initEpoch) {
                            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                            if (StatsMenu_InitSkills_guard == -1) {
                                FixedStrings_ctor(g_FixedStrings);
                                crt_atexit(AtExit_FixedStrings);
                                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                            }
                        }
                        float pickUpRaw = sub_14080e3d0((char*)&actionData, g_strPickUp);  // src: GUESS (medium)
                        float pickUpLength = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(pickUpRaw), _mm_set_ss(kFloat_0p01_copy3)));  // src: GUESS (medium)
                        thread->pickupTimer.startTime = AITimer_fTimer;
                        thread->pickupTimer.targetTime = pickUpLength;

                        float actionRaw = CombatAnimation_GetLength((char*)&actionData);  // src: GUESS (medium)
                        float actionLength = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(actionRaw), _mm_set_ss(kFloat_0p01_copy3)));  // src: GUESS (medium)
                        thread->waitTimer.startTime = AITimer_fTimer;
                        thread->waitTimer.targetTime = actionLength;

                        CombatAnimation_Execute((void***)&actionData);
                    } else {
                        thread->pickupTimer.startTime = AITimer_fTimer;
                        thread->pickupTimer.targetTime = 0.01f;
                        thread->waitTimer.startTime = AITimer_fTimer;
                        thread->waitTimer.targetTime = 0.01f;
                    }
                }
            }
        }
    }
}

// sub_140877980  name: CombatBehaviorAcquireItem::LoadGame  // src: FO4_PDB (CombatBehaviorAcquireItem::LoadGame, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.825), agrees with candidate rank 1)
// Swap refcounted pointer at self+0 to sub_140855090(stream), then update sub-objects at +8, +0x28, +0x20.
void CombatBehaviorAcquireItem::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140877980);
    char* base /* src: GUESS (medium) byte view of self for offset access */ = (char*)this;
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(apLoadGameBuffer);  // src: GUESS (medium) new object returned by stream lookup
    NiRefObject* oldObj = (NiRefObject*)*(volatile long**)base;  // src: GUESS (medium) previously held refcounted object
    if (*(void**)base != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *(void**)base = newObj;
        // Release the old object; its refcount lives at +8, and the last ref calls its vtable slot 1.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    CombatAcquireItem_LoadGame(base + 8, apLoadGameBuffer);
    AITimer_LoadGame(base + 0x28, apLoadGameBuffer);
    AITimer_LoadGame(base + 0x20, apLoadGameBuffer);
}

// sub_140877930  name: CombatBehaviorAcquireItem::SaveGame  // src: FO4_PDB (order: between 140875900 and 140877980; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 73, here 73)
// sub_140877930: loads *(a1) and calls sub_140854fa0, sub_140875bf0 on a1+8, then sub_140736e90 on a1+0x28 and a1+0x20.
void CombatBehaviorAcquireItem::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140877930);
    CombatBehaviorAcquireItem* self /* src: GUESS (medium) */ = (CombatBehaviorAcquireItem*)this;
    CombatObject_Save(stream, self->path);
    CombatBehaviorContextAcquireWeapon_SaveGame((CombatTargetSaveRecord*)&self->itemRefHandle, stream);
    AITimer_SaveGame(&self->waitTimer.startTime, stream);
    AITimer_SaveGame(&self->pickupTimer.startTime, stream);
}
