// name: FixedString::SetIfEmpty  // src: GUESS (confidence: medium) (sub_141328a50 appends to a FixedString; this clears the string at +0x2B0 and appends the text only when its length is zero)
// sub_141353510: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141353510(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
