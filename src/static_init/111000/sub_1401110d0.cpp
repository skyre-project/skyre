// name: std::map::erase  // src: GUESS (confidence: high) (finds the successor, unlinks the node, frees its string key and its 0x48 bytes)
// Removes one entry of the global map DAT_14369ad10; returns the entry after it through `next`.
#include "msvc_tree.h"
#include "global_names.h"  // global names

extern "C" msvc::Tree DAT_14369ad10;
extern "C" msvc::TreeNode* std_Tree_Erase_111d0(msvc::Tree* tree, msvc::TreeNode* node);  // 1401111d0: unlinks and rebalances

extern "C" msvc::TreeNode** sub_1401110d0(void* /*map*/, msvc::TreeNode** next, msvc::TreeNode* node) {
    msvc::TreeNode* successor = msvc::NextNode(node);
    msvc::FreeNode(std_Tree_Erase_111d0(&g_pNode_2, node));
    *next = successor;
    return next;
}
