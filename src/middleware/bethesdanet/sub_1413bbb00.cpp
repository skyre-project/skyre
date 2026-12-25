// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names ResendVerificationRequest)
// ResendVerificationRequest: the server has said whether it sent the mail with the verification code again.
#include "bnet_b_request.h"

constexpr long long kErrorNotSent = 0x400000000000F;

extern "C" void bnet_Request_KeepResponse_4ae70(bnet::Request* self, HttpResponse* response);  // 14134ae70: keeps status, code and message for the game
extern "C" int bnet_JsonNode_ReadBool(const void* json, const char* name, bool* value);  // 1413e6660: looks a truth value up

extern "C" bnet::OwnedPointer* sub_1413bbb00(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_4ae70(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    bool isSent;
    if (bnet_JsonNode_ReadBool(bnet_HttpResponse_GetJson(response), "resent", &isSent) != bnet::kJsonFound)
        return bnet::FailMissingMember(self, result, "\"resent\" not found in JSON",
                                       "JSON response error in ResendVerificationRequest: \"resent\" not found");
    if (!isSent)
        return bnet::Fail(self, result, kErrorNotSent);
    self->GetCallback<bnet::VoidAnswer>()->params.error = error;
    return bnet::MoveCallback(self, result);
}
