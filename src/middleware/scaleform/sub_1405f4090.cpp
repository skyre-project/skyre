// name: BNETRequester::StartRequest_1405f4090  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the caller chooses the request, which takes two arguments)
// Starts the request that the caller names, with two arguments. sub_1405f9f20 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"
#include "global_names.h"

extern "C" char DAT_1418efa58[];  // vtable of the callback
extern "C" void sub_1405f9f20(int error, long long operation, int value);

extern "C" long long sub_1405f4090(bethesda::Requester* self, unsigned requestId, const void* first, const void* second, const bethesda::PlatformRequest* request, const char* name) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_int_void_BSPlatform_BNetResult_unsigned, sub_1405f9f20);
    return bethesda::TrackRequest(self, requestId, name, request->Start(first, second, &callback));
}
