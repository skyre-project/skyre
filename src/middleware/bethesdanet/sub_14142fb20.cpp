// name: ConvertInternalAuthResult  // src: EXE (the name it gives itself in its messages)
// Reads the answer to a login: the session, the account it belongs to and the account of the platform.
#include "bnet_b_json_readers.h"

struct AuthResult {
    bnet::FixedString<2000> sessionToken;     // 000
    int sessionType;                          // 7F0
    long long expiryTime;                     // 7F8
    long long refreshTime;                    // 800
    char unk808[0x80];                        // 808  only for sessions of type 11
    bnet::FixedString<0x28> applicationId;    // 888
    bnet::FixedString<0x28> buid;             // 8D0
    bnet::FixedString<0x28> masterAccountId;  // 918
    bnet::FixedString<0x40> username;         // 960
    char externalAccount[8];                  // 9C0
};
static_assert(offsetof(AuthResult, externalAccount) == 0x9C0, "AuthResult layout");

using SessionTypeResult = bnet::Optional<int>;

extern "C" SessionTypeResult* bnet_Account_ReadAccountScope(SessionTypeResult* result, const char* text);  // 14142fe40: the session type with that name
extern "C" bool ReadJsonEnum_2c980(const JsonReadContext* context, const char* name, SessionTypeResult* (*convert)(SessionTypeResult*, const char*),
                                   int* out, bool optional);  // ReadJsonEnum
extern "C" bool ReadJsonObject_2c680(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 14142c680: ReadJsonObject
extern "C" void bnet_Account_ConvertExternalAccountInfo(const void* json, void* account, long long* error, const void* request);  // 14142ef70: converts the external account
extern "C" void FindSiteLink(const void* json, void* out, long long* error, const void* request);  // 1414302d0: converts unk808
extern "C" void UnescapeJsonText_bf730(const bnet::JsonText* text, bnet::FixedString<0x28>* out);  // 1413bf730: resolves the escapes and appends

extern "C" void sub_14142fb20(const void* json, AuthResult* result, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertInternalAuthResult", json, error, request);
    if (!ReadJsonString_2cd50(&context, "session_token", &result->sessionToken, false, false) ||
        !bnet_Json_ReadString_Required(&context, "application_id", &result->applicationId, false, false) ||
        !bnet_Json_ReadString_Required(&context, "buid", &result->buid, false, false) ||
        !ReadJsonString_ee900(&context, "username", &result->username, false, false) ||
        !ReadJsonTimeFromNow(&context, "time_to_expire", &result->expiryTime, false) ||
        !ReadJsonTimeFromNow(&context, "time_to_refresh", &result->refreshTime, false) ||
        !ReadJsonEnum_2c980(&context, "session_type", bnet_Account_ReadAccountScope, &result->sessionType, false) ||
        !ReadJsonObject_2c680(&context, "external_account", bnet_Account_ConvertExternalAccountInfo, result->externalAccount))
        return;
    if (result->sessionType == 11)
        FindSiteLink(json, result->unk808, error, request);

    bnet::JsonText masterAccountId = {};
    if (bnet_JsonNode_ReadStringView(json, "master_account_id", &masterAccountId) == bnet::kJsonFound)
        UnescapeJsonText_bf730(&masterAccountId, &result->masterAccountId);
}
