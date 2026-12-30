// CombatBehaviorBackoff: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorBackoff.h
#include "types/CombatBehaviorBackoff.h"
#include "types/Struct_140898650.h"
#include "types/Actor.h"
#include "types/CombatPathT.h"
#include "types/_nested.h"
#include "types/CombatBehaviorContext.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatController.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"

namespace {
// Struct_1408854b0_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408854b0_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408854b0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408854b0_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408854b0_unk158) == 0x28, "Struct_1408854b0_unk158 layout");
}
namespace {
// Struct_1408854b0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408854b0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408854b0_currentThread) == 0x160, "Struct_1408854b0_currentThread layout");
}
namespace {
// Struct_1408854b0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408854b0_subObj {
    unsigned char _pad_0[0x1A0];
    float dist;  // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_1408854b0_subObj) == 0x1A8, "Struct_1408854b0_subObj layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_14183f3c4;
extern "C" float DAT_1418e0cd4;
extern "C" float DAT_1419675c0;
extern "C" float DAT_1420a1ee8;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatController_CheckStraightPath(CombatController* self, float* pos, float f2, float r);  // 1405631b0
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" bool CombatNavmeshSearchT_IsTargetBehindDirection(float* self, float* target);  // 14086a870
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);  // 1408ed500
extern "C" void CombatAIFormulas_CalcAdvanceRanges(void* a1, void* a2, float* a3, float* a4);  // 1408f1c90
// 1408f1c90
namespace {

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct RefGuard {
    char* ref;
    char* cached;

    __forceinline RefGuard() : ref(nullptr), cached(nullptr) {}

    __forceinline ~RefGuard() {
        char* p = ref;
        if (p) {
            char* rcObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_140885810_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140885810_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885810_unk158) == 0x28, "Struct_140885810_unk158 layout");
}
namespace {
// Struct_140885810_actor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140885810_actor2 {
    unsigned char _pad_0[0x54];
    float locationX;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885810_actor2) == 0x58, "Struct_140885810_actor2 layout");
}
namespace {
// Struct_140885810_threadCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140885810_threadCtx {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885810_threadCtx) == 0x160, "Struct_140885810_threadCtx layout");
}
namespace {
// Struct_140885810_innerCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140885810_innerCtx {
    unsigned char _pad_0[0x28];
    unsigned int actorId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885810_innerCtx) == 0xD8, "Struct_140885810_innerCtx layout");
}
namespace {
// Struct_140885810_innerCtx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140885810_innerCtx2 {
    unsigned char _pad_0[0x2C];
    unsigned int otherId;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0xC];
    void* cachedTarget;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885810_innerCtx2) == 0xE0, "Struct_140885810_innerCtx2 layout");
}
namespace {
// Struct_140885810_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140885810_self::unk00; class not known)
struct Struct_140885810_self_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140885810_self_unk00) == 0x18, "Struct_140885810_self_unk00 layout");
}
namespace {
// Struct_140885810_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorBackoff at the same offsets
struct Struct_140885810_self {
    Struct_140885810_self_unk00* path;  // 00
    float checkStartTime;                         // 08  src: GUESS (medium)
    float checkDuration;                         // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885810_self) == 0x10, "Struct_140885810_self layout");
}
extern "C" bool CombatUtilities_IsActorMovingToward(float* self, float* a2);  // 14086a950
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" void CombatPath_Stop(long long* self);  // 1408d91d0
// 1408d91d0
namespace {

struct RefGuard_140885810 {
    char* p;
    __forceinline RefGuard_140885810() : p(nullptr) {}
    __forceinline ~RefGuard_140885810() {
        if (p) {
            // Refcount lives at +0x20 of the held object; release on last reference.
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);  // src: GUESS (high)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct CachedActorRef {
    RefGuard_140885810 ref;
    char* ptr;
};

struct CachedHandlePair {
    unsigned handle;
    char* ptr;
};

}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408854b0  name: CombatBehaviorBackoff::Enter  // src: FO4_PDB (order: between 140884a10 and 140885e80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 974, here 844)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408854b0: evaluates and creates a combat retreat/back-away path for a pair of actors from TLS combat context
void CombatBehaviorBackoff::Enter() {
    SKD_FN(1408854b0);
    clib::BSTArray<void>* pathOut /* src: GUESS (low) */ = (clib::BSTArray<void>*)this;
    Struct_140898650* tlsCtx = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium)
    CombatBehaviorContext* combatState = (CombatBehaviorContext*)((Struct_1408854b0_unk158*)tlsCtx->activeBehavior)->context;  // src: GUESS (medium)

