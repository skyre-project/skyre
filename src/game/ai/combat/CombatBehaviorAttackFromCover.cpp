// CombatBehaviorAttackFromCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAttackFromCover.h
#include "types/CombatBehaviorAttackFromCover.h"
#include "types/CombatPathT.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/CombatBehaviorThread.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"
#include <stddef.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_1408d3d20_aiState_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3d20_aiState_3 {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_aiState_3) == 0x130, "Struct_1408d3d20_aiState_3 layout");
}
namespace {
// Struct_1408d3d20_target_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3d20_target_3 {
    unsigned char _pad_0[0x78];
    unsigned char coverLocation[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_target_3) == 0x80, "Struct_1408d3d20_target_3 layout");
}
namespace {
// Struct_1408d3d20_resolvedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3d20_resolvedObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3d20_resolvedObj) == 0x2C, "Struct_1408d3d20_resolvedObj layout");
}
namespace {
// Struct_1408d3d20_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3d20_target_2 {
    unsigned char _pad_0[0x94];
    unsigned int targetFlags;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_target_2) == 0x98, "Struct_1408d3d20_target_2 layout");
}
namespace {
// Struct_1408d3d20_aiState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3d20_aiState_2 {
    unsigned char _pad_0[0x158];
    char* combatCtrl;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_aiState_2) == 0x160, "Struct_1408d3d20_aiState_2 layout");
}
namespace {
struct Struct_1408d3d20_target;
}
namespace {
// Struct_1408d3d20_handleSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3d20_handleSlot {
    Struct_1408d3d20_target* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_handleSlot) == 0x8, "Struct_1408d3d20_handleSlot layout");
}
namespace {
struct Struct_1408d3d20_aiState;
}
namespace {
// Struct_1408d3d20_combatCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3d20_combatCtrl {
    unsigned char _pad_0[0x20];
    void* combatContext;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_combatCtrl) == 0x28, "Struct_1408d3d20_combatCtrl layout");
}
namespace {
// Struct_1408d3d20_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3d20_tlsData {
    unsigned char _pad_0[0x6A0];
    Struct_1408d3d20_aiState* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408d3d20_tlsData) == 0x6A8, "Struct_1408d3d20_tlsData layout");
}
namespace {
// Struct_1408d3d20_combatCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d3d20_combatCtx {
    unsigned char _pad_0[0x28];
    unsigned int targetId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3d20_combatCtx) == 0xD8, "Struct_1408d3d20_combatCtx layout");
}
namespace {
}
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_1419675c0;
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a26f8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" CombatPathT* CombatPathUtilities_CreatePath_eca50(void* a, void* b, float c, int d, long long e);  // 1408eca50
// 1408eca50: CombatBehaviorThread::QueuePathRequest
namespace {
union Buf {
    __m128i x;
    struct {
        unsigned id;
        unsigned pad;
        char* ptr;
    } h;
    struct {
        char* base;
        unsigned off;
    } b;
};
}
namespace {
// Struct_1408d3e80_s2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3e80_s2_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3e80_s2_2) == 0x10, "Struct_1408d3e80_s2_2 layout");
}
namespace {
// Struct_1408d3e80_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3e80_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3e80_unk158) == 0x28, "Struct_1408d3e80_unk158 layout");
}
namespace {
// Struct_1408d3e80_s2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3e80_s2 {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3e80_s2) == 0x18, "Struct_1408d3e80_s2 layout");
}
namespace {
// Struct_1408d3e80_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3e80_mgr {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3e80_mgr) == 0x160, "Struct_1408d3e80_mgr layout");
}
namespace {
// Struct_1408d3e80_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3e80_ctx {
    unsigned char _pad_0[0x8];
    char* combatState;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    char* cached;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3e80_ctx) == 0xD8, "Struct_1408d3e80_ctx layout");
}
namespace {
// Struct_1408d3e80_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3e80_sub {
    unsigned char _pad_0[0x24];
    float coverStartTime;                        // 24  src: GUESS (low)
    float lastHitTime;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d3e80_sub) == 0x2C, "Struct_1408d3e80_sub layout");
}
namespace {
// Struct_1408d3e80_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3e80_ctx2 {
    unsigned char _pad_0[0x2C];
    unsigned int targetHandle;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0xC];
    void* cached;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3e80_ctx2) == 0xE0, "Struct_1408d3e80_ctx2 layout");
}
namespace {
}
extern "C" bool CombatUtilities_IsInAttackRange(Actor* a1, char* a2, float a3);  // 14086b3d0
extern "C" void CombatBehaviorAccessors_Fail(char* unusedArg, char* a2);  // 1408728f0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" __m128 sub_1408f2280(Actor* self);
extern "C" const float DAT_14191c7b8;
extern "C" const float DAT_141b5be14;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandlePair {
    unsigned handle;
    char* cached;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408d3d20  name: CombatBehaviorAttackFromCover::Enter  // src: LE_MAP (?Enter@CombatBehaviorAttackFromCover@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408d3d20: resolves a TLS-held handle into a ref-counted object at a1+0x10, then writes two float constants to a1.
void CombatBehaviorAttackFromCover::Enter() {
    SKD_FN(1408d3d20);
    CombatBehaviorAttackFromCover* out /* src: GUESS (low) */ = this;
    Struct_1408d3d20_tlsData* tlsData = (Struct_1408d3d20_tlsData*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (TLS slot lookup)
    Struct_1408d3d20_aiState_2* aiState = (Struct_1408d3d20_aiState_2*)tlsData->currentThread;  // src: GUESS (low) (TLS sub-object)
    Buf buf;
    buf.x = _mm_loadu_si128((const __m128i*)((Struct_1408d3d20_aiState_3*)aiState)->contextStack);
    Struct_1408d3d20_handleSlot* handleSlot = 0;  // src: GUESS (medium) (handle slot pointer)
    if (buf.b.base)
        handleSlot = (Struct_1408d3d20_handleSlot*)(*(char**)buf.b.base + buf.b.off);
    Struct_1408d3d20_target_2* target = (Struct_1408d3d20_target_2*)handleSlot->context;  // src: GUESS (low) (object behind handle)
    unsigned targetFlags = target->targetFlags;  // src: GUESS (medium) (flags word)
    if ((unsigned char)(targetFlags >> 2) & 1) {
        Struct_1408d3d20_combatCtrl* combatCtrl = (Struct_1408d3d20_combatCtrl*)aiState->combatCtrl;  // src: GUESS (low) (controller)
        Struct_1408d3d20_combatCtx* combatCtx = (Struct_1408d3d20_combatCtx*)combatCtrl->combatContext;  // src: GUESS (low) (context)
        char* targetObj;  // src: GUESS (low) (resolved target object)
        unsigned targetId;  // src: GUESS (low) (target handle id)
        if (combatCtx->useActorPointers) {
            targetObj = (char*)combatCtx->targetObj;
            targetId = 0;
        } else {
            targetId = combatCtx->targetId;
            targetObj = 0;
        }
        buf.h.id = targetId;
        buf.h.ptr = targetObj;
        Struct_1408d3d20_resolvedObj* resolvedObj = 0;  // src: GUESS (low) (handle-resolved object)
        if (targetId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&buf.h.id, (char**)&resolvedObj);
            targetObj = (char*)resolvedObj;
            target = (Struct_1408d3d20_target_2*)handleSlot->context;
        }
        CombatPathT* newObj = CombatPathUtilities_CreatePath_eca50(targetObj, ((Struct_1408d3d20_target_3*)target)->coverLocation, kFloat_Neg1_copy2, 1, 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (low) (new ref-counted object)
        NiRefObject* oldObj = (NiRefObject*)out->path;  // src: GUESS (medium) (previous held object)
        if ((void*)oldObj != newObj) {
            if (newObj)
                _InterlockedIncrement((long*)&newObj->_refCount);
            out->path = newObj;
            if (oldObj && _InterlockedExchangeAdd((long*)&oldObj->_refCount, -1) == 1)
                oldObj->DeleteThis();
        }
        CombatPath_Start((long long*)out->path);
        if (resolvedObj) {
            char* refBase = (char*)&resolvedObj->handleRefObject;  // src: GUESS (low) (embedded ref base)
            long prevCount = _InterlockedExchangeAdd((long*)&resolvedObj->refCount, -1);  // src: GUESS (low) (ref count before release)
            if (((prevCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)refBase)->DeleteThis();
        }
    }
    float constY = fCombatCoverAttackMaxWaitTime;  // src: GUESS (low) (written to out+4)
    float constX = AITimer_fTimer;  // src: GUESS (low) (written to out+0)
    out->waitTimer.startTime = constX;
    out->waitTimer.targetTime = constY;
}

// sub_1408d3e80  name: CombatBehaviorAttackFromCover::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorAttackFromCover::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackFromCover> jumps to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408d3e80: dialogue/combat topic timer & speaker/target range check
void CombatBehaviorAttackFromCover::Update(CombatBehaviorThread* behaviorThread /* src: GUESS (medium) */) {
    SKD_FN(1408d3e80);
    CombatBehaviorAttackFromCover* coverNode = this;  // src: GUESS (confidence: low) (read off the code: behaviorThread -> CombatBehaviorThread)
    CombatPath* s = (CombatPath*)coverNode->path;
    if (s) {
        s->Update();
        Struct_1408d3e80_s2* pathRef = (Struct_1408d3e80_s2*)coverNode->path;
        int state = pathRef->state;
        if (state == 5) {
            char* mgr = tls_currentThread;
            CombatBehaviorThread_SetStatus(mgr, (char*)1);
            CombatBehaviorThread_Ascend(mgr);
            return;
        }
        if ((unsigned)(state - 1) > 2 && pathRef) {
            coverNode->path = nullptr;
            if (pathRef) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408d3e80_s2_2*)pathRef)->refCount, -1) == 1) {
                    ((NiRefObject*)pathRef)->DeleteThis();
                }
            }
        }
        return;
    }

    float now = AITimer_fTimer;
    float dur = coverNode->attackTimer.targetTime;
    if (dur != 0.0f) {
        if (now - coverNode->attackTimer.startTime <= dur) {
            return;
        }
        coverNode->attackTimer.startTime = now;
        *(uint32_t*)&coverNode->attackTimer.targetTime = 0x3E800000u;

        Struct_1408d3e80_mgr* mgr = (Struct_1408d3e80_mgr*)tls_currentThread;
        Struct_1408d3e80_ctx* ctx = (Struct_1408d3e80_ctx*)((Struct_1408d3e80_unk158*)mgr->behaviorController)->combatController;
        Struct_1408d3e80_sub* sub = (Struct_1408d3e80_sub*)ctx->combatState;
        float now2 = AITimer_fTimer;
        if (now2 - sub->coverStartTime >= fCombatCoverAttackMaxWaitTime ||
            now2 - sub->lastHitTime < kFloat_0p5_copy3) {
            CombatBehaviorThread_Ascend((char*)mgr);
            return;
        }

        HandlePair speakerPair;
        if (ctx->cacheCount != 0) {
            speakerPair.cached = ctx->cached;
            speakerPair.handle = 0;
        } else {
            speakerPair.handle = ctx->attackerHandle;
            speakerPair.cached = nullptr;
        }

        RefGuard speakerGuard;
        TESObjectREFR* speakerRef = (TESObjectREFR*)speakerPair.cached;  // src: GUESS (confidence: low) (read off the code: speakerRef -> TESObjectREFR)
        if (speakerPair.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&speakerPair.handle, &speakerGuard.ref);
            speakerRef = (TESObjectREFR*)speakerGuard.ref;
            speakerGuard.ptr = (char*)speakerRef;
            mgr = (Struct_1408d3e80_mgr*)tls_currentThread;
        } else {
            speakerGuard.ptr = (char*)speakerRef;
        }

        Struct_1408d3e80_ctx2* ctx2 = (Struct_1408d3e80_ctx2*)((Struct_1408d3e80_unk158*)mgr->behaviorController)->combatController;
        HandlePair targetPair;
        if (ctx2->cacheCount != 0) {
            targetPair.cached = (char*)ctx2->cached;
            targetPair.handle = 0;
        } else {
            targetPair.handle = ctx2->targetHandle;
            targetPair.cached = nullptr;
        }

        RefGuard targetGuard;
        Actor* targetActor = (Actor*)targetPair.cached;  // src: GUESS (confidence: low) (read off the code: targetActor -> Actor)
        if (targetPair.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetPair.handle, &targetGuard.ref);
            targetActor = (Actor*)targetGuard.ref;
            targetGuard.ptr = (char*)targetActor;
        } else {
            targetGuard.ptr = (char*)targetActor;
        }

        if (targetActor->IsPointInViewCone(&speakerRef->data.location.x, kFloat_2p094395) &&
            CombatUtilities_IsInAttackRange(targetActor, (char*)speakerRef, 0.0f)) {
            CombatBehaviorThread_Ascend(tls_currentThread);
        }
    } else {
        float elapsed = now - coverNode->waitTimer.startTime;
        if (elapsed > coverNode->waitTimer.targetTime) {
            CombatBehaviorAccessors_Fail((char*)coverNode, (char*)behaviorThread);
            return;
        }
        Struct_1408d3e80_mgr* mgr = (Struct_1408d3e80_mgr*)tls_currentThread;
        Struct_1408d3e80_ctx* ctx = (Struct_1408d3e80_ctx*)((Struct_1408d3e80_unk158*)mgr->behaviorController)->combatController;
        Struct_1408d3e80_sub* sub = (Struct_1408d3e80_sub*)ctx->combatState;
        if (now - sub->coverStartTime > elapsed) {
            return;
        }

        HandlePair waitPair;
        if (ctx->cacheCount != 0) {
            waitPair.cached = ctx->cached;
            waitPair.handle = 0;
        } else {
            waitPair.handle = ctx->attackerHandle;
            waitPair.cached = nullptr;
        }

        RefGuard waitGuard;
        Actor* waitActor = (Actor*)waitPair.cached;  // src: GUESS (confidence: low) (read off the code: waitActor -> Actor)
        if (waitPair.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&waitPair.handle, &waitGuard.ref);
            waitActor = (Actor*)waitGuard.ref;
            waitGuard.ptr = (char*)waitActor;
        } else {
            waitGuard.ptr = (char*)waitActor;
        }

        float res = _mm_cvtss_f32(sub_1408f2280(waitActor));
        coverNode->attackTimer.startTime = AITimer_fTimer;
        coverNode->attackTimer.targetTime = res;
    }
}

