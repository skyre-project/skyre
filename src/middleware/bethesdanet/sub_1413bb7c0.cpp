// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; nothing but the error is kept)
// The server has answered a request that only succeeds or fails. Stores the error and gives the callback away.
#include "bnet_b_request.h"

extern "C" void bnet_Request_KeepResponse_4ae70(bnet::Request* self, HttpResponse* response);  // 14134ae70: keeps status, code and message for the game

extern "C" bnet::OwnedPointer* sub_1413bb7c0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    bnet_Request_KeepResponse_4ae70(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    self->GetCallback<bnet::VoidAnswer>()->params.error = error;
    return bnet::MoveCallback(self, result);
}
