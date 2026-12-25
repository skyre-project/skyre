// CombatBehaviorFallbackSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFallbackSelector.h
#include "types/CombatBehaviorFallbackSelector.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408879b0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408879b0_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408879b0_node) == 0x8, "Struct_1408879b0_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* self /* src: GUESS (medium) */);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418ed320[];

// sub_1408879b0  name: CombatBehaviorFallbackSelector::Create  // src: GUESS (confidence: medium) (lazy-inits MM singleton, allocates 0x28 node, runs base ctor, sets vtable, returns it)
// sub_1408879b0: lazy-init MM singleton, allocate 0x28-byte CombatBehaviorFallbackSelector node, zero fields, run base ctor, set vtable.
// static
CombatBehaviorTreeNode* CombatBehaviorFallbackSelector::Create() {
    SKD_FN(1408879b0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (!node)
        return nullptr;
    ((Struct_1408879b0_node*)node)->unk00 = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(unsigned long long*)&node->childCount = 0;
    try {
        CombatBehaviorTreeNode_ctor(node);  // base ctor (CombatBehaviorTreeNode::Ctor)
    } catch (...) {
        throw;
    }
    *(void**)node = vtbl_1418ed320;
    return node;  // src: GUESS (low)
}
