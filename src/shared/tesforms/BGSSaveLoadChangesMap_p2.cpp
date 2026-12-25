// BGSSaveLoadChangesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadChangesMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadChangesMap.cpp.
#include "types/BGSSaveLoadChangesMap.h"
#include "mem_tag_ref20_spin_guards.h"
extern "C" void BSReadWriteLock_LockForWrite(void*);
extern "C" void BSReadWriteLock_UnlockForWrite(void*);
extern "C" bool BSTHashMap_Remove_13ff0(void*, void*, void*);
// 140613ff0
namespace {
struct Out {
    int a;
    void* p;
};
struct Guard {
    void* p;
    __forceinline Guard(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

// sub_140613850  name: BGSSaveLoadChangesMap::RemoveChanges  // src: LE_MAP (?RemoveChanges@BGSSaveLoadChangesMap@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140613850 -- locked helper with out-buffer: acquire lock at this+0x30, call
// sub_140613ff0(this, &key, &out); on success free out.ptr via the MemoryManager; release lock.
char BGSSaveLoadChangesMap::RemoveChanges(int key /* src: GUESS (medium) (passed by address as lookup key) */) {
    SKD_FN(140613850);
    char* self = (char*)this;
    Guard g(self + 0x30);  // write lock guarding the entry table
    Out outBuf;  // src: GUESS (medium) (out-buffer filled by sub_140613ff0)
    outBuf.a = 0;
    outBuf.p = 0;
    char ok = BSTHashMap_Remove_13ff0(self, &key, &outBuf);  // src: GUESS (medium) (return value tested as success flag)
    if (ok) MMFree18(outBuf.p);
    return ok;  // src: GUESS (low)
}
