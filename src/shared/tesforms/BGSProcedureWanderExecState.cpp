// BGSProcedureWanderExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureWanderExecState.h
#include "polymorphic_object.h"
#include "types/ActorValueOwner.h"
#include "types/TESForm.h"
#include "types/BSPathingRequest.h"
#include "types/BSTDerivedCreator.h"
#include "types/Struct_14046f1f0.h"
#include "types/Struct_14045c650.h"
#include "types/Struct_140495d10.h"
#include "types/BGSProcedureWanderExecState.h"
#include <windows.h>
#include <intrin.h>
#include "types/IAIWorldLocation.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/PathingRequest.h"
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/PathingRequestClosePoint.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <xmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_Release_a0_10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_AddRef_a0_5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddRef_a0_5 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140495370_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140495370_a0 {
    unsigned char _pad_0[0x20];
    unsigned char preferredTrisOnly;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140495370_eff: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140495370_eff {
    unsigned char _pad_0[0x83];
    signed char flags;  // 83  src: GUESS (medium)
};
static_assert(sizeof(Struct_140495370_eff) == 0x84, "Struct_140495370_eff layout");
}

namespace {
// Struct_140495060_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140495060_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140495060_this) == 0x28, "Struct_140495060_this layout");
}

namespace {
// Struct_140495370_v34: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140495370_v34 {
    unsigned char _pad_0[0x13A];
    char unk13A;  // 13A
};
static_assert(sizeof(Struct_140495370_v34) == 0x13B, "Struct_140495370_v34 layout");
}
struct Pathing;

// Opaque_140494ef0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494ef0_manager;

// Opaque_140494fc0_hashKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494fc0_hashKey;

// Opaque_140494fc0_procMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494fc0_procMgr;

// Opaque_140495370_r38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140495370_r38;

// Opaque_140495370_v87: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140495370_v87;

// Opaque_1404961b0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404961b0_key;

// Opaque_1404961b0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404961b0_manager;

namespace {
// Struct_140495060_nameObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140495060_nameObj {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140495060_nameObj) == 0x8, "Struct_140495060_nameObj layout");
}
extern "C" long long BGSProcedureWanderExecState_ProcessHigh(char* self, char*** actorHandle, long long a3);  // 140495370
extern "C" long long BGSProcedureWanderExecState_ProcessLow(char* self, char*** a2, long long a3);  // 140495d10
extern "C" char DAT_1418d2d78[];
extern "C" char DAT_1418c6910[];
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {
struct Guard {
    char d[0x20];
    Guard(char* b) { PathingStreamSaveGame_ctor(d, b); }
    ~Guard() { PathingStreamSaveGame_dtor((void**)d); }
};
}
extern "C" unsigned PathingRequestClosePoint_GetClassType();  // 1404f2420
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" char AIProcess_SetActorsAnimation(AIProcess* self, Actor* pathHandle, int speedParam, char param_4);  // 1406f5b00
extern "C" unsigned char Actor_SwimsOnly(char* a);  // 140673ac0
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(unsigned* self);  // 140447930
extern "C" float TES_GetWaterHeight(char* self, void* pos, char* cell);  // 1401a6130
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* PathingRequest_ctor_e3260(PathingRequest* self);  // 1404e3260
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" unsigned char Actor_IsAllowedToSwim(long long* self);  // 140674540
extern "C" __m128 sincosf_a8050(float x, long long unused1, float unused2);  // 1415a8050
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" unsigned int Actor_GetActorBaseEnergyLevel(TESObjectREFR* self);  // 140679c80
extern "C" float AiFormulas_ComputeTimeTillNextWander(int index);  // 14041d990
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, void* c, TESObjectREFR* d);  // 1404d7410
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" unsigned char sub_140673b20(char* a);
extern "C" unsigned BSPathingGoal_SetPointToFace(char* a, const float* b, float c, char flag);  // 1411cb430
extern "C" char DAT_1420a0280[];
extern "C" char DAT_1420a0e98[];
extern "C" char DAT_1418121c8[];
extern "C" char DAT_1417f7cf0[];
extern "C" char DAT_141839e64[];
extern "C" char DAT_1432303b8[];
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_1431e7768[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
inline float F(unsigned u) {
    union {
        unsigned u;
        float f;
    } c;
    c.u = u;
    return c.f;
}
inline float Sqrt(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }
inline float Max(float a, float b) { return a > b ? a : b; }
// atomic release of an intrusive ref (count at +8); on the last release calls vtable slot 0 (deleting dtor) with 1.
inline char Release(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_Release_a0_10*)o)->unk08[0], -1) == 1) {
        ((PolymorphicObject*)o)->DeletingDtor(1);
        return 1;
    }
    return 0;
}
inline void AddRef(char* o) {
    if (o)
        _InterlockedIncrement((volatile long*)&((Struct_AddRef_a0_5*)o)->unk08[0]);
}
inline float Rand01() {
    unsigned r = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xffffffffu);
    return (float)(long long)(unsigned long long)r;
}
// allocate + construct the 0x100-byte effect object and store it into the ref-counted slot a1+0x18
inline void MakeEffect(char* a1) {
    void* mem = MemoryManager_Allocate_0b9f0(0x100);
    void* obj = nullptr;
    if (mem)
        obj = ((PathingRequest*)mem)->Construct_1404e3260();
    BSTSmartPointer_PathingRequest_assign((char**)(a1 + 0x18), (char*)obj);
}
inline void SetFlag(BSPathingRequest* o, unsigned bit, bool on) {
    if (on)
        o->actorAttributes.data |= bit;
    else
        o->actorAttributes.data &= ~bit;
}
}
namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObject* ptr;

    __forceinline SmartPtr(RefObject* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
};

