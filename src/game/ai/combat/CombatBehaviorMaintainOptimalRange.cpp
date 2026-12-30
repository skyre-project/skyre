// CombatBehaviorMaintainOptimalRange: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorMaintainOptimalRange.h
#include "types/CombatBehaviorMaintainOptimalRange.h"
#include "types/CombatPathT.h"
#include "types/Actor.h"
#include "types/Struct_140834660.h"
#include "types/Struct_14080a650.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
struct Struct_1408c45b0_ctx1;
}
namespace {
// Struct_1408c45b0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c45b0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408c45b0_ctx1* unk20;  // 20
};
static_assert(sizeof(Struct_1408c45b0_unk158) == 0x28, "Struct_1408c45b0_unk158 layout");
}
namespace {
// Struct_1408c45b0_tgtRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c45b0_tgtRef {
    unsigned char _pad_0[0x54];
    float tgtX;                        // 54  src: GUESS (medium)
    float tgtY;                        // 58  src: GUESS (low)
    float tgtZ;                        // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c45b0_tgtRef) == 0x60, "Struct_1408c45b0_tgtRef layout");
}
namespace {
// Struct_1408c45b0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c45b0_m {
    unsigned char _pad_0[0x158];
    Struct_1408c45b0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c45b0_m) == 0x160, "Struct_1408c45b0_m layout");
}
namespace {
// Struct_1408c45b0_outRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorMaintainOptimalRange at the same offsets
struct Struct_1408c45b0_outRef {
    void* path;                        // 00
    float timerStartTime;                        // 08  src: GUESS (medium)
    unsigned int timerDuration;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c45b0_outRef) == 0x10, "Struct_1408c45b0_outRef layout");
}
namespace {
// Struct_1408c45b0_ctx1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c45b0_ctx1 {
    unsigned char _pad_0[0x8];
    void* combatState;                        // 08  src: GUESS (low)
    void* inventory;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int tgtHandle;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* ref;                        // D0  src: GUESS (low)
    Struct_1408c45b0_tgtRef* tgtRef;     // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c45b0_ctx1) == 0xE0, "Struct_1408c45b0_ctx1 layout");
}
extern "C" unsigned int _tls_index;
extern "C" __declspec(thread) void* tls_currentThread;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1420a2038;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatController_CheckAim(char* self, long long a2);  // 140562bb0
extern "C" bool CombatController_CheckStraightPath(CombatController* self, float* pos, float f2, float r);  // 1405631b0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);  // 1408ed500
// 1408ed500
namespace {

struct HandlePair {
    unsigned int h;
    char* p;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        char* r = ref;
        if (r) {
            char* rc = r + 0x20;
            unsigned int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408c45b0  name: CombatBehaviorMaintainOptimalRange::Enter  // src: LE_MAP (?Enter@CombatBehaviorMaintainOptimalRange@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 3.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408c45b0: resolves source/target actor refs from TLS +0x6a0, computes aim offset, and spawns/attaches projectile
void CombatBehaviorMaintainOptimalRange::Enter() {
    SKD_FN(1408c45b0);
    Struct_1408c45b0_outRef* outRef /* src: GUESS (medium) */ = (Struct_1408c45b0_outRef*)this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_1408c45b0_m* mgr = (Struct_1408c45b0_m*)tlsBase->currentThread;  // src: GUESS (medium)
    Struct_1408c45b0_ctx1* ctx1 = (mgr->behaviorController)->unk20;  // src: GUESS (medium)

    Actor* srcRef;  // src: GUESS (medium)
    unsigned int srcHandle;  // src: GUESS (medium)
    if (ctx1->cacheCount != 0) {
        srcRef = (Actor*)ctx1->ref;
        srcHandle = 0;
    } else {
        srcHandle = ctx1->attackerHandle;
        srcRef = nullptr;
    }

    HandlePair srcPair;  // src: GUESS (medium)
    srcPair.h = srcHandle;
    srcPair.p = (char*)srcRef;

    RefGuard srcGuard;  // src: GUESS (medium)
    if (srcHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&srcPair.h, &srcGuard.ref);  // BSPointerHandle::get
        srcRef = (Actor*)srcGuard.ref;
        mgr = (Struct_1408c45b0_m*)tlsBase->currentThread;
    }
    srcGuard.ptr = (char*)srcRef;

    Struct_1408c45b0_ctx1* ctx2 = (mgr->behaviorController)->unk20;
    Struct_1408c45b0_tgtRef* tgtRef;  // src: GUESS (medium)
    unsigned int tgtHandle;  // src: GUESS (medium)
    if (ctx2->cacheCount != 0) {
        tgtRef = ctx2->tgtRef;
        tgtHandle = 0;
    } else {
        tgtHandle = ctx2->tgtHandle;
        tgtRef = nullptr;
    }

    HandlePair tgtPair;  // src: GUESS (medium)
    tgtPair.h = tgtHandle;
    tgtPair.p = (char*)tgtRef;

    RefGuard tgtGuard;  // src: GUESS (medium)
    if (tgtHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&tgtPair.h, &tgtGuard.ref);  // BSPointerHandle::get
        tgtRef = (Struct_1408c45b0_tgtRef*)tgtGuard.ref;
        mgr = (Struct_1408c45b0_m*)tlsBase->currentThread;
    }
    tgtGuard.ptr = (char*)tgtRef;

