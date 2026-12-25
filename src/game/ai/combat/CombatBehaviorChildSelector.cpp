// CombatBehaviorChildSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorChildSelector.h
#include "types/CombatBehaviorChildSelector.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195ab28[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_1408c5860  name: CombatBehaviorChildSelector::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte child selector node)
// Lazy-init MemoryManager allocation of a 0x28-byte CombatBehaviorChildSelector node; zero-init, init helper, vtable store.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorChildSelector::Create() {
    SKD_FN(1408c5860);
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (child selector node allocated from MemoryManager)
    if (!node)
        return nullptr;
    ((unsigned long long*)node)[0] = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(unsigned long long*)&node->childCount = 0;
    CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
    // store vtable pointer after base init (overwrites slot 0 of the node)
    *(void**)node = CombatBehaviorTreeNodeObject_CombatBehaviorTreeNodeObject_CombatBehaviorChildSelector_Condition_vftable;
    return node;  // src: GUESS (low)
}
