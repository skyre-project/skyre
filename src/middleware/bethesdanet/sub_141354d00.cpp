// name: FixedString::AppendOnce  // src: GUESS (confidence: medium) (callee sub_141328a50 is FixedString::Append; the function clears a text buffer then appends the argument text, only while it is empty)
// sub_141354d00: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141354d00(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
