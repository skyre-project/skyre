// name: IsEnabledAndConditionMet  // src: GUESS (confidence: low) (returns inner predicate only if gate predicate passes, else false; owner class unclear)
// sub_14088cad0: returns sub_14086d900(a1) if sub_14086fd70(a1) is true, else false
#include "types/CombatBehaviorTreeNodeObjectBase.h"
struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeNodeObjectBase;
extern "C" bool CombatBehaviorNode_Validate(CombatBehaviorTreeNode* a);  // 14086d900
extern "C" long long sub_14086fd70(CombatBehaviorTreeNodeObjectBase* a1);

extern "C" bool sub_14088cad0(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (low) */) {
    bool innerResult = CombatBehaviorNode_Validate(self);  // src: GUESS (low)
    bool gate = sub_14086fd70(self);  // src: GUESS (low)
    if (!gate)
        return false;
    return innerResult;  // src: GUESS (low)
}
