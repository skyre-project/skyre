// name: OnStepResult  // src: GUESS (confidence: low) (a lambda's body: stores the result of the fifth step under the lock and moves the progress on)
// Takes the result of the fifth step of an operation: stores it and moves the progress on by the weight of the step.
#include "bnet_b_operation.h"
#include "bnet_callable.h"
#include "bnet_callback.h"

struct Operation {
    char unk000[0x148];                 // 000
    float progress;                     // 148
    float stepWeight;                   // 14C
    char lock[0x38];                    // 150  a reader-writer lock and more
    void* results;                      // 188
};
static_assert(offsetof(Operation, results) == 0x188, "Operation layout");

extern "C" void bnet_SetStepResult(void* results, int step, long long error, const bnet::HttpResponseInfo* response);  // 1414250e0: stores a step's result

struct Parameter : bnet::CallbackParams<bnet::OwnedPointer> {
    __forceinline explicit Parameter(bnet::CallbackParams<bnet::OwnedPointer>* other) {
        operationId = other->operationId;
        answer = other->answer;
        other->answer = {};
        error = other->error;
        bnet_DownloadParams_DownloadParams_Move(&response, &other->response);
        userData = other->userData;
    }
    __forceinline ~Parameter() {
        if (answer.deleter)
            answer.deleter(answer.object);
    }
};

extern "C" void sub_1413aa8c0(const bnet::PointerCallable* self, bnet::CallbackParams<bnet::OwnedPointer>* result) noexcept {
    constexpr int kFifthStep = 4;
    Parameter parameter(result);
    Operation* operation = (Operation*)self->target;
    bnet::WriteLock lock(operation->lock);
    bnet_SetStepResult(operation->results, kFifthStep, parameter.error, &parameter.response);
    operation->progress += operation->stepWeight;
}
