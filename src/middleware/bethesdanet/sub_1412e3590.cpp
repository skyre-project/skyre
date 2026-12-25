// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (BSPlatform::RequestListBookmarkedContent (sub_14132b910) starts its request with it; the steps are bnet_user_request.h's)
// sub_1412e3590: starts a request for the session of a user (bnet_user_request.h), with a callback that gets an answer (bnet::UniquePtr): the
// request (sub_14135f330) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_dace0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412dace0: an operation that has failed already
extern "C" void* BookmarkRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14135f330: constructor
extern "C" void bnet_DeleteObject_d73c0(void* request);  // 1412d73c0: deletes it

extern "C" Operation* sub_1412e3590(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_dace0, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return BookmarkRequest_ctor(memory, session, parameter, callback); },
        bnet_DeleteObject_d73c0);
}
