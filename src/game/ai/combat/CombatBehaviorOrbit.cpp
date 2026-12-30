// CombatBehaviorOrbit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorOrbit.h
#include "types/CombatBehaviorOrbit.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include <stdint.h>
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
struct Actor;
struct CombatPathT;
struct TESObjectREFR;
namespace {
// Struct_1408aa590_combined: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa590_combined {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa590_combined) == 0xC, "Struct_1408aa590_combined layout");
}
namespace {
struct Struct_1408aa590_aiCtx;
}
namespace {
// Struct_1408aa590_aiCtx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408aa590_aiCtx::unk158; class not known)
struct Struct_1408aa590_aiCtx_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408aa590_aiCtx_unk158) == 0x28, "Struct_1408aa590_aiCtx_unk158 layout");
}
namespace {
// Struct_1408aa590_aiCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa590_aiCtx {
    unsigned char _pad_0[0x158];
    Struct_1408aa590_aiCtx_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa590_aiCtx) == 0x160, "Struct_1408aa590_aiCtx layout");
}
namespace {
// Struct_1408aa590_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa590_threadCtx {
    unsigned char _pad_0[0x6A0];
    Struct_1408aa590_aiCtx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408aa590_threadCtx) == 0x6A8, "Struct_1408aa590_threadCtx layout");
}
namespace {
}
namespace {
// Struct_1408aa590_ctxData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa590_ctxData {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    long long cachedAttacker;                    // D0  src: GUESS (medium)
    long long cachedTarget;                    // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa590_ctxData) == 0xE0, "Struct_1408aa590_ctxData layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int* TESObjectREFR_GetWorldLocation(TESObjectREFR* self, void* out);  // 1402f0b70
extern "C" void CombatPath_Start(void* p);  // 1408d9000
extern "C" CombatPathT* CombatPath_Create_ed770(Actor* a, void* b, float c, int d);  // 1408ed770
extern "C" float CombatAIFormulas_CalcOrbitTime(Actor* p);  // 1408f22d0
extern "C" float DAT_1420a2770;
extern "C" float DAT_14324430c;
extern "C" unsigned DAT_14369a278;
namespace {
struct RefRel {
    char* p;
    char* q;
    ~RefRel() {
        if (p) {
            char* o = p + 0x20;
            if (((unsigned)(_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
struct Arg {
    unsigned a;
    long long b;
};
}
namespace {
struct Struct_1408aa760_ctx;
}
namespace {
// Struct_1408aa760_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aa760_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408aa760_ctx* unk20;  // 20
};
static_assert(sizeof(Struct_1408aa760_unk158) == 0x28, "Struct_1408aa760_unk158 layout");
}
namespace {
struct Struct_1408aa760_manager;
}
namespace {
// Struct_1408aa760_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa760_manager {
    unsigned char _pad_0[0x158];
    Struct_1408aa760_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa760_manager) == 0x160, "Struct_1408aa760_manager layout");
}
namespace {
// Struct_1408aa760_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa760_owner {
    unsigned char _pad_0[0x14];
    unsigned int state;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa760_owner) == 0x18, "Struct_1408aa760_owner layout");
}
namespace {
// Struct_1408aa760_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa760_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408aa760_manager* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408aa760_tls) == 0x6A8, "Struct_1408aa760_tls layout");
}
namespace {
// Struct_1408aa760_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa760_ctx {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aa760_ctx) == 0xD8, "Struct_1408aa760_ctx layout");
}
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" char Actor_IsMidAction(Actor* a);  // 1406cba30
static __forceinline char* tls_block() {
    return ((char**)__readgsqword(0x58))[g_tls_index];
}
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long nv = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((nv & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" CombatBehaviorTreeNodeObject* CombatBehaviorOrbit_Create();  // 1408aecd0
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408aecd0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aecd0_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408aecd0_node) == 0x8, "Struct_1408aecd0_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* node /* src: GUESS (low) */);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419608c0[];
struct BGSSaveGameBuffer;
namespace {
// Struct_1408aa8a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorOrbit by the code it comes from or goes to, field names from there)
struct Struct_1408aa8a0_self {
    void* path;                        // 00
    float orbitTimer;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408aa8a0_self) == 0x10, "Struct_1408aa8a0_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
// Struct_1408aa8e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorOrbit by the code it comes from or goes to, field names from there)
struct Struct_1408aa8e0_self {
    void* path;                        // 00
    float orbitTimer;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408aa8e0_self) == 0x10, "Struct_1408aa8e0_self layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};
}

// sub_1408aa590  name: CombatBehaviorOrbit::Enter  // src: FO4_PDB (order: between 1408aa4e0 and 1408aa8a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 425, here 455)
// Fetches two TLS-derived ref-counted objects, updates *refSlot (shared ref slot), sets two floats at refSlot+8/+12, then releases the temporaries.
void CombatBehaviorOrbit::Enter() {
    SKD_FN(1408aa590);
    CombatBehaviorOrbit* refSlot /* src: GUESS (medium) */ = this;
    RefRel ref17;  // src: GUESS (medium)
    RefRel ref19;  // src: GUESS (medium)
    ref17.p = 0;
    ref17.q = 0;
    ref19.p = 0;
    ref19.q = 0;
    Arg handle1;  // src: GUESS (medium)
    Arg handle2;  // src: GUESS (medium)
    char outBuf[40];  // src: GUESS (low)

    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_1408aa590_threadCtx* threadCtx = (Struct_1408aa590_threadCtx*)*(char**)(tlsBase + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    Struct_1408aa590_aiCtx* aiCtx = threadCtx->currentThread;  // src: GUESS (low)
    Struct_1408aa590_ctxData* ctxData = (Struct_1408aa590_ctxData*)aiCtx->behaviorController->unk20;  // src: GUESS (low)
    if (ctxData->cacheCount) {
        handle1.b = ctxData->cachedAttacker;
        handle1.a = 0;
    } else {
        handle1.a = ctxData->attackerHandle;
        handle1.b = 0;
    }
    if (handle1.a) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle1.a, &ref17.p);
    }
    // retail keeps the raw pointer when the handle is 0 (`mov [rsp+0x30],rax`, rax = [ctx+0xd0] on the no-lookup
    // path) -- only a looked-up reference is released at the end (cover3, 2026-11-22: ours used the empty lookup slot
    // -> null target / sub_1402f0b70(null) read 0x60 in the dragon fight)
    Actor* target = (Actor*)(handle1.a ? ref17.p : (char*)handle1.b);  // src: GUESS (low)
    aiCtx = threadCtx->currentThread;
    Struct_1408aa590_ctxData* ctxData2 = (Struct_1408aa590_ctxData*)aiCtx->behaviorController->unk20;  // src: GUESS (low)
    if (ctxData2->cacheCount) {
        handle2.b = ctxData2->cachedTarget;
        handle2.a = 0;
    } else {
        handle2.a = ctxData2->targetHandle;
        handle2.b = 0;
    }
    if (handle2.a) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle2.a, &ref19.p);
    }
    ref19.q = handle2.a ? ref19.p : (char*)handle2.b;  // retail rcx = lookup result or the raw pointer ([ctx+0xd8])
    float scale = fCombatOrbitDistance;  // src: GUESS (low)
    unsigned* resultPtr = TESObjectREFR_GetWorldLocation((TESObjectREFR*)ref19.q, outBuf);  // src: GUESS (low)
    Struct_1408aa590_combined* combined = (Struct_1408aa590_combined*)CombatPath_Create_ed770(target, resultPtr, scale, 3);  // src: GUESS (low)
    NiRefObject* oldRef = (NiRefObject*)refSlot->path;  // src: GUESS (medium)
    if (((char*)oldRef) != (char*)combined) {
        if (combined)
            _InterlockedIncrement((volatile long*)&combined->refCount);
        refSlot->path = (long long)combined;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    CombatPath_Start((long long*)refSlot->path);
    float value = CombatAIFormulas_CalcOrbitTime(target);  // src: GUESS (low)
    refSlot->orbitTimer.startTime = AITimer_fTimer;
    refSlot->orbitTimer.targetTime = value;
}

// sub_1408aa760  name: CombatBehaviorOrbit::Update  // src: FO4_PDB (?Update@CombatBehaviorOrbit@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.6)
// sub_1408aa760: per-thread manager dispatch on a float-threshold test with refcounted release (314 bytes).
int CombatBehaviorOrbit::Update() {
    SKD_FN(1408aa760);
    float* entry /* src: GUESS (medium) */ = (float*)this;
    CombatPath_Update(*(char**)entry);
    Struct_1408aa760_owner* owner = (Struct_1408aa760_owner*)*(char**)entry;  // src: GUESS (low)
    char result = (char)(uintptr_t)owner;  // src: GUESS (medium)
    if ((unsigned)(owner->state - 1) > 2) {
        CombatBehaviorThread_Ascend(*(char**)(tls_block() + 0x6a0));
        return result;
    } else {
        // threshold test on entry[2]/entry[3] gates the release path
        if (AITimer_fTimer - entry[2] > entry[3]) {
            Struct_1408aa760_tls* tls = (Struct_1408aa760_tls*)tls_block();  // src: GUESS (medium)
            Struct_1408aa760_manager* manager = tls->currentThread;  // src: GUESS (medium)
            Struct_1408aa760_ctx* ctx = (manager->controller)->unk20;  // src: GUESS (low)
            RelGuard g;  // src: GUESS (low) (scope guard releasing ref at exit)
            g.p = 0;
            Actor* target;  // src: GUESS (low)
            unsigned id;  // src: GUESS (low)
            if (ctx->useActorPointers) {
                target = (Actor*)ctx->actorPointer;
                id = 0;
            } else {
                id = ctx->actorHandle;
                target = 0;
            }
            unsigned handle_id = id;  // src: GUESS (low)
            char* ref = 0;  // src: GUESS (low)
            if (id) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle_id, &ref);
                g.p = ref;
                target = (Actor*)ref;
            }
            result = Actor_IsMidAction(target);
            if (!result)
                CombatBehaviorThread_Ascend(tls->currentThread);
        }
    }
    return result;
}