// sub_1408d41f0  name: CombatBehaviorAttackFromCover::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorAttackFromCover@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
void CombatBehaviorAttackFromCover::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d41f0);
    CombatBehaviorAttackFromCover* self = this;
    AITimer_SaveGame(self, stream);
    AITimer_SaveGame(&self->attackTimer.startTime, stream);
    // tail call: the self+0x10 object is written to the same stream last
    return CombatObject_Save(stream, self->path);
}

// sub_1408d4230  name: CombatBehaviorAttackFromCover::LoadGame  // src: FO4_PDB (CombatBehaviorAttackFromCover::LoadGame, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.828), agrees with candidate rank 1)
// Refcounted pointer-slot assign at this+0x10 after two sub-initialisers; returns refcount/result.
__int64 CombatBehaviorAttackFromCover::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408d4230);
    CombatBehaviorAttackFromCover* self /* src: GUESS (medium) */ = this;
    CombatProjectileAimController* newRef;  // src: GUESS (medium) [retyped newRef -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile long* oldRef;  // src: GUESS (medium)
    AITimer_LoadGame(self, apLoadGameBuffer);
    AITimer_LoadGame(&self->attackTimer.startTime, apLoadGameBuffer);
    newRef = ReadTaggedObject_55090(apLoadGameBuffer);  // src: GUESS (low)
    oldRef = (volatile long*)self->path;
    if (oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        self->path = newRef;
        if (oldRef) {
            // Drop the reference held on the old pointer; destroy it when the count hits zero.
            newRef = (CombatProjectileAimController*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((int)(long long)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);  // the slot's CONTENT (was: its address called)
        }
    }
    return (__int64)newRef;  // src: GUESS (low)
}
