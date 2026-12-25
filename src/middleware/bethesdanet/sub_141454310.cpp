// name: ConvertBundlePreviewBundleItem  // src: EXE (string 'ConvertBundlePreviewBundleItem' (the name it gives itself in its error messages))
// Reads one item of a bundle preview from the JSON answer of the store. Returns false at the first member that is missing
// or bad.
#include <stddef.h>
#include "bnet_json.h"

struct Price {
    char unk00[0x120];
};
struct FulfillmentList {
    char unk00[0x320];
};
struct BundlePreviewItem {
    unsigned long long catalogItemId;   // 000
    char catalogItemExternalId[0x70];   // 008
    bool owned;                         // 078
    char unk79[7];
    Price calculatedPrice;                   // 080
    Price basePrice;                         // 1A0
    FulfillmentList ineligibleFulfillments;  // 2C0
    FulfillmentList eligibleFulfillments;    // 5E0
};
static_assert(offsetof(BundlePreviewItem, eligibleFulfillments) == 0x5E0, "BundlePreviewItem layout");

// The readers of one member; the last two flags allow a missing and a null member.
extern "C" bool ReadJsonBool(JsonReadContext* context, const char* name, bool* out, bool optional, bool nullable);  // 141447b10
extern "C" bool ReadJsonUInt64(JsonReadContext* context, const char* name, unsigned long long* out, bool optional, bool nullable);  // 141448b90
extern "C" bool ReadJsonString_066f0(JsonReadContext* context, const char* name, char* text, bool optional, bool nullable);  // 1414066f0
extern "C" bool ReadJsonObject_4e550(JsonReadContext* context, const char* name, JsonConvertFunction convert, Price* out);  // 14144e550
extern "C" bool bnet_Json_ReadArray_4d3d0(JsonReadContext* context, const char* name, JsonConvertFunction convertItem, FulfillmentList* out, bool optional, bool nullable);  // 14144d3d0

extern "C" void ConvertBundlePreviewPrice(const void* json, void* out, long long* error, const void* request);  // 1414546b0: converts a price
extern "C" void ConvertBundlePreviewBundleItemFulfillment(const void* json, void* out, long long* error, const void* request);  // 1414544c0: and a fulfillment

extern "C" bool sub_141454310(const void* json, BundlePreviewItem* out, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertBundlePreviewBundleItem", json, error, request);
    return ReadJsonBool(&context, "owned", &out->owned, false, false) && ReadJsonUInt64(&context, "catalog_item_id", &out->catalogItemId, false, false) && ReadJsonString_066f0(&context, "catalog_item_external_id", out->catalogItemExternalId, false, false) && ReadJsonObject_4e550(&context, "calculated_price", ConvertBundlePreviewPrice, &out->calculatedPrice) && ReadJsonObject_4e550(&context, "base_price", ConvertBundlePreviewPrice, &out->basePrice) && bnet_Json_ReadArray_4d3d0(&context, "ineligible_fulfillments", ConvertBundlePreviewBundleItemFulfillment, &out->ineligibleFulfillments, false, false) && bnet_Json_ReadArray_4d3d0(&context, "eligible_fulfillments", ConvertBundlePreviewBundleItemFulfillment, &out->eligibleFulfillments, false, false);
}
