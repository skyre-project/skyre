// name: bnet::Messages::EntryVideo::EntryVideo  // src: GUESS (confidence: medium) (constructor of the 0x968-byte items of the list that the entry converter reads from "videos")
// An empty video of a message.
#include <string.h>
#include "bnet_messages.h"

using bnet::Messages::EntryVideo;

extern "C" bnet::Messages::MessagePart* bnet_Messages_MessagePart_ctor(bnet::Messages::MessagePart* self);  // 141410540

extern "C" EntryVideo* sub_14140ef00(EntryVideo* self) {
    memset(self, 0, sizeof(EntryVideo));
    return (EntryVideo*)bnet_Messages_MessagePart_ctor(self);
}
