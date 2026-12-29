// name: BNETRequester::StartRequest_1405f49c0  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the caller chooses the request, which takes no argument)
// Starts the request that the caller names. sub_1405fa360 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"
#include "global_names.h"

extern "C" char DAT_141900030[];  // vtable of the callback
extern "C" void sub_1405fa360(int error, long long operation, void* answer);

extern "C" long long sub_1405f49c0(bethesda::Requester* self, unsigned requestId, const bethesda::PlatformRequest* request, const char* name) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSStringT_char_4294967295_Dyna, sub_1405fa360);
    return bethesda::TrackRequest(self, requestId, name, request->Start(&callback));
}
