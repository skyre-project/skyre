// name: MapU64_InsertUnique  // src: GUESS (confidence: medium) (red-black tree descent on u64 key, inserts only if key absent, returns {iterator, inserted} pair)
// sub_140116800 -- "insert unique" into a global unsigned-64-bit-keyed map (head DAT_14369ad38):
// descend by key compare, find the
// would-be parent, step back one in-order position if we went left, and if the
// predecessor's key is strictly below the new key link the node in via the insert-node
// helper; otherwise the key already exists, free the new node and report the existing
// one. Result pair = { iterator, inserted }.
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_140116800_a1;
struct Opaque_140116800_unusedArg;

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
extern "C" Node** RBTree_InsertNode(void*, Node**, char, Node*, void*, Node*);  // 140116530
extern "C" void   BSString_Free(void*, void*);  // 1401163d0

// key comparison: a < b
static inline bool less(unsigned long long a, unsigned long long b) { return a < b; }

extern "C" IterBool* sub_140116800(Opaque_140116800_a1* treeRoot /* src: GUESS (medium) */, IterBool* out, Opaque_140116800_unusedArg*, u64* key, Node* nn)
{
    try {
        Node* head = g_pNode_3;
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
            if (y == g_pNode_3->left) {
                Node* tmp;
                Node* r = *RBTree_InsertNode(treeRoot, &tmp, 1, y, 0, nn);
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
            Node* r = *RBTree_InsertNode(treeRoot, &tmp, addleft, y, 0, nn);
            out->it = r;
            out->ok = 1;
            return out;
        }
        BSString_Free(0, nn);
        out->it = where;
        out->ok = 0;
        return out;
    } catch (...) {
        throw;
    }
}
