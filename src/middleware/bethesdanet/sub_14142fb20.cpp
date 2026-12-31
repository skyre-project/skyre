// name: ConvertInternalAuthResult  // src: EXE (the name it gives itself in its messages)
// Reads the answer to a login: the session, the account it belongs to and the account of the platform.
#include "bnet_account.h"
#include "bnet_b_json_readers.h"

using bnet::Account::Session;
using SessionTypeResult = bnet::Optional<int>;

constexpr int kSessionTypeWithSiteLink = 11;  // src: GUESS (medium)

extern "C" SessionTypeResult* bnet_Account_ReadAccountScope(SessionTypeResult* result, const char* text);  // 14142fe40: the session type with that name
extern "C" bool ReadJsonEnum_2c980(const JsonReadContext* context, const char* name, SessionTypeResult* (*convert)(SessionTypeResult*, const char*),
                                   int* out, bool optional);  // ReadJsonEnum
extern "C" bool ReadJsonObject_2c680(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 14142c680: ReadJsonObject
extern "C" void bnet_Account_ConvertExternalAccountInfo(const void* json, void* account, long long* error, const void* request);  // 14142ef70: converts the external account
extern "C" void FindSiteLink(const void* json, bnet::FixedString<96>* out);  // 1414302d0
extern "C" void UnescapeJsonText_bf730(const bnet::JsonText* text, bnet::FixedString<40>* out);  // 1413bf730: resolves the escapes and appends

extern "C" void sub_14142fb20(const void* json, Session* session, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertInternalAuthResult", json, error, request};
    const JsonReadContext times = {"ConvertInternalAuthResult", json, error, request};
    const JsonReadContext types = {"ConvertInternalAuthResult", json, error, request};
    const JsonReadContext objects = {"ConvertInternalAuthResult", json, error, request};
    *error = 0;
    if (!ReadJsonString_2cd50(&texts, "session_token", &session->sessionToken, false, false))
        return;
    if (!bnet_Json_ReadString_Required(&texts, "application_id", &session->applicationId, false, false))
        return;
    if (!bnet_Json_ReadString_Required(&texts, "buid", &session->buid, false, false))
        return;
    if (!ReadJsonString_ee900(&texts, "username", &session->username, false, false))
        return;
    if (!ReadJsonTimeFromNow(&times, "time_to_expire", (long long*)&session->expiryTime, false))
        return;
    if (!ReadJsonTimeFromNow(&times, "time_to_refresh", (long long*)&session->refreshTime, false))
        return;
    if (!ReadJsonEnum_2c980(&types, "session_type", bnet_Account_ReadAccountScope, &session->sessionType, false))
        return;
    if (!ReadJsonObject_2c680(&objects, "external_account", bnet_Account_ConvertExternalAccountInfo, &session->externalAccount))
        return;
    if (session->sessionType == kSessionTypeWithSiteLink)
        FindSiteLink(json, &session->siteLink);

    bnet::JsonText masterAccountId;
    if (bnet_JsonNode_ReadStringView(json, "master_account_id", &masterAccountId) == bnet::kJsonFound)
        UnescapeJsonText_bf730(&masterAccountId, &session->masterAccountId);
}
