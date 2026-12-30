// name: NodePool::AcquireNode  // src: GUESS (confidence: low) (pops a free-list head under a spinlock in the next word, else allocates a new 16-byte node)
// sub_1415612a0: allocate or pop 16-byte list node under spinlock with TLS alloc tag 0x20
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415612a0_freeList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415612a0_freeList {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415612a0_freeList) == 0x8, "Struct_1415612a0_freeList layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* b = lock;
        if (b) {
            _mm_lfence();
            if (b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&b[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&b[1]);
                }
            }
        }
    }
};

struct Node16 {
    int key;
    int pad;
    void* next;
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Node16(int k) : key(k), next(nullptr) {}
};
}  // namespace

extern "C" void* sub_1415612a0(int key /* src: GUESS (medium) */, Struct_1415612a0_freeList* freeList /* src: GUESS (medium) */) {
    TagScope tag(0x20);  // src: GUESS (medium) (RAII scope that sets the TLS alloc tag)
    // lock lives in the word after the list head
    SpinLockGuard guard((volatile unsigned long*)((void**)freeList + 1));  // src: GUESS (medium) (RAII lock on the word after the head)
    Node16* res;  // src: GUESS (medium)
    if (freeList && (res = (Node16*)freeList->next) != nullptr) {
        Node16* cur;  // src: GUESS (medium)
        cur = res;
        if (key) {
            res->key = key;
            cur = (Node16*)freeList->next;
        }
        freeList->next = cur->next;
        res->next = nullptr;
    } else {
        res = new Node16(key);
    }
    return res;
}
