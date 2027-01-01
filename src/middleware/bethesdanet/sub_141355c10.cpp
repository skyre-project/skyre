// name: BethesdaNet::SetTextIfEmpty  // src: GUESS (confidence: medium) (fills the state's text only while it is still empty, clearing it first and then appending the given text)
// sub_141355c10: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141355c10(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
