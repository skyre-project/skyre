// name: BethesdaNetState::SetTextIfEmpty  // src: GUESS (confidence: low) (fills the text at +0xBE0 of the held state only when it is still empty)
// sub_141364ef0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141364ef0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0xBE0>(self, message, FixedString_Append_28a50);
}
