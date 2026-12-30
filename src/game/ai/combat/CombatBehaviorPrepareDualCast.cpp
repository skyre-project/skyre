// CombatBehaviorPrepareDualCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorPrepareDualCast.h
#include "types/CombatBehaviorPrepareDualCast.h"
#include "types/CombatController.h"
#include "types/AIProcess.h"
#include "types/CombatBehaviorThread.h"
#include "types/BGSLoadGameBuffer.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140874660.h"
#include "types/CombatBehaviorController.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_1408d3930.h"
#include "types/Struct_140882010.h"
#include "types/Struct_140877130.h"
#include "types/TESRace.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "types/TESObjectWEAP.h"
#include "types/TESBoundObject.h"
#include "types/Struct_14088ce20.h"
#include "types/BGSEquipSlot.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/MagicCaster.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
namespace {
// Struct_1408b5a10_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5a10_currentThread {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* controller;                       // 158  src: GUESS (low)
};
}
// Opaque_1408b5a10_combatCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b5a10_combatCtx;
namespace {
// Struct_1408b5a10_dialogueState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b5a10_dialogueState {
    unsigned char _pad_0[0x28];
    unsigned int speakerHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (low) (field of CombatThreadContext)
    unsigned char _pad_CC[0x4];
    void* speakerRef;  // D0  src: GUESS (low)
};
}
extern "C" char sub_1406cbc60(Actor* self, int a2);
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" unsigned char CombatBehaviorThread_GetAscendingUpdate(char* a);  // 140873070
extern "C" bool CombatBehaviorContextMagic_CheckDualCastSpells(char* a);  // 1408b4d00
extern "C" float DAT_1420a2ab8;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {
struct RefGuard_1408b5a10 {
    char* p;
    __forceinline ~RefGuard_1408b5a10() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct Pair128 {
    char** base;
    unsigned offset;
    unsigned pad;
};
}
namespace {
struct HandleOrPtr {
    unsigned h;
    unsigned pad;
    char* p;
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141961c20[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408b66f0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b66f0_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408b66f0_node) == 0x8, "Struct_1408b66f0_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* self /* src: GUESS (medium) */);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1408b5a10  name: CombatBehaviorPrepareDualCast::Update  // src: FO4_PDB (?Update@CombatBehaviorPrepareDualCast@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void CombatBehaviorPrepareDualCast::Update() {
    SKD_FN(1408b5a10);
    if (CombatBehaviorThread_GetAscendingUpdate(tls_currentThread)) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }

    Pair128 actorPair = *(Pair128*)((Struct_1408b5a10_currentThread*)tls_currentThread)->currentNodeRef;  // src: GUESS (low)
    CombatBehaviorTreeNode* actorRef = (CombatBehaviorTreeNode*)(actorPair.base ? (*actorPair.base + actorPair.offset) : nullptr);  // src: GUESS (low)

    if (!CombatBehaviorContextMagic_CheckDualCastSpells((char*)actorRef)) {
        Opaque_1408b5a10_combatCtx* combatCtx = (Opaque_1408b5a10_combatCtx*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)combatCtx, (char*)1);
        CombatBehaviorThread_Ascend((char*)combatCtx);
        return;
    }

    Struct_1408b5a10_dialogueState* dialogueState = (Struct_1408b5a10_dialogueState*)*(char**)(((Struct_1408b5a10_currentThread*)tls_currentThread)->controller + 0x20);  // src: GUESS (low)
    Actor* speakerRef;  // src: GUESS (medium) [retyped speakerRef -> Actor: GUESS (confidence: medium), read off the code]
    unsigned speakerHandle;  // src: GUESS (medium)
    if (dialogueState->useActorPointers != 0) {
        speakerRef = (Actor*)dialogueState->speakerRef;
        speakerHandle = 0;
    } else {
        speakerHandle = dialogueState->speakerHandle;
        speakerRef = nullptr;
    }

    HandleOrPtr handleOrPtr;  // src: GUESS (medium)
    handleOrPtr.h = speakerHandle;
    handleOrPtr.p = (char*)speakerRef;

    RefGuard_1408b5a10 refGuard{nullptr};  // src: GUESS (medium)
    char* resolvedRef = nullptr;  // src: GUESS (medium)
    char* ptrCopy;  // src: GUESS (low)
    if (speakerHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleOrPtr.h, &resolvedRef);
        refGuard.p = resolvedRef;
        speakerRef = (Actor*)resolvedRef;
        ptrCopy = resolvedRef;
    } else {
        ptrCopy = (char*)speakerRef;
    }
    (void)ptrCopy;

    MagicCaster* caster = (MagicCaster*)(((char* (*)(char*, unsigned))(*(Actor_vtbl**)speakerRef)->GetMagicCaster)((char*)speakerRef, 1));  // src: GUESS (medium)
    if (caster->currentSpell != nullptr) {
        char* subObj = actorRef->name.data;  // src: GUESS (low)
        int mode = (*(int (**)(char*))(*(uintptr_t*)subObj + 0x2A8))(subObj);  // src: GUESS (low)
        if (mode == 2 && caster->state == 6 && caster->castingTimer > fCombatMagicDualCastInterruptTime) {
            caster->InterruptCast(false);
        }
    } else {
        if (sub_1406cbc60(speakerRef, 1)) {
            CombatBehaviorThread_Descend(tls_currentThread, nullptr);
        }
    }
}

// sub_1408b66f0  name: CombatBehaviorPrepareDualCast::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node via MemoryManager, zeroes body, calls base Ctor, sets vtable, returns it)
// Allocates and constructs CombatBehaviorPrepareDualCast node (0x28 bytes); returns it or null.
// static
CombatBehaviorTreeNode* CombatBehaviorPrepareDualCast::Create() {
    SKD_FN(1408b66f0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high)
    if (!node)
        return nullptr;
    // Zero the 0x28-byte node body before the base constructor runs.
    ((Struct_1408b66f0_node*)node)->unk00 = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(unsigned long long*)&node->childCount = 0;
    CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
    *(char**)node = CombatBehaviorTreeNodeObject_CombatBehaviorPrepareDualCast_vftable;
    return node;  // src: GUESS (low)
}
