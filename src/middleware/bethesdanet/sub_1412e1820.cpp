// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (BSPlatform::BSUserContentSearcherAgent (BSPlatform__BSUserContentSearcherAgent_p4.cpp) starts its request with it; the steps are bnet_user_request_check.h's)
// sub_1412e1820: starts a request for the session of a user (bnet_user_request_check.h): the parameters' text must not be missing
// or empty; the request (sub_141356220) gets a share of the session, the parameters and the callback. Returns `result`.
#include "bnet_user_request_check.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

namespace {
// Struct_1412e1820_parameters: src: SHAPE
struct Struct_1412e1820_parameters {
    const char* text;  // 00  // src: GUESS (low)
};
}  // namespace

extern "C" Operation* bnet_client_MakeErrorResult_da550(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da550: an operation that has failed already
extern "C" void* bnet_Mods_GetCollectionRequest_ctor_56220(void* memory, msvc::SharedPointer* session, const Struct_1412e1820_parameters* parameters, bnet::OwnedPointer* callback);  // 141356220: constructor
extern "C" void bnet_DeleteObject_d7180(void* request);  // 1412d7180: deletes it

extern "C" Operation* sub_1412e1820(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    const Struct_1412e1820_parameters* parameters /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::StartChecked<bnet::OwnedPointer>(
        result, user, source, bnet_client_MakeErrorResult_da550, bnet::user_request::IsEmpty, [parameters] { return parameters->text && *parameters->text; },
        [parameters](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_GetCollectionRequest_ctor_56220(memory, session, parameters, callback); },
        bnet_DeleteObject_d7180);
}
