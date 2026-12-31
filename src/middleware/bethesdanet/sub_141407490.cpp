// name: ConvertPurchasePreviewResult  // src: EXE (the name it gives itself in its messages)
// Reads what a purchase would look like: the token to buy it with, and the bundle.
#include "bnet_b_json_readers.h"

struct PurchasePreview {
    char bundle[0x5618];                   // 0000
    bnet::FixedString<0x28> previewToken;  // 5618
};
static_assert(offsetof(PurchasePreview, previewToken) == 0x5618, "PurchasePreview layout");

extern "C" void DeserializeConvertBundlePreview(const void* json, void* bundle, long long* error, const void* request);  // 141453fd0: converts the preview of a bundle

extern "C" void sub_141407490(const void* json, PurchasePreview* preview, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertPurchasePreviewResult", json, error, request};
    const JsonReadContext texts2 = {"ConvertPurchasePreviewResult", json, error, request};
    *error = 0;
    if (bnet_Json_ReadString_Required(&texts, "preview_token", &preview->previewToken, false, false))
        bnet::ReadWith(&texts2, kJsonRoot, DeserializeConvertBundlePreview, preview->bundle, FindJsonMemberDefault);
}
