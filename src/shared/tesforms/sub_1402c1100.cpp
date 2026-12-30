// name: TESForm::AllocEntryNode  // src: GUESS (confidence: low) (locks self+0x120, allocates 16-byte node via MemoryManager, registers it in self+0x90, returns it)
// sub_1402c1100: TLS-tagged, lock-guarded allocation of a 16-byte node registered via sub_1402ceac0; returns node.
#include "types/MemoryManager.h"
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

namespace {
// Struct_1402c1100_spinLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1100_spinLock {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1100_spinLock) == 0x8, "Struct_1402c1100_spinLock layout");
}

namespace {
// Struct_1402c1100_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c1100_alloc {
    unsigned long long item;           // 00  src: GUESS (low)
    unsigned long long next;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c1100_alloc) == 0x10, "Struct_1402c1100_alloc layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int TESObjectCELL_CollectLoadedReferences(void* self, void* pp);  // 1402ceac0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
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
    TagScope tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (low)
    Struct_1402c1100_spinLock* spinLock = (Struct_1402c1100_spinLock*)&self->lock;  // src: GUESS (medium)
    unsigned long long* node;  // src: GUESS (medium)
    unsigned long long** nodeRef;  // src: GUESS (medium)
    unsigned long long*** nodeRefPtr;  // src: GUESS (medium)

    BSRecursiveLock_Lock(spinLock, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1402c1100_alloc* alloc = (Struct_1402c1100_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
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
