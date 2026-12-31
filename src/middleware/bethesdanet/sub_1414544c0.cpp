// name: ConvertBundlePreviewBundleItemFulfillment  // src: EXE (the name it gives itself in its messages)
// Reads what the buyer of a bundle gets for one of its items.
#include "bnet_catalog.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::BundleItemFulfillment;

using TypeResult = bnet::Optional<int>;

extern "C" TypeResult* bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum(TypeResult* result, const char* text);  // 1414788d0: the type with that name
extern "C" bool ReadJsonEnum_4e660(const JsonReadContext* context, const char* name, TypeResult* (*convert)(TypeResult*, const char*), int* out,
                                   bool optional);  // ReadJsonEnum

extern "C" void sub_1414544c0(const void* json, BundleItemFulfillment* item, long long* error, const void* request) {
    constexpr const char* kConverter = "ConvertBundlePreviewBundleItemFulfillment";
    const JsonReadContext bools = {kConverter, json, error, request};
    const JsonReadContext enums = {kConverter, json, error, request};
    const JsonReadContext flags = {kConverter, json, error, request};
    const JsonReadContext texts = {kConverter, json, error, request};
    const JsonReadContext amounts = {kConverter, json, error, request};
    *error = 0;
    if (!bnet::ReadJsonId(kConverter, json, "fulfillment_id", &item->fulfillmentId, error, request, false, false) ||
        !bnet::ReadJsonId(kConverter, json, "catalog_item_id", &item->catalogItemId, error, request, false, false) ||
        !ReadJsonBool(&bools, "owned", &item->isOwned, false, false) ||
        !ReadJsonFlag(&flags, "repeatable", &item->isRepeatable, false) ||
        !ReadJsonEnum_4e660(&enums, "type", bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum, &item->type, false) ||
        !ReadJsonString_4ea40(&texts, "deliverable_id", &item->deliverableId, false, false) ||
        !ReadJsonUInt64(&amounts, "quantity", &item->quantity, false, false))
        return;

    unsigned long long displayPriority = 0;
    if (ReadJsonUInt64(&amounts, "display_priority", &displayPriority, true, true)) {
        item->displayPriority.value = displayPriority;
        if (!item->displayPriority.hasValue)
            item->displayPriority.hasValue = true;
    }
}
