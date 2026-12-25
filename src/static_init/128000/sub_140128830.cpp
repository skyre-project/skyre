// name: std::_Tree::erase  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::_Tree::erase(first,last): clear-all fast path, else extract+free each node in range
#include <stddef.h>

struct RbNode { RbNode* left; RbNode* parent; RbNode* right; char color; char isnil; };
struct RbTree { RbNode* head; unsigned long long size; };

extern "C" void std_Tree_clear_283a0(long long* self);  // 1401283a0
extern "C" RbNode* std_Tree_Extract_28b10(RbTree* tree, RbNode* z);  // 140128b10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {
__forceinline RbNode* Inc(RbNode* n)
{
    if (n->right->isnil) {
        RbNode* p;
        while (!(p = n->parent)->isnil && n == p->right)
            n = p;
        n = p;
    } else {
        n = n->right;
        while (!n->left->isnil)
            n = n->left;
    }
    return n;
}

__forceinline void EraseOne(RbTree* t, RbNode* where)
{
    RbNode* w = where;
    w = Inc(w);
    (void)w;
    RbNode* r = std_Tree_Extract_28b10(t, where);
    operator_delete_sized(r, 0x30);
}
}

extern "C" RbNode** sub_140128830(RbTree* t, RbNode** out, RbNode* first, RbNode* last)
{
    if (first == t->head->left && last == t->head) {
        std_Tree_clear_283a0((long long*)t);
        *out = t->head->left;
        return out;
    }
    while (first != last) {
        RbNode* where = first;
        first = Inc(first);
        EraseOne(t, where);
    }
    *out = first;
    return out;
}
