// name: BSLockFreeQueue::Enqueue  // src: GUESS (confidence: medium) (Michael-Scott lock-free enqueue: CAS links node at tail, tail swung by second CAS, backoff loop with)
// Lock-free queue enqueue with TLS alloc tag scope and MemoryManager node allocation.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Node {
    Node* volatile next;
    uint64_t val;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Node() : next(nullptr), val(0) {}
};
}

// queue[0] = queue object (tail at +0x10), queue[1] = node out-slot, queue[2] = tail out-slot
extern "C" void sub_14059e9c0(void** queue /* src: GUESS (medium) */, u64* payload /* src: GUESS (low) */) {
    TagScope tag(4);  // src: GUESS (medium) allocation tag for enqueue
    unsigned int spin = 0;  // src: GUESS (high) retry counter for backoff

    Node* node = new Node();  // src: GUESS (medium) new queue node
    *(Node**)queue[1] = node;
    node->val = 0;
    _mm_lfence();

    Node* volatile tail;  // src: GUESS (medium) observed queue tail
    for (;;) {
        tail = *(Node* volatile*)((char*)queue[0] + 0x10);
        *(Node**)queue[2] = tail;
        if (tail == *(Node* volatile*)((char*)queue[0] + 0x10)) {
            Node* next = tail->next;
            if (tail == *(Node* volatile*)((char*)queue[0] + 0x10) && !next) {
                bool ok = _InterlockedCompareExchange64((volatile long long*)&tail->next, (long long)node, 0) == 0;  // src: GUESS (medium) link CAS succeeded
                _mm_mfence();
                if (ok)
                    break;
            }
        }
        if (spin < 10000) {
            ++spin;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

    tail->val = *payload;
    _mm_sfence();
    (*(void (**)(void*))(*(char**)queue[0] + 0x10))(queue[0]);
    _InterlockedCompareExchange64((volatile long long*)((char*)queue[0] + 0x10), (long long)node, (long long)tail);
    _mm_mfence();
    *(Node**)queue[1] = nullptr;
    *(Node**)queue[2] = nullptr;
}
