// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer)
// The server has answered a request that has no result: gives the callback away, with an error if the answer is one.
#include "bnet_request.h"

extern "C" void bnet_Request_KeepResponse_4ae70(bnet::Request* self, HttpResponse* response) throw(...);  // 14134ae70: keeps status, code and message for the game

extern "C" bnet::OwnedPointer* sub_14136f660(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) noexcept {
    bnet_Request_KeepResponse_4ae70(self, response);
    long long error = bnet::ErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        self->vtbl->Fail(self, result, error);
        return result;
    }
    return self->ReturnCallback(result);
}
