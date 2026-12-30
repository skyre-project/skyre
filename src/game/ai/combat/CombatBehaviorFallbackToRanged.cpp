// CombatBehaviorFallbackToRanged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFallbackToRanged.h
#include "types/CombatBehaviorFallbackToRanged.h"
#include "types/Struct_140882580.h"
#include "types/TESObjectREFR.h"
#include "types/CombatPathT.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include "types/CombatThreadContext.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatController.h"
#include "global_names.h"  // global names
#include "types/Struct_140877130.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_140884330_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140884330_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140884330_unk158) == 0x28, "Struct_140884330_unk158 layout");
}
namespace {
// Struct_140884330_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140884330_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140884330_currentThread) == 0x160, "Struct_140884330_currentThread layout");
}
extern "C" unsigned _tls_index;
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_1417e2820;
extern "C" float DAT_1418e0cd4;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a1f48;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatController_CheckStraightPath(CombatController* self, float* pos, float f2, float r);  // 1405631b0
extern "C" bool CombatUtilities_IsActorMovingToward(float* self, float* a2);  // 14086a950
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);  // 1408ed500
// 1408ed500
namespace {

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_140884660_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140884660_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140884660_unk158) == 0x28, "Struct_140884660_unk158 layout");
}
namespace {
// Struct_140884660_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140884660_p2 {
    unsigned char _pad_0[0x54];
    float position;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140884660_p2) == 0x58, "Struct_140884660_p2 layout");
}
namespace {
// Struct_140884660_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140884660_ctx {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140884660_ctx) == 0x160, "Struct_140884660_ctx layout");
}
namespace {
}
namespace {
// Struct_140884660_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140884660_mgr {
    unsigned char _pad_0[0x28];
    unsigned int firstId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* firstActor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140884660_mgr) == 0xD8, "Struct_140884660_mgr layout");
}
extern "C" float Actor_GetBoundRadius(void* self);  // 140685900
extern "C" bool CombatUtilities_CheckMovementAngle(float* a1, float* a2, float* a3, float a4);  // 14086b740
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" long long CombatPath_GetPathDestination(void* self, void* a2);  // 1408d9290
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" float DAT_1420a1d68;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_1418121c8;
namespace {

struct Temp27 {
    float data[26];
    __forceinline Temp27() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~Temp27() { BSPathingLocation_dtor_b6ab0(this); }
};

struct HandlePair_140884660 {
    unsigned h;
    unsigned pad;
    char* p;
};

struct RefGuard_140884660 {
    char* p;
    __forceinline RefGuard_140884660() : p(nullptr) {}
    __forceinline ~RefGuard_140884660() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
namespace {
// Struct_140884960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140884960_self {
    void* path;                        // 00  src: GUESS (low)
    float fallbackTimer;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140884960_self) == 0x10, "Struct_140884960_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
// Struct_1408849a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408849a0_self {
    void* aimController;                        // 00  src: GUESS (low)
    float timer;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408849a0_self) == 0x10, "Struct_1408849a0_self layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_140884330  name: CombatBehaviorFallbackToRanged::Enter  // src: FO4_PDB (order: between 140884280 and 140884960; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 757, here 797)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140884330: AI flee/retreat target point calculation and pathing request setup
void CombatBehaviorFallbackToRanged::Enter() {
    SKD_FN(140884330);
    clib::BSTArray<void>* result /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Struct_140882580* tlsBase = (Struct_140882580*)tls_currentThread;  // src: GUESS (medium) thread-local base
    CombatThreadContext* ctx = (CombatThreadContext*)((Struct_140884330_unk158*)tlsBase->combatThread)->context;  // src: GUESS (medium) combat context

    HandlePair pair1;  // src: GUESS (low)
    Actor* subject;  // src: GUESS (medium) first ref, the actor fleeing
    unsigned handle1;  // src: GUESS (medium)
    if (ctx->useActorPointers) {
        subject = (Actor*)ctx->actor;
        handle1 = 0;
    } else {
        handle1 = ctx->actorHandle;
        subject = nullptr;
    }
    pair1.handle = handle1;
    pair1.ptr = (char*)subject;

    RefGuard guard1;  // src: GUESS (medium) keeps subject's refcount alive
    if (handle1) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair1.handle, &guard1.ref);  // src: GUESS (low)
        subject = (Actor*)guard1.ref;
        tlsBase = (Struct_140882580*)tls_currentThread;
    }
    guard1.ptr = (char*)subject;

    CombatThreadContext* targetCtx = (CombatThreadContext*)((Struct_140884330_unk158*)tlsBase->combatThread)->context;  // src: GUESS (medium)
    HandlePair pair2;  // src: GUESS (low)
    TESObjectREFR* target;  // src: GUESS (medium) second ref, the threat to flee from
    unsigned handle2;  // src: GUESS (medium)
    if (targetCtx->useActorPointers) {
        target = (TESObjectREFR*)targetCtx->target;
        handle2 = 0;
    } else {
        handle2 = targetCtx->targetHandle;
        target = nullptr;
    }
    pair2.handle = handle2;
    pair2.ptr = (char*)target;

    RefGuard guard2;  // src: GUESS (medium) keeps target's refcount alive
    if (handle2) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair2.handle, &guard2.ref);  // src: GUESS (low)
        target = (TESObjectREFR*)guard2.ref;
        guard2.ptr = guard2.ref;
    } else {
        guard2.ptr = (char*)target;
    }

    if (!CombatUtilities_IsActorMovingToward((float*)target, (float*)&subject->data.location)) {
        if (subject->IsPointInViewCone(&target->data.location.x, kFloat_1p047198)) {
            float subjectZ = subject->data.location.z;
            float dz = subjectZ - target->data.location.z;
            float subjectY = subject->data.location.y;
            float dy = subjectY - target->data.location.y;
            float dx = subject->data.location.x - target->data.location.x;

            float lenSq = (dx * dx + dy * dy) + dz * dz;
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

            float nx, ny, nz;
            if (len > kFloat_1em6_copy2) {
                float inv = kFloat_1_copy10 / len;
                nx = inv * dx;
                ny = inv * dy;
                nz = inv * dz;
            } else {
                nx = 0.0f;
                ny = 0.0f;
                nz = 0.0f;
                len = 0.0f;
            }

            // Flee point: step away from the threat by the remaining distance
            float rem = fCombatRangedDistance - len;
            if (rem > 0.0f) {
                float pos[4];  // src: GUESS (medium) candidate flee point
                pos[0] = nx * rem + subject->data.location.x;
                pos[1] = subjectY + ny * rem;
                pos[2] = subjectZ + nz * rem;

                float rad = CombatPath_CalculateSpeed_d9bb0((char*)subject, 1, 1);  // src: GUESS (low) search radius
                CombatController* pathCtx = (CombatController*)(*(char**)(((Struct_140884330_currentThread*)tls_currentThread)->controller + 0x20));  // src: GUESS (medium)
                if (CombatController_CheckStraightPath(pathCtx, pos, rad, kFloat_Neg1)) {
                    CombatPathT* req = (CombatPathT*)CombatPathUtilities_CreateStraightPath(subject, (int*)pos, kFloat_Neg1_copy2, 1);  // src: GUESS (medium) path request
                    BSTSmartPointer_CombatPath_Set((volatile long**)result, (volatile long*)req);
                    CombatPath_Start((long long*)result->data);
                    *(float*)&result->capacity = AITimer_fTimer;
                    result->pad0C = 0x3F000000;
                }
            }
        }
    }

    // No path was started: fall back to ascending the behavior thread
    if (result->data == nullptr) {
        Struct_140882580* t = (Struct_140882580*)tls_currentThread;
        CombatBehaviorThread_SetStatus((char*)t, (char*)1);
        CombatBehaviorThread_Ascend((char*)t);
    }
}

