// AStarSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AStarSearch.h
#include "types/AStarSearch.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404e5bd0  name: AStarSearch<ParentSpaceNode,TeleportLink,1>::`scalar deleting destructor'  // src: LE_MAP (??_G?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00)
AStarSearch* AStarSearch::DeletingDtor_ParentSpaceNode(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404e5bd0);
    this->Destruct_1404e5920();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x150u);
    return this;  // src: GUESS (low)
}
