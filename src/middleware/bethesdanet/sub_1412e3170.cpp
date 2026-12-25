// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (bnet::Mods::ListAuthoredCollection (sub_14132e070) starts its request with it; the steps are bnet_user_request.h's)
// sub_1412e3170: starts a request for the session of a user (bnet_user_request.h), with a callback that gets an answer (bnet::UniquePtr): the
// request (sub_14135d370) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_dac30(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412dac30: an operation that has failed already
extern "C" void* bnet_Mods_ListAuthoredCollectionRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14135d370: constructor
extern "C" void bnet_DeleteObject_d7340(void* request);  // 1412d7340: deletes it

extern "C" Operation* sub_1412e3170(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_dac30, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_ListAuthoredCollectionRequest_ctor(memory, session, parameter, callback); },
        bnet_DeleteObject_d7340);
}
