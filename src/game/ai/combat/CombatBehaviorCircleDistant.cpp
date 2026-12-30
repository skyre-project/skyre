// CombatBehaviorCircleDistant: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorCircleDistant.h
#include "types/CombatBehaviorCircleDistant.h"
#include "types/Struct_140882580.h"
#include "types/CombatThreadContext.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatController.h"
#include "global_names.h"  // global names

namespace {
// Struct_140885af0_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140885af0_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140885af0_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140885af0_targetRef {
    unsigned char _pad_0[0x54];
    float posX;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885af0_targetRef) == 0x58, "Struct_140885af0_targetRef layout");
}
namespace {
// Struct_140885af0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140885af0_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885af0_unk158) == 0x28, "Struct_140885af0_unk158 layout");
}
namespace {
// Struct_140885af0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140885af0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885af0_currentThread) == 0x160, "Struct_140885af0_currentThread layout");
}
namespace {
// Struct_140885af0_newReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140885af0_newReq {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140885af0_newReq) == 0xC, "Struct_140885af0_newReq layout");
}
namespace {
}
struct Actor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool RollRandomChance(float chance);  // 1404270d0
extern "C" bool CombatController_CheckStraightPath(CombatController* self, float* pos, float f2, float r);  // 1405631b0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);  // 1408ed500
extern "C" float CombatAIFormulas_CalcCircleAngle(float* a1, float* a2);  // 1408f1ef0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_1418121c8;
extern "C" float DAT_1418e0cd4;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5be14;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420a1e70;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct HandleGuard {
    char* ref;
    char* ptr;
    __forceinline HandleGuard() : ref(0) {}
    __forceinline ~HandleGuard() {
        if (ref) {
            char* c = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_140885e80_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140885e80_ctx::unk00; class not known)
struct Struct_140885e80_ctx_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140885e80_ctx_unk00) == 0x18, "Struct_140885e80_ctx_unk00 layout");
}
namespace {
// Struct_140885e80_ctx: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorCircleDistant by the code it comes from or goes to, field names from there)
struct Struct_140885e80_ctx {
    Struct_140885e80_ctx_unk00* path;  // 00
};
static_assert(sizeof(Struct_140885e80_ctx) == 0x8, "Struct_140885e80_ctx layout");
}
// Opaque_140885e80_behaviorThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140885e80_behaviorThread;
extern "C" void CombatPath_Update(void* s);
extern "C" bool CombatBehavior_CheckTargetChanged(void* a);
extern "C" unsigned int DAT_14369a278;
namespace {
// Resolves the current thread's behavior-thread object from TLS slot +0x6a0.
__forceinline char* CurrentBehaviorThread() {
    char* base = *(char**)(__readgsqword(0x58) + (uint64_t)g_tls_index * 8);
    return *(char**)(base + 0x6a0);
}
}

