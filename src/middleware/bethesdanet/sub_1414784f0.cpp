// name: ConvertEntitlement  // src: EXE (the name it gives itself in its messages)
// Reads something the player has a right to. The ids for the business and for the game may be missing.
#include "bnet_b_json_readers.h"
#include "bnet_callback.h"

struct Entitlement {
    long long id;                          // 000
    bnet::FixedString<50> name;            // 008
    int status;                            // 060
    bnet::FixedString<80> businessId;      // 068
    bnet::InlineString<0x100> inGameId;    // 0D8
    bnet::FixedString<0x28> categoryName;  // 1E8
    bool isConsumable;                     // 230
    bool isStackable;                      // 231
};
static_assert(offsetof(Entitlement, inGameId) == 0xD8, "Entitlement layout");
static_assert(offsetof(Entitlement, isStackable) == 0x231, "Entitlement layout");

using StatusResult = bnet::Optional<int>;

extern "C" StatusResult* bnet_Entitlements_ParseMode(StatusResult* result, const char* text);  // 1414732e0: the status with that name
extern "C" bool ReadJsonEnum_38460(const JsonReadContext* context, const char* name, StatusResult* (*convert)(StatusResult*, const char*), int* out,
                                   bool optional);  // ReadJsonEnum
extern "C" bool ReadJsonString_38650(const JsonReadContext* context, const char* name, bnet::InlineString<0x100>* out, bool optional, bool nullable);  // 141438650
extern "C" void UnescapeJsonText_06b80(const bnet::JsonText* text, bnet::FixedString<80>* out);  // 141406b80: resolves the escapes and appends

extern "C" void sub_1414784f0(const void* json, Entitlement* entitlement, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertEntitlement", json, error, request);
    if (!bnet_Json_ReadNumberMember(&context, "id", &entitlement->id, false, false) ||
        !ReadJsonEnum_38460(&context, "status", bnet_Entitlements_ParseMode, &entitlement->status, false) ||
        !ReadJsonString_389a0(&context, "name", &entitlement->name, false, false) ||
        !ReadJsonBool(&context, "stackable", &entitlement->isStackable, false, false) ||
        !ReadJsonBool(&context, "consumable", &entitlement->isConsumable, false, false) ||
        !bnet_Json_ReadString_Required(&context, "category_name", &entitlement->categoryName, false, false))
        return;

    bnet::JsonText businessId = {};
    if (bnet_JsonNode_ReadStringView(json, "business_id", &businessId) == bnet::kJsonFound)
        UnescapeJsonText_06b80(&businessId, &entitlement->businessId);
    ReadJsonString_38650(&context, "in_game_id", &entitlement->inGameId, true, true);
}
