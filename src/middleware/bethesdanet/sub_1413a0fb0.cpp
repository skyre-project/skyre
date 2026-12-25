// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names PurchaseRequest)
// The server has sent the result of a purchase. Reads it from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include <string.h>
#include "global_names.h"  // global names

constexpr size_t kPurchaseResultSize = 0x58;

extern "C" void bnet_Request_KeepResponse_73b30(bnet::Request* self, HttpResponse* response);  // 141373b30: keeps status, code and message for the game
extern "C" void DeletePurchaseResult(void* answer);  // 141372b50: deletes the answer
extern "C" bnet::JsonConverter ConvertPurchaseResult;

extern "C" bnet::OwnedPointer* sub_1413a0fb0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_73b30(self, response);
    const long long error = bnet::PlatformErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json",
                                       "JSON response error in PurchaseRequest: \"platform.response\" not found");
    void* answer = g_bnet_ModDetails_dtor_pItem(kPurchaseResultSize);
    memset(answer, 0, kPurchaseResultSize);
    bnet::NewAnswer owner(answer, DeletePurchaseResult);
    return bnet::FinishWithJsonErrorFirst(self, result, json, &owner, ConvertPurchaseResult, error);
}
