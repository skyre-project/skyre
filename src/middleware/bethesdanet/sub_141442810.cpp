// name: BethesdaNet::SetTextIfEmpty  // src: GUESS (confidence: low) (middleware area; appends the given text to a string of a sub-object only when that string is empty)
// sub_141442810: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141442810(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
