// name: PurchaseLimit::PurchaseLimit  // src: GUESS (confidence: medium) (makes the game's record of a purchase limit from the library's; the time in whole seconds)
// sub_1412869a0: makes the game's record of a purchase limit from the library's.
#include "bs_catalog_items.h"

namespace {
struct Limit : PurchaseLimit {
    __forceinline explicit Limit(const bnet::Catalog::VelocityLimit* from) {
        const long long kTicksPerSecond = 10000000;
        limit = from->limit;
        userRemaining = 0;
        duration = from->duration;
        seedTime = 0;
        if (from->userRemaining.hasValue)
            userRemaining = from->userRemaining.value;
        if (from->seedTime.hasValue)
            seedTime = from->seedTime.value / kTicksPerSecond * kTicksPerSecond;
    }
};
}  // namespace

extern "C" PurchaseLimit* sub_1412869a0(PurchaseLimit* self, const bnet::Catalog::VelocityLimit* limit) {
    return new (self) Limit(limit);
}
