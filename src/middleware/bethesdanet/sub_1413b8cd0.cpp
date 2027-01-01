// name: Fail  // src: GUESS (confidence: medium) (virtual function 4 of a request: puts the error into the callback and gives the callback away)
// Ends a request with an error: the callback, with the error in it, goes to the caller.
#include "bnet_fail_request.h"

extern "C" bnet::OwnedPointer* sub_1413b8cd0(bnet::Request* self, bnet::OwnedPointer* result, long long error) noexcept {
    return bnet::FailKeptRequest<bnet::VoidAnswer>(self, result, error);
}
