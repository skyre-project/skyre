// name: SetStringIfEmpty  // src: GUESS (confidence: medium) (the string at holder+0x890 is only reset and filled when its length is zero)
// sub_14134c030: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14134c030(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x890>(self, message, FixedString_Append_28a50);
}
