// name: ConvertBalance  // src: EXE (the string "ConvertBalance", its name in the error messages)
// Reads what the user has and has spent in one currency.
#include "bnet_json.h"

namespace {
struct Balance {
    long long currencyId;               // 00
    char currencyExternalId[0x70];      // 08
    long long balance;                  // 78
    long long totalSpent;               // 80
};
static_assert(sizeof(Balance) == 0x88, "Balance layout");
}

extern "C" bool ReadJsonUInt64(const JsonReadContext* context, const char* member, long long* out, bool mayBeMissing, bool mayBeNull);  // 141448b90
extern "C" bool ReadJsonString_066f0(const JsonReadContext* context, const char* member, char* out, bool mayBeMissing, bool mayBeNull);  // 1414066f0

extern "C" bool sub_1414073a0(const void* json, Balance* balance, long long* error, const void* request) {
    const JsonReadContext textContext = {"ConvertBalance", json, error, request};
    const JsonReadContext amountContext = textContext;
    const JsonReadContext idContext = textContext;
    if (!ReadJsonUInt64(&idContext, "currency_id", &balance->currencyId, false, false))
        return false;
    if (!ReadJsonString_066f0(&textContext, "currency_external_id", balance->currencyExternalId, false, false))
        return false;
    if (!ReadJsonUInt64(&amountContext, "balance", &balance->balance, false, false))
        return false;
    if (!ReadJsonUInt64(&amountContext, "total_spent", &balance->totalSpent, false, false))
        return false;
    *error = 0;
    return true;
}
