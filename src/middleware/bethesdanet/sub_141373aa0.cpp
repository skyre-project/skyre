// name: FixedStringBuffer::ResetAndAppend  // src: GUESS (confidence: low) (no RTTI or name in the packet; sets a text held at +0x23028 if it is still empty)
// sub_141373aa0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141373aa0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
