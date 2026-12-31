// name: bnet::Account::ConvertExternalAccountInfo  // src: GUESS (confidence: high) (ConvertExternalAccountInfo: parse external_* fields from a1 into a2 (platform, username, account id, secondary id))
// Reads the account at another platform that belongs to a session. The texts may be missing.
#include "bnet_account.h"
#include "bnet_b_json_readers.h"

using bnet::Account::ExternalAccount;

extern "C" bnet::Optional<int>* AuthSchemeStringToEnum(bnet::Optional<int>* result, const char* name);  // 141309750
extern "C" bool ReadJsonEnum_2c790(const JsonReadContext* context, const char* name, bnet::Optional<int>* (*convert)(bnet::Optional<int>*, const char*),
                                   int* out, bool optional);  // 14142c790
extern "C" void UnescapeJsonText_f07a0(const bnet::JsonText* text, bnet::FixedString<64>* out);  // 1413f07a0: resolves the escapes and appends
extern "C" void UnescapeJsonText_2d3c0(const bnet::JsonText* text, bnet::FixedString<50>* out);  // 14142d3c0: the same
extern "C" void UnescapeJsonText_bf730(const bnet::JsonText* text, bnet::FixedString<40>* out);  // 1413bf730: the same

namespace {
template <size_t kRoom>
__forceinline void ReadOptional(const void* json, const char* name, void (*unescape)(const bnet::JsonText*, bnet::FixedString<kRoom>*), bnet::FixedString<kRoom>* out) {
    bnet::JsonText text;
    if (bnet_JsonNode_ReadStringView(json, name, &text) == bnet::kJsonFound)
        unescape(&text, out);
}
}  // namespace

extern "C" void sub_14142ef70(const void* json, ExternalAccount* account, long long* error, const void* request) {
    *error = 0;
    {
        const JsonReadContext context = {"ConvertExternalAccountInfo", json, error, request};
        ReadJsonEnum_2c790(&context, "external_platform", AuthSchemeStringToEnum, &account->externalPlatform, true);
    }
    ReadOptional(json, "external_username", UnescapeJsonText_f07a0, &account->externalUsername);
    ReadOptional(json, "external_account_id", UnescapeJsonText_2d3c0, &account->externalAccountId);
    ReadOptional(json, "external_secondary_id", UnescapeJsonText_bf730, &account->externalSecondaryId);
}
