// name: CombatBehaviorChildSelector<ValueChildSelector>::Validate  // src: FO4_PDB (CombatBehaviorChildSelector<ValueChildSelector>::Validate, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.826), agrees with candidate rank 1)
// sub_14087da60: returns sub_14086d900(a1) only when sub_140870060(a1) is also true.
#include "types/CombatBehaviorTreeNode.h"
struct CombatBehaviorTreeNode;
extern "C" bool CombatBehaviorNode_Validate(CombatBehaviorTreeNode* a);  // 14086d900
extern "C" unsigned char ValueChildSelector_Validate(const CombatBehaviorTreeNode* a);  // 140870060

extern "C" bool sub_14087da60(CombatBehaviorTreeNode* apNode /* name src: FO4_PDB */) {
    bool firstCheck = CombatBehaviorNode_Validate(apNode);  // src: GUESS (low)
    bool secondCheck = ValueChildSelector_Validate(apNode);  // src: GUESS (low) (CombatBehavior::IsCompatibleWithChildren)
    // Both calls always run; the second check gates the first's result.
    if (!secondCheck)
        return false;
    return firstCheck;  // src: GUESS (low)
}
