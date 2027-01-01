// name: FixedString::AppendOnce  // src: GUESS (confidence: low) (calls sub_141328a50, FixedString::Append, on a record it first resets; only when that record is still empty)
// sub_141370860: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141370860(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0xAC0>(self, message, FixedString_Append_28a50);
}
