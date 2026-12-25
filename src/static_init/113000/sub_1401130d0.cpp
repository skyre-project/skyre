// name: std::_Tree::_Insert_at  // src: GUESS (confidence: medium) (MSVC red-black insert fix-up on a global map; `_Xlength_error"map/set<T> too long"` and the left/rig)
// sub_1401130d0 -- red-black tree "insert node" for a global map keyed by std::string
// (tree head DAT_14369ad10, element count DAT_14369ad18; 0x48-byte nodes). Links the freshly built
// node under `parent` (as left child when `left` != 0), bumps the count, then runs the
// standard red-black insert fix-up with inline left/right rotations. Writes the new
// node to *out. Throws "map/set<T> too long" (after freeing the node) on overflow.
#include "global_names.h"  // global names

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char  color;   // 0 = red, 1 = black
    char  isnil;
};

extern "C" Node* DAT_14369ad10;
extern "C" unsigned long long DAT_14369ad18;
extern "C" void std_string_Tidy_12f30(unsigned long long, void*);  // 140112f30

namespace std { __declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char*); }

static inline void Lrotate(Node* w)
{
    Node* r = w->right;
    w->right = r->left;
    if (r->left->isnil == 0) r->left->parent = w;
    r->parent = w->parent;
    if (w == g_pNode_2->parent) g_pNode_2->parent = r;
    else if (w == w->parent->left) w->parent->left = r;
    else w->parent->right = r;
    r->left = w;
    w->parent = r;
}

static inline void Rrotate(Node* w)
{
    Node* l = w->left;
    w->left = l->right;
    if (l->right->isnil == 0) l->right->parent = w;
    l->parent = w->parent;
    if (w == g_pNode_2->parent) g_pNode_2->parent = l;
    else if (w == w->parent->right) w->parent->right = l;
    else w->parent->left = l;
    l->right = w;
    w->parent = l;
}

extern "C" Node** sub_1401130d0(void*, Node** out, char left, Node* parent, void*, Node* nn)
{
    if (g_std_Tree_clear_10680_ptr >= 0x38e38e38e38e38dull) {
        std_string_Tidy_12f30(0x38e38e38e38e38dull, nn);
        std::_Xlength_error("map/set<T> too long");
    }
    ++g_std_Tree_clear_10680_ptr;
    nn->parent = parent;
    if (parent == g_pNode_2) {
        g_pNode_2->parent = nn;
        g_pNode_2->left = nn;
        g_pNode_2->right = nn;
    } else if (left) {
        parent->left = nn;
        if (parent == g_pNode_2->left) g_pNode_2->left = nn;
    } else {
        parent->right = nn;
        if (parent == g_pNode_2->right) g_pNode_2->right = nn;
    }

    for (Node* p = nn; p->parent->color == 0; ) {
        Node* par = p->parent;
        Node* gp = par->parent;
        if (par == gp->left) {
            Node* uncle = gp->right;
            if (uncle->color == 0) {
                par->color = 1;
                uncle->color = 1;
                gp->color = 0;
                p = gp;
            } else {
                if (p == par->right) {
                    p = par;
                    Lrotate(p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                Rrotate(p->parent->parent);
            }
        } else {
            Node* uncle = gp->left;
            if (uncle->color == 0) {
                par->color = 1;
                uncle->color = 1;
                gp->color = 0;
                p = gp;
            } else {
                if (p == par->left) {
                    p = par;
                    Rrotate(p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                Lrotate(p->parent->parent);
            }
        }
    }
    *out = nn;
    g_pNode_2->parent->color = 1;
    return out;
}
