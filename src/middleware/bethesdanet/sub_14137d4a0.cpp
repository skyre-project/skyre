// name: bnet::Messages::MessagePart::~MessagePart  // src: GUESS (confidence: medium) (release four owned pointer triples in an object (guarded free-hook call, then zero))
#include "bnet_messages.h"

using bnet::Messages::MessagePart;

extern "C" void sub_14137d4a0(MessagePart* self) noexcept {
    self->MessagePart::~MessagePart();
}
