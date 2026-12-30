// name: ProcessLockedTaskCompletion  // src: GUESS (confidence: low) (locks object at +0x150, updates timer at +0x148, then invokes the completion callback at a2+0x10 and)
// sub_1413a5df0: processes a callback/task under an exclusive lock, updating shared state and invoking the completion callback.
#include <intrin.h>
#include <stdint.h>

namespace {
struct Struct_1413a5df0_v3;
}

namespace {
// Struct_1413a5df0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a5df0_a1 {
    Struct_1413a5df0_v3* task;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a5df0_a1) == 0x8, "Struct_1413a5df0_a1 layout");
}

namespace {
// Struct_1413a5df0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a5df0_a2 {
    unsigned char _pad_0[0x8];
    void* accountInfo;                        // 08  src: GUESS (medium)
    void* deleter;                        // 10  src: GUESS (medium)
    unsigned long long error;           // 18  src: GUESS (medium)
    unsigned char response[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a5df0_a2) == 0x28, "Struct_1413a5df0_a2 layout");
}

namespace {
// Struct_1413a5df0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a5df0_v3 {
    unsigned char _pad_0[0x148];
    float progress;                       // 148  src: GUESS (medium)
    float progressStep;                       // 14C  src: GUESS (medium)
    unsigned char lock[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char session[0x30];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* results;                       // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a5df0_v3) == 0x190, "Struct_1413a5df0_v3 layout");
}

extern "C" void* std_shared_ptr_shared_ptr_FromAt18(void* self, void* out);  // 141305a30
extern "C" void bnet_Session_SetAccountInfo_Locked(void* self, void* other);  // 141309140
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" void bnet_SetStepResult(void* results, int step, unsigned long long error, const void* response);  // 1414250e0

namespace {

struct RefControlBlock {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefControlBlock* rep;

    __forceinline ~SharedPtr() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->Destroy();
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->DeleteThis();
                }
            }
        }
    }
};

struct LockGuard {
    char* mtx;

    __forceinline LockGuard(char* m) : mtx(m) {
        if (mtx) {
            bnet_SharedMutex_lock(mtx);
        }
    }

    __forceinline ~LockGuard() {
        if (mtx) {
            bnet_SharedMutex_unlock(mtx);
        }
    }
};

__forceinline SharedPtr GetShared(char* self) {
    SharedPtr sp;
    std_shared_ptr_shared_ptr_FromAt18(self, &sp.ptr);
    return sp;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1413a5df0(Struct_1413a5df0_a1* owner /* src: GUESS (low) */, Struct_1413a5df0_a2* object /* src: GUESS (low) */) {
    Struct_1413a5df0_v3* unk00 = owner->task;
    {
        LockGuard lock((char*)&unk00->lock);
        {
            SharedPtr sp1 = GetShared((char*)&unk00->session);
        }
        bnet_SetStepResult(unk00->results, 3, object->error, &object->response);
        if (object->error == 0) {
            SharedPtr secondShared = GetShared((char*)&unk00->session);
            bnet_Session_SetAccountInfo_Locked(secondShared.ptr, &object->accountInfo);
        }
        unk00->progress = unk00->progressStep + unk00->progress;
    }
    void (*fn)(void*) = (void (*)(void*))object->deleter;
    if (fn) {
        fn(object->accountInfo);
    }
    object->accountInfo = nullptr;
}
