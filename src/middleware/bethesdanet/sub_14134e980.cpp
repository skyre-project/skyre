// name: FixedString::SetText  // src: GUESS (confidence: medium) (the function clears a 0x18-byte text object held through the owner and appends the given text, only when the object's second word is empty)
// sub_14134e980: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14134e980(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
