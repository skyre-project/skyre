// name: CombatController_CanActAndIsValid  // src: GUESS (confidence: low) (calls two bool predicates on self, returns first only if second is true)
// sub_1408b2b70: returns sub_14086d900(a1) only if sub_14086ffb0(a1) is true, else false
#include "types/CombatBehaviorTreeNode.h"
struct CombatBehaviorTreeNode;
extern "C" bool CombatBehaviorNode_Validate(CombatBehaviorTreeNode* a);  // 14086d900
extern "C" bool WeightedRandomChildSelector_Validate(CombatBehaviorTreeNode* a);  // 14086ffb0

extern "C" bool sub_1408b2b70(CombatBehaviorTreeNode* self /* src: GUESS (low) */) {
    bool firstResult = CombatBehaviorNode_Validate(self);  // src: GUESS (low)
    bool secondResult = WeightedRandomChildSelector_Validate(self);  // src: GUESS (low)
    bool result = firstResult;  // src: GUESS (low)
    if (!secondResult)
        return false;
    return result;
}
