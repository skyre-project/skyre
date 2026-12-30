// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/_enums.h"
#include "types/Sky.h"
#include "types/ActorValueOwner.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/Struct_14068fb70.h"
#include "types/NiRefObject.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/TESFaction.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include <string.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESRace.h"
#include "types/CachedValues.h"
#include "types/TESForm.h"
#include "types/bhkCharacterController.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/ExtraDismemberedLimbs.h"
#include "task_msg_ref28_spin_guard.h"
#include <math.h>
#include <windows.h>
#include "types/Struct_14067f1d0.h"
#include "types/BGSBodyPartData.h"
#include "types/NiAVObject.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/NiNode.h"
#include "types/REFR_LOCK.h"
#include "types/InventoryChanges.h"
#include "types/PlayerCharacter.h"
#include "types/TESActorBase.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/Character.h"
#include "types/TESAmmo.h"
#include "types/GarbageCollector.h"
#include "types/Struct_1404231a0.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkRefObject.h"
#include "types/ProcessLists.h"
#include "types/TES.h"
#include "global_names.h"  // global names
#include "types/BGSScene.h"
#include "types/RefrInteraction.h"
#include "types/bhkWorld.h"
#include "polymorphic_object.h"

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_p_a0_5: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_p_a0_5 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
}
extern "C" void Actor_AttackAlarm_82ed0(TESObjectREFR*, Actor*, unsigned char, int);  // 140682ed0
namespace {
// Struct_140682ed0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140682ed0_DAT_143230778 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
    unsigned char _pad_100[0x864];
    unsigned int unk964;  // 964
    unsigned char _pad_968[0x1B0];
    void* unkB18;  // B18
    unsigned char _pad_B20[0xCB];
    unsigned char unkBEB;  // BEB
    unsigned char _pad_BEC[0x4];
};
static_assert(sizeof(Struct_140682ed0_DAT_143230778) == 0xBF0, "Struct_140682ed0_DAT_143230778 layout");
}
namespace {

struct ScrapArray {
    void* allocator;
    unsigned* data;
    unsigned capacity;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};

struct Ctx {
    ScrapArray* arr;
    char* obj1;
    char* obj2;
};

struct H {
    Ctx ctx;
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
extern "C" extern unsigned DAT_1420b3a64;
extern "C" extern char* DAT_14219e570;
extern "C" extern char* DAT_1421a05d0;
extern "C" extern char* DAT_143230778;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ExtraDataList_AddToPlayerCrimeList(char* list, void* item, float val);  // 140161c50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, char* obj);  // 140240f50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int* TESObjectREFR_GetHandle_6d8a0(int* out, char* obj);  // 14036d8a0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void TESFaction_SetPCAnEnemy(char* s, char on);  // 1403b4b40
extern "C" long long* BGSAssualtActorEvent_ctor(long long* out, char* a, char* b, long long c, unsigned char flag);  // 14052fd80
extern "C" float Calendar_GetHour(char* self);  // 140645fe0
extern "C" char Actor_GetIgnoreCrime(long long* self, int param_2, long long volume, long long* filterRef, unsigned int baseLevel);  // 140676930
extern "C" void Actor_SayCrimeDialogue(char* self, int a, char* countedRef, char* sourceForm, unsigned p5);  // 14067e0c0
extern "C" void* Actor_GetCrimeTrackingFaction(char* self);  // 14067ea40
extern "C" void Actor_SetAngryAtPlayer(char* self, unsigned char on);  // 1406864b0
extern "C" bool Actor_GetShouldAttackActor(char* self, char* target, int mode, int cacheMode);  // 14068c170
extern "C" void Actor_AddFactionMinorCrime(long long self, unsigned a2);  // 14069c810
extern "C" void Actor_AddFactionMajorCrime(long long self, unsigned a2);  // 14069c930
extern "C" void Actor_AddCrimeTrackingFactionCrimeGold(void* self, char* crime);  // 14069d730
extern "C" unsigned Actor_RequestDetectionLevel(char* self, void* b, int c);  // 1406a2520
extern "C" void ProcessLists_AlertWitnesses(char* self, Ctx* ctx);  // 1406b8570
extern "C" void sub_1406bace0(H* self);
extern "C" bool IsActorUnsetOrAlive(long long* self);  // 1406be290
extern "C" void sub_1406bf270(void* self, void* out);
extern "C" void* AssaultCrime_GetEventSource(void);  // 1406c0cc0
extern "C" bool Actor_IsInCombatantFaction(char* a);  // 1406c8d10
extern "C" bool Actor_InKillMove(char* a);  // 1406cc8f0
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
extern "C" void AIProcess_SetArrested(char* a, char* b);  // 1406fdd60
extern "C" void AIProcess_SetCrimeReaction(char* a, char* b);  // 140701320
extern "C" void ProcessLists_AddtoGlobalCrimeList(char* self, char* obj);  // 140781c50
extern "C" unsigned* Crime_ctor_b6d60(unsigned* self, unsigned id, unsigned* p3, unsigned* p4, void* p5, unsigned p6, void* p7);  // 1407b6d60
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
// extern "C"
namespace {

struct ScrapArrayScope : ScrapArray {
    __forceinline ScrapArrayScope() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        pad14 = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayScope() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct CtxScope {
    Ctx ctx;
    __forceinline CtxScope(ScrapArray* arr, unsigned* h1, unsigned* h2) {
        ctx.arr = arr;
        ctx.obj1 = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(h1, &ctx.obj1);
        ctx.obj2 = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h2, &ctx.obj2);
    }
    __forceinline ~CtxScope() {
        sub_1406bace0((H*)&ctx);
    }
};

struct CrimeMem {
    char pad[0x78];
    static void* operator new(size_t sz) { return MemoryManager_Allocate_0b9f0(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline CrimeMem(char* a1, char* a2, int* h1, unsigned* h2) {
        int* p4 = TESObjectREFR_GetHandle_6d8a0(h1, a2);
        unsigned* p3 = BSPointerHandleManagerInterface_GetHandle(h2, a1);
        Crime_ctor_b6d60((unsigned*)this, 3, p3, (unsigned*)p4, nullptr, 0, nullptr);
    }
};

}
namespace {
// Struct_140684450_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140684450_objRef {
    unsigned char _pad_0[0x230];
    void* linkedObj;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_140684450_objRef) == 0x238, "Struct_140684450_objRef layout");
}
namespace {
// Struct_140684450_linkedData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140684450_linkedData {
    unsigned char _pad_0[0x28];
    void* linkedObj;                        // 28  src: GUESS (low)
    char isFactionRemoved;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140684450_linkedData) == 0x38, "Struct_140684450_linkedData layout");
}
extern "C" void* ExtraDataList_GetFactionChangesExtra(void* p);  // 140171100
extern "C" unsigned char TESFaction_IsPlayerResistingArrest(void* a);  // 1403b5590
namespace {
// Struct_140684520_heldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140684520_heldRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140684520_heldRef) == 0x1B, "Struct_140684520_heldRef layout");
}
namespace {
// Struct_140684520_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140684520_target {
    unsigned char _pad_0[0xF8];
    char* predicateObj;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140684520_target) == 0x100, "Struct_140684520_target layout");
}
// Opaque_140684520_predicateObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140684520_predicateObj;
// Opaque_140684520_smartPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140684520_smartPtr;
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" unsigned char AIProcess_GetArrested(char* a);  // 1406fdd80
namespace {
struct RefGuard {
    char* p;  // src: GUESS (low) ref held until scope exit
    ~RefGuard() {
        if (p) {
            char* refObj = (char*)&((Struct_RefGuard_p*)p)->unk20[0];  // src: GUESS (medium) controlled object inside the ref block
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)refObj)->DeleteThis();
        }
    }
};
}
extern "C" void Actor_WarpTo(Actor*, void*, float, float, long long, long long, unsigned char);  // 140677370
namespace {
// Struct_140684f20_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140684f20_p {
    unsigned char _pad_0[0xF8];
    long long unkF8;  // F8
};
static_assert(sizeof(Struct_140684f20_p) == 0x100, "Struct_140684f20_p layout");
}
namespace {
// Struct_140684f20_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140684f20_children {
    unsigned char _pad_0[0x10];
    void* followers;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int followerCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140684f20_children) == 0x28, "Struct_140684f20_children layout");
}
namespace {
// Struct_140684f20_scrap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140684f20_scrap {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140684f20_scrap) == 0x20, "Struct_140684f20_scrap layout");
}
extern "C" char* ExtraDataList_GetFollowerExtra(void* p);  // 140162d00
extern "C" unsigned BSTArrayBase_AddUninitialized(void* tbl, void* functor, unsigned n, unsigned sz);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* tbl, void* data, int a, int b, unsigned last, unsigned sz);  // 140ce0980
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
// Intrusive ref-count at +0x28 of the pointed-to object; last release goes through the vtable at +0x20.
struct Ref {
    char* p;
    Ref() : p(nullptr) {}
    Ref(void* slot, int) : p(nullptr) { ((void (*)(void* slot, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(slot, &p); }
    explicit Ref(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_a0_5*)p)->unk28[0]);
    }
    Ref(const Ref& o) : p(o.p) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_a0_5*)p)->unk28[0]);
    }
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_p_a0_5*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_p_a0_5*)p)->unk20[0])->DeleteThis();
    }
};
struct Functor {
    void* vt;
    void* arr;
    explicit Functor(void* a) : vt(vtbl_1417efb40), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
}
struct ScrapArray_1406851b0;
extern "C" bool Actor_CollectFollowers(Actor* self, char* a2);  // 140684f20
extern "C" float Actor_ComputeOffsetForFollowers_85290(Actor* self, char* a2, float pad);  // 140685290
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_1420b6c40;
namespace {
struct Functor_1406851b0 {
    void* vt;
    void* p;
};  // src: GUESS (low) vt/p are the functor's vtable and target fields
struct Scrap {
    unsigned int d[4];  // src: GUESS (low) d[0] is the element count
    Scrap() { BSTArrayBase_ctor((char*)this); }
    ~Scrap() { BSTArrayBase_dtor_e0ca0(this); }
};
// (fix 2026-10-27 split-local: retail array v6 @rsp+0x38 size 0x28 as ONE object; the callees read the
// count at +0x18, which is the embedded scrap allocator v8 @rsp+0x50)
struct ScrapArr {
    void* a;                            // +0x00  src: GUESS (low)
    void* b;                            // +0x08 data  src: GUESS (low)
    unsigned int cap;                   // +0x10 (retail v7)  src: GUESS (low)
    unsigned int pad;                   // +0x14  src: GUESS (low)
    Scrap alloc;                        // +0x18 (retail v8; alloc.d[0] is the count)  src: GUESS (low)
};
static_assert(sizeof(ScrapArr) == 0x28, "");
}
namespace {
// Struct_140685290_itemList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140685290_itemList {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140685290_itemList) == 0x20, "Struct_140685290_itemList layout");
}
namespace {
// Struct_140685a30_posA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140685a30_posA {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140685a30_posA) == 0xC, "Struct_140685a30_posA layout");
}
extern "C" float AIProcess_GetActorHeight(AIProcess* aux);  // 140702370
extern "C" void AIProcess_SetBaseScale(void* aux, float v);  // 1407023a0
typedef char* (*GetFn)(void* self, void* buf);
struct PlayerCamera;
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" float sub_1408f8c70(void* p);
extern "C" char* DAT_1431df300;
extern "C" PlayerCamera* DAT_1431a5478;
namespace {
// Struct_140685bc0_objectManager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140685bc0_objectManager {
    unsigned char _pad_0[0x1F8];
    TESForm* defaultObj;  // 1F8  src: GUESS (low) (a default-object form slot); name src: GUESS (low)
    unsigned char _pad_200[0x9FB];
    char isDefaultObjectSet;  // BFB  src: GUESS (medium)
    unsigned char _pad_BFC[0x4];
};
static_assert(sizeof(Struct_140685bc0_objectManager) == 0xC00, "Struct_140685bc0_objectManager layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool sub_1403b92a0(void*, Actor*, long long);
extern "C" void* DAT_1421a05f0;
namespace {
// Struct_140685c00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140685c00_src {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140685c00_src) == 0x10, "Struct_140685c00_src layout");
}
extern "C" float Actor_IsPointDeepUnderWater(TESObjectREFR* a, float b, TESObjectCELL*);  // 140685c30
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* p);  // 1402bee00
namespace {
// Struct_140686260_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140686260_p {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140686260_p) == 0x100, "Struct_140686260_p layout");
}
struct PlayerCharacter;
extern "C" float DAT_141b5be90;
extern "C" float* AIProcess_GetActorMountEntryPosition(void* self);  // 140725be0
extern "C" bhkCharacterController* AIProcess_GetCharController(void* self);  // 140722110
extern "C" bool bhkCharacterController_CheckGoodPos(Actor* self, void* arg, const char* flags, bool doSecond);  // 141063e80
extern "C" void NiPoint3_Unitize(void* v);  // 1402b6540
namespace {
struct Vec3 {
    float x, y, z;
};
struct Flags {
    bool b0;
    char rest[4];
};
struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(rcObj + 8)) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void AIProcess_ResetMiddleHighHeadOffset(AIProcess* p);  // 140728710
extern "C" void sub_140728730(void* p);
extern "C" void Actor_StartDeferredKill(void* self, int a);  // 1406cc910
extern "C" void Actor_EndDeferredKill(void* self, int a);  // 1406cc950
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(void*, bool);  // 14069cf00
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
extern "C" char AIProcess_GetGreetingFlag(void*);  // 1406f5250
extern "C" char TESPackage_IsInterruptPackage(TESPackage*);  // 14049c4d0
extern "C" float AIProcess_GetAwarePlayerTimer(void*);  // 1406f35b0
namespace {
// Struct_140686770_extraData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140686770_extraData {
    unsigned char _pad_0[0x10];
    unsigned char canTalk;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140686770_extraData) == 0x18, "Struct_140686770_extraData layout");
}
extern "C" void BaseExtraList_GetExtraByType_0x54(char* a);  // 1401702b0
extern "C" char* ExtraDataList_GetPackageStartLocation(void* self);  // 140164c50
extern "C" void ExtraDataList_AddBadPositionExtra(char* self);  // 140169a90
extern "C" void TESObjectREFR_SetPackageStartLocation(Actor* self, TESWorldSpace* a, TESObjectCELL* b, long long c, float f);  // 140303ba0
extern "C" void Actor_WarpActorAndFollowers_845f0(Actor* self, void* a2, float a3, float a4, long long target1, long long target2, unsigned char a7, unsigned char a8, unsigned char a9);  // 1406845f0
namespace {
struct RelGuard {
    char* p;  // src: GUESS (medium)
    ~RelGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (medium)
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
struct Obj {};

struct RefNode {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    RefNode* p;
    __forceinline NiPtr(RefNode* r) : p(r) {
        if (r)
            _InterlockedIncrement(&r->refCount);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

struct Mat3 {
    float m[9];
};
}
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" char* TESRace_GetBodyPartData(char* a);  // 1403e6250
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" char* DAT_1431e0178;
extern "C" char* DAT_1431e0180;
extern "C" char Actor_CanMove(Actor*);  // 1406878c0
extern "C" int AIProcess_GetAnimAction(AIProcess*);  // 1406f6470
extern "C" float DAT_141b5be28;
namespace {
}
extern "C" unsigned char TESObjectREFR_IsAnOwner(TESObjectREFR* p, void* actor, int a, int b);  // 140300cf0
extern "C" void InventoryChanges_RemoveAllItems(InventoryChanges* a, void* b, void* c, unsigned char d, unsigned int e, int f, unsigned long long g);  // 140239e60
extern "C" void REFR_LOCK_SetLocked(REFR_LOCK* p, int flag);  // 140180d30
extern "C" void TESObjectREFR_ActivateRef(TESObjectREFR* a, void* b, int c, int d, int e, unsigned long long f);  // 1402f11b0
extern "C" void Actor_StartCombat(void* a, void* b, char*);  // 1406c93b0
extern "C" void sub_1406f5160(void* p, char*);
extern "C" char DAT_1431df2b0[];
extern "C" float DAT_14209f5d8;
extern "C" float DAT_143275608;
extern "C" unsigned char AIProcess_GetCommandState(char* process /* src: GUESS (medium) */);  // 1406f5120
extern "C" void* sub_1406f5140(AIProcess* process /* src: GUESS (medium) */);
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* from /* src: GUESS (low) */, char* to /* src: GUESS (low) */);  // 1402f40e0
extern "C" void Actor_SetCommandState(Actor* actor /* src: GUESS (medium) */, char activated /* src: GUESS (low) */);  // 140687cd0
struct Obj_1406885e0;
extern "C" float DAT_14209f6c8;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1417e2820;
extern "C" float DAT_14209f6f8;
extern "C" float DAT_14209f710;
extern "C" float DAT_14209f728;
extern "C" float DAT_14209f740;
extern "C" float DAT_14209f6e0;
extern "C" unsigned short TESActorBaseData_func(char* a);  // 1401dd3b0
extern "C" unsigned char TESAIForm_GetConfidence(char* a);  // 1401dead0
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj_1406885e0* obj, ...);  // 14038cff0
extern "C" float GetDifficultyMultiplier(unsigned, unsigned, bool);  // 140421cc0
// Opaque_14068a6c0_weightChanges: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068a6c0_weightChanges;
namespace {
// Struct_14068a6c0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068a6c0_head {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14068a6c0_head) == 0x10, "Struct_14068a6c0_head layout");
}
extern "C" int DAT_14219e55c;
extern "C" void* DAT_1431a42f8;
extern "C" void** ExtraDataList_GetInventoryChanges(void*);  // 140164c20
extern "C" void* ExtraDataList_GetContainerReferenceHandle(void*, void*);  // 140164c80
extern "C" void CreateRefHandle(int*, TESObjectREFR*);  // 14017e640
extern "C" void ExtraDataList_SetReferenceHandle(void*, int*);  // 140161750
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BaseExtraList_RemoveExtraByType_0x15(void*);  // 14016e940
extern "C" char* InventoryChanges_GetBestWeapon(void*, void*, float*, int, int, bool);  // 140235ab0
extern "C" void ActorEquipManager_EquipObject_dc220(void*, void*, void*, int, void*);  // 1406dc220
namespace {
struct RefPtr_14068a6c0 {
    char* p;
    __forceinline RefPtr_14068a6c0() : p(0) {}
    __forceinline ~RefPtr_14068a6c0() {
        if (p) {
            char* h = p + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(h + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
}
extern "C" long long sub_140236ef0(void*, int, bool);
extern "C" void* TESObjectREFR_GetInventoryChanges(void*);  // 14022b2c0
extern "C" long long InventoryChanges_CountItemsByFormType(InventoryChanges* a, int b);  // 140239620
extern "C" long long sub_140236a60(void* extraData /* src: GUESS (medium) (result of the lookup above) */);
extern "C" void bhkWorld_Activate(NiAVObject*, bool, bool, bool);  // 14104cd50
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void TESObjectREFR_MarkAsPickedUp(TESObjectREFR*);  // 1402f38a0
extern "C" GarbageCollector* DAT_14219e5d0;
// Opaque_14068cb60_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068cb60_data;
extern "C" void AIProcess_SetAutomaticFireAtLeastOnce(void*, int, void*);  // 1406f64b0
extern "C" void LipSynchAnimDB_Request_42a60(void*, void*);  // 140242a60
extern "C" void LipSynchAnimDB_Demand(void*, void*);  // 140242bf0
extern "C" void AIProcess_SetLipAnim(AIProcess*, void*);  // 1406f60e0
extern "C" void BSResource_EntryRelease(void*);  // 140246fe0
extern "C" char sub_140234340(void** entry);
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(char* self, char* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor();  // 1404a5a20
extern "C" void PackageTarget_SetTargType(char* self, unsigned int b);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(char* self, char* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_ClearActionHeadtrackTarget(char* a, char* b);  // 1406fe7a0
extern "C" void sub_140755950(char* a);
namespace {
struct TagScope_140690780 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_140690780(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_140690780() {
        *slot = old;
    }
};

struct Guard11 {
    char data[24];
    __forceinline Guard11() {
        PackageLocation_ctor_a3370(data);
    }
    __forceinline ~Guard11() {
        PackageLocation_dtor_a3460(data);
    }
};

struct Guard12 {
    char data[32];
    __forceinline Guard12() {
        PackageTarget_ctor(data);
    }
    __forceinline ~Guard12() {
        PackageTarget_dtor();
    }
};
}
namespace {
// Struct_140690c40_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140690c40_refObj {
    unsigned char _pad_0[0x4C];
    int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140690c40_refObj) == 0x50, "Struct_140690c40_refObj layout");
}
struct Node1402fa190;
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
namespace {
// Struct_140690cb0_retval: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140690cb0_retval {
    unsigned char _pad_0[0x9C8];
    int stamp;  // 9C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140690cb0_retval) == 0x9CC, "Struct_140690cb0_retval layout");
}
extern "C" void AIProcess_RemoveHeadTrackTarget(AIProcess* a, TESObjectREFR* b);  // 1406fee40
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct RefGuard_140690cb0 {
    char* p;
    RefGuard_140690cb0() : p(0) {}
    ~RefGuard_140690cb0() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0) {
            void* o = p + 0x20;  // src: GUESS (medium) ref-object base at +0x20
            ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" void AIProcess_SetTorchEvalTimer(void* p, float f);  // 140725e40
extern "C" float DAT_1420a9338;
extern "C" float DAT_1420a8fc0;
extern "C" float DAT_1420a8528;
extern "C" float DAT_1420a8f90;
extern "C" float DAT_1420a8fa8;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141b5be74;
extern "C" float DAT_141b5be6c;
extern "C" TES* DAT_1432303b8;
namespace {
struct V3 {
    float x, y, z;
};
typedef float (*VF)(void*, int);
}
extern "C" void PackageTarget_SetTargObjectType(char* a, char* b);  // 1404a5cc0
extern "C" void AIProcess_ResetSearchChatterTimer(char* a);  // 1406f2520
namespace {
struct TagScope_140691220 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140691220(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_140691220() {
        *slot = old;
    }
};

struct Obj11 {
    char buf[24];
    __forceinline Obj11() {
        PackageLocation_ctor_a3370(buf);
    }
    __forceinline ~Obj11() {
        PackageLocation_dtor_a3460(buf);
    }
};

struct Obj12 {
    char buf[24];
    __forceinline Obj12() {
        PackageTarget_ctor(buf);
    }
    __forceinline ~Obj12() {
        PackageTarget_dtor();
    }
};
}
// sub_1406b5b00 -- secondary-base thunk (this = obj+0xc0): if (this+0x38)->+0x50 record has bit 0 set in flags (+0x2c)
// return its float at +0; else tail-call sub_1406a7910(this-0xc0).
namespace {
// Struct_1406b5b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5b00_self {
    unsigned char _pad_0[0x38];
    char* currentProcess;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5b00_self) == 0x40, "Struct_1406b5b00_self layout");
}
namespace {
// Struct_1406b5b00_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5b00_holder {
    unsigned char _pad_0[0x50];
    void* movementBounds;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5b00_holder) == 0x58, "Struct_1406b5b00_holder layout");
}
namespace {
// Struct_1406b5b00_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b5b00_record {
    float radius;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x28];
    unsigned char overrideFlags;  // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_1406b5b00_record) == 0x30, "Struct_1406b5b00_record layout");
}
extern "C" float Actor_CalculateCachedRadius(char* self);  // 1406a7910
// sub_1406b5b40 -- secondary-base thunk (this = obj+0xc0): record (+0x38)->+0x50 flag bit 1 -> float at +4; else sub_1406a79d0(this-0xc0).
namespace {
// Struct_1406b5b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5b40_self {
    unsigned char _pad_0[0x38];
    char* currentProcess;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5b40_self) == 0x40, "Struct_1406b5b40_self layout");
}
namespace {
// Struct_1406b5b40_loaded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5b40_loaded {
    unsigned char _pad_0[0x50];
    void* info;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5b40_loaded) == 0x58, "Struct_1406b5b40_loaded layout");
}
namespace {
// Struct_1406b5b40_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b5b40_info {
    unsigned char _pad_0[0x4];
    float width;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x24];
    unsigned int overrideFlags;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b5b40_info) == 0x30, "Struct_1406b5b40_info layout");
}
extern "C" float Actor_ComputeScaledBoundExtent(char* self);  // 1406a79d0
// sub_1406b5b80 -- secondary-base thunk (this = obj+0xc0): record (+0x38)->+0x50 flag bit 2 -> float at +8; else sub_1406a7a80(this-0xc0).
namespace {
// Struct_1406b5b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5b80_self {
    unsigned char _pad_0[0x38];
    char* currentProcess;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5b80_self) == 0x40, "Struct_1406b5b80_self layout");
}
namespace {
// Struct_1406b5b80_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5b80_holder {
    unsigned char _pad_0[0x50];
    void* movementBounds;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b5b80_holder) == 0x58, "Struct_1406b5b80_holder layout");
}
namespace {
// Struct_1406b5b80_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b5b80_record {
    unsigned char _pad_0[0x8];
    float length;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x20];
    unsigned int overrideFlags;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b5b80_record) == 0x30, "Struct_1406b5b80_record layout");
}
extern "C" float Actor_UpdateHeight(char* self /* src: GUESS (medium) */);  // 1406a7a80
extern "C" int TESActorBase_GetSex(void*);  // 1403afeb0
namespace {
// Struct_1406859f0_IsBit15Clear_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406859f0_IsBit15Clear_p {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1406859f0_IsBit15Clear_p) == 0x30, "Struct_1406859f0_IsBit15Clear_p layout");
}
namespace {
// Struct_1406859f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406859f0_v2 {
    unsigned char _pad_0[0xC];
    float cachedForwardLength;  // 0C  src: GUESS (low) (field of CachedValues)
};
static_assert(sizeof(Struct_1406859f0_v2) == 0x10, "Struct_1406859f0_v2 layout");
}
extern "C" float Actor_CalculateCachedForwardLength(Actor* self);  // 1406a7b30
// 1406a7b30
namespace {
__forceinline unsigned char IsBit15Clear(Struct_1406859f0_IsBit15Clear_p* p) {
    return ~(unsigned char)(p->unk2C >> 15);
}
}
struct Actor;
namespace {
// Struct_1406d25c0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d25c0_r {
    unsigned char _pad_0[0x2];
    unsigned short collisionGroup;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d25c0_r) == 0x4, "Struct_1406d25c0_r layout");
}
extern "C" char DAT_14219e520[];
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e158[];
extern "C" char DAT_1420b6e80[];
extern "C" char* DAT_1421a3e00;
extern "C" char* DAT_143242650;
extern "C" __declspec(thread) unsigned boot_tls2a08;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" void crt_atexit(void (*fn)());  // 1415a7930
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);  // 14107cb70
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueTaskWithRef(char* self, char* a2);  // 140668e20
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, long long* p);  // 1402e6710
extern "C" bool RefrInteraction_GetTargetAsActor(char* self, char** out);  // 14078c890
extern "C" void Actor_SetMountDismount(Actor* self, char flag);  // 140686420
extern "C" void RefrInteraction_ClearInteraction(TESObjectREFR* self);  // 14078d0d0
extern "C" void Actor_ForceUpdateCachedMovementType(Actor* self);  // 1406ae230
extern "C" void PlayerCharacter_Reset(long long self);  // 14075e030
// 14075e030
namespace {
// ray-cast query object, laid out at the retail stack offsets (rbp-0x80 .. rbp+0x4f)
#pragma pack(push, 1)
struct __declspec(align(16)) RayQueryP {
    float from[4];                      // 0x00
    float to[4];                        // 0x10
    unsigned char flag;                 // 0x20
    unsigned char pad21[3];
    unsigned layer;                     // 0x24
    unsigned char pad28[0x18];          // 0x28
    float fraction;                     // 0x40
    unsigned long long minus1;          // 0x44
    unsigned char pad4c[4];
    unsigned minus1b;  // 0x50
    unsigned char pad54[0x1c];
    unsigned zero70;  // 0x70
    unsigned char pad74[0xc];
    unsigned long long zero80;  // 0x80
    unsigned char pad88[8];
    float c90[4];                       // 0x90
    unsigned char za0[16];              // 0xa0
    unsigned char zb0[16];              // 0xb0
    unsigned char zc0;                  // 0xc0
    unsigned char padc1[0x0f];
};
#pragma pack(pop)

inline void releaseCounted(char* o) {
    if (o && ((_InterlockedExchangeAdd((volatile long*)(o + 0x28), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}
}
namespace {
// Struct_1407361e0_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407361e0_entry::unk08; class not known)
struct Struct_1407361e0_entry_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1407361e0_entry_unk08) == 0xC, "Struct_1407361e0_entry_unk08 layout");
}
namespace {
// Struct_1407361e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407361e0_entry {
    unsigned int entryFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    Struct_1407361e0_entry_unk08* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407361e0_entry) == 0x10, "Struct_1407361e0_entry layout");
}
extern "C" char DAT_1421a4280[];

