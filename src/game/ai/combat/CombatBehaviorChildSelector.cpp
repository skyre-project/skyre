// CombatBehaviorChildSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorChildSelector.h
#include "types/CombatBehaviorChildSelector.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
extern "C" char DAT_14195ab28[];
struct CombatBehaviorTreeNode;
struct MemoryManager;

MADE_BY(CombatBehaviorTreeNode_Base, 0x28, 1408752f0);
namespace made {
namespace {
// zeroed before its constructor runs
struct CombatBehaviorTreeNode : CombatBehaviorTreeNode_Base {};
}
}  // namespace made
namespace made {
namespace {
struct CombatBehaviorTreeNodeObject_CombatBehaviorTreeNodeObject_CombatBehaviorChildSelector_Condition : CombatBehaviorTreeNode {
    __forceinline CombatBehaviorTreeNodeObject_CombatBehaviorTreeNodeObject_CombatBehaviorChildSelector_Condition() : CombatBehaviorTreeNode() { vtable = CombatBehaviorTreeNodeObject_CombatBehaviorTreeNodeObject_CombatBehaviorChildSelector_Condition_vftable; }
};
}
}  // namespace made

// sub_1408c5860  name: CombatBehaviorChildSelector::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte child selector node)
// Lazy-init MemoryManager allocation of a 0x28-byte CombatBehaviorChildSelector node; zero-init, init helper, vtable store.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorChildSelector::Create() {
    SKD_FN(1408c5860);
    return (CombatBehaviorTreeNodeObject*)new made::CombatBehaviorTreeNodeObject_CombatBehaviorTreeNodeObject_CombatBehaviorChildSelector_Condition;
}
