// name: BNETRequester::StartRequest_1405f4750  // src: GUESS (confidence: low) (one of the functions that start a request of the client library; the caller chooses the request, which takes no argument)
// Starts the request that the caller names. sub_1405f9fb0 gets the answer. Returns the number of the operation, -1 if there is none.
#include "bethesda_member_request.h"

extern "C" char DAT_1418fff88[];  // vtable of the callback
extern "C" void sub_1405f9fb0(int error, long long operation, void* answer);

extern "C" long long sub_1405f4750(bethesda::Requester* self, unsigned requestId, const bethesda::PlatformRequest* request, const char* name) {
    if (!bethesda::IsLoggedIn())
        return bethesda::RefuseRequest(self, requestId, name);
    bethesda::Callback callback(DAT_1418fff88, sub_1405f9fb0);
    return bethesda::TrackRequest(self, requestId, name, request->Start(&callback));
}
