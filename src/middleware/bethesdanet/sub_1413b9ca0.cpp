// name: bnet::Request::Fail_1413b9ca0  // src: GUESS (confidence: medium) (stores the error at +0x90 of the kept answer and gives the answer to the caller)
// sub_1413b9ca0: stores a3 into *(this->+0x23028)+0x90, moves this->+0x23028 into a2[0], zeroes it, sets a2[1]=sub_141309e30, returns a2.
#include "bnet_fail_request.h"
#include "types/bnet__Request.h"

extern "C" bnet::OwnedPointer* sub_1413b9ca0(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptRequest<bnet::OwnedPointer>(self, result, error);
}
