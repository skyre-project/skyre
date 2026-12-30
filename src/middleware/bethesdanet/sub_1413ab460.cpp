// name: bnet::TokenUpgradeTask::StoreAccountInfo  // src: GUESS (confidence: low) (swaps the user's account data under the lock and stores the numbers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413ab460: cloned from sub_141433d70 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>

namespace {
// Struct_1413ab460_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab460_a {
    unsigned char _pad_0[0x8];
    unsigned char accountInfo[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long errorCode;           // 18  src: GUESS (medium)
    unsigned char errorResponse[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413ab460_a) == 0x28, "Struct_1413ab460_a layout");
}

namespace {
// Struct_1413ab460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab460_self {
    unsigned char _pad_0[0x148];
    float progress;                       // 148  src: GUESS (medium)
    float progressStep;                       // 14C  src: GUESS (medium)
    unsigned char lock[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sessionHolder[0x30];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* stepResults;                       // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ab460_self) == 0x190, "Struct_1413ab460_self layout");
}
// Under SRW lock at +0x150, drops two ref-counted lookups and refreshes float accumulator +0x148 from +0x14c.
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void* std_shared_ptr_shared_ptr_FromAt18(void* self, void* out);  // 141305a30
extern "C" void bnet_Session_SetAccountInfo_Locked(void* self, void** other);  // 141309140
extern "C" void bnet_SetStepResult(char* results, int step, unsigned long long error, char* response);  // 1414250e0

namespace {
__forceinline void RefRelease(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)(p + 0x8), -1) == 1) {
        (*(void (**)(char*))(*(char**)p))(p);
        if (_InterlockedExchangeAdd((volatile long*)(p + 0xC), -1) == 1)
            (*(void (**)(char*))(*(char**)p + 8))(p);
    }
}
struct LockGuard {
    void* l;
    LockGuard(void* p) : l(p) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    ~LockGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void sub_1413ab460(Struct_1413ab460_self* self /* src: GUESS (medium) */, Struct_1413ab460_a* a) {
    LockGuard g((char*)&self->lock);
    void* o[2];
    std_shared_ptr_shared_ptr_FromAt18(&self->sessionHolder, o);
    char* firstBlock = (char*)o[1];
    if (firstBlock)
        RefRelease(firstBlock);
    bnet_SetStepResult(self->stepResults, 3, a->errorCode, (char*)&a->errorResponse);
    if (!a->errorCode) {
        void* o2[2];
        void** result = (void**)std_shared_ptr_shared_ptr_FromAt18(&self->sessionHolder, o2);
        bnet_Session_SetAccountInfo_Locked(*result, (void**)&a->accountInfo);
        char* secondBlock = (char*)o2[1];
        if (secondBlock)
            RefRelease(secondBlock);
    }
    self->progress = self->progressStep + self->progress;
}
