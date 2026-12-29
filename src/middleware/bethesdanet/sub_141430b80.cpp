// name: <lambda>::operator()  // src: GUESS (confidence: medium) (bnet_std::Functional::CopyableCallable::Call (sub_141433980) runs it with the result of a request, which it takes by value)
// sub_141430b80: the end of one request of a bigger operation: under the operation's lock the result is reported, a successful
// answer goes to the object the operation's weak pointer points to, and the progress moves one step on. The answer is let go of
// afterwards. sub_1413a5df0 (fk11) is the same for another lambda.
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"

namespace {
// The operation the lambda has captured; src: SHAPE
struct Struct_141430b80_operation {
    unsigned char _pad_000[0x148];
    float progress;                     // 148  // src: GUESS (medium)
    float step;                         // 14C  what one request adds  // src: GUESS (medium)
    void* lock;                         // 150  SRWLOCK  // src: GUESS (high)
    unsigned char target[0x30];         // 158  std::weak_ptr and more; passed by address only  // src: GUESS (low)
    void* reporter;                     // 188  // src: GUESS (low)
};
static_assert(offsetof(Struct_141430b80_operation, progress) == 0x148 && offsetof(Struct_141430b80_operation, lock) == 0x150 &&
                  offsetof(Struct_141430b80_operation, reporter) == 0x188,
              "Struct_141430b80_operation layout");

// The lambda: what it has captured; src: SHAPE
struct Struct_141430b80_lambda {
    Struct_141430b80_operation* operation;  // 00
};
}  // namespace

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: AcquireSRWLockExclusive
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250: ReleaseSRWLockExclusive
extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt18(void* weak, msvc::SharedPointer* result);  // 141305a30: std::weak_ptr::lock
extern "C" void bnet_Session_SetAccountInfo_Locked(void* target, bnet::OwnedPointer* answer);  // 141309140
extern "C" void bnet_SetStepResult(void* reporter, int what, long long error, bnet::HttpResponseInfo* response);  // 1414250e0

namespace {
// std::lock_guard on a reader-writer lock
struct Struct_141430b80_guard {
    void* lock;
    __forceinline explicit Struct_141430b80_guard(void* which) : lock(which) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~Struct_141430b80_guard() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};

// A std::shared_ptr from the weak pointer, let go of at the end of the scope.
struct Struct_141430b80_shared : msvc::SharedPointer {
    __forceinline explicit Struct_141430b80_shared(void* weak) { std_shared_ptr_shared_ptr_FromAt18(weak, this); }
    __forceinline ~Struct_141430b80_shared() {
        if (count)
            count->Release();
    }
};
}  // namespace

extern "C" void sub_141430b80(Struct_141430b80_lambda* self /* src: GUESS (high) */, Result* result /* src: GUESS (high) */) {
    Struct_141430b80_operation* operation = self->operation;  // src: GUESS (high)
    {
        Struct_141430b80_guard guard(&operation->lock);  // src: GUESS (high)
        { Struct_141430b80_shared unused(operation->target); }  // retail locks the weak pointer once without using it
        bnet_SetStepResult(operation->reporter, 3, result->error, &result->response);
        if (result->error == 0) {
            Struct_141430b80_shared target(operation->target);  // src: GUESS (high)
            bnet_Session_SetAccountInfo_Locked(target.object, &result->answer);
        }
        operation->progress += operation->step;
    }
    result->answer.Reset();
}
