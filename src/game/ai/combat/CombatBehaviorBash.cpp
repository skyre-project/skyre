// CombatBehaviorBash: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorBash.h
#include "types/CombatBehaviorBash.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1408b7d60.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "types/CombatController.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
struct Struct_1408806e0_curState;
}
namespace {
// Struct_1408806e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408806e0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408806e0_curState* unk20;  // 20
};
}
namespace {
// Struct_1408806e0_curCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_curCtx {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1408806e0_unk158* behaviorController;    // 158  src: GUESS (medium)
};
}
namespace {
struct Struct_1408806e0_flagObj;
}
namespace {
struct Struct_1408806e0_actorState;
}
namespace {
// Struct_1408806e0_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408806e0_ctx::unk158; class not known)
struct Struct_1408806e0_ctx_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408806e0_actorState* unk20;  // 20
};
}
namespace {
// Struct_1408806e0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408806e0_ctx_unk158* behaviorController;  // 158  src: GUESS (medium)
};
}
namespace {
// Struct_1408806e0_curState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_curState {
    unsigned char _pad_0[0x8];
    Struct_1408806e0_flagObj* flagObj;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned int attackerHandle;                 // 28  src: GUESS (low) (field of CombatController)
    unsigned int targetHandle;                 // 2C  src: GUESS (low) (field of CombatController)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (low) (field of CombatController)
    void* cachedTarget;                        // D8  src: GUESS (low) (field of CombatController)
};
}
namespace {
// Struct_1408806e0_flagObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408806e0_flagObj {
    unsigned char _pad_0[0x5];
    unsigned char unk05;  // 05
    unsigned char _pad_6[0x2];
};
}
namespace {
// Struct_1408806e0_actorState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408806e0_actorState {
    unsigned char _pad_0[0x8];
    void* state;  // 08  src: GUESS (low) (field of CombatController)
    unsigned char _pad_10[0x18];
    unsigned int attackerHandle;                 // 28  src: GUESS (low) (field of CombatController)
    unsigned int targetHandle;                 // 2C  src: GUESS (low) (field of CombatController)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (low) (field of CombatController)
    void* cachedTarget;                        // D8  src: GUESS (low) (field of CombatController)
};
}
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1432543f0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_CanBash(char* self);  // 1406cbb70
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, CombatController* request, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" char sub_1408b7d60(char* self);
namespace {
struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};
}
namespace {
struct RefPair {
    char* ref;
    char* ptr;
    __forceinline RefPair() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~RefPair() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct RelPtr128 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141959be0[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_140881210_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140881210_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_140881210_node) == 0x8, "Struct_140881210_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1408806e0  name: CombatBehaviorBash::Enter  // src: FO4_PDB (order: between 1408806a0 and 140880fb0; position, no other candidate close, 2 direct neighbours paired; FO4 size 517, here 500)
// static
void CombatBehaviorBash::Enter() {
    SKD_FN(1408806e0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    void** ctxSlot = &tlsBlock->currentThread;  // src: GUESS (medium)
    Struct_1408806e0_ctx* ctx = (Struct_1408806e0_ctx*)*ctxSlot;  // src: GUESS (low)
    Struct_1408806e0_actorState* actorState = ctx->behaviorController->unk20;  // src: GUESS (low)

    char* ptr1;  // src: GUESS (low)
    unsigned int handle1;  // src: GUESS (low)
    if (actorState->cacheCount != 0) {
        ptr1 = (char*)actorState->cachedAttacker;
        handle1 = 0;
    } else {
        handle1 = actorState->attackerHandle;
        ptr1 = nullptr;
    }

    HandleOrPtr handleOrPtr1;  // src: GUESS (low)
    handleOrPtr1.handle = handle1;
    handleOrPtr1.ptr = ptr1;

    RefPair refPair1;  // src: GUESS (low)
    if (handle1 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleOrPtr1.handle, &refPair1.ref);  // BSPointerHandle::get
        ptr1 = refPair1.ref;
        refPair1.ptr = refPair1.ref;
        ctx = (Struct_1408806e0_ctx*)*ctxSlot;
    } else {
        refPair1.ptr = ptr1;
    }

    Struct_1408806e0_actorState* actorState2 = ctx->behaviorController->unk20;  // src: GUESS (low)
    char* ptr2;  // src: GUESS (low)
    unsigned int handle2;  // src: GUESS (low)
    if (actorState2->cacheCount != 0) {
        ptr2 = (char*)actorState2->cachedTarget;
        handle2 = 0;
    } else {
        handle2 = actorState2->targetHandle;
        ptr2 = nullptr;
    }

    HandleOrPtr handleOrPtr2;  // src: GUESS (low)
    handleOrPtr2.handle = handle2;
    handleOrPtr2.ptr = ptr2;

    RefPair refPair2;  // src: GUESS (low)
    if (handle2 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleOrPtr2.handle, &refPair2.ref);  // BSPointerHandle::get
        refPair2.ptr = refPair2.ref;
    } else {
        refPair2.ptr = ptr2;
    }

    if (Actor_CanBash(ptr1)) {
        Struct_1408806e0_curCtx* curCtx = (Struct_1408806e0_curCtx*)*ctxSlot;  // src: GUESS (low)
        Struct_1408806e0_curState* curState = (curCtx->behaviorController)->unk20;  // src: GUESS (low)
        Struct_1408806e0_flagObj* flagObj = curState->flagObj;  // src: GUESS (low)
        if (flagObj->unk05 != 0) {
            RelPtr128 rel = *(RelPtr128*)&curCtx->currentContext;  // src: GUESS (low)
            Struct_1408b7d60* arg = nullptr;  // src: GUESS (low)
            if (rel.base) {
                arg = (Struct_1408b7d60*)(*rel.base + rel.offset);
            }
            if (sub_1408b7d60((char*)arg)) {
                Struct_1408806e0_ctx* ctxNow = (Struct_1408806e0_ctx*)*ctxSlot;  // src: GUESS (low)
                CombatController* stateBits = (CombatController*)ctxNow->behaviorController->unk20;  // src: GUESS (low)
                CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, stateBits, 3, 0x1C, 0);
                return;  // early exit: the action was dispatched, skip the fallback
            }
        }
    }

    Struct_1408806e0_ctx* ctxFinal = (Struct_1408806e0_ctx*)*ctxSlot;  // src: GUESS (low)
    CombatBehaviorThread_SetStatus((char*)ctxFinal, (char*)1);
    CombatBehaviorThread_Ascend((char*)ctxFinal);  // CombatBehaviorThread::Ascend
}

// sub_140881210  name: CombatBehaviorBash::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node, calls ctor, stores vtable)
// Allocates and constructs a CombatBehaviorBash tree node (0x28 bytes) via the MM singleton; returns null on alloc failure.
// static
CombatBehaviorTreeNode* CombatBehaviorBash::Create() {
    SKD_FN(140881210);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        ((Struct_140881210_node*)node)->unk00 = 0;
        node->name.data = 0;
        node->parent = 0;
        node->children = 0;
        *(unsigned long long*)&node->childCount = 0;
        CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
        *(void**)node = vtbl_141959be0;
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
