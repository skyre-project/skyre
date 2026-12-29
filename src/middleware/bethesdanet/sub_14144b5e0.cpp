// name: ConvertPrice  // src: EXE (the name it gives itself in its messages)
// sub_14144b5e0: reads a price of the catalogue from a JSON answer: id, amount, original amount, sale and its type (0 to 2),
// and, where they are there, the entitlements that make one eligible, start and end time, a tag, media, a velocity limit;
// then the currency, from the same object (ConvertCurrencyInfo, sub_14144b3e0, inlined here), which the price keeps.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_json_readers.h"

namespace {

struct CurrencyInfo {  // as sub_14144b3e0 has it; src: SHAPE
    bnet::FixedString<16> name;         // 00
    bnet::FixedString<16> type;         // 30
    long long id;                       // 60
    bnet::FixedString<80> externalId;   // 68
};
static_assert(offsetof(CurrencyInfo, externalId) == 0x68 && sizeof(CurrencyInfo) == 0xD8, "CurrencyInfo layout");

struct Price {  // src: SHAPE
    unsigned long long id;                       // 000
    unsigned long long amount;                   // 008
    unsigned long long originalAmount;           // 010
    bool isOnSale;                               // 018
    unsigned long long saleType;                 // 020
    bnet::FixedString<200> tag;                  // 028
    unsigned long long startTime;                // 110
    unsigned long long endTime;                  // 118
    unsigned char associatedMedia[0x18];         // 120  a vector (sub_1414493f0)
    unsigned char velocityLimit[0x28];           // 138  (sub_14144bc80)
    bnet::Optional<CurrencyInfo> currency;       // 160
    unsigned char eligibilityEntitlements[0x8];  // 240  a vector (sub_141448e10)
};
static_assert(offsetof(Price, tag) == 0x28 && offsetof(Price, startTime) == 0x110 && offsetof(Price, associatedMedia) == 0x120, "Price layout");
static_assert(offsetof(Price, velocityLimit) == 0x138 && offsetof(Price, currency) == 0x160 && offsetof(Price, eligibilityEntitlements) == 0x240, "Price layout");

struct JsonNode {  // src: SHAPE
    int kind;  // 6: src: GUESS (confidence: low) (null: no limit to convert)
};
const int kJsonNodeNull = 6;
const unsigned long long kSaleTypes = 3;

}  // namespace

extern "C" bool bnet_Json_ReadArray_48e10(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out, bool optional, bool nullable);  // 141448e10: a list of objects
extern "C" bool bnet_Json_ReadArray_493f0(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out, bool optional, bool nullable);  // 1414493f0: the same, another item type
extern "C" void ConvertEligibilityEntitlement(const void* json, void* out, long long* error, const void* request);  // 14144b590: ConvertEligibilityEntitlement
extern "C" void ConvertAssociatedMedia(const void* json, void* out, long long* error, const void* request);  // 14144b0f0: ConvertAssociatedMedia
extern "C" void bnet_Catalog_ConvertVelocityLimitData(const void* json, void* out, long long* error, const void* request);  // 14144bc80: ConvertVelocityLimitData
extern "C" void UnescapeJsonText_39170(const bnet::JsonText* text, bnet::FixedString<200>* out);  // 141439170: resolves the escapes and appends
extern "C" void DecodeJSONString(const bnet::JsonText* text, bnet::FixedString<16>* out);  // 1414497c0: the same
extern "C" void UnescapeJsonText_06b80(const bnet::JsonText* text, bnet::FixedString<80>* out);  // 141406b80: the same
extern "C" void FixedString_FixedString_Copy_4afa0(bnet::FixedString<16>* self, bnet::FixedString<16>* other);  // 14144afa0: move assignment
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: FixedString::Append
extern "C" void CurrencyInfo_ctor(CurrencyInfo* self, CurrencyInfo* other);  // 1413f29c0: move constructor
extern "C" void bnet_Catalog_CurrencyInfo_dtor(CurrencyInfo* self);  // 14144aef0: destructor

