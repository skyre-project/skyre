// name: sub_14135bbe0  // src: GUESS (confidence: medium) (the function only resets a text buffer and appends to it; the owner and buffer names are guesses from the FixedString append callee)
// sub_14135bbe0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14135bbe0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
