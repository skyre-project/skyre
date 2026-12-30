#include "global_names.h"
// name: BSPlatform::BSAsyncRequestMap::Add  // src: GUESS (confidence: medium) (thread-safe registration into a global tree/map (DAT_1433516e8) keyed by the (a,b) pair, guarded by the critical section DAT_1433516f8)
// sub_1412b2ab0 -- thread-safe registration into a global tree/map (DAT_1433516e8) keyed by the (a,b) pair, guarded by
// the critical section DAT_1433516f8.  Rejects a == -1 or b == 0 (returns 0).  Inserts via sub_1412b2ff0 (alloc node) +
// sub_1412b32b0 (link node) and returns the low byte of b.

namespace {
// Struct_1412b2ab0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2ab0_n {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b2ab0_n) == 0x28, "Struct_1412b2ab0_n layout");
}
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern char DAT_1433516e8[];
extern char DAT_1433516f8[];
void* std_map_Buynode(void*, void*);
void std_Tree_Insert_nohint_b32b0(void*, void*, long long, void*, void*);
}
namespace {
struct CsGuard {
    void* cs;
    explicit CsGuard(void* c) : cs(c) { EnterCriticalSection(cs); }
    ~CsGuard() { LeaveCriticalSection(cs); }
};
}
extern "C" unsigned char sub_1412b2ab0(long long a, unsigned long long b) {
    if (a != -1 && b != 0) {
        unsigned long long key[2];
        {
            CsGuard g(g_BSAsyncRequestMap_Lock);
            key[0] = a;
            key[1] = b;
            Struct_1412b2ab0_n* n = (Struct_1412b2ab0_n*)std_map_Buynode(g_BSAsyncRequestMap, key);
            std_Tree_Insert_nohint_b32b0(g_BSAsyncRequestMap, key, 0, &n->key, n);
        }
        return key[1];
    }
    return 0;
}
