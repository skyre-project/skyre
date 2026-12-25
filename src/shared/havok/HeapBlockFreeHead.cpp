// HeapBlockFreeHead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HeapBlockFreeHead.h
#include "types/HeapBlockFreeHead.h"
#include <stdint.h>
namespace {

struct Block {
    uint64_t sizeAndFlags;              // 00
    uint64_t unk8;                      // 08
    Block* previousSameSize;            // 10
    Block* nextSameSize;                // 18
    uint64_t parentAndColor;            // 20
    Block* children[2];                 // 28  smaller, larger
    Block** root;                       // 38
};

constexpr uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFF;
constexpr uint64_t kIsTreeNode = 0x8000000000000000;
constexpr uint64_t kBlack = 1;  // in parentAndColor

enum Side { kSmaller = 0,
            kLarger = 1 };

}
// namespace
static __forceinline uint64_t SizeOf(const Block* block) { return block->sizeAndFlags & kSizeMask; }
static __forceinline Block* ParentOf(const Block* block) { return (Block*)(block->parentAndColor & ~kBlack); }
static __forceinline bool IsBlack(const Block* block) { return !block || (block->parentAndColor & kBlack); }
static __forceinline Side SideOf(const Block* block, const Block* parent) { return parent->children[kSmaller] == block ? kSmaller : kLarger; }
static __forceinline void SetParent(Block* block, Block* parent) {
    block->parentAndColor = (uint64_t)parent | (block->parentAndColor & kBlack);
}
// Moves a block down to `side`; its child at the other side takes its place.
static __forceinline void Rotate(Block** root, Block* block, Side side) {
    Side other = side == kSmaller ? kLarger : kSmaller;
    Block* child = block->children[other];
    Block* parent = ParentOf(block);
    Block* moved = child->children[side];
    child->children[side] = block;
    SetParent(block, child);
    block->children[other] = moved;
    if (moved)
        SetParent(moved, block);
    if (parent)
        parent->children[SideOf(block, parent)] = child;
    else
        *root = child;
    SetParent(child, parent);
}
static __forceinline void AddToList(Block* first, Block* block) {
    block->previousSameSize = first;
    block->nextSameSize = first->nextSameSize;
    if (first->nextSameSize)
        first->nextSameSize->previousSameSize = block;
    first->nextSameSize = block;
}
// A red block may not have a red parent.
static __forceinline void Rebalance(Block** root, Block* block) {
    for (Block* parent = ParentOf(block); parent && !IsBlack(parent); parent = ParentOf(block)) {
        Block* grandparent = ParentOf(parent);
        Side side = SideOf(parent, grandparent);
        Side other = side == kSmaller ? kLarger : kSmaller;
        Block* uncle = grandparent->children[other];
        if (!IsBlack(uncle)) {
            parent->parentAndColor |= kBlack;
            uncle->parentAndColor |= kBlack;
            if (ParentOf(grandparent))
                grandparent->parentAndColor &= ~kBlack;
            block = grandparent;
            continue;
        }
        if (parent->children[other] == block) {
            Rotate(root, parent, side);
            parent = block;
        }
        parent->parentAndColor |= kBlack;
        grandparent->parentAndColor &= ~kBlack;
        Rotate(root, grandparent, other);
        break;
    }
}
// sub_140ced5d0 -- MemoryHeap big-bucket size tree: remove a free block.
// Node layout as in sub_140ced2f0: +0x10 list prev, +0x18 list next, +0x20 parent|colour
// (bit0 set = BLACK), +0x28 left, +0x30 right, +0x38 root slot; word 0 bit63 = "is a tree node"
// (bit62 = free).
//  * Not a tree node (a list follower of an equal-size tree node): just unlink it from the list.
//  * Tree node with list followers: sub_140cedd40 hands its tree position to a follower
//    (next if present, else prev), then it is unlinked from the list.
//  * Lone tree node: red-black delete. A node with two children is swapped for its in-order
//    successor (leftmost of the right subtree), a node with <=1 child is spliced out; if a black
//    node left the tree the double-black fix-up loop runs, calling sub_140ced960 (node is the
//    left child, sibling on the right) or sub_140cedb50 (mirror image). (src: GUESS (low))
// Returns an unused value.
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
extern "C" unsigned long long ReplaceBigBucketTreeNode(void* slot, void* old, void* repl);
extern "C" char RBTreeDeleteFixupLeft(void* root, void* x, void* parent);
extern "C" char SizeTree_DeleteFixupRight(void* root, void* x, void* parent);
#define BIT63 0x8000000000000000ull

// sub_140ced2f0  name: HeapBlockFreeHead::TreeInsert  // src: FO4_PDB (?TreeInsert@HeapBlockFreeHead@@SAXAEAPEAV1@PEAVHeapBlock@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 8.0 above the next one)
// Adds a free block to one of the heap's trees, which are red-black trees in the order of the blocks' sizes. Of the blocks of one
// size only the first is in the tree; the others hang behind it in a list.
// static
void HeapBlockFreeHead::TreeInsert(void* root__p, void* block__p) {
    SKD_FN(140ced2f0);
    Block** root = (Block**)root__p;
    Block* block = (Block*)block__p;
    const uint64_t size = SizeOf(block);
    Block* parent = nullptr;
    for (Block* node = *root; node;) {
        if (SizeOf(node) == size) {
            AddToList(node, block);
            return;
        }
        parent = node;
        node = node->children[size > SizeOf(node) ? kLarger : kSmaller];
    }
    block->sizeAndFlags |= kIsTreeNode;
    block->children[kSmaller] = nullptr;
    block->children[kLarger] = nullptr;
    block->root = root;
    if (!parent) {
        block->parentAndColor = kBlack;
        *root = block;
        return;
    }
    block->parentAndColor = (uint64_t)parent;
    parent->children[size > SizeOf(parent) ? kLarger : kSmaller] = block;
    Rebalance(root, block);
}