// sub_140682e70  name: Actor::AttackAlarm  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::AttackAlarm: calls ReportCrime for an attack with the actor's aggression, as in the LE signature (Actor*, bool); SendAssaultAlarm is its caller)
// sub_140682e70 -- forwards to sub_140682ed0(this, p, flag, (int)value) where value is the float
// returned by vslot 1 of the sub-object at +0xb8 (queried with id 0); tail call.
void Actor::AttackAlarm(Actor* target /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140682e70);
    float ownerValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
    Actor_AttackAlarm_82ed0(this, target, flag, ownerValue);
}

namespace attack_alarm {

const int kAttack = 3;  // CRIME_TYPE
const int kDetectionPriority = 3;  // src: GUESS (medium)
const unsigned int kGuard = 1 << 30;  // of Actor::boolBits

struct CrimeRecord {  // Crime; src: FO4_PDB (the names)
    unsigned int refCount;
    int kind;
    unsigned int target;  // handles
    unsigned int criminal;
    unsigned char _pad_10[0x50];
    TESFaction* faction;
};
static_assert(offsetof(CrimeRecord, faction) == 0x60, "retail layout");

struct Witnesses {
    bool areOfFaction;  // somebody has seen it who belongs to the faction, and has noticed the player
    bool isGuardThere;
};

__forceinline Struct_140682ed0_DAT_143230778* Player() { return (Struct_140682ed0_DAT_143230778*)g_pPlayer; }
__forceinline bool IsPlayer(const Actor* actor) { return (const char*)actor == g_pPlayer; }
__forceinline bool IsNoticedBy(Actor* observer, Actor* actor) { return (int)Actor_RequestDetectionLevel((char*)observer, actor, kDetectionPriority) > 0; }
__forceinline bool IsGuard(const Actor* actor) { return actor->boolBits & kGuard; }

__forceinline bool IsCrime(Actor* victim, Actor* attacker, int unk) {
    if (Actor_InKillMove((char*)victim))
        return false;
    const unsigned char kUnk4 = 4;
    if (IsPlayer(attacker) && !(((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & kUnk4))
        return false;
    if (Actor_IsInCombatantFaction((char*)victim) && attacker && attacker->IsInCombatantFaction())
        return false;
    return !IsGuard(attacker) && !Actor_GetShouldAttackActor((char*)victim, (char*)attacker, unk, 0);
}

__forceinline bool MayHaveWitnesses(const CrimeRecord* crime) {
    unsigned int handle = crime->criminal;
    RefPtr criminal;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &criminal.p);
    return IsActorUnsetOrAlive((long long*)&criminal.p);
}

// The faction of the crime becomes that of a guard among them, if it has a fine for this; without a guard, that of the first other witness whose has.
__forceinline void TellWitnesses(Actor* victim, Actor* attacker, CrimeRecord* crime, Witnesses& result) {
    ScrapArrayScope found;
    unsigned int criminal = crime->criminal, target = crime->target;
    CtxScope context(&found, &criminal, &target);
    ProcessLists_AlertWitnesses(ProcessLists_pInstance, &context.ctx);
    TESFaction* faction = crime->faction;
    TESFaction* otherFaction = nullptr;
    bool isFactionOfGuard = false;
    for (unsigned int i = 0; i < found.size; ++i) {
        unsigned int handle = found.data[i];
        RefPtr pointer;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &pointer.p);
        Actor* const witness = (Actor*)pointer.p;
        if (!witness || witness == victim || !IsNoticedBy(witness, attacker))
            continue;
        result.isGuardThere = result.isGuardThere || IsGuard(witness);
        unsigned int known = found.data[i];
        Crime_AddtoActorKnowList((char*)crime, &known);
        AIProcess_SetCrimeReaction((char*)witness->currentProcess, (char*)crime);
        if (witness->IsHostileToActorWithThreshold(victim, 0xFF) || !witness->HasFactionThatCaresAboutCrime(faction) || !IsNoticedBy(witness, (Actor*)g_pPlayer))
            continue;
        result.areOfFaction = true;
        TESFaction* const own = (TESFaction*)witness->GetCrimeTrackingFaction();
        if (otherFaction || !own || own == faction || !own->crimeData.crimevalues.assaultCrimeGold)
            continue;
        if (IsGuard(witness)) {
            faction = (TESFaction*)witness->GetCrimeTrackingFaction();
            crime->faction = faction;
            isFactionOfGuard = true;
        } else {
            otherFaction = (TESFaction*)witness->GetCrimeTrackingFaction();
        }
    }
    if (otherFaction && !isFactionOfGuard)
        crime->faction = otherFaction;
}

__forceinline void AccusePlayer(Actor* victim, CrimeRecord* crime) {
    Actor_SetAngryAtPlayer((char*)victim, 1);
    unsigned int handle[2];
    Crime_AddtoActorKnowList((char*)crime, ((Actor*)victim)->GetActorHandle(handle));
    ExtraDataList_AddToPlayerCrimeList((char*)&victim->extraList, crime, Calendar_GetHour(Calendar_pInstance));
    if (TESFaction* const faction = crime->faction) {
        TESFaction_SetPCAnEnemy((char*)faction, 1);
        AIProcess_SetEndAlarm(Player()->unkF8, 0);
        AIProcess_SetArrested(Player()->unkF8, nullptr);
        faction->ResetResistArrestTimeStamp();
    }
    Player()->unkB18 = crime;  // resistArrestCrime
    Player()->unkBEB &= ~0x40u;
    char unk[8];
    sub_1406bf270(AssaultCrime_GetEventSource(), unk);
}

}  // namespace attack_alarm

