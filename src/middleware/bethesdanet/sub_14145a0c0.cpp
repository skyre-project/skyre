// name: bnet::Session::DeleteTokenResponse_14145a0c0  // src: GUESS (confidence: medium) (runs the destructor bnet::Session::TokenResponse::~TokenResponse and frees the object)
// sub_14145a0c0: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Session_TokenResponse_dtor(void* self);

extern "C" void sub_14145a0c0(void* self) {
    if (self) {
        bnet_Session_TokenResponse_dtor(self);
        bnet::Free(self);
    }
}
