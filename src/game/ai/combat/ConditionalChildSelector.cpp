// ConditionalChildSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConditionalChildSelector.h
#include "types/ConditionalChildSelector.h"
#include "types/CombatBehaviorTreeValueNodeT.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include "types/CombatBehaviorTreeNodeObjectBase.h"
// Opaque_140870110_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140870110_ctx;
struct Opaque_140870170_resolved;
extern "C" long long* CombatBehaviorTreeValueNode_unsigned_int_GetClassType(void* a);  // 1408712e0
extern "C" bool ChildSelectorBase_ValidateChildren(CombatBehaviorTreeNodeObjectBase* a, void* b);  // 14086fa60

// sub_140870110  name: ConditionalChildSelector::SelectChild  // src: FO4_PDB (ConditionalChildSelector::SelectChild, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.900), agrees with candidate rank 1)
int ConditionalChildSelector::SelectChild(CombatBehaviorTreeNode* list /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */) {
    SKD_FN(140870110);
    Opaque_140870110_ctx* ctx /* src: GUESS (low) */ = (Opaque_140870110_ctx*)this;
    unsigned index = startIndex + 1;  // src: GUESS (medium)
    if (index >= list->childCount)
        return -1;
    while (1) {
        CombatBehaviorTreeValueNodeT* entry = ((CombatBehaviorTreeValueNodeT**)list->children)[(size_t)index];  // src: GUESS (medium) [retyped entry -> CombatBehaviorTreeValueNodeT: GUESS (confidence: medium), read off the code]
        // Virtual predicate on the entry; a nonzero result means a match.
        if (((unsigned int (*)(void*))(*(const CombatBehaviorTreeValueNodeT_vtbl**)entry)->GetValue)(entry))
            break;
        index = index + 1;
        if (index >= list->childCount)
            return -1;
    }
    return index;
}

// sub_140870170  name: ConditionalChildSelector::Validate  // src: FO4_PDB (ConditionalChildSelector::Validate, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_140870170: forwards a1 and the result of sub_1408712e0(a1) to sub_14086fa60 (tail call).
// static
bool ConditionalChildSelector::Validate(CombatBehaviorTreeNodeObjectBase* apNode /* name src: FO4_PDB */) {
    SKD_FN(140870170);
    Opaque_140870170_resolved* resolved = (Opaque_140870170_resolved*)(CombatBehaviorTreeValueNode_unsigned_int_GetClassType(apNode));  // src: GUESS (low)
    return ChildSelectorBase_ValidateChildren(apNode, resolved);
}
