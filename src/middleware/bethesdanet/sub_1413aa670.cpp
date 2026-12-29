// name: AddDownloadResult  // src: GUESS (confidence: low) (passes the result on under the operation's lock and adds the step to its progress)
// Takes the result of one step of an operation: reports it, and moves the progress on by the weight of the step.
#include "bnet_callable.h"
#include "bnet_callback.h"

struct Operation {
    char unk000[0x148];                 // 000
    float progress;                     // 148
    float stepWeight;                   // 14C
    char lock[0x38];                    // 150  a reader-writer lock
    void* stateMachine;                 // 188
};
static_assert(offsetof(Operation, stateMachine) == 0x188, "Operation layout");

struct Result {
    unsigned long long operationId;     // 000
    char voidAnswer[8];                 // 008  an empty object
    long long error;                    // 010
    bnet::FixedString<512> message;     // 018
    void* userData;                     // 238
};
static_assert(offsetof(Result, userData) == 0x238, "Result layout");

extern "C" void FixedString_FixedString_Move_86720(bnet::FixedString<512>* self, const bnet::FixedString<512>* other);  // 141386720: copy or move constructor
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: locks for writing
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250: unlocks
extern "C" void bnet_SetStepResult_25170(void* stateMachine, int event, long long error, const bnet::FixedString<512>* message);  // 141425170

struct Argument : Result {
    __forceinline explicit Argument(const Result* other) {
        operationId = other->operationId;
        error = other->error;
        FixedString_FixedString_Move_86720(&message, &other->message);
        userData = other->userData;
    }
    __forceinline ~Argument() {
        if (message.first)
            bnet::Free(message.first);
    }
};
struct ScopedLock {
    void* lock;
    __forceinline explicit ScopedLock(void* locked) : lock(locked) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~ScopedLock() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};

extern "C" void sub_1413aa670(const bnet::PointerCallable* self, const Result* result) {
    constexpr int kStepFinished = 5;
    Argument argument(result);
    Operation* operation = (Operation*)self->target;
    ScopedLock lock(operation->lock);
    bnet_SetStepResult_25170(operation->stateMachine, kStepFinished, argument.error, &argument.message);
    operation->progress += operation->stepWeight;
}