    CombatController* ctx = (CombatController*)(mgr->behaviorController)->unk20;  // src: GUESS (medium)

    float tgtZ = tgtRef->tgtZ;  // src: GUESS (medium)
    float dz = srcRef->data.location.z - tgtZ;
    float tgtY = tgtRef->tgtY;  // src: GUESS (medium)
    float dy = srcRef->data.location.y - tgtY;
    float dx = srcRef->data.location.x - tgtRef->tgtX;

    float distSq = (dx * dx + dy * dy) + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)

    float nx, ny, nz;  // src: GUESS (medium)
    if (dist > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / dist;
        nx = inv * dx;
        ny = inv * dy;
        nz = inv * dz;
    } else {
        dist = 0.0f;
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }

    Struct_140834660* combatSub = (Struct_140834660*)ctx->inventory;  // src: GUESS (medium)
    float step = combatSub->unk1A0;  // src: GUESS (medium)
    float maxDist = combatSub->unk1A4;  // src: GUESS (medium)
    if (dist > maxDist) {
        step = maxDist;
    }

    float pos[4];  // src: GUESS (medium)
    pos[0] = nx * step + tgtRef->tgtX;
    pos[1] = tgtY + ny * step;
    pos[2] = tgtZ + nz * step;

    float minVal = fCombatMaintainRangeDistanceMin;  // src: GUESS (medium)
    float boundRadius = srcRef->GetBoundRadius();  // Actor::GetBoundRadius
    float rScaled = boundRadius * kFloat_2_copy2;  // src: GUESS (low)
    float rMax = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rScaled), _mm_set_ss(minVal)));  // src: GUESS (medium)

    int within = !(dist > maxDist) ? 1 : 0;  // src: GUESS (low)
    float pathSpeed = CombatPath_CalculateSpeed_d9bb0((char*)srcRef, 1, within);  // src: GUESS (low)

    if (CombatController_CheckStraightPath(ctx, pos, pathSpeed, rMax)) {
        Struct_14080a650* cfg = (Struct_14080a650*)ctx->state;  // src: GUESS (medium)
        if (cfg->unk09 == 0 || CombatController_CheckAim((char*)ctx, (long long)pos)) {
            CombatPathT* newObj = (CombatPathT*)CombatPathUtilities_CreateStraightPath(srcRef, (int*)pos, kFloat_Neg1_copy2, 1);  // src: GUESS (medium)
            NiRefObject* oldObj = (NiRefObject*)outRef->path;  // src: GUESS (medium)
            if (((char*)oldObj) != (char*)newObj) {
                if (newObj) {
                    _InterlockedIncrement((volatile long*)&newObj->_refCount);
                }
                outRef->path = newObj;
                if (oldObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {
                        oldObj->DeleteThis();
                    }
                }
            }
            CombatPath_Start((long long*)outRef->path);  // CombatPath::Start
            outRef->timerStartTime = AITimer_fTimer;
            outRef->timerDuration = 0x3F000000;
        }
    }

    if (outRef->path == nullptr) {
        Struct_1408c45b0_m* m = (Struct_1408c45b0_m*)tlsBase->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)m, (char*)1);
        CombatBehaviorThread_Ascend((char*)m);  // CombatBehaviorThread::Ascend
    }
}

// sub_1408c4b70  name: CombatBehaviorMaintainOptimalRange::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorMaintainOptimalRange@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.5)
__int64 CombatBehaviorMaintainOptimalRange::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c4b70);
    CombatBehaviorMaintainOptimalRange* holder /* src: GUESS (medium) */ = this;
    __int64 newRef;  // src: GUESS (medium)
    volatile long* oldRef;  // src: GUESS (medium)
    AITimer_LoadGame(&holder->checkPathTimer.startTime, stream);
    newRef = (__int64)ReadTaggedObject_55090(stream);  // src: GUESS (low)
    oldRef = (volatile long*)holder->path;
    if ((long long)holder->path != newRef) {
        // take a reference on the new object before swapping it in
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        *(long long*)&holder->path = newRef;
        // drop the reference on the old object; free it when the count reaches zero
        if (oldRef) {
            newRef = (unsigned int)_InterlockedExchangeAdd(oldRef + 2, -1);
            // vtable slot 1 (offset 8) of the released object is its destructor/free routine
            if ((int)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}
