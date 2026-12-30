// name: BSStringTreeMap::FindOrCreate  // src: GUESS (confidence: medium) (Tree lower-bound search by string key, then node insert on miss, returns value slot at +0x40)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401240f0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401240f0_n {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401240f0_n) == 0x48, "Struct_1401240f0_n layout");
}

namespace {
// Struct_1401240f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401240f0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401240f0_a1) == 0x48, "Struct_1401240f0_a1 layout");
}

struct Str { union { char* p; char buf[16]; }; size_t size; size_t cap; };
struct Node { char links[0x20]; Str key; };

extern "C" void std_Tree_lower_bound(void* a1, Node** out, Str* key);  // 140124460
extern "C" Node* std_Tree_Buynode_25820(void* a1, Str* a2, Node** out);  // 140125820
extern "C" Node** std_Tree_Emplace_hint_unique(void* a1, Node** out, Node* where, Str* key, Node* nn);  // 140125880
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
extern "C" Node* DAT_14369ae40;

// map find-or-insert by string key: returns value slot (node+0x40)
extern "C" size_t* sub_1401240f0(Struct_1401240f0_a1* treeRoot /* src: GUESS (medium) */, Str* a2) {
    std_Tree_lower_bound(treeRoot, (Node**)&treeRoot, a2);
    Node* n = (Node*)treeRoot;
    if (n == g_pMapNode)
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
        return (size_t*)((Struct_1401240f0_n*)n)->unk40;
    }
insert:
    treeRoot = (Struct_1401240f0_a1*)a2;
    {
        Node* nn = std_Tree_Buynode_25820(0, a2, (Node**)&treeRoot);
        std_Tree_Emplace_hint_unique(0, (Node**)&treeRoot, n, &nn->key, nn);  // src: GUESS (confidence: low) (read off the code: member Node)
    }
    return (size_t*)&treeRoot->unk40;
}
