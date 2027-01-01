// CombatBehaviorFallbackSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFallbackSelector.h
#include "types/CombatBehaviorFallbackSelector.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408879b0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408879b0_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408879b0_node) == 0x8, "Struct_1408879b0_node layout");
}
extern "C" char vtbl_1418ed320[];

MADE_BY(CombatBehaviorTreeNode_Base, 0x28, 1408752f0);
namespace made {
namespace {
// zeroed before its constructor runs
struct CombatBehaviorTreeNode : CombatBehaviorTreeNode_Base {};
}
}  // namespace made
namespace made {
namespace {
struct CombatBehaviorTreeNodeObject_1418ed320 : CombatBehaviorTreeNode {
    __forceinline CombatBehaviorTreeNodeObject_1418ed320() : CombatBehaviorTreeNode() { vtable = vtbl_1418ed320; }
};
}
}  // namespace made

// sub_1408879b0  name: CombatBehaviorFallbackSelector::Create  // src: GUESS (confidence: medium) (lazy-inits MM singleton, allocates 0x28 node, runs base ctor, sets vtable, returns it)
// sub_1408879b0: lazy-init MM singleton, allocate 0x28-byte CombatBehaviorFallbackSelector node, zero fields, run base ctor, set vtable.
// static
CombatBehaviorTreeNode* CombatBehaviorFallbackSelector::Create() {
    SKD_FN(1408879b0);
    return (CombatBehaviorTreeNode*)new made::CombatBehaviorTreeNodeObject_1418ed320;
}
