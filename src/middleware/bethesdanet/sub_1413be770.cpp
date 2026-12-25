// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; asks for "account.authentications.<service>.service_account_id")
// The server has sent an account. The answer is whether the account is linked with the service that the request asks about.
#include "bnet_b_request.h"

struct LinkRequest : bnet::Request {
    void* unk23038;                     // 23038
    int service;                        // 23040
};
static_assert(offsetof(LinkRequest, service) == 0x23040, "LinkRequest layout");

extern "C" void bnet_Account_DeviceAuthRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 1413b8d30: keeps status, code and message for the game
extern "C" const char* sub_141430b50(int service);  // the name of the service
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* string, const char* text, size_t length);  // 141270a00: FixedString::Append
extern "C" void FixedString_Assign_OrWarn_70950(bnet::FixedString<0x40>* string, const char* text);  // 141270950: the same, up to the text's end

static __forceinline void Append(bnet::FixedString<0x40>* string, const char* text) {
    FixedString_Append_70a00(string, text, bnet_StringLength(text));
}

extern "C" bnet::OwnedPointer* sub_1413be770(LinkRequest* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Account_DeviceAuthRequest_StoreErrorMessage(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        bnet::StoreFlag(self, false);
        return bnet::Fail(self, result, error);
    }

    bnet::LocalFixedString<0x40> name;
    Append(&name, "account.authentications.");
    FixedString_Assign_OrWarn_70950(&name, sub_141430b50(self->service));
    Append(&name, ".service_account_id");
    bnet::JsonText id = {};
    const char* path = name.Get();
    const bool isLinked = bnet_JsonNode_ReadStringView(bnet_HttpResponse_GetJson(response), path, &id) == bnet::kJsonFound && id.length > 0;
    bnet::StoreFlag(self, isLinked);
    self->GetCallback<bool>()->params.error = error;
    return bnet::MoveCallback(self, result);
}
