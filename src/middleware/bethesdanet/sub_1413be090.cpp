// name: bnet::Accounts::CheckAccountRequest::CheckAccountRequest  // src: GUESS (confidence: medium) (named for its address, /accounts/check)
// Makes the request that asks whether there is an account.
#include "bnet_content_url.h"

extern "C" void bnet_Request_AddAgentHeader_b8930(bnet::Request* self);  // 1413b8930: sets the header with the client's description
extern "C" const char vtbl_141b06038[];  // the base class
extern "C" const char vtbl_141b07470[];

extern "C" bnet::Request* sub_1413be090(bnet::Request* self, const char* name, bnet::OwnedPointer* callback) {
    constexpr int kAccountService = 1;
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Url_ctor(&url, "/accounts/check");
        bnet_Url_AppendPath(&url, name);
        bnet::ConstructJsonRequest(self, vtbl_141b06038, kAccountService, address->text.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_b8930);
    }
    bnet::SetVtbl(self, vtbl_141b07470);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    return self;
}
