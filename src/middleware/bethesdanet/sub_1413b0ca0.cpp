// name: Fail  // src: GUESS (confidence: medium) (virtual function 4 of a request: puts the error into the callback and gives the callback away)
// Ends a request with an error: the callback, with the error in it, goes to the caller.
#include "bnet_request.h"

extern "C" bnet::OwnedPointer* sub_1413b0ca0(bnet::Request* self, bnet::OwnedPointer* result, long long error) {
    return bnet::FailRequest<bnet::OwnedPointer>(self, result, error);
}