// sub_140682ed0  name: Actor::AttackAlarm  // src: LE_MAP (?AttackAlarm@Actor@@QAEXPAV1@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Somebody attacks this actor. If that is a crime, it is written down, those who see it learn of it, and the attacker gets into trouble with the faction that
// counts crimes here: that of the victim, or that of a guard who has seen it.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::AttackAlarm(Actor* victim /* the attacker */, char isMinorCrime /* src: GUESS (medium) */ /* a lesser crime? */, int crimeKind /* src: GUESS (medium) */) {
    SKD_FN(140682ed0);
    using namespace attack_alarm;
    Actor* const attacker = victim;
    char* const self = (char*)this;
    if (!this->currentProcess) return;
    TESFaction* const faction = (TESFaction*)Actor_GetCrimeTrackingFaction(self);
    if (!IsCrime(this, attacker, crimeKind)) return;
    const unsigned short gold = faction ? faction->crimeData.crimevalues.assaultCrimeGold : 0;
    if (Actor_GetIgnoreCrime((long long*)self, kAttack, (long long)attacker, (long long*)self, gold)) {
        if (IsPlayer(attacker) && IsNoticedBy(this, attacker)) Actor_SetAngryAtPlayer(self, 1);
        return;
    }

    int attackerHandle;
    unsigned int ownHandle;
    CrimeRecord* const crime = (CrimeRecord*)new CrimeMem(self, (char*)attacker, &attackerHandle, &ownHandle);
    ++Player()->unk964;
    crime->faction = faction;
    Witnesses witnesses = {false, false};
    if (MayHaveWitnesses(crime)) TellWitnesses(this, attacker, crime, witnesses);

    unsigned int handle = crime->target;
    RefPtr target;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &target.p);
    handle = crime->criminal;
    RefPtr criminal;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &criminal.p);
    ProcessLists_AddtoGlobalCrimeList(ProcessLists_pInstance, (char*)crime);
    Actor_SayCrimeDialogue(self, kAttack, criminal.p, target.p, 0x2A);
    bool isReported = witnesses.isGuardThere;
    if (witnesses.areOfFaction || (!this->IsDead(true) && IsNoticedBy(this, (Actor*)criminal.p))) {
        isReported = true;
        Actor_AddCrimeTrackingFactionCrimeGold(self, (char*)crime);
        if (IsPlayer(attacker)) AccusePlayer(this, crime);
        if (crime->faction) this->currentProcess->CallforHelp(this, (Struct_14068fb70*)crime);
    }

    const unsigned int kUnk100000 = 1 << 20;  // of the base object's flags
    if (!(((Struct_TESNPC_faceNPC*)this->data.objectReference)->unk38 & kUnk100000)) {
        long long event[11];  // BGSAssaultActorEvent
        BGSAssualtActorEvent_ctor(event, self, (char*)attacker, (long long)this->GetCurrentLocation(), isReported);
        ((BGSStoryEventManager*)BGSStoryEventManager_func())->AddEvent_Impl(BGSAssualtActorEvent_uiIndex, event);
    }
    if (isMinorCrime)
        Actor_AddFactionMinorCrime((long long)self, 1);
    else
        Actor_AddFactionMajorCrime((long long)self, 1);
}

// sub_140684450  name: Actor::IsPlayerResistingArrest  // src: LE_MAP (?IsPlayerResistingArrest@Actor@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.0)
// sub_140684450 -- tail-dispatch on whichever linked object is present (unless flag 0x206&1 or lookup reports hard-fail)
unsigned char Actor::IsPlayerResistingArrest() {
    SKD_FN(140684450);
    TESObjectREFR* self = this;
    if ((((char*)&((Actor*)self)->boolFlags)[2] & 1) == 0) {
        Struct_140684450_linkedData* linkedData = (Struct_140684450_linkedData*)ExtraDataList_GetFactionChangesExtra(&self->extraList);  // src: GUESS (low) (extra-data lookup result)
        TESFaction* linkedObj = 0;  // src: GUESS (low) (object taken from lookup result)
        if (linkedData != 0) {
            linkedObj = (TESFaction*)linkedData->linkedObj;
            if (linkedObj == 0 && linkedData->isFactionRemoved != 0) return 0;
        }
        if (linkedObj == 0) {
            Struct_140684450_objRef* objRef = (Struct_140684450_objRef*)self->data.objectReference;  // src: GUESS (low) (reference used as fallback source)
            if (objRef != 0) linkedObj = (TESFaction*)objRef->linkedObj;
        }
        if (linkedObj != 0) return TESFaction_IsPlayerResistingArrest(linkedObj);
    }
    return 0;
}

// sub_140684520  name: Actor::IsArrestingActor  // src: LE_MAP (?IsArrestingActor@Actor@@QAE_NXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
unsigned char Actor::IsArrestingActor() {
    SKD_FN(140684520);
    RefGuard guard;  // src: GUESS (medium) scope guard that releases the held ref
    guard.p = 0;
    unsigned char result = 0;  // src: GUESS (medium) predicate result returned to caller
    alignas(8) char handleStorage[4];  // src: GUESS (low) handle buffer filled by sub_1406e9700
    if ((this->boolBits >> 30) & 1) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium) AI process of actor
        if (process) {
            TESPackage* package = process->currentPackage.package;  // src: GUESS (medium) current package
            if (package && package->packData.packType == 0x15) {
                Opaque_140684520_smartPtr* smartPtr = (Opaque_140684520_smartPtr*)AIProcess_GetTarget((char*)process, handleStorage);  // src: GUESS (low) smart pointer handle
                char* outPtr = 0;  // src: GUESS (low) out param of GetSmartPointer
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)smartPtr, &outPtr);
                Struct_140684520_heldRef* heldRef = (Struct_140684520_heldRef*)outPtr;  // src: GUESS (medium) ref held by guard
                guard.p = (char*)heldRef;
                Struct_140684520_target* target = 0;  // src: GUESS (medium) ref whose type is 0x3E
                if (heldRef && heldRef->formType == 0x3e)
                    target = (Struct_140684520_target*)heldRef;
                if (target) {
                    Opaque_140684520_predicateObj* predicateObj = (Opaque_140684520_predicateObj*)target->predicateObj;  // src: GUESS (medium) object passed to predicate
                    if (predicateObj)
                        result = AIProcess_GetArrested((char*)predicateObj);
                }
            }
        }
    }
    return result;
}

// sub_1406845f0  name: Actor::WarpActorAndFollowers  // src: FO4_PDB (order: between 140684520 and 140685930; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 194, here 180)
// sub_1406845f0 -- forwarding wrapper: when either target (p5/p6) is set, run the pre-step sub_140677370 and forward all 8 arguments to sub_140684740.
void Actor::WarpActorAndFollowers(void* position /* src: GUESS (low) */, float heading /* src: GUESS (low) */, float arg4 /* src: GUESS (low) */, TESObjectCELL* target1 /* src: GUESS (medium) */, TESWorldSpace* target2 /* src: GUESS (medium) */, unsigned char flag7 /* src: GUESS (low) */, unsigned char flag8 /* src: GUESS (low) */, unsigned char flag9 /* src: GUESS (low) */) {
    SKD_FN(1406845f0);
    // Pre-step runs only when a target is set; it takes flag9 in place of flag7/flag8.
    if (target1 != 0 || target2 != 0) {
        Actor_WarpTo(this, position, heading, arg4, (long long)target1, (long long)target2, flag9);
        this->WarpFollowers((float*)position, heading, arg4, target1, target2, flag7, flag8);
    }
}

// sub_140684f20  name: Actor::CollectFollowers  // src: FO4_PDB (order: between 140684520 and 140685930; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 614, here 641)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140684f20 -- breadth-first gather into the scrap array `scrap`: seed it with `seed`, then for each collected object
// walk its child list (sub_140162d00 on +0x70, children fetched with sub_1402676c0) and append every child that has
// its +0xF8 member set and is not already present (children handled as ref-counted smart pointers; the scrap array
// itself is non-owning). Afterwards pops the seed element again. Returns whether anything remains collected.
bool Actor::CollectFollowers(void* scrap__p) {
    SKD_FN(140684f20);
    Struct_140684f20_scrap* scrap /* src: GUESS (high) */ = (Struct_140684f20_scrap*)scrap__p;
    if (scrap->entries) scrap->count = 0;
    {
        Functor fn(((char*)scrap));  // src: GUESS (low)
        unsigned slot = BSTArrayBase_AddUninitialized(&scrap->count, &fn, scrap->capacity, 8);  // src: GUESS (low)
        ((char**)scrap->entries)[slot] = (char*)this;
    }
    unsigned objIdx = 0;  // src: GUESS (high)
    // scrap+0x18 = element count, scrap+8 = element buffer; the count grows while the BFS runs
    unsigned count = scrap->count;  // src: GUESS (high)
    unsigned result = count;  // src: GUESS (medium)
    if (count) {
        do {
            Struct_140684f20_children* children = (Struct_140684f20_children*)ExtraDataList_GetFollowerExtra(((char**)scrap->entries)[objIdx] + 0x70);  // src: GUESS (medium)
            if (children) {
                unsigned childIdx = 0;  // src: GUESS (high)
                if (children->followerCount) {
                    do {
                        Ref child((char*)&((unsigned long long*)children->followers)[childIdx], 0);  // src: GUESS (medium)
                        if (child.p && ((Struct_140684f20_p*)child.p)->unkF8) {
                            unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
                            unsigned size = scrap->count;  // src: GUESS (medium)
                            unsigned scanIdx = 0;  // src: GUESS (medium)
                            if (size) {
                                while (foundIdx == 0xFFFFFFFFu) {
                                    if (((char**)scrap->entries)[scanIdx] == child.p) foundIdx = scanIdx;
                                    ++scanIdx;
                                    if (scanIdx >= size) {
                                        if (foundIdx != 0xFFFFFFFFu) break;
                                        goto add;
                                    }
                                }
                            } else {
                            add:
                                Ref tmp(child.p);  // src: GUESS (low)
                                Ref copy(tmp);  // src: GUESS (low)
                                Functor appendFunctor(((char*)scrap));  // src: GUESS (low)
                                unsigned slot2 = BSTArrayBase_AddUninitialized(&scrap->count, &appendFunctor, scrap->capacity, 8);  // src: GUESS (medium)
                                if (slot2 != 0xFFFFFFFFu) {
                                    Ref copy2(copy);  // src: GUESS (low)
                                    ((char**)scrap->entries)[slot2] = copy2.p;
                                }
                                ++count;
                            }
                        }
                        ++childIdx;
                    } while (childIdx < children->followerCount);
                }
            }
            ++objIdx;
        } while (objIdx < count);
        count = scrap->count;
        result = count;
    }
    if (result == 1) {
        if (scrap->entries) {
            scrap->count = 0;
            result = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&scrap->count, scrap->entries, 0, 1, count - 1, 8);
        result = --scrap->count;
    }
    return result != 0;
}

