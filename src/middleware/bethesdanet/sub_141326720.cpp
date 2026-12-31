// name: BSPlatform::EntitlementInfo::EntitlementInfo  // src: GUESS (confidence: low) (sub_141380e50 builds this part of a purchase from the entitlement of the library)
// Makes the game's record of an entitlement from the library's.
#include "bs_catalog_items.h"

extern "C" int BSPlatform_ToEntitlementStatus(int status);  // 1412b4b00: the game's number of a status

extern "C" EntitlementInfo* sub_141326720(EntitlementInfo* self, const bnet::Catalog::EntitlementDetails* entitlement) {
    self->entitlementId = entitlement->entitlementId;
    self->status = BSPlatform_ToEntitlementStatus(entitlement->status);
    Construct(&self->name, entitlement->name.Get());
    self->unk28.text = nullptr;
    self->unk28.length = 0;
    self->unk28.capacity = 0;
    return self;
}
