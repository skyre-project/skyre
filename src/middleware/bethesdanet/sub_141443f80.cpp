// name: OnError  // src: GUESS (confidence: medium) (a request's virtual function that the handlers of its answer call with an error)
// The request has failed. Stores the error in the callback and gives the callback away.
#include "bnet_request.h"

extern "C" bnet::OwnedPointer* sub_141443f80(bnet::Request* self, bnet::OwnedPointer* result, long long error) {
    return bnet::FailRequest<bnet::OwnedPointer>(self, result, error);
}