// sub_1406851b0  name: Actor::ComputeOffsetForFollowers  // src: FO4_PDB (order: between 140684520 and 140685930; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 183, here 206)
// sub_1406851b0: builds a scrap-array functor, calls sub_140684f20 and, if it succeeds, returns sub_140685290's result (else 0), freeing the array.
float Actor::ComputeOffsetForFollowers() {
    SKD_FN(1406851b0);
    float result = 0.0f;  // src: GUESS (high) return value, 0 unless the call succeeds
    ScrapArr scrapArr;  // src: GUESS (medium) scrap array passed to the callees
    scrapArr.a = 0;
    scrapArr.b = 0;
    scrapArr.cap = 0;
    Functor_1406851b0 functor;  // src: GUESS (medium) vtable + pointer to scrapArr
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.p = &scrapArr;
    BSTArrayBase_InitialReserve(&scrapArr.alloc, (void***)&functor, 0x20, 8);
    functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    // sub_140684f20 is CollectLinkedRefsBreadthFirst; its success gates the distance query
    if (Actor_CollectFollowers(this, (char*)&scrapArr)) {
        // sub_140685290 is Actor::ComputeOffsetForFollowers
        result = Actor_ComputeOffsetForFollowers_85290(this, (char*)&scrapArr, fFollowerTeleportOffsetFudge_Pathfinding);
    }
    if (scrapArr.b) {
        // sub_140ce11f0 is BSScrapArray::Clear
        ((void (*)(ScrapArray_1406851b0* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_1406851b0*)&scrapArr);
        scrapArr.alloc.d[0] = 0;
    }
    return result;
}

// sub_140685290  name: Actor::ComputeOffsetForFollowers  // src: LE_MAP (?ComputeOffsetForFollowers@Actor@@QAEMABV?$BSScrapArray@PAVActor@@@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140685290 -- sum over the item list at a2 (+8 array of ptrs, count +0x18) of (item->+0xc0 vtbl[9]() * 2 + pad), minus the first item's value plus self's value.
// body: MUDCRAB (skyrim_shared/actors/Character_685290.cpp)
float Actor::ComputeOffsetForFollowers(void* itemList__p, float pad /* src: GUESS (medium) */) {
    SKD_FN(140685290);
    Struct_140685290_itemList* itemList /* src: GUESS (low) */ = (Struct_140685290_itemList*)itemList__p;
    float sum = 0.0f;  // src: GUESS (medium)
    if (itemList->count != 0) {
        for (unsigned i /* src: GUESS (medium) */ = 0; i < (unsigned int)itemList->count; ++i) {
            ActorState* it = (ActorState*)(((char**)itemList->elements)[(unsigned long long)i] + 0xc0);  // src: GUESS (medium) [retyped it -> ActorState: GUESS (confidence: medium), read off the code]
            sum += ((float (*)(void*))(*(ActorState_vtbl**)it)->DoGetMovementRadius)(it) * 2.0f + pad;
        }
        ActorState* first = (ActorState*)(*(char**)itemList->elements + 0xc0);  // src: GUESS (medium) [retyped first -> ActorState: GUESS (confidence: medium), read off the code]
        sum -= ((float (*)(void*))(*(ActorState_vtbl**)first)->DoGetMovementRadius)(first);
        ActorState* me = &static_cast<ActorState&>(*this);  // src: GUESS (medium) [retyped me -> ActorState: GUESS (confidence: medium), read off the code]
        sum += ((float (*)(void*))(*(ActorState_vtbl**)me)->DoGetMovementRadius)(me);
    }
    return sum;
}

// sub_140685930  name: Actor::GetFlightRadius  // src: FO4_PDB (Actor::GetFlightRadius, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140685930 -- if this->+0x1f8 non-null: f1 = p->+0x158 (float), f2 = sub_1402e6f30((TESObjectREFR*)()); return f2*f1; else 0.
float Actor::GetFlightRadius() {
    SKD_FN(140685930);
    TESRace* race = this->race;
    if (race != 0) {
        // float stored at +0x158 of the race record; offset not yet typed in headers
        float raceValue = race->data.flightRadius;  // src: GUESS (low)
        float scale = this->GetScale();  // src: GUESS (medium)
        return scale * raceValue;
    }
    return 0.0f;
}

// sub_140685a30  name: Actor::GetHeight  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetHeight: upper minus lower bound times the scale, or the cached value of the high process; DoGetLookingHeight takes a part of it)
// sub_140685a30 -- scaled height delta: d = (this->vfunc[0x3a0/8]()[+8] - this->vfunc[0x398/8]()[+8]) * sub_1402e6f30(this).
// If an aux object at this->+0xf8 exists with byte +0x137 == 0: first ask sub_140702370(aux); if that is non-zero
// return it as is, otherwise compute d, push it with sub_1407023a0(aux, d) and return d. Without the aux object just return d.
float Actor::GetHeight() {
    SKD_FN(140685a30);
    char outBuf12[12];  // src: GUESS (low) scratch buffer for first vfunc call
    char outBuf52[52];  // src: GUESS (low) scratch buffer for second vfunc call
    AIProcess* aux = this->currentProcess;  // src: GUESS (medium) aux object at +0xf8
    void** vt = (void**)(*(const Actor_vtbl**)(this));  // src: GUESS (medium) raw vtable array, indexed by byte offset
    if (aux && (char)aux->processLevel == 0) {
        float ret = AIProcess_GetActorHeight(aux);  // src: GUESS (low) cached delta from aux
        if (ret == 0.0f) {
            Struct_140685a30_posA* posA = (Struct_140685a30_posA*)((char* (*)(void*, void*))((const Actor_vtbl*)vt)->GetBoundMax)(this, outBuf12);  // src: GUESS (low)
            Struct_140685a30_posA* posB = (Struct_140685a30_posA*)((char* (*)(void*, void*))((const Actor_vtbl*)vt)->GetBoundMin)(this, outBuf52);  // src: GUESS (low)
            float heightDelta = posA->z - posB->z;  // src: GUESS (medium)
            ret = this->GetScale() * heightDelta;  // src: GUESS (low)
            AIProcess_SetBaseScale(this->currentProcess, ret);  // src: GUESS (low)
        }
        return ret;  // src: GUESS (low)
    }
    Struct_140685a30_posA* posA = (Struct_140685a30_posA*)(char*)this->GetBoundMax((void*)outBuf52);  // src: GUESS (low)
    Struct_140685a30_posA* posB = (Struct_140685a30_posA*)((char* (*)(void*, void*))((const Actor_vtbl*)vt)->GetBoundMin)(this, outBuf12);  // src: GUESS (low)
    float heightDelta = posA->z - posB->z;  // src: GUESS (medium)
    return this->GetScale() * heightDelta;
}

// sub_140685b30  name: Actor::GetSneakHeight  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetSneakHeight: the actor's eye height, with the parameter times 0.57 for sneaking, cached in the high process; line of sight uses it)
// sub_140685b30 -- 0.57 * stat: flag -> (self==DAT_1431df300 ? sub_1408f8c70(DAT_1431a5478)
// : self->+0xf8->+0x50 has bit9 of +0x2c set ? its float at +0x14 : sub_1406a7bd0(self)); !flag -> sub_140685a30(self).
float Actor::GetSneakHeight(bool flag) {
    SKD_FN(140685b30);
    if (flag) {
        if (((char*)this) == TESObjectREFR_pPlayerRefr) {
            return sub_1408f8c70(PlayerCamera_pInstance) * 0.57f;
        }
        AIProcess* process = this->currentProcess;  // src: GUESS (medium) (AI process of the actor)
        if (process != nullptr) {
            CachedValues* cached = process->cachedValues;  // src: GUESS (medium) (cached values block of the process)
            if (cached != nullptr) {
                unsigned char bit9Inverted = ~(unsigned char)(cached->flags >> 9);  // src: GUESS (medium) (inverted bit 9 of +0x2C)
                if ((bit9Inverted & 1) == 0) {
                    return cached->cachedEyeLevel * 0.57f;
                }
            }
        }
        return this->CalculateCachedEyeLevel() * 0.57f;
    }
    return Actor_GetHeight(this) * 0.57f;
}

// sub_140685bc0  name: Actor::CanSneak  // src: LE_MAP (?CanSneak@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140685bc0 -- p = sub_1401c8530(); obj = p->+0xbfb ? p->+0x1f8 : 0; return sub_1403b92a0(DAT_1421a05f0, a1, obj).
bool Actor::CanSneak() {
    SKD_FN(140685bc0);
    Struct_140685bc0_objectManager* objectManager;  // src: GUESS (medium)
    TESForm* defaultObj;  // src: GUESS (medium)
    objectManager = (Struct_140685bc0_objectManager*)BGSDefaultObjectManager_func();
    if (objectManager->isDefaultObjectSet == 0)
        defaultObj = 0;
    else
        defaultObj = objectManager->defaultObj;
    return sub_1403b92a0(TESIdleManager_pInstance, this, (long long)defaultObj);
}

// sub_140685c00  name: Actor::IsPointSubmergedMoreThan  // src: FO4_PDB (order: between 140685b30 and 140685f70; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 38)
// sub_140685c00 -- compare: sub_140685c30(a, b->+8) >= d (ordered float compare).
bool Actor::IsPointSubmergedMoreThan(void* src__p, TESObjectCELL* extra /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(140685c00);
    Struct_140685c00_src* src /* src: GUESS (low) */ = (Struct_140685c00_src*)src__p;
    float value = Actor_IsPointDeepUnderWater(this, src->z, extra);  // src: GUESS (low)
    return value >= threshold;
}

// sub_140685c30  name: Actor::IsPointDeepUnderWater  // src: FO4_PDB (order: between 140685c00 and 140685f70; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 144, here 141)
// sub_140685c30 -- ratio: v = (p && p != self->+0x60) ? sub_1402bee00(p) : sub_1402f5860(self); if v==-FLT_MAX && p, v=sub_1402bee00(p);
// return v > thr ? min(1,(v-thr)/sub_140685a30(self)) : 0.
float Actor::GetThresholdExcessRatio(float threshold /* src: GUESS (medium) */, TESObjectCELL* target /* src: GUESS (low) */) {
    SKD_FN(140685c30);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    float value;  // src: GUESS (medium)
    if (target != nullptr && ((void*)target) != (void*)self->parentCell) {
        value = TESObjectCELL_GetExteriorWaterHeight(target);
    } else {
        value = self->GetRelevantWaterHeight();
    }
    unsigned int negMaxBits = 0xFF7FFFFF;  // -FLT_MAX bit pattern, src: GUESS (medium)
    if (value == *(float*)&negMaxBits && target != nullptr) {
        value = TESObjectCELL_GetExteriorWaterHeight(target);
    }
    if (value > threshold) {
        float ratio = (value - threshold) / ((float (*)(void* self))Actor_GetHeight)(self);  // src: GUESS (medium)
        return (ratio < 1.0f) ? ratio : 1.0f;
    }
    return 0.0f;
}

// sub_140686260  name: Actor::CalculateMountPointClear  // src: FO4_PDB (order: between 140686220 and 140686420; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 517, here 433)
// sub_140686260: two-step ray/visibility check updating bit 2 of [self+0x204]
void Actor::CalculateMountPointClear() {
    SKD_FN(140686260);
    HandleGuard guard;  // src: GUESS (medium) -- out-param holder for the mounting actor
    if (this->GetMountedBy(&guard.p) && this->Get3D2()) {
        float* targetPos = AIProcess_GetActorMountEntryPosition(((Struct_140686260_p*)guard.p)->currentProcess);  // src: GUESS (medium)
        Vec3 pt = {targetPos[0], targetPos[1], targetPos[2]};  // src: GUESS (medium) -- probe point copied from targetPos
        Actor* navHandle = (Actor*)AIProcess_GetCharController(((Struct_140686260_p*)guard.p)->currentProcess);  // src: GUESS (low)
        if (navHandle) {
            Flags flags;  // src: GUESS (medium)
            *(uint32_t*)flags.rest = 0;
            flags.b0 = (guard.p != (char*)(*(PlayerCharacter**)&g_pPlayer));
            if (!bhkCharacterController_CheckGoodPos(navHandle, &pt, (const char*)&flags, false)) {
                this->boolFlags &= ~4u;
                return;
            }
            Vec3 dir;  // src: GUESS (low) -- offset from this to probe point
            float dz = this->data.location.z - pt.z;  // src: GUESS (low)
            float dy = this->data.location.y - pt.y;  // src: GUESS (low)
            float probeX = pt.x;  // src: GUESS (low)
            dir.x = this->data.location.x - probeX;
            dir.y = dy;
            dir.z = dz;
            NiPoint3_Unitize(&dir);
            float stepScale = kFloat_25;  // src: GUESS (low)
            float newZ = dir.z * stepScale + pt.z;  // src: GUESS (low)
            float newY = dir.y * stepScale + pt.y;  // src: GUESS (low)
            float newX = probeX + dir.x * stepScale;  // src: GUESS (low)
            pt.x = newX;
            pt.y = newY;
            pt.z = newZ;
            Actor* navHandle2 = (Actor*)AIProcess_GetCharController(((Struct_140686260_p*)guard.p)->currentProcess);  // src: GUESS (low)
            if (!bhkCharacterController_CheckGoodPos(navHandle2, &pt, (const char*)&flags, false)) {
                this->boolFlags &= ~4u;
                return;
            }
        }
    }
    this->boolFlags |= 4u;
}

// sub_140686420  name: Actor::SetMountDismount  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; Actor::SetMountDismount: sets the flag kGettingOnOffMount (bit 3); called at the begin and the end of the mount interactions)
// sub_140686420 -- set/clear flag bit 3 at +0x204 and notify the +0xf8 child
void Actor::SetMountDismount(char flag /* src: GUESS (medium) */) {
    SKD_FN(140686420);
    unsigned old = this->boolFlags;
    unsigned newFlags = flag ? (old | 8) : (old & 0xFFFFFFF7u);  // src: GUESS (medium)
    this->boolFlags = newFlags;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process != 0 && process->processLevel <= 1) {
        if (flag != 0) {
            AIProcess_ResetMiddleHighHeadOffset(process);
        } else {
            sub_140728730(process);
            goto L_clear;
        }
    }
    if (flag != 0) {
        Actor_StartDeferredKill(this, 0);
        return;
    }
L_clear:
    Actor_EndDeferredKill(this, 0);
}