// sub_1408aecd0  name: CombatBehaviorOrbit::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte orbit node, sets vftable)
// Allocates a 0x28-byte CombatBehaviorOrbit node, zeroes its fields, runs the base init, and sets its vftable.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorOrbit::Create() {
    SKD_FN(1408aecd0);
    // one-time init of the memory manager before first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (!node)
        return nullptr;
    ((Struct_1408aecd0_node*)node)->unk00 = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(unsigned long long*)&node->childCount = 0;
    CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
    // vftable is written after the base init, which may have touched the object
    *(void**)node = CombatBehaviorTreeNodeObject_CombatBehaviorOrbit_vftable;
    return node;
}

// sub_1408aa8a0  name: CombatBehaviorOrbit::SaveGame  // src: FO4_PDB (order: between 1408a92a0 and 1408acd10; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// sub_1408aa8a0: calls sub_140854fa0(stream, *self), then tail-calls sub_140736e90(self+8, stream).
void CombatBehaviorOrbit::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408aa8a0);
    Struct_1408aa8a0_self* self = (Struct_1408aa8a0_self*)this;
    CombatObject_Save(stream, self->path);
    AITimer_SaveGame(&self->orbitTimer, stream);
}

// sub_1408aa8e0  name: CombatBehaviorOrbit::LoadGame  // src: FO4_PDB (order: between 1408a92a0 and 1408acd10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 83, here 92)
// Swaps the refcounted pointer at self+0 for sub_140855090(stream), then forwards to sub_140736f20(self+8, stream).
void CombatBehaviorOrbit::LoadGame(BGSLoadGameBuffer* stream) {
    SKD_FN(1408aa8e0);
    Struct_1408aa8e0_self* self = (Struct_1408aa8e0_self*)this;
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    RcObj* oldRef = (RcObj*)self->path;  // src: GUESS (medium)
    if (self->path != (void*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));
        self->path = newRef;
        // Release the previous reference; free it when the count drops to zero.
        if (oldRef && _InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    AITimer_LoadGame(&self->orbitTimer, stream);
}
