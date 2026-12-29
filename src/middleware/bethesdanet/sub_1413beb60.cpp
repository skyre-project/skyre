// name: bnet::Accounts::UpdateAccountRequest::UpdateAccountRequest  // src: GUESS (confidence: low) (a PUT request of the account service with an address that sub_141430a90 makes)
// Makes a request that changes something in the account of a session.
#include "bnet_content_url.h"

struct AddressOptions;  // only passed on

extern "C" bnet::Url* bnet_Account_MakePlatformUrl(bnet::Url* result, const char* path, const AddressOptions* options);  // 141430a90: the address
extern "C" void bnet_Request_AddAgentHeader_bee80(bnet::Request* self);  // 1413bee80: sets the header with the client's description
extern "C" const char* DAT_1420d6128;  // the path
extern "C" const char vtbl_141b07850[];  // the base class
extern "C" const char vtbl_141b078d8[];

extern "C" bnet::Request* sub_1413beb60(bnet::Request* self, msvc::SharedPointer* session, const AddressOptions* options, bnet::OwnedPointer* callback) {
    constexpr int kAccountService = 1;
    const bnet::SessionParameter ownSession(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* const address = bnet_Account_MakePlatformUrl(&url, DAT_1420d6128, options);
        bnet::ConstructJsonRequest(self, vtbl_141b07850, kAccountService, address->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_bee80);
    }
    bnet::SetVtbl(self, vtbl_141b078d8);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    bnet_Request_AddHeader_d4050(self, "application/json");
    return self;
}