// sub_1406864b0  name: Actor::SetAngryAtPlayer  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; Actor::SetAngryAtPlayer: sets the flag kAngryWithPlayer (bit 11); StopCombat and StopCombatAlarm clear it)
// sub_1406864b0 -- set/clear flag bit11 of +0x204; when the requested state differs from the current one first poke the player singleton
// (sub_14069cf00(DAT_143230778, true)).
void Actor::SetAngryAtPlayer(unsigned char on /* src: GUESS (medium) */) {
    SKD_FN(1406864b0);
    unsigned flags = this->boolFlags;  // src: GUESS (medium)
    if (on != ((flags >> 0xb) & 1)) {
        Actor_ClearCachedFactionFightReaction_9cf00(g_pPlayer, true);
        flags = this->boolFlags;
    }
    unsigned setFlags = flags | 0x800;  // src: GUESS (medium)  flags with bit11 set
    unsigned clearFlags = flags & 0xfffff7ff;  // src: GUESS (medium)  flags with bit11 cleared
    if (on == 0) setFlags = clearFlags;
    this->boolFlags = setFlags;
}

// sub_140686520  name: Actor::GetHasBeenEaten  // src: FO4_PDB (?GetHasBeenEaten@Actor@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140686520: if virtual check at vtbl+0x4c8 passes, fetch record via sub_14017e840(this+0x70,0x5c) and return byte +0x12; else 0.
char Actor::GetHasBeenEaten() {
    SKD_FN(140686520);
    // vtbl slot 0x99 (IsDead) gates the lookup
    if (this->IsDead(false)) {
        ExtraDismemberedLimbs* record = (ExtraDismemberedLimbs*)BaseExtraList_GetExtraByType((long long)(&this->extraList), 0x5c);  // src: GUESS (medium)
        if (record)
            return record->eaten;
    }
    return 0;
}

// sub_140686660  name: Actor::ShouldTalkTo  // src: FO4_PDB (Actor::ShouldTalkTo, Diaphora partial match (Same rare MD Index, ratio 0.853), agrees with candidate rank 1)
bool Actor::ShouldTalkTo(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(140686660);
    bool result = false;  // src: GUESS (medium)
    if (this->currentProcess && ((this->boolFlags >> 0xd) & 1) && AIProcess_GetGreetingFlag(this->currentProcess) == 0 &&
        this->parentCell &&
        // Skip the height check unless the parent cell has the 0x40 flag set.
        ((*(unsigned char*)&this->parentCell->cellFlags & 1) == 0 ||
         fabsf(this->data.location.z - apRef->data.location.z) < 90.0f)) {
        TESPackage* subProcess = (TESPackage*)(*(char**)&this->currentProcess->currentPackage.package);  // src: GUESS (low)
        if (subProcess && this->ShouldSkipFallOutBehavior(1) == 0) {
            unsigned actorFlags = this->actorState1.lifeState;  // src: GUESS (medium)
            if ((actorFlags & 0x3c000) == 0xc000 || (actorFlags & 0x3c000) == 0) {
                if ((subProcess->packData.packType) == 0x1c || subProcess->IsInterruptPackage() == 0) {
                    float value = AIProcess_GetAwarePlayerTimer(this->currentProcess);  // src: GUESS (low)
                    if (!(value > 0.0f)) result = true;
                }
            }
        }
    }
    return result;
}

// sub_140686770  name: Actor::CanTalk  // src: FO4_PDB (Actor::CanTalk, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
unsigned char Actor::CanTalk() {
    SKD_FN(140686770);
    // extraList is the embedded ExtraDataList at +0x70; the callee searches it
    Struct_140686770_extraData* extraData = (Struct_140686770_extraData*)((char* (*)(char*))BaseExtraList_GetExtraByType_0x54)((char*)&this->extraList);  // src: GUESS (low)
    if (extraData)
        return extraData->canTalk;
    // fall back to a flag bit in the race's data
    return (this->race->data.flags & 0x200000) != 0;
}

// sub_140686fa0  name: Actor::FinalizeInitPackageLocationsFromPathing  // src: FO4_PDB (Actor::FinalizeInitPackageLocationsFromPathing, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// Calls sub_140169a90, a vtable slot-0x520 float method, sub_1406845f0, then guarded sub_140303ba0.
long long Actor::FinalizeInitPackageLocationsFromPathing(void* context /* src: GUESS (low) */, TESObjectCELL* ctxA /* src: GUESS (low) */, TESWorldSpace* ctxB /* src: GUESS (low) */) {
    SKD_FN(140686fa0);
    ExtraDataList_AddBadPositionExtra((char*)&this->extraList);
    float value = this->GetHeading(false);  // src: GUESS (low)
    Actor_WarpActorAndFollowers_845f0(this, context, value, 0.0f, (long long)ctxA, (long long)ctxB, 1, 0, 0);
    long long found = (long long)ExtraDataList_GetPackageStartLocation(&this->extraList);  // src: GUESS (medium)
    if (found) {
        AIProcess* process = this->currentProcess;  // src: GUESS (low)
        if (process) {
            found = (long long)process->GetPackageThatIsRunning();  // src: GUESS (low)
            if (found) {
                TESObjectCELL* savedCell = this->parentCell;  // src: GUESS (low)
                TESWorldSpace* handle = this->GetWorldSpace();  // src: GUESS (low)
                TESObjectREFR_SetPackageStartLocation(this, handle, savedCell, (long long)(&this->data.location), this->data.angle.z);
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140687340  name: Actor::PathFindImmediate  // src: FO4_PDB (order: between 140687080 and 140687400; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 170, here 178)
// sub_140687340: resolves a shared-ref handle via two callees, compares owner/state, returns a changed-flag byte; releases the ref on exit.
unsigned char Actor::PathFindImmediate() {
    SKD_FN(140687340);
    RelGuard g;  // src: GUESS (medium)
    g.p = nullptr;
    unsigned char changed = 0;  // changed-flag returned to caller (src: GUESS (low))
    alignas(8) char handleBuf[4];  // sub_1406e9700 callee stores a dword handle (src: GUESS (medium))
    char* handlePtr = AIProcess_GetTarget((char*)this->currentProcess, handleBuf);  // src: GUESS (medium)
    TESObjectREFR* ref = nullptr;  // src: GUESS (medium) [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handlePtr, (char**)&ref);
    g.p = (char*)ref;
    char* refCopy = (char*)ref;  // src: GUESS (low)
    if (this->combatController) {
        if (ref) {
            TESWorldSpace* worldspace = ref->GetWorldSpace();  // src: GUESS (medium)
            if (worldspace != this->GetWorldSpace() || (long long)ref->parentCell != (long long)this->parentCell)
                changed = 1;
        }
    }
    (void)refCopy;
    return changed;  // src: GUESS (low)
}

// sub_140687590  name: Actor::UpdateHeadTrackAngles  // src: GUESS (confidence: low) (writes two relative look angles into the actor's data block)
// sub_140687590: computes relative head-track/look Euler angles between two named bones on an actor
void Actor::UpdateHeadTrackAngles() {
    SKD_FN(140687590);
    BSFaceGenAnimationData* lookData = this->GetFaceGenAnimationData();  // src: GUESS (low)
    if (!lookData)
        return;

    float headingAngle = 0.0f;  // src: GUESS (low)
    float pitchAngle = 0.0f;  // src: GUESS (low)
    float rollAngle = 0.0f;  // src: GUESS (low)

    BGSBodyPartData* boneTable = nullptr;  // src: GUESS (low)
    if (BGSBodyPartData_pPlayerBodyPartData && ((void*)this) == ((void*)TESObjectREFR_pPlayerRefr))
        boneTable = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;

    TESRace* animData = this->race;  // src: GUESS (low)
    if (!boneTable && (!animData || (boneTable = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)animData)) == nullptr)) {
        boneTable = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
        if (!boneTable) {
            lookData->eyesHeadingBase = headingAngle;
            lookData->eyesPitchBase = -pitchAngle;
            return;
        }
    }

    Struct_14067f1d0* boneName1 = (Struct_14067f1d0*)boneTable->GetBodyPart(1u);  // src: GUESS (medium)
    Struct_14067f1d0* boneName2 = (Struct_14067f1d0*)boneTable->GetBodyPart(2u);  // src: GUESS (medium)
    if (boneName1 && boneName1->nodeName && boneName2 && boneName2->nodeName) {
        NiAVObject* rootNode1 = this->Get3D2();  // src: GUESS (low)
        NiPtr node1((RefNode*)BSUtilities_GetObjectByName((Obj*)rootNode1, boneName1, true));  // src: GUESS (low)

        NiAVObject* rootNode2 = this->Get3D2();  // src: GUESS (low)
        NiPtr node2((RefNode*)BSUtilities_GetObjectByName((Obj*)rootNode2, boneName2, true));  // src: GUESS (low)

        if (node1.p && node2.p) {
            const float* s = (const float*)((const char*)node1.p + 0x7C);  // src: GUESS (low)
            Mat3 invMat;  // src: GUESS (medium)
            invMat.m[0] = s[0];
            invMat.m[1] = s[3];
            invMat.m[2] = s[6];
            invMat.m[3] = s[1];
            invMat.m[4] = s[4];
            invMat.m[5] = s[7];
            invMat.m[6] = s[2];
            invMat.m[7] = s[5];
            invMat.m[8] = s[8];

            Mat3 relMat;  // src: GUESS (medium)
            NiMatrix3_times(invMat.m, relMat.m, (const float*)((const char*)node2.p + 0x7C));  // src: GUESS (low)
            NiMatrix3_ToEulerAnglesZXY(relMat.m, &headingAngle, &pitchAngle, &rollAngle);

            const float pi = 3.1415927f;  // src: GUESS (medium)
            const float neg_pi = -3.1415927f;  // src: GUESS (medium)
            const float two_pi = 6.2831855f;  // src: GUESS (medium)

            // wrap angles into [-pi, pi]
            if (headingAngle > pi)
                headingAngle = fmodf(headingAngle - neg_pi, two_pi) - pi;
            else if (headingAngle < neg_pi)
                headingAngle = fmodf(headingAngle - neg_pi, two_pi) + pi;

            if (pitchAngle > pi)
                pitchAngle = fmodf(pitchAngle - neg_pi, two_pi) - pi;
            else if (pitchAngle < neg_pi)
                pitchAngle = fmodf(pitchAngle - neg_pi, two_pi) + pi;
        }
    }

    lookData->eyesHeadingBase = headingAngle;
    lookData->eyesPitchBase = -pitchAngle;
}

// sub_140687940  name: Actor::CanRotate  // src: FO4_PDB (order: between 1406874c0 and 1406879a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 91, here 90)
bool Actor::CanRotate() {
    SKD_FN(140687940);
    if (!Actor_CanMove(this)) return false;
    // bits 0x1C0000 of the state word at 0xC8 (actorState1) must be 0 or 0xC0000
    unsigned masked = this->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (masked != 0 && masked != 0xc0000) return false;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && (char)process->processLevel == 0) {
        char buf[24];  // src: GUESS (low)
        if (*process->GetLookAtTargetHandle((int*)buf) != 0) return false;
    }
    return true;
}

// sub_140687a40  name: Actor::CanUseOrCheckState  // src: GUESS (confidence: low) (flag tests on race 0x108 and actor state 0xc8)
bool Actor::CanUseOrCheckState() {
    SKD_FN(140687a40);
    Actor* selfBytes = this;  // src: GUESS (medium) (raw view of this for flag reads at 0xc8)
    bool blocked = this->IsDead(true);  // src: GUESS (low) (vtbl slot 099 IsDead, zero means pass)
    if (!blocked) {
        TESRace* race = this->race;
        if (race == 0 || ((race->data.flags >> 9) & 1) == 0) {
            if ((selfBytes->actorState1.lifeState & 0x1e00000) != 0xc00000) {
                if (((race->data.flags >> 0x16) & 1) == 0) {
                    // a current process in state 9 blocks the call
                    if (this->currentProcess != 0 && AIProcess_GetAnimAction(this->currentProcess) == 9) return false;
                    return true;
                }
            }
        }
    }
    return false;
}

// sub_140687ba0  name: Actor::SetDontMove  // src: COMMUNITY (CrashLogger; the code agrees: script flag sets life state 9 and stops moving)
// sub_140687ba0: if a2 set {sub_140693200(a1,9); sub_1406a6050(a1,DAT_141b5be28)}, else if flags@+0xC8 match 0x1200000 -> sub_140693200(a1,0)
void Actor::SetDontMove_87ba0(char forceStop /* src: GUESS (low) */) {
    SKD_FN(140687ba0);
    if (forceStop) {
        this->SetLifeState(9);
        this->StopMoving(kFloat_1_copy10, 0, 0);
    } else if ((this->actorState1.lifeState & 0x1E00000) == 0x1200000) {  // flag bits at +0xC8
        this->SetLifeState(0);
    }
}

// sub_140687f70  name: Actor::ProcessActivateRef  // src: GUESS (confidence: medium) (Actor activates a ref; branches on lock, owner, and trespass, falling back to TESObjectREFR::Activat)
// An actor uses something: takes everything out of a container, picks a lock (which costs a lockpick and may be seen as
// a crime), starts a fight with a person, or activates whatever else it is.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::ProcessActivateRef(TESObjectREFR* ref) {
    SKD_FN(140687f70);
    if (!ref || !this->currentProcess) return;
    const unsigned kLocked = 1 << 0;
    Actor* const player = (Actor*)g_pPlayer;
    REFR_LOCK* const lock = (REFR_LOCK*)ref->GetLock();
    const bool isLocked = lock && (lock->flags & kLocked);
    const unsigned char baseType = *((const unsigned char*)ref->data.objectReference + 0x1A);  // TESForm::formType

    if (isLocked && (baseType == FormType::kContainer || baseType == FormType::kDoor)) {
        unsigned dropped;  // the handle of what lands on the ground; not used
        TESForm* const lockpick = *(TESForm**)pLockpick;
        this->RemoveItem(&dropped, lockpick, 1, 0, 0, 0, 0, 0);
        REFR_LOCK_SetLocked(lock, 0);
        if (!TESObjectREFR_IsAnOwner(ref, this, 1, 0) && !TESObjectREFR_IsAnOwner(ref, player, 1, 0))
            player->TrespassAlarm(ref, (char*)ref->GetOwner(), -1);
        ref->AddLockChange();
    } else if (baseType == FormType::kContainer) {
        InventoryChanges* const inventory = ref->MakeInventoryChanges();
        const unsigned char isOwner = TESObjectREFR_IsAnOwner(ref, this, 1, 0);
        InventoryChanges_RemoveAllItems(inventory, this, this, isOwner, 0, 1, 0);
    } else if (baseType == FormType::kStatic || baseType == FormType::kFurniture) {
        const int kActorValue = 0x5F;  // which one is not known
        static_cast<ActorValueOwner&>(*this).SetActorValue(kActorValue, 1.0f);
    } else if (baseType == FormType::kNPC) {
        Actor* const person = ref->formType == FormType::kActorCharacter ? (Actor*)ref : nullptr;
        if (!person->GetOwner()) {
            const int kAggression = 0;
            const int aggression = (int)static_cast<ActorValueOwner&>(*person).GetActorValue(kAggression);
            Actor_AttackAlarm_82ed0(person, player, 0, aggression);
        } else if (!TESObjectREFR_IsAnOwner(person, player, 1, 0)) {
            player->TrespassAlarm(person, (char*)person->GetOwner(), -1);
        }
        Actor_StartCombat(this, person, 0);
    } else {
        TESObjectREFR_ActivateRef(ref, this, 0, 0, 1, 0);
    }
    sub_1406f5160(this->currentProcess, 0);
}

