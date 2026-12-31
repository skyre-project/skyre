// name: CatalogFulfillment::CatalogFulfillment  // src: GUESS (confidence: medium) (makes the game's record of what a buyer gets from the library's)
// sub_141380e50: makes the game's record of what the buyer of an item gets from the library's. It has to be an entitlement.
#include "bs_catalog_items.h"

extern "C" EntitlementInfo* sub_141326720(EntitlementInfo* self, const bnet::Catalog::EntitlementDetails* entitlement);  // constructor

namespace {
__forceinline const bnet::Catalog::EntitlementDetails& EntitlementOf(const bnet::Catalog::Fulfillment* fulfillment) {
    if (fulfillment->type != bnet::Catalog::kEntitlement &&
        bnet_ReportAssert("GetType() == DetailsType::Entitlement", "Invalid details type",
                          "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\fulfillment\\fulfillmenttype.h", 0x90))
        __debugbreak();
    return fulfillment->entitlement;
}
}  // namespace

extern "C" CatalogFulfillment* sub_141380e50(CatalogFulfillment* self, const bnet::Catalog::Fulfillment* fulfillment) throw(...) {
    self->fulfillmentId = fulfillment->fulfillmentId;
    self->isRepeatable = fulfillment->isRepeatable;
    self->quantity = fulfillment->quantity;
    self->displayPriority = fulfillment->displayPriority.ValueOr(0);
    sub_141326720(&self->entitlement, &EntitlementOf(fulfillment));
    return self;
}
