// ValueChildSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ValueChildSelector.h
#include "types/ValueChildSelector.h"
#include "types/CombatBehaviorTreeValueNodeT.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
// Opaque_14086ffe0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086ffe0_ctx;
extern "C" void* CombatBehaviorTreeValueNode_unsigned_int_GetClassType();

// sub_14086ffe0  name: ValueChildSelector::SelectChild  // src: FO4_PDB (ValueChildSelector::SelectChild, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.888), agrees with candidate rank 1)
unsigned int ValueChildSelector::SelectChild(CombatBehaviorTreeValueNodeT* apNode /* name src: FO4_PDB */, unsigned int auiCurrentChild /* name src: FO4_PDB */) {
    SKD_FN(14086ffe0);
    Opaque_14086ffe0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14086ffe0_ctx*)this;
    unsigned int index = auiCurrentChild + 1;  // start scanning after startIndex (src: GUESS (low))
    unsigned int key = ((unsigned int (*)(void*))(*(const CombatBehaviorTreeValueNodeT_vtbl**)apNode)->GetValue)(apNode);  // src: GUESS (medium)
    if (index >= apNode->childCount)
        return 0xFFFFFFFFu;
    for (;;) {
        char* entry = ((char**)apNode->children)[(size_t)index];  // src: GUESS (medium)
        if (((unsigned int (*)(void*))(*(const CombatBehaviorTreeValueNodeT_vtbl**)entry)->GetValue)(entry) == key)
            break;
        index++;
        if (index >= apNode->childCount)
            return 0xFFFFFFFFu;
    }
    return index;  // src: GUESS (low)
}

// sub_140870060  name: ValueChildSelector::Validate  // src: FO4_PDB (ValueChildSelector::Validate, callgraph sim 0.79)
// Compares a vtable-derived object's first qword against a reference and folds over a child array.
// static
unsigned char ValueChildSelector::Validate(CombatBehaviorTreeNode* apNode /* name src: FO4_PDB */) {
    SKD_FN(140870060);
    void** refQword = (void**)CombatBehaviorTreeValueNode_unsigned_int_GetClassType();  // src: GUESS (medium)
    s64* ownQword = (s64*)((void* (*)(void*))(*(const CombatBehaviorTreeNode_vtbl**)apNode)->GetType)(apNode);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    bool firstMatches = (*ownQword == (long long)*refQword);  // src: GUESS (medium)
    unsigned char fallbackResult = 0;  // src: GUESS (medium)
    void** refQwordAgain = (void**)CombatBehaviorTreeValueNode_unsigned_int_GetClassType();  // src: GUESS (low)
    bool allMatch = true;  // src: GUESS (medium)
    // Fold over the child array at +0x18; count at +0x20.
    unsigned index = 0;  // src: GUESS (high)
    while (index < apNode->childCount) {
        char* child = ((char**)(apNode->children))[index];  // src: GUESS (medium)
        s64* childQword = (s64*)(*(void* (**)(void*))(*(char**)child + 0x48))(child);  // src: GUESS (low)
        bool childMatch = false;  // src: GUESS (medium)
        if (*childQword == (long long)*refQwordAgain)
            childMatch = allMatch;
        allMatch = childMatch;
        ++index;
    }
    if (allMatch)
        return firstMatches;
    return fallbackResult;  // src: GUESS (low)
}