// sub_140688200  name: Actor::UpdateCurrentPathTarget  // src: GUESS (confidence: low) (gates on IsCurrentPathTarget, compares target distance to threshold, else clears via sub_140687cd0; )
// sub_140688200: gated update of a1+0xF8 target; decrements global float at +0xAE8 or calls sub_140687cd0.
void Actor::UpdateCurrentPathTarget() {
    SKD_FN(140688200);
    TESPackage* target;  // src: GUESS (medium)
    PlayerCharacter* globals;  // src: GUESS (low)
    float threshold;  // src: GUESS (medium)
    unsigned* targetPos;  // src: GUESS (low)
    unsigned posBuf[4];  // src: GUESS (low)
    if (this->currentProcess && AIProcess_GetCommandState((char*)this->currentProcess) &&
        this->IsFollowing((PlayerCharacter*)g_pPlayer)) {
        target = (TESPackage*)sub_1406f5140(this->currentProcess);
        globals = ((PlayerCharacter*)g_pPlayer);
        if (globals->commandTimer >= 0.0f) {
            if (!target)
                goto L11;
        } else if (!target) {
            goto L9;
        }
        threshold = fFavorRequestRadius;
        targetPos = target->GetLocationCoord(posBuf, (long long*)this, nullptr);
        if (TESObjectREFR_GetDistanceSqFromPoint((char*)this, (char*)targetPos) > threshold * threshold)
            goto L9;
        globals = ((PlayerCharacter*)g_pPlayer);
    L11:
        globals->commandTimer = globals->commandTimer - appTimer_2;
        return;
    L9:
        Actor_SetCommandState(this, 0);
        return;
    }
}

// sub_1406885e0  name: Actor::CalculateIntimidateSuccess  // src: LE_MAP (?CalculateIntimidateSuccess@Actor@@QAE_NXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406885e0: computes scaled powf value vs. switch-scaled threshold; returns bool (v8 >= v5)
bool Actor::CalculateIntimidateSuccess() {
    SKD_FN(1406885e0);
    float playerValue = static_cast<ActorValueOwner&>(*((PlayerCharacter*)g_pPlayer)).GetActorValue(0x11);  // src: GUESS (low)
    float actorValue = static_cast<ActorValueOwner&>(*this).GetActorValue(0x11);  // src: GUESS (low)
    float delta = (playerValue - actorValue) * kFloat_0p01_copy3;  // src: GUESS (low)
    delta = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(delta), _mm_set_ss(kFloat_Neg1)));
    delta = delta + kFloat_1_copy10;
    float famount /* name src: FO4_PDB */ = crt_powf(delta, fIntimidateSpeechcraftCurve);  // name was: scaledPower (GUESS low)
    unsigned short scale = TESActorBaseData_func((char*)&static_cast<TESActorBaseData&>(*(TESActorBase*)((PlayerCharacter*)g_pPlayer)->data.objectReference));  // src: GUESS (low)
    famount = famount * (float)scale;
    BGSEntryPoint_HandleEntryPoint(0x2B, (Obj_1406885e0*)((*(PlayerCharacter**)&g_pPlayer)), (Obj_1406885e0*)this, &famount);
    float threshold = (float)(unsigned short)TESActorBaseData_func((char*)&static_cast<TESActorBaseData&>(*(TESActorBase*)this->data.objectReference));  // src: GUESS (medium)
    unsigned char switchIndex = TESAIForm_GetConfidence((char*)&static_cast<TESAIForm&>(*(TESActorBase*)this->data.objectReference));  // src: GUESS (low)
    // threshold is scaled by a per-index multiplier; index 0 uses the default factor
    if (switchIndex) {
        switch (switchIndex) {
        case 1: threshold = threshold * fIntimidateConfidenceMultCautious; break;
        case 2: threshold = threshold * fIntimidateConfidenceMultAverage; break;
        case 3: threshold = threshold * fIntimidateConfidenceMultBrave; break;
        case 4: threshold = threshold * fIntimidateConfidenceMultFoolhardy; break;
        }
    } else {
        threshold = threshold * fIntimidateConfidenceMultCowardly;
    }
    return famount >= threshold;
}

// sub_1406892f0  name: Actor::DifficultyLevelAdjustHealthModifier  // src: LE_MAP (?DifficultyLevelAdjustHealthModifier@Actor@@QAEMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406892f0 -- scale a value by a cached factor; passthrough when |p3|>eps and factor>=1.
float Actor::DifficultyLevelAdjustHealthModifier(float value /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406892f0);
    float scale = GetDifficultyMultiplier((((PlayerCharacter*)g_pPlayer)->difficulty), 0x18, ((void*)this) == ((void*)TESObjectREFR_pPlayerRefr));  // src: GUESS (medium)
    if ((delta < 0 ? -delta : delta) > 0.0001f && scale >= 1.0f) return value;
    return scale * value;
}

// sub_14068a6c0  name: Actor::PutItemInReference  // src: LE_MAP (?PutItemInReference@Actor@@QAEXPAVTESBoundObject@@PAVExtraDataList@@PAVTESObjectREFR@@HI@Z, matched within its source file (tools: small pool), confidence: medium: score 17.0, gap 6.0)
// sub_14068a6c0 -- remove `count` (min 1) instances of `item` from the inventory changes (self+0x70): per
// instance pop an entry (sub_14023cb30); if it carries an extra list whose owner handle resolves to a live
// reference, point that reference's +0x70 handle at `src` and flag it (vfn 0x50, 0x400); notify vfn 0x2b0;
// free the entry. Drop the empty changes, then re-evaluate the equipped weight entry (sub_140235ab0) and
// queue it to DAT_1431a42f8 when it is not already handled.
// EH unwind map: smart-pointer dtors sub_14017bca0 / sub_14017b620.
void Actor::PutItemInReference(TESBoundObject* item /* src: GUESS (medium) */, BaseExtraList* unused /* src: GUESS (low) */, TESObjectREFR* src /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int filter /* src: GUESS (low) */) {
    SKD_FN(14068a6c0);
    TESObjectREFR* self = this;
    InventoryChanges* changes = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&self->extraList);  // src: GUESS (medium)
    int remaining = count ? count : 1;  // src: GUESS (high)
    if (changes) {
        for (; remaining; --remaining) {
            InventoryEntryData* entry = (InventoryEntryData*)changes->GetInventoryItem(item, filter);  // src: GUESS (medium)
            if (!entry) break;
            BaseExtraList* extra = 0;  // src: GUESS (medium)
            void** extraSlot = (void**)entry->extraLists;  // src: GUESS (low)
            if (extraSlot && (extra = (BaseExtraList*)*extraSlot) != 0) {
                unsigned tmp;  // src: GUESS (low)
                void* ownerHandle = ExtraDataList_GetContainerReferenceHandle(extra, &tmp);  // src: GUESS (medium)
                {
                    RefPtr_14068a6c0 ref;
                    ((void (*)(void*, char**))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(ownerHandle, &ref.p);
                    TESObjectREFR* liveRef = (TESObjectREFR*)ref.p;  // src: GUESS (medium)
                    if (liveRef) {
                        int srcHandle;  // src: GUESS (medium)
                        if (src && (src->_refCount & 0x3ff) == 0)
                            srcHandle = BSUntypedPointerHandle_16_10_hNull;
                        else
                            CreateRefHandle(&srcHandle, src);
                        ExtraDataList_SetReferenceHandle(&liveRef->extraList, &srcHandle);
                        liveRef->AddChange(0x400);
                    }
                }
            }
            unsigned removed;  // src: GUESS (low)
            self->RemoveItem(&removed, item, remaining, 4, (long long)extra, (long long)src, 0, 0);
            InventoryEntryData_dtor(entry);
            operator_delete_sized(entry, 0x18);
        }
        Struct_14068a6c0_head* head = (Struct_14068a6c0_head*)changes->entryList;  // src: GUESS (low)
        if (!head->next && !head->entry) BaseExtraList_RemoveExtraByType_0x15(&self->extraList);
    }
    Opaque_14068a6c0_weightChanges* weightChanges = (Opaque_14068a6c0_weightChanges*)ExtraDataList_GetInventoryChanges(&self->extraList);  // src: GUESS (low)
    float weight = 0.0f;  // src: GUESS (medium)
    if (weightChanges) {
        InventoryEntryData* weightEntry = (InventoryEntryData*)InventoryChanges_GetBestWeapon(weightChanges, self->data.objectReference, &weight, 5, -1, false);  // src: GUESS (medium)
        if (weightEntry && !weightEntry->HasMatchingExtraList()) {
            ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, self, weightEntry, 1, 0);
            InventoryEntryData_dtor(weightEntry);
            operator_delete_sized(weightEntry, 0x18);
        }
    }
}

// sub_14068a930  name: Actor::PayGoldToActor  // src: LE_MAP (?PayGoldToActor@Actor@@QAEXPAV1@H@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.4 above the next one)
void Actor::ProcessExtraDataList(Character* context /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14068a930);
    // extraList sits at +0x70 inside Actor; pass its address to the first helper.
    InventoryChanges* extraDataList = (InventoryChanges*)((void* (*)(void*))ExtraDataList_GetInventoryChanges)(&this->extraList);  // src: GUESS (medium)
    extraDataList->RemoveGold(this, flags, context);
}

// sub_14068aae0  name: Actor::GetExtraDataByIndex  // src: GUESS (confidence: low) (looks up extraList 0x70, then indexes into the found list with a fixed true flag)
char* Actor::GetExtraDataByIndex(int index /* src: GUESS (low) */) {
    SKD_FN(14068aae0);
    InventoryChanges* found = (InventoryChanges*)((void* (*)(void*))ExtraDataList_GetInventoryChanges)(&this->extraList);  // src: GUESS (medium) lookup in extraList (offset 0x70)
    if (found) return (char*)sub_140236ef0(found, index, true);
    return 0;
}

// sub_14068ab20  name: Actor::GetAmmoCount  // src: GUESS (confidence: medium) (object count of the ammo in the inventory changes; callers fill the quiver and set the count)
// Forwards p1 through sub_14022b2c0 and, if non-null, tail-calls sub_1402395c0 with p2.
unsigned int Actor::GetAmmoCount(TESAmmo* extra /* src: GUESS (low) */) {
    SKD_FN(14068ab20);
    InventoryChanges* resolved = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(this);  // src: GUESS (medium) (result of sub_14022b2c0 on input)
    if (resolved) return resolved->GetObjectCount(extra);
    return 0;
}

// sub_14068ab50  name: Actor::GetRelatedObjectValue  // src: GUESS (confidence: low) (resolves an associated pointer from self, returns 0 if null, else forwards value to a helper)
// sub_14068ab50: call sub_14022b2c0(a); if non-null, tail-call sub_140239620(result, b), else return 0
long long Actor::GetRelatedObjectValue(int value /* src: GUESS (low) */) {
    SKD_FN(14068ab50);
    InventoryChanges* lookup = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)this);  // src: GUESS (medium) lookup of the object's associated pointer
    if (lookup)
        return InventoryChanges_CountItemsByFormType(lookup, value);
    return (long long)lookup;
}

// sub_14068ab80  name: Actor::GetBestWeapon  // src: LE_MAP (?GetBestWeapon@Actor@@QAEPAVItemChange@@W4COMBAT_WEAPON_TYPE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.0)
// sub_14068ab80 -- resolve the handle at this+0x70 via sub_140164c20; if valid, call
// sub_140235ab0(obj, this->+0x40, &zeroFloat, arg, 0xffffffff, 0).
void* Actor::GetBestWeapon(int arg /* src: GUESS (low) */) {
    SKD_FN(14068ab80);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    InventoryChanges* inventoryOwner = (InventoryChanges*)((void* (*)(void*))ExtraDataList_GetInventoryChanges)(&self->extraList);  // src: COMMONLIB (extra kind 0x15 = ExtraContainerChanges; its +0x10 is the InventoryChanges*)
    float zeroFloat = 0.0f;  // src: GUESS (medium)
    if (inventoryOwner) return ((void* (*)(void*, void*, float*, int, int, char))InventoryChanges_GetBestWeapon)(inventoryOwner, self->data.objectReference, &zeroFloat, arg, 0xffffffff, 0);  // src: GUESS (low)
    return inventoryOwner;  // src: GUESS (low)
}

// sub_14068ac40  name: Actor::GetExtraDataValue  // src: GUESS (confidence: low) (looks up extraList at +0x70, returns a value derived from the found extra data or 0)
long long Actor::GetExtraDataValue_14068ac40() {
    SKD_FN(14068ac40);
    InventoryChanges* extraData = (InventoryChanges*)((void* (*)(void* extraList /* src: GUESS (medium) (lookup key is the extraList block) */))ExtraDataList_GetInventoryChanges)(&this->extraList);  // src: GUESS (medium) (lookup on extraList at +0x70)
    if (extraData != nullptr) return sub_140236a60(extraData);
    return 0;
}

// sub_14068b620  name: Actor::RemovePickedUpObjectFromWorld  // src: FO4_PDB (order: between 14068b0e0 and 14068b6b0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 132)
// sub_14068b620 -- notify owner (sub_14104cd50); if p2: vf(0x328), sub_14017fcd0, unlink from parent, tail sub_14064dab0; else tail sub_1402f38a0
void Actor::RemovePickedUpObjectFromWorld(char deferDestroy /* src: GUESS (low) */) {
    SKD_FN(14068b620);
    // vtable slot 0x380 is Get3D2; its result is the notify argument
    NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium)
    bhkWorld_Activate(obj3D, true, true, false);
    if (deferDestroy != 0) {
        // slot 0x328 (065, DetachHavok) takes more args; called here with this only, as compiled
        this->DetachHavok();
        TESObjectREFR_TrySet3D(this, 0, true);
        // parentCell sits at 0x60 (this[0xc]); unlink it from its cell if set
        if (this->parentCell != 0) this->parentCell->RemoveReference(this);
        g_pGarbageCollector->Add(this, true);
        return;
    }
    TESObjectREFR_MarkAsPickedUp(this);
}

