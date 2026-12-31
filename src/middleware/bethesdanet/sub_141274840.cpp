// name: bnet::FixedVector::clear  // src: GUESS (confidence: high) (the items are two fixed strings, 0xC0 bytes together)
// Destroys all items, in the vector itself or on the heap. The heap block stays.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::VideoLinkItem;

using Items = bnet::SmallVector<VideoLinkItem, 1>;
extern "C" VideoLinkItem* bnet_RecordC0_delete(VideoLinkItem* self, unsigned flags) throw(...);  // 14126ff30: scalar deleting destructor

extern "C" void sub_141274840(Items* self) throw(...) {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            self->inlineItems[i].externalId.heap.FreeBlock();
            self->inlineItems[i].mediaId.heap.FreeBlock();
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](VideoLinkItem* item) noexcept { bnet_RecordC0_delete(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
}
