// name: std::_Tree<Json::Value::CZString,Json::Value>::_Insert_at  // src: GUESS (confidence: high) (std::_Tree::_Insert_at (red-black tree insertion and rebalance))
// sub_140a79c70: std::_Tree::_Insert_at (red-black tree insertion and rebalance)
#include <stdint.h>

extern "C" __int64 std_Tree_Json_Value_CZString_Json_Value_Freenode(__int64 a1, char* a2);  // 140a7e730
extern "C" void std_Tree_val_Rrotate_7f6c0(void* self, void* whereNode);  // 140a7f6c0
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18 (0 = red, 1 = black)
    char is_nil;                        // +0x19
};

struct Tree {
    TreeNode* head;                     // +0x00
    uint64_t size;                      // +0x08
};
}  // namespace

extern "C" TreeNode** sub_140a79c70(
    Tree* self,
    TreeNode** out_iter,
    bool add_left,
    TreeNode* where_node,
    void* unused_val,
    TreeNode* new_node) {
    (void)unused_val;
    uint64_t cur_size = self->size;
    if (cur_size >= 0x2E8BA2E8BA2E8B9ULL) {
        std_Tree_Json_Value_CZString_Json_Value_Freenode(reinterpret_cast<__int64>(self), reinterpret_cast<char*>(new_node));
        std_Xlength_error_a6ca9("map/set<T> too long");
    }
    self->size = cur_size + 1;
    new_node->parent = where_node;

    if (where_node == self->head) {
        self->head->parent = new_node;
        self->head->left = new_node;
        self->head->right = new_node;
    } else if (add_left) {
        where_node->left = new_node;
        if (where_node == self->head->left) {
            self->head->left = new_node;
        }
    } else {
        where_node->right = new_node;
        if (where_node == self->head->right) {
            self->head->right = new_node;
        }
    }

    TreeNode* pnode = new_node;
    while (pnode->parent->color == 0) {
        TreeNode* parent = pnode->parent;
        TreeNode** pnode_parent_ptr = &pnode->parent;
        TreeNode* grandpa = parent->parent;
        TreeNode** parent_parent_ptr = &parent->parent;
        if (parent == grandpa->left) {
            TreeNode* uncle = grandpa->right;
            if (uncle->color == 0) {
                parent->color = 1;
                uncle->color = 1;
                (*pnode_parent_ptr)->parent->color = 0;
                pnode = (*pnode_parent_ptr)->parent;
            } else {
                TreeNode* rchild = parent->right;
                if (pnode == rchild) {
                    pnode = parent;
                    parent->right = rchild->left;
                    if (!rchild->left->is_nil) {
                        rchild->left->parent = pnode;
                    }
                    rchild->parent = *parent_parent_ptr;
                    if (pnode == self->head->parent) {
                        self->head->parent = rchild;
                    } else {
                        TreeNode* gp = *parent_parent_ptr;
                        if (pnode == gp->left) {
                            gp->left = rchild;
                        } else {
                            gp->right = rchild;
                        }
                    }
                    pnode_parent_ptr = parent_parent_ptr;
                    rchild->left = pnode;
                    *parent_parent_ptr = rchild;
                } else {
                    rchild = parent;
                }
                rchild->color = 1;
                (*pnode_parent_ptr)->parent->color = 0;

                TreeNode* rot_root = (*pnode_parent_ptr)->parent;
                TreeNode* lchild = rot_root->left;
                rot_root->left = lchild->right;
                if (!lchild->right->is_nil) {
                    lchild->right->parent = rot_root;
                }
                lchild->parent = rot_root->parent;
                if (rot_root == self->head->parent) {
                    self->head->parent = lchild;
                } else {
                    TreeNode* gp = rot_root->parent;
                    if (rot_root == gp->right) {
                        gp->right = lchild;
                    } else {
                        gp->left = lchild;
                    }
                }
                lchild->right = rot_root;
                rot_root->parent = lchild;
            }
        } else {
            TreeNode* uncle = grandpa->left;
            if (uncle->color == 0) {
                parent->color = 1;
                uncle->color = 1;
                (*pnode_parent_ptr)->parent->color = 0;
                pnode = (*pnode_parent_ptr)->parent;
            } else {
                if (pnode == parent->left) {
                    pnode = parent;
                    std_Tree_val_Rrotate_7f6c0(self, pnode);
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;

                TreeNode* rot_root = pnode->parent->parent;
                TreeNode* rchild = rot_root->right;
                rot_root->right = rchild->left;
                if (!rchild->left->is_nil) {
                    rchild->left->parent = rot_root;
                }
                rchild->parent = rot_root->parent;
                if (rot_root == self->head->parent) {
                    self->head->parent = rchild;
                } else {
                    TreeNode* gp = rot_root->parent;
                    if (rot_root == gp->left) {
                        gp->left = rchild;
                    } else {
                        gp->right = rchild;
                    }
                }
                rchild->left = rot_root;
                rot_root->parent = rchild;
            }
        }
    }

    self->head->parent->color = 1;
    *out_iter = new_node;
    return out_iter;
}
