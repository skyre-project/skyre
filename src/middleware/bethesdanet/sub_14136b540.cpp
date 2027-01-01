// name: FixedString::AppendOnce  // src: GUESS (confidence: medium) (the owner at +0x23028 holds a text buffer at +0x2B0; it is cleared and the text appended only while the word at +0x2B8 is zero)
// sub_14136b540: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14136b540(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
