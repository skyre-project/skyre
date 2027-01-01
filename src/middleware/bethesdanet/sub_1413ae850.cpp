// name: BethesdaNet::ClearMessageAndAppend  // src: GUESS (confidence: medium) (the callee is FixedString::Append; the function resets a text buffer and appends a message when the buffer is empty)
// sub_1413ae850: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413ae850(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
