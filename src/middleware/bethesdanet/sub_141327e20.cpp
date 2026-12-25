// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* sub_141328100(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // constructor

extern "C" void* sub_141327e20(const msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, sub_141328100, parameter, callback);
}