// sub_14068bfe0  name: Actor::CombatStateActiveChange  // src: FO4_PDB (order: between 14068ba50 and 14068c060; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 51, here 50)
void Actor::CombatStateActiveChange(char flag /* src: GUESS (high) */) {
    SKD_FN(14068bfe0);
    if (flag) {
        // virtual slot 0x250 (index 0x4A) returns an object to hand to sub_1403a7de0
        Actor* result = (Actor*)(this->GetCurrentScene());  // src: GUESS (medium)
        if (result) ((BGSScene*)result)->EvaluateOutsideActorAction(this, 1, 0);
    }
}

// sub_14068cb60  name: Actor::UpdateAIProcess  // src: GUESS (confidence: low) (null-checks currentProcess, calls two process helpers, forwards int and pointer args)
void Actor::UpdateAIProcess(int value /* src: GUESS (low) */, void* data__p) {
    SKD_FN(14068cb60);
    Opaque_14068cb60_data* data /* src: GUESS (low) */ = (Opaque_14068cb60_data*)data__p;
    if (this->currentProcess) {
        AIProcess_GetAnimAction(this->currentProcess);
        if (this->currentProcess) AIProcess_SetAutomaticFireAtLeastOnce(this->currentProcess, value, data);
    }
}

// sub_14068ebb0  name: Actor::LoadLipFile  // src: FO4_PDB (?LoadLipFile@Actor@@QEAAXPEBD_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void Actor::LoadLipFile(void* obj, char useResourceName /* src: GUESS (medium) */) {
    SKD_FN(14068ebb0);
    if (obj) {
        TagScope tag(0x75);
        Struct_1404231a0* loc = 0;  // src: GUESS (low) out-param filled by the sub_140242* calls
        // flag picks GetSoundResourceByName vs LookupSoundByPath
        if (useResourceName)
            LipSynchAnimDB_Request_42a60(obj, &loc);
        else
            LipSynchAnimDB_Demand(obj, &loc);
        // hand the entry to the current AI process, then release it
        AIProcess_SetLipAnim(this->currentProcess, &loc);
        BSResource_EntryRelease(loc);
    }
}

// sub_14068ec60  name: Actor::GetExtraDataFlag  // src: GUESS (confidence: low) (looks up an extra-data entry in extraList, returns a boolean derived from it, else false)
char Actor::GetExtraDataFlag() {
    SKD_FN(14068ec60);
    InventoryChanges* extra = (InventoryChanges*)((void* (*)(void* self))ExtraDataList_GetInventoryChanges)(&this->extraList);  // src: GUESS (low)
    if (extra)
        return sub_140234340((void**)extra);
    return (char)(unsigned long long)extra;
}

// sub_14068ec90  name: Actor::HeavyBreath  // src: LE_MAP (?HeavyBreath@Actor@@QAEXW4DIALOGUE_SUBTYPE@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::HeavyBreath(unsigned extraFlags /* src: GUESS (low) */, char forceCall /* src: GUESS (low) */) {
    SKD_FN(14068ec90);
    uint32_t bits = this->boolBits;  // src: GUESS (medium) boolBits flags word
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    // Set bit 24 of boolBits before the conditional call below.
    bits |= 0x1000000;
    this->boolBits = bits;
    if (process && (((bits & 0x180) == 0x180 && this->voiceTimer <= 0.0f) || forceCall)) process->QueueDialogueToSay(this, 7, extraFlags, 0);  // src: GUESS (low)
}

// sub_140690780  name: Actor::InitiateStealWarning  // src: FO4_PDB (order: between 140690420 and 140690940; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 614, here 439)
// sub_140690780: creates and applies actor package / dialogue state with TLS alloc tag 0x70
void Actor::InitiateStealWarning() {
    SKD_FN(140690780);
    TagScope_140690780 ts(0x70);
    if (!this->IsInCombat()) {
        this->currentProcess->ClearRunOncePackage(this);
        AIProcess_ClearActionHeadtrackTarget((char*)this->currentProcess, (char*)1);
        AIProcess* target = this->currentProcess;  // src: GUESS (low)
        if (target && target->GetPackageThatIsRunning()) {
            long long targetId = 0;  // src: GUESS (low)
            AIProcess* target2 = this->currentProcess;  // src: GUESS (low)
            if (target2) {
                targetId = (long long)target2->GetPackageThatIsRunning();
            }
            if (((bool (*)(long long a))TESPackage_IsInterruptPackage)(targetId)) {
                this->EndDialogue();
            }
        }
        // CreatePackage with type 0x22; the result is the new package
        TESPackage* pkg = (TESPackage*)TESPackage::CreatePackage(0x22, nullptr, nullptr, nullptr);  // src: GUESS (high)
        pkg->SetPackType(0x22);
        pkg->packData.packFlags |= 6u;

        Guard11 guard11;  // src: GUESS (low)
        PackageLocation_SetLocReference(guard11.data, (g_pPlayer));  // src: GUESS (low)
        pkg->SetPackageLocation((PackageLocation*)guard11.data);  // src: GUESS (low)

        Guard12 guard12;  // src: GUESS (low)
        pkg->SetPackageTarget((Struct_1404a5840*)guard12.data);  // src: GUESS (low)

        pkg->procedureType = 0x28;
        PackageTarget_SetTargType((char*)pkg->packTarg, 0);
        PackageTarget_SetTargReference((char*)pkg->packTarg, (g_pPlayer));
        PackageTarget_SetTargValue((char*)pkg->packTarg, 0);
        AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
        this->currentProcess->SavePackageToExtraData(this);
        ((void (*)(char*, char*, void*, bool))(*(Actor_vtbl**)this)->PutCreatedPackage)((char*)this, (char*)pkg, nullptr, true);
        sub_140755950((g_pPlayer));
    }
}

// sub_140690b20  name: Actor::IsProcessingTresPassAlarm  // src: FO4_PDB (Actor::IsProcessingTresPassAlarm, Diaphora partial match (Local affinity, ratio 0.897), agrees with candidate rank 1)
// sub_140690b20 -- true if self->+0xf8 is set and sub_1406e9a80() returns an object whose type byte (+0x24) is 0x17.
bool Actor::IsProcessingTresPassAlarm() {
    SKD_FN(140690b20);
    AIProcess* process = (AIProcess*)(*(long long*)&this->currentProcess);  // src: GUESS (low) (handle passed to sub_1406e9a80)
    if (process != nullptr) {
        TESPackage* pkg = process->GetPackageThatIsRunning();  // src: GUESS (medium) (package returned for the current process)
        if (pkg != nullptr && pkg->packData.packType == 0x17) return true;
    }
    return false;
}

// sub_140690c40  name: Actor::GetCollisionObjectFilter  // src: FO4_PDB (?GetCollisionObjectFilter@Actor@@QEAA?AVCFilter@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 4.3 above the next one)
int* Actor::GetCollisionObjectFilter(int* outValue /* src: GUESS (high) */) {
    SKD_FN(140690c40);
    TESObjectREFR* self /* src: GUESS (low) */ = this;
    NiNode* owner = TESObjectREFR_Get3D2(self);  // src: GUESS (low)
    bhkCollisionObject* root = (bhkCollisionObject*)owner->FindCollisionObject();  // src: GUESS (low)
    if (root) {
        bhkRefObject* collisionObj = (bhkRefObject*)bhkCollisionObject_func(root);  // src: GUESS (medium)
        if (collisionObj) {
            long long refObj = (long long)collisionObj->referencedObject;  // src: GUESS (medium)
            if (refObj && refObj != -0x20) {
                int value = ((Struct_140690c40_refObj*)refObj)->collisionFilterInfo;  // src: GUESS (low)
                *outValue = value;
                return outValue;  // src: GUESS (low)
            }
        }
    }
    *outValue = 0;
    return outValue;  // src: GUESS (low)
}

// sub_140690cb0  name: Actor::CleanUpOtherMobileObjects  // src: FO4_PDB (order: between 140690b20 and 140690e50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 238, here 301)
// sub_140690cb0: iterate handle table releasing refs, then refresh global record fields if id matches.
long long Actor::CleanUpOtherMobileObjects() {
    SKD_FN(140690cb0);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    unsigned i = 0;  // src: GUESS (high) loop index over handle table
    ProcessLists* handleTable = (ProcessLists*)ProcessLists_pInstance;  // src: GUESS (medium) global handle table record
    for (; i < handleTable->highActorHandles.size; handleTable = (ProcessLists*)ProcessLists_pInstance) {
        {
            RefGuard_140690cb0 rg;  // src: GUESS (medium) releases the resolved ref on scope exit
            char* handles = (char*)handleTable->highActorHandles.data;  // src: GUESS (medium) handle array
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)(handles + (size_t)i * 4), &rg.p);
            Actor* refr = (Actor*)rg.p;  // src: GUESS (low) object resolved from handle, assumed Actor
            if (refr && refr != (Actor*)self)
                AIProcess_RemoveHeadTrackTarget(refr->currentProcess, self);
        }
        ++i;
    }
    Struct_140690cb0_retval* retval = (Struct_140690cb0_retval*)(*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (medium) player record
    if (retval) {
        Actor* playerRef = (Actor*)retval;  // src: GUESS (medium) player reference
        AIProcess* playerObj = playerRef->currentProcess;  // src: GUESS (low) attached process
        if (playerObj) {
            AIProcess_RemoveHeadTrackTarget(playerObj, self);
            retval = (Struct_140690cb0_retval*)(*(PlayerCharacter**)&g_pPlayer);
        }
        if (retval) {
            int cachedStamp = retval->stamp;  // src: GUESS (low) stored id/stamp
            unsigned handleOut = 0;  // src: GUESS (low) out parameter for sub_1402f60c0
            unsigned* handleValue = self->GetHandle(&handleOut);  // src: GUESS (low)
            if (cachedStamp == (int)*handleValue) {
                PlayerCharacter* playerRec = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium) record to refresh
                retval = (Struct_140690cb0_retval*)(*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
                playerRec->autoAimActor = (BSUntypedPointerHandle_16_10_hNull);
                playerRec->bulletAutoAim.x = NiPoint3_ZERO;
                playerRec->bulletAutoAim.y = g_HighProcessData_ctor_float;
                playerRec->bulletAutoAim.z = g_HighProcessData_ctor_float_2;
            }
        }
    }
    return (long long)retval;  // src: GUESS (low)
}

// sub_140691050  name: Actor::CalculateDarkEnoughForTorch  // src: FO4_PDB (order: between 140690eb0 and 140691370; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 618, here 455)
// sub_140691050 -- float heuristic returning a bool: reads the clock-like value from sub_140645fe0(global), an offset
// term v5 (0 or DAT_1420a9338 when the +0xB8 sub-object's vfn[1](0x37) > 0), then either (owner at +0x60 flagged
// active, not bit5, not sub_1402be530) tests the clamped (<=100) value minus v5 against DAT_1420a8fc0 (and a x3
// window via sub_1407206c0), or (otherwise) sums the three floats of a record at global+0x100+0xCC minus v5 against
// two thresholds depending on whether the clock lies in [6,20]. Always finishes by calling sub_140725e40(+0xF8 obj,
// DAT_1420a8528, scaled by DAT_141b5be6c when the window branch was taken).
bool Actor::CalculateDarkEnoughForTorch() {
    SKD_FN(140691050);
    bool result = false;  // src: GUESS (high)
    bool wideWindow = false;  // src: GUESS (medium)
    float clockValue = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
    float offset = 0.0f;  // src: GUESS (medium)
    ActorValueOwner* subObj = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) [retyped subObj -> ActorValueOwner: GUESS (confidence: low), read off the code]
    if (subObj->GetActorValue(0x37) > 0.0f) offset = fDetectionNightEyeBonus;
    TESObjectCELL* owner = this->parentCell;  // src: GUESS (medium)
    if (owner && (*(char*)&owner->cellFlags & 1)) {
        if (!((unsigned char)((unsigned char)*(char*)&owner->cellFlags >> 5) & 1) && !owner->GetOwner()) {
            float clampedValue = this->currentProcess->GetLightLevel();  // src: GUESS (medium)
            float clampCap = kFloat_100;  // src: GUESS (low)
            clampedValue = (clampedValue > clampCap ? clampCap : clampedValue) - offset;
            if (clampedValue >= fTorchLightLevelInterior) {
                if (this->currentProcess->GetEquippedSlotIfType0x1f(true) && (double)clampedValue < (double)fTorchLightLevelInterior * 3.0) {
                    result = true;
                    wideWindow = true;
                }
            } else {
                result = true;
            }
        }
    } else {
        V3 skyRecord = *(V3*)&((Sky*)g_tes->sky)->skyColor[3];  // src: GUESS (low)
        if (clockValue > kFloat_20 || clockValue < kFloat_6_copy2) {
            if (fTorchLightLevelNight > (skyRecord.y + skyRecord.x) + skyRecord.z - offset) result = true;
        } else if ((skyRecord.y + skyRecord.x) + skyRecord.z - offset < fTorchLightLevelMorning) {
            result = true;
        }
    }
    float effectScale = fTorchEvaluationTimer;  // src: GUESS (low)
    if (wideWindow) effectScale = effectScale * kFloat_5_copy2;
    AIProcess_SetTorchEvalTimer(this->currentProcess, effectScale);
    return result;
}

// sub_140691220  name: Actor::InitiateFindWeaponorArrow  // src: FO4_PDB (order: between 140690eb0 and 140691370; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 313, here 325)
// sub_140691220: builds and dispatches a package/procedure with TLS alloc tag 0x70
void Actor::InitiateFindWeaponorArrow(bool useAltFlag /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */) {
    SKD_FN(140691220);  // src: GUESS (confidence: medium) (read off the code: this -> Actor)
    TagScope_140691220 tag(0x70);  // src: GUESS (low)

    // CreatePackage returns the new package form
    TESPackage* pkg = (TESPackage*)TESPackage::CreatePackage(0, nullptr, nullptr, nullptr);  // src: GUESS (medium)
    pkg->SetPackType((int)nullptr);
    // clears bits 1 and 2 of the pack flags
    pkg->packData.packFlags &= 0xFFFFFFF9u;

    Obj11 scratch11;  // src: GUESS (low)
    PackageLocation_SetLocReference(scratch11.buf, (char*)this);
    pkg->SetPackageLocation((PackageLocation*)scratch11.buf);

    Obj12 scratch12;  // src: GUESS (low)
    pkg->SetPackageTarget((Struct_1404a5840*)scratch12.buf);

    pkg->procedureType = 3;
    PackageTarget_SetTargType((char*)pkg->packTarg, 2);
    PackageTarget_SetTargValue((char*)pkg->packTarg, value);
    PackageTarget_SetTargObjectType((char*)pkg->packTarg, (char*)(uintptr_t)(useAltFlag ? 0xC : 0xB));

    AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
    // this's vtable slot 0xDF (+0x6F8): dispatches the package
    this->PutCreatedPackage(pkg, true, true);
    AIProcess_ResetSearchChatterTimer((char*)this->currentProcess);
}

