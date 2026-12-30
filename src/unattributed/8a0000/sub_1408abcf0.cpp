// name: CombatBehaviorThread::FindRandomValidTarget  // src: GUESS (confidence: low) (shuffles candidate array, distance-checks each, fills out-handle, falls back to Ascend and CombatPat)
// sub_1408abcf0: selects and initializes a random valid target from the scrap array
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
struct Struct_1408abcf0_ctx2;
}
namespace {
// Struct_1408abcf0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408abcf0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408abcf0_ctx2* unk20;  // 20
};
static_assert(sizeof(Struct_1408abcf0_unk158) == 0x28, "Struct_1408abcf0_unk158 layout");
}

namespace {
// Struct_1408abcf0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408abcf0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* treeState;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408abcf0_unk6A0) == 0x160, "Struct_1408abcf0_unk6A0 layout");
}

// Opaque_1408abcf0_arrRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408abcf0_arrRef;

namespace {
// Struct_1408abcf0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408abcf0_actor {
    unsigned char _pad_0[0x158];
    Struct_1408abcf0_unk158* treeState;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408abcf0_actor) == 0x160, "Struct_1408abcf0_actor layout");
}

namespace {
// Struct_1408abcf0_scrapMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408abcf0_scrapMgr {
    unsigned char _pad_0[0x1C8];
    unsigned char references[0x4];          // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk1CC;                // 1CC
    unsigned int unk1D0;                // 1D0
    unsigned char _pad_1D4[0x4];
};
static_assert(sizeof(Struct_1408abcf0_scrapMgr) == 0x1D8, "Struct_1408abcf0_scrapMgr layout");
}

namespace {
// Struct_1408abcf0_searchCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408abcf0_searchCtx {
    unsigned char _pad_0[0x19C];
    float dist;  // 19C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408abcf0_searchCtx) == 0x1A0, "Struct_1408abcf0_searchCtx layout");
}

namespace {
// Struct_1408abcf0_ctx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408abcf0_ctx2 {
    unsigned char _pad_0[0x28];
    unsigned int selfHandle;                 // 28  src: GUESS (low)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int hasDirectTarget;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* directSelf;                        // D0  src: GUESS (low)
    void* directTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408abcf0_ctx2) == 0xE0, "Struct_1408abcf0_ctx2 layout");
}

namespace {
// Struct_1408abcf0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408abcf0_result {
    unsigned long long path;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    float startTime;                        // 18  src: GUESS (low)
    unsigned int duration;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408abcf0_result) == 0x20, "Struct_1408abcf0_result layout");
}

namespace {
struct Obj;
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void ScrapArray_Clear_d0e70(char* self);  // 1402d0e70
extern "C" char Actor_ReserveFurniture(long long self, long long a2);  // 1406794c0
extern "C" void Actor_ClearFurnitureReservation(char* self);  // 140679590
extern "C" bool Actor_HasLineOfSight(void* self, void* target, float* startOffset, float* endOffset, unsigned layerParam);  // 1408689e0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, bool b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" bool CombatBehaviorPerchAttack_CheckTargetAngle(void* self, float* a2, float* a3);  // 1408ac630
extern "C" int sub_1408aedf0(char* entries, void** container);
extern "C" volatile signed __int32** BSTSmartPointer_CombatDisableActionController_assign(volatile signed __int32** slot, volatile signed __int32* newObj);  // 1408af380
extern "C" char* CombatDisableActionController_ctor(char* self, char* target);  // 1408bcb50
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void* CombatPathUtilities_CreateLandingPath_ed8d0(char* self, char* ref, unsigned a3, int a4);  // 1408ed8d0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60

extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e1d8[];
extern "C" int DAT_14219e520;
extern "C" char* DAT_1431a5730;
extern "C" float DAT_14324430c;
extern "C" unsigned _tls_index;

namespace {

struct RefGuard {
    char* p;
    char* copy;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned h;
    char* p;
};

struct ScrapArray {
    void* vtbl;
    char** data;
    void* unk10;
    unsigned size;
    unsigned pad;
    __forceinline ScrapArray() : vtbl(nullptr), data(nullptr), unk10(nullptr) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        ScrapArray_Clear_d0e70((char*)this);
    }
};

struct AllocObj {
    char data[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline AllocObj(char* a2) { CombatDisableActionController_ctor((char*)this, a2); }
};

}  // namespace

extern "C" void sub_1408abcf0(Struct_1408abcf0_result* result /* src: GUESS (medium) out-handle written on success */) {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) per-thread block
    Struct_1408abcf0_actor* threadCtx = (Struct_1408abcf0_actor*)tlsBlock->currentThread;  // src: GUESS (medium) thread context
    Struct_1408abcf0_ctx2* scrapCtx = (threadCtx->treeState)->unk20;  // src: GUESS (low) search context

