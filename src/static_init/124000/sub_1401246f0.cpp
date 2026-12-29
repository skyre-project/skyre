// name: std::map::erase  // src: GUESS (confidence: high) (removes a range of entries; the whole map goes through clear)
// Removes the entries from `first` up to `last` from the global map DAT_14369ae40; returns `last` through `next`.
#include "msvc_tree.h"
#include "global_names.h"  // global names

extern "C" msvc::Tree DAT_14369ae40;
extern "C" void std_Tree_clear(void* map);  // 140124040: std::map::clear
extern "C" msvc::TreeNode* std_Tree_Erase_24aa0(msvc::Tree* tree, msvc::TreeNode* node);  // 140124aa0: unlinks and rebalances

extern "C" msvc::TreeNode** sub_1401246f0(void* map, msvc::TreeNode** next, msvc::TreeNode* first, msvc::TreeNode* last) {
    msvc::Tree& tree = g_pMapNode;
    if (first == tree.head->left && last == tree.head) {
        std_Tree_clear(map);
        *next = tree.head->left;
        return next;
    }

    msvc::TreeNode* node = first;
    while (node != last) {
        msvc::TreeNode* erased = node;
        node = msvc::NextNode(node);
        msvc::FreeNode(std_Tree_Erase_24aa0(&tree, erased));
    }
    *next = node;
    return next;
}
