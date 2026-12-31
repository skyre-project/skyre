// name: bnet::Catalog::BundleItem::BundleItem  // src: GUESS (confidence: medium) (empties the 0x900 item that a bundle keeps in its list of eight)
// sub_141452b10: constructor of one item of a bundle. The caller has filled the 0x900 bytes with zeros before.
#include <stddef.h>
#include <intrin.h>
#include "bnet_support.h"

namespace {
// A text that starts empty: the constructor ends with a clear of its own.
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        this->first = nullptr;
        this->last = nullptr;
        this->end = nullptr;
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();
        this->last = *(char* volatile*)&this->first;
    }
};

struct BundlePrice {
    unsigned long long priceId = 0;  // 00  src: EXE (JSON member price_id)
    unsigned long long catalogItemId = 0;  // 08  src: EXE (JSON member catalog_item_id)
    unsigned long long currencyId = 0;  // 10  src: EXE (JSON member currency_id)
    unsigned long long amount = 0;  // 18  src: EXE (JSON member amount)
    Text<200> tag;  // 20  src: EXE (JSON member tag)
    unsigned long long startTime = 0;  // 108  src: EXE (JSON member start_time)
    unsigned long long endTime = 0;  // 110  src: EXE (JSON member end_time)
    unsigned long long saleType = 0;  // 118  src: EXE (JSON member sale_type)
    __forceinline BundlePrice() {}
};
static_assert(sizeof(BundlePrice) == 0x120, "BundlePrice layout");

struct Fulfillment {
    unsigned char unk00[0x60];  // 00
};

// A list that keeps up to 8 items inside itself.
struct FulfillmentList {
    Fulfillment* first = nullptr;  // 00
    Fulfillment* last = nullptr;  // 08
    Fulfillment* endOfBlock = nullptr;  // 10
    size_t size = 0;  // 18
    Fulfillment inlineItems[8];  // 20
    __forceinline FulfillmentList() {}
};
static_assert(sizeof(FulfillmentList) == 0x320, "FulfillmentList layout");

struct BundleItem {
    unsigned long long catalogItemId = 0;  // 00  src: EXE (JSON member catalog_item_id)
    Text<0x50> catalogItemExternalId;  // 08  src: EXE (JSON member catalog_item_external_id)
    bool owned = false;  // 78  src: EXE (JSON member owned)
    BundlePrice calculatedPrice;  // 80  src: EXE (JSON member calculated_price)
    BundlePrice basePrice;  // 1A0  src: EXE (JSON member base_price)
    FulfillmentList ineligibleFulfillments;  // 2C0  src: EXE (JSON member ineligible_fulfillments)
    FulfillmentList eligibleFulfillments;  // 5E0  src: EXE (JSON member eligible_fulfillments)
    __forceinline BundleItem() {}
};
static_assert(offsetof(BundleItem, calculatedPrice) == 0x80 && offsetof(BundleItem, ineligibleFulfillments) == 0x2C0, "BundleItem layout");
static_assert(offsetof(BundleItem, eligibleFulfillments) == 0x5E0 && sizeof(BundleItem) == 0x900, "BundleItem layout");
}  // namespace

extern "C" BundleItem* sub_141452b10(BundleItem* self) {
    self->BundleItem::BundleItem();
    return self;
}
