// name: bnet::Account::RetrieveExternalAccountRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// The server has answered with the player's account at another platform. Reads it from the JSON text and gives the callback away.
#include <intrin.h>
#include <new>
#include <string.h>
#include "bnet_b_request.h"
#include "global_names.h"  // global names

namespace {
// bnet::FixedString with its default constructor
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        bnet::SetEmpty((bnet::Vector<char>*)this);
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads `first` again
        this->last = this->first;
    }
};

struct ExternalAccountInfo {
    Text<64> username;           // 000  src: EXE (JSON member account.external_username)
    Text<80> accountId;          // 060  src: EXE (JSON member account.external_account_id)
    Text<80> secondaryId;        // 0D0  src: EXE (JSON member account.external_secondary_id)
    Text<256> email;             // 140  src: EXE (JSON member account.external_email)
    int country;                 // 260  src: EXE (JSON member account.external_country)
    bool hasCountry = false;     // 264  src: GUESS (medium) (set when the country is a known one)
    int ageGroup;                // 268  src: GUESS (medium)
    Text<96> consentSiteLink;    // 270  src: GUESS (medium)
    __forceinline ExternalAccountInfo() {}
};
static_assert(offsetof(ExternalAccountInfo, country) == 0x260 && sizeof(ExternalAccountInfo) == 0x2F0, "ExternalAccountInfo layout");
}  // namespace

extern "C" void JSONParser_ParseEscapedStringToken(bnet::Request* self, HttpResponse* response);  // 141436c60: keeps status, code and message for the game
extern "C" void bnet_Account_DeleteRetrieveExternalResponse_36080(void* answer);  // 141436080: deletes the answer
extern "C" bnet::JsonConverter ConvertExternalAccountInfoResult;  // 14142f070

extern "C" bnet::OwnedPointer* sub_141436760(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) throw(...) {
    constexpr long long kExternalAccountError = 0x4000000000019;  // an error that still comes with the account  // src: GUESS (medium)

    JSONParser_ParseEscapedStringToken(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (error != kExternalAccountError && bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);
    const void* account;
    if (!bnet::FindMember(response, "account", &account))
        return bnet::FailMissingMember(self, result, "\"account\" not found in JSON",
                                       "JSON response error in RetrieveExternalAccountRequest: \"account\" not found");

    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(ExternalAccountInfo));
    memset(memory, 0, sizeof(ExternalAccountInfo));
    bnet::NewAnswer answer(new (memory) ExternalAccountInfo, bnet_Account_DeleteRetrieveExternalResponse_36080);
    bnet::InlineString<512> message;
    message.Clear();
    long long convertError;  // the converter sets it
    ConvertExternalAccountInfoResult(bnet_HttpResponse_GetJson(response), answer.object, &convertError, &message);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        return bnet::Fail(self, result, convertError);
    }
    bnet::StoreAnswer(self, &answer);
    bnet::StoreError(self, error);
    return bnet::MoveCallback(self, result);
}
