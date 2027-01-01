// name: BethesdaNet::SetMessageText  // src: GUESS (confidence: low) (the caller is a middleware owner whose text slot is filled only when it is empty; the text is appended by FixedString::Append)
// sub_141358800: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141358800(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
