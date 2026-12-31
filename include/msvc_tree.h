// msvc_tree.h -- the red-black tree behind std::map and std::set as MSVC 14 lays it out, for trees whose key is a string.
// src: GUESS (confidence: high) (layout and algorithms as retail's code shows them)
#pragma once
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t size);  // 1415a9804: memcmp

namespace msvc {

struct TreeNode {
    TreeNode* left;     // 00
    TreeNode* parent;   // 08
    TreeNode* right;    // 10
    char color;         // 18
    char isNil;         // 19  set only in the head node, which stands for the end
    String key;         // 20
};
static_assert(offsetof(TreeNode, key) == 0x20, "std::map node layout");

struct Tree {
    TreeNode* head;  // 00  left = first node, parent = root, right = last node
    size_t size;     // 08
};

// The iterator's ++: the first node of the right branch, or else the first ancestor this branch lies to the left of.
__forceinline TreeNode* NextNode(TreeNode* node) {
    if (!node->right->isNil) {
        TreeNode* next = node->right;
        while (!next->left->isNil)
            next = next->left;
        return next;
    }
    TreeNode* ancestor = node->parent;
    while (!ancestor->isNil && node == ancestor->right) {
        node = ancestor;
        ancestor = ancestor->parent;
    }
    return ancestor;
}

__forceinline bool IsLess(const String& a, const String& b) {
    const char* bText = b.Data();
    const char* aText = a.Data();
    size_t commonSize = b.size < a.size ? b.size : a.size;
    int order = crt_memcmp(aText, bText, commonSize);
    return order ? order < 0 : a.size < b.size;
}

// The first node whose key is not less than the given one; the head if there is none.
__forceinline TreeNode* LowerBound(const Tree& tree, const String& key) {
    TreeNode* found = tree.head;
    TreeNode* node = tree.head->parent;
    while (!node->isNil) {
        if (IsLess(node->key, key)) {
            node = node->right;
        } else {
            found = node;
            node = node->left;
        }
    }
    return found;
}

// Frees a node that is already out of the tree. After its key it has a value of 8 bytes.
__forceinline void FreeNode(TreeNode* node) {
    node->key.Tidy();
    operator_delete_sized(node, sizeof(TreeNode) + 8);
}

}  // namespace msvc
