// name: std::_Tree::_Insert_node  // src: GUESS (confidence: medium) (MSVC std::map red-black insert: links node under parent, bumps count, rebalances with rotations, thr)
// sub_140125f30 -- red-black tree "insert node" for a global map keyed by std::string
// (tree head DAT_14369ae40, element count DAT_14369ae48; 0x48-byte nodes). Links the freshly built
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

extern "C" Node* DAT_14369ae40;
extern "C" unsigned long long DAT_14369ae48;
extern "C" void sub_140125dd0(unsigned long long, void*);

namespace std { __declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char*); }

static inline void Lrotate(Node* w)
{
    Node* r = w->right;
    w->right = r->left;
    if (r->left->isnil == 0) r->left->parent = w;
    r->parent = w->parent;
    if (w == g_pMapNode->parent) g_pMapNode->parent = r;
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
    if (w == g_pMapNode->parent) g_pMapNode->parent = l;
    else if (w == w->parent->right) w->parent->right = l;
    else w->parent->left = l;
    l->right = w;
    w->parent = l;
}

extern "C" Node** sub_140125f30(void*, Node** out, char left, Node* parent, void*, Node* nn)
{
    if (DAT_14369ae48 >= 0x38e38e38e38e38dull) {
        sub_140125dd0(0x38e38e38e38e38dull, nn);
        std::_Xlength_error("map/set<T> too long");
    }
    ++DAT_14369ae48;
    nn->parent = parent;
    if (parent == g_pMapNode) {
        g_pMapNode->parent = nn;
        g_pMapNode->left = nn;
        g_pMapNode->right = nn;
    } else if (left) {
        parent->left = nn;
        if (parent == g_pMapNode->left) g_pMapNode->left = nn;
    } else {
        parent->right = nn;
        if (parent == g_pMapNode->right) g_pMapNode->right = nn;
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
    g_pMapNode->parent->color = 1;
    return out;
}
