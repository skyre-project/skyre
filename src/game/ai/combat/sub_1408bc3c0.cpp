// name: CombatBehaviorThread::UpdateReturnToCombatAreaPath  // src: GUESS (confidence: medium) (refreshes target from TLS combat context, builds a return-to-area path, starts it, ascends if no pat)
// sub_1408bc3c0: update return-to-combat-area path from TLS combat context
#include "types/Actor.h"
#include "placeholder_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1408bc3c0_unk158_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bc3c0_unk158_2 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408bc3c0_unk158_2) == 0x28, "Struct_1408bc3c0_unk158_2 layout");
}

namespace {
struct Struct_1408bc3c0_ctx20;
}
namespace {
// Struct_1408bc3c0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bc3c0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408bc3c0_ctx20* unk20;  // 20
};
static_assert(sizeof(Struct_1408bc3c0_unk158) == 0x28, "Struct_1408bc3c0_unk158 layout");
}

namespace {
// Struct_1408bc3c0_c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bc3c0_c0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408bc3c0_c0) == 0x160, "Struct_1408bc3c0_c0 layout");
}

namespace {
// Struct_1408bc3c0_ctx0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc3c0_ctx0 {
    unsigned char _pad_0[0x158];
    Struct_1408bc3c0_unk158* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408bc3c0_ctx0) == 0x160, "Struct_1408bc3c0_ctx0 layout");
}

namespace {
// Struct_1408bc3c0_ctx20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc3c0_ctx20 {
    unsigned char _pad_0[0x98];
    void* combatArea;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc3c0_ctx20) == 0xA0, "Struct_1408bc3c0_ctx20 layout");
}

namespace {
// Struct_1408bc3c0_c20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bc3c0_c20 {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bc3c0_c20) == 0xD8, "Struct_1408bc3c0_c20 layout");
}

namespace {

struct RefObj8 {
    void** vtbl;
    volatile long rc;
};

}  // namespace

struct CombatPathDestinationLocation {
    char pad0[0x10];
    uint64_t f10;
    uint32_t f18;
    uint32_t pad1C;
    RefObj8* target;
    uint64_t f28;
    uint32_t f30;
    uint32_t pad34;

    __forceinline ~CombatPathDestinationLocation() {
        if (target && _InterlockedExchangeAdd(&target->rc, -1) == 1) {
            ((NiRefObject*)target)->DeleteThis();
        }
    }
};

struct CombatPathingGoalPolicyReturnToCombatArea {
    uint64_t f0;
    uint16_t f8;
    uint8_t padA;
    uint8_t fB;
    uint32_t padC;
};

struct CombatPathingSearchPolicyStandard {
    float x;
    float y;
    float z;
    uint32_t padC;
    uint64_t f10;
    float f18;
    uint32_t pad1C;
};

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handleIn /* src: GUESS (medium) */, char** outActor /* src: GUESS (medium) */);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(char* ctx /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* ctx /* src: GUESS (medium) */, char* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" void* ActorCombat_CreateReturnToCombatAreaPath(
    void* actor /* src: GUESS (medium) */,
    const CombatPathDestinationLocation* destLoc /* src: GUESS (medium) */,
    const CombatPathingGoalPolicyReturnToCombatArea* goalPolicy /* src: GUESS (medium) */,
    const CombatPathingSearchPolicyStandard* searchPolicy /* src: GUESS (medium) */,
    unsigned int pathFlags /* src: GUESS (low) */);
extern "C" void CombatPath_Start(long long* path /* src: GUESS (medium) */);  // 1408d9000

extern "C" unsigned int _tls_index;
extern "C" float DAT_1419675c0;

namespace {

struct ActorGuard {
    char* p;
    __forceinline ActorGuard() : p(nullptr) {}
    __forceinline ~ActorGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)rcObj)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct PosInfo {
    float x;
    float y;
    float z;
    uint32_t padC;
    uint64_t f10;
};

