// name: std::_Destroy_range<0x968>  // src: GUESS (confidence: high) (Walks [a2,a3) in 0x968-byte steps, calling bnet::Messages::MessagePart::~MessagePart on each non-null element)
// Destroys a range of videos.
#include "bnet_messages.h"

using bnet::Messages::EntryVideo;

extern "C" void bnet_Messages_MessagePart_dtor(EntryVideo* self);  // 14137d4a0

extern "C" void sub_141411dc0(void* /*allocator*/, EntryVideo* first, EntryVideo* last) {
    bnet::DestroyItems(first, last, bnet_Messages_MessagePart_dtor);
}