    // Pick the first actor: a direct pointer when flagged, otherwise a handle to resolve.
    Actor* actor1;  // src: GUESS (medium)
    unsigned handle1;  // src: GUESS (medium)
    if (combatState->state != 0) {
        actor1 = (Actor*)combatState->cachedAttacker;
        handle1 = 0;
    } else {
        handle1 = combatState->attackerHandle;
        actor1 = nullptr;
    }

    HandlePair handlePair1;  // src: GUESS (medium)
    handlePair1.handle = handle1;
    handlePair1.ptr = (char*)actor1;

    RefGuard guard1;  // src: GUESS (medium)
    char* out1 = nullptr;  // src: GUESS (medium)
    if (handle1 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair1.handle, &out1);
        guard1.ref = out1;
        actor1 = (Actor*)out1;
        tlsCtx = (Struct_140898650*)tls_currentThread;
    }
    guard1.cached = (char*)actor1;

    // Pick the second actor the same way, using the other state offsets.
    CombatBehaviorContext* combatState2 = (CombatBehaviorContext*)((Struct_1408854b0_unk158*)tlsCtx->activeBehavior)->context;  // src: GUESS (medium)
    Actor* actor2;  // src: GUESS (medium)
    unsigned handle2;  // src: GUESS (medium)
    if (combatState2->state != 0) {
        actor2 = (Actor*)combatState2->cachedTarget;
        handle2 = 0;
    } else {
        handle2 = combatState2->targetHandle;
        actor2 = nullptr;
    }

    HandlePair handlePair2;  // src: GUESS (medium)
    handlePair2.handle = handle2;
    handlePair2.ptr = (char*)actor2;

