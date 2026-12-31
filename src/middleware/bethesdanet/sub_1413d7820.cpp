// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; nothing of the answer is kept)
// The server has answered a request that only succeeds or fails. The callback is given away as it is when there was no error.
#include "bnet_b_request.h"

extern "C" void bnet_Request_KeepResponse_4ae70(bnet::Request* self, HttpResponse* response) throw(...);  // 14134ae70: keeps status, code and message for the game

extern "C" bnet::OwnedPointer* sub_1413d7820(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) noexcept {
    bnet_Request_KeepResponse_4ae70(self, response);
    const long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    return self->ReturnCallback(result);
}
