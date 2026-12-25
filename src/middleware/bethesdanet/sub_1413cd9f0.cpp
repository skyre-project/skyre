// name: bnet::Entitlements::SearchRequest::SearchRequest  // src: FO4_PDB (??0SearchRequest@Entitlements@bnet, matching code)
// Makes the request that searches the entitlements of the user.
#include "bnet_entitlement_search.h"

extern "C" bnet::MakeEntitlementUrl sub_14143c0d0;

extern "C" bnet::Request* sub_1413cd9f0(bnet::Request* self, msvc::SharedPointer* session, const bnet::EntitlementOptions* options, bnet::OwnedPointer* callback) {
    return bnet::ConstructEntitlementSearch(self, session, options, callback, "/entitlements/search", sub_14143c0d0);
}
