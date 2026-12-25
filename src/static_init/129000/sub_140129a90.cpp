// name: MapInsertUnique  // src: GUESS (confidence: low) (red-black tree descent by u64 key, predecessor check, frees new node on duplicate, returns {iterator)
// sub_140129a90 -- "insert unique" into a global unsigned-64-bit-keyed map (tree object { head, count }):
// descend by key compare, find the
// would-be parent, step back one in-order position if we went left, and if the
// predecessor's key is strictly below the new key link the node in via the insert-node
// helper; otherwise the key already exists, free the new node and report the existing
// one. Result pair = { iterator, inserted }.
#include "skd_ints.h"
struct Opaque_140129a90_unusedArg;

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
extern "C" void   operator_delete_sized(void*, unsigned long long);  // 1415a743c: sized free

// key comparison: a < b
static inline bool less(unsigned long long a, unsigned long long b) { return a < b; }

extern "C" IterBool* sub_140129a90(Tree* t, IterBool* out, Opaque_140129a90_unusedArg*, u64* key, Node* nn)
{
    try {
        Node* head = t->head;
        Node* y = head;
        Node* x = head->parent;
        bool addleft = true;
        while (x->isnil == 0) {
            y = x;
            addleft = less(*key, y->key);
            x = addleft ? y->left : y->right;
        }
        Node* where = y;
        if (addleft) {
            if (y == t->head->left) {
                Node* tmp;
                Node* r = *std_Tree_insert_and_rebalance(t, &tmp, 1, y, 0, nn);
                out->it = r;
                out->ok = 1;
                return out;
            }
            // --where
            if (y->isnil == 0) {
                Node* l = y->left;
                if (l->isnil == 0) {
                    where = l;
                    Node* r = l->right;
                    while (r->isnil == 0) {
                        where = r;
                        r = r->right;
                    }
                } else {
                    Node* p = y->parent;
                    Node* c = y;
                    while (p->isnil == 0 && c == p->left) {
                        c = p;
                        p = p->parent;
                    }
                    if (c->isnil == 0) where = p;
                    else where = c;
                }
            } else {
                where = y->right;
            }
        }
        if (less(where->key, *key)) {
            Node* tmp;
            Node* r = *std_Tree_insert_and_rebalance(t, &tmp, addleft, y, 0, nn);
            out->it = r;
            out->ok = 1;
            return out;
        }
        operator_delete_sized(nn, 0x30);
        out->it = where;
        out->ok = 0;
        return out;
    } catch (...) {
        throw;
    }
}
