// name: bnet::Catalog::Request_141b18110::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from request class of unknown use)
// sub_141440e70: ends the request with an error.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_141440e70(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptCallback<0x90>(self, result, error);
}
