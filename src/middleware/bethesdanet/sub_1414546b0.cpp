// name: ConvertBundlePreviewPrice  // src: EXE (the name it gives itself in its messages)
// Reads one price of a bundle. Only the item, the currency and the amount have to be there.
#include "bnet_b_json_readers.h"

struct BundlePrice {
    unsigned long long priceId;         // 000
    unsigned long long catalogItemId;   // 008
    unsigned long long currencyId;      // 010
    unsigned long long amount;          // 018
    bnet::FixedString<200> tag;         // 020
    unsigned long long startTime;       // 108
    unsigned long long endTime;         // 110
    unsigned long long saleType;        // 118
};
static_assert(offsetof(BundlePrice, saleType) == 0x118, "BundlePrice layout");

constexpr unsigned long long kSaleTypes = 3;

extern "C" void UnescapeJsonText_39170(const bnet::JsonText* text, bnet::FixedString<200>* out);  // 141439170: resolves the escapes and appends

extern "C" void sub_1414546b0(const void* json, BundlePrice* price, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertBundlePreviewPrice", json, error, request);
    if (!ReadJsonUInt64(&context, "catalog_item_id", &price->catalogItemId, false, false) ||
        !ReadJsonUInt64(&context, "currency_id", &price->currencyId, false, false) ||
        !ReadJsonUInt64(&context, "amount", &price->amount, false, false))
        return;

    ReadJsonUInt64(&context, "price_id", &price->priceId, true, true);
    bnet::JsonText tag = {};
    if (bnet_JsonNode_ReadStringView(json, "tag", &tag) == bnet::kJsonFound)
        UnescapeJsonText_39170(&tag, &price->tag);
    ReadJsonTime(&context, "start_time", &price->startTime, true, true);
    ReadJsonTime(&context, "end_time", &price->endTime, true, true);

    unsigned long long saleType = 0;
    FindJsonMember_488d0(&context, "sale_type", &saleType, true);
    if (saleType >= kSaleTypes)
        *error = bnet::kJsonErrorInvalid;
    else
        price->saleType = saleType;
}
