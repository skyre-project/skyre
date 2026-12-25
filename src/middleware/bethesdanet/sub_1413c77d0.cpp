// name: New  // src: GUESS (confidence: medium) (allocates a request and gives its constructor new shares of three shared pointers)
// Makes a request on the heap that shares the session and two more objects.
#include "bnet_request.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

extern "C" void* bnet_Session_GameAccountExternalLinkResolveRequest_ctor(void* self, msvc::SharedPointer* session, msvc::SharedPointer* unk0, msvc::SharedPointer* unk1, void* unk2);  // 141437660: the request's constructor

extern "C" void* sub_1413c77d0(const msvc::SharedPointer* session, const msvc::SharedPointer* unk0, const msvc::SharedPointer* unk1, void* unk2) {
    constexpr size_t kObjectSize = 0x23048;
    void* memory = g_bnet_ModDetails_dtor_pItem(kObjectSize);
    msvc::SharedPointer unk1Share;
    bnet::CopyShared(&unk1Share, unk1);
    msvc::SharedPointer unk0Share;
    bnet::CopyShared(&unk0Share, unk0);
    msvc::SharedPointer sessionShare;
    bnet::CopyShared(&sessionShare, session);
    return bnet_Session_GameAccountExternalLinkResolveRequest_ctor(memory, &sessionShare, &unk0Share, &unk1Share, unk2);
}
