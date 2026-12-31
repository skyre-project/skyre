// name: AddDownloadResult  // src: GUESS (confidence: low) (passes the result on under the operation's lock and adds the step to its progress)
// Takes the result of one step of an operation: reports it, and moves the progress on by the weight of the step.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

struct Operation {
    char unk000[0x148];                 // 000
    float progress;                     // 148
    float stepWeight;                   // 14C
    char lock[0x38];                    // 150  a reader-writer lock
    void* stateMachine;                 // 188
};
static_assert(offsetof(Operation, stateMachine) == 0x188, "Operation layout");

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: locks for writing
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250: unlocks
extern "C" void bnet_SetStepResult_25170(void* stateMachine, int event, long long error, const bnet::FixedString<512>* message) throw(...);  // 141425170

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

// The lambda takes the result by value.
static __forceinline void AddStep(Operation* operation, bnet::MessageResult result) {
    constexpr int kStepFinished = 5;
    ScopedLock lock(operation->lock);
    bnet_SetStepResult_25170(operation->stateMachine, kStepFinished, result.error, &result.message);
    operation->progress += operation->stepWeight;
}

extern "C" void sub_1413aa670(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    AddStep((Operation*)self->target, bnet::MessageResult(*result, FixedString_FixedString_Move_86720));
}
