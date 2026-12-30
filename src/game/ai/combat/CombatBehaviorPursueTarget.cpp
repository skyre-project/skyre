// CombatBehaviorPursueTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorPursueTarget.h
#include "types/CombatBehaviorPursueTarget.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct Actor;
struct CombatPathT;
namespace {
// Struct_1408b2f60_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2f60_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b2f60_newRef) == 0xC, "Struct_1408b2f60_newRef layout");
}
namespace {
struct Struct_1408b2f60_ctx;
}
namespace {
// Struct_1408b2f60_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b2f60_ctx::unk158; class not known)
struct Struct_1408b2f60_ctx_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408b2f60_ctx_unk158) == 0x28, "Struct_1408b2f60_ctx_unk158 layout");
}
namespace {
// Struct_1408b2f60_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2f60_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408b2f60_ctx_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b2f60_ctx) == 0x160, "Struct_1408b2f60_ctx layout");
}
namespace {
// Struct_1408b2f60_threadLocals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2f60_threadLocals {
    unsigned char _pad_0[0x6A0];
    Struct_1408b2f60_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b2f60_threadLocals) == 0x6A8, "Struct_1408b2f60_threadLocals layout");
}
namespace {
// Struct_1408b2f60_aiState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2f60_aiState {
    unsigned char _pad_0[0x28];
    unsigned int formIdA;                 // 28  src: GUESS (low)
    unsigned int formIdB;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    long long refA;                    // D0  src: GUESS (low)
    long long handleB;                    // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b2f60_aiState) == 0xE0, "Struct_1408b2f60_aiState layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_1419675c0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatPath_Start(void* p);  // 1408d9000
extern "C" CombatPathT* CombatPathUtilities_CreatePath_ecc80(Actor* a1, Actor* a2, float a3, int a4);  // 1408ecc80
namespace {
struct Struct_1408ad0f0_obj;
}
namespace {
// Struct_1408ad0f0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ad0f0_handle {
    Struct_1408ad0f0_obj* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ad0f0_handle) == 0x8, "Struct_1408ad0f0_handle layout");
}
namespace {
// Struct_1408ad0f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ad0f0_obj {
    unsigned char _pad_0[0x14];
    unsigned int state;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ad0f0_obj) == 0x18, "Struct_1408ad0f0_obj layout");
}
extern "C" void CombatBehaviorThread_Ascend(void* a);
extern "C" void CombatPath_Update(void* s);
namespace {
// Struct_1408b3100_object_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b3100_object_2 {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b3100_object_2) == 0x18, "Struct_1408b3100_object_2 layout");
}
namespace {
struct Struct_1408b3100_object;
}
namespace {
// Struct_1408b3100_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b3100_slot {
    Struct_1408b3100_object* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b3100_slot) == 0x8, "Struct_1408b3100_slot layout");
}

