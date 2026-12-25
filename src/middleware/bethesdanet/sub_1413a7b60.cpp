// name: New  // src: GUESS (confidence: medium) (allocates a request and passes the session on to its constructor)
// Makes a request on the heap. It takes over the share of the session.
#include "bnet_request.h"
#include "global_names.h"  // global names

extern "C" void* bnet_Account_AccountInfoRequest_ctor(void* self, msvc::SharedPointer* session, void* arguments);  // 1413addd0: the request's constructor

extern "C" void* sub_1413a7b60(msvc::SharedPointer* session, void* arguments) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    msvc::SharedPointer parameter = *session;
    *session = {};
    return bnet_Account_AccountInfoRequest_ctor(memory, &parameter, arguments);
}
