// name: std::_Tree<Json::Value::CZString,Json::Value>::_Extract  // src: GUESS (confidence: high) (std::_Tree::_Extract (red-black tree node unlink and rebalance))
// sub_140a7e8b0: std::_Tree::_Extract (red-black tree node unlink and rebalance)
#include <stdint.h>
#include <utility>
#include <stddef.h>

extern "C" void std_Tree_Lrotate_7f530(void* tree, void* node);  // 140a7f530
extern "C" void std_Tree_val_Rrotate_7f6c0(void* tree, void* node);  // 140a7f6c0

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

namespace {
inline TreeNode* Min(TreeNode* node) {
    while (!node->left->is_nil) node = node->left;
    return node;
}
inline TreeNode* Max(TreeNode* node) {
    while (!node->right->is_nil) node = node->right;
    return node;
}
// a place in the tree, stepped in key order
struct TreeCursor {
    TreeNode* node;
    void Next() {
        if (node->right->is_nil) {
            TreeNode* up;
            while (!(up = node->parent)->is_nil && node == up->right) node = up;
            node = up;
        } else {
            node = Min(node->right);
        }
    }
};
}

// body: MUDCRAB (std/StdElement58f430.cpp)
extern "C" TreeNode* sub_140a7e8b0(TreeVal* tree, TreeCursor where) {
    TreeNode* const erased = where.node;
    where.Next();  // src: GUESS (medium) in-order successor of erased

    TreeNode* fix_node;    // src: GUESS (medium) node that replaces erased in the tree
    TreeNode* fix_parent;  // src: GUESS (medium) parent of fix_node during rebalance
    TreeNode* moved = erased;  // src: GUESS (medium) the node that leaves its place

    if (moved->left->is_nil) {
        fix_node = moved->right;
    } else if (moved->right->is_nil) {
        fix_node = moved->left;
    } else {
        moved = where.node;
        fix_node = moved->right;
    }

    if (moved == erased) {  // at most one child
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

        if (tree->head->left == erased)
            tree->head->left = fix_node->is_nil ? fix_parent : Min(fix_node);

        if (tree->head->right == erased)
            tree->head->right = fix_node->is_nil ? fix_parent : Max(fix_node);
    } else {  // two children: the successor takes the place of erased
        erased->left->parent = moved;
        moved->left = erased->left;
        if (moved == erased->right) {
            fix_parent = moved;
        } else {
            fix_parent = moved->parent;
            if (!fix_node->is_nil)
                fix_node->parent = fix_parent;
            fix_parent->left = fix_node;
            moved->right = erased->right;
            erased->right->parent = moved;
        }

        if (tree->head->parent == erased) {
            tree->head->parent = moved;
        } else if (erased->parent->left == erased) {
            erased->parent->left = moved;
        } else {
            erased->parent->right = moved;
        }

        moved->parent = erased->parent;
        std::swap(moved->color, erased->color);
    }

    if (erased->color == 1) {
        for (; fix_node != tree->head->parent && fix_node->color == 1; fix_parent = fix_node->parent) {
            if (fix_node == fix_parent->left) {
                TreeNode* sib = fix_parent->right;
                if (sib->color == 0) {
                    sib->color = 1;
                    fix_parent->color = 0;
                    TreeNode* r = fix_parent->right;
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

                if (sib->is_nil) {
                    fix_node = fix_parent;
                } else if (sib->left->color == 1 && sib->right->color == 1) {
                    sib->color = 0;
                    fix_node = fix_parent;
                } else {
                    if (sib->right->color == 1) {
                        sib->left->color = 1;
                        sib->color = 0;
                        std_Tree_val_Rrotate_7f6c0(tree, sib);
                        sib = fix_parent->right;
                    }
                    sib->color = fix_parent->color;
                    fix_parent->color = 1;
                    sib->right->color = 1;
                    std_Tree_Lrotate_7f530(tree, fix_parent);
                    break;
                }
            } else {
                TreeNode* sib = fix_parent->left;
                if (sib->color == 0) {
                    sib->color = 1;
                    fix_parent->color = 0;
                    std_Tree_val_Rrotate_7f6c0(tree, fix_parent);
                    sib = fix_parent->left;
                }

                if (sib->is_nil) {
                    fix_node = fix_parent;
                } else if (sib->right->color == 1 && sib->left->color == 1) {
                    sib->color = 0;
                    fix_node = fix_parent;
                } else {
                    if (sib->left->color == 1) {
                        sib->right->color = 1;
                        sib->color = 0;
                        std_Tree_Lrotate_7f530(tree, sib);
                        sib = fix_parent->left;
                    }
                    sib->color = fix_parent->color;
                    fix_parent->color = 1;
                    sib->left->color = 1;
                    std_Tree_val_Rrotate_7f6c0(tree, fix_parent);
                    break;
                }
            }
        }
        fix_node->color = 1;
    }

    if (tree->size > 0)
        --tree->size;

    return erased;
}
