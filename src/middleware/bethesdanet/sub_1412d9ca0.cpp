// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* bnet_Mods_UnpublishContentRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14136c550: constructor

extern "C" void* sub_1412d9ca0(const msvc::SharedPointer* session, void* const* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, bnet_Mods_UnpublishContentRequest_ctor, *parameter, callback);
}
