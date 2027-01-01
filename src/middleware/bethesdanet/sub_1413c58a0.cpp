// name: FixedString::SetIfEmpty  // src: GUESS (confidence: medium) (the function fills an empty text by appending the given text; the callee is named FixedString::Append)
// sub_1413c58a0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413c58a0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