struct AllocObj100 {
    char pad[0x100];

    static void* operator new(size_t) {
        return MemoryManager_Allocate_0b9f0(0x100);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj100() {
        PathingRequest_ctor_e3260((PathingRequest*)this);
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct PathingStreamLoadGame;
struct BGSLoadGameBuffer;
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// 140eb1100
namespace {

struct FixedStrGuard {
    char* str;
    __forceinline FixedStrGuard() : str(nullptr) {}
    __forceinline ~FixedStrGuard() { BSFixedString_Release(&str); }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtrGuard {
    RefObj* p;
    __forceinline SmartPtrGuard() : p(nullptr) {}
    __forceinline ~SmartPtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct StreamGuard {
    virtual void v00() {}
    virtual void v08() {}
    virtual void v10() {}
    virtual void v18() {}
    virtual void v20() {}
    virtual void v28() {}
    virtual void v30() {}
    virtual void v38() {}
    virtual void v40() {}
    virtual void v48() {}
    virtual void v50() {}
    virtual void v58() {}
    virtual void v60() {}
    virtual void v68(RefObj** out) {}

    void* body[5];

    __forceinline StreamGuard(BGSLoadGameBuffer* buf) {
        PathingStreamLoadGame_ctor((PathingStreamLoadGame*)this, buf);
    }
    __forceinline ~StreamGuard() {
        PathingStreamLoadGame_dtor(this);
    }
};

struct ScatterEntry {
    char* key;
    void* val;
    ScatterEntry* next;
};

}

// sub_140494ec0  name: BGSProcedureWanderExecState::Process  // src: FO4_PDB (BGSProcedureWanderExecState::Process, Diaphora partial match (Local affinity, ratio 0.747), agrees with candidate rank 1)
// sub_140494ec0: dispatch on the procedure mode: rec = *a2 (the package execution record: actor at +0, mode dword at +0x34);
// when the actor has a process (+0xf8): mode 0 -> sub_140495370, modes 1..3 -> sub_140495d10 (both tail calls, rcx / rdx / r8
// passed on). Retail +0 `mov r9,[rdx]`, +3 `mov rax,[r9]`, +6 `cmp qword [rax+0xf8],0`, +0x10 `mov eax,[r9+0x34]`.
long long BGSProcedureWanderExecState::Process(char*** recPtr /* src: GUESS (medium) */, long long passThrough /* src: GUESS (low) */) {
    SKD_FN(140494ec0);
    Struct_14045c650* rec = (Struct_14045c650*)*recPtr;  // src: GUESS (high) execution record behind recPtr
    Struct_14046f1f0* actor = (Struct_14046f1f0*)rec->actor;  // src: GUESS (high) actor is record +0
    if (actor->unkF8) {  // process present: dispatch on mode
        unsigned mode = rec->unk34;  // src: GUESS (high) mode dword at record +0x34
        if (mode == 0) return ::BGSProcedureWanderExecState_ProcessHigh((char*)this, recPtr, passThrough);
        if (mode - 1 <= 2) return BGSProcedureWanderExecState_ProcessLow((char*)this, recPtr, passThrough);
        return mode - 1;
    }
    return (long long)actor;
}

// sub_140494ef0  name: BGSProcedureWanderExecState::~BGSProcedureWanderExecState  // src: GUESS (confidence: medium) (resets vptr twice, releases held sub-state and refcounted member at +0x18, returns base vtable)
// BGSProcedureWanderExecState dtor-like teardown; resets vptr to IProcedureTreeExecState and releases members.
void** BGSProcedureWanderExecState::Destruct() {
    SKD_FN(140494ef0);
    *((void**)this) = BGSProcedureWanderExecState_vftable;
    IAIWorldLocation* subState = (IAIWorldLocation*)((void**)this)[1];  // src: GUESS (medium) (held object at +8, released below)
    if (subState) {
        unsigned long long key = ((unsigned long long (*)(void*))(*(IAIWorldLocation_vtbl**)subState)->QType)(subState);  // src: GUESS (low) (key from vslot 0x98); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140494ef0_manager* manager = (Opaque_140494ef0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) (singleton lookup result)
        unsigned long long handler = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low) (lookup by key)
        if (handler)
            (*(void (**)(void*, void*))(*(char**)handler + 0x10))((void*)handler, subState);
    }
    ((void**)this)[1] = 0;
    BSPathingRequest* refHandle = (BSPathingRequest*)((void**)this)[3];  // src: GUESS (medium) (refcounted member at +18)
    if (refHandle) {
        ((void**)this)[3] = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refHandle->_refCount, -1) == 1)
            ((PolymorphicObject*)refHandle)->DeletingDtor(1);
    }
    BSPathingRequest* refHandleAgain = (BSPathingRequest*)((void**)this)[3];  // src: GUESS (medium) (re-read of member at +18)
    if (refHandleAgain && _InterlockedExchangeAdd((volatile long*)&refHandleAgain->_refCount, -1) == 1)
        ((PolymorphicObject*)refHandleAgain)->DeletingDtor(1);
    *((void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140494fc0  name: BGSProcedureWanderExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureWanderExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureWanderExecState)
unsigned long long BGSProcedureWanderExecState::RecycleChildren() {
    SKD_FN(140494fc0);
    IAIWorldLocation* radius = this->location;  // src: GUESS (medium)
    if (radius) {
        Opaque_140494fc0_hashKey* hashKey = (Opaque_140494fc0_hashKey*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)(radius))->QType)(radius);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140494fc0_procMgr* procMgr = (Opaque_140494fc0_procMgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        unsigned long long found = BSTFactoryManager_GetFactory((char*)procMgr, (unsigned long long*)hashKey);  // src: GUESS (medium)
        if (found) {
            char* handler = (char*)found;  // src: GUESS (low)
            (*(void (**)(void*, void*))(*(char**)handler + 0x10))(handler, radius);
        }
    }
    unsigned long long result = 0;
    this->location = nullptr;
    PathingRequest* refObj = this->pathRequest;  // src: GUESS (medium)
    if (refObj) {
        this->pathRequest = nullptr;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
        if ((unsigned int)result == 1)
            return (unsigned long long)((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    return result;
}

// sub_140495060  name: BGSProcedureWanderExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureWanderExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureWanderExecState)
void BGSProcedureWanderExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140495060);
    bool hasRadius = this->location != nullptr;  // src: GUESS (medium)
    buf->SaveDataEndian(&hasRadius, 1);
    if (hasRadius) {
        IAIWorldLocation* radius = this->location;  // src: GUESS (medium)
        Struct_140495060_nameObj* nameObj = (Struct_140495060_nameObj*)((char* (*)(void*))(*(IAIWorldLocation_vtbl**)radius)->QType)(radius);  // src: GUESS (low)
        buf->SaveString((const char*)nameObj->name);
        radius = this->location;
        ((void (*)(void*, void*))(*(IAIWorldLocation_vtbl**)radius)->SaveGame)(radius, buf);
    }
    buf->SaveDataEndian(&this->delayTimer, 4);
    buf->SaveDataEndian(((Struct_140495060_this*)this)->unk20, 1);
    buf->SaveDataEndian(&this->minDist, 4);
    Guard g((char*)buf);
    PathingRequest* pathReq = this->pathRequest;  // src: GUESS (medium)
    if (pathReq)
        _InterlockedIncrement((volatile long*)&pathReq->_refCount);
    (*(void (**)(void*, void*))(*(char**)g.d + 0x60))(g.d, &pathReq);
    if (pathReq && _InterlockedExchangeAdd((volatile long*)&pathReq->_refCount, -1) == 1)
        ((PolymorphicObject*)pathReq)->DeletingDtor(1);
}

// sub_140495370  name: BGSProcedureWanderExecState::ProcessHigh  // src: FO4_PDB (order: between 1404951a0 and 140496070; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2241, here 2444)
// sub_140495370: per-frame update of the "look-at / headtrack target" helper object (a1) for the actor **a2: keeps a
// locals: src: GUESS (confidence: medium) (named from their use)
// ref-counted effect object at a1+0x18 (created via sub_14010b9f0/sub_1404e3260 or sub_1404f2240, configured through
// sub_1406a6330 / the vtable of the source object at a1+8, attached with sub_1406a56b0) and counts down / re-arms the
// timer at a1+0x10. Module alloc tag is 0x4e while the effect object is built. The return value is the leftover
// `al` of whichever path ran (retail quirk; the one caller forwards it).
char BGSProcedureWanderExecState::ProcessHigh(char*** actorHandle /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140495370);
    float groundPoint[4];
    float facePoint[4];
    alignas(16) char buffer[0x30];
    alignas(16) char evaluationContext[0xc0];

    Actor* actor = (Actor*)(**actorHandle);  // src: GUESS (high)
    AIProcess* aiProcess = (AIProcess*)(*(char**)&actor->currentProcess);
    char r = (char)(long long)((char*)aiProcess);
    if (!aiProcess)
        return r;
    IAIWorldLocation* src = (IAIWorldLocation*)*(char**)&this->location;
    if (!src)
        return r;
    r = ((char (*)(char*))(*(IAIWorldLocation_vtbl**)src)->IsValid)((char*)src);
    if (!r)
        return r;
    float maxDistance = Max(((float (*)(char*))(*(const IAIWorldLocation_vtbl**)(*(char**)&this->location))->GetRadius)(*(char**)&this->location), *(float*)fAIDistanceRadiusMinLocation);
    Opaque_140495370_v87* target = (Opaque_140495370_v87*)((IAIWorldLocation*)(*(char**)&this->location))->GetLocationCoord();

    BSPathingRequest* pathingRequest = (BSPathingRequest*)*(char**)&this->pathRequest;
    bool shouldTrack;
    bool isPathing;
    if (pathingRequest && (unsigned)(int)pathingRequest->GetType() == PathingRequestClosePoint_GetClassType()) {
        shouldTrack = true;
        isPathing = false;
    } else {
        shouldTrack = false;
        isPathing = actor->IsPathing() != 0;
    }
    bool isInCombatActionState = Actor_IsInSittingSleepingState(actor, 0);
    if (isPathing) {
        char* mountRoot = nullptr;
        Actor_GetCurrentPathingRequest(actor, &mountRoot);
        char* oldRequest = *(char**)&this->pathRequest;
        if (oldRequest != mountRoot) {
            if (oldRequest) {
                *(char**)&this->pathRequest = nullptr;
                Release(oldRequest);
            }
            isPathing = false;
        }
        Release(mountRoot);
    }
    if (isInCombatActionState) {
        r = ((char (*)(char*))(*(const Actor_vtbl**)(actor))->InitiateGetUpPackage)((char*)actor);
        return r;
    }
    if (isPathing) {
        r = AIProcess_SetActorsAnimation(aiProcess, actor, 0x41, 1);
        return r;
    }

    IAIWorldLocation* srcObj = (IAIWorldLocation*)*(char**)&this->location;
    r = ((char (*)(char*, char*))(*(IAIWorldLocation_vtbl**)srcObj)->IsInSameSpaceAs)((char*)srcObj, (char*)actor);
    if (r) {
        float retryTimer = this->delayTimer;
        if (retryTimer <= 0.0f) {
            if (shouldTrack) {
                PathingRequest* pathRequest = (PathingRequest*)*(char**)&this->pathRequest;
                if (((Struct_140495370_v34*)pathRequest)->unk13A) {
                    groundPoint[0] = pathRequest->goal.location.location.x;
                    groundPoint[1] = pathRequest->goal.location.location.y;
                    groundPoint[2] = pathRequest->goal.location.location.z;
                    bool swimming = false;
                    if (actor->GetRelevantWaterHeight() > actor->data.location.z && Actor_SwimsOnly((char*)actor))
                        swimming = true;
                    float t = static_cast<ActorValueOwner&>(*actor).GetActorValue(0x3a);
                    bool adjustsSwim = (t > 0.0f || t < 0.0f);
                    r = BGSProcedureBase_MountOrDismountHorse((char**)actorHandle, flag);
                    if (r)
                        return r;
                    r = BGSAIOperationsMeter_CheckAndLogPermissionForPathing(*(unsigned**)BGSAIOperationsMeter_pInstance);
                    if (!r)
                        return r;
                    const float k = *(float*)kFloat_2p328306em10;
                    if (swimming) {
                        float waterHeight = TES_GetWaterHeight(*(char**)g_tes, groundPoint, nullptr);
                        float originalZ = groundPoint[2];
                        float rnd = Rand01() * k;
                        groundPoint[2] = rnd * (originalZ - waterHeight) + waterHeight;
                    } else if (adjustsSwim) {
                        float waterHeight = TES_GetWaterHeight(*(char**)g_tes, groundPoint, nullptr);
                        if (!(groundPoint[2] >= waterHeight))
                            groundPoint[2] = waterHeight;
                    }
                    float h = actor->GetBoundRadius();
                    float x = h * F(0x3fa00000);
                    float arg = x + x;
                    unsigned saved = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x4e;
                    MakeEffect(((char*)this));
                    BSPathingRequest* pathHolder = (BSPathingRequest*)*(char**)&this->pathRequest;
                    AddRef((char*)pathHolder);
                    TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&actor->parentCell);
                    TESWorldSpace* worldSpace = actor->GetWorldSpace();
                    actor->BuildRequest(&pathHolder, groundPoint, cell, worldSpace, arg, nullptr);
                    Release((char*)pathHolder);
                    char* eff = *(char**)&this->pathRequest;
                    ((Struct_140495370_eff*)eff)->flags = (((Struct_140495370_eff*)eff)->flags & 0xfd) | 1;
                    BSPathingRequest* flagRequest = (BSPathingRequest*)*(char**)&this->pathRequest;
                    SetFlag(flagRequest, 0x20, Actor_IsAllowedToSwim((long long*)actor) != 0);

                    float* targetPosition = (float*)target;
                    float deltaY = targetPosition[1] - groundPoint[1];
                    float deltaX = targetPosition[0] - groundPoint[0];
                    float distanceXY = Sqrt(deltaX * deltaX + deltaY * deltaY);
                    float dirX = 0.0f;
                    float dirY;
                    if (distanceXY <= 0.000001f) {
                        dirY = 0.0f;
                    } else {
                        float inv = 1.0f / distanceXY;
                        dirX = inv * deltaX;
                        dirY = inv * deltaY;
                    }
                    float ang = Rand01() * F(0x2fc90fdb) - *(float*)kFloat_0p7853982;
                    __m128 sc = sincosf_a8050(ang, 0, 0.0f);
                    float cosAngle = _mm_cvtss_f32(sc);
                    float sinAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                    float rotatedDirY = sinAngle * dirY - cosAngle * dirX;
                    float rnd2 = Rand01() * k;
                    float z = targetPosition[2];
                    float y = rnd2 * rotatedDirY * maxDistance + targetPosition[1];
                    facePoint[0] = (sinAngle * dirX + cosAngle * dirY) * rnd2 * maxDistance + targetPosition[0];
                    facePoint[1] = y;
                    facePoint[2] = z;
                    BSPathingGoal_SetPointToFace((char*)&((PathingRequest*)(*(char**)&this->pathRequest))->goal.targetPoint.x, facePoint, *(float*)fDefaultAngleTolerance * *(float*)kFloat_0p01745329, 1);
                    BSPathingRequest* goalHolder = (BSPathingRequest*)*(char**)&this->pathRequest;
                    AddRef((char*)goalHolder);
                    bool goalAccepted = Actor_SetPathfindingGoal_a56b0(actor, (char**)&goalHolder);
                    Release((char*)goalHolder);
                    if (goalAccepted) {
                        float tv = 1.0f;
                        if (!swimming)
                            tv = AiFormulas_ComputeTimeTillNextWander(Actor_GetActorBaseEnergyLevel(actor));
                        this->delayTimer = tv;
                    }
                    r = saved;
                    core1_tlsAllocTag = saved;
                    return r;
                } else if (pathRequest) {
                    *(char**)&this->pathRequest = nullptr;
                    if (Release((char*)pathRequest))
                        r = 0;
                }
            } else {
                PathingRequestClosePoint* mem = (PathingRequestClosePoint*)MemoryManager_Allocate_0b9f0(0x140);
                PathingRequestClosePoint* pathingRequestClosePoint = nullptr;
                if (mem)
                    pathingRequestClosePoint = mem->Construct_1404f2240();
                AddRef((char*)pathingRequestClosePoint);
                void* startLocation = Pathing_MakePathingLocation_d7410(Pathing_pInstance, buffer, target, actor);
                BSPathingLocation_assign(&pathingRequestClosePoint->start, startLocation);
                BSPathingLocation_dtor_b6ab0(buffer);
                pathingRequestClosePoint->goal.location.flags |= 2;
                *(unsigned int*)&pathingRequestClosePoint->minDistance = *(unsigned*)&this->minDist;
                void* minDistSource = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, evaluationContext, actor);
                BSPathingLocation_assign(&pathingRequestClosePoint->minDistLoc[0], minDistSource);
                BSPathingLocation_dtor_b6ab0(evaluationContext);
                pathingRequestClosePoint->maxDistance = maxDistance;
                pathingRequestClosePoint->preferredTrisOnly = ((Struct_140495370_a0*)this)->preferredTrisOnly;
                SetFlag(pathingRequestClosePoint, 0x10, sub_140673b20((char*)actor) != 0);
                SetFlag(pathingRequestClosePoint, 0x20, Actor_IsAllowedToSwim((long long*)actor) != 0);
                pathingRequestClosePoint->stochastic = 1;
                PathingRequestClosePoint* closePointHolder = pathingRequestClosePoint;
                AddRef((char*)pathingRequestClosePoint);
                r = Actor_SetPathfindingGoal_a56b0(actor, (char**)&closePointHolder);
                if (closePointHolder)
                    Release((char*)closePointHolder);
                BSPathingRequest* old = (BSPathingRequest*)*(char**)&this->pathRequest;
                AddRef((char*)pathingRequestClosePoint);
                *(char**)&this->pathRequest = (char*)pathingRequestClosePoint;
                if (old)
                    Release((char*)old);
                if (_InterlockedExchangeAdd((volatile long*)&pathingRequestClosePoint->_refCount, -1) == 1)
                    ((PolymorphicObject*)pathingRequestClosePoint)->DeletingDtor(1);
            }
        } else {
            Struct_14045c650* p = (Struct_14045c650*)*actorHandle;
            r = (char)(long long)p;
            this->delayTimer = retryTimer - p->unk30;
        }
    } else {
        r = BGSProcedureBase_MountOrDismountHorse((char**)actorHandle, flag);
        if (!r) {
            unsigned saved = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x4e;
            MakeEffect(((char*)this));
            BSPathingRequest* effectRequest = (BSPathingRequest*)*(char**)&this->pathRequest;
            AddRef((char*)effectRequest);
            IAIWorldLocation* o = (IAIWorldLocation*)*(char**)&this->location;
            Struct_140495d10* vt = (Struct_140495d10*)*(char***)o;
            float searchRadius = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)o)->GetRadius)((char*)o);
            TESForm* targetWorld = (TESForm*)((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetWorldSpace)((char*)o);
            TESObjectCELL* targetCell = (TESObjectCELL*)(((void* (*)(char*))((const IAIWorldLocation_vtbl*)vt)->GetParentCell)((char*)o));
            Opaque_140495370_r38* targetCoord = (Opaque_140495370_r38*)((void* (*)(char*))(*(IAIWorldLocation_vtbl**)o)->GetLocationCoord)((char*)o);
            actor->BuildRequest(&effectRequest, targetCoord, targetCell, targetWorld, searchRadius, nullptr);
            Release((char*)effectRequest);
            char* eff = *(char**)&this->pathRequest;
            ((Struct_140495370_eff*)eff)->flags = (((Struct_140495370_eff*)eff)->flags & 0xfe) | 2;
            BSPathingRequest* wanderRequest = (BSPathingRequest*)*(char**)&this->pathRequest;
            SetFlag(wanderRequest, 0x20, Actor_IsAllowedToSwim((long long*)actor) != 0);
            BSPathingRequest* wanderHolder = (BSPathingRequest*)*(char**)&this->pathRequest;
            AddRef((char*)wanderHolder);
            bool goalOk = Actor_SetPathfindingGoal_a56b0(actor, (char**)&wanderHolder);
            Release((char*)wanderHolder);
            if (goalOk)
                *(float*)&this->delayTimer = AiFormulas_ComputeTimeTillNextWander(Actor_GetActorBaseEnergyLevel(actor));
            r = saved;
            core1_tlsAllocTag = saved;
        }
    }
    return r;
}