    RefGuard guard2;  // src: GUESS (medium)
    char* out2 = nullptr;  // src: GUESS (medium)
    if (handle2 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair2.handle, &out2);
        guard2.ref = out2;
        actor2 = (Actor*)out2;
        guard2.cached = out2;
    } else {
        guard2.cached = (char*)actor2;
    }

    // Only back away when the pair is valid and the movement/position checks pass.
    if (!CombatNavmeshSearchT_IsTargetBehindDirection((float*)actor2, &actor1->data.location.x) &&
        !actor1->IsMovementAnimationDriven() &&
        actor1->IsPointInViewCone(&actor2->data.location.x, kFloat_1p047198)) {
        Struct_140898650* curCtx = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium)
        Struct_1408854b0_subObj* subObj = (Struct_1408854b0_subObj*)*(char**)&((CombatBehaviorContext*)(((Struct_1408854b0_unk158*)curCtx->activeBehavior)->context))->unk10;  // src: GUESS (medium)
        float dist = subObj->dist;  // src: GUESS (medium)

        float extraDist = 0.0f;  // src: GUESS (medium)
        float unusedOut = 0.0f;  // src: GUESS (low)
        CombatAIFormulas_CalcAdvanceRanges(actor1, actor2, &extraDist, &unusedOut);
        dist += extraDist;

        float startZ = actor1->data.location.z;  // src: GUESS (medium)
        float dz = startZ - actor2->data.location.z;  // src: GUESS (medium)
        float startY = actor1->data.location.y;  // src: GUESS (medium)
        float dy = startY - actor2->data.location.y;  // src: GUESS (medium)
        float startX = actor1->data.location.x;  // src: GUESS (medium)
        float dx = startX - actor2->data.location.x;  // src: GUESS (medium)

        Vec3 delta;  // src: GUESS (medium)
        delta.x = dx;
        delta.y = dy;
        delta.z = dz;

        // Range check: squared separation against a scaled distance.
        float maxDist = fCombatBackoffMinDistanceMult * dist;  // src: GUESS (medium)
        if ((dx * dx + dy * dy + dz * dz) < (maxDist * maxDist)) {
            float len = NiPoint3_Normalize_c2d40(&delta.x);  // src: GUESS (medium)
            float scale = dist - len;  // src: GUESS (medium)

            // Target sits on the far side of actor1 from actor2.
            Vec3 targetPos;  // src: GUESS (medium)
            targetPos.x = delta.x * scale + startX;
            targetPos.y = delta.y * scale + startY;
            targetPos.z = delta.z * scale + startZ;

            float radius = CombatPath_CalculateSpeed_d9bb0((char*)actor1, 1, 1);  // src: GUESS (low)
            CombatController* navState = (CombatController*)(((Struct_1408854b0_unk158_b*)(((Struct_1408854b0_currentThread*)tls_currentThread)->controller))->combatController);  // src: GUESS (medium)
            if (CombatController_CheckStraightPath(navState, &targetPos.x, radius, kFloat_64)) {
                CombatPathT* path = (CombatPathT*)CombatPathUtilities_CreateStraightPath(actor1, (int*)&targetPos.x, kFloat_Neg1_copy2, 1);  // src: GUESS (medium)
                BSTSmartPointer_CombatPath_Set((volatile long**)pathOut, (volatile long*)path);
                CombatPath_Start((long long*)pathOut->data);
                *(float*)&pathOut->capacity = AITimer_fTimer;
                pathOut->pad0C = 0x3DCCCCCDu;
            }
        }
    }

    // No path was created: reset the combat state.
    if (pathOut->data == nullptr) {
        Struct_140898650* endCtx = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)endCtx, (char*)1);
        CombatBehaviorThread_Ascend((char*)endCtx);
    }
}

