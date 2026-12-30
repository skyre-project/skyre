// name: bnet::UserTimers::Update  // src: GUESS (confidence: low) (updates fields +0x98, +0xa0, +0xa8 under SRWLock from weak_ptr at +0x28)
// sub_141387040: updates fields +0x98, +0xa0, +0xa8 under SRWLock from weak_ptr at +0x28.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141387040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387040_a1 {
    unsigned char _pad_0[0x28];
    unsigned char weakSession[0x68];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    unsigned long long sessionTime;           // A0  src: GUESS (low)
    void* otherSessionTime;                        // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_141387040_a1) == 0xB0, "Struct_141387040_a1 layout");
}

extern "C" void WeakPtr_Lock_132d0(void* weakThis, void* outShared);  // 1414132d0
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" unsigned long long* bnet_Session_GetTime800_Locked(char* self, unsigned long long* out);  // 141308a60
extern "C" void* bnet_Session_GetTime7F8_Locked(char* self, void** out);  // 141308820

namespace {
struct RefCountBase {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    char* ptr;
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

extern "C" void sub_141387040(Struct_141387040_a1* self /* src: GUESS (medium) */) {
    SharedPtr sp;
    WeakPtr_Lock_132d0(&self->weakSession, &sp);
    if (sp.ptr) {
        SharedPtr sp2 = {nullptr, nullptr};
        if (sp.rep) {
            _InterlockedIncrement(&sp.rep->uses);
        }
        sp2.ptr = sp.ptr;
        sp2.rep = sp.rep;

        {
            LockGuard guard((char*)&self->lock);
            self->unk98 = 0;
            unsigned long long tmp1;
            self->sessionTime = *bnet_Session_GetTime800_Locked(sp2.ptr, &tmp1);
            void* tmp2;
            self->otherSessionTime = *(void**)bnet_Session_GetTime7F8_Locked(sp2.ptr, &tmp2);
        }
    }
}
