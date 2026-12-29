// bnet_entitlement_search.h -- the requests that look for what a user has bought; they differ in the address.
// src: FO4_PDB (bnet::Entitlements::SearchRequest), GUESS (confidence: medium) (the steps, as the constructors take them)
#pragma once
#include "bnet_content_url.h"

extern "C" void* bnet_Entitlements_ListRequest_Base_ctor(bnet::Request* self, int service, const char* path, int hasBody, bnet::OwnedPointer* callback, bool flag1, bool flag2);  // 1413cd7c0: the base class
extern "C" const char vtbl_141b0a0f0[];

namespace bnet {

struct EntitlementOptions;  // only passed on
using MakeEntitlementUrl = Url*(Url* result, const char* path, const EntitlementOptions* options);

__forceinline Request* ConstructEntitlementSearch(Request* self, msvc::SharedPointer* session, const EntitlementOptions* options, OwnedPointer* callback,
                                                  const char* path, MakeEntitlementUrl* makeUrl) {
    constexpr int kEntitlementService = 5;
    const SessionParameter ownSession(session);
    {
        LocalUrl url;
        const Url* const address = makeUrl(&url, path, options);
        bnet_Entitlements_ListRequest_Base_ctor(self, kEntitlementService, address->text.Get(), 0, callback, false, true);
    }
    SetVtbl(self, vtbl_141b0a0f0);
    bnet_Request_AddMaskedResponseField(self, "buid");
    bnet_Request_AddStandardHeaders(self);
    SetSession(self, session);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    return self;
}

}  // namespace bnet
