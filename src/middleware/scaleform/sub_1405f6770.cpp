// name: BNETRequester::StartRequest_1405f6770  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the request is for one name)
// Starts a request for a name; sub_1405f9ea0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418efac8[];  // vtable of the callback
extern "C" char DAT_141b58020[];  // ""
extern "C" void BNETRequester_OnRequestDone(int id, void*);  // 1405f9ea0
extern "C" long long BSPlatform_BSBethesdaPlatform_Account_QuickCreate(BethesdaPlatform* platform, const char* const* name, bethesda::Callback* callback);  // 1412538c0

static __forceinline const char* TextOf(const char* const* string) { return *string ? *string : str_Empty_19; }

extern "C" long long sub_1405f6770(bethesda::Requester* self, unsigned requestId, const char* const* name) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, TextOf(name));
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int, BNETRequester_OnRequestDone);
    const long long operation = BSPlatform_BSBethesdaPlatform_Account_QuickCreate(g_pBSPlatform_BSBethesdaPlatform, name, &callback);
    return bethesda::TrackRequest(self, requestId, TextOf(name), operation);
}
