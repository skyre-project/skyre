// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names SessionTokenRequest)
// SessionTokenRequest: the server has answered a login. One of its errors comes with an answer of its own; some requests also
// look for a session in other failed answers.
#include <string.h>
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct SessionRequest : bnet::Request {
    void* unk23038;                     // 23038
    bool readsFailedAnswers;            // 23040
    bool translatesError5;              // 23041
};
static_assert(offsetof(SessionRequest, translatesError5) == 0x23041, "SessionRequest layout");

struct Session {
    char fields[0x9C0];                 // 000  what ConvertInternalAuthResult reads
    int externalAccountType;            // 9C0
    char externalAccount[0x104];        // 9C4
};
static_assert(sizeof(Session) == 0xAC8, "Session layout");

constexpr int kNoExternalAccount = 7;
constexpr long long kErrorUnknown = 0x1000000000000;
constexpr long long kServiceError5 = 0x2000000000005;
constexpr long long kAccountError5 = 0x4000000000005;
constexpr long long kErrorWithAnswer = 0x4000000000018;

extern "C" void bnet_Session_TokenRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 14145ad10: keeps status, code and message for the game
extern "C" void bnet_Session_DeleteTokenResponse_5a100(void* session);  // 14145a100: deletes a Session
extern "C" bnet::JsonConverter ConvertInternalAuthResult;  // ConvertInternalAuthResult
extern "C" bnet::JsonConverter bnet_Account_ReadSiteLink;  // reads the answer that comes with kErrorWithAnswer

static __forceinline Session* NewSession() {
    Session* session = (Session*)g_bnet_ModDetails_dtor_pItem(sizeof(Session));
    memset(session, 0, sizeof(Session));
    session->externalAccountType = kNoExternalAccount;
    return session;
}

static __forceinline bnet::OwnedPointer* FailWithoutAnswer(SessionRequest* self, bnet::OwnedPointer* result, const HttpResponse* response, long long error) {
    if (error == 0) {
        bnet::LogJsonError("Unexpected Session error, status: %04d, code: %05d", response->status, response->code);
        return bnet::Fail(self, result, kErrorUnknown);
    }
    if (self->translatesError5 && error == kServiceError5)
        return bnet::Fail(self, result, kAccountError5);
    return bnet::Fail(self, result, error);
}

extern "C" bnet::OwnedPointer* sub_14145a7b0(SessionRequest* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Session_TokenRequest_StoreErrorMessage(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response) && error != kErrorWithAnswer && !self->readsFailedAnswers)
        return FailWithoutAnswer(self, result, response, error);

    const void* json = nullptr;
    if (error != kErrorWithAnswer && !bnet::FindMember(response, "platform.response", &json)) {
        if (bnet_HttpResponse_HasError(response))
            return bnet::Fail(self, result, error);
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json",
                                       "JSON response error in SessionTokenRequest: \"platform.response\" not found");
    }

    Session* session = NewSession();
    bnet::NewAnswer owner(session, bnet_Session_DeleteTokenResponse_5a100);
    if (error == kErrorWithAnswer) {
        long long ignoredError = 0;
        bnet::InlineString<512> message;
        message.Clear();
        bnet_Account_ReadSiteLink(bnet_HttpResponse_GetJson(response), session, &ignoredError, &message);
    } else if (!bnet::ReadAnswer(self, result, json, session, ConvertInternalAuthResult)) {
        return result;
    }
    bnet::StoreError(self, error);
    bnet::StoreAnswer(self, &owner);
    return bnet::MoveCallback(self, result);
}
