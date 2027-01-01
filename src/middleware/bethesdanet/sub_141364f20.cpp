// name: bnet::Mods::MediaUploadRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, MediaUploadRequest)
// sub_141364f20: ends the request with an error.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_141364f20(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptCallback<0x9C0>(self, result, error);
}
