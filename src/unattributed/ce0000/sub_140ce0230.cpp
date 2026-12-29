// name: RBTree::insertNode  // src: GUESS (confidence: low) (intrusive red-black insert keyed by masked node key)
// sub_140ce0230 -- red-black-tree insert into an intrusive tree keyed by (node[0] & 0x3fff...):
// `root` points at the tree's root pointer. Nodes: [0]=key, [4]=owning tree, [5]=left, [6]=right,
// [7]=parent pointer | colour bit (bit 0 set = black). If an equal key exists nothing is
// inserted and *out receives the existing node; otherwise the node is linked as a red leaf,
// rebalanced (recolour / rotate) and *out = node.
typedef unsigned long long u64;
namespace {
struct N {
    u64 key, p1, p2, p3;
    u64* tree;
    N* left;
    N* right;
    u64 pc;
};
static const u64 KMASK = 0x3fffffffffffffffull;
static __forceinline N* parentOf(N* n) { return (N*)(n->pc & ~1ull); }
static __forceinline bool isRed(N* n) { return n != 0 && (n->pc & 1) == 0; }
static __forceinline void setParent(N* n, N* p) { n->pc = (n->pc & 1) | (u64)p; }
static __forceinline void relink(N** root, N* g, N* oldc, N* newc) {
    if (g == 0)
        *root = newc;
    else if (g->left == oldc)
        g->left = newc;
    else
        g->right = newc;
}
static __forceinline void rotateLeft(N** root, N* x) {
    N* y = x->right;
    N* g = parentOf(x);
    N* t = y->left;
    x->right = t;
    if (t != 0) setParent(t, x);
    relink(root, g, x, y);
    setParent(y, g);
    y->left = x;
    setParent(x, y);
}
static __forceinline void rotateRight(N** root, N* x) {
    N* y = x->left;
    N* g = parentOf(x);
    N* t = y->right;
    x->left = t;
    if (t != 0) setParent(t, x);
    relink(root, g, x, y);
    setParent(y, g);
    y->right = x;
    setParent(x, y);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ce0230(N** root /* src: GUESS (medium) */, N* n /* src: GUESS (medium) */, N** out /* src: GUESS (medium) */) {
    if (*root == 0) {
        n->left = 0;
        n->right = 0;
        n->pc = 1;
        n->tree = (u64*)root;
        *root = n;
        *out = n;
        return;
    }
    u64 k = n->key & KMASK;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    N* cur = *root;  // src: GUESS (medium)
    for (;;) {
        N* next;  // src: GUESS (medium)
        u64 ck = cur->key & KMASK;  // src: GUESS (medium)
        if (k < ck)
            next = cur->left;
        else if (ck < k)
            next = cur->right;
        else {
            *out = cur;
            found = true;
            next = cur;
        }
        if (next == 0) break;
        cur = next;
        if (found) return;
    }
    n->tree = (u64*)root;
    n->left = 0;
    n->right = 0;
    n->pc = (u64)cur & ~1ull;
    if (k < (cur->key & KMASK))
        cur->left = n;
    else
        cur->right = n;
    N* x = n;  // src: GUESS (low)
    while (isRed(cur)) {
        N* g = parentOf(cur);  // src: GUESS (low)
        if (cur == g->left) {
            N* u = g->right;  // src: GUESS (low)
            if (isRed(u)) {
                cur->pc |= 1;
                u->pc |= 1;
                N* grandparent = parentOf(g);  // src: GUESS (low)
                if (grandparent == 0) break;
                g->pc = (u64)grandparent;
                if (grandparent->pc & 1) break;
                x = g;
                cur = grandparent;
                continue;
            }
            if (x == cur->right) {
                rotateLeft(root, cur);
                N* t = x;
                x = cur;
                cur = t;  // src: GUESS (low)
            }
            cur->pc |= 1;
            g->pc &= ~1ull;
            rotateRight(root, g);
            break;
        } else {
            N* u = g->left;  // src: GUESS (low)
            if (isRed(u)) {
                cur->pc |= 1;
                u->pc |= 1;
                N* grandparent = parentOf(g);  // src: GUESS (low)
                if (grandparent == 0) break;
                g->pc = (u64)grandparent;
                if (grandparent->pc & 1) break;
                x = g;
                cur = grandparent;
                continue;
            }
            if (x == cur->left) {
                rotateRight(root, cur);
                N* t = x;
                x = cur;
                cur = t;  // src: GUESS (low)
            }
            cur->pc |= 1;
            g->pc &= ~1ull;
            rotateLeft(root, g);
            break;
        }
    }
    *out = n;
}
