// name: _Tree_InsertUnique  // src: GUESS (confidence: medium) (MSVC std::map<string> unique insert: tree descent by string compare, predecessor check, node link he)
// sub_1401133a0 -- "insert unique" into a global std::string-keyed map (head DAT_14369ad10):
// descend by string compare (memcmp of the common prefix, then length), find the
// would-be parent, step back one in-order position if we went left, and if the
// predecessor's key is strictly below the new key link the node in via the insert-node
// helper; otherwise the key already exists, free the new node and report the existing
// one. Result pair = { iterator, inserted }.
#include "global_names.h"  // global names
struct Opaque_1401133a0_a1;
struct Opaque_1401133a0_unusedArg;

struct Str {                // MSVC std::string
    union { char buf[16]; char* ptr; };
    unsigned long long size;
    unsigned long long cap;
};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char  color;
    char  isnil;
    char  pad[6];
    Str   key;
};
struct IterBool { Node* it; char ok; };

extern "C" Node* DAT_14369ad10;
extern "C" Node** std_Tree_Insert_at_130d0(void*, Node**, char, Node*, void*, Node*);  // 1401130d0
extern "C" void   std_string_Tidy_12f30(void*, void*);  // 140112f30
extern "C" int    memcmp(const void*, const void*, unsigned long long);

static inline const char* cstr(const Str* s) { return s->cap >= 0x10 ? s->ptr : s->buf; }

// sign bit of the three-way compare = (a < b)
static inline unsigned cmp(const Str* a, const Str* b)
{
    unsigned long long as = a->size, bs = b->size;
    unsigned long long n = (as < bs) ? as : bs;
    int r = memcmp(cstr(a), cstr(b), n);
    if (r == 0) {
        if (as < bs) r = -1;
        else r = (bs < as);
    }
    return (unsigned)r >> 31;
}

extern "C" IterBool* sub_1401133a0(Opaque_1401133a0_a1* treeRoot /* src: GUESS (medium) */, IterBool* out, Opaque_1401133a0_unusedArg*, Str* key, Node* nn)
{
    try {
        Node* head = g_pNode_2;
        Node* y = head;
        Node* x = head->parent;
        bool addleft = true;
        while (x->isnil == 0) {
            y = x;
            addleft = cmp(key, &y->key);
            x = addleft ? y->left : y->right;
        }
        Node* where = y;
        if (addleft) {
            if (y == g_pNode_2->left) {
                Node* tmp;
                Node* r = *std_Tree_Insert_at_130d0(treeRoot, &tmp, 1, y, 0, nn);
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
        if (cmp(&where->key, key)) {
            Node* tmp;
            Node* r = *std_Tree_Insert_at_130d0(treeRoot, &tmp, addleft, y, 0, nn);
            out->it = r;
            out->ok = 1;
            return out;
        }
        std_string_Tidy_12f30(0, nn);
        out->it = where;
        out->ok = 0;
        return out;
    } catch (...) {
        throw;
    }
}
