// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names SearchContentRequest)
// SearchContentRequest: the server has answered. Reads the result from the JSON text and gives the callback away.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Answer {
    void* words[8];  // empty when all are 0
};

extern "C" void bnet_Request_KeepResponse_68090(bnet::Request* self, HttpResponse* response);  // 141368090: keeps status, code and message for the game
extern "C" void std_Deletevector_67040(void* answer);  // 141367040: deletes an Answer
extern "C" bnet::JsonConverter ConvertListBundlesResponse;

extern "C" bnet::OwnedPointer* sub_141367810(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_68090(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }

    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in SearchContentRequest: \"platform.response\" not found", &json))
        return result;
    Answer* answer = (Answer*)g_bnet_ModDetails_dtor_pItem(sizeof(Answer));
    *answer = {};
    bnet::TemporaryPointer owner;
    owner.object = answer;
    owner.deleter = std_Deletevector_67040;
    return bnet::FinishWithJson(self, result, json, &owner, ConvertListBundlesResponse, 0);
}
