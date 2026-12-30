// CombatBehaviorSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSequence.h
#include "types/CombatBehaviorSequence.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141957ee8[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* node /* src: GUESS (medium) */);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
namespace {
struct Struct_14086f9e0_obj;
}
// Opaque_14086f9e0_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086f9e0_inner;
// Opaque_14086f9e0_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086f9e0_outValue;
namespace {
// Struct_14086f9e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f9e0_obj {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14086f9e0_obj) == 0x140, "Struct_14086f9e0_obj layout");
}
namespace {
// Struct_14086f9e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f9e0_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_14086f9e0_obj* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14086f9e0_tlsBlock) == 0x6A8, "Struct_14086f9e0_tlsBlock layout");
}
extern "C" int CombatBehaviorTreeNode_FindChildIndex(void* obj, void* out);
extern "C" void BSFixedString_Release(void* str);
extern "C" unsigned int DAT_14369a278;
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);

// sub_140878770  name: CombatBehaviorSequence::Create  // src: GUESS (confidence: medium) (allocates 0x28 node via MemoryManager, runs node base ctor, sets vtable, returns it; callers build c)
// sub_140878770: allocate 0x28-byte CombatBehaviorSequence node via MM, zero fields, run base ctor, set vtable; null on alloc failure.
// static
CombatBehaviorTreeNode* CombatBehaviorSequence::Create() {
    SKD_FN(140878770);
    CombatBehaviorTreeNodeObject* node;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        if (!node)
            return nullptr;
        // Zero the 0x28-byte node before running the base constructor.
        ((unsigned long long*)node)[0] = 0;
        node->name.data = 0;
        node->parent = 0;
        node->children = 0;
        *(unsigned long long*)&node->childCount = 0;
        CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
        *(void**)node = CombatBehaviorTreeNodeObject_CombatBehaviorSequence_vftable;
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14086f9e0  name: CombatBehaviorSequence::LoadGame  // src: FO4_PDB (CombatBehaviorSequence::LoadGame, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.93; callees same 1, other 1)
// Looks up a TLS-held object, fetches a value via two helpers using a stack out-slot, stores the result to *result, returns the cleanup call's result.
// sub_140637c30 is BGSLoadGameBuffer::LoadStringA, so buf is the load buffer's read source.
long long CombatBehaviorSequence::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14086f9e0);
    int* result /* src: GUESS (medium) */ = (int*)this;
    try {
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS block base via gs:[0x58])
        unsigned long long tlsSlot = g_tls_index;  // src: GUESS (medium) (index into TLS array)
        Struct_14086f9e0_tlsBlock* tlsBlock = (Struct_14086f9e0_tlsBlock*)*(char**)(tlsBase + tlsSlot * 8);  // src: GUESS (medium) (per-thread block)
        Struct_14086f9e0_obj* obj = tlsBlock->currentThread;  // src: GUESS (low) (object held at block +0x6a0)
        Opaque_14086f9e0_inner* inner = (Opaque_14086f9e0_inner*)obj->currentNode;  // src: GUESS (low) (sub-object at +0x138)
        Opaque_14086f9e0_outValue* outValue = 0;  // src: GUESS (medium) (stack out-slot shared by both helpers)
        buf->LoadStringA_140637c30(&outValue);
        *result = CombatBehaviorTreeNode_FindChildIndex(inner, &outValue);
        // sub_140eb1100 is BSFixedString::Release on the string filled by ReadString.
        return ((long long (*)(void*))BSFixedString_Release)(&outValue);
    } catch (...) {
        throw;
    }
}

// sub_14086f890  name: CombatBehaviorSequence::Enter  // src: COMMUNITY (CrashLogger; the code agrees: descends into current child index of the sequence)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14086f890: forwards TLS +0x6a0 pointer and *pushedId to sub_140872ff0
void CombatBehaviorSequence::Push() {
    SKD_FN(14086f890);
    unsigned int* pushedId = (unsigned int*)this;
    unsigned int val = *pushedId;
    CombatBehaviorThread_Descend(tls_currentThread, (char*)(uintptr_t)val);
}
