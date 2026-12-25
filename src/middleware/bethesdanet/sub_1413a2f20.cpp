// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names ServerlessCreditRequest)
// The server has sent the result of putting money into the wallet. Reads it from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include <string.h>
#include "global_names.h"  // global names

constexpr size_t kTransactionResultSize = 0xD0;

extern "C" void sub_1413a32e0(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void Delete_a25b0(void* answer);  // 1413a25b0: deletes the answer
extern "C" bnet::JsonConverter ConvertServerlessTransactionResult;

extern "C" bnet::OwnedPointer* sub_1413a2f20(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413a32e0(self, response);
    const long long error = bnet::PlatformErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json",
                                       "JSON response error in ServerlessCreditRequest: \"platform.response\" not found");
    void* answer = g_bnet_ModDetails_dtor_pItem(kTransactionResultSize);
    memset(answer, 0, kTransactionResultSize);
    bnet::NewAnswer owner(answer, Delete_a25b0);
    return bnet::FinishWithJsonErrorFirst(self, result, json, &owner, ConvertServerlessTransactionResult, error);
}
