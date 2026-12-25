// name: _Tree_val::_Extract  // src: GUESS (confidence: medium) (MSVC red-black tree node extraction; rebalances, updates head left/right, decrements size, returns e)
// sub_14058f430: std::_Tree_val::_Extract (red-black tree node extraction and rebalance)
#include <stdint.h>

extern "C" void std_Tree_val_Lrotate_8fad0(void* tree, void* node);  // 14058fad0
extern "C" void crt_Tree_Rrotate(void* tree, void* node);  // 14058fce0

namespace {

struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18
    char is_nil;                        // +0x19
};

struct TreeVal {
    TreeNode* head;                     // +0x00
    uint64_t size;                      // +0x08
};

}  // namespace

extern "C" TreeNode* sub_14058f430(TreeVal* tree, TreeNode* erased) {
    TreeNode* cursor = erased;  // src: GUESS (medium) walks up from erased to find the in-order successor
    TreeNode** right_ptr = &erased->right;
    TreeNode* successor = erased->right;  // src: GUESS (medium) in-order successor of erased

    if (successor->is_nil) {
        for (successor = cursor->parent; !successor->is_nil; successor = successor->parent) {
            if (cursor != successor->right)
                break;
            cursor = successor;
        }
    } else {
        TreeNode* left = successor->left;
        if (!left->is_nil) {
            do {
                successor = left;
                left = left->left;
            } while (!left->is_nil);
        }
    }

    TreeNode* fix_node;  // src: GUESS (medium) node that replaces erased in the tree
    TreeNode* fix_parent;  // src: GUESS (medium) parent of fix_node during rebalance

    TreeNode* left_child = erased->left;
    fix_node = *right_ptr;
    if (left_child->is_nil) {
        goto one_or_zero_children;
    }
    if (fix_node->is_nil) {
        fix_node = left_child;
    one_or_zero_children:
        fix_parent = erased->parent;
        if (!fix_node->is_nil)
            fix_node->parent = fix_parent;
        if (tree->head->parent == erased) {
            tree->head->parent = fix_node;
        } else if (fix_parent->left == erased) {
            fix_parent->left = fix_node;
        } else {
            fix_parent->right = fix_node;
        }

        if (tree->head->left == erased) {
            TreeNode* next_left;
            if (fix_node->is_nil) {
                next_left = fix_parent;
            } else {
                TreeNode* cur = fix_node->left;
                for (next_left = fix_node; !cur->is_nil; cur = cur->left)
                    next_left = cur;
            }
            tree->head->left = next_left;
        }

        if (tree->head->right == erased) {
            TreeNode* next_right;
            if (fix_node->is_nil) {
                next_right = fix_parent;
            } else {
                TreeNode* cur = fix_node->right;
                for (next_right = fix_node; !cur->is_nil; cur = cur->right)
                    next_right = cur;
            }
            tree->head->right = next_right;
        }
    } else {
        fix_node = successor->right;
        if (successor == erased)
            goto one_or_zero_children;

        erased->left->parent = successor;
        successor->left = erased->left;
        if (successor == *right_ptr) {
            fix_parent = successor;
        } else {
            fix_parent = successor->parent;
            if (!fix_node->is_nil)
                fix_node->parent = fix_parent;
            fix_parent->left = fix_node;
            successor->right = *right_ptr;
            (*right_ptr)->parent = successor;
        }

        if (tree->head->parent == erased) {
            tree->head->parent = successor;
        } else if (erased->parent->left == erased) {
            erased->parent->left = successor;
        } else {
            erased->parent->right = successor;
        }

        successor->parent = erased->parent;
        char c = erased->color;
        char pc = successor->color;
        successor->color = c;
        erased->color = pc;
    }

    if (erased->color == 1) {
        if (fix_node != tree->head->parent) {
            TreeNode* prev_parent;
            do {
                prev_parent = fix_parent;
                if (fix_node->color != 1)
                    break;

                TreeNode* sib = fix_parent->left;
                if (fix_node == sib) {
                    sib = fix_parent->right;
                    if (sib->color == 0) {
                        sib->color = 1;
                        TreeNode* r = fix_parent->right;
                        fix_parent->color = 0;
                        fix_parent->right = r->left;
                        if (!r->left->is_nil)
                            r->left->parent = fix_parent;
                        r->parent = fix_parent->parent;
                        if (fix_parent == tree->head->parent) {
                            tree->head->parent = r;
                        } else if (fix_parent == fix_parent->parent->left) {
                            fix_parent->parent->left = r;
                        } else {
                            fix_parent->parent->right = r;
                        }
                        r->left = fix_parent;
                        fix_parent->parent = r;
                        sib = fix_parent->right;
                    }

                    if (!sib->is_nil) {
                        if (sib->left->color != 1 || sib->right->color != 1) {
                            if (sib->right->color == 1) {
                                sib->left->color = 1;
                                sib->color = 0;
                                crt_Tree_Rrotate(tree, sib);
                                sib = fix_parent->right;
                            }
                            sib->color = fix_parent->color;
                            fix_parent->color = 1;
                            sib->right->color = 1;
                            std_Tree_val_Lrotate_8fad0(tree, fix_parent);
                            break;
                        }
                        sib->color = 0;
                    }
                } else {
                    if (sib->color == 0) {
                        sib->color = 1;
                        fix_parent->color = 0;
                        crt_Tree_Rrotate(tree, fix_parent);
                        sib = fix_parent->left;
                    }

                    if (!sib->is_nil) {
                        if (sib->right->color != 1 || sib->left->color != 1) {
                            if (sib->left->color == 1) {
                                sib->right->color = 1;
                                sib->color = 0;
                                std_Tree_val_Lrotate_8fad0(tree, sib);
                                sib = fix_parent->left;
                            }
                            sib->color = fix_parent->color;
                            fix_parent->color = 1;
                            sib->left->color = 1;
                            crt_Tree_Rrotate(tree, fix_parent);
                            break;
                        }
                        sib->color = 0;
                    }
                }

                fix_node = prev_parent;
                fix_parent = fix_parent->parent;
            } while (prev_parent != tree->head->parent);
        }
        fix_node->color = 1;
    }

    uint64_t sz = tree->size;
    if (sz != 0)
        tree->size = sz - 1;

    return erased;
}
