// name: bnet::CallbackParams::CallbackParams  // src: GUESS (confidence: high) (move constructor of the class that RTTI names in this library; the answer is a bool)
// Moves the result of a request whose answer is yes or no.
#include "bnet_callback.h"

using Params = bnet::CallbackParams<bool>;
static_assert(offsetof(Params, error) == 0x10 && offsetof(Params, response) == 0x18 && sizeof(Params) == 0x448, "CallbackParams layout");
extern "C" bnet::InlineString<512>* FixedString_511_FixedString_Move(bnet::InlineString<512>* self, bnet::InlineString<512>* other);  // 1412811d0: move constructor

extern "C" Params* sub_1412bbda0(Params* self, Params* other) {
    self->operationId = other->operationId;
    self->answer = other->answer;
    self->error = other->error;
    self->response.status = other->response.status;
    self->response.code = other->response.code;
    FixedString_511_FixedString_Move(&self->response.serverMessage, &other->response.serverMessage);
    FixedString_511_FixedString_Move(&self->response.additionalInformation, &other->response.additionalInformation);
    self->userData = other->userData;
    return self;
}
