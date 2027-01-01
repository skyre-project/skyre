// name: BethesdaNet::ResetMessage  // src: GUESS (confidence: low) (the caller is unknown; the function resets a text buffer and appends a new text to it when the buffer is empty)
// sub_14135ab60: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14135ab60(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
