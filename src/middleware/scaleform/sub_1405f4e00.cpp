// name: BNETRequester::StartRequest_1405f4e00  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the caller chooses the request and its argument; keeps a text beside the operation)
// Starts the request that the caller names, with an argument, and keeps a text with the operation. sub_1405fa6f0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419000d8[];  // vtable of the callback
extern "C" void BNETRequester_OnRequestDone_fa6f0(int id, void* key, void* context);  // 1405fa6f0

extern "C" long long sub_1405f4e00(bethesda::Requester* self, unsigned requestId, const void* context, const void* argument, const bethesda::PlatformRequest* request) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, nullptr);
    bethesda::Callback callback(std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable, BNETRequester_OnRequestDone_fa6f0);
    return bethesda::TrackWithContext(self, requestId, nullptr, request->Start(argument, &callback), context);
}
