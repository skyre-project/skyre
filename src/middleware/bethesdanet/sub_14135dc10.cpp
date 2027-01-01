// name: FixedStringOwner::SetTextOnce  // src: GUESS (confidence: low) (only the callee's name FixedString::Append suggests what the text is)
// sub_14135dc10: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14135dc10(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
