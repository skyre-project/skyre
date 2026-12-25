// name: bnet::Mods::CreateReleaseNotes  // src: GUESS (confidence: medium) (the request is a CreateReleaseNotesRequest)
// Adds notes on a version of a mod.
#include "bnet_mod_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

struct ReleaseNotes;  // only passed on

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_dafa0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412dafa0: an operation that has failed already
extern "C" void* bnet_Mods_CreateReleaseNotesRequest_ctor(void* memory, msvc::SharedPointer* session, const char* contentId, const ReleaseNotes* notes, bnet::OwnedPointer* callback);  // 1413510d0: the constructor
extern "C" void bnet_DeleteObject_d6f80(void* request);  // 1412d6f80: deletes it

extern "C" Operation* sub_1412e0090(Operation* result, unsigned long long user, const char* contentId, const ReleaseNotes* notes, const Source* source) {
    return bnet::user_request::StartChecked<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_dafa0,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_CreateReleaseNotesRequest_ctor(memory, session, contentId, notes, callback); },
        bnet_DeleteObject_d6f80, bnet::user_request::ContentId(contentId));
}
