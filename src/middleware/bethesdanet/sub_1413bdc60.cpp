// name: BethesdaNetClient::SetTextIfEmpty  // src: GUESS (confidence: low) (sets a FixedString held by a client object to the given text when it is still empty; the owner name is inferred from the middleware area)
// sub_1413bdc60: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413bdc60(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
