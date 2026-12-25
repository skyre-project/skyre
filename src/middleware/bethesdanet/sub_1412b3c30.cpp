// name: std::_Tree::_Extract_1412b3c30  // src: GUESS (confidence: high) (std::_Tree::_Extract (red-black tree node extraction and rebalancing))
// sub_1412b3c30: std::_Tree::_Extract (red-black tree node extraction and rebalancing)
#include <stdint.h>
#include <stddef.h>

extern "C" void std_Tree_val_Lrotate_b3fa0(void* tree, void* node);  // 1412b3fa0
extern "C" void std_Tree_val_Rrotate_b40e0(void* tree, void* node);  // 1412b40e0

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    uint8_t color;                      // +0x18 (0 = red, 1 = black)
    uint8_t isNil;                      // +0x19
};

struct Tree {
    TreeNode* head;                     // +0x00
    size_t size;                        // +0x08
};
}

extern "C" TreeNode* sub_1412b3c30(Tree* tree, TreeNode* erasedNode) {
    TreeNode* node = erasedNode;
    TreeNode* pnode = node->right;
    if (pnode->isNil) {
        for (pnode = node->parent; !pnode->isNil; pnode = pnode->parent) {
            if (node != pnode->right) {
                break;
            }
            node = pnode;
        }
    } else {
        TreeNode* next = pnode->left;
        if (!next->isNil) {
            do {
                pnode = next;
                next = next->left;
            } while (!next->isNil);
        }
    }

    TreeNode* fixNode;
    TreeNode* fixNodeParent;

    if (erasedNode->left->isNil) {
        fixNode = erasedNode->right;
        goto single_child;
    } else if (erasedNode->right->isNil) {
        fixNode = erasedNode->left;
    single_child:
        fixNodeParent = erasedNode->parent;
        if (!fixNode->isNil) {
            fixNode->parent = fixNodeParent;
        }
        if (tree->head->parent == erasedNode) {
            tree->head->parent = fixNode;
        } else if (fixNodeParent->left == erasedNode) {
            fixNodeParent->left = fixNode;
        } else {
            fixNodeParent->right = fixNode;
        }

        if (tree->head->left == erasedNode) {
            TreeNode* newLeft;
            if (fixNode->isNil) {
                newLeft = fixNodeParent;
            } else {
                TreeNode* cur = fixNode->left;
                for (newLeft = fixNode; !cur->isNil; cur = cur->left) {
                    newLeft = cur;
                }
            }
            tree->head->left = newLeft;
        }

        if (tree->head->right == erasedNode) {
            if (fixNode->isNil) {
                tree->head->right = fixNodeParent;
            } else {
                TreeNode* cur = fixNode->right;
                TreeNode* newRight = fixNode;
                for (; !cur->isNil; cur = cur->right) {
                    newRight = cur;
                }
                tree->head->right = newRight;
            }
        }
    } else {
        fixNode = pnode->right;
        if (pnode == erasedNode) {
            goto single_child;
        }
        erasedNode->left->parent = pnode;
        pnode->left = erasedNode->left;
        if (pnode == erasedNode->right) {
            fixNodeParent = pnode;
        } else {
            fixNodeParent = pnode->parent;
            if (!fixNode->isNil) {
                fixNode->parent = fixNodeParent;
            }
            fixNodeParent->left = fixNode;
            pnode->right = erasedNode->right;
            erasedNode->right->parent = pnode;
        }
        if (tree->head->parent == erasedNode) {
            tree->head->parent = pnode;
        } else if (erasedNode->parent->left == erasedNode) {
            erasedNode->parent->left = pnode;
        } else {
            erasedNode->parent->right = pnode;
        }
        pnode->parent = erasedNode->parent;
        uint8_t tmpColor = pnode->color;
        pnode->color = erasedNode->color;
        erasedNode->color = tmpColor;
    }

    if (erasedNode->color == 1) {
        if (fixNode != tree->head->parent) {
            do {
                TreeNode* savedParent = fixNodeParent;
                if (fixNode->color != 1) {
                    break;
                }
                TreeNode* sibling = fixNodeParent->left;
                if (fixNode == sibling) {
                    sibling = fixNodeParent->right;
                    if (sibling->color == 0) {
                        sibling->color = 1;
                        TreeNode* rightChild = fixNodeParent->right;
                        fixNodeParent->color = 0;
                        fixNodeParent->right = rightChild->left;
                        if (!rightChild->left->isNil) {
                            rightChild->left->parent = fixNodeParent;
                        }
                        rightChild->parent = fixNodeParent->parent;
                        if (fixNodeParent == tree->head->parent) {
                            tree->head->parent = rightChild;
                        } else if (fixNodeParent == fixNodeParent->parent->left) {
                            fixNodeParent->parent->left = rightChild;
                        } else {
                            fixNodeParent->parent->right = rightChild;
                        }
                        rightChild->left = fixNodeParent;
                        fixNodeParent->parent = rightChild;
                        sibling = fixNodeParent->right;
                    }
                    if (!sibling->isNil) {
                        if (sibling->left->color != 1 || sibling->right->color != 1) {
                            if (sibling->right->color == 1) {
                                sibling->left->color = 1;
                                sibling->color = 0;
                                std_Tree_val_Rrotate_b40e0(tree, sibling);
                                sibling = fixNodeParent->right;
                            }
                            sibling->color = fixNodeParent->color;
                            fixNodeParent->color = 1;
                            sibling->right->color = 1;
                            std_Tree_val_Lrotate_b3fa0(tree, fixNodeParent);
                            break;
                        }
                        sibling->color = 0;
                    }
                } else {
                    if (sibling->color == 0) {
                        sibling->color = 1;
                        fixNodeParent->color = 0;
                        std_Tree_val_Rrotate_b40e0(tree, fixNodeParent);
                        sibling = fixNodeParent->left;
                    }
                    if (!sibling->isNil) {
                        TreeNode* sibRight = sibling->right;
                        if (sibRight->color != 1 || sibling->left->color != 1) {
                            if (sibling->left->color == 1) {
                                sibRight->color = 1;
                                sibling->color = 0;
                                std_Tree_val_Lrotate_b3fa0(tree, sibling);
                                sibling = fixNodeParent->left;
                            }
                            sibling->color = fixNodeParent->color;
                            fixNodeParent->color = 1;
                            sibling->left->color = 1;
                            std_Tree_val_Rrotate_b40e0(tree, fixNodeParent);
                            break;
                        }
                        sibling->color = 0;
                    }
                }
                fixNode = fixNodeParent;
                fixNodeParent = fixNodeParent->parent;
                if (savedParent == tree->head->parent) {
                    break;
                }
            } while (true);
        }
        fixNode->color = 1;
    }

    if (tree->size != 0) {
        --tree->size;
    }
    return erasedNode;
}
