// name: BethesdaNet::SetMessageIfEmpty  // src: GUESS (confidence: low) (the function appends to a message string held at owner+0x23028 only while that string's word at +0x2B8 is clear; the class name is unknown)
// sub_1413ad680: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413ad680(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
