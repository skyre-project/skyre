// name: BNETRequester::StartRequest_1405f6870  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the request has a name and one more argument)
// Starts a request for a name; sub_1405f9ea0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418efac8[];  // vtable of the callback
extern "C" void BNETRequester_OnRequestDone(int id, void*);  // 1405f9ea0
extern "C" long long BSPlatform_BSBethesdaPlatform_CredentialsAuthenticate(BethesdaPlatform* platform, const char* name, const void* argument, bethesda::Callback* callback);  // 141253010

extern "C" long long sub_1405f6870(bethesda::Requester* self, unsigned requestId, const char* name, const void* argument) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int, BNETRequester_OnRequestDone);
    return bethesda::TrackRequest(self, requestId, name, BSPlatform_BSBethesdaPlatform_CredentialsAuthenticate(g_pBSPlatform_BSBethesdaPlatform, name, argument, &callback));
}
