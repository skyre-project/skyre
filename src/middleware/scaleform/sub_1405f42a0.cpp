// name: BNETRequester::StartRequest_1405f42a0  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the caller chooses the request; its argument is kept beside the operation)
// Starts the request that the caller names and keeps its argument with the operation. sub_1405f9ea0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"
#include "global_names.h"

extern "C" char DAT_1418efac8[];  // vtable of the callback
extern "C" void BNETRequester_OnRequestDone(int id, void*);  // 1405f9ea0

extern "C" long long sub_1405f42a0(bethesda::Requester* self, unsigned requestId, const void* argument, const bethesda::PlatformRequest* request, const char* name) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int, BNETRequester_OnRequestDone);
    return bethesda::TrackWithContext(self, requestId, name, request->Start(argument, &callback), argument);
}