// sub_140885af0  name: CombatBehaviorCircleDistant::Enter  // src: FO4_PDB (order: between 140885810 and 140885e80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1009, here 892)
// sub_140885af0: combat circle-strafe position selection and pathing request creation
void CombatBehaviorCircleDistant::Enter() {
    SKD_FN(140885af0);
    CombatBehaviorCircleDistant* outReq /* src: GUESS (medium) */ = this;
    Struct_140882580* tlsBlock = (Struct_140882580*)tls_currentThread;  // src: GUESS (medium)
    CombatThreadContext* ctx = (CombatThreadContext*)((Struct_140885af0_unk158*)tlsBlock->combatThread)->context;  // src: GUESS (medium)
    unsigned int attempt = 0;  // src: GUESS (high)

    Actor* actor;  // src: GUESS (medium)
    unsigned int handle1;  // src: GUESS (medium)
    if (ctx->useActorPointers) {
        actor = (Actor*)ctx->actor;
        handle1 = 0;
    } else {
        handle1 = ctx->actorHandle;
        actor = 0;
    }

    HandlePair handlePair1;  // src: GUESS (medium)
    handlePair1.handle = handle1;
    handlePair1.ptr = (char*)actor;

    HandleGuard guard1;  // src: GUESS (medium)
    if (handle1) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair1.handle, &guard1.ref);
        actor = (Actor*)guard1.ref;
        tlsBlock = (Struct_140882580*)tls_currentThread;
    }
    guard1.ptr = (char*)actor;

    CombatThreadContext* targetCtx = (CombatThreadContext*)((Struct_140885af0_unk158*)tlsBlock->combatThread)->context;  // src: GUESS (medium)
    Struct_140885af0_targetRef* targetRef;  // src: GUESS (medium)
    unsigned int handle2;  // src: GUESS (medium)
    if (targetCtx->useActorPointers) {
        targetRef = (Struct_140885af0_targetRef*)targetCtx->target;
        handle2 = 0;
    } else {
        handle2 = targetCtx->targetHandle;
        targetRef = 0;
    }

    HandlePair handlePair2;  // src: GUESS (medium)
    handlePair2.handle = handle2;
    handlePair2.ptr = (char*)targetRef;

    HandleGuard guard2;  // src: GUESS (medium)
    if (handle2) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair2.handle, &guard2.ref);
        targetRef = (Struct_140885af0_targetRef*)guard2.ref;
    }
    guard2.ptr = (char*)targetRef;

    float* targetPos = &targetRef->posX;  // src: GUESS (high)
    if (!actor->IsMovementAnimationDriven()) {
        if (actor->IsPointInViewCone(targetPos, kFloat_1p047198)) {
            float deltaZ = actor->data.location.z - targetPos[2];  // src: GUESS (medium)
            float deltaY = actor->data.location.y - targetPos[1];  // src: GUESS (medium)
            float deltaX = actor->data.location.x - targetPos[0];  // src: GUESS (medium)

            unsigned char flipDir = RollRandomChance(kFloat_0p5_copy3);  // src: GUESS (medium)
            float yawAngle = CombatAIFormulas_CalcCircleAngle((float*)actor, (float*)targetRef) * kFloat_0p01745329;  // src: GUESS (medium)
            __m128 signMask = kMask_AllS_copy3;  // src: GUESS (medium)

            float candPos[4];  // src: GUESS (medium)
            for (;;) {
                __m128 rotAng = _mm_set_ss(yawAngle);  // src: GUESS (medium)
                if (flipDir) {
                    rotAng = _mm_xor_ps(rotAng, signMask);
                }
                __m128 sinCos = sincosf_a8050(_mm_cvtss_f32(rotAng));  // src: GUESS (medium)
                float sinv = _mm_cvtss_f32(sinCos);  // src: GUESS (medium)
                float cosv = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));  // src: GUESS (medium)

                candPos[0] = (deltaX * cosv - deltaY * sinv) + targetPos[0];
                candPos[1] = (deltaY * cosv + deltaX * sinv) + targetPos[1];
                candPos[2] = deltaZ + targetPos[2];

                float radius = actor->GetBoundRadius();  // src: GUESS (medium)
                radius = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(radius), _mm_set_ss(fCombatCircleMinMovementDistance)));

                CombatController* navCtx = (CombatController*)(((Struct_140885af0_unk158_b*)(((Struct_140885af0_currentThread*)tls_currentThread)->controller))->combatController);  // src: GUESS (medium)
                flipDir ^= 1;
                float fParam = CombatPath_CalculateSpeed_d9bb0((char*)actor, 1, (int)flipDir + 2);  // src: GUESS (low)
                if (CombatController_CheckStraightPath(navCtx, candPos, fParam, radius)) {
                    Struct_140885af0_newReq* newReq = (Struct_140885af0_newReq*)CombatPathUtilities_CreateStraightPath(actor, (int*)candPos, kFloat_Neg1_copy2, 1);  // src: GUESS (medium)
                    NiRefObject* oldReq = (NiRefObject*)outReq->path;  // src: GUESS (medium)
                    if ((long long*)oldReq != (long long*)newReq) {
                        if (newReq) {
                            _InterlockedIncrement((volatile long*)&newReq->refCount);
                        }
                        outReq->path = newReq;
                        if (oldReq && _InterlockedExchangeAdd((volatile long*)&oldReq->_refCount, -1) == 1) {
                            oldReq->DeleteThis();
                        }
                    }
                    CombatPath_Start((long long*)outReq->path);
                    break;
                }
                if (++attempt >= 2) {
                    break;
                }
            }
        }
    }

    if (!outReq->path) {
        Struct_140882580* tlsP = (Struct_140882580*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)tlsP, (char*)1);
        CombatBehaviorThread_Ascend((char*)tlsP);
    }
}

// sub_140885e80  name: CombatBehaviorCircleDistant::Update  // src: FO4_PDB (order: between 140884960 and 1408871a0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 144)
// sub_140885e80: dispatches on *(*a1+0x14) (==5 path / 1..3 path), using TLS slot +0x6a0 for tail calls.
char CombatBehaviorCircleDistant::Update() {
    SKD_FN(140885e80);
    Struct_140885e80_ctx* ctx /* src: GUESS (low) */ = (Struct_140885e80_ctx*)this;
    CombatPath_Update(ctx->path);
    int actionState = ctx->path->unk14;  // src: GUESS (medium)
    if (actionState == 5) {
        // State 5: hand off to the behavior thread, then ascend.
        Opaque_140885e80_behaviorThread* behaviorThread = (Opaque_140885e80_behaviorThread*)CurrentBehaviorThread();  // src: GUESS (medium)
        ((void (*)(void* a, void* b))CombatBehaviorThread_SetStatus)(behaviorThread, (char*)1);
        ((void (*)(void* a))CombatBehaviorThread_Ascend)(behaviorThread);
        return 0;
    }
    if ((unsigned)(actionState - 1) > 2) {
        // States outside 1..3 only ascend.
        ((void (*)(void* a))CombatBehaviorThread_Ascend)(CurrentBehaviorThread());
        return 0;
    }
    // States 1..3: ascend only if the target changed.
    char targetChanged = CombatBehavior_CheckTargetChanged(ctx);  // src: GUESS (medium)
    if (targetChanged) {
        ((void (*)(void* a))CombatBehaviorThread_Ascend)(CurrentBehaviorThread());
        return 0;
    }
    return targetChanged;  // src: GUESS (low)
}
