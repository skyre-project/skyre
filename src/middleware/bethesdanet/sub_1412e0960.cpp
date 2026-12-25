// name: bnet::Mods::DeleteReleaseNotes  // src: GUESS (confidence: medium) (the request is a DeleteReleaseNotesRequest)
// Deletes the notes on a version of a mod.
#include "bnet_mod_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeErrorResult_AndQueueCallback_da290(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da290: an operation that has failed already
extern "C" void* bnet_Mods_DeleteReleaseNotesRequest_ctor(void* memory, msvc::SharedPointer* session, const char* contentId, const char* releaseNoteId, bnet::OwnedPointer* callback);  // 141352660: the constructor
extern "C" void bnet_DeleteObject_d7040(void* request);  // 1412d7040: deletes it

extern "C" Operation* sub_1412e0960(Operation* result, unsigned long long user, const char* contentId, const char* releaseNoteId, const Source* source) {
    return bnet::user_request::StartChecked<bnet::VoidAnswer>(
        result, user, source, bnet_MakeErrorResult_AndQueueCallback_da290,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_DeleteReleaseNotesRequest_ctor(memory, session, contentId, releaseNoteId, callback); },
        bnet_DeleteObject_d7040, bnet::user_request::ContentId(contentId), bnet::user_request::ReleaseNoteId(releaseNoteId));
}
