// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0xC0-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::VideoLinkItem;

extern "C" void std_Uninitialized_move_f8ea0(VideoLinkItem* first, VideoLinkItem* last, VideoLinkItem* to, bnet::Vector<VideoLinkItem>* self);  // 1413f8ea0: moves items into raw memory
extern "C" void sub_141404850(bnet::Vector<VideoLinkItem>* self, VideoLinkItem* block, size_t capacity);  // deallocate
extern "C" void* bnet_RecordC0_delete(VideoLinkItem* item, int flags);  // 14126ff30: destroys an item; flags 0 = do not free it

extern "C" void sub_141403f10(bnet::Vector<VideoLinkItem>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<VideoLinkItem>* vector, VideoLinkItem* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](VideoLinkItem* item) { bnet_RecordC0_delete(item, 0); });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_f8ea0, sub_141404850, changeArray);
}
