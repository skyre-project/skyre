// name: BethesdaNetOwner::ResetTextIfIdle  // src: GUESS (confidence: low) (a small guard around the text object at +0x2B0 of the object reached through +0x23028; the class name is not known)
// sub_1413a3250: stores the message text of the answer in the request's callback, if it has none yet.
#include "bnet_set_message.h"

extern "C" void FixedString_Append_28a50(bnet::MessageText* text, const char* message);

extern "C" void sub_1413a3250(bnet::Request* self, const char* message) {
    bnet::SetMessageIfEmpty<0x2B0>(self, message, FixedString_Append_28a50);
}
