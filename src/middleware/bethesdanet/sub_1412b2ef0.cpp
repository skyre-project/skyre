#include "global_names.h"
// name: BSPlatform::BSAsyncRequestMap::Remove  // src: GUESS (confidence: medium) (takes the request of a key out of the global map under its lock and destroys it)
// sub_1412b2ef0 -- erase `key` from the global ordered map under its critical section: destroy the
// stored object (virtual deleting dtor, flag 1), compute the in-order successor (kept by the
// original iterator ++), unlink the node (sub_1412b3c30) and free the 0x30-byte node. Returns
// whether an entry was removed.
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}
struct TNode {
    TNode* left;
    TNode* parent;
    TNode* right;
    char color;
    char isnil;
    char pad[6];
    unsigned long long key;
    void* val;
};
extern "C" TNode* DAT_1433516e8;
extern "C" char DAT_1433516f8[];
extern "C" TNode* std_Tree_Extract_b3c30(void*, TNode*);  // 1412b3c30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
__forceinline TNode* lower_bound(unsigned long long key) {
    TNode* head = g_BSAsyncRequestMap;
    TNode* best = head;
    TNode* n = head->parent;
    while (!n->isnil) {
        if (n->key < key) {
            n = n->right;
        } else {
            best = n;
            n = n->left;
        }
    }
    if (best == head || key < best->key) best = head;
    return best;
}
__forceinline TNode* Next(TNode* p) {
    TNode* n = p->right;
    if (!n->isnil) {
        p = n->left;
        if (!p->isnil) {
            // leftmost of the right subtree
            n = p;
            while (!n->isnil) {
                p = n;
                n = n->left;
            }
        }
        return p;
    }
    TNode* q = p->parent;
    while (!q->isnil && p == q->right) {
        p = q;
        q = q->parent;
    }
    return q;
}
}
extern "C" unsigned int sub_1412b2ef0(unsigned long long key) {
    EnterCriticalSection(g_BSAsyncRequestMap_Lock);
    bool removed = false;
    TNode* it = lower_bound(key);
    if (it != g_BSAsyncRequestMap) {
        void** v = (void**)it->val;
        if (v != 0) ((void (*)(void*, int))(*(void***)v)[0])(v, 1);
        TNode* nx = Next(it);
        (void)nx;
        TNode* node = std_Tree_Extract_b3c30(&g_BSAsyncRequestMap, it);
        operator_delete_sized(node, 0x30);
        removed = true;
    }
    LeaveCriticalSection(g_BSAsyncRequestMap_Lock);
    return (bool)(removed);
}
