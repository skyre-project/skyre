// name: bnet::ListCategoriesRequest::OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names the class)
// ListCategoriesRequest: the server has answered. Reads the list of categories from the JSON text and gives the callback away.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Category;
using Answer = bnet::Vector<Category*>;

extern "C" void bnet_Mods_ListCategoriesRequest_StoreErrorMessage(bnet::Request* self, HttpResponse* response);  // 1413603e0: keeps status, code and message for the game
extern "C" void Delete_VectorHolder_5faa0(void* answer);  // 14135faa0: deletes an Answer
extern "C" bnet::JsonConverter ConvertListCategoriesResponse;

extern "C" bnet::OwnedPointer* sub_141360060(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Mods_ListCategoriesRequest_StoreErrorMessage(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    Answer* answer = (Answer*)g_bnet_ModDetails_dtor_pItem(sizeof(Answer));
    *answer = {};
    bnet::TemporaryPointer owner;
    owner.object = answer;
    owner.deleter = Delete_VectorHolder_5faa0;
    const void* json;
    if (!bnet::FindPlatformResponse(self, result, response, "JSON response error in ListCategoriesRequest: \"platform.response\" not found", &json))
        return result;
    return bnet::FinishWithJson(self, result, json, &owner, ConvertListCategoriesResponse, 0);
}
