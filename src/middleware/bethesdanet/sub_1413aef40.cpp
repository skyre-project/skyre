// name: New  // src: GUESS (confidence: medium) (allocates a request and gives its constructor a new share of the session)
// Makes a request on the heap that shares the session.
#include "bnet_request.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

extern "C" void* bnet_Session_CreateAnonymousRequest_ctor(void* self, msvc::SharedPointer* session, void* arguments);  // 141434a00: the request's constructor

extern "C" void* sub_1413aef40(const msvc::SharedPointer* session, void* arguments) {
    constexpr size_t kObjectSize = 0x23048;
    void* memory = g_bnet_ModDetails_dtor_pItem(kObjectSize);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    return bnet_Session_CreateAnonymousRequest_ctor(memory, &share, arguments);
}
