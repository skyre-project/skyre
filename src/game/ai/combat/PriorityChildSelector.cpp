// PriorityChildSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PriorityChildSelector.h
#include "types/PriorityChildSelector.h"
#include <stdint.h>
#include "types/CombatBehaviorTreeNodeObjectBase.h"
// Opaque_14086fb00_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086fb00_unusedCtx;
namespace {
// Struct_14086fb00_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086fb00_list {
    unsigned char _pad_0[0x18];
    void* children;                        // 18  src: GUESS (medium)
    unsigned int childCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14086fb00_list) == 0x28, "Struct_14086fb00_list layout");
}
struct Opaque_14086fb70_target;
extern "C" void* CombatBehaviorTreeValueNode_unsigned_int_GetClassType();  // 1408712e0
extern "C" bool ChildSelectorBase_ValidateChildren(CombatBehaviorTreeNodeObjectBase* a1, void* p);  // 14086fa60

// sub_14086fb00  name: PriorityChildSelector::SelectChild  // src: FO4_PDB (order: between 14086ec30 and 14086ffe0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 105, here 105)
unsigned int PriorityChildSelector::SelectChild(void* list__p, unsigned int startIndex /* src: GUESS (medium) */) {
    SKD_FN(14086fb00);
    Opaque_14086fb00_unusedCtx* unusedCtx /* src: GUESS (high) */ = (Opaque_14086fb00_unusedCtx*)this;
    Struct_14086fb00_list* list /* src: GUESS (low) */ = (Struct_14086fb00_list*)list__p;
    unsigned int bestScore = 0;  // src: GUESS (medium)
    unsigned int index = startIndex + 1;  // src: GUESS (medium)  // scan begins after startIndex
    unsigned int bestIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    // list: element pointer array at +0x18, element count at +0x20
    for (; index < list->childCount; index = index + 1) {
        char* entry = ((char**)list->children)[(uint64_t)index];  // src: GUESS (medium)
        unsigned int score = (*(unsigned int (**)(void*))(*(char**)entry + 0x50))(entry);  // src: GUESS (medium)
        if (score > bestScore) {
            bestScore = score;
            bestIndex = index;
            // 100 is the early-out score
            if (score == 0x64) break;
        }
    }
    return bestIndex;  // src: GUESS (low)
}

// sub_14086fb70  name: PriorityChildSelector::Validate  // src: FO4_PDB (order: between 14086ec30 and 14086ffe0; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 30, here 30)
// sub_14086fb70: calls sub_1408712e0() and tail-jumps to sub_14086fa60(selectorNode, result).
// static
bool PriorityChildSelector::Validate(CombatBehaviorTreeNodeObjectBase* selectorNode /* src: GUESS (low) */) {
    SKD_FN(14086fb70);
    Opaque_14086fb70_target* target = (Opaque_14086fb70_target*)(CombatBehaviorTreeValueNode_unsigned_int_GetClassType());  // src: GUESS (low)
    return ChildSelectorBase_ValidateChildren(selectorNode, target);
}
