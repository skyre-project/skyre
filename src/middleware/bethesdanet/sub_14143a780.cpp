// name: ConvertEntitlement  // src: EXE (the name it gives itself in its messages; sub_1414784f0 has the same name, for another answer)
// sub_14143a780: reads something the player has a right to, in the answer that lists them with their category, publisher,
// product and franchise (each an id and a name, ConvertData), description, status and three flags; the business id,
// the in-game id and the platform ids may be missing. Unlike most converters it clears the error only at the end.
#include "bnet_b_json_readers.h"
#include "bnet_callback.h"

namespace {

struct EntitlementData {  // what ConvertData (sub_14143a690) fills: an id and a name; src: SHAPE
    unsigned char unk00[0x68];
};

struct Entitlement {  // src: SHAPE
    EntitlementData entitlement;         // 000
    bnet::FixedString<200> description;  // 068
    EntitlementData category;            // 150
    EntitlementData publisher;           // 1B8
    EntitlementData product;             // 220
    EntitlementData franchise;           // 288
    bnet::FixedString<80> businessId;    // 2F0
    bnet::InlineString<0x100> inGameId;  // 360
    int status;                          // 470
    bool isStackable;                    // 474
    bool isConsumable;                   // 475
    bool isExpired;                      // 476
    unsigned char _pad_477;
    unsigned char platformIds[0x8];  // 478  a vector (sub_141438050)
};
static_assert(offsetof(Entitlement, description) == 0x68 && offsetof(Entitlement, category) == 0x150 && offsetof(Entitlement, businessId) == 0x2F0,
              "Entitlement layout");
static_assert(offsetof(Entitlement, inGameId) == 0x360 && offsetof(Entitlement, status) == 0x470 && offsetof(Entitlement, platformIds) == 0x478,
              "Entitlement layout");

using StatusResult = bnet::Optional<int>;

}  // namespace

extern "C" bool bnet_Entitlements_Converter_ConvertData(const void* json, EntitlementData* out, const char* idName, long long* error, const void* request);  // 14143a690: bnet::Entitlements::Converter::ConvertData
extern "C" bool ReadJsonObject_38350(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 141438350: an object that must be there
extern "C" void bnet_Entitlements_ConvertPublisherID(const void* json, void* out, long long* error, const void* request);  // 14143b1d0: ConvertData with "publisherID"
extern "C" StatusResult* bnet_Entitlements_ParseStatus(StatusResult* result, const char* text);  // 141326480: the status with that name
extern "C" bool ReadJsonEnum_38460(const JsonReadContext* context, const char* name, StatusResult* (*convert)(StatusResult*, const char*), int* out,
                                   bool optional);  // ReadJsonEnum
extern "C" bool ReadJsonString_38650(const JsonReadContext* context, const char* name, bnet::InlineString<0x100>* out, bool optional, bool nullable);  // 141438650
extern "C" void UnescapeJsonText_06b80(const bnet::JsonText* text, bnet::FixedString<80>* out);  // 141406b80: resolves the escapes and appends
extern "C" bool bnet_Json_ReadArray_38050(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out, bool optional, bool nullable);  // 141438050: a list
extern "C" void bnet_Entitlements_ConvertPlatformId(const void* json, void* out, long long* error, const void* request);  // 14143b160: ConvertPlatformId

namespace {

// A member object that must be there, read with ConvertData.
__forceinline bool ReadData(const void* json, const char* name, EntitlementData* out, const char* idName, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEntitlement", json, error, request};
    const void* member;
    if (FindJsonMemberDefault(json, name, &member) == bnet::kJsonFound) {
        bnet_Entitlements_Converter_ConvertData(member, out, idName, error, request);
        return *error == 0;
    }
    return bnet::FailMissing(&context, name);
}

}  // namespace

extern "C" void sub_14143a780(const void* json, Entitlement* entitlement, long long* error, const void* request) {
    const JsonReadContext lists = {"ConvertEntitlement", json, error, request};
    const JsonReadContext texts = {"ConvertEntitlement", json, error, request};
    const JsonReadContext enums = {"ConvertEntitlement", json, error, request};
    const JsonReadContext bools = {"ConvertEntitlement", json, error, request};
    {
        const JsonReadContext objects = {"ConvertEntitlement", json, error, request};
        bnet_Entitlements_Converter_ConvertData(json, &entitlement->entitlement, "entitlementID", error, request);
        if (*error)
            return;
        if (!ReadData(json, "category", &entitlement->category, "categoryID", error, request) ||
            !ReadJsonObject_38350(&objects, "publisher", bnet_Entitlements_ConvertPublisherID, &entitlement->publisher) ||
            !ReadData(json, "product", &entitlement->product, "productID", error, request) ||
            !ReadData(json, "franchise", &entitlement->franchise, "franchiseID", error, request) ||
            !ReadJsonString_38d60(&texts, "description", &entitlement->description, false, false) ||
            !ReadJsonEnum_38460(&enums, "consolidatedStatus", bnet_Entitlements_ParseStatus, &entitlement->status, false) ||
            !ReadJsonBool(&bools, "stackable", &entitlement->isStackable, false, false) ||
            !ReadJsonBool(&bools, "consumable", &entitlement->isConsumable, false, false) ||
            !ReadJsonBool(&bools, "expired", &entitlement->isExpired, false, false))
            return;
    }
    {
        bnet::JsonText businessId;
    if (bnet_JsonNode_ReadStringView(json, "businessID", &businessId) == bnet::kJsonFound)
        UnescapeJsonText_06b80(&businessId, &entitlement->businessId);
    }
    ReadJsonString_38650(&texts, "inGameID", &entitlement->inGameId, true, true);
    bnet_Json_ReadArray_38050(&lists, "platformIDs", bnet_Entitlements_ConvertPlatformId, entitlement->platformIds, true, false);
    *error = 0;
}
