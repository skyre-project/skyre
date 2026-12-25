// name: ConvertBundlePreviewBundleItemFulfillment  // src: EXE (the name it gives itself in its messages)
// Reads what the buyer of a bundle gets for one of its items.
#include "bnet_b_json_readers.h"

struct Fulfillment {
    unsigned long long id;                // 00
    unsigned long long catalogItemId;     // 08
    bool isOwned;                         // 10
    bool isRepeatable;                    // 11
    int type;                             // 14
    bnet::FixedString<16> deliverableId;  // 18
    unsigned long long quantity;          // 48
    unsigned long long displayPriority;   // 50
    bool hasDisplayPriority;              // 58
};
static_assert(offsetof(Fulfillment, hasDisplayPriority) == 0x58, "Fulfillment layout");

using TypeResult = bnet::Optional<int>;

extern "C" TypeResult* bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum(TypeResult* result, const char* text);  // 1414788d0: the type with that name
extern "C" bool ReadJsonEnum_4e660(const JsonReadContext* context, const char* name, TypeResult* (*convert)(TypeResult*, const char*), int* out,
                                   bool optional);  // ReadJsonEnum

extern "C" void sub_1414544c0(const void* json, Fulfillment* item, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertBundlePreviewBundleItemFulfillment", json, error, request);
    if (!ReadJsonUInt64(&context, "fulfillment_id", &item->id, false, false) ||
        !ReadJsonUInt64(&context, "catalog_item_id", &item->catalogItemId, false, false) ||
        !ReadJsonBool(&context, "owned", &item->isOwned, false, false) ||
        !ReadJsonFlag(&context, "repeatable", &item->isRepeatable, false) ||
        !ReadJsonEnum_4e660(&context, "type", bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum, &item->type, false) ||
        !ReadJsonString_4ea40(&context, "deliverable_id", &item->deliverableId, false, false) ||
        !ReadJsonUInt64(&context, "quantity", &item->quantity, false, false))
        return;

    unsigned long long displayPriority = 0;
    if (ReadJsonUInt64(&context, "display_priority", &displayPriority, true, true)) {
        item->displayPriority = displayPriority;
        if (!item->hasDisplayPriority)
            item->hasDisplayPriority = true;
    }
}
