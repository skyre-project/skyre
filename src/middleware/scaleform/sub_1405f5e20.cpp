// name: BNETRequester::StartRequest_1405f5e20  // src: GUESS (confidence: low) (one of the functions that start a request of the client library)
// Starts a request; sub_1405fa8a0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

extern "C" char DAT_141900148[];  // vtable of the callback
extern "C" long long BNETRequester_OnRequestDone_fa8a0(int id, long long, long long);  // 1405fa8a0
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_UpdateCollection(BethesdaPlatform* platform, const void* what, bethesda::Callback* callback);  // 141256a50

extern "C" long long sub_1405f5e20(bethesda::Requester* self, unsigned requestId, const void* what) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, nullptr);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BSUserContentCollection_cons, BNETRequester_OnRequestDone_fa8a0);
    return bethesda::TrackRequest(self, requestId, nullptr, BSPlatform_BSBethesdaPlatform_Mods_UpdateCollection(g_pBSPlatform_BSBethesdaPlatform, what, &callback));
}
