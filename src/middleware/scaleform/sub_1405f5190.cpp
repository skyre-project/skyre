// name: BNETRequester::SearchContentList  // src: GUESS (confidence: medium) (starts the platform's SearchContentList for a list of ids and tracks the operation)
// Starts the request sub_141255f00 and keeps a text with the operation. sub_1405fa6f0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419000d8[];  // vtable of the callback
extern "C" void BNETRequester_OnRequestDone_fa6f0(int id, void* key, void* context);  // 1405fa6f0
extern "C" long long BSPlatform_BSBethesdaPlatform_SearchContentList(BethesdaPlatform* platform, const void* what, bethesda::Callback* callback);  // 141255f00

extern "C" long long sub_1405f5190(bethesda::Requester* self, unsigned requestId, const void* what, const void* context) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, nullptr);
    bethesda::Callback callback(std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable, BNETRequester_OnRequestDone_fa6f0);
    return bethesda::TrackWithContext(self, requestId, nullptr, BSPlatform_BSBethesdaPlatform_SearchContentList(g_pBSPlatform_BSBethesdaPlatform, what, &callback), context);
}
