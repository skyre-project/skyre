// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names IsAccountLinkableRequest)
// IsAccountLinkableRequest: the server has said whether the account can be linked, perhaps with a message for the player.
#include "bnet_b_request.h"

extern "C" void bnet_Account_DeviceAuthRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 1413b8d30: keeps status, code and message for the game
extern "C" int bnet_JsonNode_ReadBool(const void* json, const char* name, bool* value);  // 1413e6660: looks a truth value up
extern "C" void bnet_UnescapeJsonText_ba770(const bnet::JsonText* text, bnet::FixedString<1000>* out);  // 1413ba770: resolves the escapes and appends

extern "C" bnet::OwnedPointer* sub_1413bb030(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Account_DeviceAuthRequest_StoreErrorMessage(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    bnet::StoreFlag(self, false);
    bool canLink = false;
    if (bnet_JsonNode_ReadBool(bnet_HttpResponse_GetJson(response), "can_link", &canLink) != bnet::kJsonFound)
        return bnet::FailMissingMember(self, result, "\"can_link\" not found in Json",
                                       "JSON response error in IsAccountLinkableRequest: \"can_link\" not found");

    bnet::JsonText text = {};
    if (bnet_JsonNode_ReadStringView(bnet_HttpResponse_GetJson(response), "message", &text) == bnet::kJsonFound) {
        bnet::LocalFixedString<1000> message;
        bnet_UnescapeJsonText_ba770(&text, &message);
        self->vtbl->SetMessage(self, message.Get());
    }
    bnet::StoreFlag(self, canLink);
    return self->ReturnCallback(result);
}
