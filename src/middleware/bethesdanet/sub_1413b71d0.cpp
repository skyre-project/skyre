// name: New  // src: GUESS (confidence: medium) (allocates a request and gives its constructor a new share of the session)
// Makes a request on the heap that shares the session.
#include "bnet_request.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

extern "C" void* bnet_Session_CredentialsAuthRequest_ctor(void* self, msvc::SharedPointer* session, void* unk0, void* unk1, void* unk2);  // 141437000: the request's constructor

extern "C" void* sub_1413b71d0(const msvc::SharedPointer* session, void* const* unk0, void* const* unk1, void* unk2) {
    constexpr size_t kObjectSize = 0x23048;
    void* memory = g_bnet_ModDetails_dtor_pItem(kObjectSize);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    return bnet_Session_CredentialsAuthRequest_ctor(memory, &share, *unk0, *unk1, unk2);
}
