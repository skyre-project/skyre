// CombatBehaviorContextMelee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextMelee.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorContextMelee.cpp.
#include "types/CombatBehaviorContextMelee.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
struct Struct_1408b8b40_innerObj;
struct Struct_1408b8b40_subObj;
}
namespace {
// Struct_1408b8b40_innerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8b40_innerObj {
    unsigned char _pad_0[0x20];
    void* stateObj;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8b40_innerObj) == 0x28, "Struct_1408b8b40_innerObj layout");
}
namespace {
// Struct_1408b8b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8b40_self {
    unsigned char _pad_0[0x8];
    float lastAttackTime;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408b8b40_self) == 0x10, "Struct_1408b8b40_self layout");
}
namespace {
// Struct_1408b8b40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8b40_subObj {
    unsigned char _pad_0[0x158];
    Struct_1408b8b40_innerObj* innerObj;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b8b40_subObj) == 0x160, "Struct_1408b8b40_subObj layout");
}
namespace {
// Struct_1408b8b40_tlsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b8b40_tlsObj {
    unsigned char _pad_0[0x6A0];
    Struct_1408b8b40_subObj* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b8b40_tlsObj) == 0x6A8, "Struct_1408b8b40_tlsObj layout");
}
namespace {
// Struct_1408b8b40_stateObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b8b40_stateObj {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (low) (field of CombatThreadContext)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low) (field of CombatThreadContext)
};
static_assert(sizeof(Struct_1408b8b40_stateObj) == 0xD8, "Struct_1408b8b40_stateObj layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_14324430c;
extern "C" float DAT_1417f4248;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);
// 1402676c0
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            char* o = (char*)&((Struct_RelGuard_p*)p)->unk20[0];  // src: GUESS (low) (refcount object at p+0x20)
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1);  // src: GUESS (medium) (refcount value before decrement)
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

// sub_1408b8b40  name: CombatBehaviorContextMelee::FinishedAttack  // src: GUESS (confidence: medium) (stores the current AI time in the melee context when the actor's movement is animation driven, else -max)
void CombatBehaviorContextMelee::FinishedAttack_b8b40() {
    SKD_FN(1408b8b40);
    Struct_1408b8b40_self* self /* src: GUESS (medium) */ = (Struct_1408b8b40_self*)this;
    RelGuard g;  // src: GUESS (low) (RAII release of temp reference)
    g.p = 0;
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1408b8b40_tlsObj* tlsObj = (Struct_1408b8b40_tlsObj*)((char**)tlsBase)[(unsigned long long)g_tls_index];  // src: GUESS (low)
    Struct_1408b8b40_subObj* subObj = tlsObj->currentThread;  // src: GUESS (low)
    Struct_1408b8b40_innerObj* innerObj = subObj->innerObj;  // src: GUESS (low)
    Struct_1408b8b40_stateObj* stateObj = (Struct_1408b8b40_stateObj*)innerObj->stateObj;  // src: GUESS (low)
    char* tempRef = 0;  // src: GUESS (medium) (released by RelGuard)
    Actor* target;  // src: GUESS (low) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handleId;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {v10 +0x0, v11 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x10];  // src: GUESS (low) (stack record backing storage)
    using slf_v10_t0 = unsigned;  // src: GUESS (low)
    slf_v10_t0& handleRec = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = char*;  // src: GUESS (low)
    slf_v10_t1& handleOut = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x10];  // src: GUESS (low) (stack record backing storage)
    using slf_v8_t0 = char*;  // src: GUESS (low)
    slf_v8_t0& resolvedTmp = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = char*;  // src: GUESS (low)
    slf_v8_t1& resolved = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    if (stateObj->useActorPointers) {
        target = (Actor*)stateObj->actor;
        handleId = 0;
    } else {
        handleId = stateObj->handleId;
        target = 0;
    }
    handleRec = handleId;
    handleOut = (char*)target;
    resolvedTmp = 0;
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleRec, &resolvedTmp);
        tempRef = resolvedTmp;
        target = (Actor*)resolvedTmp;
        resolved = resolvedTmp;
    } else {
        resolved = (char*)target;
    }
    bool ok = target->IsMovementAnimationDriven();  // src: GUESS (medium) (movement-driven check on target)
    float f;  // src: GUESS (medium) (value chosen by ok)
    if (ok)
        f = AITimer_fTimer;
    else
        f = kFloat_NegMax;
    self->lastAttackTime = f;
    g.p = tempRef;
}
