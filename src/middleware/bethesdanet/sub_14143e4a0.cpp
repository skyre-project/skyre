// name: sub_14143e4a0  // src: GUESS (confidence: medium) (no name in the packet; the callee's messages name a FixedString that is reset and then appended to)
// sub_14143e4a0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14143e4a0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
