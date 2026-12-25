// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* bnet_Catalog_GetBundleRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14143f5e0: constructor

extern "C" void* sub_1413d8120(const msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, bnet_Catalog_GetBundleRequest_ctor, parameter, callback);
}
