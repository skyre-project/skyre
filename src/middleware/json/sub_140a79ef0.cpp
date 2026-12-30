// name: std::_Tree<std::string,Json::Value>::_Insert_at  // src: GUESS (confidence: high) (std::_Tree::_Insert_at (red-black tree node insertion and rebalance))
// sub_140a79ef0: std::_Tree::_Insert_at (red-black tree node insertion and rebalance)
#include <stdint.h>
#include <stddef.h>

extern "C" void* std_Tree_std_string_Json_Value_Buynode_Move(void* alloc, void* srcElem);  // 140a78e30
extern "C" void crt_Tree_val_Rrotate(void* self, void* whereNode);  // 140a7f720
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isNil;
};

struct Tree {
    TreeNode* head;
    uint64_t size;
};

__forceinline void Lrotate(Tree* tree, TreeNode* w) {
    TreeNode* x = w->right;
    w->right = x->left;
    if (!x->left->isNil) {
        x->left->parent = w;
    }
    x->parent = w->parent;
    if (w == tree->head->parent) {
        tree->head->parent = x;
    } else if (w == w->parent->left) {
        w->parent->left = x;
    } else {
        w->parent->right = x;
    }
    x->left = w;
    w->parent = x;
}

__forceinline void Rrotate(Tree* tree, TreeNode* w) {
    TreeNode* x = w->left;
    w->left = x->right;
    if (!x->right->isNil) {
        x->right->parent = w;
    }
    x->parent = w->parent;
    if (w == tree->head->parent) {
        tree->head->parent = x;
    } else if (w == w->parent->right) {
        w->parent->right = x;
    } else {
        w->parent->left = x;
    }
    x->right = w;
    w->parent = x;
}
}  // namespace

extern "C" TreeNode** sub_140a79ef0(Tree* this_, TreeNode** outIter, bool addLeft, TreeNode* whereNode, void* val) {
    if (this_->size >= 0x3FFFFFFFFFFFFFEULL) {
        std_Xlength_error_a6ca9("map/set<T> too long");
    }

    TreeNode* newNode = (TreeNode*)std_Tree_std_string_Json_Value_Buynode_Move(this_, val);
    ++this_->size;
    newNode->parent = whereNode;

    if (whereNode == this_->head) {
        this_->head->parent = newNode;
        this_->head->left = newNode;
        this_->head->right = newNode;
    } else if (addLeft) {
        whereNode->left = newNode;
        if (whereNode == this_->head->left) {
            this_->head->left = newNode;
        }
    } else {
        whereNode->right = newNode;
        if (whereNode == this_->head->right) {
            this_->head->right = newNode;
        }
    }

    for (TreeNode* pnode = newNode; !pnode->parent->color;) {
        if (pnode->parent == pnode->parent->parent->left) {
            TreeNode* pnodeUncle = pnode->parent->parent->right;
            if (pnodeUncle->color) {
                if (pnode == pnode->parent->right) {
                    pnode = pnode->parent;
                    Lrotate(this_, pnode);
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;
                Rrotate(this_, pnode->parent->parent);
            } else {
                pnode->parent->color = 1;
                pnodeUncle->color = 1;
                pnode->parent->parent->color = 0;
                pnode = pnode->parent->parent;
            }
        } else {
            TreeNode* pnodeUncle = pnode->parent->parent->left;
            if (pnodeUncle->color) {
                if (pnode == pnode->parent->left) {
                    pnode = pnode->parent;
                    crt_Tree_val_Rrotate(this_, pnode);
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;
                Lrotate(this_, pnode->parent->parent);
            } else {
                pnode->parent->color = 1;
                pnodeUncle->color = 1;
                pnode->parent->parent->color = 0;
                pnode = pnode->parent->parent;
            }
        }
    }

    this_->head->parent->color = 1;
    *outIter = newNode;
    return outIter;
}
