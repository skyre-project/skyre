// name: FixedString::SetIfEmpty  // src: GUESS (confidence: medium) (clears the text held at +0x2B0 of the message block and appends the given text, only when that text is still empty)
// sub_1413bf270: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413bf270(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
