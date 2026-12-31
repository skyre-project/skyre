// name: ConvertBundlePreviewBundleItem  // src: EXE (string 'ConvertBundlePreviewBundleItem' (the name it gives itself in its error messages))
// Reads one item of a bundle preview from the JSON answer of the store. Returns false at the first member that is missing
// or bad.
#include "bnet_catalog.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::BundleItem;

extern "C" bool ReadJsonObject_4e550(const JsonReadContext* context, const char* name, JsonConvertFunction convert, bnet::Catalog::BundlePrice* out);  // 14144e550
extern "C" bool bnet_Json_ReadArray_4d3d0(const JsonReadContext* context, const char* name, JsonConvertFunction convertItem, bnet::FixedVector<bnet::Catalog::BundleItemFulfillment, 8>* out, bool optional, bool nullable);  // 14144d3d0

extern "C" void ConvertBundlePreviewPrice(const void* json, void* out, long long* error, const void* request);  // 1414546b0: converts a price
extern "C" void ConvertBundlePreviewBundleItemFulfillment(const void* json, void* out, long long* error, const void* request);  // 1414544c0: and a fulfillment

extern "C" bool sub_141454310(const void* json, BundleItem* out, long long* error, const void* request) {
    constexpr const char* kConverter = "ConvertBundlePreviewBundleItem";
    const JsonReadContext lists = {kConverter, json, error, request};
    const JsonReadContext bools = {kConverter, json, error, request};
    const JsonReadContext objects = {kConverter, json, error, request};
    const JsonReadContext texts = {kConverter, json, error, request};
    *error = 0;
    bool isRead = ReadJsonBool(&bools, "owned", &out->owned, false, false);
    if (isRead)
        isRead = bnet::ReadJsonId(kConverter, json, "catalog_item_id", &out->catalogItemId, error, request, false, false);
    if (isRead)
        isRead = ReadJsonString_066f0(&texts, "catalog_item_external_id", &out->catalogItemExternalId, false, false);
    if (isRead)
        isRead = ReadJsonObject_4e550(&objects, "calculated_price", ConvertBundlePreviewPrice, &out->calculatedPrice);
    if (isRead)
        isRead = ReadJsonObject_4e550(&objects, "base_price", ConvertBundlePreviewPrice, &out->basePrice);
    if (isRead)
        isRead = bnet_Json_ReadArray_4d3d0(&lists, "ineligible_fulfillments", ConvertBundlePreviewBundleItemFulfillment, &out->ineligibleFulfillments, false, false);
    if (isRead)
        isRead = bnet_Json_ReadArray_4d3d0(&lists, "eligible_fulfillments", ConvertBundlePreviewBundleItemFulfillment, &out->eligibleFulfillments, false, false);
    return isRead;
}