// sub_140495d10  name: BGSProcedureWanderExecState::ProcessLow  // src: FO4_PDB (order: between 1404951a0 and 140496070; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 517, here 629)
// Reconstructed sub_140495d10 (SkyrimSE.exe 1.7.104.0)
void BGSProcedureWanderExecState::ProcessLow(char*** actorSlot /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140495d10);
    Actor* actor = (Actor*)(**actorSlot);  // src: GUESS (medium) (first actor from slot)
    IAIWorldLocation* source = this->location;  // src: GUESS (medium) (ref at +0x08)
    if (!source) {
        return;
    }
    if (actor->IsPathing()) {
        return;
    }
    if (((unsigned char (*)(void*, char*))(*(IAIWorldLocation_vtbl**)source)->IsInSameSpaceAs)(source, (char*)actor)) {
        return;
    }
    if (BGSProcedureBase_MountOrDismountHorse((char**)actorSlot, flag)) {
        return;
    }

    // Temporarily set the TLS alloc tag for this section, restored at the end.
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS alloc tag slot)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium) (saved tag, restored at end)
    *tlsSlot = 0x4E;

    IAIWorldLocation* sourceRef2 = this->location;  // src: GUESS (low)
    clib::NiPoint3* sourcePos = ((clib::NiPoint3 * (*)(void*))(*(IAIWorldLocation_vtbl**)sourceRef2)->GetLocationCoord)(sourceRef2);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    clib::NiPoint3 pos;  // src: GUESS (medium) (local copy of source position)
    pos.x = sourcePos->x;
    pos.y = sourcePos->y;
    pos.z = sourcePos->z;

    ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium) (actor sub-object)
    if (avOwner->GetActorValue(0x3A) != 0.0f) {
        float waterHeight = TES_GetWaterHeight((*(char**)&g_tes), &pos, nullptr);  // src: GUESS (medium) (TES::GetWaterHeight)
        if (pos.z < waterHeight) {
            pos.z = waterHeight;
        }
    }

    AllocObj100* created = new AllocObj100();  // src: GUESS (medium) (newly allocated path request)
    BSTSmartPointer_PathingRequest_assign((char**)&this->pathRequest, (char*)created);

    {
        SmartPtr ref1((RefObject*)this->pathRequest);  // src: GUESS (low) (scoped ref guard)
        IAIWorldLocation* sourceRef3 = this->location;  // src: GUESS (low)
        Struct_140495d10* srcVtbl = (Struct_140495d10*)*(char**)sourceRef3;  // src: GUESS (low)
        float value50 = ((float (*)(void*))(*(const IAIWorldLocation_vtbl**)sourceRef3)->GetRadius)(sourceRef3);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        TESForm* ptr48 = (TESForm*)((void* (*)(void*))((const IAIWorldLocation_vtbl*)srcVtbl)->GetWorldSpace)(sourceRef3);  // src: GUESS (low)
        TESObjectCELL* value40 = (TESObjectCELL*)(((void* (*)(void*))(*(IAIWorldLocation_vtbl**)sourceRef3)->GetParentCell)(sourceRef3));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        actor->BuildRequest(&ref1.ptr, &pos, value40, ptr48, value50, nullptr);  // src: GUESS (low)
    }

    PathingRequest* target = this->pathRequest;  // src: GUESS (medium) (holder at +0x18)
    unsigned char flags = target->goal.location.clientData;  // src: GUESS (low) (flag byte at +0x83)
    target->goal.location.clientData = (flags & 0xFEu) | 0x02u;

    PathingRequest* target2 = this->pathRequest;  // src: GUESS (low)
    if (Actor_IsAllowedToSwim((long long*)actor)) {
        target2->actorAttributes.data |= 0x20u;
    } else {
        target2->actorAttributes.data &= ~0x20u;
    }

    bool refreshed;  // src: GUESS (medium) (result of Actor::CombatStateActiveChange)
    {
        SmartPtr ref2((RefObject*)this->pathRequest);  // src: GUESS (low) (scoped ref guard)
        refreshed = Actor_SetPathfindingGoal_a56b0(actor, (char**)&ref2.ptr);
    }

    if (refreshed) {
        unsigned int avValue = Actor_GetActorBaseEnergyLevel(actor);  // src: GUESS (low) (actor value query)
        this->delayTimer = AiFormulas_ComputeTimeTillNextWander(avValue);
    }

    *tlsSlot = oldTag;
}

