// name: MakeUnique  // src: GUESS (confidence: medium) (allocates a request, gives its constructor a share of the session and returns it with its deleter)
// Makes a request on the heap, as an owned pointer. The request gets its own share of the session.
#include "bnet_request.h"
#include "global_names.h"  // global names

extern "C" msvc::SharedPointer* bnet_Operation_Operation_Copy(msvc::SharedPointer* self, const msvc::SharedPointer* other);  // 14130c790: copy constructor
extern "C" void* bnet_Session_LogoutRequest_ctor(void* self, msvc::SharedPointer* session, void* arguments);  // 141435630: the request's constructor
extern "C" void bnet_DeleteRequest_b3020(void* request);  // 1413b3020: deletes the request

extern "C" bnet::OwnedPointer* sub_1413b2df0(bnet::OwnedPointer* result, const msvc::SharedPointer* session, void* arguments) {
    void* memory = g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize);
    msvc::SharedPointer share;
    result->object = bnet_Session_LogoutRequest_ctor(memory, bnet_Operation_Operation_Copy(&share, session), arguments);
    result->deleter = bnet_DeleteRequest_b3020;
    return result;
}
