// name: bnet::Mods::UpdateReleaseNotes  // src: GUESS (confidence: medium) (the request is a UGCContentReleaseNotesRequest with the number of the notes)
// Changes the notes on a version of a mod.
#include "bnet_mod_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

struct ReleaseNotes;  // only passed on

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_dafa0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412dafa0: an operation that has failed already
extern "C" void* UGCContentReleaseNotesRequest_ctor(void* memory, msvc::SharedPointer* session, const char* contentId, const char* releaseNoteId, const ReleaseNotes* notes, bnet::OwnedPointer* callback);  // 14136f7b0: the constructor
extern "C" void bnet_DeleteObject_d7b80(void* request);  // 1412d7b80: deletes it

extern "C" Operation* sub_1412e9350(Operation* result, unsigned long long user, const char* contentId, const char* releaseNoteId, const ReleaseNotes* notes, const Source* source) {
    return bnet::user_request::StartChecked<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_dafa0,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return UGCContentReleaseNotesRequest_ctor(memory, session, contentId, releaseNoteId, notes, callback); },
        bnet_DeleteObject_d7b80, bnet::user_request::ContentId(contentId), bnet::user_request::ReleaseNoteId(releaseNoteId));
}
