// name: bnet::Wallet::ListWalletsRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, ListWalletsRequest)
// sub_14139fe60: ends the request with an error.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_14139fe60(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptCallback<0x90>(self, result, error);
}
