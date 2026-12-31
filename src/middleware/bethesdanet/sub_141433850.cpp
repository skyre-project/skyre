// name: OnStepResult  // src: GUESS (confidence: low) (a lambda's body: stores the result of the second step under the lock, keeps its answer and moves the progress on)
// Takes the result of the second step of an operation: stores it, keeps the answer if there is no error, and moves the progress on by
// the weight of the step.
#include "bnet_b_operation.h"
#include "bnet_callable.h"
#include "bnet_callback.h"

struct State {
    char unk00[0x80];                   // 00
    bnet::OwnedPointer* answer;         // 80
    char unk88[0x10];                   // 88
    char results[8];                    // 98  more follows
};
struct Operation {
    char unk000[0x148];                 // 000
    float progress;                     // 148
    float stepWeight;                   // 14C
    char unk150[0x40];                  // 150
    char lock[8];                       // 190  a reader-writer lock
    State* state;                       // 198
};
static_assert(offsetof(Operation, lock) == 0x190, "Operation layout");

extern "C" void bnet_SetStepResult(void* results, int step, long long error, const bnet::HttpResponseInfo* response) throw(...);  // 1414250e0: stores a step's result
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_246a0(bnet::OwnedPointer* self, bnet::OwnedPointer* other) throw(...);  // 1414246a0: move assignment

static __forceinline void StoreResult(void* object, bnet::CallbackParams<bnet::OwnedPointer>* result) {
    constexpr int kSecondStep = 1;
    Operation* operation = (Operation*)object;
    bnet::WriteLock lock(operation->lock);
    bnet_SetStepResult(operation->state->results, kSecondStep, result->error, &result->response);
    if (result->error == 0)
        bnet_OwnedPointer_assign_246a0(operation->state->answer, &result->answer);
    operation->progress += operation->stepWeight;
}

extern "C" void sub_141433850(const bnet::PointerCallable* self, bnet::CallbackParams<bnet::OwnedPointer>* result) throw(...) {
    bnet::CallWithResult(StoreResult, self->target, result);
}
