// CombatBehaviorAdvance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAdvance.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorAdvance.cpp.
#include "types/CombatBehaviorAdvance.h"
#include "types/CombatAimController.h"
#include "types/CombatPath.h"
#include "types/CombatTargetLocationSearchResult.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_Obj30_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Obj30_unk20 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}
namespace {
// Struct_140882ab0_Obj30_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140882ab0_Obj30_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140882ab0_Obj30_unk158) == 0x28, "Struct_140882ab0_Obj30_unk158 layout");
}
namespace {
// Struct_140882ab0_Obj30_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140882ab0_Obj30_tls {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_Obj30_tls) == 0x160, "Struct_140882ab0_Obj30_tls layout");
}
namespace {
// Struct_140882ab0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882ab0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140882ab0_unk158) == 0x28, "Struct_140882ab0_unk158 layout");
}
namespace {
// Struct_140882ab0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882ab0_unk10 {
    unsigned char _pad_0[0x1A0];
    float unk1A0;  // 1A0
};
static_assert(sizeof(Struct_140882ab0_unk10) == 0x1A4, "Struct_140882ab0_unk10 layout");
}
namespace {
// Struct_140882ab0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882ab0_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_unk6A0) == 0x130, "Struct_140882ab0_unk6A0 layout");
}
namespace {
// Struct_140882ab0_actorCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882ab0_actorCtx {
    unsigned char _pad_0[0x10];
    Struct_140882ab0_unk10* inventory;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_actorCtx) == 0x18, "Struct_140882ab0_actorCtx layout");
}
namespace {
struct Struct_140882ab0_target;
}
namespace {
// Struct_140882ab0_pTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882ab0_pTarget {
    Struct_140882ab0_target* aimController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_pTarget) == 0x8, "Struct_140882ab0_pTarget layout");
}
namespace {
// Struct_140882ab0_pathState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882ab0_pathState {
    unsigned char _pad_0[0x104];
    unsigned int flags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_pathState) == 0x108, "Struct_140882ab0_pathState layout");
}
namespace {
// Struct_140882ab0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882ab0_target {
    unsigned char _pad_0[0x3C];
    unsigned int ownerID;  // 3C  src: GUESS (low) (field of CombatAimController)
};
static_assert(sizeof(Struct_140882ab0_target) == 0x40, "Struct_140882ab0_target layout");
}
namespace {
// Struct_140882ab0_tlsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882ab0_tlsObj {
    unsigned char _pad_0[0x158];
    Struct_140882ab0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_tlsObj) == 0x160, "Struct_140882ab0_tlsObj layout");
}
namespace {
// Struct_140882ab0_ctxA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140882ab0_ctxA {
    unsigned char _pad_0[0x10];
    void* inventory;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (medium)
    void* cachedTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140882ab0_ctxA) == 0xE0, "Struct_140882ab0_ctxA layout");
}
extern "C" unsigned int _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_14195a878[];
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_1420a1cd8;
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a1f00;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatAimController_ClearAim(char* a);  // 14080a280
extern "C" CombatTrackTargetAimController* CombatTrackTargetAimController_ctor(void* self, void* a2, int a3, float a4, char a5);  // 14080ab90
extern "C" char* CombatTargetLocationSearch_ctor(char* self, char* a2, char* targetForm, float a4);  // 140858db0
extern "C" CombatTargetLocationSearchResult* CombatTargetLocationSearchResult_ctor(void* self, void* search);  // 14085a770
extern "C" void* CreateFindTargetLocationCombatPath_875c0(void* self, void* goalSrc, void* a3, void* policySrc, int a5);  // 1408875c0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void NiPointerAssign_d9500(void* self, void* rhs);  // 1408d9500
extern "C" char* CombatPathDestinationRef_ctor(char* self, char* target, float radius);  // 1408dbce0
extern "C" void CombatAIFormulas_CalcAdvanceRanges(void* a1, void* a2, float* a3, float* a4);  // 1408f1c90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
// 140cde250
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x14];
    float unk20;                        // 20
    float unk24;                        // 24
};

