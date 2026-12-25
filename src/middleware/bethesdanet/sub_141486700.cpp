// name: Operation::SetError  // src: GUESS (confidence: medium) (keeps the first error, ends the operation and gives the message to the callback under the lock)
// Ends an operation with an error and a message, unless it already has an error.
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"
#include "bnet_fixed_string.h"

struct HandshakeOperation {
    const bnet::OperationVtbl* vtbl;    // 00
    volatile long long error;           // 08
    volatile char isStarted;            // 10
    volatile char isFinished;           // 11
    char unk12[0x16];                   // 12
    bnet::MessageCallback* callback;    // 28
    void* unk30;                        // 30
    char lock[8];                       // 38  an SRWLOCK
};
static_assert(offsetof(HandshakeOperation, callback) == 0x28, "HandshakeOperation layout");
static_assert(offsetof(HandshakeOperation, lock) == 0x38, "HandshakeOperation layout");

extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared
extern "C" bnet::FixedString<512>* FixedString_ctor_90280(bnet::FixedString<512>* self, const char* text);  // 141390280: constructor
extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length);  // 1413049c0: Append

struct ReadLock {
    void* lock;
    __forceinline explicit ReadLock(void* locked) : lock(locked) {
        if (lock)
            bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~ReadLock() {
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
};

extern "C" void sub_141486700(HandshakeOperation* self, long long error, const char* message) {
    if (_InterlockedCompareExchange64(&self->error, error, 0) != 0)
        return;
    bnet::Finish((bnet::Operation*)self);
    bnet::FixedString<512> text;
    FixedString_ctor_90280(&text, message);
    {
        ReadLock lock(self->lock);
        if (self->callback) {
            bnet::FixedString<512>* target = &self->callback->params.message;
            bnet::ClearString(target);
            FixedString_512_Append(target, text.Get(), text.length);
        }
    }
    if (text.first)
        bnet::Free(text.first);
}
