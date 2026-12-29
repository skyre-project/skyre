// name: bnet::Mods::SearchPlayerBundles  // src: GUESS (confidence: high) (starts the request that every caller registers under the name bnet::Mods::SearchPlayerBundles)
// sub_1412e6530: starts a request for the session of a user (bnet_user_request.h), with a callback that gets an answer (bnet::UniquePtr): the
// request (sub_1413671e0) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_client_MakeErrorResult_daa20(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412daa20: an operation that has failed already
extern "C" void* sub_1413671e0(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // constructor
extern "C" void bnet_DeleteObject_d7780(void* request);  // 1412d7780: deletes it

extern "C" Operation* sub_1412e6530(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_client_MakeErrorResult_daa20, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return sub_1413671e0(memory, session, parameter, callback); },
        bnet_DeleteObject_d7780);
}
