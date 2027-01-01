// name: FixedString::AppendIfEmpty  // src: GUESS (confidence: medium) (a one-line wrapper around FixedString::Append; appends only when the string at +0x2B0 of the object reached through +0x23028 is empty)
// sub_14135cdc0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14135cdc0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
