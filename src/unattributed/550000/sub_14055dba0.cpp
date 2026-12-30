// name: CombatAnimation::TryExecuteOnCurrentTarget  // src: GUESS (confidence: low) (resolves the thread's target handle, tests flag 6 via a CombatAnimation callee, then runs a follow-u)
// Resolves the current thread's target (handle or direct ptr), tests it with flag 6, and on success calls sub_14080c230(*a1).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatAnimation.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct CombatProjectileAimController;

namespace {
// Struct_14055dba0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055dba0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14055dba0_unk158) == 0x28, "Struct_14055dba0_unk158 layout");
}

namespace {
// Struct_14055dba0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055dba0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14055dba0_unk6A0) == 0x160, "Struct_14055dba0_unk6A0 layout");
}

namespace {
// Struct_14055dba0_outArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055dba0_outArg {
    void* aimController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055dba0_outArg) == 0x8, "Struct_14055dba0_outArg layout");
}

namespace {
// Struct_14055dba0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055dba0_threadData {
    unsigned char _pad_0[0x6A0];
    Struct_14055dba0_unk6A0* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14055dba0_threadData) == 0x6A8, "Struct_14055dba0_threadData layout");
}

namespace {
// Struct_14055dba0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055dba0_obj {
    unsigned char _pad_0[0x28];
    unsigned int targetHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    int isResolved;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* resolvedTarget;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055dba0_obj) == 0xD8, "Struct_14055dba0_obj layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool CombatAnimation_ConstructAndExecute_0e4c0(char* obj, int flag);  // 14080e4c0
extern "C" void CombatProjectileAimController_UpdateAimPoint(CombatProjectileAimController* p);  // 14080c230

namespace {
struct HandleRef {
    unsigned h;
    char* p;
};
struct Guard {
    char* o;
    // Drops the reference taken on the resolved handle; frees it when the count reaches zero.
    ~Guard() {
        if (o) {
            char* c = o + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(c + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}

extern "C" unsigned char sub_14055dba0(Struct_14055dba0_outArg* outArg /* src: GUESS (low) */) {
    // TLS slot array; the per-thread block is indexed by a global slot id
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14055dba0_threadData* threadData = (Struct_14055dba0_threadData*)tlsArray[g_tls_index];  // src: GUESS (medium)
    Struct_14055dba0_obj* obj = (Struct_14055dba0_obj*)((Struct_14055dba0_unk158*)threadData->currentThread->unk158)->unk20;  // src: GUESS (low)
    HandleRef target;  // src: GUESS (medium)
    if (obj->isResolved) {
        target.p = (char*)obj->resolvedTarget;
        target.h = 0;
    } else {
        target.h = obj->targetHandle;
        target.p = 0;
    }
    char* resolved = 0;  // src: GUESS (medium)
    Guard guard;  // src: GUESS (high)
    CombatAnimation* callTarget;  // src: GUESS (medium)
    if (target.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&target.h, &resolved);
        guard.o = resolved;
        callTarget = (CombatAnimation*)resolved;
    } else {
        guard.o = 0;
        callTarget = (CombatAnimation*)target.p;
    }
    bool ok = CombatAnimation_ConstructAndExecute_0e4c0((char*)callTarget, 6);  // src: GUESS (medium)
    if (ok && outArg->aimController)
        CombatProjectileAimController_UpdateAimPoint((CombatProjectileAimController*)outArg->aimController);
    return ok;  // src: GUESS (low)
}
