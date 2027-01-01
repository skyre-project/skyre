// name: BethesdaNetClient::AppendMessageText  // src: GUESS (confidence: low) (the callee appends text to a FixedString at +0x2B0 of a sub-object; this clears the string and its flag when the sub-object has no pointer at +0x2B8)
// sub_141351920: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141351920(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
