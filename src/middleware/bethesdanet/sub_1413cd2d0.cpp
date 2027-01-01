// name: BethesdaNetMessage::SetText  // src: GUESS (confidence: low) (only the name of the callee is known: FixedString::Append; this function starts a text that is still empty)
// sub_1413cd2d0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413cd2d0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
