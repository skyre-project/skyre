// name: TESForm::AllocEntryNode  // src: GUESS (confidence: low) (locks self+0x120, allocates 16-byte node via MemoryManager, registers it in self+0x90, returns it)
// sub_1402c1100: TLS-tagged, lock-guarded allocation of a 16-byte node registered via sub_1402ceac0; returns node.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1402c1100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1100_self {
    unsigned char _pad_0[0x90];
    unsigned char references[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1100_self) == 0x128, "Struct_1402c1100_self layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int TESObjectCELL_CollectLoadedReferences(void* self, void* pp);  // 1402ceac0
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x67; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_1402c1100(Struct_1402c1100_self* self /* src: GUESS (medium) */) {
    TagScope tag(&tls_memContext);  // src: GUESS (low)
    clib::BSSpinLock* spinLock = (clib::BSSpinLock*)&self->lock;  // src: GUESS (medium)
    unsigned long long* node;  // src: GUESS (medium)
    unsigned long long** nodeRef;  // src: GUESS (medium)
    unsigned long long*** nodeRefPtr;  // src: GUESS (medium)

    BSRecursiveLock_Lock(spinLock, 0);
    clib::BSSimpleList<void *>* alloc = (clib::BSSimpleList<void *>*)MemoryManager::Instance().Allocate(0x10, 0, 0);  // src: GUESS (medium)
    node = (unsigned long long*)alloc;
    if (alloc) {
        alloc->item = 0;
        alloc->next = 0;
    } else {
        node = nullptr;
    }
    nodeRef = &node;
    nodeRefPtr = &nodeRef;
    TESObjectCELL_CollectLoadedReferences(&self->references, &nodeRefPtr);
    _mm_lfence();
    if (*(volatile long*)spinLock == (long)GetCurrentThreadId()) {
        if (*(volatile long*)&spinLock->lockCount == 1) {
            *(volatile long*)spinLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&spinLock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&spinLock->lockCount);
        }
    }
    return node;  // src: GUESS (low)
}
