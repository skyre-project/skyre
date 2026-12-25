// name: std::_Tree<Json::Value::CZString,Json::Value>::_Extract  // src: GUESS (confidence: high) (std::_Tree::_Extract (red-black tree node unlink and rebalance))
// sub_140a7e8b0: std::_Tree::_Extract (red-black tree node unlink and rebalance)
#include <stdint.h>
#include <stddef.h>

namespace {
struct RBNode {
    RBNode* left;
    RBNode* parent;
    RBNode* right;
    char color;
    char is_nil;
};

struct RBTree {
    RBNode* head;
    size_t size;
};
}  // namespace

extern "C" void std_Tree_Lrotate_7f530(void* tree, void* node);  // 140a7f530
extern "C" void std_Tree_val_Rrotate_7f6c0(void* tree, void* node);  // 140a7f6c0

extern "C" RBNode* sub_140a7e8b0(RBTree* tree, RBNode* erased) {
    RBNode* node = erased;
    RBNode* next = node->right;
    RBNode** right_ptr = &node->right;

    if (next->is_nil) {
        for (next = node->parent; !next->is_nil; next = next->parent) {
            if (node != next->right)
                break;
            node = next;
        }
    } else {
        RBNode* left = next->left;
        while (!left->is_nil) {
            next = left;
            left = left->left;
        }
    }

    RBNode* fixnode;
    RBNode* fixnode_parent;

    if (erased->left->is_nil) {
        fixnode = *right_ptr;
        goto unlink_single;
    }
    if ((*right_ptr)->is_nil) {
        fixnode = erased->left;
    unlink_single:
        fixnode_parent = erased->parent;
        if (!fixnode->is_nil)
            fixnode->parent = fixnode_parent;
        if (tree->head->parent == erased) {
            tree->head->parent = fixnode;
        } else if (fixnode_parent->left == erased) {
            fixnode_parent->left = fixnode;
        } else {
            fixnode_parent->right = fixnode;
        }

        if (tree->head->left == erased) {
            RBNode* min_node;
            if (fixnode->is_nil) {
                min_node = fixnode_parent;
            } else {
                RBNode* cur = fixnode->left;
                for (min_node = fixnode; !cur->is_nil; cur = cur->left)
                    min_node = cur;
            }
            tree->head->left = min_node;
        }

        if (tree->head->right == erased) {
            RBNode* max_node;
            if (fixnode->is_nil) {
                max_node = fixnode_parent;
            } else {
                RBNode* cur = fixnode->right;
                for (max_node = fixnode; !cur->is_nil; cur = cur->right)
                    max_node = cur;
            }
            tree->head->right = max_node;
        }
    } else {
        fixnode = next->right;
        if (next == erased)
            goto unlink_single;

        erased->left->parent = next;
        next->left = erased->left;
        if (next == *right_ptr) {
            fixnode_parent = next;
        } else {
            fixnode_parent = next->parent;
            if (!fixnode->is_nil)
                fixnode->parent = fixnode_parent;
            fixnode_parent->left = fixnode;
            next->right = *right_ptr;
            (*right_ptr)->parent = next;
        }

        if (tree->head->parent == erased) {
            tree->head->parent = next;
        } else {
            RBNode* p = erased->parent;
            if (p->left == erased)
                p->left = next;
            else
                p->right = next;
        }

        next->parent = erased->parent;
        char c = next->color;
        next->color = erased->color;
        erased->color = c;
    }

    if (erased->color == 1) {
        if (fixnode != tree->head->parent) {
            RBNode* cur_parent;
            do {
                cur_parent = fixnode_parent;
                if (fixnode->color != 1)
                    break;
                RBNode* sibling = fixnode_parent->left;
                if (fixnode == fixnode_parent->left) {
                    sibling = fixnode_parent->right;
                    if (!sibling->color) {
                        sibling->color = 1;
                        RBNode* r = fixnode_parent->right;
                        fixnode_parent->color = 0;
                        fixnode_parent->right = r->left;
                        if (!r->left->is_nil)
                            r->left->parent = fixnode_parent;
                        r->parent = fixnode_parent->parent;
                        if (fixnode_parent == tree->head->parent) {
                            tree->head->parent = r;
                        } else {
                            RBNode* gp = fixnode_parent->parent;
                            if (fixnode_parent == gp->left)
                                gp->left = r;
                            else
                                gp->right = r;
                        }
                        r->left = fixnode_parent;
                        fixnode_parent->parent = r;
                        sibling = fixnode_parent->right;
                    }
                    if (!sibling->is_nil) {
                        if (sibling->left->color != 1 || sibling->right->color != 1) {
                            if (sibling->right->color == 1) {
                                sibling->left->color = 1;
                                sibling->color = 0;
                                std_Tree_val_Rrotate_7f6c0(tree, sibling);
                                sibling = fixnode_parent->right;
                            }
                            sibling->color = fixnode_parent->color;
                            fixnode_parent->color = 1;
                            sibling->right->color = 1;
                            std_Tree_Lrotate_7f530(tree, fixnode_parent);
                            break;
                        }
                        sibling->color = 0;
                    }
                } else {
                    if (!sibling->color) {
                        sibling->color = 1;
                        fixnode_parent->color = 0;
                        std_Tree_val_Rrotate_7f6c0(tree, fixnode_parent);
                        sibling = fixnode_parent->left;
                    }
                    if (!sibling->is_nil) {
                        RBNode* sr = sibling->right;
                        if (sr->color != 1 || sibling->left->color != 1) {
                            if (sibling->left->color == 1) {
                                sr->color = 1;
                                sibling->color = 0;
                                std_Tree_Lrotate_7f530(tree, sibling);
                                sibling = fixnode_parent->left;
                            }
                            sibling->color = fixnode_parent->color;
                            fixnode_parent->color = 1;
                            sibling->left->color = 1;
                            std_Tree_val_Rrotate_7f6c0(tree, fixnode_parent);
                            break;
                        }
                        sibling->color = 0;
                    }
                }
                fixnode = fixnode_parent;
                fixnode_parent = fixnode_parent->parent;
            } while (cur_parent != tree->head->parent);
        }
        fixnode->color = 1;
    }

    if (tree->size)
        --tree->size;

    return erased;
}
