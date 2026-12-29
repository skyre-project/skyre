// name: bnet::Accounts::UpgradeAnonymousRequest::UpgradeAnonymousRequest  // src: GUESS (confidence: low) (a POST with a session's token, an e-mail address and the user's choices)
// Makes the request that turns the account of a session into one with an e-mail address.
#include "bnet_b_request.h"
#include "bnet_json_members.h"

namespace {
struct AccountForm {
    bnet::FixedString<0x100> email;            // 000
    bool verifiesEmailFirst;                   // 120
    bnet::OptionalValue<bool> wantsMarketing;  // 121
    bnet::FixedString<0x40> username;          // 128
    bnet::SmallVector<int, 8> legalDocuments;  // 188
    bool wantsNews;                            // 1C8
};
static_assert(offsetof(AccountForm, wantsMarketing) == 0x121 && offsetof(AccountForm, username) == 0x128, "AccountForm layout");
static_assert(offsetof(AccountForm, legalDocuments) == 0x188 && offsetof(AccountForm, wantsNews) == 0x1C8, "AccountForm layout");
}

extern "C" unsigned long long bnet_UserRegistry_FindKey(const void* session);  // 141305380: its user
extern "C" const char* bnet_User_GetText_Locked_05590(const void* session);  // 141305590: its token
extern "C" int bnet_User_GetState_Locked(const void* session);  // 1413052c0: its country, 0 if there is none
extern "C" int bnet_User_GetBaseLanguage_Locked(const void* session);  // 141305850: its language
extern "C" const char* bnet_GetCountryCode(int country);  // 141317430: these two: the name
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360
extern "C" void bnet_Request_AddMaskedField_d4330(bnet::Request* self, const char* name);  // 1413d4330: a field that must not appear in the log
extern "C" void sub_1413d70e0(bnet::Request* self, unsigned long long user);
extern "C" void bnet_Request_AddAgentHeader_c44d0(bnet::Request* self);  // 1413c44d0: sets the header with the client's description
extern "C" const char* DAT_1420d6140;  // the path
extern "C" const char vtbl_141b084f8[];  // the base class
extern "C" const char vtbl_141b08580[];

namespace {
__forceinline void WriteBody(bnet::JsonWriter* json, const void* session, const AccountForm* form) {
    JsonWriter_BeginObject(json);
    JsonWriter_WriteTextMember(json, "session_token", bnet_User_GetText_Locked_05590(session));
    JsonWriter_WriteTextMember(json, "email_address", form->email.Get());
    if (bnet_User_GetState_Locked(session) != 0)
        JsonWriter_WriteTextMember(json, "country", bnet_GetCountryCode(bnet_User_GetState_Locked(session)));
    JsonWriter_WriteTextMember(json, "language", bnet_GetLanguageTag_Thunk(bnet_User_GetBaseLanguage_Locked(session)));
    JsonWriter_WriteMember_27bf0(json, "news_offers_opt_in", form->wantsNews);
    if (form->username.length > 0)
        JsonWriter_WriteTextMember(json, "username", form->username.Get());
    if (form->wantsMarketing.hasValue)
        JsonWriter_WriteMember_27bf0(json, "marketing_opt_in", form->wantsMarketing.value);
    if (form->legalDocuments.size != 0) {
        JsonWriter_BeginArray_Named(json, "legal_document_ids");
        const int* id = bnet::Begin(&form->legalDocuments);
        for (const int* const end = id + form->legalDocuments.size; id != end; ++id) {
            const int number = *id;
            JsonWriter_BeginMember(json);
            bnet::WriteValue(json, number);
        }
        JsonWriter_EndArray(json);
    }
    bnet::WriteValueMember(json, "verify_email_first", form->verifiesEmailFirst);
    JsonWriter_EndObject(json);
}
}

extern "C" bnet::Request* sub_1413c3f20(bnet::Request* self, msvc::SharedPointer* session, const AccountForm* form, bnet::OwnedPointer* callback) {
    constexpr int kSessionService = 16;
    constexpr int kPost = 1;  // src: GUESS (medium)
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructJsonRequest(self, vtbl_141b084f8, kSessionService, DAT_1420d6140, kPost, false, true, callback, bnet_Request_AddAgentHeader_c44d0);
    bnet::SetVtbl(self, vtbl_141b08580);
    bnet_Request_AddMaskedField_d4330(self, "session_token");
    bnet_Request_AddMaskedField_d4330(self, "email_address");
    sub_1413d70e0(self, bnet_UserRegistry_FindKey(session->object));
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    WriteBody((bnet::JsonWriter*)bnet::WriterOf(self), session->object, form);
    return self;
}
