// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda: the result moves into its parameter)
// Calls the captured lambda with the result of a request, which moves into the lambda's parameter.
#include "bnet_callback.h"

using Result = bnet::CallbackParams<bnet::OwnedPointer>;

struct Callable {
    const void* vtbl;                   // 00
    char lambda[8];                     // 08
};

extern "C" void sub_1413a5df0(void* lambda, Result* result);  // takes over the answer

extern "C" void sub_1413aaae0(Callable* self, Result* result) {
    Result parameter;
    parameter.operationId = result->operationId;
    parameter.answer = result->answer;
    result->answer = {};
    parameter.error = result->error;
    bnet_DownloadParams_DownloadParams_Move(&parameter.response, &result->response);
    parameter.userData = result->userData;
    sub_1413a5df0(self->lambda, &parameter);
}
