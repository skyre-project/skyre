// name: RBTree_EraseNode  // src: GUESS (confidence: medium) (standard red-black delete: successor splice, colour-bit fix-up, rotations, root slot at +0x20)
// Takes a block out of the red-black tree in which the scrap heap keeps its large free blocks, and colors and turns the tree so
// that each way down has the same number of black nodes again.
#include <stddef.h>
#include <stdint.h>

enum Side { kLeft = 0,
            kRight = 1 };

struct Node {  // ScrapHeap's FreeTreeNode
    static constexpr uintptr_t kBlack = 1;  // in parentAndColor; a red node has 0

    void* unk00[4];                     // 00  the part of every free block
    Node** root;                        // 20  where the tree keeps its root
    Node* child[2];                     // 28  by Side
    uintptr_t parentAndColor;           // 38

    __forceinline Node* Parent() const { return (Node*)(parentAndColor & ~kBlack); }
    __forceinline void SetParent(Node* parent) { parentAndColor = (parentAndColor & kBlack) | (uintptr_t)parent; }
    __forceinline bool IsBlack() const { return (parentAndColor & kBlack) != 0; }
    __forceinline void SetBlack(bool isBlack) { parentAndColor = (parentAndColor & ~kBlack) | (isBlack ? kBlack : 0); }
};
static_assert(offsetof(Node, parentAndColor) == 0x38, "Node layout");

// The empty places at the ends of the tree count as black.
static __forceinline bool IsBlack(const Node* node) { return !node || node->IsBlack(); }

static __forceinline void SetParent(Node* node, Node* parent) {
    if (node)
        node->SetParent(parent);
}

// Puts `node` where `old` is: under the parent, or at the root.
static __forceinline void Replace(Node** root, Node* parent, const Node* old, Node* node) {
    if (!parent)
        *root = node;
    else
        parent->child[parent->child[kLeft] == old ? kLeft : kRight] = node;
}

// Lets the node sink to the given side; its child on the other side takes its place.
static __forceinline void Rotate(Node** root, Node* node, Side side) {
    const Side other = side == kLeft ? kRight : kLeft;
    Node* riser = node->child[other];
    Node* parent = node->Parent();
    Node* moved = riser->child[side];
    riser->child[side] = node;
    node->SetParent(riser);
    node->child[other] = moved;
    SetParent(moved, node);
    Replace(root, parent, node, riser);
    riser->SetParent(parent);
}

// The ways through `parent` on the given side have a black node too few. Returns whether the tree is right now; if not, the same
// is true of the ways through the parent.
static __forceinline bool Balance(Node** root, Node* parent, Side side) {
    const Side other = side == kLeft ? kRight : kLeft;
    Node* sibling = parent->child[other];
    if (!sibling->IsBlack()) {
        sibling->SetBlack(true);
        parent->SetBlack(false);
        Rotate(root, parent, side);
        sibling = parent->child[other];
    }
    if (IsBlack(sibling->child[side]) && IsBlack(sibling->child[other])) {
        sibling->SetBlack(false);
        return false;
    }
    if (IsBlack(sibling->child[other])) {
        sibling->child[side]->SetBlack(true);
        sibling->SetBlack(false);
        Rotate(root, sibling, other);
        sibling = parent->child[other];
    }
    sibling->SetBlack(parent->IsBlack());
    parent->SetBlack(true);
    if (sibling->child[other])
        sibling->child[other]->SetBlack(true);
    Rotate(root, parent, side);
    return true;
}

// Puts the next node in order into the place of a node with two children. Returns the parent of the place that becomes free.
static __forceinline Node* ReplaceBySuccessor(Node** root, Node* node, Node* successor) {
    Node* left = node->child[kLeft];
    Node* right = node->child[kRight];
    left->SetParent(successor);
    successor->child[kLeft] = left;
    Node* parent = successor;
    if (right != successor) {
        parent = successor->Parent();
        Node* child = successor->child[kRight];
        SetParent(child, parent);
        parent->child[kLeft] = child;
        successor->child[kRight] = right;
        right->SetParent(successor);
    }
    Replace(root, node->Parent(), node, successor);
    successor->parentAndColor = node->parentAndColor;
    return parent;
}

extern "C" void sub_140ce04e0(Node* node) {
    Node** root = node->root;
    Node* child;  // comes into the place that becomes free; may be null
    Node* parent;  // of that place
    bool isBlackNodeLost;
    if (node->child[kLeft] && node->child[kRight]) {
        Node* successor = node->child[kRight];
        while (successor->child[kLeft])
            successor = successor->child[kLeft];
        child = successor->child[kRight];
        isBlackNodeLost = successor->IsBlack();
        parent = ReplaceBySuccessor(root, node, successor);
    } else {
        child = node->child[kLeft] ? node->child[kLeft] : node->child[kRight];
        isBlackNodeLost = node->IsBlack();
        parent = node->Parent();
        SetParent(child, parent);
        Replace(root, parent, node, child);
    }
    if (!isBlackNodeLost)
        return;
    while (child != *root && IsBlack(child)) {
        const Side side = child == parent->child[kLeft] ? kLeft : kRight;
        if (Balance(root, parent, side))
            break;
        child = parent;
        parent = parent->Parent();
    }
    if (child)
        child->SetBlack(true);
}
