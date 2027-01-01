// name: FixedString::ClearAndAppend  // src: GUESS (confidence: medium) (the messages name the class FixedString; resets the text slot when it is still empty, then appends the text)
// sub_14134d200: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_14134d200(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x890>(self, message, FixedString_Append_28a50);
}