// sub_140884660  name: CombatBehaviorFallbackToRanged::Update  // src: FO4_PDB (order: between 140884280 and 140884960; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 782, here 753)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140884660: checks package/target movement & line-of-sight and triggers update
void CombatBehaviorFallbackToRanged::Update() {
    SKD_FN(140884660);
    CombatBehaviorFallbackToRanged* timer /* src: GUESS (medium) */ = this;
    CombatPath_Update(*(char**)timer);
    int state = *(int*)(*(char**)timer + 0x14);  // src: GUESS (medium)
    if (state == 5) {
        char* ctx = tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(ctx, (char*)1);
        CombatBehaviorThread_Ascend(ctx);
        return;
    }
    if ((unsigned)(state - 1) > 2 || CombatBehavior_CheckTargetChanged()) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }
    // throttle: re-evaluate only once the timer interval has elapsed
    if (AITimer_fTimer - timer->checkPathTimer.startTime > timer->checkPathTimer.targetTime) {
        Temp27 anchor;  // src: GUESS (low)
        if ((unsigned char)CombatPath_GetPathDestination(*(void**)timer, &anchor)) {
            Struct_140884660_ctx* ctx = (Struct_140884660_ctx*)tls_currentThread;  // src: GUESS (medium)
            Struct_140884660_mgr* mgr = (Struct_140884660_mgr*)((Struct_140884660_unk158*)ctx->controller)->context;  // src: GUESS (medium)

            HandlePair_140884660 firstPair;  // src: GUESS (low)
            char* firstActor;  // src: GUESS (medium)
            unsigned firstId;  // src: GUESS (medium)
            if (mgr->useActorPointers) {
                firstActor = (char*)mgr->firstActor;
                firstId = 0;
            } else {
                firstId = mgr->firstId;
                firstActor = nullptr;
            }
            firstPair.h = firstId;
            firstPair.p = firstActor;

            RefGuard_140884660 firstGuard;
            char* raw1;  // src: GUESS (low)
            if (firstId) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.h, &firstGuard.p);
                firstActor = firstGuard.p;
                raw1 = firstActor;
            } else {
                raw1 = firstActor;
            }
            (void)raw1;

            float* firstCoords = (float*)firstActor;  // src: GUESS (medium)
            float dz = firstCoords[0x17] - anchor.data[2];  // src: GUESS (low)
            float dy = firstCoords[0x16] - anchor.data[1];  // src: GUESS (low)
            float dx = firstCoords[0x15] - anchor.data[0];  // src: GUESS (low)
            // distance check: only proceed when the target has moved beyond the scaled bound radius
            float r = Actor_GetBoundRadius(firstCoords) * kFloat_1p5;  // src: GUESS (medium) bound radius scaled
            if ((dx * dx + dy * dy + dz * dz) > (r * r)) {
                Struct_140877130* mgr2 = (Struct_140877130*)*(char**)(((Struct_140884660_ctx*)tls_currentThread)->controller + 0x20);  // src: GUESS (medium)
                HandlePair_140884660 secondPair;  // src: GUESS (low)
                Struct_140884660_p2* secondActor;  // src: GUESS (medium)
                unsigned secondId;  // src: GUESS (medium)
                if (mgr2->cacheCount) {
                    secondActor = (Struct_140884660_p2*)mgr2->cachedTarget;
                    secondId = 0;
                } else {
                    secondId = mgr2->targetHandle;
                    secondActor = nullptr;
                }
                secondPair.h = secondId;
                secondPair.p = (char*)secondActor;

                RefGuard_140884660 secondGuard;
                char* raw2;  // src: GUESS (low)
                if (secondId) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.h, &secondGuard.p);
                    secondActor = (Struct_140884660_p2*)secondGuard.p;
                    raw2 = (char*)secondActor;
                } else {
                    raw2 = (char*)secondActor;
                }
                (void)raw2;

                float* pos2 = &secondActor->position;  // src: GUESS (medium) target position
                // line-of-sight and vertex-angle checks; failing either resets the path via Ascend
                if (CombatUtilities_IsActorMovingToward(firstCoords, pos2) ||
                    !CombatUtilities_CheckMovementAngle(firstCoords + 0x15, anchor.data, pos2, fCombatFallbackMaxAngle * kFloat_0p01745329)) {
                    CombatBehaviorThread_Ascend(tls_currentThread);
                }
            }
        }
        timer->checkPathTimer.startTime = AITimer_fTimer;
        timer->checkPathTimer.targetTime = 0.1f;
    }
}

