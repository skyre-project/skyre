// name: std::_Uninitialized_move<0x970>  // src: GUESS (confidence: high) (Copies 0x970-byte records from [a1,a2) to a3 (per-record helper call + two dword fixups); returns advanced dest)
// Moves a range of images to new memory; returns the end of the new range.
#include "bnet_messages.h"

using bnet::Messages::EntryImage;
using bnet::Messages::MessagePart;

extern "C" void bnet_Messages_MessagePart_MessagePart_MoveMembers(MessagePart* self, MessagePart* other);  // 14137ce20: move constructor

extern "C" EntryImage* sub_1414103a0(EntryImage* first, EntryImage* last, EntryImage* to) {
    for (; first != last; ++first, ++to) {
        bnet_Messages_MessagePart_MessagePart_MoveMembers(to, first);
        to->width = first->width;
        to->height = first->height;
    }
    return to;
}
