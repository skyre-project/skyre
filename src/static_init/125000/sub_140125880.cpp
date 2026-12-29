// name: std::_Tree::_Emplace_hint_unique  // src: GUESS (confidence: medium) (MSVC-style red-black tree hinted unique insert with isnil sentinel, begin/end/neighbour checks, fall)
// sub_140125880 -- hinted insert into a global std::string-keyed map (head DAT_14369ae40, count DAT_14369ae48).
// Empty map: link as root. Otherwise try to place the pre-built node right next to
// `where` using the key comparisons (begin / end / between-neighbours fast paths);
// when the hint is wrong fall back to the unique-insert routine. *out = resulting
// iterator.
#include "global_names.h"  // global names
struct Opaque_140125880_a1;

struct Str {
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

extern "C" Node* DAT_14369ae40;
extern "C" unsigned long long DAT_14369ae48;
extern "C" Node** std_Tree_Insert_node(void*, Node**, char, Node*, void*, Node*);  // 140125f30
extern "C" IterBool* std_map_Str_InsertUnique(void*, IterBool*, void*, Str*, Node*);  // 140126200
extern "C" int memcmp(const void*, const void*, unsigned long long);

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

extern "C" Node** sub_140125880(Opaque_140125880_a1* items /* src: GUESS (low) */, Node** out, Node* where, Str* key, Node* nn)
{
    try {
        if (DAT_14369ae48 == 0) {
            std_Tree_Insert_node(items, out, 1, g_pMapNode, 0, nn);
            return out;
        }
        if (where == g_pMapNode->left) {
            // hint is begin()
            if (cmp(key, &where->key)) {
                std_Tree_Insert_node(items, out, 1, where, 0, nn);
                return out;
            }
        } else if (where == g_pMapNode) {
            // hint is end(): compare against the rightmost element
            Node* last = g_pMapNode->right;
            if (cmp(&last->key, key)) {
                std_Tree_Insert_node(items, out, 0, last, 0, nn);
                return out;
            }
        } else {
            if (cmp(key, &where->key)) {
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
                if (cmp(&prev->key, key)) {
                    if (prev->right->isnil != 0) {
                        std_Tree_Insert_node(items, out, 0, prev, 0, nn);
                        return out;
                    }
                    std_Tree_Insert_node(items, out, 1, where, 0, nn);
                    return out;
                }
            }
            if (cmp(&where->key, key)) {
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
                if (next == g_pMapNode || cmp(key, &next->key)) {
                    if (rightNil) {
                        std_Tree_Insert_node(items, out, 0, where, 0, nn);
                        return out;
                    }
                    std_Tree_Insert_node(items, out, 1, next, 0, nn);
                    return out;
                }
            }
        }
        IterBool tmp;
        IterBool* r = std_map_Str_InsertUnique(items, &tmp, 0, key, nn);
        *out = r->it;
        return out;
    } catch (...) {
        throw;
    }
}
