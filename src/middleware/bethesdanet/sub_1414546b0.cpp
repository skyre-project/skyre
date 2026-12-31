// name: ConvertBundlePreviewPrice  // src: EXE (the name it gives itself in its messages)
// Reads one price of a bundle. Only the item, the currency and the amount have to be there.
#include "bnet_catalog.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::BundlePrice;

constexpr unsigned long long kSaleTypes = 3;

extern "C" void UnescapeJsonText_39170(const bnet::JsonText* text, bnet::FixedString<200>* out);  // 141439170: resolves the escapes and appends

extern "C" void sub_1414546b0(const void* json, BundlePrice* price, long long* error, const void* request) {
    constexpr const char* kConverter = "ConvertBundlePreviewPrice";
    const JsonReadContext times = {kConverter, json, error, request};
    const JsonReadContext types = {kConverter, json, error, request};
    const JsonReadContext amounts = {kConverter, json, error, request};
    *error = 0;
    if (!bnet::ReadJsonId(kConverter, json, "catalog_item_id", &price->catalogItemId, error, request, false, false) ||
        !bnet::ReadJsonId(kConverter, json, "currency_id", &price->currencyId, error, request, false, false) ||
        !ReadJsonUInt64(&amounts, "amount", &price->amount, false, false))
        return;

    bnet::ReadJsonId(kConverter, json, "price_id", &price->priceId, error, request, true, true);
    {
        bnet::JsonText tag;
        if (bnet_JsonNode_ReadStringView(json, "tag", &tag) == bnet::kJsonFound)
            UnescapeJsonText_39170(&tag, &price->tag);
    }
    ReadJsonTime(&times, "start_time", &price->startTime, true, true);
    ReadJsonTime(&times, "end_time", &price->endTime, true, true);

    unsigned long long saleType = 0;
    FindJsonMember_488d0(&types, "sale_type", &saleType, true);
    if (saleType >= kSaleTypes)
        *error = bnet::kJsonErrorInvalid;
    else
        price->saleType = saleType;
}
