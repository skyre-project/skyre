// name: BSPlatform::BSAsyncRequestMap::Wait  // src: GUESS (confidence: medium) (finds the request of a key under the lock, waits for its end and takes it out of the map)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1412b2be0_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b2be0_val {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b2be0_val) == 0x10, "Struct_1412b2be0_val layout");
}
// sub_1412b2be0 -- wait until handle `key` leaves the "pending" state in a global ordered map
// (red-black tree, nil flag at +0x19, key at +0x20, value ptr at +0x28) guarded by a critical
// section. Returns 1 for key -1, 2 if not found, 0 once the entry is gone / no longer pending.
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
}
struct TNode {
    TNode* left;
    TNode* parent;
    TNode* right;
    char color;
    char isnil;
    char pad[6];
    unsigned long long key;
    Struct_1412b2be0_val* val;
};
extern "C" TNode* DAT_1433516e8;
extern "C" char DAT_1433516f8[];
extern "C" long long bnet_AsyncOperationProxy_GetResult(void*);  // 1412ed840
extern "C" void bnet_Pump(void);  // 141291040
namespace {
__forceinline TNode* lower_bound(unsigned long long key) {
    TNode* head = g_BSAsyncRequestMap;
    TNode* n = head->parent;
    TNode* best = head;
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
extern "C" unsigned sub_1412b2be0(unsigned long long key) {
    if (key != (unsigned long long)-1) {
        EnterCriticalSection(g_BSAsyncRequestMap_Lock);
        TNode* it = lower_bound(key);
        if (it == g_BSAsyncRequestMap) {
            LeaveCriticalSection(g_BSAsyncRequestMap_Lock);
            return 2;
        }
        unsigned spins = 0;
        for (;;) {
            if (!it->val) break;
            if (bnet_AsyncOperationProxy_GetResult((it->val)->unk08) != 0x2000000000007LL) break;
            LeaveCriticalSection(g_BSAsyncRequestMap_Lock);
            unsigned long d;
            if (spins < 10000) {
                _ReadWriteBarrier();
                ++spins;
                d = 0;
            } else
                d = 1;
            Sleep(d);
            bnet_Pump();
            EnterCriticalSection(g_BSAsyncRequestMap_Lock);
            it = lower_bound(key);
            if (it == g_BSAsyncRequestMap) break;
        }
        LeaveCriticalSection(g_BSAsyncRequestMap_Lock);
        return 0;
    }
    return 1;
}
