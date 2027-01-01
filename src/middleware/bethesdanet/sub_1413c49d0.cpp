// name: BethesdaNet::SetPendingMessageIfEmpty  // src: GUESS (confidence: low) (sub_1413c49d0 is a 42-byte wrapper; the name describes what it does)
// sub_1413c49d0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413c49d0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
