// name: bnet::Catalog::ItemDetails::ItemDetails_Move  // src: GUESS (confidence: medium) (copies four numbers and moves strings and lists of the other over)
#include <stdint.h>
#include "bnet_catalog.h"

using bnet::Catalog::BundlePrice;

extern "C" void FixedString_ctor_4ad50(void* dst, void* src);  // 14144ad50

extern "C" void* sub_141452c40(BundlePrice* dest /* src: GUESS (high) */, BundlePrice* other /* src: GUESS (medium) */) {
    dest->priceId = other->priceId;
    dest->catalogItemId = other->catalogItemId;
    dest->currencyId = other->currencyId;
    dest->amount = other->amount;
    FixedString_ctor_4ad50(&dest->tag, &other->tag);
    dest->startTime = other->startTime;
    dest->endTime = other->endTime;
    dest->saleType = other->saleType;
    return dest;
}
