// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names CheckEmailRequest)
// CheckEmailRequest: the server has said whether an e-mail address is valid. Two of its errors still come with an answer.
#include "bnet_b_request.h"

constexpr long long kError9 = 0x4000000000009;
constexpr long long kErrorA = 0x400000000000A;

extern "C" void bnet_Account_DeviceAuthRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 1413b8d30: keeps status, code and message for the game
extern "C" int bnet_JsonNode_ReadBool(const void* json, const char* name, bool* value);  // 1413e6660: looks a truth value up

extern "C" bnet::OwnedPointer* sub_1413b8a50(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Account_DeviceAuthRequest_StoreErrorMessage(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response) && error != kError9 && error != kErrorA) {
        bnet::StoreFlag(self, false);
        return bnet::Fail(self, result, error);
    }

    bool isValid;
    if (bnet_JsonNode_ReadBool(bnet_HttpResponse_GetJson(response), "valid", &isValid) != bnet::kJsonFound) {
        self->vtbl->SetMessage(self, "\"status\" not found in JSON");
        bnet::StoreFlag(self, false);
        bnet::LogJsonError("JSON response error in CheckEmailRequest: \"status\" not found");
        return bnet::Fail(self, result, bnet::kMemberNotFound);
    }
    bnet::StoreFlag(self, isValid);
    self->GetCallback<bool>()->params.error = 0;
    return bnet::MoveCallback(self, result);
}
