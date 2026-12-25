// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (the player has accepted documents; ends the game's request)
// The library calls this when the documents of a kind are accepted. The function that waits gets the result and the kind, then the
// request is forgotten.
#include "bnet_document_status.h"
#include "bs_async_request.h"

struct Callable {
    const void* vtbl;                   // 00
    int documentKind;                   // 08
};
extern "C" char DAT_142181670[];  // type descriptor of the request
extern "C" bnet::DocumentsParams* bnet_DocumentsParams_ctor(bnet::DocumentsParams* self, bnet::DocumentsParams* other);  // 1412ab7b0: move constructor
extern "C" void EmptyFunction_b1eb0(unsigned long long operation, long long error, const bnet::DocumentStatus* documents);  // 1412b1eb0: does nothing

extern "C" void sub_1412af8a0(const Callable* self, bnet::DocumentsParams* params) {
    alignas(8) char room[sizeof(bnet::DocumentsParams)];
    bnet::DocumentsParams* moved = bnet_DocumentsParams_ctor((bnet::DocumentsParams*)room, params);
    unsigned long long operation = moved->operationId;
    const void* documents = moved->answer.object;
    long long error = moved->error;
    EmptyFunction_b1eb0(operation, error, moved->documents);
    FinishAsyncRequest(operation, DAT_142181670, [=](AsyncRequest* request) {
        BNetResult result = documents && error == 0 ? (BNetResult)0 : BSPlatform_GetBNetResultFromError(error);
        if (msvc::FunctionImplementation* callable = request->onResult.callable) {
            int kind = self->documentKind;
            CallOnResult(callable, result, operation, &kind);
        }
    });
    moved->answer.Reset();
}
