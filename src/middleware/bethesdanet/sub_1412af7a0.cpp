// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (hands the parts of the result to a method of the object that the lambda captured)
// The library calls this with the result of a request; the answer is deleted when the method is done with it.
#include "bnet_callback.h"

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Listener;
struct Callable {
    const void* vtbl;                   // 00
    Listener* listener;                 // 08
};
extern "C" Params* bnet_CallbackParams_ctor_ab730(Params* self, Params* other) throw(...);  // 1412ab730: move constructor
extern "C" void BSPlatform_OnLegalDocumentsListed(Listener* self, unsigned long long operationId, void* answer, long long error, const bnet::HttpResponseInfo* response) throw(...);  // 1412a6910

extern "C" void sub_1412af7a0(Callable* self, Params* params) noexcept {
    alignas(8) char room[sizeof(Params)];
    Params* result = bnet_CallbackParams_ctor_ab730((Params*)room, params);
    BSPlatform_OnLegalDocumentsListed(self->listener, result->operationId, result->answer.object, result->error, &result->response);
    result->answer.Reset();
}
