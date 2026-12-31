// name: bnet::WebSocketJob::Fail  // src: GUESS (confidence: medium) (stores error and message in the callback and sets hasFailed; callers are the WebSocket jobs)
// Ends the operation with an error: the waiting callback gets the error and its message.
#include "bnet_b_message_callback.h"
#include "bnet_fixed_string.h"

struct Operation {
    struct Vtbl {
        void* slots00[5];                       // 00
        void (*BeforeResult)(Operation* self);  // 28
    };
    const Vtbl* vtbl;                   // 000
    char unk008[0x140];                 // 008
    bool hasFailed;                     // 148
    char unk149[0x1F];                  // 149
    bnet::MessageCallback* callback;    // 168
};
static_assert(offsetof(Operation, callback) == 0x168, "Operation layout");

extern "C" void FixedString_512_Append(bnet::FixedString<512>* self, const char* text, size_t length);  // 1413049c0: Append

extern "C" void sub_14146a160(Operation* self, long long error, const bnet::FixedString<512>* message) {
    self->vtbl->BeforeResult(self);
    self->callback->params.error = error;
    bnet::FixedString<512>* text = &self->callback->params.message;
    bnet::ClearString(text);
    FixedString_512_Append(text, message->heap.endOfBlock == message->heap.first ? message->text : message->heap.first, message->length);
    self->hasFailed = true;
}
