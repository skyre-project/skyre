// name: FixedVector<T968,1>::emplace_back  // src: GUESS (confidence: medium) (constructs one 0x968-byte element at the end, or leaves it to the reallocating sub_14140f910)
// Appends one new video and returns it; a full vector grows first.
#include <string.h>
#include "bnet_messages.h"

using bnet::Messages::EntryVideo;

extern "C" EntryVideo* FixedVector968_EmplaceReallocate(bnet::Vector<EntryVideo>* self, EntryVideo* place);  // 14140f910: grows the block and constructs the item there
extern "C" EntryVideo* bnet_Messages_MessagePart_ctor(EntryVideo* self);  // 141410540

extern "C" EntryVideo* sub_141410480(bnet::Vector<EntryVideo>* self) {
    EntryVideo* added = self->last;
    if (self->endOfBlock != added) {
        memset(added, 0, sizeof(EntryVideo));
        EntryVideo* result = bnet_Messages_MessagePart_ctor(added);
        ++self->last;
        return result;
    }
    return FixedVector968_EmplaceReallocate(self, added);
}
