// name: bnet::GetAuthorContentStatsRequest::OnResponse  // src: GUESS (confidence: medium) (it reads this answer, 1413ff950; the log text says GetContentRequest)
// The server has answered a request for the numbers of an author's mods. Reads them from the JSON text and gives the callback away.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct ContentStats;
using Answer = bnet::Vector<ContentStats*>;

extern "C" void sub_1413535a0(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void Delete_VectorHolder_52b10(void* answer);  // 141352b10: deletes an Answer
extern "C" bnet::JsonConverter ConvertGetAuthorContentStatsResponse;

extern "C" bnet::OwnedPointer* sub_141353200(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413535a0(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    Answer* answer = (Answer*)g_bnet_ModDetails_dtor_pItem(sizeof(Answer));
    *answer = {};
    bnet::TemporaryPointer owner;
    owner.object = answer;
    owner.deleter = Delete_VectorHolder_52b10;
    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in GetContentRequest: \"platform.response\" not found", &json))
        return result;
    return bnet::FinishWithJson(self, result, json, &owner, ConvertGetAuthorContentStatsResponse, error);
}
