// name: MakeUnique  // src: GUESS (confidence: medium) (allocates a request, passes the session on to its constructor and returns it with its deleter)
// Makes a request on the heap, as an owned pointer. The request takes over the share of the session.
#include "bnet_request.h"
#include "global_names.h"  // global names

extern "C" void* bnet_SessionResumeTokenRequest_ctor(void* self, msvc::SharedPointer* session, void* arguments);  // 141414380: the request's constructor
extern "C" void bnet_DeleteSessionResumeTokenRequest_Base(void* request);  // 141431480: deletes the request

extern "C" bnet::OwnedPointer* sub_141430f50(bnet::OwnedPointer* result, msvc::SharedPointer* session, void* arguments) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    msvc::SharedPointer parameter = *session;
    *session = {};
    result->object = bnet_SessionResumeTokenRequest_ctor(memory, &parameter, arguments);
    result->deleter = bnet_DeleteSessionResumeTokenRequest_Base;
    return result;
}
