// name: BethesdaNetRequest::SetTextIfIdle  // src: GUESS (confidence: low) (no RTTI or string evidence; name describes a one-shot text setter on a sub-object)
// sub_141361870: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_141361870(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
