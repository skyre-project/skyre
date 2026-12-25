// BGSLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocation.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BGSLocation.cpp.
#include "types/BGSLocation.h"
#include "global_names.h"  // global names
extern "C" bool BGSLocation_TryGetLocationPair(int, void*);
extern "C" void BSReadWriteLock_LockForWrite(void*);
extern "C" void BSReadWriteLock_UnlockForWrite(void*);
extern "C" bool BSTScatterTable_InsertOrAssign_9c3a0(void*, const void*, const void*, void*);
extern "C" char DAT_1431a5738[];
extern "C" char DAT_14207b720[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope {
    unsigned old;
    TagScope(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct GlobalLock {
    void* l;
    GlobalLock(void* p) {
        l = p;
        BSReadWriteLock_LockForWrite(p);
    }
    ~GlobalLock() { BSReadWriteLock_UnlockForWrite(l); }
};
struct Pair {
    unsigned x, y;
};
}

// sub_14029b2b0  name: BGSLocation::SetRefMetaDataSeenTime  // src: LE_MAP (?SetRefMetaDataSeenTime@BGSLocation@@SAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 2.6 above the next one)
// sub_14029b2b0 -- under alloc tag 0x6b and a global lock, resolve and dispatch (id,b)
// static
void BGSLocation::SetRefMetaDataSeenTime(int a, unsigned b) {
    SKD_FN(14029b2b0);
    Pair s;
    s.x = 0;
    BGSLocation_TryGetLocationPair(a, &s);
    s.y = b;
    int key = a;
    char tmp[8];
    TagScope tg(0x6b);
    GlobalLock lk(MetaMapLock);
    BSTScatterTable_InsertOrAssign_9c3a0(g_BGSLocation_data, &key, &s, tmp);
}
