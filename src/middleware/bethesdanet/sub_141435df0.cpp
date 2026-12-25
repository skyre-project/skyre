// name: Operation::SetError  // src: GUESS (confidence: medium) (does nothing after the first error; the message moves into the callback, then the virtual SetError gets the error)
// Ends an operation with an error and a message, unless it already has an error.
#include "bnet_b_async_operation.h"
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_message_callback.h"

struct MessageOperation {
    bnet::RequestOperation base;        // 00
    char unk40[0x18];                   // 40
    bnet::MessageCallback* callback;    // 58
};
static_assert(offsetof(MessageOperation, callback) == 0x58, "MessageOperation layout");

extern "C" bnet::FixedString<512>* FixedString_ctor_90280(bnet::FixedString<512>* self, const char* text);  // 141390280: constructor
extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length);  // 1413049c0: Append

extern "C" void sub_141435df0(MessageOperation* self, long long error, const char* message) {
    if (self->base.error)
        return;
    bnet::FixedString<512> text;
    FixedString_ctor_90280(&text, message);
    bnet::MoveAssign(&self->callback->params.message, &text, FixedString_512_Append);
    if (text.first)
        bnet::Free(text.first);
    bnet::SetError(&self->base, error);
}
