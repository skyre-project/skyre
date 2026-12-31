// name: AddSessionResult  // src: GUESS (confidence: low) (stores the result of the third step under the lock, gives the answer to the session and moves the progress on)
// Takes the result of the third step of an operation: stores it, gives its answer to the session if it has no error, and moves the
// progress on by the weight of the step.
#include "bnet_b_operation.h"
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"

struct Answer {
    void* unk00[9];  // 00
};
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
static_assert(offsetof(bnet::CallbackParams<Answer>, error) == 0x50, "CallbackParams layout");

extern "C" bool bnet_SessionSteps_HasSession(Operation* self) throw(...);  // 141433430: the session still exists
extern "C" void bnet_SetStepResult(void* results, int step, long long error, const bnet::HttpResponseInfo* response) throw(...);  // 1414250e0: stores a step's result
extern "C" msvc::SharedPointer* bnet_unknown_GetShared(void* weakPointer, msvc::SharedPointer* result) throw(...);  // 141305a60: std::weak_ptr::lock
extern "C" void MoveStringUnderLock(void* session, const Answer* answer) throw(...);  // 1413091c0

extern "C" void sub_1414347f0(Operation* self, const bnet::CallbackParams<Answer>* result) throw(...) {
    constexpr int kThirdStep = 2;
    bnet::WriteLock lock(self->lock);
    bnet_SessionSteps_HasSession(self);
    bnet_SetStepResult(self->state->results, kThirdStep, result->error, &result->response);
    if (result->error == 0) {
        msvc::SharedPointer session;
        bnet_unknown_GetShared(self->weakSession, &session);
        MoveStringUnderLock(session.object, &result->answer);
        if (session.count)
            session.count->Release();
    }
    self->progress += self->stepWeight;
}
