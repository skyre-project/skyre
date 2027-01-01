// name: FixedString::AppendIfEmpty  // src: GUESS (confidence: medium) (resets an empty embedded string, then tail-jumps into the append at sub_141328a50)
// sub_141436bd0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141436bd0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
