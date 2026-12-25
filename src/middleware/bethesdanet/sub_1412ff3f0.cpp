// name: std::_Tree::_Erase_1412ff3f0  // src: GUESS (confidence: high) (std::_Tree::_Erase node recursive deallocator)
// Reconstructed sub_1412ff3f0: std::_Tree::_Erase node recursive deallocator
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char is_nil;
};
}

extern "C" void sub_1412ff3f0(void* self, void* node_in) {
    try {
        TreeNode* cur = (TreeNode*)node_in;
        TreeNode* i = cur;
        while (!i->is_nil) {
            sub_1412ff3f0(self, i->right);
            i = i->left;
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*free_fn)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (free_fn) {
                    free_fn(cur);
                }
            }
            cur = i;
        }
    } catch (...) {
        throw;
    }
}
