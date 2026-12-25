// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names AccountExternalUsernameRequest)
// AccountExternalUsernameRequest: the server has said whether it changed the name. The answer is a single truth value.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

extern "C" void bnet_Request_KeepResponse_bf380(bnet::Request* self, HttpResponse* response);  // 1413bf380: keeps status, code and message for the game
extern "C" int bnet_JsonNode_ReadBool(const void* json, const char* name, bool* value);  // 1413e6660: looks a truth value up
extern "C" void sub_1413beac0(void* flag);  // deletes a bool

extern "C" bnet::OwnedPointer* sub_1413befa0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_bf380(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    bool isUpdated;
    if (bnet_JsonNode_ReadBool(bnet_HttpResponse_GetJson(response), "updated", &isUpdated) != bnet::kJsonFound)
        return bnet::FailMissingMember(self, result, "\"updated\" not found in JSON",
                                       "JSON response error in AccountExternalUsernameRequest: \"updated\" not found");
    bnet::StoreError(self, error);
    {
        bool* flag = (bool*)g_bnet_ModDetails_dtor_pItem(sizeof(bool));
        *flag = isUpdated;
        bnet::NewAnswer answer(flag, sub_1413beac0);
        bnet::StoreAnswer(self, &answer);
    }
    return self->ReturnCallback(result);
}
