// name: bnet::Account::SessionValidateRequest::Base::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class named after the one behind it, SessionValidateRequest)
// sub_1413bcb90: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413bcb90(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
