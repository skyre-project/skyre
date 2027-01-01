// name: bnet::SessionUpgradeRequest::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class from the error texts of its answer handler)
// sub_1413abfc0: ends the request with an error.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_1413abfc0(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptCallback<0x870>(self, result, error);
}
