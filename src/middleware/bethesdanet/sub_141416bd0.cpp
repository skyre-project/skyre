// name: BethesdaNet session message set  // src: GUESS (confidence: medium) (the callee's messages name the class FixedString; sets the session's pending message text when no message is pending)
// sub_141416bd0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141416bd0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
