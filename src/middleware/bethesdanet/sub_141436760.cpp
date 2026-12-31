// name: bnet::Account::RetrieveExternalAccountRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// The server has answered with the player's account at another platform. Reads it from the JSON text and gives the callback away.
#include <new>
#include <string.h>
#include "bnet_account.h"
#include "bnet_b_request.h"
#include "global_names.h"  // global names

using bnet::Account::ExternalAccountInfo;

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
