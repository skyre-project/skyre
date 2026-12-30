// CombatBehaviorSearchLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSearchLocation.h
#include "types/CombatBehaviorSearchLocation.h"
#include "types/TESObjectREFR.h"
#include "types/CombatPathState.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "types/Struct_1408c78c0.h"
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_1408c7be0_unk6A0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c7be0_unk6A0 {
    unsigned char _pad_0[0x158];
    unsigned long long controller;  // 158  src: GUESS (medium)
};
}

namespace {
// Struct_AssignRef_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AssignRef_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1408c7be0_x158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c7be0_x158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408c7be0_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c7be0_unk158 {
    unsigned char _pad_0[0x20];
    char** context;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408c7be0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7be0_unk00 {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (medium)
};
}
namespace {
// Struct_1408c7be0_tlsBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7be0_tlsBlock {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
}
// Opaque_1408c7be0_combatThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c7be0_combatThread;
// Opaque_1408c7be0_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c7be0_inner;
namespace {
// Struct_1408c7be0_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7be0_threadState {
    unsigned char _pad_0[0x158];
    unsigned long long controller;  // 158  src: GUESS (medium)
};
}
namespace {
// Struct_1408c7be0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c7be0_ctx {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* handleObj;  // D0  src: GUESS (low)
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatGroup_InvestigatedSearchLocation(char* self, void* a2);  // 14081eb60
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" bool CombatBehaviorSearchLocation_CheckSearchLocationSeen(CombatPathState* self, TESObjectREFR* a2);  // 1408c7eb0
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a3bb0;
namespace {
struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};
}
namespace {
struct HandleGuard {
    char* p0;
    char* p1;
    __forceinline HandleGuard() : p0(nullptr), p1(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p0) {
            char* rc = p0 + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" float BGSWorldLocation_GetDistanceSquared(void* a, void* b);  // 1402a0ef0
extern "C" bool CombatUtilities_CheckNavmeshLocation(char* a, void* b);  // 140869390
extern "C" unsigned int BSPathingLocation_ClearTriangleData(char* a);  // 1411b7d80
extern "C" float DAT_1420a3b98;
namespace {
struct Struct_1408c78c0_mgr;
}
namespace {
// Struct_1408c78c0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c78c0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408c78c0_mgr* unk20;  // 20
};
static_assert(sizeof(Struct_1408c78c0_unk158) == 0x28, "Struct_1408c78c0_unk158 layout");
}
namespace {
// Struct_1408c78c0_tlsCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c78c0_tlsCtx {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c78c0_tlsCtx) == 0x130, "Struct_1408c78c0_tlsCtx layout");
}
// Opaque_1408c78c0_ctxObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c78c0_ctxObj;
namespace {
// Struct_1408c78c0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c78c0_c {
    unsigned char _pad_0[0x158];
    Struct_1408c78c0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c78c0_c) == 0x160, "Struct_1408c78c0_c layout");
}
namespace {
// Struct_1408c78c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c78c0_elem {
    unsigned char _pad_0[0x8];
    int remainingSearchTime;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408c78c0_elem) == 0x10, "Struct_1408c78c0_elem layout");
}
namespace {
// Struct_1408c78c0_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c78c0_mgr {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c78c0_mgr) == 0xD8, "Struct_1408c78c0_mgr layout");
}
namespace {
struct Rec {
    char data[0x30];
};
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_1417f4248;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5beac;
extern "C" float DAT_1420a3bc8;
extern "C" long long DAT_1431df208;
extern "C" long long Pathing_MakePathingLocation_d7630(long long self, long long outHandle, float* pos);  // 1404d7630
extern "C" Struct_1408c78c0* CombatGroup_FindSearchLocation(char* self, char* other, int a3, float a4);  // 14081ea50
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPathUtilities_CreatePath_ecad0(char* self, int* posIn, float a3, int a4);  // 1408ecad0
extern "C" char* CombatPathUtilities_CreateRotatePath(char* self, void* a2, int a3);  // 1408ed620
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
// 1411b7580
namespace {
struct HandleGuard_1408c78c0 {
    char* p;
    char* p2;
    __forceinline HandleGuard_1408c78c0() : p(0) {}
    __forceinline ~HandleGuard_1408c78c0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TempRec {
    Rec r;
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

struct HandlePair_1408c78c0 {
    unsigned h;
    char* ptr;
};

struct PathParam {
    float x;
    float y;
    float z;
    int pad;
    long long extra;
};

struct ArrSlice {
    char** base;
    unsigned off;
    unsigned len;
};

__forceinline void AssignRef(long long* slot, long long newVal) {
    long long oldVal = *slot;
    if (oldVal != newVal) {
        if (newVal) {
            _InterlockedIncrement((volatile long*)&((Struct_AssignRef_a1*)newVal)->unk08[0]);
        }
        *slot = newVal;
        if (oldVal) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldVal)->_refCount, -1) == 1) {
                ((NiRefObject*)oldVal)->DeleteThis();
            }
        }
    }
}
}
struct BGSSaveGameBuffer;
struct BSPathingStreamWrite;
struct PathingStreamSaveGame;
namespace {
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void BGSWorldLocation_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 1402a1070
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0
extern "C" void BSPathingLocation_Write(void* a, BSPathingStreamWrite* b);  // 1411b8320
// 1411b8320
namespace {
struct TmpGuard {
    void** p;
    __forceinline ~TmpGuard() { PathingStreamSaveGame_dtor(p); }
};
}

// sub_1408c7be0  name: CombatBehaviorSearchLocation::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorSearchLocation::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation> jumps to it)
void CombatBehaviorSearchLocation::Update() {
    SKD_FN(1408c7be0);
    CombatPathState* self = (CombatPathState*)this;
    CombatPath_Update((char*)self->path);
    bool changed = false;  // src: GUESS (low)
    int state = ((Struct_1408c7be0_unk00*)self->path)->state;  // src: GUESS (medium)
    if (state == 5) {
        Struct_1408c7be0_tlsBlock* tlsBlock = (Struct_1408c7be0_tlsBlock*)((uintptr_t*)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        Opaque_1408c7be0_combatThread* combatThread = (Opaque_1408c7be0_combatThread*)tlsBlock->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)combatThread, (char*)1);
        CombatBehaviorThread_Ascend((char*)combatThread);
        return;
    }
    if ((unsigned int)(state - 1) <= 2) {
        if (AITimer_fTimer - self->timerStartTime <= self->timerDuration) {
            return;
        }
        {
            Struct_1408c7be0_tlsBlock* tlsBlock = (Struct_1408c7be0_tlsBlock*)((uintptr_t*)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            Struct_1408c7be0_ctx* ctx = (Struct_1408c7be0_ctx*)((Struct_1408c7be0_x158*)(((Struct_1408c7be0_unk6A0*)tlsBlock->currentThread)->controller))->context;  // src: GUESS (low)
            TESObjectREFR* handleObj;  // src: GUESS (low) [retyped handleObj -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            unsigned int handleId;  // src: GUESS (low)
            if (ctx->useActorPointers != 0) {
                handleObj = (TESObjectREFR*)ctx->handleObj;
                handleId = 0;
            } else {
                handleId = ctx->handleId;
                handleObj = nullptr;
            }
            HandlePair pair;  // src: GUESS (low)
            pair.h = handleId;
            pair.ptr = (char*)handleObj;

            HandleGuard guard;  // src: GUESS (low)
            if (handleId != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair.h, &guard.p0);
                handleObj = (TESObjectREFR*)guard.p0;
                guard.p1 = guard.p0;
            } else {
                guard.p1 = (char*)handleObj;
            }
            if (CombatBehaviorSearchLocation_CheckSearchLocationSeen(self, handleObj)) {
                changed = true;
            }
            float newY = fCombatSearchLocationCheckTime;  // src: GUESS (low)
            float newX = AITimer_fTimer;  // src: GUESS (low)
            self->timerStartTime = newX;
            self->timerDuration = newY;
        }
        if (!changed) {
            return;
        }
    }
    Struct_1408c7be0_tlsBlock* tlsBlock = (Struct_1408c7be0_tlsBlock*)((uintptr_t*)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    Struct_1408c7be0_threadState* threadState = (Struct_1408c7be0_threadState*)*(uintptr_t*)&tlsBlock->currentThread;  // src: GUESS (low)
    Opaque_1408c7be0_inner* inner = (Opaque_1408c7be0_inner*)*((Struct_1408c7be0_unk158*)threadState->controller)->context;  // src: GUESS (low)
    CombatGroup_InvestigatedSearchLocation((char*)inner, &self->searchLocation);
    CombatBehaviorThread_Ascend(tlsBlock->currentThread);  // src: GUESS (low)
}

// sub_1408c7eb0  name: CombatBehaviorSearchLocation::CheckSearchLocationSeen  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 149, here 144)
bool CombatBehaviorSearchLocation::CheckSearchLocationSeen(TESObjectREFR* source /* src: GUESS (low) */) {
    SKD_FN(1408c7eb0);
    CombatPathState* self = (CombatPathState*)this;
    unsigned vec[8];  // filled from source by sub_1402f0b70 (GetPositionAndLocation) (src: GUESS (low))
    bool hit = false;  // src: GUESS (medium)
    source->GetWorldLocation(vec);  // fetch the source position into vec (src: GUESS (low))
    float threshold = fCombatSearchLocationCheckDistance;  // src: GUESS (medium) — squared below
    if (BGSWorldLocation_GetDistanceSquared(vec /* src: GUESS (low) */, &self->searchLocation) < threshold * threshold) {
        BSPathingLocation_ClearTriangleData((char*)&self->searchPathingLocation);
        hit = CombatUtilities_CheckNavmeshLocation((char*)&self->searchPathingLocation, vec);  // src: GUESS (low)
    }
    return hit;  // src: GUESS (low)
}

// sub_1408c78c0  name: CombatBehaviorSearchLocation::Enter  // src: FO4_PDB (?Enter@CombatBehaviorSearchLocation@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1408c78c0: updates target/pathing state from TLS context (+0x6A0) and assigns refcounted pathing package
void CombatBehaviorSearchLocation::Enter() {
    SKD_FN(1408c78c0);
    CombatPathState* pathState /* src: GUESS (medium) */ = (CombatPathState*)this;
    Struct_1408c78c0_c* tlsCtx = (Struct_1408c78c0_c*)tls_currentThread;  // src: GUESS (medium)
    Struct_1408c78c0_mgr* mgr = (tlsCtx->behaviorController)->unk20;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (medium) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handle = 0;  // src: GUESS (medium)
    if (mgr->cacheCount != 0) {
        target = (Actor*)mgr->cachedAttacker;
    } else {
        handle = mgr->attackerHandle;
    }

    HandlePair_1408c78c0 hp;
    hp.h = handle;
    hp.ptr = (char*)target;

    HandleGuard_1408c78c0 guard;
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &guard.p);
        target = (Actor*)guard.p;
        tlsCtx = (Struct_1408c78c0_c*)tls_currentThread;
    }
    guard.p2 = (char*)target;

    // object used as first argument to sub_14081ea50
    Opaque_1408c78c0_ctxObj* ctxObj = (Opaque_1408c78c0_ctxObj*)*(char**)tlsCtx->behaviorController->unk20;  // src: GUESS (low)
    ArrSlice slice = *(ArrSlice*)((Struct_1408c78c0_tlsCtx*)tlsCtx)->currentContext;
    Struct_1408c78c0_elem* elem = (Struct_1408c78c0_elem*)(slice.base ? (*slice.base + slice.off) : 0);  // src: GUESS (low)

    Struct_1408c78c0* res = CombatGroup_FindSearchLocation((char*)ctxObj, (char*)target, elem->remainingSearchTime, kFloat_NegMax);  // src: GUESS (medium)
    if (res) {
        pathState->searchLocation = res->unk00;
        pathState->searchLocationY = res->unk04;
        pathState->searchLocationZ = res->unk08;
        pathState->searchLocationSpace = res->unk10;

        {
            TempRec tmp;  // src: GUESS (low)
            long long r = Pathing_MakePathingLocation_d7630(Pathing_pInstance, (long long)&tmp.r, (float*)&pathState->searchLocation);  // src: GUESS (low)
            BSPathingLocation_assign((Rec*)&pathState->searchPathingLocation, (const Rec*)r);
        }

        typedef bool (*CheckFn)(char*);
        if (((CheckFn)BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580)((char*)&pathState->searchPathingLocation)) {
            float timeVal;  // src: GUESS (low)
            if (!((bool (*)(CombatPathState* a1, char* a2))CombatBehaviorSearchLocation_CheckSearchLocationSeen)(pathState, (char*)target)) {
                PathParam pp;  // src: GUESS (medium)
                long long extra = pathState->searchLocationSpace;
                pp.x = pathState->searchPathingLocation;
                pp.y = pathState->searchPathingLocationY;
                pp.z = pathState->searchPathingLocationZ;
                pp.extra = extra;

                float diff = res->baseScore - (AITimer_fTimer - res->timeStamp);  // src: GUESS (low)
                int mode = (diff > kFloat_45_copy3) ? 3 : 2;  // src: GUESS (low)
                long long pkg = CombatPathUtilities_CreatePath_ecad0((char*)target, (int*)&pp, kFloat_Neg1_copy2, mode);  // src: GUESS (medium)
                AssignRef((long long*)pathState, pkg);
                CombatPath_Start((long long*)pathState->path);
                float delay = fCombatSearchLocationInitialCheckTime;  // src: GUESS (low)
                timeVal = AITimer_fTimer;
                pathState->timerDuration = delay;
            } else {
                char* pkg = CombatPathUtilities_CreateRotatePath((char*)target, &pathState->searchLocation, 3);  // src: GUESS (medium)
                AssignRef((long long*)pathState, (long long)pkg);
                CombatPath_Start((long long*)pathState->path);
                timeVal = AITimer_fTimer;
                pathState->timerDuration = 1000.0f;
            }
            pathState->timerStartTime = timeVal;

            // remaining time, truncated to int and stored back into the slot
            int rem = (int)(long long)(res->baseScore - (AITimer_fTimer - res->timeStamp));  // src: GUESS (low)
            ArrSlice slice2 = *(ArrSlice*)((Struct_1408c78c0_tlsCtx*)tls_currentThread)->currentContext;
            Struct_1408c78c0_elem* elem2 = (Struct_1408c78c0_elem*)(slice2.base ? (*slice2.base + slice2.off) : 0);  // src: GUESS (low)
            elem2->remainingSearchTime = rem;
        }
    }

    if (pathState->path == nullptr) {
        Struct_1408c78c0_c* c = (Struct_1408c78c0_c*)tls_currentThread;  // src: GUESS (low)
        CombatBehaviorThread_SetStatus((char*)c, (char*)1);
        CombatBehaviorThread_Ascend((char*)c);
    }
}

// sub_1408c7d90  name: CombatBehaviorSearchLocation::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorSearchLocation@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408c7d90: init a1 subobjects from stream a2 via a 4-qword temp, released by RAII guard
void CombatBehaviorSearchLocation::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c7d90);
    CombatBehaviorSearchLocation* self /* src: GUESS (medium) */ = this;
    void* tmp[4];  // src: GUESS (medium) 4-qword scratch buffer
    TmpGuard guard = {tmp};  // src: GUESS (medium) releases tmp on scope exit
    // first field at offset 0 is a pointer to an object read from the stream
    CombatObject_Save(stream, self->path);
    BGSWorldLocation_SaveGame(&self->searchLocationWorldLoc, stream);
    AITimer_SaveGame(&self->checkTimer.startTime, stream);
    PathingStreamSaveGame_ctor(tmp, stream);
    BSPathingLocation_Write(&self->searchPathingLocation, (BSPathingStreamWrite*)tmp);
}
