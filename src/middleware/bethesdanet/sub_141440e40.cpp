// name: BethesdaNet::ResetAndAppendMessage  // src: GUESS (confidence: medium) (the owner's text buffer is reset and the new text is appended; no name in the packet)
// sub_141440e40: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141440e40(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
