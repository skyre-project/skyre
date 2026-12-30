// name: BSTStringMap_FindOrInsert  // src: GUESS (confidence: medium) (tree lookup by Str key with memcmp, inserts node if missing, returns value slot at node+0x40)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140110730_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140110730_n {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140110730_n) == 0x48, "Struct_140110730_n layout");
}

namespace {
// Struct_140110730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110730_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140110730_a1) == 0x48, "Struct_140110730_a1 layout");
}

struct Str { union { char* p; char buf[16]; }; size_t size; size_t cap; };
struct Node { char links[0x20]; Str key; };

extern "C" void std_map_lower_bound(void* a1, Node** out, Str* key);  // 140110ae0
extern "C" Node* std_Tree_Buynode_12970(void* a1, Str* a2, Node** out);  // 140112970
extern "C" Node** std_Tree_Insert_hint_129d0(void* treeRoot, Node** out, Node* where, Str* key, Node* nn);  // 1401129d0
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
extern "C" Node* DAT_14369ad10;

// map find-or-insert by string key: returns value slot (node+0x40)
extern "C" size_t* sub_140110730(Struct_140110730_a1* tree /* src: GUESS (medium) */, Str* a2) {
    std_map_lower_bound(tree, (Node**)&tree, a2);
    Node* n = (Node*)tree;
    if (n == g_pNode_2)
        goto insert;
    {
        const char* d1 = n->key.cap >= 0x10 ? n->key.p : n->key.buf;
        const char* d2 = a2->cap >= 0x10 ? a2->p : a2->buf;
        size_t mn = n->key.size;
        if (a2->size < mn)
            mn = a2->size;
        int r = crt_memcmp(d2, d1, mn);
        if (r) {
            if (r < 0)
                goto insert;
        } else if (a2->size < n->key.size) {
            goto insert;
        }
        return (size_t*)((Struct_140110730_n*)n)->unk40;
    }
insert:
    tree = (Struct_140110730_a1*)a2;
    {
        Node* nn = std_Tree_Buynode_12970(0, a2, (Node**)&tree);
        std_Tree_Insert_hint_129d0(0, (Node**)&tree, n, &nn->key, nn);  // src: GUESS (confidence: low) (read off the code: member Str*)
    }
    return (size_t*)&tree->unk40;
}