// sub_1404961b0  name: BGSProcedureWanderExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureWanderExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureWanderExecState)
BGSProcedureWanderExecState* BGSProcedureWanderExecState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404961b0);
    *(void**)this = BGSProcedureWanderExecState_vftable;
    IAIWorldLocation* handler = this->location;  // src: GUESS (medium)
    if (handler) {
        Opaque_1404961b0_key* key = (Opaque_1404961b0_key*)((void* (*)(char*))(*(const IAIWorldLocation_vtbl**)(handler))->QType)((char*)handler);  // src: GUESS (medium)
        Opaque_1404961b0_manager* manager = (Opaque_1404961b0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        BSTDerivedCreator* entry = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (entry)
            entry->Destroy(handler);
    }
    this->location = nullptr;
    PathingRequest* refObj = this->pathRequest;  // src: GUESS (medium)
    if (refObj) {
        this->pathRequest = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    PathingRequest* refObjAgain = this->pathRequest;  // src: GUESS (medium)
    if (refObjAgain && _InterlockedExchangeAdd((volatile long*)&refObjAgain->_refCount, -1) == 1)
        ((PolymorphicObject*)refObjAgain)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1404951a0  name: BGSProcedureWanderExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureWanderExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureWanderExecState)
// sub_1404951a0: deserializes an entry and its stream/refcounted sub-objects from a BGSLoadGameBuffer
void BGSProcedureWanderExecState::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1404951a0);
    char hasFactoryObj;
    buf->LoadDataEndian(&hasFactoryObj, 1);
    if (hasFactoryObj) {
        FixedStrGuard key;
        buf->LoadStringA_140637c30(&key.str);

        void* created = nullptr;
        char* mgr = (char*)BSTSingletonImplicit_QInstance();
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key.str);

        ScatterEntry* table = *(ScatterEntry**)(mgr + 0x1A0);
        if (table) {
            ScatterEntry* entry = &table[hash & (*(unsigned*)(mgr + 0xC) - 1)];
            if (entry->next != nullptr) {
                char* k = key.str;
                while (entry->key != k) {
                    entry = entry->next;
                    if (entry == *(ScatterEntry**)(mgr + 0x18))
                        goto done_lookup;
                }
                BSTDerivedCreator* fac = (BSTDerivedCreator*)entry->val;  // src: GUESS (confidence: low) (read off the code: fac -> BSTDerivedCreator)
                if (fac) {
                    created = fac->CreateImpl();
                }
            }
        }
    done_lookup:
        (*(void (**)(void*, BGSLoadGameBuffer*))(*(char**)created + 0xA8))(created, buf);
        *(void**)&this->location = created;
    }

    buf->LoadDataEndian(&this->delayTimer, 4);  // src: GUESS (confidence: low) (read off the code: member none)
    buf->LoadDataEndian((char*)this + 0x20, 1);
    buf->LoadDataEndian(&this->minDist, 4);

    StreamGuard stream(buf);
    SmartPtrGuard sp;
    StreamGuard& streamRef = stream;
    streamRef.v68(&sp.p);

    RefObj* newObj = sp.p;
    RefObj* oldObj = (RefObj*)this->pathRequest;
    if (newObj != oldObj) {
        if (newObj) {
            _InterlockedIncrement(&newObj->refCount);
        }
        *(RefObj**)&this->pathRequest = newObj;
        if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
}
