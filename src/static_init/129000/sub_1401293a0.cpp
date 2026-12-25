// name: std::_Tree::_Emplace_hint  // src: GUESS (confidence: medium) (MSVC-style hinted insert into a unique 64-bit-keyed red-black tree; falls back to unique insert)
// sub_1401293a0 -- hinted insert into a global unsigned-64-bit-keyed map (tree object { head, count }).
// Empty map: link as root. Otherwise try to place the pre-built node right next to
// `where` using the key comparisons (begin / end / between-neighbours fast paths);
// when the hint is wrong fall back to the unique-insert routine. *out = resulting
// iterator.
#include "skd_ints.h"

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

struct Tree {
    Node*              head;
    unsigned long long size;
};
extern "C" Node** std_Tree_insert_and_rebalance(Tree*, Node**, char, Node*, void*, Node*);  // 1401297e0
extern "C" IterBool* sub_140129a90(Tree*, IterBool*, void*, unsigned long long*, Node*);

// key comparison: a < b
static inline bool less(unsigned long long a, unsigned long long b) { return a < b; }

extern "C" Node** sub_1401293a0(Tree* t, Node** out, Node* where, u64* key, Node* nn)
{
    try {
        if (t->size == 0) {
            std_Tree_insert_and_rebalance(t, out, 1, t->head, 0, nn);
            return out;
        }
        if (where == t->head->left) {
            // hint is begin()
            if (less(*key, where->key)) {
                std_Tree_insert_and_rebalance(t, out, 1, where, 0, nn);
                return out;
            }
        } else if (where == t->head) {
            // hint is end(): compare against the rightmost element
            Node* last = t->head->right;
            if (less(last->key, *key)) {
                std_Tree_insert_and_rebalance(t, out, 0, last, 0, nn);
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
                        std_Tree_insert_and_rebalance(t, out, 0, prev, 0, nn);
                        return out;
                    }
                    std_Tree_insert_and_rebalance(t, out, 1, where, 0, nn);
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
                if (next == t->head || less(*key, next->key)) {
                    if (rightNil) {
                        std_Tree_insert_and_rebalance(t, out, 0, where, 0, nn);
                        return out;
                    }
                    std_Tree_insert_and_rebalance(t, out, 1, next, 0, nn);
                    return out;
                }
            }
        }
        IterBool tmp;
        IterBool* r = sub_140129a90(t, &tmp, 0, key, nn);
        *out = r->it;
        return out;
    } catch (...) {
        throw;
    }
}
