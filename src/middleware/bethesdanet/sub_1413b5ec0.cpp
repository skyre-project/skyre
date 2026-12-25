// name: <lambda>::operator()  // src: GUESS (confidence: medium) (bnet_std::Functional::CopyableCallable::Call (sub_1413b6b30) runs it with the result of a request, which it takes by value)
// sub_1413b5ec0: the request of an operation is over: its callback gets the server's response; a successful answer is kept by the
// operation and given to the callback, and the progress moves one step on; otherwise the operation gets the error. Then the
// callback is taken from the operation and handed to sub_1412dd9e0 (which runs it). The answer is let go of at the end.
#include "bnet_callback.h"

namespace {
struct Struct_1413b5ec0_operation;
struct Struct_1413b5ec0_operationVtbl {
    void* slots00[5];                   // 00
    void (*SetError)(Struct_1413b5ec0_operation* self, long long error);  // 28
};

// Opaque_1413b5ec0_runner: only its address is passed; src: SHAPE
struct Opaque_1413b5ec0_runner;

// The operation the lambda has captured; src: SHAPE
struct Struct_1413b5ec0_operation {
    const Struct_1413b5ec0_operationVtbl* vtbl;  // 000
    unsigned char _pad_008[0x140];
    bnet::OwnedPointer callback;        // 148  holds a bnet::Callback<OwnedPointer>  // src: GUESS (medium)
    bnet::OwnedPointer answer;          // 158  // src: GUESS (medium)
    Opaque_1413b5ec0_runner* runner;    // 168  // src: GUESS (low)
    float progress;                     // 170  // src: GUESS (medium)
    float step;                         // 174  // src: GUESS (medium)
};
static_assert(offsetof(Struct_1413b5ec0_operation, callback) == 0x148 && offsetof(Struct_1413b5ec0_operation, runner) == 0x168 &&
                  offsetof(Struct_1413b5ec0_operation, step) == 0x174,
              "Struct_1413b5ec0_operation layout");

// The lambda: what it has captured; src: SHAPE
struct Struct_1413b5ec0_lambda {
    Struct_1413b5ec0_operation* operation;  // 00
};

using Result = bnet::CallbackParams<bnet::OwnedPointer>;
using Callback = bnet::Callback<bnet::OwnedPointer>;
}  // namespace

extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t length);  // 14128baf0: FixedString::Append
extern "C" bnet::OwnedPointer* bnet_std_Functional_assign_b67b0(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 1413b67b0: move assignment
extern "C" void bnet_JobQueueSet_Push_dd9e0(Opaque_1413b5ec0_runner** self, bnet::OwnedPointer* callback);  // 1412dd9e0: takes the callback by value

namespace {
__forceinline Callback* CallbackOf(Struct_1413b5ec0_operation* operation) {
    return (Callback*)operation->callback.object;
}

__forceinline void CopyText(bnet::InlineString<512>* self, const bnet::InlineString<512>* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
}

// The callback leaves the operation and is handed on.
__forceinline void HandOver(Struct_1413b5ec0_operation* operation) {
    bnet::TemporaryPointer callback;  // src: GUESS (high)
    callback.object = operation->callback.object;
    callback.deleter = operation->callback.deleter;
    operation->callback.object = nullptr;
    operation->callback.deleter = nullptr;
    bnet_JobQueueSet_Push_dd9e0(&operation->runner, &callback);
}
}  // namespace

extern "C" void sub_1413b5ec0(Struct_1413b5ec0_lambda* self /* src: GUESS (high) */, Result* result /* src: GUESS (high) */) {
    Struct_1413b5ec0_operation* operation = self->operation;  // src: GUESS (high)
    bnet::HttpResponseInfo* response = &CallbackOf(operation)->params.response;  // src: GUESS (high)
    response->status = result->response.status;
    response->code = result->response.code;
    CopyText(&response->serverMessage, &result->response.serverMessage);
    CopyText(&response->additionalInformation, &result->response.additionalInformation);
    if (result->error == 0 && result->answer.object) {
        bnet_std_Functional_assign_b67b0(&operation->answer, &result->answer);
        operation->progress += operation->step;
        Callback* callback = CallbackOf(operation);  // src: GUESS (high)
        bnet_std_Functional_assign_b67b0(&callback->params.answer, &operation->answer);
        callback->hasAnswer = true;
    } else {
        operation->vtbl->SetError(operation, result->error);
    }
    HandOver(operation);
    result->answer.Reset();
}
