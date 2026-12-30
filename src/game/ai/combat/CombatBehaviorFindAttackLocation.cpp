// CombatBehaviorFindAttackLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFindAttackLocation.h
#include "types/CombatBehaviorFindAttackLocation.h"
#include "types/CombatAimController.h"
#include "types/CombatPath.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_12: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_12 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_14088e140_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e140_res {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e140_res) == 0xC, "Struct_14088e140_res layout");
}
namespace {
struct Struct_14088e140_r8;
}
namespace {
// Struct_14088e140_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088e140_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14088e140_r8* unk20;  // 20
};
static_assert(sizeof(Struct_14088e140_unk158) == 0x28, "Struct_14088e140_unk158 layout");
}
namespace {
// Struct_14088e140_rbx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088e140_rbx {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x34];  // +08  src: GUESS (medium)
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e140_rbx) == 0x40, "Struct_14088e140_rbx layout");
}
// Opaque_14088e140_v28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088e140_v28;
namespace {
// Struct_14088e140_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e140_c2 {
    unsigned char _pad_0[0x158];
    Struct_14088e140_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14088e140_c2) == 0x160, "Struct_14088e140_c2 layout");
}
namespace {
// Struct_14088e140_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e140_v20 {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_14088e140_v20) == 0xC0, "Struct_14088e140_v20 layout");
}
namespace {
// Struct_14088e140_tls_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088e140_tls_base {
    unsigned char _pad_0[0x6A0];
    Struct_14088e140_c2* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14088e140_tls_base) == 0x6A8, "Struct_14088e140_tls_base layout");
}
namespace {
// Struct_14088e140_r8_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14088e140_r8::unk10; class not known)
struct Struct_14088e140_r8_unk10 {
    unsigned char _pad_0[0x19C];
    float unk19C;  // 19C
};
static_assert(sizeof(Struct_14088e140_r8_unk10) == 0x1A0, "Struct_14088e140_r8_unk10 layout");
}
namespace {
// Struct_14088e140_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088e140_r8 {
    unsigned char _pad_0[0x10];
    Struct_14088e140_r8_unk10* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int firstId;                 // 28  src: GUESS (low)
    unsigned int secondId;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x40];
    void* factory;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x50];
    unsigned int isActorCached;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (medium)
    void* cachedTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e140_r8) == 0xE0, "Struct_14088e140_r8 layout");
}
extern "C" unsigned _tls_index;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420a31c0;
extern "C" float DAT_1420a31d8;
extern "C" char DAT_1420b9ea0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatAimController_ClearAim(char* a);  // 14080a280
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" char* CombatPath_Create_91370(char* a1, void* pathRequest, void* goal, void* a4, int a5);  // 140891370
extern "C" void CombatPathingGoalPolicyFindAttackLocation_dtor(char* self);  // 140891cd0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPath_AddPathRecord(char* self, unsigned* record);  // 1408d9320
extern "C" void* CombatPath_SetSearchRadius(void* self, float value);  // 1408d9ca0
// 1408d9ca0
namespace {

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiPtrGuard {
    char* p;
    __forceinline NiPtrGuard(char* ptr) : p(ptr) {}
    __forceinline ~NiPtrGuard() {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct NullableNiPtr {
    char* p;
    __forceinline NullableNiPtr(char* ptr) : p(ptr) {
        _InterlockedIncrement((volatile long*)&((Struct_p_a0_12*)ptr)->unk08[0]);
    }
    __forceinline ~NullableNiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct Sub44 {
    char pad0[4];
    uint64_t f4;
    uint32_t fC;
    void* f10;
    uint64_t f18;
    uint64_t f20;
    __forceinline Sub44() : f4(0), fC(0), f10((void*)g_CombatBehaviorFindAttackLocation_Enter_data), f20(0) {}
    __forceinline ~Sub44() {
        CombatPathingGoalPolicyFindAttackLocation_dtor(pad0);
    }
};
#pragma pack(pop)
static_assert(offsetof(Sub44, f4) == 4 && offsetof(Sub44, f10) == 0x10 && offsetof(Sub44, f20) == 0x20, "retail layout");

struct SpawnData {
    NullableNiPtr ptr;
    float x;
    float y;
    float z;
    float w;
    uint64_t pad18;
    Sub44 sub;
    __forceinline SpawnData(char* b, float px, float py, float pz, float pw)
        : ptr(b), x(px), y(py), z(pz), w(pw), sub() {}
};

struct HandlePair {
    unsigned h;
    unsigned pad;
    char* ptr;
};

struct Arg3Struct {
    uint64_t a;
    uint16_t b;
    char pad;
    char c;
};

#pragma pack(push, 4)  // retail writes the qword fields at 4-byte aligned offsets
struct PosData {
    float x;
    float y;
    float z;
    uint64_t u0;
    uint32_t u1;
    float f1;
    float f2;
    uint32_t u2;
};
#pragma pack(pop)
static_assert(sizeof(PosData) == 0x24, "retail layout");
static_assert(offsetof(PosData, u0) == 0xc && offsetof(PosData, f1) == 0x18, "retail layout");

}

// sub_14088e140  name: CombatBehaviorFindAttackLocation::Enter  // src: LE_MAP (?Enter@CombatBehaviorFindAttackLocation@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14088e140: spawns and initializes a projectile/actor from TLS script context.
void CombatBehaviorFindAttackLocation::Enter() {
    SKD_FN(14088e140);
    CombatPath** pathSlot = (CombatPath**)this;  // src: GUESS (confidence: low) (read off the code: pathSlot -> CombatPath)
    Struct_14088e140_tls_base* tls_base = (Struct_14088e140_tls_base*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_14088e140_c2* ctx = tls_base->currentThread;
    Struct_14088e140_r8* combatCtx = (ctx->behaviorContext)->unk20;

    char* obj1_ptr;
    unsigned firstId;
    if (combatCtx->isActorCached) {
        obj1_ptr = (char*)combatCtx->cachedAttacker;
        firstId = 0;
    } else {
        firstId = combatCtx->firstId;
        obj1_ptr = nullptr;
    }

    HandlePair firstPair;
    firstPair.h = firstId;
    firstPair.ptr = obj1_ptr;

    HandleGuard firstGuard;
    if (firstId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.h, &firstGuard.p);
        obj1_ptr = firstGuard.p;
        ctx = tls_base->currentThread;
    }
    Opaque_14088e140_v28* firstRef = (Opaque_14088e140_v28*)obj1_ptr;

    Struct_14088e140_r8* rcx_ctx = (ctx->behaviorContext)->unk20;
    char* obj2_ptr;
    unsigned secondId;
    if (rcx_ctx->isActorCached) {
        obj2_ptr = (char*)rcx_ctx->cachedTarget;
        secondId = 0;
    } else {
        secondId = rcx_ctx->secondId;
        obj2_ptr = nullptr;
    }

    HandlePair secondPair;
    secondPair.h = secondId;
    secondPair.ptr = obj2_ptr;

    HandleGuard secondGuard;
    Actor* secondActor;
    if (secondId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.h, &secondGuard.p);
        secondActor = (Actor*)secondGuard.p;
        ctx = tls_base->currentThread;
    } else {
        secondActor = (Actor*)obj2_ptr;
    }

    Struct_14088e140_r8* threadCtx = (ctx->behaviorContext)->unk20;
    char* factory = (char*)threadCtx->factory;
    if (factory) {
        char* rbx = ((char* (*)(char*))(*(const CombatAimController_vtbl**)factory)->Clone)(factory);  // class: GUESS (confidence: medium) (read, not recorded)
        NiPtrGuard g_rbx(rbx);
        if (rbx) {
            _InterlockedIncrement((volatile long*)&((Struct_14088e140_rbx*)rbx)->refCount[0]);
        }
        ((Struct_14088e140_rbx*)rbx)->flags |= 2u;
        CombatAimController_ClearAim(rbx);

        float xmm2 = threadCtx->unk10->unk19C;
        SpawnData sd(rbx, secondActor->data.location.x, secondActor->data.location.y, secondActor->data.location.z, xmm2);

        Arg3Struct spawnArgs;
        spawnArgs.a = 0;
        spawnArgs.b = 0;
        spawnArgs.c = 0;

        char resultFlag;
        Struct_14088e140_res* res = (Struct_14088e140_res*)CombatPath_Create_91370((char*)firstRef, &sd, &spawnArgs, &resultFlag, 2);
        CombatPath* old = *pathSlot;
        if (((char*)old) != (char*)res) {
            if (res) {
                _InterlockedIncrement((volatile long*)&res->refCount);
            }
            *pathSlot = (CombatPath*)res;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
        }

        CombatPath_SetSearchRadius(*pathSlot, fCombatFindAttackLocationDistance);
        Struct_14088e140_v20* request = (Struct_14088e140_v20*)(char*)(*pathSlot)->GetRequest();
        request->flags |= 0x10u;

        float f_add = fCombatFindAttackLocationAvoidTargetRadius;
        float f_val = secondActor->GetBoundRadius();

        PosData pd;
        pd.x = secondActor->data.location.x;
        pd.y = secondActor->data.location.y;
        pd.z = secondActor->data.location.z;
        pd.u0 = 0;
        pd.u1 = 0;
        pd.f1 = f_val + f_add;
        pd.f2 = kFloat_Max;
        pd.u2 = 0;

        CombatPath_AddPathRecord((char*)*pathSlot, (unsigned*)&pd);
        CombatPath_Start((long long*)*pathSlot);
    }

    if (!(*pathSlot)) {
        Struct_14088e140_c2* threadState = tls_base->currentThread;
        CombatBehaviorThread_SetStatus((char*)threadState, (char*)1);
        CombatBehaviorThread_Ascend((char*)threadState);
    }
}
