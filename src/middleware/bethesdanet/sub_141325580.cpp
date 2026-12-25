// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* bnet_Entitlements_ListRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 1413cc640: constructor

extern "C" void* sub_141325580(const msvc::SharedPointer* session, void* const* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, bnet_Entitlements_ListRequest_ctor, *parameter, callback);
}
