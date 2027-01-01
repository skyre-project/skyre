// name: bnet::Wallet::PurchasePreviewRequest::Base::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class as in its named functions)
// sub_1413a1f80: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413a1f80(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
