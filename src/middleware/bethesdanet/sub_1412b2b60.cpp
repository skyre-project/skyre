#include "global_names.h"
// name: BSPlatform::BSAsyncRequestMap::Find  // src: GUESS (confidence: medium) (look up `key` in the global ordered map (red-black tree: nil flag at +0x19, key at +0x20, value at +0x28) under its critical section and return the value (0 when absent))
// sub_1412b2b60 -- look up `key` in the global ordered map (red-black tree: nil flag at +0x19, key
// at +0x20, value at +0x28) under its critical section and return the value (0 when absent).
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
}
extern "C" void* sub_1412b2b60(unsigned long long key) {
    EnterCriticalSection(g_BSAsyncRequestMap_Lock);
    void* r = 0;
    TNode* it = lower_bound(key);
    if (it != g_BSAsyncRequestMap) r = it->val;
    LeaveCriticalSection(g_BSAsyncRequestMap_Lock);
    return r;
}
