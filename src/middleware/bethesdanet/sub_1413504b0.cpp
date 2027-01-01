// name: BethesdaNet::SetStatusTextOnce  // src: GUESS (confidence: low) (the callee is FixedString::Append; the text at +0x2B0 is only filled while it is still empty)
// sub_1413504b0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413504b0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
