// name: ConvertServerlessTransactionResult  // src: EXE (the name it gives itself in its messages)
// Reads the answer to a transaction: its id, the currency and how much of it is left and spent.
#include "bnet_b_json_readers.h"

struct TransactionResult {
    bnet::FixedString<37> transactionId;       // 00
    unsigned long long currencyId;             // 48
    bnet::FixedString<80> currencyExternalId;  // 50
    unsigned long long balance;                // C0
    unsigned long long totalSpent;             // C8
};
static_assert(offsetof(TransactionResult, totalSpent) == 0xC8, "TransactionResult layout");

extern "C" void sub_1414076c0(const void* json, TransactionResult* result, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertServerlessTransactionResult", json, error, request};
    const JsonReadContext amounts = {"ConvertServerlessTransactionResult", json, error, request};
    if (ReadJsonString_06510(&texts, "transaction_id", &result->transactionId, false, false) &&
        bnet::ReadJsonId("ConvertServerlessTransactionResult", json, "currency_id", &result->currencyId, error, request, false, false) &&
        ReadJsonString_066f0(&texts, "currency_external_id", &result->currencyExternalId, false, false) &&
        ReadJsonUInt64(&amounts, "balance", &result->balance, false, false) &&
        ReadJsonUInt64(&amounts, "total_spent", &result->totalSpent, false, false))
        *error = 0;
}
