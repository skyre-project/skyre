// name: ConvertCurrencyInfo  // src: EXE (the name it gives itself in its messages)
// Reads what a price is paid with: the currency's id (not negative) and, if they are there, its name, type and external id.
#include "bnet_b_json_readers.h"

struct CurrencyInfo {
    bnet::FixedString<16> name;         // 00
    bnet::FixedString<16> type;         // 30
    long long id;                       // 60
    bnet::FixedString<80> externalId;   // 68
};
static_assert(offsetof(CurrencyInfo, externalId) == 0x68, "CurrencyInfo layout");

extern "C" void DecodeJSONString(const bnet::JsonText* text, bnet::FixedString<16>* out);  // 1414497c0: resolves the escapes and appends
extern "C" void UnescapeJsonText_06b80(const bnet::JsonText* text, bnet::FixedString<80>* out);  // 141406b80: the same

extern "C" void sub_14144b3e0(const void* json, CurrencyInfo* currency, long long* error, const void* request) {
    const JsonReadContext numbers = {"ConvertCurrencyInfo", json, error, request};
    *error = 0;
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&numbers, "currency_id", &id, false, false))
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
