// name: RequestContentDownload  // src: GUESS (confidence: medium) (finds the content and starts one of two platform requests; the download handlers call it)
// Starts a request for a content of the store. Which one depends on what the platform says to the text of the content.
#include "bs_game_types.h"
#include "bethesda_requests.h"
#include "global_names.h"  // global names

namespace {
struct ContentId {
    char unk00[0x18];                   // 00
    BSString name;                      // 18
};
static_assert(offsetof(ContentId, name) == 0x18, "layout");
struct StoreContent {
    char unk00[0x98];                   // 00
    const char* unk98;                  // 98
};
static_assert(offsetof(StoreContent, unk98) == 0x98, "layout");
}

extern "C" bethesda::Requester* DAT_1432049c0;
extern "C" const StoreContent* FindMarketplaceContent(const ContentId* id);  // 1405869a0: finds the content
extern "C" bool BSPlatform_BSBethesdaPlatform_IsValidDownloadRecord(BethesdaPlatform* platform, const char* text);  // 141257a10
extern "C" long long BNETRequester_StartRequest_f6640(bethesda::Requester* self, unsigned requestId, const char* name, const char* text);  // 1405f6640
extern "C" long long BNETRequester_StartRequest_f4ee0(bethesda::Requester* self, unsigned requestId, const char* name, const char* text);  // 1405f4ee0

extern "C" long long sub_140597320(const ContentId* id, unsigned requestId, unsigned requestIdWithText) {
    const StoreContent* content = FindMarketplaceContent(id);
    if (!content)
        return bethesda::kNoOperation;
    const char* text = TextOf(content->unk98);
    if (BSPlatform_BSBethesdaPlatform_IsValidDownloadRecord(g_pBSPlatform_BSBethesdaPlatform, text))
        return BNETRequester_StartRequest_f6640(g_pRequester, requestIdWithText, TextOf(id->name.text), text);
    return BNETRequester_StartRequest_f4ee0(g_pRequester, requestId, TextOf(id->name.text), nullptr);
}
