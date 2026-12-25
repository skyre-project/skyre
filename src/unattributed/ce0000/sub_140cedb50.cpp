// name: SizeTree_DeleteFixupRight  // src: GUESS (confidence: medium) (red-black delete fix-up on the right-child side, mirror of sub_140ced960; size-tree node layout)
// sub_140cedb50 -- big-bucket size tree: red-black delete fix-up, node is the RIGHT child.
// Exact mirror of sub_140ced960 (left <-> right, +0x28 <-> +0x30): (root slot, &x, &parent);
// the sibling is the parent's LEFT child. Colour bit is bit0 of +0x20 (set = BLACK).
//  1. Red sibling: recolour and rotate right at the parent.
//  2. Sibling with two black (or null) children: paint it red, move up, return 0 (keep looping).
//  3. Otherwise: if the far (left) nephew is black rotate left at the sibling first; then the
//     sibling takes the parent's colour, parent and far nephew go black, rotate right at the
//     parent. Returns 1 (fix-up finished).
typedef unsigned long long u64;

namespace {
struct N {
    u64 sz;
    u64 bprev;
    N* lprev;
    N* lnext;
    u64 par;
    N* left;
    N* right;
    N** root;
};
}

extern "C" char sub_140cedb50(N** rootSlot /* src: GUESS (high) */,
                              N** nodeOut /* src: GUESS (medium) */,
                              N** parentSlot /* src: GUESS (medium) */) {
    N* parent = *parentSlot;  // src: GUESS (medium)
    N* sibling = parent->left;  // src: GUESS (medium)
    if ((sibling->par & 1) == 0) {
        sibling->par |= 1;
        (*parentSlot)->par &= ~1ull;
        N* parentNode = *parentSlot;  // src: GUESS (low)
        N* newTop = parentNode->left;  // src: GUESS (low)
        N* grandParent = (N*)(parentNode->par & ~1ull);  // src: GUESS (low)
        N* movedChild = newTop->right;  // src: GUESS (low)
        newTop->right = parentNode;
        parentNode->par &= 1;
        parentNode->par |= (u64)newTop;
        parentNode->left = movedChild;
        if (movedChild) {
            movedChild->par &= 1;
            movedChild->par |= (u64)parentNode;
        }
        if (grandParent) {
            if (grandParent->right == parentNode)
                grandParent->right = newTop;
            else
                grandParent->left = newTop;
        } else {
            *rootSlot = newTop;
        }
        newTop->par &= 1;
        newTop->par |= (u64)grandParent;
        parent = *parentSlot;
        sibling = parent->left;
    }
    N* sibRight = sibling->right;  // src: GUESS (low)
    N* sibLeft = sibling->left;  // src: GUESS (low)
    if ((!sibRight || (sibRight->par & 1) != 0) && (!sibLeft || (sibLeft->par & 1) != 0)) {
        sibling->par &= ~1ull;
        *nodeOut = *parentSlot;
        *parentSlot = (N*)((*parentSlot)->par & ~1ull);
        return 0;
    }
    if (!sibLeft || (sibLeft->par & 1) != 0) {
        sibRight->par |= 1;
        sibling->par &= ~1ull;
        N* newSibTop = sibling->right;  // src: GUESS (low)
        N* grandParent2 = (N*)sibling->par;  // src: GUESS (low)
        N* movedChild2 = newSibTop->left;  // src: GUESS (low)
        newSibTop->left = sibling;
        sibling->par &= 1;
        sibling->par |= (u64)newSibTop;
        sibling->right = movedChild2;
        if (movedChild2) {
            movedChild2->par &= 1;
            movedChild2->par |= (u64)sibling;
        }
        if (grandParent2) {
            if (grandParent2->left == sibling)
                grandParent2->left = newSibTop;
            else
                grandParent2->right = newSibTop;
        } else {
            *rootSlot = newSibTop;
        }
        newSibTop->par &= 1;
        newSibTop->par |= (u64)grandParent2;
        parent = *parentSlot;
        sibling = parent->left;
    }
    u64 newColour = sibling->par | 1;  // src: GUESS (low)
    if ((parent->par & 1) == 0) newColour = sibling->par & ~1ull;
    sibling->par = newColour;
    (*parentSlot)->par |= 1;
    N* farNephew = sibling->left;  // src: GUESS (low)
    if (farNephew) farNephew->par |= 1;
    N* parentAgain = *parentSlot;  // src: GUESS (low)
    N* pivot = parentAgain->left;  // src: GUESS (low)
    u64 ancestor = parentAgain->par & ~1ull;  // src: GUESS (low)
    N* pivotChild = pivot->right;  // src: GUESS (low)
    pivot->right = parentAgain;
    parentAgain->par &= 1;
    parentAgain->par |= (u64)pivot;
    parentAgain->left = pivotChild;
    if (pivotChild) {
        pivotChild->par &= 1;
        pivotChild->par |= (u64)parentAgain;
    }
    if (ancestor) {
        if (((N*)ancestor)->right == parentAgain)
            ((N*)ancestor)->right = pivot;
        else
            ((N*)ancestor)->left = pivot;
        pivot->par &= 1;
        pivot->par |= ancestor;
        return 1;
    }
    *rootSlot = pivot;
    pivot->par &= 1;
    return 1;
}
