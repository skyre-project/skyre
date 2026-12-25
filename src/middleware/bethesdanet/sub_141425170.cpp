// name: bnet::StateMachine::SetResult  // src: GUESS (confidence: low) (callers hand it the result of a step: an event number, the error and the message of the answer)
// sub_141425170: keeps the result of one event in its slot: done, the error, and a copy of the message (cut to the slot's 512 bytes).
#include "bnet_b_http.h"

namespace {
// Struct_141425170_slot: the result of one event; src: SHAPE
struct Struct_141425170_slot {
    unsigned char _pad_000[0x218];
    bnet::InlineString<512> message;    // 218  // src: GUESS (medium)
    bool done;                          // 428  // src: GUESS (medium)
    unsigned char _pad_429[7];
    long long error;  // 430  // src: GUESS (high)
};
static_assert(offsetof(Struct_141425170_slot, done) == 0x428 && sizeof(Struct_141425170_slot) == 0x438, "Struct_141425170_slot layout");
}  // namespace

extern "C" void sub_141425170(Struct_141425170_slot* slots /* src: GUESS (medium) */, int event /* src: GUESS (medium) */, long long error /* src: GUESS (high) */,
                              const bnet::FixedString<512>* message /* src: GUESS (high) */) {
    Struct_141425170_slot* slot = &slots[event];  // src: GUESS (high)
    slot->done = true;
    slot->error = error;
    const char* text = message->Get();  // src: GUESS (high)
    slot->message.Clear();
    FixedString_Append_28a50(&slot->message, text);
}
