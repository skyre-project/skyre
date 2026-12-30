// name: bnet::UserTimers::OnRefreshSent  // src: GUESS (confidence: medium) (Updates session refresh timestamp under SRWLock if active)
// Updates session refresh timestamp under SRWLock if active.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1413886a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413886a0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char weakSession[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isBusy;                // 38  src: GUESS (low)
    unsigned char isClaimed[0x57];          // 39  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long refreshTime;                    // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1413886a0_a1) == 0xA8, "Struct_1413886a0_a1 layout");
}

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4
extern "C" void WeakPtr_Lock_132d0(char* weakPtr, void* outPtr);  // 1414132d0

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* ref;
    __forceinline ~SharedPtr() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        if (lock) bnet_SharedMutex_lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock) bnet_SharedMutex_unlock(lock);
    }
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1413886a0(Struct_1413886a0_a1* self /* src: GUESS (medium) */) {
    SharedPtr sp;
    WeakPtr_Lock_132d0((char*)&self->weakSession, &sp);
    bool res;
    if (sp.ptr) {
        LockGuard guard((char*)&self->lock);
        if (self->isBusy) {
            res = true;
        } else {
            _InterlockedExchange8((char*)&self->isClaimed, 1);
            long long freq = crt_Query_perf_frequency();
            long long cnt = crt_Query_perf_counter();
            long long sec = (cnt / freq) * 1000000000LL;
            long long rem = ((cnt % freq) * 1000000000LL) / freq;
            self->refreshTime = sec - 1000000000LL + rem;
            res = true;
        }
    } else {
        res = false;
    }
    return (unsigned int)(bool)(res);
}
