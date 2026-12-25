// name: bnet::UserContent::LookupCollectionRequest::LookupCollectionRequest  // src: GUESS (confidence: medium) (named for its address, /ugcmods/v1/collection/<number>/lookup)
// Makes the request that looks up a collection of mods by its number.
#include "bnet_content_url.h"

extern "C" bnet::InlineString<32>* FixedString_ctor_55310(bnet::InlineString<32>* self, const char* format, ...);  // 141355310: makes the text
extern "C" void bnet_Request_AddAgentHeader_557e0(bnet::Request* self);  // 1413557e0: sets the header with the client's description
extern "C" const char vtbl_141af4328[];  // the base class
extern "C" const char vtbl_141af43b0[];

extern "C" bnet::Request* sub_1413554a0(bnet::Request* self, unsigned long long collection, bnet::OwnedPointer* callback) {
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/ugcmods/v1/collection");
        bnet::InlineString<32> number;
        bnet_Url_AppendPath(&url, FixedString_ctor_55310(&number, "%llu", collection)->text);
        bnet_Url_AppendPath(&url, "lookup");
        bnet::ConstructJsonRequest(self, vtbl_141af4328, bnet::kModsService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_557e0);
    }
    bnet::SetVtbl(self, vtbl_141af43b0);
    bnet_Request_AddStandardHeaders(self);
    return self;
}
