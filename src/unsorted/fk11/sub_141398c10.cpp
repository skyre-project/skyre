// name: BSTaskPool::QueueTask  // src: GUESS (confidence: low) (weak_ptr lock, builds closure Elem, pushes it into a queue under a lock, returns the output handle)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141398c10: schedules a task closure under an exclusive lock and returns the output handle
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_141398c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398c10_a1 {
    unsigned char _pad_0[0x1358];
    unsigned char lock[0x8];         // 1358  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char streams[0x8];         // 1360  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141398c10_a1) == 0x1368, "Struct_141398c10_a1 layout");
}

// Opaque_141398c10_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141398c10_a2;

// Opaque_141398c10_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141398c10_a4;

// Opaque_141398c10_v10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141398c10_v10;

namespace {
struct Vec;
struct Elem {
    long long d0;
    long long d1;
    void* ctx;
    void (*fn)(void*);
    long long pad[5];
    ~Elem() {
        if (fn)
            fn(ctx);
        ctx = nullptr;
    }
};

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedArg {
    long long ptr;
    RefBlock* ref;
    ~SharedArg() {
        RefBlock* b = ref;
        if (b) {
            if (_InterlockedExchangeAdd(&b->uses, -1) == 1) {
                b->vtbl[0](b);
                if (_InterlockedExchangeAdd(&b->weaks, -1) == 1)
                    b->vtbl[1](b);
            }
        }
    }
};

struct LockGuard {
    void* lock;
    __forceinline explicit LockGuard(void* l) : lock(l) {
        if (lock)
            Acquire();
    }
    __forceinline ~LockGuard() {
        if (lock)
            Release();
    }
    static void Acquire();
    static void Release();
};
}  // namespace

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_SharedMutex_lock(void*);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void*);  // 141382250
extern "C" void* sub_141390590(void* self, void* session, void* unk1, void* unk2, void* factory);
extern "C" void bnet_FixedVector_0x20_2_push_back(void* self, void* source);  // 14139c330
extern "C" void* std_weak_ptr_lock(void* self, void* out);  // 14139cb90
extern "C" unsigned long long sub_141418010(void* a);
extern "C" void* bnet_NotificationSubscribers_Subscribe(void* self, void* session, void* counter);  // 141418040

__forceinline void LockGuard::Acquire() { bnet_SharedMutex_lock(nullptr); }
__forceinline void LockGuard::Release() { bnet_SharedMutex_unlock(nullptr); }

namespace {
struct ScopedLock {
    char* p;
    __forceinline explicit ScopedLock(char* l) : p(l) {
        if (p)
            bnet_SharedMutex_lock(p);
    }
    __forceinline ~ScopedLock() {
        if (p)
            bnet_SharedMutex_unlock(p);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_141398c10(Struct_141398c10_a1* object /* src: GUESS (low) */, Opaque_141398c10_a2* subscribers /* src: GUESS (low) */, SharedArg* streamRef /* src: GUESS (low) */, Opaque_141398c10_a4* config /* src: GUESS (low) */, long long factory /* src: GUESS (medium) */) {
    int state = 0;
    (void)state;
    long long counterBase = *(long long*)(bnet_GetGlobalContext() + 0x1A70) + 0xCCF0LL;
    void* ownerLock[2];
    Opaque_141398c10_v10* lockedOwner = (Opaque_141398c10_v10*)std_weak_ptr_lock(*(char**)object + 8, ownerLock);
    s64 counterKey = counterBase;
    bnet_NotificationSubscribers_Subscribe(subscribers, lockedOwner, &counterKey);

    long long streamPair[2];
    streamPair[0] = 0;
    streamPair[1] = 0;
    RefBlock* rb = streamRef->ref;
    if (rb) {
        _InterlockedIncrement(&rb->uses);
        rb = streamRef->ref;
    }
    streamPair[0] = streamRef->ptr;
    streamPair[1] = (long long)rb;

    unsigned long long channelId = sub_141418010(subscribers);
    Elem element;
    Elem* streamHolder = (Elem*)sub_141390590(&element, streamPair, (void*)channelId, config, (void*)factory);
    {
        ScopedLock lk((char*)&object->lock);
        bnet_FixedVector_0x20_2_push_back(&object->streams, streamHolder);
    }
    if (streamHolder->fn)
        streamHolder->fn(streamHolder->ctx);
    streamHolder->ctx = nullptr;
    element.fn = nullptr;

    RefBlock* reference = streamRef->ref;
    if (reference) {
        if (_InterlockedExchangeAdd(&reference->uses, -1) == 1) {
            reference->vtbl[0](reference);
            if (_InterlockedExchangeAdd(&reference->weaks, -1) == 1)
                reference->vtbl[1](reference);
        }
    }
    return subscribers;
}
