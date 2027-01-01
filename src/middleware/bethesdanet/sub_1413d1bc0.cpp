// name: FixedString::ResetAndAppend  // src: GUESS (confidence: medium) (resets a text buffer and appends to it; the callee is named FixedString::Append in the packet)
// sub_1413d1bc0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413d1bc0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0xA98>(self, message, FixedString_Append_28a50);
}
