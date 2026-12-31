// name: ConvertExternalAccountInfoResult  // src: GUESS (confidence: high) (Its own error-context string is "ConvertExternalAccountInfoResult"; it parses account.external_* JSO)
// Reads what another platform knows about the player's account there. Only the id has to be there.
#include "bnet_account.h"
#include "bnet_b_json_readers.h"

using bnet::Account::ExternalAccountInfo;

constexpr int kAgeGroupChild = 3;

extern "C" int bnet_ParseCountry(const char* country);  // 1413161b0
extern "C" int bnet_ParseAgeGroup(const char* ageGroup);  // 14142e620
extern "C" void UnescapeJsonText_eff90(const bnet::JsonText* text, bnet::FixedString<32>* out);  // 1413eff90: resolves the escapes and appends
extern "C" void UnescapeJsonText_f07a0(const bnet::JsonText* text, bnet::FixedString<64>* out);  // 1413f07a0: the same
extern "C" void UnescapeJsonText_06b80(const bnet::JsonText* text, bnet::FixedString<80>* out);  // 141406b80: the same
extern "C" void UnescapeJsonText_2d110(const bnet::JsonText* text, bnet::FixedString<256>* out);  // 14142d110: the same
extern "C" void UnescapeJsonText_2d670(const bnet::JsonText* text, bnet::FixedString<96>* out);  // 14142d670: the same

namespace {
template <size_t kRoom>
__forceinline bool ReadOptional(const void* json, const char* name, void (*unescape)(const bnet::JsonText*, bnet::FixedString<kRoom>*), bnet::FixedString<kRoom>* out) {
    bnet::JsonText text;
    text.text = nullptr;
    text.length = 0;
    if (bnet_JsonNode_ReadStringView(json, name, &text) != bnet::kJsonFound)
        return false;
    unescape(&text, out);
    return true;
}
}  // namespace

extern "C" void sub_14142f070(const void* json, ExternalAccountInfo* account, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertExternalAccountInfoResult", json, error, request};
    const JsonReadContext texts2 = {"ConvertExternalAccountInfoResult", json, error, request};
    *error = 0;
    if (!ReadJsonString_066f0(&texts, "account.external_account_id", &account->externalAccountId, false, false))
        return;
    ReadOptional(json, "account.external_username", UnescapeJsonText_f07a0, &account->externalUsername);
    ReadOptional(json, "account.external_email", UnescapeJsonText_2d110, &account->externalEmail);
    ReadOptional(json, "account.external_secondary_id", UnescapeJsonText_06b80, &account->externalSecondaryId);
    {
        bnet::FixedString<64> name;
        if (ReadOptional(json, "account.external_country", UnescapeJsonText_f07a0, &name)) {
            if (const int country = bnet_ParseCountry(name.Get())) {
                account->externalCountry.value = country;
                if (!account->externalCountry.hasValue)
                    account->externalCountry.hasValue = true;
            } else {
                bnet::FailValue(error, request, "ConvertExternalAccountInfoResult: \"%s\" not a valid country", name.Get());
            }
        }
    }
    account->ageGroup = 0;
    {
        bnet::FixedString<32> name;
        if (ReadOptional(json, "account.external_age_group", UnescapeJsonText_eff90, &name))
            account->ageGroup = bnet_ParseAgeGroup(name.Get());
    }
    if (account->ageGroup == kAgeGroupChild) {
        const void* links;
        if (FindJsonMemberDefault(json, "_links", &links) == bnet::kJsonFound)
            ReadOptional(links, "vpc_site.href", UnescapeJsonText_2d670, &account->consentSiteLink);
    }
}
