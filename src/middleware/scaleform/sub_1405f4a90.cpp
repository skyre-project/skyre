// name: BNETRequester::StartRequest_1405f4a90  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the request is sub_141253ee0, which takes no argument)
// Starts the request sub_141253ee0. sub_1405fa470 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"
#include "global_names.h"  // global names

extern "C" char DAT_141900068[];  // vtable of the callback
extern "C" void sub_1405fa470(int error, long long operation, void* answer);
extern "C" long long BSPlatform_BSBethesdaPlatform_Entitlements_List(BethesdaPlatform* platform, bethesda::Callback* callback);  // 141253ee0

extern "C" long long sub_1405f4a90(bethesda::Requester* self, unsigned requestId, const char* name) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSEntitlement_BSTAr, sub_1405fa470);
    return bethesda::TrackRequest(self, requestId, name, BSPlatform_BSBethesdaPlatform_Entitlements_List(g_pBSPlatform_BSBethesdaPlatform, &callback));
}
