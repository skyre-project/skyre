// msvc_tree_extract.h -- taking a node out of the red-black tree behind std::map and std::set (MSVC's _Tree::_Extract). Retail has one
// copy per element type. src: GUESS (confidence: high) (what the code does; names as in MSVC's <xtree>)
#pragma once
#include <stddef.h>

namespace msvctree {

enum Color : char { kRed = 0, kBlack = 1 };

struct Link {
    Link* left;    // 00
    Link* parent;  // 08
    Link* right;   // 10
    char color;    // 18
    char isNil;    // 19  set only in the head node, which stands for the end
};

struct Links {
    Link* head;   // 00  left = first node, parent = root, right = last node
    size_t size;  // 08
};

// Puts `replacement' in the place that `node' has below its parent.
__forceinline void ReplaceInParent(Links* tree, Link* node, Link* replacement) {
    if (tree->head->parent == node)
        tree->head->parent = replacement;
    else if (node->parent->left == node)
        node->parent->left = replacement;
    else
        node->parent->right = replacement;
}

// Makes the right child of `node' its parent.
__forceinline void RotateLeft(Links* tree, Link* node) {
    Link* child = node->right;
    node->right = child->left;
    if (!child->left->isNil)
        child->left->parent = node;
    child->parent = node->parent;
    ReplaceInParent(tree, node, child);
    child->left = node;
    node->parent = child;
}

__forceinline Link* First(Link* node) {
    while (!node->left->isNil)
        node = node->left;
    return node;
}

__forceinline Link* Last(Link* node) {
    while (!node->right->isNil)
        node = node->right;
    return node;
}

// The node that follows, where the tree still has `node'.
__forceinline Link* Next(Link* node) {
    if (!node->right->isNil)
        return First(node->right);
    Link* ancestor = node->parent;
    while (!ancestor->isNil && node == ancestor->right) {
        node = ancestor;
        ancestor = ancestor->parent;
    }
    return ancestor;
}

// Unlinks `erased'. Its place goes to its only child, or to the following node if it has two. Returns the child that moved up (maybe the
// head node) and its parent: there the tree may now have one black node too few.
__forceinline Link* Unlink(Links* tree, Link* erased, Link** childParent) {
    Link* next = Next(erased);
    if (!erased->left->isNil && !erased->right->isNil) {
        Link* child = next->right;
        Link* parent;
        erased->left->parent = next;
        next->left = erased->left;
        if (next == erased->right) {
            parent = next;
        } else {
            parent = next->parent;
            if (!child->isNil)
                child->parent = parent;
            parent->left = child;
            next->right = erased->right;
            erased->right->parent = next;
        }
        ReplaceInParent(tree, erased, next);
        next->parent = erased->parent;
        const char color = next->color;
        next->color = erased->color;
        erased->color = color;
        *childParent = parent;
        return child;
    }
    Link* child = erased->left->isNil ? erased->right : erased->left;
    Link* parent = erased->parent;
    if (!child->isNil)
        child->parent = parent;
    ReplaceInParent(tree, erased, child);
    if (tree->head->left == erased)
        tree->head->left = child->isNil ? parent : First(child);
    if (tree->head->right == erased)
        tree->head->right = child->isNil ? parent : Last(child);
    *childParent = parent;
    return child;
}

// Colours and turns the branches until every way down has the same number of black nodes again. rotateLeft and rotateRight are the
// tree's own functions; retail has inlined one of the turns.
template <class Rotate> __forceinline void Rebalance(Links* tree, Link* node, Link* parent, Rotate rotateLeft, Rotate rotateRight) {
    for (; node != tree->head->parent && node->color == kBlack; node = parent, parent = parent->parent) {
        if (node == parent->left) {
            Link* sibling = parent->right;
            if (sibling->color == kRed) {
                sibling->color = kBlack;
                parent->color = kRed;
                RotateLeft(tree, parent);
                sibling = parent->right;
            }
            if (sibling->isNil)
                continue;
            if (sibling->left->color == kBlack && sibling->right->color == kBlack) {
                sibling->color = kRed;
                continue;
            }
            if (sibling->right->color == kBlack) {
                sibling->left->color = kBlack;
                sibling->color = kRed;
                rotateRight(tree, sibling);
                sibling = parent->right;
            }
            sibling->color = parent->color;
            parent->color = kBlack;
            sibling->right->color = kBlack;
            rotateLeft(tree, parent);
            break;
        }
        Link* sibling = parent->left;
        if (sibling->color == kRed) {
            sibling->color = kBlack;
            parent->color = kRed;
            rotateRight(tree, parent);
            sibling = parent->left;
        }
        if (sibling->isNil)
            continue;
        if (sibling->right->color == kBlack && sibling->left->color == kBlack) {
            sibling->color = kRed;
            continue;
        }
        if (sibling->left->color == kBlack) {
            sibling->right->color = kBlack;
            sibling->color = kRed;
            rotateLeft(tree, sibling);
            sibling = parent->left;
        }
        sibling->color = parent->color;
        parent->color = kBlack;
        sibling->left->color = kBlack;
        rotateRight(tree, parent);
        break;
    }
    node->color = kBlack;
}

template <class Rotate> __forceinline Link* Extract(Links* tree, Link* erased, Rotate rotateLeft, Rotate rotateRight) {
    Link* parent;
    Link* child = Unlink(tree, erased, &parent);
    if (erased->color == kBlack)
        Rebalance(tree, child, parent, rotateLeft, rotateRight);
    if (tree->size > 0)
        --tree->size;
    return erased;
}

}  // namespace msvctree
