// name: BethesdaNet::SetPendingMessage  // src: GUESS (confidence: low) (no symbol; a tail call into FixedString::Append after clearing the text, when the holder's text is empty)
// sub_1413b9c70: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413b9c70(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
