// name: CombatBehaviorTree_AreChildrenOfType_Value  // src: GUESS (confidence: low) (whether all elements of a node match the type name of CombatBehaviorTreeValueNode; the child selector's conditions ask it)
// sub_14086fd70: calls sub_140871420() and tail-forwards (a1, result) to sub_14086fa60.
#include "types/CombatBehaviorTreeNodeObjectBase.h"
struct Opaque_14086fd70_helper_result;
extern "C" void* CombatBehaviorTreeValueNode_float_GetClassType(void);  // 140871420
extern "C" bool ChildSelectorBase_ValidateChildren(CombatBehaviorTreeNodeObjectBase* a1, void* a2);  // 14086fa60

extern "C" bool sub_14086fd70(CombatBehaviorTreeNodeObjectBase* target /* src: GUESS (low) */) {
    Opaque_14086fd70_helper_result* helper_result = (Opaque_14086fd70_helper_result*)(CombatBehaviorTreeValueNode_float_GetClassType());  // src: GUESS (low)
    return ChildSelectorBase_ValidateChildren(target, helper_result);
}