struct SelfObj {
    RefObj8* path;
    RefObj8* target;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1408bc3c0(SelfObj* self /* src: GUESS (high) */) {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_1408bc3c0_ctx0* ctx0 = (Struct_1408bc3c0_ctx0*)tls->currentThread;
    Struct_1408bc3c0_ctx20* ctx20 = (ctx0->controller)->unk20;

    RefObj8* newTarget = (RefObj8*)ctx20->combatArea;  // src: GUESS (medium)
    RefObj8* oldTarget = self->target;
    if (oldTarget != newTarget) {
        if (newTarget) {
            _InterlockedIncrement(&newTarget->rc);
        }
        self->target = newTarget;
        if (oldTarget && _InterlockedExchangeAdd(&oldTarget->rc, -1) == 1) {
            ((NiRefObject*)oldTarget)->DeleteThis();
        }
    }

    RefObj8* curTarget = self->target;
    if (curTarget) {
        Struct_1408bc3c0_c0* tlsBlock = (Struct_1408bc3c0_c0*)tls->currentThread;
        Struct_1408bc3c0_c20* targetCtx = (Struct_1408bc3c0_c20*)((Struct_1408bc3c0_unk158_2*)tlsBlock->controller)->unk20;
        Actor* actor = nullptr;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
        unsigned int handle = 0;  // src: GUESS (medium)
        if (targetCtx->cacheCount != 0) {
            actor = (Actor*)targetCtx->actor;
        } else {
            handle = targetCtx->attackerHandle;
        }

        HandlePair hp;
        hp.h = handle;
        hp.ptr = (char*)actor;

        ActorGuard guard;
        if (handle != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &guard.p);
            actor = (Actor*)guard.p;
            curTarget = self->target;
        }
        Actor* savedActor = actor;

        float negOne = kFloat_Neg1_copy2;  // src: GUESS (low)
        PosInfo* pos = ((PosInfo * (*)(RefObj8*))((const TargetPlace_vtbl*)(curTarget->vtbl))->GetPlace)(curTarget);  // class: GUESS (confidence: low) (placeholder: class not known)

        CombatPathingSearchPolicyStandard searchPolicy;
        searchPolicy.x = pos->x;
        searchPolicy.y = pos->y;
        searchPolicy.z = pos->z;
        searchPolicy.f10 = pos->f10;
        searchPolicy.f18 = negOne;

        RefObj8* destTarget = self->target;  // src: GUESS (medium)
        CombatPathDestinationLocation destLoc;
        destLoc.f10 = 0;
        destLoc.f18 = 0;
        destLoc.target = destTarget;
        if (destTarget) {
            _InterlockedIncrement(&destTarget->rc);
            actor = savedActor;
        }
        destLoc.f28 = 0;
        destLoc.f30 = 0;

        CombatPathingGoalPolicyReturnToCombatArea goalPolicy;
        goalPolicy.f0 = 0;
        goalPolicy.f8 = 0;
        goalPolicy.fB = 0;

        RefObj8* newPath = (RefObj8*)ActorCombat_CreateReturnToCombatAreaPath(actor, &destLoc, &goalPolicy, &searchPolicy, 3);  // src: GUESS (medium)
        RefObj8* oldPath = self->path;
        if (oldPath != newPath) {
            if (newPath) {
                _InterlockedIncrement(&newPath->rc);
            }
            self->path = newPath;
            if (oldPath && _InterlockedExchangeAdd(&oldPath->rc, -1) == 1) {
                ((NiRefObject*)oldPath)->DeleteThis();
            }
        }

        destLoc.~CombatPathDestinationLocation();
        destLoc.target = nullptr;

        CombatPath_Start((long long*)self->path);
    }

    if (!self->path) {
        char* tlsBlock = (char*)tls->currentThread;
        CombatBehaviorThread_SetStatus(tlsBlock, (char*)1);
        CombatBehaviorThread_Ascend(tlsBlock);
    }
}
