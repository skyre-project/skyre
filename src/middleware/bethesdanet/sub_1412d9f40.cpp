// name: NewRequest  // src: GUESS (confidence: medium) (allocates a request, constructs it with a share of the session, returns it)
// Creates a request of the client's session; the result belongs to the caller.
#include "bnet_request.h"

extern "C" void* bnet_Mods_UpdateBundlePreferenceRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 14136eb50: constructor

extern "C" void* sub_1412d9f40(const msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback) {
    return bnet::NewRequest(session, bnet_Mods_UpdateBundlePreferenceRequest_ctor, parameter, callback);
}
