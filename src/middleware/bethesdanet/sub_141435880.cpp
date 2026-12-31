// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; nothing but the error is kept)
// The server has answered a request that only succeeds or fails. Stores the error, if any, and gives the callback away.
#include "bnet_b_request.h"

extern "C" void bnet_Request_KeepResponse_4ae70(bnet::Request* self, HttpResponse* response) throw(...);  // 14134ae70: keeps status, code and message for the game

extern "C" bnet::OwnedPointer* sub_141435880(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) noexcept {
    bnet_Request_KeepResponse_4ae70(self, response);
    self->GetCallback<bnet::VoidAnswer>()->params.error = bnet::AccountErrorOf(response);
    return self->ReturnCallback(result);
}