namespace {

// A text that may be missing.
template <class String>
__forceinline void ReadIfThere(const void* json, const char* name, String* out, void (*convert)(const bnet::JsonText*, String*)) {
    bnet::JsonText text = {};
    if (bnet_JsonNode_ReadStringView(json, name, &text) == bnet::kJsonFound)
        convert(&text, out);
}

// ConvertCurrencyInfo (sub_14144b3e0), as retail inlined it.
__forceinline void ConvertCurrencyInfo(const void* json, CurrencyInfo* currency, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertCurrencyInfo", json, error, request);
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&context, "currency_id", &id, false, false))
        return;
    if (id < 0) {
        bnet::FailValue(&context, "ConvertCurrencyInfo: \"currency_id\" had invalid value %lld", id);
        return;
    }
    currency->id = id;
    ReadIfThere(json, "currency_name", &currency->name, DecodeJSONString);
    ReadIfThere(json, "currency_type", &currency->type, DecodeJSONString);
    ReadIfThere(json, "currency_external_id", &currency->externalId, UnescapeJsonText_06b80);
}

// Optional<CurrencyInfo>::operator=(CurrencyInfo&&)
__forceinline void AssignCurrency(bnet::Optional<CurrencyInfo>* self, CurrencyInfo* currency) {
    if (self->hasValue) {
        FixedString_FixedString_Copy_4afa0(&self->value.name, &currency->name);
        FixedString_FixedString_Copy_4afa0(&self->value.type, &currency->type);
        self->value.id = currency->id;
        bnet::MoveAssign(&self->value.externalId, &currency->externalId, FixedString_Append_71060);
    } else {
        CurrencyInfo_ctor(&self->value, currency);
        self->hasValue = true;
    }
}

}  // namespace

extern "C" void sub_14144b5e0(const void* json, Price* price, long long* error, const void* request) {
    const JsonReadContext context = BeginJson("ConvertPrice", json, error, request);
    if (!ReadJsonUInt64(&context, "price_id", &price->id, false, false) ||
        !FindJsonMember_488d0(&context, "amount", &price->amount, false) ||
        !FindJsonMember_488d0(&context, "original_amount", &price->originalAmount, false) ||
        !ReadJsonBool(&context, "sale", &price->isOnSale, false, false))
        return;
    unsigned long long saleType = 0;
    FindJsonMember_488d0(&context, "sale_type", &saleType, true);
    if (saleType >= kSaleTypes) {
        *error = bnet::kJsonErrorInvalid;
        return;
    }
    price->saleType = saleType;
    bnet_Json_ReadArray_48e10(&context, "eligibility_entitlements", ConvertEligibilityEntitlement, price->eligibilityEntitlements, true, false);
    ReadJsonTime(&context, "start_time", &price->startTime, true, true);
    ReadJsonTime(&context, "end_time", &price->endTime, true, true);
    ReadIfThere(json, "tag", &price->tag, UnescapeJsonText_39170);
    bnet_Json_ReadArray_493f0(&context, "associated_media", ConvertAssociatedMedia, price->associatedMedia, true, false);
    if (*error)
        return;

    const void* member;
    if (FindJsonMemberDefault(json, "velocity_limit", &member) == bnet::kJsonFound && ((const JsonNode*)member)->kind != kJsonNodeNull)
        bnet_Catalog_ConvertVelocityLimitData(member, price->velocityLimit, error, request);
    if (*error)
        return;

    CurrencyInfo currency;
    bnet::SetEmpty(&currency.name);
    bnet::SetEmpty(&currency.type);
    bnet::SetEmpty(&currency.externalId);
    if (FindJsonMemberDefault(json, kJsonRoot, &member) != bnet::kJsonFound)
        bnet::FailMissing(&context, kJsonRoot);
    else
        ConvertCurrencyInfo(member, &currency, error, request);
    if (*error == 0)
        AssignCurrency(&price->currency, &currency);
    bnet_Catalog_CurrencyInfo_dtor(&currency);
}
