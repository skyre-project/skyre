// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; it converts what a purchase would look like)
// The server has sent what a purchase would look like. Reads it from the JSON text and gives the callback away.
#include "bnet_b_request.h"
#include <string.h>
#include "global_names.h"  // global names

struct PurchasePreview {
    char bundle[0x5618];                   // 0000
    bnet::FixedString<0x28> previewToken;  // 5618
};
static_assert(sizeof(PurchasePreview) == 0x5660, "PurchasePreview layout");

extern "C" void sub_1413a2010(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void bnet_Wallet_DeletePurchaseResponse_a14d0(void* answer);  // 1413a14d0: deletes the answer
extern "C" bnet::JsonConverter ConvertPurchasePreviewResult;
extern "C" void* bnet_Catalog_Bundle_ctor(void* bundle);  // 1412a1310: the constructor of the bundle

extern "C" bnet::OwnedPointer* sub_1413a1cc0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413a2010(self, response);
    const long long error = bnet::PlatformErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json");
    PurchasePreview* answer = (PurchasePreview*)g_bnet_ModDetails_dtor_pItem(sizeof(PurchasePreview));
    memset(answer, 0, sizeof(PurchasePreview));
    bnet_Catalog_Bundle_ctor(answer->bundle);
    bnet::SetEmpty(&answer->previewToken);
    bnet::NewAnswer owner(answer, bnet_Wallet_DeletePurchaseResponse_a14d0);
    return bnet::FinishWithJsonErrorFirst(self, result, json, &owner, ConvertPurchasePreviewResult, error);
}
