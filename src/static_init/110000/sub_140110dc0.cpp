// name: std::_Tree::erase  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// std::_Tree::erase(first,last) range erase: red-black successor walk, string-node free, rebalance per node
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct RbTree;
struct RbNode;

namespace {
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    unsigned char color;
    unsigned char isnil;
    unsigned char pad[6];
    union { char* ptr; char inl[16]; } str;
    uint64_t size;
    uint64_t cap;
};
}

extern "C" char DAT_14369ad10[];
extern "C" void* std_Tree_clear_10680(void* a1);  // 140110680
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" RbNode* std_Tree_Erase_111d0(RbTree* tree, RbNode* z);  // 1401111d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140110dc0(void* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, void* last /* src: GUESS (medium) */) {
    Node* j = (Node*)a3;
    Node* head = *(Node**)g_pNode_2;
    if (a3 == (void*)head->left && last == (void*)head) {
        std_Tree_clear_10680(object);
        *out = (*(Node**)g_pNode_2)->left;
        return out;
    }
    if (a3 != last) {
        do {
            Node* right = j->right;
            Node* node = j;
            unsigned char isnil = right->isnil;
            if (isnil) {
                Node* i;
                for (i = j->parent; !i->isnil; i = i->parent) {
                    if (j != i->right) break;
                    j = i;
                }
                j = i;
            } else {
                Node* left = right->left;
                for (j = j->right; !left->isnil; left = left->left)
                    j = left;
            }
            Node* parent = node;
            if (isnil) {
                Node* k;
                for (k = node->parent; !k->isnil; k = k->parent) {
                    if (parent != k->right) break;
                    parent = k;
                }
            } else {
                Node* m;
                for (m = right->left; !m->isnil; m = m->left)
                    ;
            }
            Node* nextNode = (Node*)std_Tree_Erase_111d0((RbTree*)g_pNode_2, (RbNode*)node);
            uint64_t capacity = nextNode->cap;
            if (capacity >= 0x10) {
                char* buffer = nextNode->str.ptr;
                if (capacity + 1 >= 0x1000) {
                    if ((uint64_t)((uintptr_t)buffer - *(uintptr_t*)(buffer - 8) - 8) > 0x1F)
                        __fastfail(0);
                    buffer = *(char**)(buffer - 8);
                }
                ((void (*)(void*))operator_delete_sized)(buffer);
            }
            nextNode->size = 0;
            nextNode->cap = 0xF;
            nextNode->str.inl[0] = 0;
            ((void (*)(void*))operator_delete_sized)(nextNode);
        } while (j != last);
    }
    *out = j;
    return out;
}
