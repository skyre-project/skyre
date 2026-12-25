// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (BSPlatform::BSUserContentSearcherAgent (BSPlatform__BSUserContentSearcherAgent.cpp) starts its request with it; the steps are bnet_user_request_check.h's)
// sub_1412e1440: starts a request for the session of a user (bnet_user_request_check.h): the parameters' text must not be missing
// or empty; the request (sub_1413540a0) gets a share of the session, the parameters and the callback. Returns `result`.
#include "bnet_user_request_check.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

namespace {
// Struct_1412e1440_parameters: src: SHAPE
struct Struct_1412e1440_parameters {
    const char* text;  // 00  // src: GUESS (low)
};
}  // namespace

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_da4a0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da4a0: an operation that has failed already
extern "C" void* bnet_Mods_BundleRequest_ctor_540a0(void* memory, msvc::SharedPointer* session, const Struct_1412e1440_parameters* parameters, bnet::OwnedPointer* callback);  // 1413540a0: constructor
extern "C" void bnet_DeleteObject_d7100(void* request);  // 1412d7100: deletes it

extern "C" Operation* sub_1412e1440(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    const Struct_1412e1440_parameters* parameters /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::StartChecked<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_da4a0, bnet::user_request::IsEmpty, [parameters] { return parameters->text && *parameters->text; },
        [parameters](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_BundleRequest_ctor_540a0(memory, session, parameters, callback); },
        bnet_DeleteObject_d7100);
}
