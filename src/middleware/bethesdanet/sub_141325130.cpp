// name: bnet::Account::IsLinked  // src: GUESS (confidence: medium) (the request sub_1413be580 asks whether the account is linked with a service)
// Asks whether a user's account is linked with a service.
#include "bnet_user_request.h"
#include "global_names.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeErrorResult_AndQueueCallback_1f840(Operation* result, long long error, bnet::OwnedPointer* callback);  // 14131f840: an operation that has failed already
extern "C" void* LinkRequest_ctor(void* memory, msvc::SharedPointer* session, const int* service, bnet::OwnedPointer* callback);  // 1413be580: the constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes it
extern "C" void* DAT_143358f98;  // what the lookup finds for a user without a session

extern "C" Operation* sub_141325130(Operation* result, unsigned long long user, const int* service, const Source* source) {
    constexpr size_t kLinkRequestSize = bnet::kRequestSize + 8;  // it keeps the service
    return bnet::user_request::Start<bnet::VoidAnswer>(
        result, user, source, bnet_MakeErrorResult_AndQueueCallback_1f840, bnet::user_request::IsGlobal{g_bnet_Account_NoSession},
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return LinkRequest_ctor(memory, session, service, callback); },
        bnet_DeleteObject_ede90, kLinkRequestSize);
}
