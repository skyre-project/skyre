// name: MapU64_InsertHint  // src: GUESS (confidence: medium) (red-black tree hinted insert on a global u64-keyed map, falls back to unique insert)
// sub_140116050 -- hinted insert into a global unsigned-64-bit-keyed map (head DAT_14369ad38, count DAT_14369ad40).
// Empty map: link as root. Otherwise try to place the pre-built node right next to
// `where` using the key comparisons (begin / end / between-neighbours fast paths);
// when the hint is wrong fall back to the unique-insert routine. *out = resulting
// iterator.
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_140116050_a1;

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char  color;
    char  isnil;
    char  pad[6];
    unsigned long long key;
};
struct IterBool { Node* it; char ok; };

extern "C" Node* DAT_14369ad38;
extern "C" unsigned long long DAT_14369ad40;
extern "C" Node** RBTree_InsertNode(void*, Node**, char, Node*, void*, Node*);  // 140116530
extern "C" IterBool* MapU64_InsertUnique(void*, IterBool*, void*, unsigned long long*, Node*);  // 140116800

// key comparison: a < b
static inline bool less(unsigned long long a, unsigned long long b) { return a < b; }

extern "C" Node** sub_140116050(Opaque_140116050_a1* treeRoot /* src: GUESS (medium) */, Node** out, Node* where, u64* key, Node* nn)
{
    try {
        if (g_std_Tree_clear_13b70_ptr == 0) {
            RBTree_InsertNode(treeRoot, out, 1, g_pNode_3, 0, nn);
            return out;
        }
        if (where == g_pNode_3->left) {
            // hint is begin()
            if (less(*key, where->key)) {
                RBTree_InsertNode(treeRoot, out, 1, where, 0, nn);
                return out;
            }
        } else if (where == g_pNode_3) {
            // hint is end(): compare against the rightmost element
            Node* last = g_pNode_3->right;
            if (less(last->key, *key)) {
                RBTree_InsertNode(treeRoot, out, 0, last, 0, nn);
                return out;
            }
        } else {
            if (less(*key, where->key)) {
                // --where
                Node* prev;
                if (where->isnil == 0) {
                    Node* l = where->left;
                    if (l->isnil == 0) {
                        prev = l;
                        Node* r = l->right;
                        while (r->isnil == 0) {
                            prev = r;
                            r = r->right;
                        }
                    } else {
                        Node* p = where->parent;
                        Node* c = where;
                        while (p->isnil == 0 && c == p->left) {
                            c = p;
                            p = p->parent;
                        }
                        prev = (c->isnil == 0) ? p : c;
                    }
                } else {
                    prev = where->right;
                }
                if (less(prev->key, *key)) {
                    if (prev->right->isnil != 0) {
                        RBTree_InsertNode(treeRoot, out, 0, prev, 0, nn);
                        return out;
                    }
                    RBTree_InsertNode(treeRoot, out, 1, where, 0, nn);
                    return out;
                }
            }
            if (less(where->key, *key)) {
                // ++where
                Node* next = where->right;
                bool rightNil = next->isnil != 0;
                if (!rightNil) {
                    Node* c = next->left;
                    while (c->isnil == 0) {
                        next = c;
                        c = c->left;
                    }
                } else {
                    Node* p = where->parent;
                    Node* cur = where;
                    next = p;
                    while (p->isnil == 0 && cur == p->right) {
                        cur = p;
                        p = p->parent;
                        next = p;
                    }
                }
                if (next == g_pNode_3 || less(*key, next->key)) {
                    if (rightNil) {
                        RBTree_InsertNode(treeRoot, out, 0, where, 0, nn);
                        return out;
                    }
                    RBTree_InsertNode(treeRoot, out, 1, next, 0, nn);
                    return out;
                }
            }
        }
        IterBool tmp;
        IterBool* r = MapU64_InsertUnique(treeRoot, &tmp, 0, key, nn);
        *out = r->it;
        return out;
    } catch (...) {
        throw;
    }
}
