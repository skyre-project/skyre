// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names SearchCuratedListsRequest)
// SearchCuratedListsRequest: the server has answered. Reads the result from the JSON text and gives the callback away.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Answer {
    void* words[8];  // empty when all are 0
};

extern "C" void bnet_Mods_SearchCuratedListsRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 14136a8c0: keeps status, code and message for the game
extern "C" void Delete_std_vector_69c10(void* answer);  // 141369c10: deletes an Answer
extern "C" bnet::JsonConverter ConvertSearchCuratedListsResponse;

extern "C" bnet::OwnedPointer* sub_14136a380(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Mods_SearchCuratedListsRequest_StoreErrorMessage(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }

    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in SearchCuratedListsRequest: \"platform.response\" not found", &json))
        return result;
    Answer* answer = (Answer*)g_bnet_ModDetails_dtor_pItem(sizeof(Answer));
    *answer = {};
    bnet::TemporaryPointer owner;
    owner.object = answer;
    owner.deleter = Delete_std_vector_69c10;
    return bnet::FinishWithJson(self, result, json, &owner, ConvertSearchCuratedListsResponse, 0);
}
