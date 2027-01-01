// name: FixedStringSetOnce  // src: GUESS (confidence: medium) (appends a text to a FixedString at a fixed place in an owned object, but only when that string is still empty, clearing it first)
// sub_1413b8ca0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413b8ca0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2A8>(self, message, FixedString_Append_28a50);
}
