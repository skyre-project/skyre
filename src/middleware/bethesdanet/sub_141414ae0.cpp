// name: BethesdaNet::SetMessageText  // src: GUESS (confidence: medium) (the FixedString append in sub_141328a50 and the text slot at +0x2E8 of a holder reached through +0x23028)
// sub_141414ae0: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141414ae0(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2E8>(self, message, FixedString_Append_28a50);
}
