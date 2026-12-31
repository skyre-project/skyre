// name: bnet::Messages::MessagePart::MessagePart  // src: GUESS (confidence: medium) (empties the four strings of the 0x968 or 0x970 record that ~MessagePart destroys)
#include <new>
#include "bnet_messages.h"

using bnet::Messages::MessagePart;

extern "C" MessagePart* sub_141410540(MessagePart* self) {
    return new (self) MessagePart;
}
