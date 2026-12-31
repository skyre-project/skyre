// name: std::_Destroy_range<0x970>  // src: GUESS (confidence: high) (Walks [a2, a3) in 0x970-byte strides, calling bnet::Messages::MessagePart::~MessagePart on each non-null element)
// Destroys a range of images.
#include "bnet_messages.h"

using bnet::Messages::EntryImage;

extern "C" void bnet_Messages_MessagePart_dtor(EntryImage* self);  // 14137d4a0

extern "C" void sub_141411e00(void* /*allocator*/, EntryImage* first, EntryImage* last) {
    bnet::DestroyItems(first, last, bnet_Messages_MessagePart_dtor);
}
