// name: std::vector<0x970>::emplace_back  // src: GUESS (confidence: high) (if a1[1]==a1[2] tail-call bnet::FixedVector<>::EmplaceReallocate; else zero 0x970 bytes at a1[1], call Init4InlineBuffers, a1[1]+=0x970)
// Appends one new image and returns it; a full vector grows first.
#include <string.h>
#include "bnet_messages.h"

using bnet::Messages::EntryImage;

extern "C" EntryImage* bnet_FixedVector_T970_1_EmplaceReallocate(bnet::Vector<EntryImage>* self, EntryImage* place);  // 14140fb10: grows the block and constructs the item there
extern "C" EntryImage* bnet_Messages_MessagePart_ctor(EntryImage* self);  // 141410540

extern "C" EntryImage* sub_1414104e0(bnet::Vector<EntryImage>* self) {
    EntryImage* added = self->last;
    if (self->endOfBlock != added) {
        memset(added, 0, sizeof(EntryImage));
        EntryImage* result = bnet_Messages_MessagePart_ctor(added);
        ++self->last;
        return result;
    }
    return bnet_FixedVector_T970_1_EmplaceReallocate(self, added);
}
