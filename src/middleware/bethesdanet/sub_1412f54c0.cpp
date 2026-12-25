// name: bnet::CallbackParams::CallbackParams  // src: GUESS (confidence: high) (moves the result of a request; the answer is a text)
// Move constructor of the result of a request. The texts of `other` are empty afterwards. The answer's own heap block is expected
// to be set already: retail gives it back if there is one.
#include "bnet_b_fixed_string_move.h"
#include "bnet_callback.h"

using Answer = bnet::FixedString<500>;
using Params = bnet::CallbackParams<Answer>;
static_assert(sizeof(Params) == 0x658, "CallbackParams layout");
using Message = bnet::InlineString<512>;
extern "C" void FixedString_Append_f5ae0(Answer* self, const char* text, size_t length);  // 1412f5ae0: Append
extern "C" void FixedString_Append_8baf0(Message* self, const char* text, size_t length);  // 14128baf0: Append

static __forceinline void MoveConstruct(Message* self, Message* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
    other->Clear();
}

extern "C" Params* sub_1412f54c0(Params* self, Params* other) {
    self->operationId = other->operationId;
    bnet::MoveAssign(&self->answer, &other->answer, FixedString_Append_f5ae0);
    self->error = other->error;
    self->response.status = other->response.status;
    self->response.code = other->response.code;
    MoveConstruct(&self->response.serverMessage, &other->response.serverMessage);
    MoveConstruct(&self->response.additionalInformation, &other->response.additionalInformation);
    self->userData = other->userData;
    return self;
}
