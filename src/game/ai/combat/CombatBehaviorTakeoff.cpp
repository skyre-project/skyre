// CombatBehaviorTakeoff: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTakeoff.h
#include "types/CombatBehaviorTakeoff.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeNode.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408aed60_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1408aed60_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
}
namespace {
struct Struct_1408a93b0_playerCtx;
struct Struct_1408a93b0_tlsCtx;
}
namespace {
// Struct_1408a93b0_playerCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a93b0_playerCtx {
    unsigned char _pad_0[0x20];
    void* aiState;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a93b0_playerCtx) == 0x28, "Struct_1408a93b0_playerCtx layout");
}
namespace {
// Struct_1408a93b0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a93b0_threadData {
    unsigned char _pad_0[0x6A0];
    Struct_1408a93b0_tlsCtx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408a93b0_threadData) == 0x6A8, "Struct_1408a93b0_threadData layout");
}
namespace {
// Struct_1408a93b0_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a93b0_tlsCtx {
    unsigned char _pad_0[0x158];
    Struct_1408a93b0_playerCtx* playerContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a93b0_tlsCtx) == 0x160, "Struct_1408a93b0_tlsCtx layout");
}
namespace {
// Struct_1408a93b0_aiState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a93b0_aiState {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a93b0_aiState) == 0xD8, "Struct_1408a93b0_aiState layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int DAT_14369a278;
namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p) {
            long n = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (medium) decremented refcount
            if ((n & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419606b0[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1408a93b0  name: CombatBehaviorTakeoff::Enter  // src: FO4_PDB (?Enter@CombatBehaviorTakeoff@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 5.4 above the next one)
// sub_1408a93b0: TLS-resolved actor lookup, call sub_1406a42f0, then release refcounted holder at +0x20.
void CombatBehaviorTakeoff::Enter() {
    SKD_FN(1408a93b0);
    Rel r;  // src: GUESS (low) scope guard for holder release
    r.p = 0;
    Struct_1408a93b0_threadData* threadData = (Struct_1408a93b0_threadData*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);  // src: GUESS (medium) TLS slot block
    Struct_1408a93b0_tlsCtx* tlsCtx = threadData->currentThread;  // src: GUESS (low) per-thread context
    Struct_1408a93b0_playerCtx* playerCtx = tlsCtx->playerContext;  // src: GUESS (low) context sub-object
    Struct_1408a93b0_aiState* aiState = (Struct_1408a93b0_aiState*)playerCtx->aiState;  // src: GUESS (low) state object
    unsigned handleId;  // src: GUESS (medium) handle value
    Actor* actor;  // src: GUESS (medium) resolved actor
    if (aiState->cacheCount != 0) {
        actor = (Actor*)aiState->actor;
        handleId = 0;
    } else {
        handleId = aiState->handleId;
        actor = 0;
    }
    unsigned handle = handleId;  // src: GUESS (medium) copy passed by pointer to the getter
    Actor* resolved = 0;  // src: GUESS (medium) out param of BSPointerHandle::get
    Actor* holder = 0;  // src: GUESS (medium) refcounted holder for Rel
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
        holder = resolved;
        actor = resolved;
    }
    r.p = (char*)holder;
    actor->RequestFlight();
}

// sub_1408aed60  name: CombatBehaviorTakeoff::Create  // src: GUESS (confidence: medium) (lazy-inits MemoryManager, allocates 0x28 bytes, zeroes fields, calls CombatBehaviorTreeNode::Ctor, t)
// sub_1408aed60: lazy-init MM singleton, alloc 0x28-byte CombatBehaviorTakeoff node, zero, base-init, set vtable.
// static
CombatBehaviorTreeNode* CombatBehaviorTakeoff::Create() {
    SKD_FN(1408aed60);
    void** node;  // src: GUESS (medium) freshly allocated CombatBehaviorTakeoff node
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        if (!node)
            return nullptr;
        node[0] = 0;
        ((Struct_1408aed60_a0*)node)->unk08 = 0;
        ((Struct_1408aed60_a0*)node)->unk10 = 0;
        ((Struct_1408aed60_a0*)node)->unk18 = 0;
        ((Struct_1408aed60_a0*)node)->unk20 = 0;
        // base-init (CombatBehaviorTreeNode::Ctor) runs before the derived vtable is installed
        CombatBehaviorTreeNode_ctor((CombatBehaviorTreeNode*)node);  // src: GUESS (low)
        node[0] = CombatBehaviorTreeNodeObject_CombatBehaviorTakeoff_vftable;
        return (CombatBehaviorTreeNode*)node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
