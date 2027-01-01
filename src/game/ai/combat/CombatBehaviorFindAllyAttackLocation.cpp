// CombatBehaviorFindAllyAttackLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFindAllyAttackLocation.h
#include "types/CombatBehaviorFindAllyAttackLocation.h"
#include "types/CombatSearchLocation.h"
#include "types/CombatPath.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/CombatController.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
namespace {
struct Struct_14088e5b0_ctx;
}
namespace {
// Struct_14088e5b0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088e5b0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14088e5b0_ctx* unk20;  // 20
};
static_assert(sizeof(Struct_14088e5b0_unk158) == 0x28, "Struct_14088e5b0_unk158 layout");
}
namespace {
// Struct_14088e5b0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088e5b0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088e5b0_unk6A0) == 0x160, "Struct_14088e5b0_unk6A0 layout");
}
namespace {
// Struct_14088e5b0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088e5b0_unk10 {
    unsigned char _pad_0[0x19C];
    float unk19C;  // 19C
};
static_assert(sizeof(Struct_14088e5b0_unk10) == 0x1A0, "Struct_14088e5b0_unk10 layout");
}
namespace {
// Struct_14088e5b0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e5b0_t {
    unsigned char _pad_0[0x158];
    Struct_14088e5b0_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088e5b0_t) == 0x160, "Struct_14088e5b0_t layout");
}
namespace {
// Struct_14088e5b0_candidateList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088e5b0_candidateList {
    unsigned char _pad_0[0x20];
    void* members;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14088e5b0_candidateList) == 0x38, "Struct_14088e5b0_candidateList layout");
}
namespace {
// Struct_14088e5b0_ctxChain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088e5b0_ctxChain {
    Struct_14088e5b0_candidateList* list;  // 00  src: GUESS (low)
    void* unk08;                            // 08
    Struct_14088e5b0_unk10* unk10;          // 10
};
static_assert(sizeof(Struct_14088e5b0_ctxChain) == 0x18, "Struct_14088e5b0_ctxChain layout");
}
namespace {
// Struct_14088e5b0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088e5b0_ctx {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int isActorCached;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* primaryRef;                        // D0  src: GUESS (low)
    void* secondaryRef;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14088e5b0_ctx) == 0xE0, "Struct_14088e5b0_ctx layout");
}
extern "C" unsigned int _tls_index;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1420a3220;
extern "C" float DAT_1420a3238;
extern "C" float DAT_1420a3250;
extern "C" float DAT_14324430c;
struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
};
struct ScrapArray {
    void* unk00;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float BGSWorldLocation_GetDistanceSquared(void* self, void* pos2);  // 1402a0ef0
extern "C" unsigned char Actor_Request360LOS(Actor* self, Actor* a, unsigned b);  // 1406a2460
extern "C" float BGSWorldLocation_GetDistanceSquared_Thunk(void* a1, void* a2);  // 14086a7a0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void* CombatPathUtilities_CreatePath_ece50(void* self, void* a2, int a3);  // 1408ece50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
// 140ce11f0
namespace {

struct RefGuard {
    char* ptr;
    __forceinline RefGuard() : ptr(nullptr) {}
    __forceinline ~RefGuard() {
        if (ptr) {
            char* rc = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ScrapArrayScope {
    ScrapArray arr;
    __forceinline ScrapArrayScope() {
        arr.unk00 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayScope() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct FunctorScope {
    IAllocatorFunctor func;
    __forceinline FunctorScope(void* alloc) {
        func.vftable = vtbl_1417efb40;
        func.allocator = alloc;
    }
    __forceinline ~FunctorScope() {
        func.vftable = vtbl_1417e1408;
    }
};

struct PosData {
    unsigned int coords[4];
    uint64_t unk10;
};

struct CandidateEntry {
    float x;
    float y;
    float z;
    unsigned int pad0C;
    uint64_t unk10;
    float score;
    unsigned int pad1C;
};

__forceinline void ReleaseRef(char* p) {
    char* rc = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
        ((NiRefObject*)rc)->DeleteThis();
    }
}

}
namespace {
// Struct_14088ead0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088ead0_unk20 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14088ead0_unk20) == 0x10, "Struct_14088ead0_unk20 layout");
}
namespace {
// Struct_14088ead0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088ead0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14088ead0_unk158) == 0x28, "Struct_14088ead0_unk158 layout");
}
// Opaque_14088ead0_behavior: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088ead0_behavior;
namespace {
// Struct_14088ead0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ead0_actor {
    unsigned char _pad_0[0x158];
    Struct_14088ead0_unk158* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088ead0_actor) == 0x160, "Struct_14088ead0_actor layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" void CombatPath_Update(void* s /* src: GUESS (low) */);  // 1408d8da0
// 1408d8da0
namespace {
inline char* tlsCur() {
    return *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
}
}

// sub_14088e5b0  name: CombatBehaviorFindAllyAttackLocation::Enter  // src: FO4_PDB (?Enter@CombatBehaviorFindAllyAttackLocation@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14088e5b0: evaluates nearby candidates into a BSScrapArray and updates target pathing/action state
void CombatBehaviorFindAllyAttackLocation::Enter() {
    SKD_FN(14088e5b0);
    CombatBehaviorFindAllyAttackLocation* outHandle /* src: GUESS (medium) */ = this;
    ModuleTlsBlock* tls_base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_14088e5b0_t* tls_obj = (Struct_14088e5b0_t*)tls_base->currentThread;
    Struct_14088e5b0_ctx* ctx = (tls_obj->behaviorContext)->unk20;

    unsigned int h1_val;  // src: GUESS (medium)
    Actor* primaryRef;  // src: GUESS (medium) [retyped primaryRef -> Actor: GUESS (confidence: medium), read off the code]
    if (ctx->isActorCached != 0) {
        primaryRef = (Actor*)ctx->primaryRef;
        h1_val = 0;
    } else {
        h1_val = ctx->attackerHandle;
        primaryRef = nullptr;
    }

    struct {
        unsigned int h;
        unsigned int pad;
        char* p;
    } pair1;
    pair1.h = h1_val;
    pair1.p = (char*)primaryRef;

    RefGuard attackerGuard;
    if (h1_val != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair1.h, &attackerGuard.ptr);
        primaryRef = (Actor*)attackerGuard.ptr;
        tls_obj = (Struct_14088e5b0_t*)tls_base->currentThread;
    }
    Actor* primaryRef_copy = primaryRef;  // src: GUESS (medium)

    Struct_14088e5b0_ctx* ctx2 = (tls_obj->behaviorContext)->unk20;  // src: GUESS (medium)
    unsigned int h2_val;  // src: GUESS (medium)
    char* secondaryRef;  // src: GUESS (medium)
    if (ctx2->isActorCached != 0) {
        secondaryRef = (char*)ctx2->secondaryRef;
        h2_val = 0;
    } else {
        h2_val = ctx2->targetHandle;
        secondaryRef = nullptr;
    }

    struct {
        unsigned int h;
        unsigned int pad;
        char* p;
    } pair2;
    pair2.h = h2_val;
    pair2.p = secondaryRef;

    RefGuard allyGuard;
    if (h2_val != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair2.h, &allyGuard.ptr);
        secondaryRef = allyGuard.ptr;
    }
    Actor* secondaryRef_copy = (Actor*)secondaryRef;  // src: GUESS (medium)

    ScrapArrayScope scrap;

    Struct_14088e5b0_ctxChain* ctxChain = (Struct_14088e5b0_ctxChain*)*(char***)(((Struct_14088e5b0_unk6A0*)tls_base->currentThread)->behaviorContext + 0x20);  // src: GUESS (medium)
    Struct_14088e5b0_ctxChain* ctxChainSaved = ctxChain;  // src: GUESS (medium)
    Struct_14088e5b0_candidateList* candidateList = ctxChain->list;  // src: GUESS (medium)

    if (((char*)ctxChain->unk08)[9] == 0 && candidateList->memberCount > 1u) {
        float max_dist = ctxChain->unk10->unk19C;  // src: GUESS (medium)
        float base_score = primaryRef->GetBoundRadius();  // src: GUESS (medium)

        PosData pos1;
        PosData pos2;
        primaryRef->GetWorldLocation(pos1.coords);
        secondaryRef_copy->GetWorldLocation(pos2.coords);

        unsigned int idx = 0;  // src: GUESS (high)
        if (candidateList->memberCount != 0) {
            do {
                unsigned int item_h = *(unsigned int*)((char*)candidateList->members + idx * 12);  // src: GUESS (medium)
                Actor* item_p = nullptr;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&item_h, (char**)&item_p);
                Actor* candidateRef = item_p;  // src: GUESS (medium)
                if (candidateRef) {
                    PosData item_pos;
                    candidateRef->GetWorldLocation(item_pos.coords);
                    float allyDistSq = BGSWorldLocation_GetDistanceSquared(&pos1, &item_pos);  // src: GUESS (low)
                    float min_d = fCombatFindAllyAttackLocationDistanceMin;  // src: GUESS (low)
                    float max_d;  // src: GUESS (low)
                    if (allyDistSq < min_d * min_d || (max_d = fCombatFindAllyAttackLocationDistanceMax, allyDistSq > max_d * max_d)) {
                        ReleaseRef((char*)candidateRef);
                    } else {
                        float attackDistSq = BGSWorldLocation_GetDistanceSquared_Thunk(&item_pos, &pos2);  // src: GUESS (low)
                        if (attackDistSq <= max_dist * max_dist) {
                            if ((candidateRef->combatController != nullptr && ((char*)ctxChain->unk08)[9] != 0) ||
                                Actor_Request360LOS(candidateRef, secondaryRef_copy, 1) != 0) {
                                CombatController* cur_ctx = (CombatController*)(*(char**)(((Struct_14088e5b0_unk6A0*)tls_base->currentThread)->behaviorContext + 0x20));  // src: GUESS (medium)
                                if (cur_ctx->CheckMovement((CombatSearchLocation*)&item_pos, 0.0f) != 0) {
                                    float bonus = fCombatFindAllyAttackLocationAllyRadius;  // src: GUESS (low)
                                    float ix = *(float*)&item_pos.coords[0];  // src: GUESS (low)
                                    float iy = *(float*)&item_pos.coords[1];  // src: GUESS (low)
                                    float iz = *(float*)&item_pos.coords[2];  // src: GUESS (low)
                                    u64 iunk = item_pos.unk10;  // src: GUESS (low)
                                    float iscore = candidateRef->GetBoundRadius() + base_score + bonus;  // src: GUESS (low)

                                    unsigned int new_idx;  // src: GUESS (medium)
                                    {
                                        FunctorScope fscope(&scrap.arr);
                                        new_idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &fscope.func, scrap.arr.cap, 0x20);
                                    }
                                    if (new_idx != 0xFFFFFFFFu) {
                                        CandidateEntry* entry = (CandidateEntry*)(scrap.arr.data + ((uint64_t)new_idx << 5));  // src: GUESS (medium)
                                        entry->x = ix;
                                        entry->y = iy;
                                        entry->z = iz;
                                        entry->unk10 = iunk;
                                        entry->score = iscore;
                                    }
                                    ReleaseRef((char*)candidateRef);
                                    ctxChain = ctxChainSaved;
                                } else {
                                    ReleaseRef((char*)candidateRef);
                                }
                            } else {
                                ReleaseRef((char*)candidateRef);
                            }
                        } else {
                            ReleaseRef((char*)candidateRef);
                        }
                    }
                }
                ++idx;
            } while (idx < candidateList->memberCount);
            primaryRef = primaryRef_copy;
        }
    }

