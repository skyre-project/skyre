// name: StoreLoginResult  // src: GUESS (confidence: low) (copies the error and the HTTP state into the operation's callback and ends the busy state)
// Puts the error and the HTTP state of a request into the waiting callback, and lets the user events go on.
#include "bnet_callback.h"

struct Operation {
    char unk000[0x148];                         // 000
    bnet::Callback<bnet::VoidAnswer>* pending;  // 148
};
struct Callable {
    const void* vtbl;                   // 00
    Operation* operation;               // 08
};
struct UserEvents {
    char unk0000[0xB959];               // 0000
    bool isLoginBusy;                   // B959
};
struct Library {
    char unk0000[0x1A70];               // 0000
    UserEvents* userEvents;             // 1A70
};
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0: the client library's only instance

extern "C" void bnet_HttpResponseInfo_ctor(bnet::HttpResponseInfo* self, const bnet::HttpResponseInfo* other);  // 141378cc0: copy assignment

extern "C" void sub_1413b4200(const Callable* self, const bnet::CallbackParams<bnet::VoidAnswer>* result) {
    self->operation->pending->params.error = result->error;
    bnet_HttpResponseInfo_ctor(&self->operation->pending->params.response, &result->response);
    bnet_GetGlobalContext()->userEvents->isLoginBusy = false;
}