    char* ref1Ptr;  // src: GUESS (medium) first reference pointer
    unsigned ref1Handle;  // src: GUESS (medium) first reference handle
    if (scrapCtx->hasDirectTarget) {
        ref1Ptr = (char*)scrapCtx->directSelf;
        ref1Handle = 0;
    } else {
        ref1Handle = scrapCtx->selfHandle;
        ref1Ptr = nullptr;
    }
    HandlePair handlePair1;  // src: GUESS (low) handle/pointer pair
    handlePair1.h = ref1Handle;
    handlePair1.p = ref1Ptr;
    RefGuard guard1;  // src: GUESS (low) scoped ref
    if (ref1Handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair1.h, &guard1.p);
        ref1Ptr = guard1.p;
        threadCtx = (Struct_1408abcf0_actor*)tlsBlock->currentThread;
    }
    guard1.copy = ref1Ptr;

    Struct_1408abcf0_ctx2* ctx2 = (threadCtx->treeState)->unk20;
    Actor* ref2Ptr;  // src: GUESS (medium) second reference pointer [retyped ref2Ptr -> Actor: GUESS (confidence: medium), read off the code]
    unsigned ref2Handle;  // src: GUESS (medium) second reference handle
    if (ctx2->hasDirectTarget) {
        ref2Ptr = (Actor*)ctx2->directTarget;
        ref2Handle = 0;
    } else {
        ref2Handle = ctx2->targetHandle;
        ref2Ptr = nullptr;
    }
    HandlePair handlePair2;  // src: GUESS (low) handle/pointer pair
    handlePair2.h = ref2Handle;
    handlePair2.p = (char*)ref2Ptr;
    RefGuard guard2;  // src: GUESS (low) scoped ref
    if (ref2Handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair2.h, &guard2.p);
        ref2Ptr = (Actor*)guard2.p;
    }
    guard2.copy = (char*)ref2Ptr;

    Struct_1408abcf0_scrapMgr* scrapMgr = (Struct_1408abcf0_scrapMgr*)pLoadedReferenceCollection;  // src: GUESS (medium) scrap manager global
    char* scrapList = (char*)&scrapMgr->references;  // src: GUESS (medium) list inside manager
    if (scrapMgr->unk1CC != scrapMgr->unk1D0) {
        Struct_1408abcf0_searchCtx* searchCtx = (Struct_1408abcf0_searchCtx*)*(char**)(*(char**)(((Struct_1408abcf0_unk6A0*)tlsBlock->currentThread)->treeState + 0x20) + 0x10);  // src: GUESS (low) holds max distance at +0x19c
        ScrapArray scrapArr;  // src: GUESS (medium) candidate array
        Opaque_1408abcf0_arrRef* arrRef = (Opaque_1408abcf0_arrRef*)&scrapArr;  // src: GUESS (low) out-param for fill
        sub_1408aedf0(scrapList, (void**)&arrRef);
        unsigned count = scrapArr.size;
        if (count > 1) {
            unsigned i = count - 1;  // src: GUESS (medium) Fisher-Yates index
            if (i != 0) {
                do {
                    unsigned* rng = (unsigned*)GetSharedRandomGenerator();
                    unsigned r = BSRandom_UnsignedInt(rng, i + 1);  // src: GUESS (medium) random index
                    char** scrapData = scrapArr.data;  // src: GUESS (medium) element storage
                    char* tmp = scrapData[i];  // src: GUESS (high) swap temp
                    scrapData[i] = scrapData[r];
                    scrapData[r] = tmp;
                    --i;
                } while (i != 0);
                count = scrapArr.size;
            }
        }
        unsigned idx = 0;  // src: GUESS (high) loop index
        if (count != 0) {
            do {
                char** scrapData = scrapArr.data;  // src: GUESS (medium) element storage
                TESObjectREFR* elem = (TESObjectREFR*)scrapData[idx];  // src: GUESS (medium) candidate element
                if (elem->Get3D2()) {
                    float dist = searchCtx->dist;  // src: GUESS (medium) max search distance
                    if (CombatUtilities_CalculateDistanceSquared_6a730(ref2Ptr, scrapData[idx]) < (dist * dist) &&
                        CombatBehaviorPerchAttack_CheckTargetAngle(result, (float*)scrapData[idx], (float*)ref2Ptr) &&
                        Actor_ReserveFurniture((long long)ref1Ptr, (long long)scrapData[idx])) {
                        TESObjectREFR* cur = (TESObjectREFR*)scrapData[idx];  // src: GUESS (medium) accepted candidate
                        if (StatsMenu_InitSkills_guard > tlsBlock->initThreadEpoch) {
                            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                            if (StatsMenu_InitSkills_guard == -1) {
                                FixedStrings_ctor(g_FixedStrings);
                                crt_atexit(AtExit_FixedStrings);
                                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                            }
                        }
                        Obj* obj = (Obj*)cur->Get3D2();  // src: GUESS (low) candidate object
                        unsigned long long node = BSUtilities_GetObjectByName(obj, g_strasAnimation, true);  // src: GUESS (low) lookup result
                        if (node && Actor_HasLineOfSight(nullptr, ref2Ptr, (float*)(node + 0xa0), &ref2Ptr->data.location.x, 0xffffffff)) {
                            volatile long* res = (volatile long*)CombatPathUtilities_CreateLandingPath_ed8d0(ref1Ptr, scrapData[idx], 0, 3);  // src: GUESS (low) ref-counted result
                            BSTSmartPointer_CombatPath_Set((volatile long**)result, res);
                            CombatPath_Start((long long*)result->path);
                            AllocObj* aobj = new AllocObj(ref1Ptr);  // src: GUESS (low) wrapper object
                            BSTSmartPointer_CombatDisableActionController_assign((volatile signed __int32**)((uintptr_t*)result + 1), (volatile signed __int32*)aobj);
                            result->startTime = AITimer_fTimer;
                            result->duration = 0x3f800000;
                            break;
                        }
                        Actor_ClearFurnitureReservation(ref1Ptr);
                    }
                }
                ++idx;
            } while (idx < scrapArr.size);
        }
    }

    if (!result->path) {
        Struct_1408abcf0_actor* actor = (Struct_1408abcf0_actor*)tlsBlock->currentThread;  // src: GUESS (low) fallback owner
        CombatBehaviorThread_SetStatus((char*)actor, true);
        CombatBehaviorThread_Ascend((char*)actor);
    }
}
