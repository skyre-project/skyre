// name: bnet::Messages::ListRequest::ListRequest  // src: GUESS (confidence: medium) (the address begins with "/cms/v2/message")
// Constructs a request for messages in the language of the session. The session is passed by value and released here.
#include "bnet_b_request.h"
#include "global_names.h"

struct MessageFilter;
struct Address {
    bnet::FixedString<4000> text;       // 000
    int unkfc0;                         // fc0
    int padfc4;                         // fc4
};
static_assert(offsetof(Address, unkfc0) == 0xFC0 && sizeof(Address) == 0xFC8, "Address layout");
constexpr int kService = 2;
extern "C" char DAT_141afc710[];  // vtables of the base class and of the request
extern "C" char DAT_141afc798[];
extern "C" Address* bnet_Messages_ListUrl(Address* self, const MessageFilter* filter);  // 14137df80: builds the address
extern "C" void bnet_Request_AddAgentHeader_7d6a0(bnet::Request* self);  // 14137d6a0: adds the header X-BNET-Agent
extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: adds the header Accept-Language; takes over the share

extern "C" bnet::Request* sub_14137c5d0(bnet::Request* self, msvc::SharedPointer* session, const MessageFilter* filter, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    Address address;
    const char* path = bnet_Messages_ListUrl(&address, filter)->text.Get();
    bnet::ConstructJsonRequest(self, bnet_Messages_ListRequest_Base_vftable, kService, path, 0, false, false, callback, bnet_Request_AddAgentHeader_7d6a0);
    ((bnet::Vector<char>*)&address)->FreeBlock();
    bnet::SetVtbl(self, DAT_141afc798);
    bnet_Request_AddStandardHeaders(self);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    AddLanguageHeader(self, &share);
    return self;
}
