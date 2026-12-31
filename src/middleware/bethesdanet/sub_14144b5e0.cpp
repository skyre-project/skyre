// name: ConvertPrice  // src: EXE (the name it gives itself in its messages)
// sub_14144b5e0: reads a price of the catalogue from a JSON answer: id, amount, original amount, sale and its type (0 to 2),
// and, where they are there, the entitlements that make one eligible, start and end time, a tag, media, a velocity limit;
// then the currency, from the same object (ConvertCurrencyInfo, sub_14144b3e0, inlined here), which the price keeps.
#include "bnet_catalog.h"
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::CurrencyInfo;
using bnet::Catalog::Price;

namespace {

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

// ConvertCurrencyInfo (sub_14144b3e0), as retail inlined it.
__forceinline void ConvertCurrencyInfo(const void* json, CurrencyInfo* currency, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertCurrencyInfo", json, error, request};
    *error = 0;
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&context, "currency_id", &id, false, false))
        return;
    if (id < 0) {
        bnet::FailValue(error, request, "ConvertCurrencyInfo: \"currency_id\" had invalid value %lld", id);
        return;
    }
    currency->id = id;
    bnet::ReadTextIfThere(json, "currency_name", &currency->name, DecodeJSONString);
    bnet::ReadTextIfThere(json, "currency_type", &currency->type, DecodeJSONString);
    bnet::ReadTextIfThere(json, "currency_external_id", &currency->externalId, UnescapeJsonText_06b80);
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
    const JsonReadContext times = {"ConvertPrice", json, error, request};
    const JsonReadContext bools = {"ConvertPrice", json, error, request};
    const JsonReadContext lists = {"ConvertPrice", json, error, request};
    const JsonReadContext amounts = {"ConvertPrice", json, error, request};
    *error = 0;
    if (!bnet::ReadJsonId("ConvertPrice", json, "price_id", &price->priceId, error, request, false, false) ||
        !FindJsonMember_488d0(&amounts, "amount", &price->amount, false) ||
        !FindJsonMember_488d0(&amounts, "original_amount", &price->originalAmount, false) ||
        !ReadJsonBool(&bools, "sale", &price->isOnSale, false, false))
        return;
    unsigned long long saleType = 0;
    FindJsonMember_488d0(&amounts, "sale_type", &saleType, true);
    if (saleType >= kSaleTypes) {
        *error = bnet::kJsonErrorInvalid;
        return;
    }
    price->saleType = saleType;
    bnet_Json_ReadArray_48e10(&lists, "eligibility_entitlements", ConvertEligibilityEntitlement, &price->eligibilityEntitlements, true, false);
    ReadJsonTime(&times, "start_time", &price->startTime, true, true);
    ReadJsonTime(&times, "end_time", &price->endTime, true, true);
    bnet::ReadTextIfThere(json, "tag", &price->tag, UnescapeJsonText_39170);
    bnet_Json_ReadArray_493f0(&lists, "associated_media", ConvertAssociatedMedia, &price->associatedMedia, true, false);
    if (*error)
        return;

    const void* member;
    if (FindJsonMemberDefault(json, "velocity_limit", &member) == bnet::kJsonFound && ((const JsonNode*)member)->kind != kJsonNodeNull)
        bnet_Catalog_ConvertVelocityLimitData(member, &price->velocityLimit, error, request);
    if (*error)
        return;

    CurrencyInfo currency;
    bnet::SetEmpty(&currency.name);
    bnet::SetEmpty(&currency.type);
    bnet::SetEmpty(&currency.externalId);
    if (FindJsonMemberDefault(json, kJsonRoot, &member) != bnet::kJsonFound)
        bnet::FailMissing(&lists, kJsonRoot);
    else
        ConvertCurrencyInfo(member, &currency, error, request);
    if (*error == 0)
        AssignCurrency(&price->currency, &currency);
    bnet_Catalog_CurrencyInfo_dtor(&currency);
}
