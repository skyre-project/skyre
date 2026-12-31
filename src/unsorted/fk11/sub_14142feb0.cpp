// name: ConvertSessionValidateResult  // src: GUESS (confidence: high) (fnName string used in JSON error messages; parses id, scope, lang, expiry fields into session struct)
// Reads the answer to the question whether a session is still good. A session that ends before it has to be renewed is an error.
#include "bnet_account.h"
#include "bnet_b_json_readers.h"
#include "bnet_callback.h"
#include "bnet_fixed_string.h"

using bnet::Account::SessionValidateResponse;
using Message = bnet::InlineString<512>;

constexpr int kDefaultLanguage = 17;  // src: GUESS (medium)

extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: Append
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_ParseLanguage(const char* text);  // 141301ba0
extern "C" int bnet_SessionType_AccountScopeStringToEnum(const char* name);  // 1414305f0
extern "C" bool ReadJsonObject_2c680(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out);  // 14142c680
extern "C" void bnet_Account_ConvertExternalAccountInfo(const void* json, void* account, long long* error, const void* request);  // 14142ef70
extern "C" void UnescapeJsonText_bf730(const bnet::JsonText* text, bnet::FixedString<40>* out);  // 1413bf730: resolves the escapes and appends
extern "C" void UnescapeJsonText_eff90(const bnet::JsonText* text, bnet::FixedString<32>* out);  // 1413eff90: the same

extern "C" void sub_14142feb0(const void* json, SessionValidateResponse* session, long long* error, Message* message) {
    const JsonReadContext texts = {"ConvertSessionValidateResult", json, error, message};
    const JsonReadContext times = {"ConvertSessionValidateResult", json, error, message};
    const JsonReadContext objects = {"ConvertSessionValidateResult", json, error, message};
    const JsonReadContext dates = {"ConvertSessionValidateResult", json, error, message};
    *error = 0;
    if (!bnet_Json_ReadString_Required(&texts, "id", &session->id, false, false))
        return;
    if (!ReadJsonString_ee900(&texts, "username", &session->username, false, false))
        return;
    if (!ReadJsonString_ee900(&texts, "application_id", &session->applicationId, false, false))
        return;

    bnet::JsonText text;
    text.text = nullptr;
    text.length = 0;
    if (bnet_JsonNode_ReadStringView(json, "master_account_id", &text) == bnet::kJsonFound)
        UnescapeJsonText_bf730(&text, &session->masterAccountId);
    {
        bnet::FixedString<32> scope;
        if (!ReadJsonString_ee180(&texts, "scope", &scope, false, false))
            return;
        session->accountScope = bnet_SessionType_AccountScopeStringToEnum(scope.Get());
    }
    {
        bnet::FixedString<32> language;
        text.text = nullptr;
        text.length = 0;
        if (bnet_JsonNode_ReadStringView(json, "lang", &text) == bnet::kJsonFound) {
            UnescapeJsonText_eff90(&text, &language);
            session->language = bnet_ParseLanguage(language.Get());
        } else {
            session->language = kDefaultLanguage;
        }
    }
    if (!ReadJsonObject_2c680(&objects, "external_account", bnet_Account_ConvertExternalAccountInfo, &session->externalAccount))
        return;
    if (!ReadJsonTimeFromNow(&times, "time_to_expire", &session->expireTime, false))
        return;
    if (!ReadJsonTimeFromNow(&times, "time_to_refresh", &session->refreshTime, false))
        return;
    if (!ReadJsonTime(&dates, "exp", (unsigned long long*)&session->expiryTime, false, false))
        return;
    if (session->expireTime < session->refreshTime) {
        constexpr const char* kText = "Expiration point was set before the refresh point";
        message->Clear();
        FixedString_Append_8baf0(message, kText, bnet_StringLength(kText));
        *error = bnet::kJsonErrorInvalid;
        bnet::LogJsonError("JSON response error in ConvertSessionValidateResult: Expiration point was set before the refresh point");
    }
}
