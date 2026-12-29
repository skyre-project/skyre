#include "global_names.h"
// name: std::map<std::wstring>::_Insert_node_140ea51a0  // src: GUESS (confidence: medium) (puts a new node into the red-black tree and balances it)
// sub_140ea51a0: red-black tree node insert (MSVC std::_Tree::_Insert_node shape): allocate a node for the value,
// Opaque_140ea51a0_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea51a0_val;
// link it under `where` (left/right), then rebalance with the usual recolor / rotate loop. Returns the iterator slot.
struct TNode {
    TNode* left;
    TNode* parent;
    TNode* right;
    char color;  // 0 = red, 1 = black
    char isnil;
};

struct TTree {
    TNode* head;
    unsigned long long size;
};

extern "C" TNode* MakeTreeNode(TTree* tree, void* val);  // 140ea5140
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141a41308[];

namespace {
__forceinline void RotL(TTree* t, TNode* w) {
    TNode* p = w->right;
    w->right = p->left;
    if (!p->left->isnil)
        p->left->parent = w;
    p->parent = w->parent;
    if (w == t->head->parent)
        t->head->parent = p;
    else if (w == w->parent->left)
        w->parent->left = p;
    else
        w->parent->right = p;
    p->left = w;
    w->parent = p;
}

__forceinline void RotR(TTree* t, TNode* w) {
    TNode* p = w->left;
    w->left = p->right;
    if (!p->right->isnil)
        p->right->parent = w;
    p->parent = w->parent;
    if (w == t->head->parent)
        t->head->parent = p;
    else if (w == w->parent->right)
        w->parent->right = p;
    else
        w->parent->left = p;
    p->right = w;
    w->parent = p;
}
}

extern "C" TNode** sub_140ea51a0(TTree* tree, TNode** out, bool addLeft, TNode* where, Opaque_140ea51a0_val* val) {
    if (tree->size >= 0x3FFFFFFFFFFFFFEull)
        std_Xlength_error_a6ca9(str_mapSetTTooLong);

    TNode* nn = MakeTreeNode(tree, val);
    ++tree->size;
    TNode* ins = nn;
    nn->parent = where;
    if (where == tree->head) {
        tree->head->parent = nn;
        tree->head->left = nn;
        tree->head->right = nn;
    } else if (addLeft) {
        where->left = nn;
        if (where == tree->head->left)
            tree->head->left = nn;
    } else {
        where->right = nn;
        if (where == tree->head->right)
            tree->head->right = nn;
    }

    TNode* p = nn;
    while (!p->parent->color) {
        TNode* par = p->parent;
        TNode* gp = par->parent;
        if (par == gp->left) {
            TNode* unc = gp->right;
            if (unc->color) {
                if (p == par->right) {
                    p = par;
                    RotL(tree, p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                RotR(tree, p->parent->parent);
                continue;
            }
            par->color = 1;
            unc->color = 1;
            gp->color = 0;
            p = gp;
        } else {
            TNode* unc = gp->left;
            if (unc->color) {
                if (p == par->left) {
                    p = par;
                    RotR(tree, p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                RotL(tree, p->parent->parent);
                continue;
            }
            par->color = 1;
            unc->color = 1;
            gp->color = 0;
            p = gp;
        }
    }
    *out = ins;
    tree->head->parent->color = 1;
    return out;
}
