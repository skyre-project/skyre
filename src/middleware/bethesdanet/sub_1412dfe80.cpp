// name: bnet::Mods::CreateContent  // src: GUESS (confidence: medium) (the request is a CreateContentRequest)
// Creates a mod in the name of a user.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

struct ContentInfo;  // only passed on

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_da600(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da600: an operation that has failed already
extern "C" void* bnet_Mods_CreateContentRequest_ctor(void* memory, msvc::SharedPointer* session, const ContentInfo* info, bnet::OwnedPointer* callback);  // 14134f820: the constructor
extern "C" void bnet_DeleteObject_d6f40(void* request);  // 1412d6f40: deletes it

extern "C" Operation* sub_1412dfe80(Operation* result, unsigned long long user, const ContentInfo* info, const Source* source) {
    return bnet::user_request::Start<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_da600, bnet::user_request::IsEmpty,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_CreateContentRequest_ctor(memory, session, info, callback); },
        bnet_DeleteObject_d6f40);
}
