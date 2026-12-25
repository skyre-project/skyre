// name: bnet::Entitlements::List  // src: GUESS (confidence: low) (BSPlatform::BNet::ListEntitlements (sub_1412a5cf0) starts it; the steps are bnet_user_request.h's)
// sub_141325c60: starts a request for the session of a user (bnet_user_request.h), with a callback that gets an answer
// (bnet::UniquePtr): the request (sub_1413cc640) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_client_MakeErrorResult_25790(Operation* result, long long error, bnet::OwnedPointer* callback);  // 141325790: an operation that has failed already
extern "C" void* bnet_Entitlements_ListRequest_ctor(void* memory, msvc::SharedPointer* session, long long parameter, bnet::OwnedPointer* callback);  // 1413cc640: constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes it

extern "C" Operation* sub_141325c60(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    long long parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_client_MakeErrorResult_25790, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Entitlements_ListRequest_ctor(memory, session, parameter, callback); },
        bnet_DeleteObject_ede90);
}
