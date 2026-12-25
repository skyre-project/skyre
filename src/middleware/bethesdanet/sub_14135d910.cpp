// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names ListAuthoredCollectionRequest)
// ListAuthoredCollectionRequest: the server has answered. Reads the result from the JSON text and gives the callback away.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Answer {
    void* words[8];  // empty when all are 0
};

extern "C" void JSONHandler_OnStringToken(bnet::Request* self, HttpResponse* response);  // 14135dca0: keeps status, code and message for the game
extern "C" void std_Deletevector_5d280(void* answer);  // 14135d280: deletes an Answer
extern "C" bnet::JsonConverter ConvertListCollectionResponse;

extern "C" bnet::OwnedPointer* sub_14135d910(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    JSONHandler_OnStringToken(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }

    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in ListAuthoredCollectionRequest: \"platform.response\" not found", &json))
        return result;
    Answer* answer = (Answer*)g_bnet_ModDetails_dtor_pItem(sizeof(Answer));
    *answer = {};
    bnet::TemporaryPointer owner;
    owner.object = answer;
    owner.deleter = std_Deletevector_5d280;
    return bnet::FinishWithJson(self, result, json, &owner, ConvertListCollectionResponse, 0);
}
