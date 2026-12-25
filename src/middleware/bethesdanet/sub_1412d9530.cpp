// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* UGCModsPurchaseRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 141372c80: constructor

extern "C" void* sub_1412d9530(const msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, UGCModsPurchaseRequest_ctor, parameter, callback);
}
