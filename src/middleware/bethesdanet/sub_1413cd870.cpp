// name: bnet::Entitlements::SearchRequest::SearchRequest_1413cd870  // src: GUESS (confidence: medium) (same vtable as sub_1413cd9f0, which FO4_PDB names)
// Makes the request for how the entitlements of the user belong to products.
#include "bnet_entitlement_search.h"

extern "C" bnet::MakeEntitlementUrl bnet_Entitlements_Url_Url_EntitlementMapping;

extern "C" bnet::Request* sub_1413cd870(bnet::Request* self, msvc::SharedPointer* session, const bnet::EntitlementOptions* options, bnet::OwnedPointer* callback) {
    return bnet::ConstructEntitlementSearch(self, session, options, callback, "/entitlements/entitlementmapping", bnet_Entitlements_Url_Url_EntitlementMapping);
}
