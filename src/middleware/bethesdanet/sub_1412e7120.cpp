// name: bnet::Mods::StartUpload  // src: GUESS (confidence: medium) (the request is a StartUploadRequest)
// Starts to send the files of a mod.
#include "bnet_mod_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

struct UploadOptions;  // only passed on

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_dad90(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412dad90: an operation that has failed already
extern "C" void* bnet_Mods_StartUploadRequest_ctor(void* memory, msvc::SharedPointer* session, const char* contentId, const UploadOptions* options, bnet::OwnedPointer* callback);  // 14136ae20: the constructor
extern "C" void bnet_DeleteObject_d7880(void* request);  // 1412d7880: deletes it

extern "C" Operation* sub_1412e7120(Operation* result, unsigned long long user, const char* contentId, const UploadOptions* options, const Source* source) {
    return bnet::user_request::StartChecked<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_dad90,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_StartUploadRequest_ctor(memory, session, contentId, options, callback); },
        bnet_DeleteObject_d7880, bnet::user_request::ContentId(contentId));
}
