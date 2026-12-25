// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names AccountLinkingRequest)
// AccountLinkingRequest: the server has answered. Two of its errors are special: one comes with a normal answer, and one is
// passed on as another. Reads the result from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct LinkingResult {
    bnet::FixedString<0x400> message;   // 000
    bnet::FixedString<0x60> text420;    // 420
};
static_assert(sizeof(LinkingResult) == 0x4A0, "LinkingResult layout");

constexpr long long kErrorWithAnswer = 0x4000000000018;
constexpr long long kError6 = 0x4000000000006;
constexpr long long kError7 = 0x4000000000007;

extern "C" void bnet_Request_KeepResponse_ad770(bnet::Request* self, HttpResponse* response);  // 1413ad770: keeps status, code and message for the game
extern "C" void sub_1413acc50(void* linkingResult);  // deletes a LinkingResult
extern "C" bnet::JsonConverter bnet_Account_ConvertLinkingResult;

extern "C" bnet::OwnedPointer* sub_1413ad2b0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_ad770(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response) && error != kErrorWithAnswer)
        return bnet::Fail(self, result, error == kError6 ? kError7 : error);

    bnet::JsonText text = {};
    if (bnet_JsonNode_ReadStringView(bnet_HttpResponse_GetJson(response), "message", &text) != bnet::kJsonFound)
        return bnet::FailMissingMember(self, result, "\"message\" not found in Json",
                                       "JSON response error in AccountLinkingRequest: \"message\" not found");
    LinkingResult* answer = (LinkingResult*)g_bnet_ModDetails_dtor_pItem(sizeof(LinkingResult));
    bnet::SetEmpty(&answer->message);
    bnet::SetEmpty(&answer->text420);
    bnet::NewAnswer owner(answer, sub_1413acc50);
    return bnet::FinishWithJsonErrorFirst(self, result, bnet_HttpResponse_GetJson(response), &owner, bnet_Account_ConvertLinkingResult, error);
}
