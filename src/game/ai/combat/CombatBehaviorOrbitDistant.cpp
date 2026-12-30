// CombatBehaviorOrbitDistant: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorOrbitDistant.h
#include "types/CombatBehaviorOrbitDistant.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
struct Struct_1408ace00_mgr2;
}
namespace {
// Struct_1408ace00_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ace00_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408ace00_mgr2* unk20;  // 20
};
static_assert(sizeof(Struct_1408ace00_unk158) == 0x28, "Struct_1408ace00_unk158 layout");
}
namespace {
struct Struct_1408ace00_ctx;
}
namespace {
// Struct_1408ace00_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ace00_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408ace00_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ace00_ctx) == 0x160, "Struct_1408ace00_ctx layout");
}
namespace {
// Struct_1408ace00_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ace00_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408ace00_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408ace00_tls) == 0x6A8, "Struct_1408ace00_tls layout");
}
namespace {
// Struct_1408ace00_mgr2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ace00_mgr2 {
    unsigned char _pad_0[0x28];
    unsigned int targetHandle;                 // 28  src: GUESS (low)
    unsigned int refHandle;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x68];
    void* provider;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x28];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetRef;                        // D0  src: GUESS (low)
    void* refNode;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ace00_mgr2) == 0xE0, "Struct_1408ace00_mgr2 layout");
}
extern "C" unsigned _tls_index;
extern "C" float DAT_1420a2770;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void* CombatPath_Create_ed770(Actor* self, int* origin, float a3, int a4);  // 1408ed770
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
// 140ce44e0
namespace {

struct HandleSource {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct PosData {
    float x;
    float y;
    float z;
    char* node;
};

__forceinline void AssignRef(long long* dst, void* src) {
    void* old = (void*)*dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement((volatile long*)((char*)src + 8));
        }
        *dst = (long long)src;
        if (old && _InterlockedExchangeAdd((volatile long*)((char*)old + 8), -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

}

// sub_1408ace00  name: CombatBehaviorOrbitDistant::Enter  // src: LE_MAP (order: between 1408acd10 and 1408ae960, callees or strings agree)
// Reconstruct sub_1408ace00
void CombatBehaviorOrbitDistant::Enter() {
    SKD_FN(1408ace00);
    s64* out /* src: GUESS (medium) */ = (s64*)this;
    Struct_1408ace00_tls* tls = (Struct_1408ace00_tls*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_1408ace00_ctx* ctx = tls->currentThread;  // src: GUESS (medium)
    Struct_1408ace00_mgr2* mgr = (ctx->controller)->unk20;  // src: GUESS (medium)

    // Pick the target: either a cached pointer or a handle to resolve.
    Actor* targetRef;  // src: GUESS (medium) [retyped targetRef -> Actor: GUESS (confidence: medium), read off the code]
    unsigned targetHandle;  // src: GUESS (medium)
    if (mgr->useActorPointers != 0) {
        targetRef = (Actor*)mgr->targetRef;
        targetHandle = 0;
    } else {
        targetHandle = mgr->targetHandle;
        targetRef = nullptr;
    }

    HandleSource targetSrc;  // src: GUESS (medium)
    targetSrc.handle = targetHandle;
    targetSrc.ptr = (char*)targetRef;

    RefGuard targetGuard;  // src: GUESS (medium)
    if (targetHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetSrc.handle, &targetGuard.ref);
        targetRef = (Actor*)targetGuard.ref;
        ctx = tls->currentThread;
    }
    targetGuard.ptr = (char*)targetRef;

    Struct_1408ace00_mgr2* mgr2 = (ctx->controller)->unk20;  // src: GUESS (medium)
    char* provider = (char*)mgr2->provider;  // src: GUESS (medium)
    if (provider) {
        float radius = (*(float (**)(char*))(*(char**)provider + 0x48))(provider);  // src: GUESS (medium)
        int* pos = (*(int* (**)(char*))(*(char**)provider + 0x40))(provider);  // src: GUESS (medium)
        void* created = CombatPath_Create_ed770(targetRef, pos, radius, 3);  // src: GUESS (medium)
        AssignRef(out, created);
        CombatPath_Start((long long*)(*out));
    } else {
        // No provider: fall back to a reference resolved from the second handle.
        TESObjectREFR* refNode;  // src: GUESS (medium)
        unsigned refHandle;  // src: GUESS (medium)
        if (mgr2->useActorPointers != 0) {
            refNode = (TESObjectREFR*)mgr2->refNode;
            refHandle = 0;
        } else {
            refHandle = mgr2->refHandle;
            refNode = nullptr;
        }

        HandleSource refSrc;  // src: GUESS (medium)
        refSrc.handle = refHandle;
        refSrc.ptr = (char*)refNode;

        RefGuard refGuard;  // src: GUESS (medium)
        if (refHandle != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refSrc.handle, &refGuard.ref);
            refNode = (TESObjectREFR*)refGuard.ref;
        }
        refGuard.ptr = (char*)refNode;

        float maxVal = fCombatOrbitDistance;  // src: GUESS (low)
        float minVal = -maxVal;  // src: GUESS (low)
        unsigned rand1 = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low)
        unsigned rand2 = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low)

        // Random offset in [minVal, maxVal] added to the reference's position.
        float span = maxVal - minVal;  // src: GUESS (medium)
        float z = refNode->data.location.z;  // src: GUESS (medium)
        float y = ((float)rand1 * span * 2.3283064e-10f + minVal) + refNode->data.location.y;  // src: GUESS (medium)
        float x = ((float)rand2 * span * 2.3283064e-10f + minVal) + refNode->data.location.x;  // src: GUESS (medium)
        TESWorldSpace* node = refNode->GetSpace();  // src: GUESS (medium) [retyped node -> TESWorldSpace: GUESS (confidence: medium), read off the code]

        PosData pd;  // src: GUESS (medium)
        pd.x = x;
        pd.y = y;
        pd.z = z;
        pd.node = (char*)node;

        void* created = CombatPath_Create_ed770(targetRef, (int*)&pd, maxVal, 3);  // src: GUESS (medium)
        AssignRef(out, created);
        CombatPath_Start((long long*)(*out));
    }
}