// sub_1408b2f60  name: CombatBehaviorPursueTarget::Enter  // src: FO4_PDB (order: between 1408b2c20 and 1408b31d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 394, here 403)
// Resolves TLS-cached refs, rebinds *slot to sub_1408ecc80 result, then releases temporaries.
long long CombatBehaviorPursueTarget::Enter() {
    SKD_FN(1408b2f60);
    s64* slot /* src: GUESS (medium) */ = (s64*)this;
    Struct_1408b2f60_threadLocals* threadLocals = (Struct_1408b2f60_threadLocals*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    Struct_1408b2f60_ctx* ctx = threadLocals->currentThread;  // src: GUESS (medium)
    Struct_1408b2f60_aiState* aiState = (Struct_1408b2f60_aiState*)ctx->controller->unk20;  // src: GUESS (medium)
    long long refA;  // src: GUESS (medium)
    unsigned formIdA;  // src: GUESS (medium)
    long long tempRefB[2];  // src: GUESS (low)
    long long tempRefA[2];  // src: GUESS (low)
    unsigned keyA;  // src: GUESS (low)
    s64 pairA;  // src: GUESS (low)
    unsigned keyB;  // src: GUESS (low)
    s64 pairB;  // src: GUESS (low)
    long long ret;  // src: GUESS (low)

    if (aiState->useActorPointers) {
        refA = aiState->refA;
        formIdA = 0;
    } else {
        formIdA = aiState->formIdA;
        refA = 0;
    }
    keyA = formIdA;
    pairA = refA;
    tempRefA[0] = 0;
    if (formIdA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyA, &tempRefA[0]);
        refA = tempRefA[0];
        ctx = threadLocals->currentThread;
    }
    tempRefA[1] = refA;
    Struct_1408b2f60_aiState* aiStateB = (Struct_1408b2f60_aiState*)ctx->controller->unk20;  // src: GUESS (medium)
    long long handleB;  // src: GUESS (medium)
    unsigned formIdB;  // src: GUESS (medium)
    if (aiStateB->useActorPointers) {
        handleB = aiStateB->handleB;
        formIdB = 0;
    } else {
        formIdB = aiStateB->formIdB;
        handleB = 0;
    }
    keyB = formIdB;
    pairB = handleB;
    tempRefB[0] = 0;
    if (formIdB) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyB, &tempRefB[0]);
        handleB = tempRefB[0];
    }
    tempRefB[1] = handleB;
    Struct_1408b2f60_newRef* newRef = (Struct_1408b2f60_newRef*)CombatPathUtilities_CreatePath_ecc80((Actor*)refA, (Actor*)handleB, kFloat_Neg1_copy2, 3);  // src: GUESS (medium)
    volatile signed __int32* oldRef = (volatile signed __int32*)(*slot);  // src: GUESS (medium)
    if (*slot != (long long)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        *slot = (long long)newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)oldRef + 2, 0xFFFFFFFF) == 1)
            (*(void(__fastcall**)(volatile signed __int32*))(*(long long*)oldRef + 8))(oldRef);
    }
    CombatPath_Start((long long*)(*slot));
    ret = 0;
    if (tempRefB[0]) {
        char* bodyB = (char*)tempRefB[0] + 0x20;  // src: GUESS (low)
        ret = (unsigned)_InterlockedDecrement((volatile long*)((char*)tempRefB[0] + 0x28));
        if ((ret & 0x3FF) == 0)
            ret = (*(long long(__fastcall**)(char*))(*(long long*)bodyB + 8))(bodyB);
    }
    if (tempRefA[0]) {
        char* bodyA = (char*)tempRefA[0] + 0x20;  // src: GUESS (low)
        if ((_InterlockedDecrement((volatile long*)((char*)tempRefA[0] + 0x28)) & 0x3FF) == 0)
            return (*(long long(__fastcall**)(char*))(*(long long*)bodyA + 8))(bodyA);
    }
    return ret;  // src: GUESS (low)
}

// sub_1408ad0f0  name: CombatBehaviorPursueTarget::Update  // src: LE_MAP (order: between 1408acd10 and 1408ae960, callees or strings agree)
// sub_1408ad0f0: calls sub_1408d8da0(*a1); if (*(*a1+0x14)-1) > 2 tail-calls sub_140872fa0(TLS[idx]->+0x6a0)
void CombatBehaviorPursueTarget::Update() {
    SKD_FN(1408ad0f0);
    Struct_1408ad0f0_handle* handle /* src: GUESS (low) */ = (Struct_1408ad0f0_handle*)this;
    // sub_1408d8da0 is CombatBehaviorTreeNodeObjectBase::Update; it runs before the state check.
    CombatPath_Update(handle->path);
    Struct_1408ad0f0_obj* obj = handle->path;  // src: GUESS (medium)
    // Tail-call to CombatBehaviorThread::Ascend for state values outside 1..3.
    if ((unsigned int)(obj->state - 1) > 2) {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
        return CombatBehaviorThread_Ascend(tls[g_tls_index]->currentThread);
    }
}

// sub_1408b3100  name: CombatBehaviorPursueTarget::Update  // src: FO4_PDB (?Update@CombatBehaviorPursueTarget@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 3.0 above the next one)
// Calls sub_1408d8da0 on *a1; if *(obj+0x14)-1 > 2 tail-calls sub_140872fa0 with TLS slot +0x6a0, else returns *a1.
char* CombatBehaviorPursueTarget::Update_1408b3100() {
    SKD_FN(1408b3100);
    Struct_1408b3100_slot* slot /* src: GUESS (low) */ = (Struct_1408b3100_slot*)this;
    CombatPath_Update(slot->path);
    Struct_1408b3100_object_2* object = (Struct_1408b3100_object_2*)slot->path;  // src: GUESS (medium) object returned to caller
    if ((unsigned)(object->state - 1) > 2) {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) thread-local block
        CombatBehaviorThread_Ascend(tlsBlock->currentThread);
        return (char*)object;  // src: GUESS (low)
    }
    return (char*)object;  // src: GUESS (low)
}
