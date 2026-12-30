// GarbageCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GarbageCollector.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with GarbageCollector.cpp.
#include "types/GarbageCollection.h"
#include "types/GarbageCollector.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_14064e070_p2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064e070_p2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" char vtbl_1417e16e8[];
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long _tls_index;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned v) {  // src: GUESS (medium)
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_14064e070  name: GarbageCollector::QueueRelease  // src: GUESS (confidence: medium) (locks the collector, appends a NiPointer's object to a deferred array, increments its refcount, then)
// sub_14064e070 -- with alloc tag 0x59: lock this->+0x10; if thread flag, append NiPointer *refPointer to its array (+8); unlock; restore tag
void GarbageCollector::QueueRelease(void** refPointer /* src: GUESS (medium) */) {
    SKD_FN(14064e070);
    // the flag lives at module-TLS +0x678 of the REAL TLS block (not a private thread_local, which was never set)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope(0x59);  // src: GUESS (medium)
    BSRecursiveLock_Lock(this->garbageCollection, 0);
    if (tlsBlock->collectGarbage != 0) {
        GarbageCollection* gc = this->garbageCollection;  // src: GUESS (medium)
        void** arr = &gc->queuedObjects.data;  // src: GUESS (medium)
        struct {
            void* vt;  // src: GUESS (low)
            void* a;  // src: GUESS (low)
        } fn = {vtbl_1417e16e8, arr};  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&gc->queuedObjects.size, &fn, gc->queuedObjects.capacity, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu) {
            ((char**)*arr)[idx] = (char*)*refPointer;
            if ((*refPointer)) _InterlockedIncrement((long*)&((Struct_14064e070_p2*)(*refPointer))->refCount[0]);
        }
    }
    unsigned* lock = (unsigned*)this->garbageCollection;  // src: GUESS (medium)
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((long*)&lock[1]);
        }
    }
}
