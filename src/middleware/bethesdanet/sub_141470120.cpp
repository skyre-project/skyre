// name: bnet::CallbackParams::CallbackParams(CallbackParams&&)  // src: GUESS (confidence: medium) (the layout of a request's result without an answer: operation, error, message, user data, as in sub_1413aa670)
// sub_141470120: move constructor of the result of a request that has no answer: the message changes its owner (a text on the heap)
// or is copied (one in the buffer); the old one is empty afterwards. Returns the new result.
#include "bnet_b_fixed_string_move.h"

namespace {
using Message = bnet::FixedString<512>;

// Struct_141470120_result: bnet::CallbackParams<bnet_std::void_t, bnet::...>; src: SHAPE
struct Struct_141470120_result {
    unsigned long long operationId;     // 000  // src: GUESS (medium)
    unsigned char answer[8];            // 008  empty
    long long error;                    // 010  // src: GUESS (medium)
    Message message;                    // 018  // src: GUESS (medium)
    void* userData;                     // 238  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141470120_result, userData) == 0x238, "Struct_141470120_result layout");
}  // namespace

extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: FixedString::Append

extern "C" Struct_141470120_result* sub_141470120(Struct_141470120_result* self /* src: GUESS (high) */, Struct_141470120_result* other /* src: GUESS (high) */) {
    self->operationId = other->operationId;
    self->error = other->error;
    bnet::MoveConstruct(&self->message, &other->message, FixedString_512_Append);
    self->userData = other->userData;
    return self;
}