namespace {
__forceinline bool IsStale_1406b5b00(unsigned char flags) { return (flags & 1) == 0; }
}

// body: MUDCRAB (skyrim_shared/actors/Actor_6b5b00.cpp)
// sub_1406b5b00  name: Actor::DoGetMovementRadius  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0x9 of the base at +C0; CommonLib: DoGetMovementRotation)
// sub_1406b5b00 -- secondary-base thunk (this = obj+0xc0): if (this+0x38)->+0x50 record has bit 0 set in flags (+0x2c)
// return its float at +0; else tail-call sub_1406a7910(this-0xc0).
float Actor::DoGetMovementRadius_1406b5b00() {
    SKD_FN(1406b5b00);
    // this is the ActorState base at +0xC0; the fields are reached through it
    Struct_1406b5b00_self* self /* src: GUESS (medium) */ = (Struct_1406b5b00_self*)this;
    char* actor = (char*)this - 0xc0;
    Struct_1406b5b00_holder* holder = (Struct_1406b5b00_holder*)self->currentProcess;  // src: GUESS (medium)
    if (holder) {
        Struct_1406b5b00_record* record = (Struct_1406b5b00_record*)holder->movementBounds;  // src: GUESS (medium)
        if (record && !IsStale_1406b5b00(record->overrideFlags)) return record->radius;
    }
    // Secondary base at Actor+0xC0: forward to the primary-base implementation.
    return Actor_CalculateCachedRadius(actor);
}

// sub_1406b5b40  name: Actor::DoGetMovementWidth  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0xA of the base at +C0; CommonLib: Unk_0A)
// sub_1406b5b40 -- secondary-base thunk (this = obj+0xc0): record (+0x38)->+0x50 flag bit 1 -> float at +4; else sub_1406a79d0(this-0xc0).
float Actor::DoGetMovementWidth_1406b5b40() {
    SKD_FN(1406b5b40);
    Struct_1406b5b40_self* self /* src: GUESS (medium) */ = (Struct_1406b5b40_self*)this;
    Struct_1406b5b40_loaded* loaded;  // src: GUESS (low)
    loaded = (Struct_1406b5b40_loaded*)self->currentProcess;
    if (loaded) {
        Struct_1406b5b40_info* info;  // src: GUESS (low)
        info = (Struct_1406b5b40_info*)loaded->info;
        if (info && (info->overrideFlags & 2)) return info->width;
    }
    // fall back to the primary base (Actor::ComputeScaledBoundExtent, per known names)
    return Actor_ComputeScaledBoundExtent((char*)self - 0xc0);
}

// sub_1406b5b80  name: Actor::DoGetMovementLength  // src: LE_MAP (LE table ??_7Actor@@6BActorState@@@; SE slot 0xB of the base at +C0; CommonLib: Unk_0B)
// sub_1406b5b80 -- secondary-base thunk (this = obj+0xc0): record (+0x38)->+0x50 flag bit 2 -> float at +8; else sub_1406a7a80(this-0xc0).
float Actor::DoGetMovementLength_1406b5b80() {
    SKD_FN(1406b5b80);
    Struct_1406b5b80_self* self /* src: GUESS (medium) */ = (Struct_1406b5b80_self*)this;
    // self is the ActorState secondary base (obj+0xc0), not an Actor*, so offsets stay raw
    Struct_1406b5b80_holder* holder = (Struct_1406b5b80_holder*)self->currentProcess;  // src: GUESS (medium)
    if (holder) {
        Struct_1406b5b80_record* record = (Struct_1406b5b80_record*)holder->movementBounds;  // src: GUESS (medium)
        if (record && (record->overrideFlags & 4)) return record->length;
    }
    return Actor_UpdateHeight((char*)self - 0xc0);
}

// sub_14067bab0  name: Actor::UpdateNoAI  // src: FO4_PDB (order: between 140679d50 and 14067bac0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 10, here 10)
void Actor::UpdateNoAI_14067bab0() {
    SKD_FN(14067bab0);
    void*** a = (void***)this;
    ((void (*)(void*))((const Actor_vtbl*)(*a))->UpdateActor3DPosition)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140675520  name: Actor::GetCurrentProcessType  // src: FO4_PDB (Actor::GetCurrentProcessType, confidence: high; stands at the same place in 10 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140675520: the byte at +0x137 of the actor's +0xf8 sub-object (its process level / AI data), or -1 when the
// actor has none.
int Actor::GetProcessLevel_140675520() {
    SKD_FN(140675520);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (+0xf8 sub-object holds AI data)
    if (process)
        return process->processLevel;
    return -1;
}

// sub_140675bc0  name: Actor::GetSex  // src: GUESS (confidence: high) (sex of the actor's base form (+0x40))
int Actor::GetSex() {
    SKD_FN(140675bc0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    return TESActorBase_GetSex(self->data.objectReference);
}

// sub_1406859f0  name: Actor::GetCachedScaledBoundExtent  // src: GUESS (confidence: medium) (returns cached float from process cachedValues when flag bit 15 set, else falls back to GetScaledBou)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406859f0: returns cached float at [a1+0xF8]->[+0x50]->[+0xC] if flag bit 15 at +0x2C is set, else sub_1406a7b30((Actor*)a1)
float Actor::GetCachedScaledBoundExtent() {
    SKD_FN(1406859f0);
    AIProcess* currentProcess = this->currentProcess;
    if (currentProcess) {
        Struct_1406859f0_v2* cached = (Struct_1406859f0_v2*)*(char**)&currentProcess->cachedValues;
        if (cached && !(IsBit15Clear((Struct_1406859f0_IsBit15Clear_p*)cached) & 1)) {
            return cached->cachedForwardLength;
        }
    }
    return Actor_CalculateCachedForwardLength(this);
}

// sub_140687b10  name: Actor::SetRestrained  // src: GUESS (confidence: medium) (calls Actor::SetLifeState with 3 when flag set, with 0 when masked bits at +0xC8 match)
// sub_140687b10: updates actor state via sub_140693200 (mode 3 if flag set, mode 0 if bits 0x1E00000 at +0xC8 equal 0x600000)
void Actor::SetRestrained_140687b10(bool flag) {
    SKD_FN(140687b10);
    if (flag) {
        this->SetLifeState(3);
        return;
    }
    if ((this->actorState1.lifeState & 0x1E00000u) == 0x600000u) {
        this->SetLifeState(0);
    }
}

// sub_140687c00  name: Actor::SetReanimated  // src: FO4_PDB (Actor::SetReanimated, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.43; callees same 0, other 1)
// sub_140687c00: scales byte index by 4 and tail-calls sub_140693200
void Actor::SetLifeStateByIndex(unsigned char idx) {
    SKD_FN(140687c00);
    this->SetLifeState(4u * (unsigned int)idx);
}

// sub_140692ea0  name: Actor::GetAngleX  // src: GUESS (confidence: high) (data.angle.x (+0x48))
float Actor::GetAngleX() {
    SKD_FN(140692ea0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    return self->data.angle.x;
}

// sub_1406a2000  name: Actor::SetSoundCallBackSet  // src: GUESS (confidence: medium) (sets soundCallBackSet (+0x278); class from both neighbours or the callers)
void Actor::SetSoundCallBackSet(unsigned char b) {
    SKD_FN(1406a2000);
    this->soundCallBackSet = b;
}

// sub_1406bdd90  name: Actor::GetEditorLocation1  // src: GUESS (confidence: medium) (by vtable slot: slot 0x3c of TESObjectREFR; LE has the method GetEditorLocation; the number tells overloads apart, as in the other functions of this slot; LE: GetEditorLocation)
BGSLocation* Actor::GetEditorLocation1() {
    SKD_FN(1406bdd90);
    return this->editorLocation;
}

// sub_1406d25c0  name: Actor::FixupPositionAfter3DLoad  // src: GUESS (confidence: medium) (snaps z via ray cast for player, sets position, moves havok root, clears 0x100 flag)
// sub_1406d25c0: Actor post-teleport / 3D-loaded fixup. Looks up the actor's cell data (static-init'd key), builds a
// havok-unit position (game units * 0.0142875); for the player it first ray-casts from just above to just below the
// position to snap z to the floor (+30.0 height offset), then moves the 3D root (vcall +0x18) or defers through the
// task queue. Finally clears the 0xA9 state under the lock and releases the linked refs.
void Actor::FixupPositionAfter3DLoad() {
    SKD_FN(1406d25c0);
    NiNode* lookupRec = TESObjectREFR_Get3D2(this);  // src: GUESS (low)
    bhkCharacterController* aiProcess = 0;  // src: GUESS (medium)
    if (this->currentProcess) aiProcess = ((bhkCharacterController * (*)(AIProcess * a1)) AIProcess_GetCharController)(this->currentProcess);
    long long linkedRefHandle = 0;  // src: GUESS (low)
    if (lookupRec && aiProcess) {
        if (*(int*)StatsMenu_InitSkills_guard > (int)boot_tls2a08) {
            crt_Init_thread_header((int*)StatsMenu_InitSkills_guard);
            if (*(int*)StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer((int*)StatsMenu_InitSkills_guard);
            }
        }
        NiAVObject* posRec = ((NiNode * (*)(NiAVObject * obj, void* key, bool fallback)) BSUtilities_GetObjectByName)(lookupRec, g_strakDependent, true);  // src: GUESS (low)
        float posX = posRec->world.translate.x;  // src: GUESS (medium)
        float posY = posRec->world.translate.y;  // src: GUESS (medium)
        float posZ = this->data.location.z;  // src: GUESS (medium)
        const float kHavokScale = 0.0142875f;  // src: GUESS (medium) (game units to havok units)
        if ((long long)this == (*(long long*)&TESObjectREFR_pPlayerRefr) && Actor_IsOnFlyingMount(this)) {
            float rayHalfHeight = Actor_GetHeight(this);  // src: GUESS (low)
            RayQueryP rayQuery;  // src: GUESS (medium)
            rayQuery.flag = 0;
            rayQuery.fraction = 1.0f;
            rayQuery.minus1 = 0xFFFFFFFFFFFFFFFFull;
            rayQuery.zero70 = 0;
            rayQuery.minus1b = 0xFFFFFFFFu;
            rayQuery.zero80 = 0;
            for (int i = 0; i < 4; ++i) rayQuery.c90[i] = 0.0f;
            for (int i = 0; i < 16; ++i) {
                rayQuery.za0[i] = 0;
                rayQuery.zb0[i] = 0;
            }
            rayQuery.zc0 = 0;
            unsigned long long tmp[2];
            Struct_1406d25c0_r* r = (Struct_1406d25c0_r*)this->GetCollisionFilter((unsigned*)tmp);
            unsigned layer = ((unsigned)r->collisionGroup << 16) | 0x2B;  // src: GUESS (low)
            bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, 0x22006);
            rayQuery.layer = layer;
            rayQuery.from[0] = posX * kHavokScale;
            rayQuery.from[1] = posY * kHavokScale;
            rayQuery.from[2] = (posZ + rayHalfHeight) * kHavokScale;
            rayQuery.from[3] = 0.0f;
            rayQuery.to[0] = posX * kHavokScale;
            rayQuery.to[1] = posY * kHavokScale;
            rayQuery.to[2] = (posZ - rayHalfHeight) * kHavokScale;
            rayQuery.to[3] = 0.0f;
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
            if (cell) {
                bhkWorld* cellBhkWorld = cell->GetbhkWorld();  // src: GUESS (medium)
                if (cellBhkWorld->PickObject(&rayQuery)) {
                    float t = rayQuery.fraction;
                    float z = rayQuery.from[2] * (1.0f - t) + rayQuery.to[2] * t;
                    posZ = z * 69.991249f + *(float*)fFlyingMountDismountOffset_GENERAL;
                }
            }
        }
        float pos[3];  // src: GUESS (medium)
        pos[0] = posX;
        pos[1] = posY;
        pos[2] = posZ;
        TESObjectREFR_SetLocationOnReference(this, pos);
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueTaskWithRef(TaskQueueInterface_pInstance, (char*)this);
        } else {
            __declspec(align(16)) float havokPos[4];  // src: GUESS (medium)
            havokPos[0] = pos[0] * kHavokScale;
            havokPos[1] = pos[1] * kHavokScale;
            havokPos[2] = pos[2] * kHavokScale;
            havokPos[3] = 0.0f;
            aiProcess->SetPositionImpl(havokPos, 1, 0);
        }
    }
    char* lock = (char*)&this->extraList._lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lock);
    bool hasFlagA9 = BaseExtraList_HasExtra((char*)&this->extraList, 0xA9);  // src: GUESS (medium)
    BSReadWriteLock_UnlockForRead(lock);
    if (hasFlagA9 && TESObjectREFR_GetInteraction(this, &linkedRefHandle)) {
        Actor* linkedActorObj = 0;  // src: GUESS (medium)
        if (RefrInteraction_GetTargetAsActor((char*)linkedRefHandle, (char**)&linkedActorObj)) {
            Actor_SetMountDismount(this, 0);
            Actor_SetMountDismount(linkedActorObj, 0);
        }
        RefrInteraction_ClearInteraction(this);
        releaseCounted((char*)linkedActorObj);
    }
    Actor_ForceUpdateCachedMovementType(this);
    if ((long long)this == (*(long long*)&TESObjectREFR_pPlayerRefr)) PlayerCharacter_Reset((*(long long*)&g_pPlayer));
    this->actorState2.weaponState &= ~0x100u;
    RefrInteraction* linkedRefObj = (RefrInteraction*)linkedRefHandle;  // src: GUESS (medium)
    if (linkedRefObj && _InterlockedExchangeAdd((volatile long*)&linkedRefObj->_refCount, -1) == 1) ((PolymorphicObject*)((char*)linkedRefObj))->DeletingDtor(1);
}

// sub_1407361e0  name: Actor::IsHandleValid  // src: GUESS (confidence: medium) (Checks handle index, generation bits and live flag in a 16-byte handle table, returns validity boole)
bool Actor::IsHandleValid() {
    SKD_FN(1407361e0);
    uint32_t handle = this->cartHandle;  // src: GUESS (medium)
    uint32_t index = handle & 0xfffff;  // src: GUESS (medium)
    Struct_1407361e0_entry* entry = &((Struct_1407361e0_entry*)BSPointerHandleManager_5_HandleEntries)[(uint64_t)index];  // src: GUESS (medium)
    uint32_t entryFlags = entry->entryFlags;  // src: GUESS (low)
    // Entry must be live, match the handle's generation bits, and point back at this index.
    return (entryFlags & 0x4000000) != 0 && ((handle ^ entryFlags) & 0x3f00000) == 0 &&
           (entry->reference->unk08 >> 11) == index;
}
