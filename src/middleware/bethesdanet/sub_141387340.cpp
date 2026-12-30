// name: bnet::UserTimers::SetHeartbeatWanted  // src: GUESS (confidence: low) (sets state byte at +0x39 under SRWLock if weak_ptr at +0x28 is valid)
// sub_141387340: sets state byte at +0x39 under SRWLock if weak_ptr at +0x28 is valid.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141387340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387340_a1 {
    unsigned char _pad_0[0x28];
    unsigned char weakSession[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isBusy;                // 38  src: GUESS (low)
    unsigned char isClaimed[0x57];          // 39  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387340_a1) == 0x98, "Struct_141387340_a1 layout");
}

extern "C" void WeakPtr_Lock_132d0(void* weakThis, void* outShared);  // 1414132d0
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250

namespace {
struct RefCountBase {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefCountBase* rep;
    ~SharedPtr() {
        RefCountBase* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->Destroy();
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->DeleteThis();
                }
            }
        }
    }
};

struct LockGuard {
    void* lock;
    LockGuard(void* l) : lock(l) {
        if (lock) bnet_SharedMutex_lock(lock);
    }
    ~LockGuard() {
        if (lock) bnet_SharedMutex_unlock(lock);
    }
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141387340(Struct_141387340_a1* self /* src: GUESS (medium) */, bool claimFlag /* src: GUESS (medium) */) {
    SharedPtr sp;
    WeakPtr_Lock_132d0(&self->weakSession, &sp);
    bool result;
    if (!sp.ptr) {
        result = false;
    } else {
        LockGuard guard((char*)&self->lock);
        if (claimFlag && self->isBusy != 0) {
            result = false;
        } else {
            _InterlockedExchange8((volatile char*)&self->isClaimed, claimFlag);
            result = *(volatile uint8_t*)&self->isClaimed != 0;
        }
    }
    return (unsigned int)(bool)(result);
}
