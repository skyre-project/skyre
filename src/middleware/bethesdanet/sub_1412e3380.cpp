// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (ListAuthoredContent (sub_14133c730) starts its request with it; the steps are bnet_user_request.h's)
// sub_1412e3380: starts a request for the session of a user (bnet_user_request.h), with a callback that gets an answer (bnet::UniquePtr): the
// request (sub_14135e3f0) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_dace0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412dace0: an operation that has failed already
extern "C" void* bnet_Mods_ListAuthoredContentRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14135e3f0: constructor
extern "C" void bnet_DeleteObject_d7380(void* request);  // 1412d7380: deletes it

extern "C" Operation* sub_1412e3380(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_dace0, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_ListAuthoredContentRequest_ctor(memory, session, parameter, callback); },
        bnet_DeleteObject_d7380);
}
