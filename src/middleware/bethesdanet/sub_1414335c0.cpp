// name: OnStepResult  // src: GUESS (confidence: low) (a lambda's body: stores the result of the third step under the lock, gives the answer to the session and moves the progress on)
// Takes the result of the third step of an operation: stores it, gives its answer to the session if it has no error, and moves the
// progress on by the weight of the step.
#include "bnet_b_fixed_string.h"
#include "bnet_b_operation.h"
#include "bnet_callable.h"
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"

using Answer = bnet::FixedString<40>;
using Result = bnet::CallbackParams<Answer>;
static_assert(offsetof(Result, error) == 0x50, "CallbackParams layout");
struct State {
    char unk00[0x98];                   // 00
    char results[1];                    // 98  more follows
};
struct Operation {
    char unk000[0x148];                 // 000
    float progress;                     // 148
    float stepWeight;                   // 14C
    char unk150[8];                     // 150
    char weakSession[0x38];             // 158  a weak pointer and more
    char lock[8];                       // 190  a reader-writer lock
    State* state;                       // 198
};
static_assert(offsetof(Operation, lock) == 0x190, "Operation layout");

extern "C" Answer* FixedString_FixedString_Move_0c6e0(Answer* self, Answer* other);  // 14130c6e0: move constructor
extern "C" bool bnet_SessionSteps_HasSession(Operation* self);  // 141433430: the session still exists
extern "C" void bnet_SetStepResult(void* results, int step, long long error, const bnet::HttpResponseInfo* response);  // 1414250e0: stores a step's result
extern "C" msvc::SharedPointer* bnet_unknown_GetShared(void* weakPointer, msvc::SharedPointer* result);  // 141305a60: std::weak_ptr::lock
extern "C" void MoveStringUnderLock(void* session, const Answer* answer);  // 1413091c0

struct Parameter : Result {  // the lambda takes the result by value
    __forceinline explicit Parameter(Result* other) {
        operationId = other->operationId;
        FixedString_FixedString_Move_0c6e0(&answer, &other->answer);
        error = other->error;
        bnet_DownloadParams_DownloadParams_Move(&response, &other->response);
        userData = other->userData;
    }
    __forceinline ~Parameter() { bnet::FreeText(&answer); }
};

static __forceinline void StoreResult(Operation* operation, const Result* result) {
    constexpr int kThirdStep = 2;
    bnet::WriteLock lock(operation->lock);
    bnet_SessionSteps_HasSession(operation);
    bnet_SetStepResult(operation->state->results, kThirdStep, result->error, &result->response);
    if (result->error == 0) {
        msvc::SharedPointer session;
        bnet_unknown_GetShared(operation->weakSession, &session);
        MoveStringUnderLock(session.object, &result->answer);
        if (session.count)
            session.count->Release();
    }
    operation->progress += operation->stepWeight;
}

extern "C" void sub_1414335c0(const bnet::PointerCallable* self, Result* result) {
    const Parameter parameter(result);
    StoreResult((Operation*)self->target, &parameter);
}
