// name: bnet::HttpRequest::FinishWithAnswer  // src: GUESS (confidence: medium) (takes the callback out of the request and puts the answer into it)
// Puts the answer, a shared pointer, into the callback of a finished request.
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"

using Callback = bnet::Callback<msvc::SharedPointer>;
static_assert(offsetof(Callback, params.answer) == 0x80 && offsetof(Callback, hasAnswer) == 0x4C8, "Callback layout");
struct Handler {
    struct Vtbl {
        void* slots00[3];               // 00
        void (*TakeCallback)(Handler* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
struct Request {
    char unk00000[0x21FC0];             // 00000
    Handler* handler;                   // 21fc0
};

extern "C" bnet::OwnedPointer* sub_141374c20(Request* self, bnet::OwnedPointer* result, msvc::SharedPointer* answer) {
    self->handler->vtbl->TakeCallback(self->handler, result);
    Callback* callback = (Callback*)result->object;
    msvc::SharedPointer taken = *answer;
    answer->object = nullptr;
    answer->count = nullptr;
    callback->params.answer.object = taken.object;
    msvc::RefCount* oldCount = callback->params.answer.count;
    callback->params.answer.count = taken.count;
    if (oldCount)
        oldCount->Release();
    callback->hasAnswer = true;
    return result;
}
