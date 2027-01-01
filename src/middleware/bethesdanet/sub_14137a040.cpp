// name: bnet::Request::Fail_14137a040  // src: GUESS (confidence: medium) (stores the error at +0x90 of the kept answer and gives the answer to the caller)
// sub_14137a040: ends the request with an error.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_14137a040(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptCallback<0x90>(self, result, error);
}
