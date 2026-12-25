// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names FeatureAuthZDecisionsRequest)
// FeatureAuthZDecisionsRequest: the server has said which features the player may use. Two of them are asked for by name.
#include <string.h>
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct Decisions {
    const char* createName;             // 000
    const char* optInName;              // 008
    char fields[0x1A0];                 // 010
};
static_assert(sizeof(Decisions) == 0x1B0, "Decisions layout");

extern "C" void sub_1413c5930(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void bnet_DeleteFeatureDecisionsResponse(void* decisions);  // 1413c4e90: deletes a Decisions
extern "C" bnet::JsonConverter bnet_ConvertPlayerAccessGuidanceResponse;

extern "C" bnet::OwnedPointer* sub_1413c5570(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413c5930(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    Decisions* decisions = (Decisions*)g_bnet_ModDetails_dtor_pItem(sizeof(Decisions));
    memset(decisions->fields, 0, sizeof(decisions->fields));
    decisions->createName = "marketing:preferences#create";
    decisions->optInName = "marketing:preferences#initial_opt_in";
    bnet::NewAnswer owner(decisions, bnet_DeleteFeatureDecisionsResponse);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json",
                                       "JSON response error in FeatureAuthZDecisionsRequest: \"platform.response\" not found");
    return bnet::FinishWithJson(self, result, json, &owner, bnet_ConvertPlayerAccessGuidanceResponse, error);
}
