// name: BethesdaNet::SetMessageOnce  // src: GUESS (confidence: low) (the function sets a text into a message buffer at +0x2A8 of a holder object, and only does so while the length at +0x2B0 is zero)
// sub_141371990: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141371990(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2A8>(self, message, FixedString_Append_28a50);
}
