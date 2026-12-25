// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (bnet::Mods::CreateCollection (sub_1412c51e0) starts its request with it; the steps are bnet_user_request.h's)
// sub_1412dfc70: starts a request for the session of a user (bnet_user_request.h), with a callback that gets an answer (bnet::UniquePtr): the
// request (sub_14134dc00) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_client_MakeErrorResult_da550(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da550: an operation that has failed already
extern "C" void* bnet_Mods_CreateCollectionRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14134dc00: constructor
extern "C" void bnet_DeleteObject_d6f00(void* request);  // 1412d6f00: deletes it

extern "C" Operation* sub_1412dfc70(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_client_MakeErrorResult_da550, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_CreateCollectionRequest_ctor(memory, session, parameter, callback); },
        bnet_DeleteObject_d6f00);
}
