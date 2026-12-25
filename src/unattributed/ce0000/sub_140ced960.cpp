// name: RBTreeDeleteFixupLeft  // src: GUESS (confidence: medium) (red-black delete fix-up for a left-child double-black node; recolour, rotate, return loop flag)
// sub_140ced960 -- big-bucket size tree: red-black delete fix-up, node is the LEFT child.
// (root slot, &x, &parent): x (may be null) is the "double-black" position, *parent its parent.
// Colour bit is bit0 of +0x20 (set = BLACK); +0x28 left, +0x30 right.
//  1. Red sibling: recolour and rotate left at the parent, sibling is now the new right child.
//  2. Sibling with two black (or null) children: paint the sibling red, move up (x = parent,
//     parent = grandparent) and return 0 so the caller keeps looping.
//  3. Otherwise (a red nephew exists): if the far (right) nephew is black, rotate right at the
//     sibling first; then the sibling takes the parent's colour, parent and far nephew go black,
//     rotate left at the parent. Returns 1 (fix-up finished).
typedef unsigned long long u64;

namespace {
// Tree node layout: +0x00 sz, +0x20 par (bit0 = colour, set = BLACK), +0x28 left, +0x30 right, +0x38 root.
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

extern "C" char sub_140ced960(N** root /* src: GUESS (high) */, N** x_slot /* src: GUESS (high) */, N** parent_slot /* src: GUESS (high) */) {
    N* parent = *parent_slot;  // src: GUESS (medium)
    N* sibling = parent->right;  // src: GUESS (medium)
    if ((sibling->par & 1) == 0) {
        // Red sibling: recolour and rotate left at the parent.
        sibling->par |= 1;
        (*parent_slot)->par &= ~1ull;
        N* pivot = *parent_slot;  // src: GUESS (medium)
        N* newTop = pivot->right;  // src: GUESS (medium)
        N* grandparent = (N*)(pivot->par & ~1ull);  // src: GUESS (medium)
        N* middle = newTop->left;  // src: GUESS (medium)
        newTop->left = pivot;
        pivot->par &= 1;
        pivot->par |= (u64)newTop;
        pivot->right = middle;
        if (middle) {
            middle->par &= 1;
            middle->par |= (u64)pivot;
        }
        if (grandparent) {
            if (grandparent->left == pivot)
                grandparent->left = newTop;
            else
                grandparent->right = newTop;
        } else {
            *root = newTop;
        }
        newTop->par &= 1;
        newTop->par |= (u64)grandparent;
        parent = *parent_slot;
        sibling = parent->right;
    }
    N* sibLeft = sibling->left;  // src: GUESS (medium)
    N* sibRight = sibling->right;  // src: GUESS (medium)
    if ((!sibLeft || (sibLeft->par & 1) != 0) && (!sibRight || (sibRight->par & 1) != 0)) {
        // Both nephews black: repaint sibling red and move the double-black up.
        sibling->par &= ~1ull;
        *x_slot = *parent_slot;
        *parent_slot = (N*)((*parent_slot)->par & ~1ull);
        return 0;
    }
    if (!sibRight || (sibRight->par & 1) != 0) {
        // Far nephew black: rotate right at the sibling first.
        sibLeft->par |= 1;
        sibling->par &= ~1ull;
        N* nearNephew = sibling->left;  // src: GUESS (medium)
        N* sibParent = (N*)sibling->par;  // src: GUESS (medium)
        N* nephewInner = nearNephew->right;  // src: GUESS (medium)
        nearNephew->right = sibling;
        sibling->par &= 1;
        sibling->par |= (u64)nearNephew;
        sibling->left = nephewInner;
        if (nephewInner) {
            nephewInner->par &= 1;
            nephewInner->par |= (u64)sibling;
        }
        if (sibParent) {
            if (sibParent->right == sibling)
                sibParent->right = nearNephew;
            else
                sibParent->left = nearNephew;
        } else {
            *root = nearNephew;
        }
        nearNephew->par &= 1;
        nearNephew->par |= (u64)sibParent;
        parent = *parent_slot;
        sibling = parent->right;
    }
    u64 newParBits = sibling->par | 1;  // src: GUESS (medium)
    if ((parent->par & 1) == 0) newParBits = sibling->par & ~1ull;
    sibling->par = newParBits;
    (*parent_slot)->par |= 1;
    N* farNephew = sibling->right;  // src: GUESS (medium)
    if (farNephew) farNephew->par |= 1;
    N* pivot2 = *parent_slot;  // src: GUESS (medium)
    N* sibling2 = pivot2->right;  // src: GUESS (medium)
    u64 grandparent2 = pivot2->par & ~1ull;  // src: GUESS (medium)
    N* inner2 = sibling2->left;  // src: GUESS (medium)
    sibling2->left = pivot2;
    pivot2->par &= 1;
    pivot2->par |= (u64)sibling2;
    pivot2->right = inner2;
    if (inner2) {
        inner2->par &= 1;
        inner2->par |= (u64)pivot2;
    }
    if (grandparent2) {
        if (((N*)grandparent2)->left == pivot2)
            ((N*)grandparent2)->left = sibling2;
        else
            ((N*)grandparent2)->right = sibling2;
        sibling2->par &= 1;
        sibling2->par |= grandparent2;
        return 1;
    }
    *root = sibling2;
    sibling2->par &= 1;
    return 1;
}
