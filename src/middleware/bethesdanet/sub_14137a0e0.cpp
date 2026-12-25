// name: Fail  // src: GUESS (confidence: medium) (virtual function 4 of a request: puts the error into the callback and gives the callback away)
// Ends a request with an error: the callback, with the error in it, goes to the caller.
#include "bnet_request.h"

// What the request answers with lies in the callback itself.
struct Answer {
    void* bytes[0x18 / 8];
};

extern "C" bnet::OwnedPointer* sub_14137a0e0(bnet::RequestOf<0x21fd0>* self, bnet::OwnedPointer* result, long long error) {
    return bnet::FailRequest<Answer>(self, result, error);
}
