// AStarSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AStarSearch.h
#include "types/AStarSearch.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404e9650  name: AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::`scalar deleting destructor'  // src: LE_MAP (??_G?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02)
// sub_1404e9650: calls sub_1404e91f0(self); if (flag & 1) sub_1415a743c(self, 0x160); returns self.
AStarSearch* AStarSearch::DeletingDtor_BSFastNavmeshTriLocation_BSFastNavmeshEdgeHandle(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1404e9650);
    this->Destruct_1404e91f0();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x160u);
    return this;
}

// sub_1411c9520  name: AStarSearch<BSNavmeshInfo const * __ptr64,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>,22>::`scalar deleting destructor'  // src: FO4_PDB (AStarSearch<BSNavmeshInfo const * __ptr64,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>,22>::`scalar deleting destructor', vtable sim 0.74)
// sub_1411c9520: call sub_1411c9260(this); if (flag & 1) sub_1415a743c(this, 0x1f8); return this.
AStarSearch* AStarSearch::DeletingDtor_BSNavmeshInfo(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411c9520);
    this->Destruct_1411c9260();  // src: GUESS (low)
    // bit 0 selects the extra call with argument 0x1f8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1f8u);
    return this;  // src: GUESS (low)
}

// sub_14123e040  name: AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>::`scalar deleting destructor'  // src: FO4_PDB (AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>::`scalar deleting destructor', vtable sim 0.74)
// sub_14123e040: calls sub_14123dab0(p); if (flags & 1) sub_1415a743c(p, 0x1a8); returns p
AStarSearch* AStarSearch::DeletingDtor_BSPathSmootherPOVNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14123e040);
    this->Destruct_14123dab0();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;  // src: GUESS (low)
}
