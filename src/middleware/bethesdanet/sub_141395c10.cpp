// name: bnet::NotificationUser::GetConnectionPointer  // src: GUESS (confidence: low) (atomic_load shared_ptr and read SRWLock-guarded pointer at +0x28)
// sub_141395c10: atomic_load shared_ptr and read SRWLock-guarded pointer at +0x28
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141395c10_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395c10_ptr {
    unsigned char _pad_0[0x20];
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_141395c10_ptr) == 0x30, "Struct_141395c10_ptr layout");
}

namespace {
// Struct_141395c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395c10_self {
    unsigned char _pad_0[0x20];
    char* sharedObject;                        // 20  src: GUESS (low)
    void* rep;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141395c10_self) == 0x30, "Struct_141395c10_self layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc
extern "C" void bnet_SharedMutex_lock_shared(void*);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared(void*);  // 141382260

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedGuard {
    char* ptr;
    RefBlock* rep;
    __forceinline ~SharedGuard() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->vtbl[0](rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->vtbl[1](rep);
                }
            }
        }
    }
};

struct SRWSharedGuard {
    void* lock;
    __forceinline SRWSharedGuard(void* l) : lock(l) {
        if (lock) {
            bnet_SharedMutex_lock_shared(lock);
        }
    }
    __forceinline ~SRWSharedGuard() {
        if (lock) {
            bnet_SharedMutex_unlock_shared(lock);
        }
    }
};
}

extern "C" void** sub_141395c10(Struct_141395c10_self* self, void** out) {
    crt_Lock_shared_ptr_spin_lock();
    RefBlock* rep = (RefBlock*)self->rep;
    if (rep) {
        _InterlockedIncrement(&rep->uses);
        rep = (RefBlock*)self->rep;
    }
    Struct_141395c10_ptr* ptr = (Struct_141395c10_ptr*)self->sharedObject;
    SharedGuard sg{(char*)ptr, rep};
    crt_Unlock_shared_ptr_spin_lock();

    void* result = nullptr;
    if (ptr) {
        SRWSharedGuard lg((char*)&ptr->lock);
        result = ptr->unk28;
    }
    *out = result;
    return out;
}