__forceinline void SetRef(RefObj** slot, RefObj* p) {
    RefObj* old = *slot;
    if (old != p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
        *slot = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

struct HandleGuard {
    char* ref;
    char* ptr;
    __forceinline HandleGuard() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~HandleGuard() {
        if (ref) {
            char* r = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int h;
    char* p;
};

struct Arg2Struct {
    char pad0[16];
    uint64_t f10;
    uint32_t f18;
    RefObj* f20;
    uint64_t f28;
    __forceinline Arg2Struct(RefObj* r) : f10(0), f18(0), f20(r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
        f28 = 0;
    }
    __forceinline ~Arg2Struct() {
        if (f20 && _InterlockedExchangeAdd(&f20->refCount, -1) == 1) {
            ((NiRefObject*)f20)->DeleteThis();
        }
    }
};

struct Arg3Struct {
    uint64_t f0;
    uint16_t f8;
    uint8_t fa;
    uint8_t fb;
};

struct MMAllocBase {
    static __forceinline void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct Obj78 : MMAllocBase {
    char data[0x78];
    __forceinline Obj78(char* a2, char* a3, float a4) {
        CombatTargetLocationSearch_ctor((char*)this, a2, a3, a4);
    }
};

struct Obj20 : MMAllocBase {
    char data[0x20];
    __forceinline Obj20(void* a2) {
        CombatTargetLocationSearchResult_ctor(this, a2);
    }
};

struct Obj30 : MMAllocBase {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    uint32_t f10;
    float f14;
    float f18;
    uint32_t f1C;
    uint64_t f20;
    uint64_t f28;

    __forceinline Obj30(Struct_140882ab0_Obj30_tls* tls) {
        uint32_t c = ((Struct_Obj30_unk20*)(((Struct_140882ab0_Obj30_unk158*)tls->behaviorController)->unk20))->unk2C;
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vtbl = vtbl_14195a878;
        f10 = c;
    }
};

struct Obj50 : MMAllocBase {
    char data[0x50];
    __forceinline Obj50(void* a2, int a3, float a4, char a5) {
        CombatTrackTargetAimController_ctor(this, a2, a3, a4, a5);
    }
};

}

// sub_140882ab0  name: CombatBehaviorAdvance::Enter  // src: FO4_PDB (order: between 140882a10 and 1408832b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1424, here 1267)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140882ab0 (Combat approach target initialization)
void CombatBehaviorAdvance::Enter() {
    SKD_FN(140882ab0);
    RefObj** slots /* src: GUESS (medium) */ = (RefObj**)this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_140882ab0_tlsObj* tlsObj = (Struct_140882ab0_tlsObj*)tlsBase->currentThread;
    Struct_140882ab0_ctxA* ctxA = (Struct_140882ab0_ctxA*)(tlsObj->behaviorController)->unk20;  // src: GUESS (low) actor context

    HandlePair firstPair;
    if (ctxA->cacheCount) {
        firstPair.p = (char*)ctxA->cachedAttacker;
        firstPair.h = 0;
    } else {
        firstPair.h = ctxA->attackerHandle;
        firstPair.p = nullptr;
    }

    HandleGuard firstGuard;
    if (firstPair.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.h, &firstGuard.ref);
        firstPair.p = firstGuard.ref;
        tlsObj = (Struct_140882ab0_tlsObj*)tlsBase->currentThread;
    }
    firstGuard.ptr = firstPair.p;

    Struct_140882ab0_ctxA* ctxB = (Struct_140882ab0_ctxA*)(tlsObj->behaviorController)->unk20;  // src: GUESS (low) second actor context
    HandlePair secondPair;
    if (ctxB->cacheCount) {
        secondPair.p = (char*)ctxB->cachedTarget;
        secondPair.h = 0;
    } else {
        secondPair.h = ctxB->targetHandle;
        secondPair.p = nullptr;
    }

    HandleGuard secondGuard;
    if (secondPair.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.h, &secondGuard.ref);
        secondPair.p = secondGuard.ref;
        tlsObj = (Struct_140882ab0_tlsObj*)tlsBase->currentThread;
    }
    secondGuard.ptr = secondPair.p;

    Struct_140882ab0_actorCtx* actorCtx = (Struct_140882ab0_actorCtx*)(tlsObj->behaviorController)->unk20;  // src: GUESS (low) owner context
    float baseValue = actorCtx->inventory->unk1A0;  // src: GUESS (low) base float
    float minDist = 0.0f;  // src: GUESS (low) output of sub_1408f1c90
    float maxDist = 0.0f;  // src: GUESS (low) output of sub_1408f1c90
    CombatAIFormulas_CalcAdvanceRanges(firstGuard.ptr, secondGuard.ptr, &minDist, &maxDist);

    RefObj* approachObj = (RefObj*)new Obj78(firstGuard.ptr, secondGuard.ptr, minDist + baseValue);  // src: GUESS (low)
    SetRef(&slots[2], approachObj);

    RefObj* helperObj = (RefObj*)new Obj20(slots[2]);  // src: GUESS (low) helper object
    SetRef(&slots[3], helperObj);

    char dirBuf[56];  // src: GUESS (low) output buffer of sub_1408dbce0
    CombatPathDestinationRef_ctor(dirBuf, secondGuard.ptr, minDist + baseValue);

    {
        Arg2Struct pathAnchor(slots[2]);
        Arg3Struct pathOptions;
        pathOptions.f0 = 0;
        pathOptions.f8 = 0;
        pathOptions.fb = 0;
        RefObj* path = (RefObj*)CreateFindTargetLocationCombatPath_875c0(firstGuard.ptr, &pathAnchor, &pathOptions, dirBuf, 1);  // src: GUESS (medium) combat path
        SetRef(&slots[0], path);
    }

    Struct_140882ab0_pathState* pathState = (Struct_140882ab0_pathState*)((CombatPath*)slots[0])->GetRequest();  // src: GUESS (low) path state
    pathState->flags |= 4u;

    Obj30* pathData = new Obj30((Struct_140882ab0_Obj30_tls*)tlsBase->currentThread);  // src: GUESS (low) path data
    if (pathData) {
        float maxRange = maxDist + baseValue;
        float minRange = minDist + baseValue;
        pathData->f14 = minRange;
        pathData->f18 = maxRange;
        pathData->f1C = 0x7F7FFFFFu;
        pathData->f20 = 4;
        pathData->f28 = 0;
    }
    NiPointerAssign_d9500(slots[0], pathData);

    RefObj* pathRoot = slots[0];  // src: GUESS (low) path root
    float retryTime = fCombatAdvancePathRetryTime;
    float timerInterval = AITimer_fTimer;
    pathRoot->unk20 = timerInterval;
    pathRoot->unk24 = retryTime;
    CombatPath_Start((long long*)pathRoot);

    struct Pair128 {
        char** p;
        uint32_t off;
        uint32_t pad;
    };
    Pair128 pairRef = *(Pair128*)((Struct_140882ab0_unk6A0*)tlsBase->currentThread)->currentContext;  // src: GUESS (low) target slot pair
    Struct_140882ab0_pTarget* pTarget = (Struct_140882ab0_pTarget*)(pairRef.p ? (char**)(*pairRef.p + pairRef.off) : nullptr);
    Struct_140882ab0_target* target = pTarget->aimController;
    target->ownerID |= 2u;
    CombatAimController_ClearAim((char*)target);

    RefObj* watchObj = (RefObj*)new Obj50(((char*)actorCtx), 2, fCombatCloseRangeTrackTargetDistance, 0);  // src: GUESS (low) watcher object
    SetRef(&slots[1], watchObj);

    ((CombatAimController*)slots[1])->Update();
}
