// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block; the items are 0xC0 bytes long)
// Destroys a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::VideoLinkItem;

extern "C" void* bnet_RecordC0_delete(VideoLinkItem* self, unsigned flags);  // 14126ff30: destructor; flag 1: also frees the memory

extern "C" void sub_141273fb0(bnet::Vector<VideoLinkItem>* self) {
    bnet::DestroyVector(self, [](VideoLinkItem* item) { bnet_RecordC0_delete(item, 0); });
}
