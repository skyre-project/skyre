// name: Actor_IsQualifiedAndActive  // src: GUESS (confidence: low) (thin wrapper ANDing two unnamed predicates on the same argument; both are called unconditionally)
// Returns sub_14086d900(a) only when sub_140870170(a) is also true; otherwise false.
#include "types/CombatBehaviorTreeNodeObjectBase.h"
struct CombatBehaviorTreeNode;
extern "C" bool CombatBehaviorNode_Validate(CombatBehaviorTreeNode* a);  // 14086d900
extern "C" bool ConditionalChildSelector_Validate(const CombatBehaviorTreeNode* a);  // 140870170

extern "C" bool sub_14088ca90(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */) {
    bool firstResult = CombatBehaviorNode_Validate(self);  // src: GUESS (low)
    bool secondResult = ConditionalChildSelector_Validate((const CombatBehaviorTreeNode*)self);  // src: GUESS (low)
    if (!secondResult)
        return false;
    return firstResult;  // src: GUESS (low)
}
