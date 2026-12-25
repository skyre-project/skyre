// name: bnet::Mods::CheckVerifiedCreator  // src: GUESS (confidence: medium) (the request is a VerifiedCreatorCheckRequest)
// Asks whether somebody is a verified creator.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeErrorResult_AndQueueCallback_db520(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412db520: an operation that has failed already
extern "C" void* bnet_Mods_VerifiedCreatorCheckRequest_ctor(void* memory, msvc::SharedPointer* session, const char* const* creator, bnet::OwnedPointer* callback);  // 141371210: the constructor
extern "C" void bnet_DeleteObject_d7c00(void* request);  // 1412d7c00: deletes it

extern "C" Operation* sub_1412e9f50(Operation* result, unsigned long long user, const char* const* creator, const Source* source) {
    return bnet::user_request::Start<bnet::VoidAnswer>(
        result, user, source, bnet_MakeErrorResult_AndQueueCallback_db520, bnet::user_request::IsEmpty,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_VerifiedCreatorCheckRequest_ctor(memory, session, creator, callback); },
        bnet_DeleteObject_d7c00);
}
