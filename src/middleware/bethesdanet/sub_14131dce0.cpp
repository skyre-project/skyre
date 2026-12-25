// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* sub_1413acdd0(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // constructor

extern "C" void* sub_14131dce0(const msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, sub_1413acdd0, parameter, callback);
}
