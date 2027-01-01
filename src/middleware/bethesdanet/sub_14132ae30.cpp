// name: bnet::TelemetryEventsRequest::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class as in its named functions)
// sub_14132ae30: ends the request with an error.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_14132ae30(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptCallback<0x298>(self, result, error);
}
