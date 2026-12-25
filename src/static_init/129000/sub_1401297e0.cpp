// name: std::_Tree_insert_and_rebalance  // src: GUESS (confidence: medium) (links node under parent, bumps size, runs red-black fix-up with rotations, throws "map/set<T> too lo)
// sub_1401297e0 -- red-black tree "insert node" for a map object (not a global)
// (tree object { head, count }; 0x30-byte nodes). Links the freshly built
// node under `parent` (as left child when `left` != 0), bumps the count, then runs the
// standard red-black insert fix-up with inline left/right rotations. Writes the new
// node to *out. Throws "map/set<T> too long" (after freeing the node) on overflow.
struct Opaque_1401297e0_unusedArg;

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char  color;   // 0 = red, 1 = black
    char  isnil;
};

struct Tree {
    Node*              head;
    unsigned long long size;
};
extern "C" void sub_1401296f0(unsigned long long, void*);   // free node

namespace std { __declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char*); }

static inline void Lrotate(Tree* t, Node* w)
{
    Node* r = w->right;
    w->right = r->left;
    if (r->left->isnil == 0) r->left->parent = w;
    r->parent = w->parent;
    if (w == t->head->parent) t->head->parent = r;
    else if (w == w->parent->left) w->parent->left = r;
    else w->parent->right = r;
    r->left = w;
    w->parent = r;
}

static inline void Rrotate(Tree* t, Node* w)
{
    Node* l = w->left;
    w->left = l->right;
    if (l->right->isnil == 0) l->right->parent = w;
    l->parent = w->parent;
    if (w == t->head->parent) t->head->parent = l;
    else if (w == w->parent->right) w->parent->right = l;
    else w->parent->left = l;
    l->right = w;
    w->parent = l;
}

extern "C" Node** sub_1401297e0(Tree* t, Node** out, char left, Node* parent, Opaque_1401297e0_unusedArg*, Node* nn)
{
    if (t->size >= 0x555555555555554ull) {
        sub_1401296f0(0x555555555555554ull, nn);
        std::_Xlength_error("map/set<T> too long");
    }
    ++t->size;
    nn->parent = parent;
    if (parent == t->head) {
        t->head->parent = nn;
        t->head->left = nn;
        t->head->right = nn;
    } else if (left) {
        parent->left = nn;
        if (parent == t->head->left) t->head->left = nn;
    } else {
        parent->right = nn;
        if (parent == t->head->right) t->head->right = nn;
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
                    Lrotate(t, p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                Rrotate(t, p->parent->parent);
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
                    Rrotate(t, p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                Lrotate(t, p->parent->parent);
            }
        }
    }
    *out = nn;
    t->head->parent->color = 1;
    return out;
}
