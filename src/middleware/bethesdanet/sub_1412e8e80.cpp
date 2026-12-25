// name: bnet::Mods::SetContentStatus  // src: GUESS (confidence: medium) (the request is a SetContentStatusRequest)
// Changes the status of a mod of a user.
#include "bnet_mod_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeErrorResult_AndQueueCallback_da290(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da290: an operation that has failed already
extern "C" void* bnet_Mods_SetContentStatusRequest_ctor(void* memory, msvc::SharedPointer* session, const char* const* contentId, bnet::OwnedPointer* callback);  // 14136e750: the constructor
extern "C" void bnet_DeleteObject_d7a40(void* request);  // 1412d7a40: deletes it

extern "C" Operation* sub_1412e8e80(Operation* result, unsigned long long user, const char* contentId, const Source* source) {
    return bnet::user_request::StartChecked<bnet::VoidAnswer>(
        result, user, source, bnet_MakeErrorResult_AndQueueCallback_da290,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_SetContentStatusRequest_ctor(memory, session, &contentId, callback); },
        bnet_DeleteObject_d7a40, bnet::user_request::ContentId(contentId));
}