// sub_140885810  name: CombatBehaviorBackoff::Update  // src: FO4_PDB (order: between 140884a10 and 140885e80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 615, here 558)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140885810: updates procedure state and checks actor/target distance on timer expiry.
void CombatBehaviorBackoff::Update() {
    SKD_FN(140885810);
    Struct_140885810_self* self /* src: GUESS (medium) */ = (Struct_140885810_self*)this;
    CombatPath_Update((char*)self->path);
    int procState = self->path->unk14;  // src: GUESS (medium)
    if (procState == 5) {
        char* threadCtx = (char*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(threadCtx, (char*)1);
        CombatBehaviorThread_Ascend(threadCtx);
        return;
    }
    // States 1..3 keep running; otherwise the thread ascends.
    if ((unsigned)(procState - 1) > 2 || CombatBehavior_CheckTargetChanged()) {
        CombatBehaviorThread_Ascend((char*)tls_currentThread);
        return;
    }
    if ((AITimer_fTimer - self->checkStartTime) > self->checkDuration) {
        Struct_140885810_threadCtx* threadCtx = (Struct_140885810_threadCtx*)tls_currentThread;  // src: GUESS (medium)
        Struct_140885810_innerCtx* innerCtx = (Struct_140885810_innerCtx*)((Struct_140885810_unk158*)threadCtx->behaviorController)->combatController;  // src: GUESS (medium)

        TESObjectREFR* actor1;  // src: GUESS (medium) [retyped actor1 -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        unsigned actorId;  // src: GUESS (medium)
        if (innerCtx->cacheCount != 0) {
            actor1 = (TESObjectREFR*)innerCtx->cachedAttacker;
            actorId = 0;
        } else {
            actorId = innerCtx->actorId;
            actor1 = nullptr;
        }

        CachedHandlePair actorPair;  // src: GUESS (medium)
        actorPair.handle = actorId;
        actorPair.ptr = (char*)actor1;

        CachedActorRef ref1;  // src: GUESS (medium)
        if (actorId != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorPair.handle, &ref1.ref.p);
            actor1 = (TESObjectREFR*)ref1.ref.p;
            ref1.ptr = (char*)actor1;
            threadCtx = (Struct_140885810_threadCtx*)tls_currentThread;
        } else {
            ref1.ptr = (char*)actor1;
        }

        Struct_140885810_innerCtx2* innerCtx2 = (Struct_140885810_innerCtx2*)((Struct_140885810_unk158*)threadCtx->behaviorController)->combatController;  // src: GUESS (medium)
        Struct_140885810_actor2* actor2;  // src: GUESS (medium)
        unsigned otherId;  // src: GUESS (medium)
        if (innerCtx2->cacheCount != 0) {
            actor2 = (Struct_140885810_actor2*)innerCtx2->cachedTarget;
            otherId = 0;
        } else {
            otherId = innerCtx2->otherId;
            actor2 = nullptr;
        }

        CachedHandlePair otherPair;  // src: GUESS (medium)
        otherPair.handle = otherId;
        otherPair.ptr = (char*)actor2;

        CachedActorRef ref2;  // src: GUESS (medium)
        if (otherId != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherPair.handle, &ref2.ref.p);
            actor2 = (Struct_140885810_actor2*)ref2.ref.p;
            ref2.ptr = (char*)actor2;
        } else {
            ref2.ptr = (char*)actor2;
        }

        // Distance check between the two cached actors; on success, notify and ascend.
        if (CombatUtilities_IsActorMovingToward((float*)actor1, &actor2->locationX)) {
            CombatPath_Stop((long long*)self->path);
            CombatBehaviorThread_Ascend((char*)tls_currentThread);
        }

        // Re-arm the timer.
        self->checkStartTime = AITimer_fTimer;
        self->checkDuration = 0.1f;
    }
}

// sub_140885a50  name: CombatBehaviorBackoff::SaveGame  // src: FO4_PDB (order: between 140885810 and 140885e80; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 46, here 46)
// sub_140885a50: calls sub_140736e90 on (self+8), then tail-calls sub_140854fa0(stream, self->vptr_or_first_field).
// Known callee names: sub_140736e90 = SaveGameVector2WithOffset, sub_140854fa0 = SaveObjectReference.
void CombatBehaviorBackoff::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140885a50);
    CombatBehaviorBackoff* self /* src: GUESS (medium) */ = this;
    // Save the vector at offset 8 first, then the object pointer in the first field.
    AITimer_SaveGame(&self->checkPathTimer.startTime, stream);
    CombatObject_Save(stream, self->path);
}

// sub_140885a90  name: CombatBehaviorBackoff::LoadGame  // src: FO4_PDB (order: between 140885810 and 140885e80; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 81, here 90)
// Refresh a refcounted pointer at [self] from sub_140855090(stream), after sub_140736f20(self+8, stream).
void CombatBehaviorBackoff::LoadGame(BGSLoadGameBuffer* stream) {
    SKD_FN(140885a90);
    CombatBehaviorBackoff* self = this;
    AITimer_LoadGame(&self->checkPathTimer.startTime, stream);
    CombatProjectileAimController* newPtr = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (value returned by sub_140855090)
    NiRefObject* oldPtr = (NiRefObject*)self->path;  // src: GUESS (medium) (previous pointer held at [self])
    if (((char*)oldPtr) != (char*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);  // addref new object (refcount at +8)
        self->path = newPtr;
        if (oldPtr) {
            if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)  // release old; last ref frees it
                oldPtr->DeleteThis();  // destroy via vtable slot 1 (+8) when refcount hits zero
        }
    }
}
