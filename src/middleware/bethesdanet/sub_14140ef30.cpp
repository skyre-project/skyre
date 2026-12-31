// name: bnet::Messages::EntryImage::EntryImage  // src: GUESS (confidence: medium) (constructor of the 0x970-byte items of the list that the entry converter reads from "images")
// An empty image of a message.
#include <string.h>
#include "bnet_messages.h"

using bnet::Messages::EntryImage;

extern "C" bnet::Messages::MessagePart* bnet_Messages_MessagePart_ctor(bnet::Messages::MessagePart* self);  // 141410540

extern "C" EntryImage* sub_14140ef30(EntryImage* self) {
    memset(self, 0, sizeof(EntryImage));
    bnet_Messages_MessagePart_ctor(self);
    return self;
}
