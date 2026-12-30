// name: CombatBehaviorThread::EvaluateTargetRange  // src: GUESS (confidence: medium) (resolves two actor handles, runs LOS and distance checks, then runs CombatAnimation or Ascend)
// sub_14087fad0: evaluates combat/detection distance & line-of-sight between two cached actor handles and updates state or output vector.
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/Struct_14086f8c0.h"
#include "types/Struct_14087fad0.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"

namespace {
// Struct_14087fad0_unk158_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14087fad0_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_14087fad0_x20: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14087fad0_x20 {
    unsigned char _pad_0[0x8];
    char* combatState;                        // 08  src: GUESS (medium)
    char* inventory;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14087fad0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087fad0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087fad0_unk158) == 0x28, "Struct_14087fad0_unk158 layout");
}

namespace {
// Struct_14087fad0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087fad0_currentThread {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087fad0_currentThread) == 0x160, "Struct_14087fad0_currentThread layout");
}

namespace {
// Struct_14087fad0_cfgBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087fad0_cfgBlock {
    unsigned char _pad_0[0x1A8];
    float reachBonus;  // 1A8  src: GUESS (low)
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_14087fad0_cfgBlock) == 0x1B0, "Struct_14087fad0_cfgBlock layout");
}

namespace {
// Struct_14087fad0_subCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087fad0_subCtx {
    unsigned char _pad_0[0x5];
    unsigned char hasDetectionHits;  // 05  src: GUESS (low)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_14087fad0_subCtx) == 0x8, "Struct_14087fad0_subCtx layout");
}

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
struct Actor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* Actor_GetCurrentAttackData(char* a);  // 1406ca270
extern "C" unsigned char CombatAnimation_ConstructAndExecute_0e4c0(char* self, int formIndex);  // 14080e4c0
extern "C" float CombatUtilities_GetWeaponReach(char* a1, TESObjectWEAP* a2);  // 140866b20
extern "C" float CombatUtilities_CalculateAnticipatedDistanceSquared(char* a1, char* a2, float t);  // 14086a530
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0

extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a15b8;
extern "C" float DAT_1420a19d8;
extern "C" float DAT_1420a19f0;
extern "C" float DAT_14324430c;
extern "C" __declspec(thread) char* tls_currentThread;

namespace {

struct RefObj {
    char* ref;
    char* ptr;

    __forceinline RefObj() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefObj() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    char* ptr;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14087fad0(float* outVec /* src: GUESS (medium) */) {
    Struct_14086f8c0* tlsBase = (Struct_14086f8c0*)tls_currentThread;  // src: GUESS (low)
    Struct_14087fad0* ctxA = (Struct_14087fad0*)((Struct_14087fad0_unk158*)tlsBase->unk158)->combatController;  // src: GUESS (low)

    char* refA;  // src: GUESS (medium)
    unsigned handleA;  // src: GUESS (medium)
    if (ctxA->cacheCount != 0) {
        refA = (char*)ctxA->unkD0;
        handleA = 0;
    } else {
        handleA = ctxA->unk28;
        refA = nullptr;
    }

    HandlePair pairA{handleA, refA};  // src: GUESS (low)
    RefObj holderA;  // src: GUESS (low)
    if (handleA != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pairA.handle, &holderA.ref);
        refA = holderA.ref;
        holderA.ptr = holderA.ref;
        tlsBase = (Struct_14086f8c0*)tls_currentThread;
    } else {
        holderA.ptr = refA;
    }

    Struct_14087fad0* ctxB = (Struct_14087fad0*)((Struct_14087fad0_unk158*)tlsBase->unk158)->combatController;  // src: GUESS (low)
    Character* refB;  // src: GUESS (medium) [retyped refB -> Character: GUESS (confidence: medium), read off the code]
    unsigned handleB;  // src: GUESS (medium)
    if (ctxB->cacheCount != 0) {
        refB = (Character*)ctxB->unkD8;
        handleB = 0;
    } else {
        handleB = ctxB->unk2C;
        refB = nullptr;
    }

    HandlePair pairB{handleB, (char*)refB};  // src: GUESS (low)
    RefObj holderB;  // src: GUESS (low)
    if (handleB != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pairB.handle, &holderB.ref);
        refB = (Character*)holderB.ref;
    }
    holderB.ptr = (char*)refB;

    bool inRange = false;  // src: GUESS (medium)
    if ((refB->actorState1.lifeState & 0xF0000000u) == 0x10000000u) {
        Struct_14087fad0_subCtx* subCtx = (Struct_14087fad0_subCtx*)((Struct_14087fad0_x20*)(((Struct_14087fad0_unk158_b*)(((Struct_14087fad0_currentThread*)tls_currentThread)->behaviorController))->combatController))->combatState;  // src: GUESS (low)
        if (subCtx->hasDetectionHits != 0) {
            long long unkVal = *(long long*)Actor_GetCurrentAttackData((char*)refB);  // src: GUESS (low)
            if (CombatUtilities::IsTargetWithinStrikeAngle(refB, (TESObjectREFR*)refA, (float*)&refB->data.location, (float*)(refA + 0x54), (char*)unkVal, fCombatBlockAttackStrikeAngleMult, nullptr, 0)) {
                float scale = fCombatBlockAttackReachMult;  // src: GUESS (low)
                TESObjectWEAP* currentWeapon = refB->GetCurrentWeapon(0);  // src: GUESS (low)
                float dist = CombatUtilities_GetWeaponReach((char*)refB, currentWeapon) * scale;  // src: GUESS (low)
                Struct_14087fad0_cfgBlock* cfgBlock = (Struct_14087fad0_cfgBlock*)((Struct_14087fad0_x20*)(((Struct_14087fad0_unk158_b*)(((Struct_14087fad0_currentThread*)tls_currentThread)->behaviorController))->combatController))->inventory;  // src: GUESS (low)
                float thresh = cfgBlock->reachBonus + dist;  // src: GUESS (low)
                float threshSq = thresh * thresh;  // src: GUESS (low)
                if (CombatUtilities_CalculateDistanceSquared_6a730(refA, refB) < threshSq || threshSq > CombatUtilities_CalculateAnticipatedDistanceSquared(refA, (char*)refB, fCombatAnticipateTime)) {
                    inRange = true;
                }
            }
        }
    }

    if (inRange) {
        CombatAnimation_ConstructAndExecute_0e4c0(refA, 3);
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (low)
        unsigned rnd = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);  // src: GUESS (low)
        outVec[0] = AITimer_fTimer;
        outVec[1] = (float)(int64_t)(uint64_t)rnd * kFloat_2p328306em10 + kFloat_1_copy10;
        outVec[2] = AITimer_fTimer;
        *(uint32_t*)&outVec[3] = 0x3E800000u;
    } else {
        Struct_14086f8c0* curTls = (Struct_14086f8c0*)tls_currentThread;  // src: GUESS (low)
        ((void (*)(char*, bool))CombatBehaviorThread_SetStatus)((char*)curTls, true);
        CombatBehaviorThread_Ascend((char*)curTls);
    }
}
