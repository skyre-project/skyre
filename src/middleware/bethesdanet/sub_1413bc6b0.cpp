// name: bnet::Account::SessionValidateRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// The server has checked a session. Reads what it says from the JSON text and gives the callback away.
#include <new>
#include <string.h>
#include "bnet_account.h"
#include "bnet_b_request.h"
#include "global_names.h"  // global names

using bnet::Account::ExternalAccount;
using bnet::Account::SessionValidateResponse;

namespace {
constexpr int kNoExternalPlatform = 7;  // src: GUESS (medium) (the number a session without another account keeps)
constexpr long long kErrorUnknown = 0x1000000000000;

}

extern "C" void sub_1413bcc20(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void bnet_Account_DeleteSessionValidateResponse_bbea0(void* answer);  // 1413bbea0: deletes the answer
extern "C" bnet::JsonConverter ConvertSessionValidateResult;  // 14142feb0

extern "C" bnet::OwnedPointer* sub_1413bc6b0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413bcc20(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        if (error == 0) {
            bnet::LogJsonError("Unexpected Session error, status: %04d, code: %05d", response->status, response->code);
            return bnet::Fail(self, result, kErrorUnknown);
        }
        return bnet::Fail(self, result, error);
    }

    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(SessionValidateResponse));
    memset(memory, 0, sizeof(SessionValidateResponse));
    bnet::NewAnswer answer(new (memory) SessionValidateResponse, bnet_Account_DeleteSessionValidateResponse_bbea0);
    bnet::InlineString<512> message;
    message.Clear();
    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json",
                                       "JSON response error in SessionValidateRequest: \"platform.response\" not found");
    long long convertError;  // the converter sets it
    ConvertSessionValidateResult(json, answer.object, &convertError, &message);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        return bnet::Fail(self, result, convertError);
    }
    bnet::StoreError(self, error);
    bnet::StoreAnswer(self, &answer);
    return self->ReturnCallback(result);
}
