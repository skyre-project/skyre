// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; it converts a list)
// The server has sent a list, most likely of bundles. Reads it from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct List {
    void* words[4];  // empty when all are 0
};

extern "C" void bnet_Request_KeepResponse_40ed0(bnet::Request* self, HttpResponse* response);  // 141440ed0: keeps status, code and message for the game
extern "C" void std_Deletevector_403e0(void* answer);  // 1414403e0: deletes the answer
extern "C" bnet::JsonConverter ConvertGetBundlePreviewList;

extern "C" bnet::OwnedPointer* sub_141440a00(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_40ed0(self, response);
    const long long error = bnet::PlatformErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json");
    List* answer = (List*)g_bnet_ModDetails_dtor_pItem(sizeof(List));
    *answer = {};
    bnet::NewAnswer owner(answer, std_Deletevector_403e0);
    return bnet::FinishWithJson(self, result, json, &owner, ConvertGetBundlePreviewList, error);
}