    if (scrap.arr.size != 0) {
        CombatPath* res = (CombatPath*)CombatPathUtilities_CreatePath_ece50(primaryRef, &scrap.arr, 3);  // src: GUESS (medium)
        NiRefObject* old = (NiRefObject*)outHandle->path;  // src: GUESS (medium)
        if (old != res) {
            if (res) {
                _InterlockedIncrement((volatile long*)&res->_refCount);
            }
            outHandle->path = res;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
        CombatPath_Start((long long*)outHandle->path);
        outHandle->checkLOSTimerStartTime = AITimer_fTimer;
        outHandle->checkLOSTimerTargetTime = 0x3F800000;
    } else {
        Struct_14088e5b0_t* t = (Struct_14088e5b0_t*)tls_base->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)t, (char*)1);
        CombatBehaviorThread_Ascend((char*)t);
    }
}

// sub_14088ead0  name: CombatBehaviorFindAllyAttackLocation::Update  // src: LE_MAP (?Update@CombatBehaviorFindAllyAttackLocation@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 4.4)
// Timer/state update: queries the object at a1, dispatches on state 5 vs 1..3, and resets the timer (a1[2]/a1[3]) when it expires.
void CombatBehaviorFindAllyAttackLocation::Update() {
    SKD_FN(14088ead0);
    float* timer /* src: GUESS (medium) */ = (float*)this;
    CombatPath_Update(*(char**)timer);
    int state = *(int*)(*(char**)timer + 0x14);  // src: GUESS (medium)
    if (state == 5) {
        Opaque_14088ead0_behavior* behavior = (Opaque_14088ead0_behavior*)*(char**)(tlsCur() + 0x6A0);  // src: GUESS (medium)
        ((void (*)(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */))CombatBehaviorThread_SetStatus)(behavior, (char*)1);
        ((void (*)(void* a /* src: GUESS (low) */))CombatBehaviorThread_Ascend)(behavior);
        return;
    }
    unsigned stateIdx = state - 1;  // src: GUESS (low)
    if (stateIdx <= 2) {
        float now = AITimer_fTimer;  // src: GUESS (low)
        if ((AITimer_fTimer - timer[2]) > timer[3]) {
            Struct_14088ead0_actor* actor = (Struct_14088ead0_actor*)*(char**)(tlsCur() + 0x6A0);  // src: GUESS (low)
            char* ctx = ((Struct_14088ead0_unk20*)actor->controller->unk20)->unk08;  // src: GUESS (low)
            if (*(ctx + 9)) {
                ((void (*)(void* a /* src: GUESS (low) */))CombatBehaviorThread_Ascend)(actor);
                now = AITimer_fTimer;
            }
            timer[2] = now;
            timer[3] = 0.25f;
        }
    } else {
        ((void (*)(void* a /* src: GUESS (low) */))CombatBehaviorThread_Ascend)(*(char**)(tlsCur() + 0x6A0));
    }
}