// sub_140884960  name: CombatBehaviorFallbackToRanged::SaveGame  // src: FO4_PDB (order: between 140884280 and 1408871a0; same size, bytes alike, no other candidate close; FO4 size 49, here 49)
// sub_140884960: calls sub_140854fa0(stream, *self) then tail-jumps sub_140736e90(self+8, stream).
void CombatBehaviorFallbackToRanged::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140884960);
    Struct_140884960_self* self /* src: GUESS (medium) */ = (Struct_140884960_self*)this;
    // self holds a VObj* in its first slot; the second call uses the field at +8.
    CombatObject_Save(stream, self->path);
    AITimer_SaveGame(&self->fallbackTimer, stream);
}

// sub_1408849a0  name: CombatBehaviorFallbackToRanged::LoadGame  // src: FO4_PDB (order: between 140884960 and 1408871a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 83, here 92)
void CombatBehaviorFallbackToRanged::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408849a0);
    Struct_1408849a0_self* self /* src: GUESS (medium) */ = (Struct_1408849a0_self*)this;
    CombatProjectileAimController* resolved = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)self->aimController;  // src: GUESS (medium)
    if ((char*)self->aimController != (char*)resolved) {
        if (resolved)
            _InterlockedIncrement((volatile long*)&resolved->_refCount);
        self->aimController = resolved;
        // release the old object; the last reference frees it through its vtable
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    AITimer_LoadGame(&self->timer, stream);
}
