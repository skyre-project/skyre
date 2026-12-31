// name: std::map::erase  // src: GUESS (confidence: high) (finds the next node, takes this one out of the tree with _Extract, frees its string and the 0x48-byte node)
// Removes the entry an iterator points at from the global map DAT_14369ad38, and returns the iterator behind it.
#include "msvc_tree.h"
#include "global_names.h"  // global names

namespace {
// A node of this map: a number as the key, a string as the value.
struct Node {
    msvc::TreeNode* left;       // 00
    msvc::TreeNode* parent;     // 08
    msvc::TreeNode* right;      // 10
    char color;                 // 18
    char isNil;                 // 19
    unsigned long long key;     // 20
    msvc::String value;         // 28
};
static_assert(sizeof(Node) == 0x48, "Node layout");
}

extern "C" msvc::Tree DAT_14369ad38;
extern "C" Node* std_Tree_Extract_14d70(msvc::Tree* tree, msvc::TreeNode* node);  // 140114d70: std::_Tree::_Extract

extern "C" msvc::TreeNode** sub_140114bc0(void* /*map*/, msvc::TreeNode** next, msvc::TreeNode* where) {
    msvc::TreeNode* following = msvc::NextNode(where);
    Node* removed = std_Tree_Extract_14d70(&g_pNode_3, where);
    removed->value.Tidy();
    operator_delete_sized(removed, sizeof(Node));
    *next = following;
    return next;
}
