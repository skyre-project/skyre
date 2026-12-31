// name: bnet::Messages::MessagePart::MessagePart_Move  // src: GUESS (confidence: medium) (call bnet::Messages::MessagePart::MessagePart_MoveMembers(a1,a2), copy dwords +0x968/+0x96C from a2 to a1, return a1)
// Moves an image.
#include "bnet_messages.h"

using bnet::Messages::EntryImage;
using bnet::Messages::MessagePart;

extern "C" MessagePart* bnet_Messages_MessagePart_MessagePart_MoveMembers(MessagePart* self, MessagePart* other);  // 14137ce20: move constructor

extern "C" EntryImage* sub_14137bcd0(EntryImage* self, EntryImage* other) {
    bnet_Messages_MessagePart_MessagePart_MoveMembers(self, other);
    self->width = other->width;
    self->height = other->height;
    return self;
}
