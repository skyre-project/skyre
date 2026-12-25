// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (sub_1412d3e60 (BSUploadWithProgressRequest's handler) starts it; the steps are bnet_user_request.h's)
// sub_1412deef0: starts a request for the session of a user (bnet_user_request.h), with a callback that gets no answer: the
// request (sub_14134c460) gets a share of the session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeErrorResult_AndQueueCallback_da290(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da290: an operation that has failed already
extern "C" void* bnet_Mods_CompleteUploadRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14134c460: constructor
extern "C" void bnet_DeleteObject_d6e80(void* request);  // 1412d6e80: deletes it

extern "C" Operation* sub_1412deef0(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<bnet::VoidAnswer>(
        result, user, source, bnet_MakeErrorResult_AndQueueCallback_da290, bnet::user_request::IsEmpty,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_CompleteUploadRequest_ctor(memory, session, parameter, callback); },
        bnet_DeleteObject_d6e80);
}
