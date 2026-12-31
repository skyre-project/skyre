// name: AddDownloadResult  // src: GUESS (confidence: low) (stores the result under the operation's lock, keeps the answer and moves the progress on)
// Takes the result of the second step of an operation: stores it, keeps its answer if it has no error, and moves the progress on
// by the weight of the step.
#include "bnet_callback.h"

struct State {
    char unk00[0x80];                   // 00
    bnet::OwnedPointer* answer;         // 80
    char unk88[0x10];                   // 88
    char results[1];                    // 98  more follows
};
struct Operation {
    char unk000[0x148];                 // 000
    float progress;                     // 148
    float stepWeight;                   // 14C
    char unk150[0x40];                  // 150
    char lock[8];                       // 190  a reader-writer lock
    State* state;                       // 198
};
static_assert(offsetof(Operation, state) == 0x198, "Operation layout");

extern "C" void bnet_SharedMutex_lock(void* lock) throw(...);  // 1413821f0: locks for writing
extern "C" void bnet_SharedMutex_unlock(void* lock) throw(...);  // 141382250: unlocks
extern "C" void bnet_SetStepResult(void* results, int step, long long error, const bnet::HttpResponseInfo* response) throw(...);  // 1414250e0: stores a step's result
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_246a0(bnet::OwnedPointer* self, bnet::OwnedPointer* other) throw(...);  // 1414246a0: move assignment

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

extern "C" void sub_141433ec0(Operation* self, bnet::CallbackParams<bnet::OwnedPointer>* result) throw(...) {
    constexpr int kSecondStep = 1;
    ScopedLock lock(self->lock);
    bnet_SetStepResult(self->state->results, kSecondStep, result->error, &result->response);
    if (result->error == 0)
        bnet_OwnedPointer_assign_246a0(self->state->answer, &result->answer);
    self->progress += self->stepWeight;
}
