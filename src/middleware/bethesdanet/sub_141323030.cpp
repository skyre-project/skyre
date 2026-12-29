// name: bnet::Account::IsAccountLinkable  // src: GUESS (confidence: medium) (the request is an IsAccountLinkableRequest)
// Asks whether a user's account can be linked with a platform.
#include "bnet_user_request.h"
#include "global_names.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeErrorResult_AndQueueCallback_1f840(Operation* result, long long error, bnet::OwnedPointer* callback);  // 14131f840: an operation that has failed already
extern "C" void* IsAccountLinkableRequest_ctor(void* memory, msvc::SharedPointer* session, int platform, bnet::OwnedPointer* callback);  // 1413bab90: the constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes it
extern "C" void* DAT_143358f98;  // what the lookup finds for a user without a session

extern "C" Operation* sub_141323030(Operation* result, unsigned long long user, int platform, const Source* source) {
    return bnet::user_request::Start<bnet::VoidAnswer>(
        result, user, source, bnet_MakeErrorResult_AndQueueCallback_1f840, bnet::user_request::IsGlobal{g_bnet_Account_NoSession},
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return IsAccountLinkableRequest_ctor(memory, session, platform, callback); },
        bnet_DeleteObject_ede90);
}