// sub_140ced5d0  name: HeapBlockFreeHead::TreeRemove  // src: FO4_PDB (HeapBlockFreeHead::TreeRemove, grow rv6 G1)
// sub_140ced5d0 -- MemoryHeap big-bucket size tree: remove a free block.
// Node layout as in sub_140ced2f0: +0x10 list prev, +0x18 list next, +0x20 parent|colour
// (bit0 set = BLACK), +0x28 left, +0x30 right, +0x38 root slot; word 0 bit63 = "is a tree node"
// (bit62 = free).
//  * Not a tree node (a list follower of an equal-size tree node): just unlink it from the list.
//  * Tree node with list followers: sub_140cedd40 hands its tree position to a follower
//    (next if present, else prev), then it is unlinked from the list.
//  * Lone tree node: red-black delete. A node with two children is swapped for its in-order
//    successor (leftmost of the right subtree), a node with <=1 child is spliced out; if a black
//    node left the tree the double-black fix-up loop runs, calling sub_140ced960 (node is the
//    left child, sibling on the right) or sub_140cedb50 (mirror image). (src: GUESS (low))
// Returns an unused value.
// static
u64 HeapBlockFreeHead::TreeRemove(void* block__p) {
    SKD_FN(140ced5d0);
    N* block /* src: GUESS (high) */ = (N*)block__p;
    N* node = block;  // src: GUESS (medium) same block, kept for the tree-side code
    N* next = node->lnext;  // src: GUESS (low)
    u64 result;
    N** root;
    N* child;  // src: GUESS (low)
    N* splice;  // src: GUESS (low)
    N* succ;  // src: GUESS (low)
    N* cur;  // src: GUESS (low)
    N* x;
    N* xparent;  // src: GUESS (low)
    u64 parent_bits, parent_ptr, par_bits2, par_ptr2, new_par;
    char black;  // src: GUESS (medium) colour of the removed node

    if ((block->sz & 0xC000000000000000ull) != 0xC000000000000000ull) {
        N* prev = block->lprev;  // src: GUESS (low)
        if (prev) prev->lnext = next;
        if (next) {
            next->lprev = prev;
            block->lprev = 0;
            block->lnext = 0;
            return 0;
        }
        goto LABEL_12;
    }
    root = block->root;
    N* repl = next;  // src: GUESS (medium) follower that takes the tree position
    if (!repl) repl = block->lprev;
    if (repl) {
        ReplaceBigBucketTreeNode(root, block, repl);
        N* p = node->lprev;
        N* n = node->lnext;
        if (p) p->lnext = n;
        if (n) n->lprev = p;
    LABEL_12:
        node->lprev = 0;
        node->lnext = 0;
        return 0;
    }
    N* left = block->left;
    N* right = block->right;
    black = node->par & 1;
    if (left) {
        if (right) {
            cur = right->left;
            for (succ = right; cur; cur = cur->left) succ = cur;
            splice = succ->right;
            x = splice;
            child = splice;
            if (succ != node) {
                left->par &= 1;
                left->par |= (u64)succ;
                succ->left = left;
                if (right == succ) {
                    parent_bits = (u64)succ;
                    xparent = succ;
                } else {
                    parent_bits = succ->par & ~1ull;
                    xparent = (N*)parent_bits;
                    if (splice) {
                        splice->par &= 1;
                        splice->par |= parent_bits;
                    }
                    ((N*)parent_bits)->left = splice;
                    succ->right = right;
                    right->par &= 1;
                    right->par |= (u64)succ;
                }
                parent_ptr = node->par & ~1ull;
                if (parent_ptr) {
                    if (node == ((N*)parent_ptr)->left)
                        ((N*)parent_ptr)->left = succ;
                    else
                        ((N*)parent_ptr)->right = succ;
                } else {
                    *root = succ;
                }
                par_bits2 = parent_ptr | ((unsigned int)succ->par & 1);
                par_ptr2 = parent_ptr & ~1ull;
                new_par = par_bits2 | 1;
                if (!black) new_par = par_ptr2;
                black = par_bits2 & 1;
                succ->par = new_par;
                goto LABEL_40;
            }
        } else {
            splice = left;
            x = left;
            child = left;
        }
    } else {
        splice = right;
        x = right;
        child = right;
    }
    parent_bits = node->par & ~1ull;
    xparent = (N*)parent_bits;
    if (child) {
        splice->par &= 1;
        splice->par |= parent_bits;
    }
    if (parent_bits) {
        if (node == ((N*)parent_bits)->left)
            ((N*)parent_bits)->left = splice;
        else
            ((N*)parent_bits)->right = splice;
    } else {
        *root = splice;
    }
LABEL_40:
    result = 0x7FFFFFFFFFFFFFFFull;
    node->sz &= ~BIT63;
    if (black) {
        while (splice != *root && (!splice || (splice->par & 1) != 0)) {
            if (splice == ((N*)parent_bits)->left)
                result = RBTreeDeleteFixupLeft(root, &x, &xparent);  // src: GUESS (low)
            else
                result = SizeTree_DeleteFixupRight(root, &x, &xparent);  // src: GUESS (low)
            splice = x;
            if ((char)result) break;
            parent_bits = (u64)xparent;
        }
        if (splice) splice->par |= 1;
    }
    return result;
}
